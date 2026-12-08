"""bank: checkpoint in-flight work at a stop predicate.

Work lost at session bounds is MC8's purest class (lesson 30: a session
ended with tree edits that existed nowhere else; 38fbd9d0, f39b1876).
bank makes the salvage the advised transition instead of a panic commit:
tracked modifications are committed with an honest
`Verdict: wip (salvage ...)` trailer — the hook still runs its lanes
(configure's absent-source guard at minimum) — and the handoff block
tells the next session where the work stands.

bank is a composition, never a second writer: it stages tracked
modifications only (`git add -u`; never -A, so dumps/scratch stay
untracked), runs the ordinary commit path (never amend — row 1122), and
leaves DECISIONS and units.toml to cite.

Usage:
    python3 -m tools.fe9.porcelain.bank --reason "coordinator 90m bound"
"""
import subprocess
import sys
from pathlib import Path

from tools.fe9 import answer, cli
from tools.fe9.porcelain import handoff

TOOL = "bank"

ANSWER_TABLE = {
    0: ("banked", "the salvage commit is live; cite --attempt records "
                  "the burned variants, and the handoff block is the "
                  "next session's bootstrap"),
    2: ("refused", "follow the refusal; never amend or force past it "
                   "(row 1122)"),
}

ROOT = Path(__file__).resolve().parents[3]


def emit(code: int, **extra) -> int:
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render(TOOL, exit=code, verdict=v, next=advice, **extra))
    return code


def _git(root: Path, *args: str, capture: bool = True) -> subprocess.CompletedProcess:
    return subprocess.run(["git", *args], cwd=str(root),
                          capture_output=capture, text=True, check=False, encoding="utf-8", errors="replace")


def run(root: Path, reason: str) -> int:
    merge = _git(root, "rev-parse", "--verify", "--quiet", "MERGE_HEAD")
    if merge.returncode == 0:
        print("bank: a merge is in progress; a salvage must not be the "
              "merge commit\n    fix: python3 -m tools.fe9.porcelain.repair",
              file=sys.stderr)
        return emit(2, reason="merge-in-progress")
    st = _git(root, "status", "--porcelain")
    if st.returncode != 0:
        print(f"bank: git status failed: {st.stderr.strip()}",
              file=sys.stderr)
        return emit(2, reason="git-status")
    dirty = [line for line in st.stdout.splitlines()
             if not line.startswith("??")]
    untracked = [line for line in st.stdout.splitlines()
                 if line.startswith("??")]
    if not dirty:
        print("bank: nothing to salvage (no tracked modifications; "
              f"{len(untracked)} untracked path(s) stay untracked)")
        return emit(0, mode="nothing", untracked=len(untracked))
    add = _git(root, "add", "-u")
    if add.returncode != 0:
        print(f"bank: git add -u failed: {add.stderr.strip()}",
              file=sys.stderr)
        return emit(2, reason="git-add")
    msg = (f"bank: {reason}\n\n"
           f"Verdict: wip (salvage: {reason}; unverified by design, "
           "checkpointed at a stop predicate)")
    commit = _git(root, "commit", "-m", msg, capture=False)
    if commit.returncode != 0:
        print(f"bank: git commit failed ({commit.returncode}); the stage "
              "holds the salvage — inspect, never amend\n    fix: read "
              "the hook output above", file=sys.stderr)
        return emit(2, reason="commit-refused")
    sha = _git(root, "rev-parse", "--short", "HEAD").stdout.strip()
    print(f"bank: salvaged {len(dirty)} tracked path(s) as {sha}")
    print(handoff.render(handoff.block(root)))
    return emit(0, mode="commit", commit=sha, files=len(dirty),
                untracked=len(untracked))


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("bank", __doc__.splitlines()[0])
    ap.add_argument("--reason", required=True,
                    help="why the session stopped here (goes in the "
                         "salvage subject)")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[3]
    return run(root, args.reason)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
