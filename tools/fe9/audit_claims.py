"""Re-verify a batch's claimed EXACTs (P1 structural fix).

Usage: python3 -m tools.fe9.audit_claims <verdicts.tsv> <objects-dir>
                                        [--o2dol PATH]

The verdicts TSV has one claim per row, whitespace-split:
  # comment
  fn_80243FB8  fn_80243FB8.o  EXACT

Every row claiming EXACT is re-measured by running tools/o2dol.py on the
named object in the objects directory. This is a re-measurement, not an
accept verdict: only dol_check.py --relink accepts. A claim is an
overclaim when its object is absent from the corpus, o2dol reports a miss
(named with the diff detail), or the function is not defined in the
object at all — the three ways a finishing agent's "EXACT" contradicts
its own artifacts (.audit/thpmovie-engine.tsv rows 30,34,91). Exit 0 only
when every EXACT claim is honored; each bad claim is named on its own
line. Rows claiming anything else are counted as recorded and skipped.

A relink-required refusal (o2dol exit 2) is none of those: o2dol is
saying it cannot own the verdict at all, not that the claim is wrong.
The row prints as RELINK-REQUIRED with the refusal reason and the audit
continues; the accept path for such a claim is
.claude/skills/verify/scripts/dol_check.py --relink.

This replaces the trail's prose POLICY line: re-verification is a command
the coordinator runs, not a paragraph it rereads.
"""
import argparse
import re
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


def _run_o2dol(o2dol: Path, obj: Path,
               root: Path) -> tuple[dict[str, str], str | None]:
    """(name -> 'EXACT' or the miss detail) from one o2dol run, plus the
    relink-required refusal detail when o2dol exits 2 (it owns no verdict
    for this object)."""
    r = subprocess.run(
        [sys.executable, str(o2dol), str(obj)],
        capture_output=True, text=True, cwd=str(root), check=False)
    if r.returncode == 2:
        for line in r.stdout.splitlines():
            m = re.search(r"relink required \((.*)\);", line)
            if m:
                return {}, m.group(1)
        raise InputError(
            f"o2dol refused {obj.name} (rc=2) without a 'relink required "
            f"(...)' line: {(r.stdout or r.stderr).strip()[:300]}")
    # rc0 is all-exact, rc4 is differences: both are completed compares.
    if r.returncode not in (0, 4) or not r.stdout.strip():
        raise InputError(
            f"o2dol failed on {obj.name} (rc={r.returncode}): "
            f"{(r.stderr or r.stdout).strip()[:300]}")
    out = {}
    for line in r.stdout.splitlines():
        parts = line.split()
        if len(parts) >= 2 and parts[0] in ("EXACT", "miss"):
            out[parts[1]] = _VERIFIED if parts[0] == "EXACT" \
                else line.strip()
    return out, None


def audit(root: Path, tsv: Path, objects_dir: Path,
          o2dol: Path) -> tuple[list[str], int, int, list[str]]:
    if not tsv.exists():
        raise InputError(f"verdicts TSV {tsv} does not exist")
    if not objects_dir.is_dir():
        raise InputError(f"objects directory {objects_dir} does not exist: "
                         f"pass the corpus directory the batch's objects "
                         f"live in")
    if not o2dol.exists():
        raise InputError(f"o2dol not found at {o2dol}")
    rows = _parse_tsv(tsv)
    cache: dict[str, tuple[dict[str, str], str | None]] = {}
    overclaims = []
    refusals = []
    verified = skipped = refused = 0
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
        result, refusal = cache[obj_name]
        if refusal is not None:
            refusals.append(
                f"RELINK-REQUIRED {fn}: {obj_name}: o2dol refused "
                f"({refusal}); not an overclaim, but o2dol owns no verdict "
                f"here — accept via "
                f".claude/skills/verify/scripts/dol_check.py --relink")
            refused += 1
        elif fn not in result:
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
    return overclaims, verified, skipped, refusals


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(
        prog="python3 -m tools.fe9.audit_claims",
        description=__doc__.splitlines()[0])
    ap.add_argument("tsv", help="verdicts TSV: '<function> <object> <verdict>'")
    ap.add_argument("objects_dir", help="directory holding the batch's .o files")
    ap.add_argument("--o2dol", default="tools/o2dol.py",
                    help="path to tools/o2dol.py (default: repo tool)")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parent.parent.parent
    try:
        return _run(args, root)
    except InputError as e:
        print(f"audit_claims: {e}", file=sys.stderr)
        return 2


def _run(args, root: Path) -> int:
    o2dol = Path(args.o2dol)
    if not o2dol.is_absolute():
        o2dol = root / o2dol
    tsv = Path(args.tsv)
    if not tsv.is_absolute():
        tsv = root / tsv
    objects_dir = Path(args.objects_dir)
    if not objects_dir.is_absolute():
        objects_dir = root / objects_dir
    overclaims, verified, skipped, refusals = audit(
        root, tsv, objects_dir, o2dol)
    for o in refusals + overclaims:
        print(o)
    print(f"{verified} EXACT claim(s) re-measured (not an accept verdict), "
          f"{skipped} non-EXACT row(s) recorded, "
          f"{len(refusals)} relink-required refusal(s), "
          f"{len(overclaims)} overclaim(s)")
    return 1 if overclaims else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
