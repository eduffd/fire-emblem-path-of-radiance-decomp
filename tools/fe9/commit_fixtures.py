"""The git-mechanics lab: throwaway repos prove the owned mutations.

The commit-msg fold refusal must fire on the row-34 shape (HEAD carries
`Verdict: pass`, the incoming message is unchanged, the staged tree
differs) and stay silent on a wip or trailer-less amend and on a fresh
commit. `commits land` must replay a branch as fresh commits with the
picked subjects, and refuse while a sequencer is mid-flight or when HEAD
does not descend from origin/main (the .audit/decomp-fleet-2026-10-25.tsv
row-39 rewind). The rewrite guard must name a dropped pass commit and its
DECISIONS row while staying silent on a dropped unpushed wip commit, and
pre-push must refuse a non-fast-forward push that drops a pass commit
while allowing one that drops only wip.

Every case runs against the real hook and command code through hook
scripts pointed at this checkout, in throwaway repos (the merge_fixtures
harness pattern; GIT_* env vars are scrubbed per DECISIONS row 476).

Usage: python3 -m tools.fe9.commit_fixtures
"""
import os
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli

_REPO = Path(__file__).resolve().parents[2]


def _clean_env() -> dict[str, str]:
    return {k: v for k, v in os.environ.items()
            if not k.startswith("GIT_")}


def _env() -> dict[str, str]:
    env = _clean_env()
    env["PYTHONPATH"] = str(_REPO)
    return env


def _git(root: Path, *args: str) -> subprocess.CompletedProcess:
    return subprocess.run(["git", *args], cwd=str(root), capture_output=True,
                          text=True, check=False, env=_clean_env())


def _tool(root: Path, *args: str,
          stdin: str | None = None) -> subprocess.CompletedProcess:
    return subprocess.run([sys.executable, "-m", "tools.fe9.commits", *args],
                          cwd=str(root), capture_output=True, text=True,
                          check=False, env=_env(), input=stdin)


def _commit(root: Path, msg: str) -> subprocess.CompletedProcess:
    _git(root, "add", "-A")
    return _git(root, "commit", "-m", msg)


def _write_commit(root: Path, name: str,
                  msg: str) -> subprocess.CompletedProcess:
    """A commit with content: an empty setup commit fails silently and
    leaves the case running against the wrong HEAD."""
    (root / name).write_text(name + "\n")
    return _commit(root, msg)


def _lab_repo(tmp: Path, name: str) -> Path:
    """A throwaway repo with one base commit (tagged `base`), origin/main
    pinned to it, and the real commits.py hooks installed."""
    root = tmp / name
    root.mkdir()
    (root / "DECISIONS.tsv").write_text(
        "what\twhy\tevidence\tresult\n"
        "2026-10-26 lab base row\tbase\tevidence\tdone\n")
    (root / "base.txt").write_text("base\n")
    _git(root, "init", "-q", "-b", "main")
    _git(root, "config", "user.email", "lab@example.invalid")
    _git(root, "config", "user.name", "commit lab")
    hooks = root / ".githooks"
    hooks.mkdir()
    entries = (("commit-msg", 'hook "$1"'),
               ("post-rewrite", 'rewrite-guard "$@"'),
               ("pre-push", "pre-push"))
    for hook, entry in entries:
        h = hooks / hook
        h.write_text(f'#!/bin/sh\nexec env PYTHONPATH="{_REPO}" '
                     f'"{sys.executable}" -m tools.fe9.commits {entry}\n')
        h.chmod(0o755)
    _git(root, "config", "core.hooksPath", ".githooks")
    r = _commit(root, "base")
    assert r.returncode == 0, r.stderr
    _git(root, "tag", "base")
    _git(root, "update-ref", "refs/remotes/origin/main",
         _git(root, "rev-parse", "HEAD").stdout.strip())
    return root


def _head(root: Path) -> str:
    return _git(root, "rev-parse", "HEAD").stdout.strip()


def _fold_fires(root: Path) -> tuple[bool, str]:
    """Row 34: a pass HEAD, an unchanged message, a changed tree."""
    _write_commit(root, "landed.txt", "landing\n\nVerdict: pass (lab evidence)")
    landed = _head(root)
    (root / "late.txt").write_text("folded content\n")
    _git(root, "add", "-A")
    r = _git(root, "commit", "--amend", "--no-edit")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode == 0:
        problems.append("the amend was allowed")
    if _head(root) != landed:
        problems.append("HEAD moved despite the refusal")
    if "row 34" not in out:
        problems.append("refusal does not name the audit row")
    if "reset --hard" not in out:
        problems.append("refusal names no reset --hard recovery")
    if problems:
        return False, "RED  fold refusal (row 34 shape): " + "; ".join(problems)
    return True, ("ok  fold refusal (row 34 shape): amend refused, HEAD "
                  "unchanged, refusal names the audit row and the "
                  "reset --hard recovery")


