"""The one join of unit-fact sources (DECISIONS row 82 plan, U2).

Three inputs, one owner each:
  configure.py      what is registered to link (Object lines)
  splits.txt        claim regions per unit (dtk-owned, agent-edited)
  units.toml        non-derivable annotations: parked/dead reasons,
                    documented byte deltas (never claims or measurements)

Statuses: MATCHED (registered, no documented diffs), PARTIAL (registered +
documented_diffs), PARKED (split claim, deliberately unregistered, annotated),
DEAD (dead in the DOL; resolves to nothing by design), AUTO (split claim with
no registration and no annotation). UNCLAIMED is not a unit: VMA ranges inside
DOL section rows that no split claim covers (e.g. the GBAKey 3304B gap after
the last .text claim, DECISIONS row 76).
"""
import json
import re
import tomllib
from collections import defaultdict
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import dol


class CheckError(Exception):
    pass


@dataclass(frozen=True)
class Region:
    section: str
    start: int  # VMA, inclusive
    end: int    # VMA, exclusive


@dataclass(frozen=True)
class Unit:
    name: str
    status: str  # matched | partial | parked | dead | auto
    regions: tuple[Region, ...]
    note: str
    evidence: str


@dataclass(frozen=True)
class UnitSet:
    units: tuple[Unit, ...]
    unclaimed: tuple[Region, ...]  # inside DOL section rows, no claim covers

    def by_status(self, status: str) -> tuple[Unit, ...]:
        return tuple(u for u in self.units if u.status == status)

    def summary(self) -> str:
        n_split = len(self.units) - len(self.by_status("dead"))
        out = [f"UnitSet: {len(self.units)} units "
               f"({n_split} with split claims, "
               f"{len(self.by_status('dead'))} dead)"]
        for status in ("matched", "partial", "parked", "dead", "auto"):
            us = self.by_status(status)
            names = ", ".join(u.name for u in us if status != "matched")
            line = f"  {status.upper()}: {len(us)}"
            if names:
                line += f" ({names})"
            out.append(line)
        total = sum(r.end - r.start for r in self.unclaimed)
        out.append(f"  UNCLAIMED: {len(self.unclaimed)} ranges / {total}B "
                   f"inside DOL section rows")
        for r in sorted(self.unclaimed, key=lambda r: -(r.end - r.start)):
            out.append(f"    {r.section} 0x{r.start:X}-0x{r.end:X} "
                       f"({r.end - r.start}B)")
        return "\n".join(out)


# splits.txt: "Unit:" headers with "\t<sec> start:0xA end:0xB" rows; the
# leading "Sections:" block defines section types and is not a unit.
_UNIT_HDR = re.compile(r"^(\S+):$")
_REGION_ROW = re.compile(
    r"^\t(\S+)\s+start:0x([0-9A-Fa-f]+) end:0x([0-9A-Fa-f]+)")


def parse_splits(root: Path) -> dict[str, tuple[Region, ...]]:
    units: dict[str, list[Region]] = defaultdict(list)
    cur = None
    for line in (root / "config/GFEE01/splits.txt").read_text().splitlines():
        if not line.startswith("\t"):
            m = _UNIT_HDR.match(line)
            cur = m.group(1) if m and m.group(1) != "Sections" else None
            continue
        m = _REGION_ROW.match(line)
        if m and cur:
            units[cur].append(Region(m.group(1), int(m.group(2), 16),
                                     int(m.group(3), 16)))
    return {k: tuple(v) for k, v in units.items()}


def load_annotations(root: Path) -> dict[str, dict]:
    """units.toml entries keyed by unit name; group tables (with a `units`
    list) expand to one entry per member sharing the group's facts."""
    path = root / "config/GFEE01/units.toml"
    if not path.exists():
        return {}
    raw = tomllib.loads(path.read_text())
    out = {}
    for key, entry in raw.items():
        if not isinstance(entry, dict):
            raise CheckError(f"units.toml [{key}]: expected a table")
        if key == "vintage":
            # not units; see is_vintage
            for name, member in entry.items():
                if not isinstance(member, dict):
                    raise CheckError(
                        f"units.toml [vintage.{name}]: expected a table")
                member["group"] = "vintage"
                out[f"vintage.{name}"] = member
        elif "units" in entry:
            for name in entry["units"]:
                member = {k: v for k, v in entry.items() if k != "units"}
                member["group"] = key
                out[name] = member
        else:
            out[key] = entry
    return out


