"""Re-verify a batch's claimed EXACTs (P1 structural fix).

Usage: python3 -m tools.fe9.audit_claims [root] <verdicts.tsv> <objects-dir>
                                        [--o2dol PATH]

The verdicts TSV has one claim per row, whitespace-split:
  # comment
  fn_80243FB8  fn_80243FB8.o  EXACT

Every row claiming EXACT is re-verified by running tools/o2dol.py --mask
on the named object in the objects directory. A claim is an overclaim when
its object is absent from the corpus, o2dol reports a miss (named with the
diff detail), or the function is not defined in the object at all — the
three ways a finishing agent's "EXACT" contradicts its own artifacts
(.audit/thpmovie-engine.tsv rows 30, 34, 100). Exit 0 only when every
EXACT claim is honored; each bad claim is named on its own line. Rows
claiming anything else are counted as recorded and skipped.

This replaces the trail's prose POLICY line: re-verification is a command
the coordinator runs, not a paragraph it rereads.
"""
import argparse
import subprocess
import sys
from pathlib import Path

_VERIFIED = "EXACT"


class InputError(Exception):
    """Bad inputs (missing TSV/corpus/o2dol, malformed rows): exit 2, not
    an audit verdict. Overclaims alone exit 1."""


def _parse_tsv(path: Path) -> list[tuple[str, str, str]]:
    rows = []
    for i, line in enumerate(path.read_text().splitlines(), start=1):
        s = line.strip()
        if not s or s.startswith("#"):
            continue
        parts = s.split()
        if len(parts) != 3:
            raise InputError(f"{path}: line {i}: expected "
                             f"'<function> <object> <verdict>', got {s!r}")
        rows.append(tuple(parts))
    if not rows:
        raise InputError(f"{path}: no claim rows")
    return rows


def _run_o2dol(o2dol: Path, obj: Path, root: Path) -> dict[str, str]:
    """name -> 'EXACT' or the miss detail, from one o2dol run."""
    r = subprocess.run(
        [sys.executable, str(o2dol), str(obj), "--mask"],
        capture_output=True, text=True, cwd=str(root))
    if r.returncode != 0 or not r.stdout.strip():
        raise InputError(
            f"o2dol failed on {obj.name} (rc={r.returncode}): "
            f"{(r.stderr or r.stdout).strip()[:300]}")
    out = {}
    for line in r.stdout.splitlines():
        parts = line.split()
        if len(parts) >= 2 and parts[0] in ("EXACT", "miss"):
            out[parts[1]] = _VERIFIED if parts[0] == "EXACT" \
                else line.strip()
    return out


def audit(root: Path, tsv: Path, objects_dir: Path,
          o2dol: Path) -> tuple[list[str], int, int]:
    if not tsv.exists():
        raise InputError(f"verdicts TSV {tsv} does not exist")
    if not objects_dir.is_dir():
        raise InputError(f"objects directory {objects_dir} does not exist: "
                         f"pass the corpus directory the batch's objects "
                         f"live in")
    if not o2dol.exists():
        raise InputError(f"o2dol not found at {o2dol}")
    rows = _parse_tsv(tsv)
    cache: dict[str, dict[str, str]] = {}
    overclaims = []
    verified = skipped = 0
    for fn, obj_name, verdict in rows:
        if verdict != _VERIFIED:
            skipped += 1
            continue
        obj = objects_dir / obj_name
        if not obj.exists():
            overclaims.append(
                f"OVERCLAIM {fn}: claimed {_VERIFIED} but object {obj_name} "
                f"is absent from {objects_dir} (unverifiable claim)")
            continue
        if obj_name not in cache:
            cache[obj_name] = _run_o2dol(o2dol, obj, root)
        result = cache[obj_name]
        if fn not in result:
            overclaims.append(
                f"OVERCLAIM {fn}: claimed {_VERIFIED} but {obj_name} does "
                f"not define it (o2dol saw: "
                f"{', '.join(sorted(result)) or 'nothing'})")
        elif result[fn] != _VERIFIED:
            overclaims.append(
                f"OVERCLAIM {fn}: claimed {_VERIFIED} but o2dol says "
                f"{result[fn]}")
        else:
            verified += 1
    return overclaims, verified, skipped


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(
        prog="python3 -m tools.fe9.audit_claims",
        description=__doc__.splitlines()[0])
    ap.add_argument("root", nargs="?", default=".",
                    help="repo root (default: cwd)")
    ap.add_argument("tsv", help="verdicts TSV: '<function> <object> <verdict>'")
    ap.add_argument("objects_dir", help="directory holding the batch's .o files")
    ap.add_argument("--o2dol", default="tools/o2dol.py",
                    help="path to tools/o2dol.py (default: repo tool)")
    args = ap.parse_args(argv)
    root = Path(args.root)
    try:
        return _run(args, root)
    except InputError as e:
        print(f"audit_claims: {e}", file=sys.stderr)
        return 2


def _run(args, root: Path) -> int:
    o2dol = Path(args.o2dol)
    if not o2dol.is_absolute():
        o2dol = root / o2dol
    overclaims, verified, skipped = audit(
        root, Path(args.tsv), Path(args.objects_dir), o2dol)
    for o in overclaims:
        print(o)
    print(f"{verified} EXACT claim(s) verified, {skipped} non-EXACT row(s) "
          f"recorded, {len(overclaims)} overclaim(s)")
    return 1 if overclaims else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
