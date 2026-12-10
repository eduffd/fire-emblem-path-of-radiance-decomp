"""Ninja CHECK rule wrapper: two halves (seal-pin compare, orig-image
identity), each failure carrying exactly one named fix.

Why this exists: `dtk shasum -c` output cannot carry a repair message (it
prints only `path: FAILED` and a WARNING line). Verified empirically (U4):
a non-DOL text file passes `dtk shasum -c`, so dtk performs a plain SHA-1
compare with no DOL structure validation to adapt to. This wrapper compares
the one line the grammar owner in tools/fe9/model/parse.py accepts, and on
mismatch names the fix; a malformed checkfile fails with its own named fix
instead of a compare on unreadable text. Checkfile *generation* still
happens via `dtk shasum <dol> -o` in tools/fe9/seal.py.

The identity half (issue #85): the pin compare alone self-attests, because
the pin is hand-writable (DECISIONS row 84 is the class L face of the same
hole). So the edge also compares the built DOL's loaded image against
orig's through units.toml documented_diffs; a hand-pin of a DOL that is no
longer the original image cannot flip that green. The identity fix line
never advises re-seal: telling an author with a real byte diff to re-seal
is exactly how class L became permanent red. Green now means the on-disk
DOL's loaded image equals orig's through documented_diffs, not that these
sources produced it through a clean relink (the accept verdict stays
dol_check --relink plus gate lane 2). The compare costs sub-millisecond.

Invoked by the `check` rule in tools/project.py (repo-owned patch):
  $python tools/fe9/check_gate.py <checkfile> <ok-marker>

Exit 0 = both halves pass (ok-marker touched, silent); 1 = either half
fails (one fix line per failed half); 2 = usage error.
"""
import hashlib
import sys
from pathlib import Path

# ninja runs this as a script (tools/fe9/ on sys.path), not as a module.
sys.path.insert(0, str(Path(__file__).resolve().parents[2]))
from tools.fe9 import cli, dol
from tools.fe9.check import obj_reference_error
from tools.fe9.model.parse import (
    CheckfileError,
    load_annotations,
    parse_checkfile_text,
)

ROOT = Path(__file__).resolve().parents[2]
NAMED_FIX = ("build/GFEE01/main.dol changed since seal; "
             "run .claude/skills/verify/scripts/dol_check.py --relink; "
             "if PASS, re-seal with python3 -m tools.fe9.seal")
IDENTITY_FIX = ("the linked DOL's loaded image is not the original image; "
                "if the dump changed, re-stage it with python3 -m "
                "tools.fe9.worktree provision --dol <file> (dtk split needs "
                "the dump, so a build-capable machine has one); for the "
                "byte diff run .claude/skills/verify/scripts/dol_check.py "
                "--relink")


def sha1_of(path: Path) -> str:
    return hashlib.sha1(path.read_bytes()).hexdigest()


def check(checkfile: Path) -> list[str]:
    try:
        claim = parse_checkfile_text(checkfile.open(encoding="utf-8", newline="").read(), str(checkfile))
    except CheckfileError as e:
        # A malformed checkfile is its own named failure: its message
        # carries the grammar fix, and no compare runs on unreadable text.
        return [str(e)]
    path = Path(claim.path)
    if not path.exists():
        return [f"{path}: MISSING (checkfile expects sha {claim.sha})"]
    actual = sha1_of(path)
    if actual != claim.sha:
        return [f"{path}: FAILED (expected {claim.sha}, computed {actual})"]
    return []


def identity(root: Path) -> list[str]:
    """The identity half for one root: built DOL vs the dump's DOL through
    documented_diffs. Reads no pin, so a hand-written pin cannot satisfy
    it. A never-built root reports nothing (the pin half already names
    MISSING); an unreadable orig is its own named failure."""
    from tools.fe9.worktree import DUMP  # the path owner; function-local
    # keeps the check rule light and cycle-free (the check.py:95 idiom)
    build = root / "build/GFEE01/main.dol"
    if not build.exists():
        return []
    orig = root / DUMP
    try:
        orig_bytes = orig.read_bytes()
    except OSError:
        return [f"{DUMP}: unreadable, so the identity half cannot run"]
    build_bytes = build.read_bytes()
    # same units.toml idiom as dol_check's ignore set: file offsets, hex
    # string or int rows
    ignore = frozenset(
        int(d, 16) if isinstance(d, str) else d
        for entry in load_annotations(root).values()
        for d in entry.get("documented_diffs", ()))
    try:
        if dol.identical_through_image(build_bytes, orig_bytes, ignore):
            return []
        diffs = dol.overlap_diff(build_bytes, orig_bytes, ignore)
    except ValueError as e:
        return [f"identity compare refused: {e}"]
    first = f", first at 0x{diffs[0]:X}" if diffs else ""
    return [f"build/GFEE01/main.dol differs from {DUMP} at {len(diffs)} "
            f"byte(s) in the loaded image{first} "
            f"({len(ignore)} documented_diffs ignored)"]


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
    drift = check(args.checkfile)
    ident = identity(ROOT)
    if drift:
        print("\n".join(drift))
        print(f"ninja: CHECK failed (pin half): {NAMED_FIX}")
    if ident:
        print("\n".join(ident))
        print(f"ninja: CHECK failed (identity half): {IDENTITY_FIX}")
    if drift or ident:
        return 1
    args.ok_marker.write_text("", encoding="utf-8", newline="")  # touch on success (dtk -o behavior)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