def is_vintage(entry: dict) -> bool:
    """True for [vintage.X] pre-flight facts (tools/fe9/vintage.py). These
    are not units: they never resolve to a split or registration, so
    check.py skips them in unit resolution while their evidence citations
    stay validated (decisions.validate sees every annotation)."""
    return entry.get("group") == "vintage"


def documented_diffs(root: Path) -> frozenset[int]:
    """Union of documented_diffs (orig-DOL file offsets) across annotations."""
    diffs = set()
    for entry in load_annotations(root).values():
        diffs.update(int(d, 16) if isinstance(d, str) else d
                     for d in entry.get("documented_diffs", []))
    return frozenset(diffs)


# Auto units from dtk's build/GFEE01/config.json. dtk emits three name
# forms: auto_<idx>_<vma>_<sec>, plus the fn-fragment and dtor-fragment
# forms auto_fn_<vma>_<sec> / auto_dtor_<vma>_<sec> that the old
# ^auto_(\d+)_... pattern rejected (DECISIONS row 70: fn fragments
# double-emit). The section suffix decides code vs data: text -> code_size,
# everything else -> data_size. Their regions exist only where splits.txt
# has no claim, so claims overlapping them are an edit-time inconsistency.
_AUTO_NAME = re.compile(r"^auto_(?:fn_|dtor_)?(?:(\d+)_)?([0-9A-Fa-f]+)_(\S+)$")


def auto_regions(root: Path) -> tuple[Region, ...]:
    path = root / "build/GFEE01/config.json"
    if not path.exists():
        return ()
    units = json.loads(path.read_text()).get("units", [])
    out = []
    for u in units:
        if not u.get("autogenerated"):
            continue
        m = _AUTO_NAME.match(u["name"])
        if not m:
            continue
        start, sec = int(m.group(2), 16), m.group(3)
        size = u["code_size"] if sec == "text" else u["data_size"]
        if size:
            out.append(Region(f".{sec}", start, start + size))
    return tuple(out)


def _unclaimed(root: Path, splits: dict) -> tuple[Region, ...]:
    for cand in (root / "orig/GFEE01/sys/main.dol",
                 root / "build/GFEE01/main.dol"):
        if cand.exists():
            d = dol.load(cand)
            break
    else:
        return ()
    # Code rows only: the DOL's single bss blob overlaps the packed data
    # rows (.sdata/.sdata2 live inside its address window), which would
    # double-count. Data-region gaps are a data-pass concern, not unit gaps.
    rows = [s for s in d.sections if s.size and s.name in (".init", ".text")]
    claims = [r for rs in splits.values() for r in rs]
    out = []
    for row in rows:
        inside = sorted((r for r in claims
                         if row.addr <= r.start and r.end <= row.addr + row.size),
                        key=lambda r: r.start)
        pos = row.addr
        for r in inside:
            if r.start > pos:
                out.append(Region(row.name, pos, r.start))
            pos = max(pos, r.end)
        if pos < row.addr + row.size:
            out.append(Region(row.name, pos, row.addr + row.size))
    return tuple(out)


def load(root: Path) -> UnitSet:
    """Full join. Imports configure.build_config() with default args (the
    matching build); raises CheckError on inconsistent inputs."""
    import configure  # lazy; side-effect-free since the U2 refactor

    config = configure.build_config(configure.parser.parse_args([]))
    registered = {obj.name for lib in config.libs for obj in lib["objects"]}
    splits = parse_splits(root)
    ann = load_annotations(root)

    units = []
    for name, regions in sorted(splits.items()):
        entry = ann.get(name)
        if name in registered:
            status = "partial" if entry and entry.get("documented_diffs") \
                else "matched"
        elif entry and entry.get("status") == "parked":
            status = "parked"
        else:
            status = "auto"
        note = (entry or {}).get("reason") or (entry or {}).get("diff_note") or ""
        units.append(Unit(name, status, regions, note,
                          (entry or {}).get("evidence", "")))
    for name, entry in ann.items():
        if entry.get("status") == "dead" and name not in splits:
            units.append(Unit(name, "dead", (), entry.get("reason", ""),
                              entry.get("evidence", "")))
    return UnitSet(tuple(units), _unclaimed(root, splits))
