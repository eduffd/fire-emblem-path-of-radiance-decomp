"""repair: diagnose a botched git state and name the way out.

The MC3 class (lessons 37/38/41, row 1122) is agents hand-fighting a git
state machine they misread. repair reads the state instead: merge,
cherry-pick, rebase/sequencer, detached HEAD, an in-progress DECISIONS
merge, and a dirty tree over the sealed pin. Every diagnosis lists its
OPTION commands (raw git for rewinds; the plumbing for guarded moves);
`--go N` executes option N's command and prints what ran.

The rewind options lose only uncommitted conflict resolutions — landed
work is commits, and commits.rewrite-guard detects any drop.

Usage:
    python3 -m tools.fe9.porcelain.repair
    python3 -m tools.fe9.porcelain.repair <N> --go
"""
import subprocess
import sys
from pathlib import Path

from tools.fe9 import answer, cli, decisions

TOOL = "repair"

ANSWER_TABLE = {
    0: ("resolved", "re-run ninja and python3 -m tools.fe9.status to "
                    "confirm the tree before building on it"),
    1: ("needs-repair", "pick an OPTION number and re-run with <N> --go; "
                        "read each option before executing it"),
    2: ("refused", "follow the refusal; never hand-edit .git to escape a "
                   "guard (row 1122)"),
}

ROOT = Path(__file__).resolve().parents[3]


def emit(code: int, **extra) -> int:
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render(TOOL, exit=code, verdict=v, next=advice, **extra))
    return code


def _git(root: Path, *args: str) -> str | None:
    r = subprocess.run(["git", *args], cwd=str(root), capture_output=True,
                       text=True, check=False, encoding="utf-8", errors="replace")
    return r.stdout if r.returncode == 0 else None


def _raw(root: Path, *args: str) -> subprocess.CompletedProcess:
    """A git call whose stdout/stderr stay on the caller's streams
    (the commit-msg hook's lane output must be visible to the agent
    that must fix what it named)."""
    return subprocess.run(["git", *args], cwd=str(root), check=False)


def _git_path(root: Path, name: str) -> Path | None:
    """The resolved git-dir path for `name`, or None when git says so;
    rev-parse --git-path is worktree-correct (.git may be a file) but
    prints a cwd-relative path, so it resolves against root."""
    out = _git(root, "rev-parse", "--git-path", name)
    if not out:
        return None
    p = Path(out.strip())
    return p if p.is_absolute() else root / p


