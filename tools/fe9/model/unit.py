"""The one join: claim + source + measure + verdict, one Unit per claim.

registry.py used to own this join; it now owns only the units.toml tables
it parses. Every surface that needs a unit's facts calls ``load`` here, so
two surfaces cannot disagree about what a unit is. ``resolve`` is the one
query resolver (name, stem, VMA literal, symbol), shared by status --unit
and brief.
"""
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import dol, target
from tools.fe9.model.claim import Claim, Disposition
from tools.fe9.model.ids import CODE_SECTIONS, Region, UnitId, report_stem
from tools.fe9.model.language import Source
from tools.fe9.model.measure import (
    Measure,
    Unmeasured,
    UnmeasuredReason,
    matched_basis,
    measure_of,
)
from tools.fe9.model.parse import (
    load_annotations,
    parse_unclaimable_range,
    read_splits,
    registered_sources,
    unclaimable_annotations,
)
from tools.fe9.model.verdict import Seal, UnitVerdict, seal_of, verdict_of


@dataclass(frozen=True)
class Unit:
    name: UnitId
    claim: Claim
    source: Source | None
    measure: Measure
    verdict: UnitVerdict
    documented_diffs: tuple[int, ...] = ()
    diff_note: str = ""


@dataclass(frozen=True)
class UnitSet:
    units: tuple[Unit, ...]
    unclaimed: tuple[Region, ...]
    seal: Seal

    def by_disposition(self, disposition: Disposition) -> tuple[Unit, ...]:
        return tuple(u for u in self.units
                     if u.claim.disposition is disposition)


@dataclass(frozen=True)
class Resolution:
    unit: Unit
    how: str
    vma: int | None = None


def _measure(rep, name: str, version: str | None = None) -> Measure:
    basis = matched_basis(version)
    if rep is None:
        return Unmeasured(UnmeasuredReason.NO_REPORT, basis)
    found = rep.unit(report_stem(name))
    if found is None:
        return Unmeasured(UnmeasuredReason.NO_REPORT_UNIT, basis)
    return measure_of(found, version=version)


def _diff_offsets(entry: dict) -> tuple[int, ...]:
    return tuple(int(d, 16) if isinstance(d, str) else int(d)
                 for d in entry.get("documented_diffs", []))


def _unit(name: str, claim: Claim, source: Source | None, rep,
          seal: Seal, entry: dict, version: str | None = None) -> Unit:
    return Unit(UnitId(name), claim, source, _measure(rep, name, version),
                verdict_of(claim, seal), _diff_offsets(entry),
                entry.get("diff_note", ""))


def load(root: Path, rep=None, version: str | None = None) -> UnitSet:
    """Join configure.py, splits.txt, units.toml, the seal, and the report.

    ``rep`` is a report.Report, or None when report.json is absent (brief
    and status --unit report an unmeasured axis; the status screen refuses
    earlier because its progress block needs the measures)."""
    root = Path(root)
    t = target.resolve(version)
    seal = seal_of(root, version=t.version)
    if t.version == target.DEFAULT_VERSION:
        registered = registered_sources()
    else:
        registered = registered_sources(version=t.version)
    splits = read_splits(root / t.splits)
    ann = load_annotations(root, version=t.version)

    claimed_stems = {report_stem(name) for name in splits}
    unclaimed_objects = sorted(set(registered) - claimed_stems)
    if unclaimed_objects:
        raise ValueError(
            "configure.py registers object(s) with no split claim: "
            + ", ".join(unclaimed_objects)
            + f"\n    fix: add a claim row in {t.splits.as_posix()}")

    units = []
    for name, regions in sorted(splits.items()):
        entry = ann.get(name, {})
        source = registered.get(report_stem(name))
        if source is not None:
            disposition = Disposition.REGISTERED
        elif entry.get("status") == "parked":
            disposition = Disposition.PARKED
        else:
            disposition = Disposition.AUTO
        claim = Claim(disposition, regions,
                      note=entry.get("reason") or entry.get("diff_note") or "",
                      evidence=entry.get("evidence", ""),
                      toml_status=entry.get("status", ""))
        units.append(_unit(name, claim, source, rep, seal, entry, t.version))

    for name, entry in ann.items():
        if entry.get("status") == "dead" and name not in splits:
            claim = Claim(Disposition.DEAD, note=entry.get("reason", ""),
                          evidence=entry.get("evidence", ""))
            units.append(_unit(name, claim, None, rep, seal, entry,
                               t.version))

    unclaimable_regions = []
    for name, entry in unclaimable_annotations(
            root, version=t.version).items():
        region = parse_unclaimable_range(name, entry)
        unclaimable_regions.append(region)
        claim = Claim(Disposition.UNCLAIMABLE, (region,),
                      note=entry.get("reason", ""),
                      evidence=entry.get("evidence", ""))
        units.append(_unit(name, claim, None, rep, seal, entry, t.version))

    return UnitSet(tuple(units),
                   _unclaimed(root, splits, tuple(unclaimable_regions),
                              version=t.version),
                   seal)


def _unclaimed(root: Path, splits: dict,
               unclaimable: tuple[Region, ...],
               version: str | None = None) -> tuple[Region, ...]:
    t = target.resolve(version)
    loaded = None
    for cand in (root / t.orig_dol, root / t.build_dol):
        if cand.exists():
            loaded = cand
            d = dol.load(cand)
            break
    else:
        return ()
    loaded_rel = (t.orig_dol if loaded == root / t.orig_dol
                  else t.build_dol).as_posix()
    # A declaration must cite a real DOL section row, or it is a typo
    # masquerading as an exemption.
    for r in unclaimable:
        if not any(s.name == r.section and s.addr <= r.start
                   and r.end <= s.addr + s.size for s in d.sections):
            raise ValueError(
                f"units.toml unclaimable range {r.section} "
                f"0x{r.start:X}-0x{r.end:X} lies inside no DOL section row\n"
                f"    fix: correct the range against the DOL section table "
                f"({loaded_rel}) or delete the entry")
    # Code rows only: the DOL's single bss blob overlaps the packed data
    # rows (.sdata/.sdata2 live inside its address window), which would
    # double-count. Data-region gaps are a data-pass concern, not unit gaps.
    rows = [s for s in d.sections if s.size and s.name in CODE_SECTIONS]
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


def resolve(unitset: UnitSet, query: str,
            symbols: dict | None = None) -> Resolution | None:
    """Resolve a unit by name or path stem, then a VMA literal, then a
    symbol name via its VMA. A symbol resolves to the unit whose claim
    contains it (a picked function need not own a unit)."""
    for u in unitset.units:
        stem = report_stem(u.name)
        names = {str(u.name),
                 u.name.rsplit("/", 1)[-1],
                 u.name.rsplit(".", 1)[0],
                 u.name.rsplit("/", 1)[-1].rsplit(".", 1)[0],
                 str(stem),
                 stem.rsplit("/", 1)[-1]}
        if query in names:
            return Resolution(u, "exact name")

    vma = None
    how = None
    if query.lower().startswith("0x"):
        try:
            vma = int(query, 16)
        except ValueError:
            return None
    if vma is None and symbols and query in symbols:
        section, sym_vma, size = symbols[query]
        vma = sym_vma
        how = f"symbol {query} = .{section}:0x{sym_vma:X} (size 0x{size:X})"
    if vma is None:
        return None
    for u in unitset.units:
        if any(r.start <= vma < r.end for r in u.claim.regions):
            return Resolution(u, how or f"VMA 0x{vma:X}", vma)
    return None