def _amend_allowed(root: Path, trailer: str | None) -> tuple[bool, str]:
    label = "wip-labeled" if trailer else "trailer-less"
    msg = "scratch work" + (f"\n\n{trailer}" if trailer else "")
    _write_commit(root, "scratch.txt", msg)
    (root / "late.txt").write_text("content\n")
    _git(root, "add", "-A")
    r = _git(root, "commit", "--amend", "--no-edit")
    if r.returncode == 0:
        return True, f"ok  amend allowed on a {label} HEAD"
    return False, (f"RED  amend on a {label} HEAD was refused: "
                   f"{(r.stdout + r.stderr).strip()[-200:]}")


def _fresh_commit_allowed(root: Path) -> tuple[bool, str]:
    _write_commit(root, "landed.txt", "landing\n\nVerdict: pass (lab evidence)")
    (root / "next.txt").write_text("next\n")
    _git(root, "add", "-A")
    r = _git(root, "commit", "-m", "follow-up")
    if r.returncode == 0:
        return True, "ok  fresh commit allowed on a pass HEAD"
    return False, (f"RED  fresh commit on a pass HEAD was refused: "
                   f"{(r.stdout + r.stderr).strip()[-200:]}")


def _branch(root: Path, name: str, commits: list[str]) -> None:
    """Branch commits carry fixed dates, so a landed replay can never
    reproduce their shas: freshness is observable, not clock luck."""
    _git(root, "checkout", "-q", "-b", name)
    for i, msg in enumerate(commits):
        (root / f"{msg.split()[0]}.txt").write_text(msg + "\n")
        _git(root, "add", "-A")
        env = _clean_env()
        when = f"2026-10-0{i + 1}T00:00:00"
        env["GIT_AUTHOR_DATE"] = env["GIT_COMMITTER_DATE"] = when
        r = subprocess.run(["git", "commit", "-m", msg], cwd=str(root),
                           capture_output=True, text=True, check=False,
                           env=env)
        assert r.returncode == 0, r.stderr
    _git(root, "checkout", "-q", "main")


def _land_happy(root: Path) -> tuple[bool, str]:
    _branch(root, "side", ["alpha one", "beta two"])
    tip = _git(root, "rev-parse", "side").stdout.strip()
    r = _tool(root, "land", "side")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode != 0:
        problems.append(f"land failed: {out.strip()[-300:]}")
    else:
        for subject in ("alpha one", "beta two"):
            if subject not in out:
                problems.append(f"subject {subject!r} not reported landed")
        if _head(root) == tip:
            problems.append("HEAD equals the branch tip (amended, not fresh)")
        if _git(root, "diff", "side", "HEAD").stdout.strip():
            problems.append("landed tree differs from the branch tree")
        if _git(root, "merge-base", "--is-ancestor",
                "origin/main", "HEAD").returncode != 0:
            problems.append("HEAD lost origin/main ancestry")
    if problems:
        return False, "RED  land happy path: " + "; ".join(problems)
    return True, ("ok  land happy path: 2 commits replayed fresh with the "
                  "picked subjects, tree identical to the branch")


def _land_sequencer_refused(root: Path) -> tuple[bool, str]:
    _branch(root, "side", ["alpha one"])
    _git(root, "checkout", "-q", "-b", "main2", "main")
    (root / "clash.txt").write_text("clash\n")
    _commit(root, "main clash")
    (root / "alpha.txt").write_text("main overwrote the pick\n")
    r = _commit(root, "main clash 2")
    assert r.returncode == 0, r.stderr
    pick = _git(root, "rev-parse", "side").stdout.strip()
    second = _git(root, "rev-parse", "HEAD~1").stdout.strip()
    r = _git(root, "cherry-pick", "-n", pick, second)
    assert r.returncode != 0, "lab pick was expected to conflict"
    seq = _git(root, "rev-parse", "--git-path",
               "sequencer/head").stdout.strip()
    assert (root / seq).exists(), "lab sequencer state missing"
    before = _head(root)
    r = _tool(root, "land", "side")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode == 0:
        problems.append("land succeeded mid-sequencer")
    if "row 39" not in out:
        problems.append("refusal does not name the audit row")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    _git(root, "cherry-pick", "--abort")
    if problems:
        return False, "RED  land mid-sequencer: " + "; ".join(problems)
    return True, ("ok  land mid-sequencer: refused with the audit row "
                  "named, HEAD unchanged")


def _land_nondescendant_refused(root: Path) -> tuple[bool, str]:
    _branch(root, "side", ["alpha one"])
    _write_commit(root, "ahead.txt", "ahead work")
    _git(root, "update-ref", "refs/remotes/origin/main", _head(root))
    _git(root, "reset", "-q", "--hard", "HEAD~1")
    before = _head(root)
    r = _tool(root, "land", "side")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode == 0:
        problems.append("land succeeded below origin/main")
    if "row 39" not in out:
        problems.append("refusal does not name the audit row")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    if problems:
        return False, "RED  land non-descendant: " + "; ".join(problems)
    return True, ("ok  land non-descendant: HEAD below origin/main refused "
                  "with the audit row named")


