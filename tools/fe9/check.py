"""Edit-time validation of the unit registry, run by configure.py after
generate_build. Hard-fails with a named fix (DECISIONS rows 41/69/70 class B
lessons surface here, at edit time, instead of at a milestone gate)."""
import sys
from pathlib import Path

from tools.fe9 import decisions, dol, registry
from tools.fe9.registry import Region

_SYMBOLS = "config/GFEE01/symbols.txt"
_COMMENT_LINE = ("#", "//")


def _fmt(r: Region) -> str:
    return f"{r.section} 0x{r.start:X}-0x{r.end:X}"


def _overlaps(a: Region, b: Region) -> bool:
    return a.start < b.end and b.start < a.end


def symbols_comment_lines(root: Path) -> list[str]:
    """Whole-line comments in symbols.txt (docs/symbols.md: dtk permits them
    but drops them on regenerate). Trailing `// type:...` attribute blocks
    are symbol syntax, not comments, and are untouched."""
    errors = []
    path = root / _SYMBOLS
    if not path.exists():
        return errors
    for i, line in enumerate(path.read_text().splitlines(), start=1):
        stripped = line.lstrip()
        if stripped.startswith(_COMMENT_LINE):
            errors.append(
                f"{_SYMBOLS} line {i} is a comment line: {stripped[:60]!r}\n"
                f"    fix: dtk drops comments on regenerate; record the "
                f"fact in units.toml")
    return errors


def validate(config, root: Path) -> None:
    """Fails configure on: (1) overlapping claimed regions, (2) a claim
    partially straddling a dtk auto region: absorb the whole fragment or
    none (rows 69/70), (3) a registered object with no split region,
    (4) a units.toml name resolving to nothing (dead names must resolve to
    nothing), (5) documented_diffs outside the unit's claimed region (row 41),
    (6) a comment line in symbols.txt (dtk drops them on regenerate),
    (7) a units.toml evidence field citing a DECISIONS row that does not
    resolve, (8) units.toml text citing a src/ or include/ path that does
    not exist (DECISIONS row 81's shape).
    """
    splits = registry.parse_splits(root)
    ann = registry.load_annotations(root)
    registered = {obj.name for lib in config.libs for obj in lib["objects"]}
    errors = symbols_comment_lines(root) + decisions.validate(root, ann)

    all_claims = [(name, r) for name, rs in splits.items() for r in rs]
    for i, (n1, r1) in enumerate(all_claims):
        for n2, r2 in all_claims[i + 1:]:
            if _overlaps(r1, r2):
                errors.append(
                    f"overlapping claimed regions: {n1} {_fmt(r1)} overlaps "
                    f"{n2} {_fmt(r2)}\n    fix: adjust the claim bounds so "
                    f"each region tiles exactly (one owner per byte)")

    autos = registry.auto_regions(root)
    if autos:
        for name, r in all_claims:
            for a in autos:
                if _overlaps(r, a) and not (a.start >= r.start and a.end <= r.end):
                    errors.append(
                        f"{name} {_fmt(r)} partially straddles auto region "
                        f"{_fmt(a)}\n    fix: absorb the whole auto fragment "
                        f"into the claim or none of it (DECISIONS rows 69/70)")

    for name in sorted(registered - set(splits)):
        errors.append(
            f"registered object {name} has no split region in splits.txt\n"
            f"    fix: add its regions to splits.txt (content with no home "
            f"shifts the relink) or drop the Object registration")

    for name, entry in sorted(ann.items()):
        if entry.get("group") == "vintage":
            # [vintage.X] pre-flight facts are not units (registry.py); only
            # their evidence citations are validated, via decisions.validate
            continue
        resolves = name in splits or name in registered
        if entry.get("status") == "dead":
            if resolves:
                errors.append(
                    f"units.toml dead entry {name} resolves to a split/"
                    f"registration\n    fix: dead units are absent from the "
                    f"DOL by design; remove the claim or correct the status")
        elif not resolves:
            errors.append(
                f"units.toml [{entry.get('group', name)}] name {name!r} "
                f"resolves to nothing\n    fix: use the exact splits.txt/"
                f"configure.py path form, or delete the entry")

    diffs = {name: entry["documented_diffs"]
             for name, entry in ann.items() if entry.get("documented_diffs")}
    if diffs:
        dol_path = root / "orig/GFEE01/sys/main.dol"
        if not dol_path.exists():
            dol_path = root / "build/GFEE01/main.dol"
        if dol_path.exists():
            d = dol.load(dol_path)
            for name, offsets in diffs.items():
                regions = splits.get(name, ())
                for off in offsets:
                    vma = d.vma(off)
                    if vma is None or not any(
                            r.start <= vma < r.end for r in regions):
                        where = f"VMA 0x{vma:X}" if vma is not None \
                            else "outside the loaded image"
                        errors.append(
                            f"{name} documented_diffs offset 0x{off:X} "
                            f"({where}) is outside its claimed regions\n"
                            f"    fix: claim the bytes the delta lives in, "
                            f"or move the annotation (DECISIONS row 41)")

    if errors:
        sys.exit(f"configure validation failed ({len(errors)}):\n  "
                 + "\n  ".join(errors))
