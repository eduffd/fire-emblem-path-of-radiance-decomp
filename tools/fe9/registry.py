"""The one join of unit-fact sources (DECISIONS row 82 plan, U2).

Three inputs, one owner each:
  configure.py      what is registered to link (Object lines)
  splits.txt        claim regions per unit (dtk-owned, agent-edited)
  units.toml        non-derivable annotations: parked/dead reasons,
                    documented byte deltas (never claims or measurements)

Statuses: MATCHED (registered, no documented diffs), PARTIAL (registered +
documented_diffs), PARKED (split claim, deliberately unregistered, annotated),
DEAD (dead in the DOL; resolves to nothing by design), AUTO (split claim with
no registration and no annotation), UNCLAIMABLE (a range inside a DOL section
row that must stay unclaimed; resolves to nothing by design, DECISIONS row
183). UNCLAIMED is not a unit: VMA ranges inside DOL section rows that no
split claim covers (e.g. the GBAKey 3304B gap after the last .text claim,
DECISIONS row 76) minus the declared unclaimable ranges.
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
    status: str  # matched | partial | parked | dead | auto | unclaimable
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
        n_unclaimable = len(self.by_status("unclaimable"))
        n_split = len(self.units) - len(self.by_status("dead")) - n_unclaimable
        out = [f"UnitSet: {len(self.units)} units "
               f"({n_split} with split claims, "
               f"{len(self.by_status('dead'))} dead, "
               f"{n_unclaimable} unclaimable)"]
        for status in ("matched", "partial", "parked", "dead", "auto",
                       "unclaimable"):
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
    list) expand to one entry per member sharing the group's facts.
    [unclaimable.X] tables are not units and are excluded here; see
    unclaimable_annotations."""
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
        elif key == "unclaimable":
            # not units; see unclaimable_annotations
            for name, member in entry.items():
                if not isinstance(member, dict):
                    raise CheckError(
                        f"units.toml [unclaimable.{name}]: expected a table")
                _parse_unclaimable_range(name, member)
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


def unclaimable_annotations(root: Path) -> dict[str, dict]:
    """[unclaimable.X] entries: ranges inside DOL section rows that must
    stay unclaimed (DECISIONS row 167: dtk rewrites any claim there back to
    empty, so a claim is the wrong fix and "resolves to nothing" is the
    right state). They ride outside load_annotations because check.py's
    unit-resolution loop requires every annotation to resolve to a split or
    registration — PT1: the generic resolves-to-nothing fix is wrong for
    this state. V2 owns the check.py branch; until then the range shape is
    validated here (_parse_unclaimable_range) and at load() time, not at
    configure time."""
    path = root / "config/GFEE01/units.toml"
    if not path.exists():
        return {}
    raw = tomllib.loads(path.read_text())
    out = {}
    for name, member in raw.get("unclaimable", {}).items():
        if not isinstance(member, dict):
            raise CheckError(
                f"units.toml [unclaimable.{name}]: expected a table")
        member["group"] = "unclaimable"
        out[name] = member
    return out


def _parse_unclaimable_range(name: str, entry: dict) -> Region:
    m = re.match(r"^(\.\w+)\s+0x([0-9A-Fa-f]+)-0x([0-9A-Fa-f]+)$",
                 str(entry.get("range", "")))
    if not m:
        raise CheckError(
            f"units.toml [unclaimable.{name}]: range "
            f"{entry.get('range', '')!r} is not '<section> 0xSTART-0xEND'\n"
            f"    fix: cite the exact DOL range, e.g. "
            f"\".init 0x80005544-0x80005600\" (DECISIONS row 167)")
    return Region(m.group(1), int(m.group(2), 16), int(m.group(3), 16))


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
# ^auto_(\d+)_... pattern rejected (DECISIONS row 70: auto fragments
# double-emit; objdiff compares objects only and misses link packing). The section suffix decides code vs data: text -> code_size,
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


def _unclaimed(root: Path, splits: dict,
               unclaimable: tuple[Region, ...]) -> tuple[Region, ...]:
    for cand in (root / "orig/GFEE01/sys/main.dol",
                 root / "build/GFEE01/main.dol"):
        if cand.exists():
            d = dol.load(cand)
            break
    else:
        return ()
    # A declaration must cite a real DOL section row, or it is a typo
    # masquerading as an exemption (PT1: reject fake ranges). check.py will
    # own this branch in V2; until then load()-time is the enforcement point.
    for r in unclaimable:
        if not any(s.name == r.section and s.addr <= r.start
                   and r.end <= s.addr + s.size for s in d.sections):
            raise CheckError(
                f"units.toml unclaimable range {r.section} "
                f"0x{r.start:X}-0x{r.end:X} lies inside no DOL section row\n"
                f"    fix: correct the range against the DOL section table "
                f"(orig/GFEE01/sys/main.dol) or delete the entry")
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
    # Declared-unclaimable ranges are not open gaps: subtract them.
    final = []
    for g in out:
        pieces = [g]
        for dcl in unclaimable:
            if dcl.section != g.section:
                continue
            nxt = []
            for p in pieces:
                if p.end <= dcl.start or p.start >= dcl.end:
                    nxt.append(p)
                    continue
                if p.start < dcl.start:
                    nxt.append(Region(p.section, p.start, dcl.start))
                if dcl.end < p.end:
                    nxt.append(Region(p.section, dcl.end, p.end))
            pieces = nxt
        final.extend(pieces)
    return tuple(final)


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
    # Mirrors the dead branch: bare entries that resolve to nothing by
    # design, so agents stop retrying them (DECISIONS row 167 / B5).
    unclaimable_regions = []
    for name, entry in unclaimable_annotations(root).items():
        r = _parse_unclaimable_range(name, entry)
        unclaimable_regions.append(r)
        units.append(Unit(name, "unclaimable", (r,), entry.get("reason", ""),
                          entry.get("evidence", "")))
    return UnitSet(tuple(units),
                   _unclaimed(root, splits, tuple(unclaimable_regions)))