def diagnose(root: Path) -> list[dict]:
    """Every detected state with its options; empty list = clean."""
    states: list[dict] = []
    merge_head = _git_path(root, "MERGE_HEAD")
    merge_head = merge_head.exists() if merge_head else False
    if merge_head:
        unmerged = (_git(root, "diff", "--name-only",
                         "--diff-filter=U") or "").split()
        if unmerged:
            states.append({
                "state": "merge-conflict",
                "detail": f"merge in progress, {len(unmerged)} unmerged "
                          f"path(s): {', '.join(unmerged[:8])}",
                "options": [
                    ["git", "merge", "--abort"],
                    ["git", "add", "-A"],
                    ["git", "commit", "--no-edit"],
                ],
                "option_notes": [
                    "rewind the merge (uncommitted conflict resolutions "
                    "are lost; landed work is commits)",
                    "stage your resolutions to finish the merge",
                    "finish the merge (the hook judges the merged tree)",
                ]})
        else:
            states.append({
                "state": "merge-pending",
                "detail": "merge in progress, no conflicts: the merge "
                          "commit is unmade",
                "options": [["git", "commit", "--no-edit"]],
                "option_notes": [
                    "finish the merge (the hook judges the merged tree; "
                    "the merge driver appends the moved side's rows)"]})
    for head, name in (("CHERRY_PICK_HEAD", "cherry-pick"),
                       ("REVERT_HEAD", "revert")):
        hp = _git_path(root, head)
        if hp is not None and hp.exists():
            states.append({
                "state": f"{name}-pending",
                "detail": f"{name} in progress",
                "options": [
                    ["git", name, "--abort"],
                    ["git", name, "--continue"],
                ],
                "option_notes": [
                    f"rewind the {name}",
                    f"finish the {name}"]})
    for seqdir, name in (("rebase-merge", "interactive rebase"),
                         ("rebase-apply", "rebase")):
        sp = _git_path(root, seqdir)
        if sp is not None and sp.exists():
            states.append({
                "state": "sequencer",
                "detail": f"{name} in progress",
                "options": [
                    ["git", "rebase", "--abort"],
                    ["git", "rebase", "--continue"],
                ],
                "option_notes": [
                    f"rewind the {name}",
                    f"continue the {name}"]})
    if _git(root, "symbolic-ref", "-q", "HEAD") is None:
        states.append({
            "state": "detached-head",
            "detail": "HEAD is detached: commits here are dropped by the "
                      "next checkout",
            "options": [["git", "switch", "-"]],
            "option_notes": ["return to the previous branch"]})
    ms = decisions.merge_state(root)
    if ms is not None and ms.in_progress:
        states.append({
            "state": "decisions-merge",
            "detail": f"DECISIONS merge in progress: trunk rows prefix, "
                      f"moved side appends with a {ms.offset:+d} row shift",
            "options": [],
            "option_notes": [
                "no repair: the merge driver runs at commit; never "
                "renumber rows by hand"]})
    dirty = (_git(root, "status", "--porcelain") or "").strip()
    if dirty and not merge_head:
        states.append({
            "state": "dirty-tree",
            "detail": f"{len(dirty.splitlines())} modified/untracked "
                      "path(s); the sealed pin judges bare ninja",
            "options": [],
            "option_notes": [
                "no repair: bank checkpoints in-flight work "
                "(python3 -m tools.fe9.porcelain.bank --reason ...)"]})
    return states


def render(states: list[dict]) -> str:
    if not states:
        return "repair: clean (no git state needs repair)"
    lines = []
    n = 0
    for s in states:
        lines.append(f"STATE {s['state']}: {s['detail']}")
        for opt, note in zip(s["options"], s["option_notes"]):
            n += 1
            lines.append(f"OPTION {n}  {' '.join(opt)}  ({note})")
    lines.append(f"{n} option(s) total; run python3 -m tools.fe9.porcelain.repair "
                 f"<N> --go to execute one")
    return "\n".join(lines)


def _all_options(states: list[dict]) -> list[tuple[list[str], str]]:
    out = []
    for s in states:
        for opt, note in zip(s["options"], s["option_notes"]):
            out.append((opt, note))
    return out


def run(root: Path, pick: int | None = None, go: bool = False) -> int:
    states = diagnose(root)
    options = _all_options(states)
    if pick is None:
        print(render(states))
        if not states:
            return emit(0, state="clean")
        return emit(1, states=len(states), options=len(options))
    if go is False:
        print("repair: naming an option without --go does nothing; "
              "re-run with <N> --go", file=sys.stderr)
        return emit(2, reason="--go")
    if not 1 <= pick <= len(options):
        print(f"repair: OPTION {pick} does not exist "
              f"(1..{len(options)})", file=sys.stderr)
        return emit(2, reason="option")
    opt, note = options[pick - 1]
    print(f"repair: running OPTION {pick}: {' '.join(opt)} ({note})")
    r = subprocess.run(opt, cwd=str(root), check=False)
    if r.returncode != 0:
        print(f"repair: the option exited {r.returncode}; the state may "
              "need another pass", file=sys.stderr)
        return emit(2, reason="option-failed")
    print(f"repair: OPTION {pick} ran clean")
    return emit(0, ran=" ".join(opt))


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("repair", __doc__.splitlines()[0])
    ap.add_argument("option", nargs="?", type=int,
                    help="the OPTION number to execute")
    ap.add_argument("--go", action="store_true",
                    help="execute the named option (read it first)")
    args = ap.parse_args(argv)
    root = Path(__file__).resolve().parents[3]
    return run(root, pick=args.option, go=args.go)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