def _rewind_guard(root: Path) -> tuple[bool, str]:
    """Row 39 replayed: a reset drops a pushed pass commit (with its
    DECISIONS row) and an unpushed wip commit; the guard names the first
    and stays silent on the second."""
    (root / "p.txt").write_text("pushed landing\n")
    _git(root, "add", "-A")
    with (root / "DECISIONS.tsv").open("a") as f:
        f.write("2026-10-26 lab landed row\tthe landing\tevidence\tdone\n")
    r = _git(root, "commit", "-m", "pushed landing\n\nVerdict: pass (lab)")
    assert r.returncode == 0, r.stderr
    pushed = _head(root)
    _git(root, "update-ref", "refs/remotes/origin/main", pushed)
    (root / "w.txt").write_text("wip scratch\n")
    r = _commit(root, "wip scratch\n\nVerdict: wip (lab)")
    assert r.returncode == 0, r.stderr
    wip = _head(root)
    _git(root, "reset", "-q", "--hard", "base")
    old, new = wip, _head(root)
    r = _tool(root, "rewrite-guard", "amend", stdin=f"{old} {new}\n")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode != 0:
        problems.append(f"guard exited {r.returncode}")
    if pushed[:8] not in out:
        problems.append("dropped pass commit not named")
    if "reset --hard" not in out:
        problems.append("no reset --hard recovery printed")
    if "row 3" not in out:
        problems.append("dropped DECISIONS row not named")
    if wip[:8] in out:
        problems.append("the dropped unpushed wip commit was named")
    if problems:
        return False, "RED  rewrite guard: " + "; ".join(problems)
    return True, ("ok  rewrite guard: dropped pass commit + its DECISIONS "
                  "row named with the reset --hard recovery; the unpushed "
                  "wip commit stays silent")


def _bare_origin(root: Path) -> Path:
    origin = root.parent / (root.name + "-origin.git")
    _git(root, "init", "-q", "--bare", str(origin))
    _git(root, "remote", "add", "origin", str(origin))
    return origin


def _pre_push(root: Path) -> tuple[bool, str]:
    """A non-fast-forward push that drops a pass commit is refused; one
    that drops only a wip commit goes through."""
    (root / "p.txt").write_text("pushed landing\n")
    r = _commit(root, "pushed landing\n\nVerdict: pass (lab)")
    assert r.returncode == 0, r.stderr
    _bare_origin(root)
    r = _git(root, "push", "-q", "origin", "main")
    if r.returncode != 0:
        return False, ("RED  pre-push blocked a new-branch push: "
                       f"{(r.stdout + r.stderr).strip()[-200:]}")
    _branch(root, "wipside", ["wip scratch"])
    _git(root, "push", "-q", "origin", "wipside:refs/heads/scratch")
    _git(root, "checkout", "-q", "main")
    (root / "z.txt").write_text("sibling work\n")
    r = _commit(root, "sibling work\n\nVerdict: wip (lab)")
    assert r.returncode == 0, r.stderr
    r = _git(root, "push", "-f", "origin", "HEAD:refs/heads/scratch")
    if r.returncode != 0:
        return False, (f"RED  pre-push refused a wip-only rewrite: "
                       f"{(r.stdout + r.stderr).strip()[-200:]}")
    _git(root, "checkout", "-q", "-b", "drop", "base")
    (root / "z.txt").write_text("other work\n")
    r = _commit(root, "other work")
    assert r.returncode == 0, r.stderr
    dropped = _git(root, "rev-parse", "origin/main").stdout.strip()
    r = _git(root, "push", "-f", "origin", "HEAD:refs/heads/main")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode == 0:
        problems.append("the pass-dropping push was allowed")
    if dropped[:8] not in out:
        problems.append("refusal does not name the dropped pass commit")
    if problems:
        return False, "RED  pre-push guard: " + "; ".join(problems)
    return True, ("ok  pre-push guard: a wip-only rewrite pushes, a "
                  "rewrite dropping a pass commit is refused and named")


def run() -> int:
    """Every case in its own throwaway repo; evidence to .verify/."""
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = _REPO / ".verify" / f"commit-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    cases = (
        ("fold-fires", _fold_fires, ()),
        ("amend-wip", _amend_allowed, ("Verdict: wip (lab)",)),
        ("amend-unlabeled", _amend_allowed, (None,)),
        ("fresh-commit", _fresh_commit_allowed, ()),
        ("land-happy", _land_happy, ()),
        ("land-sequencer", _land_sequencer_refused, ()),
        ("land-nondescendant", _land_nondescendant_refused, ()),
        ("rewind-guard", _rewind_guard, ()),
        ("pre-push", _pre_push, ()),
    )
    ok = True
    lines = []
    tmp = Path(tempfile.mkdtemp(prefix="fe9-commit-lab-"))
    try:
        for name, fn, extra in cases:
            root = _lab_repo(tmp, name)
            good, text = fn(root, *extra)
            ok = ok and good
            lines.append(text)
            print(text)
    finally:
        subprocess.run(["rm", "-rf", str(tmp)], check=False)
    verdict = "commit-fixtures GREEN" if ok else "commit-fixtures RED"
    print(verdict)
    lines.append(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n")
    print(f"commit-fixtures evidence: {ev.relative_to(_REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("commit_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
