"""Ninja CHECK rule wrapper: plain SHA-1 compare with a named fix on drift.

Why this exists: `dtk shasum -c` output cannot carry a repair message (it
prints only `path: FAILED` and a WARNING line). Verified empirically (U4):
a non-DOL text file passes `dtk shasum -c`, so dtk performs a plain SHA-1
compare with no DOL structure validation to adapt to. This wrapper keeps the
exact same semantics (compare each `<sha1>  <path>` line of the checkfile)
and on mismatch names the fix. Checkfile *generation* still happens via
`dtk shasum <dol> -o` in tools/fe9/seal.py.

Invoked by the `check` rule in tools/project.py (repo-owned patch):
  $python tools/fe9/check_gate.py <checkfile> <ok-marker>

Exit 0 = all sums match (ok-marker touched, silent); 1 = mismatch/missing
(fix printed); 2 = usage error.
"""
import hashlib
import sys
from pathlib import Path

# ninja runs this as a script (tools/fe9/ on sys.path), not as a module.
sys.path.insert(0, str(Path(__file__).resolve().parents[2]))
from tools.fe9 import cli
from tools.fe9.check import obj_reference_error

ROOT = Path(__file__).resolve().parents[2]
NAMED_FIX = ("build/GFEE01/main.dol changed since seal; "
             "run .claude/skills/verify/scripts/dol_check.py --relink; "
             "if PASS, re-seal with python3 -m tools.fe9.seal")


def sha1_of(path: Path) -> str:
    return hashlib.sha1(path.read_bytes()).hexdigest()


def check(checkfile: Path) -> list[str]:
    failures = []
    for raw in checkfile.read_text().splitlines():
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        expected, _, rest = line.partition(" ")
        path = Path(rest.strip())
        if not path.exists():
            failures.append(f"{path}: MISSING (checkfile expects sha {expected})")
            continue
        actual = sha1_of(path)
        if actual != expected:
            failures.append(
                f"{path}: FAILED (expected {expected}, computed {actual})")
    return failures


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("check_gate", __doc__.splitlines()[0])
    ap.add_argument("checkfile", type=Path,
                    help="dtk checkfile: '<sha1>  <path>' lines")
    ap.add_argument("ok_marker", type=Path,
                    help="marker file touched on success")
    args = ap.parse_args(argv)
    if not args.checkfile.exists():
        ap.error(f"checkfile {args.checkfile} not found")
    obj_err = obj_reference_error(ROOT)
    if obj_err is not None:
        print(obj_err)
        print("ninja: CHECK failed: obj preflight (restore recipe above)")
        return 1
    failures = check(args.checkfile)
    if failures:
        print("\n".join(failures))
        print(f"ninja: CHECK failed: {NAMED_FIX}")
        return 1
    args.ok_marker.write_text("")  # touch on success (dtk -o behavior)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
