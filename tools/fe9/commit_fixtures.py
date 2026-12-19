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

The lane lab: a build-input commit whose message names a lane is refused
when HEAD is not fleet/<lane>, naming DECISIONS row 2238 and printing the
cd .claude/worktrees/<lane> && fix; the same commit is accepted on
fleet/<lane>, and merge commits, cite/coordination commits, and
non-build-input commits stay allowed. --corpus replays the guard over the
non-merge build-input commits since 2026-11-18 on main and requires 0
refusals.

The pin lab: a commit that moves config/GFEE01/build.sha1 is refused for
a grammatical hand sha whose cited record names a different value (the
fleet/issue85 1ddef61 replay), for the dead values (40 zeros; the
original DOL's own sha even when the commit co-stages a config.yml
naming a different hash row), for a wip move with or without a staged
naming row, for adding no naming DECISIONS row, for a malformed line,
for citing .verify/latest.txt or a gate verdict.txt alone, for a hand
pin value that appears in the cited record only in its orig sha1 slot
(the positional slots, never substring matching), and for a merge that
stages a branch pin move no DECISIONS row names. It is accepted for a
seal or dol_check record naming the staged value, for a gate dir cited
through lane-2.txt, when a newer non-binding record must not shadow an
older binding one, for a batch revert, for a merge carrying a branch's
pin, and for a land replay whose record postdates the pin it replaces
but not the HEAD that advanced; every acceptance must print the
build-absent skip marker, which proves the pin lanes ran and the pass
path reached it. The recency base is probed directly: the pin-path log
must name, with --full-history, the TREESAME merge that last wrote the
pin into HEAD, not the older write the default simplification hides
behind it.

Every case runs against the real hook and command code through hook
scripts pointed at this checkout, in throwaway repos (the merge_fixtures
harness pattern; GIT_* env vars are scrubbed per DECISIONS row 476). The
hook-env case exports GIT_DIR/GIT_WORK_TREE aimed at a second repo and
asserts proc.git answers from the requested root (DECISIONS row 787).

Usage: python3 -m tools.fe9.commit_fixtures
"""
import os
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli, commits, docgen, proc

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
                          text=True, check=False, env=_clean_env(), encoding="utf-8", errors="replace")


def _tool(root: Path, *args: str,
          stdin: str | None = None) -> subprocess.CompletedProcess:
    return subprocess.run([sys.executable, "-m", "tools.fe9.commits", *args],
                          cwd=str(root), capture_output=True, text=True,
                          check=False, env=_env(), input=stdin, encoding="utf-8", errors="replace")


def _commit(root: Path, msg: str) -> subprocess.CompletedProcess:
    _git(root, "add", "-A")
    return _git(root, "commit", "-m", msg)


def _write_commit(root: Path, name: str,
                  msg: str) -> subprocess.CompletedProcess:
    """A commit with content: an empty setup commit fails silently and
    leaves the case running against the wrong HEAD."""
    (root / name).write_text(name + "\n", encoding="utf-8", newline="")
    return _commit(root, msg)


def _commit_input(root: Path, rel: str, msg: str) -> subprocess.CompletedProcess:
    """A build-input commit: src/ is in the build-input set."""
    p = root / rel
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(msg.splitlines()[0] + "\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    return _git(root, "commit", "-m", msg)


def _lane_refused(r: subprocess.CompletedProcess, problems: list[str],
                  lane: str, before: str, root: Path) -> None:
    if r.returncode == 0:
        problems.append("the lane-named build-input commit was allowed")
    out = r.stdout + r.stderr
    for needle in ("row 2238", f"cd .claude/worktrees/{lane} &&",
                   f"fleet/{lane}"):
        if needle not in out:
            problems.append(f"refusal does not name {needle!r}")
    head = _git(root, "symbolic-ref", "--short", "HEAD").stdout.strip()
    want = (f"commit-msg hook: build-input commit names lane {lane}, "
            f"but HEAD is {head or 'detached'}, not fleet/{lane}")
    if want not in out:
        problems.append(f"refusal does not print {want!r}")
    if "commit-msg hook: commit-msg hook:" in out:
        problems.append("refusal doubles the commit-msg hook prefix")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")


_DOCGEN_LAB_FILES = {
    ".claude/skills/verify/features/dol-relink-identity.md": (
        "<!-- docgen:gate-evidence-dir:start -->\nplaceholder\n"
        "<!-- docgen:gate-evidence-dir:end -->\n\n"
        "<!-- docgen:o2dol-behavior:start -->\nplaceholder\n"
        "<!-- docgen:o2dol-behavior:end -->\n"),
    "CLAUDE.md": (
        "<!-- docgen:verb-table:start -->\nplaceholder\n"
        "<!-- docgen:verb-table:end -->\n\n"
        "<!-- docgen:verdict-grammar:start -->\nplaceholder\n"
        "<!-- docgen:verdict-grammar:end -->\n\n"
        "<!-- docgen:re-seal:start -->\nplaceholder\n"
        "<!-- docgen:re-seal:end -->\n"),
    "tools/fe9/gate.py": 'ev = ROOT / ".verify" / f"gate-{name}-{ts}"\n',
    "tools/o2dol.py": ("if rtype == 10:  # fixture relocation\n"
                       "    mask = 0x03FFFFFC\n"),
    "tools/fe9/porcelain/demo.py": '"""Demo: fixture verb."""\n',
    "tools/fe9/seal.py": "",
    "tools/fe9/worktree.py": "",
    ".claude/skills/verify/scripts/dol_check.py": "",
}

_LAB_DECISIONS = (
    ["what\twhy\tevidence\tresult",
     "2026-10-26 lab base row\tbase\tevidence\tdone"]
    + [f"2026-10-26 lab pad row {n}\tpad\tevidence\tdone"
       for n in range(3, 84)]
    + ["2026-10-26 lab seal relink\tseal relink tolerance"
       "\tevidence\tdone"]
)


def _seed_docgen(root: Path) -> None:
    for rel, text in _DOCGEN_LAB_FILES.items():
        dst = root / rel
        dst.parent.mkdir(parents=True, exist_ok=True)
        dst.write_text(text, encoding="utf-8", newline="")
    (root / "COORDINATION.md").write_text(
        "# Crew coordination\n\n"
        "<!-- docgen:coordination-header:start -->\n"
        "Live (`python3 -m tools.fe9.status`): placeholder.\n"
        "<!-- docgen:coordination-header:end -->\n",
        encoding="utf-8", newline="")
    docgen._refresh(root, write=True)


def _lab_repo(tmp: Path, name: str) -> Path:
    """A throwaway repo with one base commit (tagged `base`), origin/main
    pinned to it, and the real commits.py hooks installed."""
    root = tmp / name
    root.mkdir()
    (root / "DECISIONS.tsv").write_text(
        "\n".join(_LAB_DECISIONS) + "\n", encoding="utf-8", newline="")
    (root / "base.txt").write_text("base\n", encoding="utf-8", newline="")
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
                     f'"{sys.executable}" -m tools.fe9.commits {entry}\n', encoding="utf-8", newline="")
        h.chmod(0o755)
    _git(root, "config", "core.hooksPath", ".githooks")
    _seed_docgen(root)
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
    (root / "late.txt").write_text("folded content\n", encoding="utf-8", newline="")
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
    (root / "late.txt").write_text("content\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    r = _git(root, "commit", "--amend", "--no-edit")
    if r.returncode == 0:
        return True, f"ok  amend allowed on a {label} HEAD"
    return False, (f"RED  amend on a {label} HEAD was refused: "
                   f"{(r.stdout + r.stderr).strip()[-200:]}")


def _fresh_commit_allowed(root: Path) -> tuple[bool, str]:
    _write_commit(root, "landed.txt", "landing\n\nVerdict: pass (lab evidence)")
    (root / "next.txt").write_text("next\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    r = _git(root, "commit", "-m", "follow-up")
    if r.returncode == 0:
        return True, "ok  fresh commit allowed on a pass HEAD"
    return False, (f"RED  fresh commit on a pass HEAD was refused: "
                   f"{(r.stdout + r.stderr).strip()[-200:]}")


def _proc_git_hook_env(root: Path) -> tuple[bool, str]:
    """DECISIONS row 787: a commit hook exports GIT_DIR/GIT_WORK_TREE
    aimed at another repo; proc.git must answer from the root it is given."""
    leaked = _lab_repo(root.parent, root.name + "-leaked")
    saved = {k: os.environ.get(k) for k in ("GIT_DIR", "GIT_WORK_TREE")}
    os.environ["GIT_DIR"] = str(leaked / ".git")
    os.environ["GIT_WORK_TREE"] = str(leaked)
    try:
        r = proc.git(root, "rev-parse", "--show-toplevel")
        head = proc.git(root, "rev-parse", "HEAD").stdout.strip()
    finally:
        for k, v in saved.items():
            if v is None:
                os.environ.pop(k, None)
            else:
                os.environ[k] = v
    if r.returncode != 0 or Path(r.stdout.strip()).resolve() != root.resolve():
        return False, (f"RED  proc-git-hook-env: toplevel "
                       f"{r.stdout.strip()!r} (rc {r.returncode}) under "
                       f"exported GIT_DIR/GIT_WORK_TREE, not the requested "
                       f"{root.resolve()}")
    if head != _head(root):
        return False, (f"RED  proc-git-hook-env: HEAD {head!r} is not "
                       f"{root.name}'s {_head(root)!r} (answered from "
                       f"{leaked.name})")
    return True, ("ok   proc-git-hook-env: GIT_DIR/GIT_WORK_TREE aimed at "
                  "another repo cannot redirect proc.git(root)")


def _branch(root: Path, name: str, commits: list[str]) -> None:
    """Branch commits carry fixed dates, so a landed replay can never
    reproduce their shas: freshness is observable, not clock luck."""
    _git(root, "checkout", "-q", "-b", name)
    for i, msg in enumerate(commits):
        (root / f"{msg.split()[0]}.txt").write_text(msg + "\n", encoding="utf-8", newline="")
        _git(root, "add", "-A")
        env = _clean_env()
        when = f"2026-10-0{i + 1}T00:00:00"
        env["GIT_AUTHOR_DATE"] = env["GIT_COMMITTER_DATE"] = when
        r = subprocess.run(["git", "commit", "-m", msg], cwd=str(root),
                           capture_output=True, text=True, check=False,
                           env=env, encoding="utf-8", errors="replace")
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
    (root / "clash.txt").write_text("clash\n", encoding="utf-8", newline="")
    _commit(root, "main clash")
    (root / "alpha.txt").write_text("main overwrote the pick\n", encoding="utf-8", newline="")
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
    (root / "p.txt").write_text("pushed landing\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    with (root / "DECISIONS.tsv").open("a", encoding="utf-8", newline="") as f:
        f.write("2026-10-26 lab landed row\tthe landing\tevidence\tdone\n")
    appended_row = len((root / "DECISIONS.tsv").open(
        encoding="utf-8", newline="").read().splitlines())
    r = _git(root, "commit", "-m", "pushed landing\n\nVerdict: pass (lab)")
    assert r.returncode == 0, r.stderr
    pushed = _head(root)
    _git(root, "update-ref", "refs/remotes/origin/main", pushed)
    (root / "w.txt").write_text("wip scratch\n", encoding="utf-8", newline="")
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
    if f"row {appended_row}" not in out:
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
    (root / "p.txt").write_text("pushed landing\n", encoding="utf-8", newline="")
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
    (root / "z.txt").write_text("sibling work\n", encoding="utf-8", newline="")
    r = _commit(root, "sibling work\n\nVerdict: wip (lab)")
    assert r.returncode == 0, r.stderr
    r = _git(root, "push", "-f", "origin", "HEAD:refs/heads/scratch")
    if r.returncode != 0:
        return False, (f"RED  pre-push refused a wip-only rewrite: "
                       f"{(r.stdout + r.stderr).strip()[-200:]}")
    _git(root, "checkout", "-q", "-b", "drop", "base")
    (root / "z.txt").write_text("other work\n", encoding="utf-8", newline="")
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


# --- lane lab: the lane/branch commit-msg guard -----------------------------

_LAND_MSG = ("land(d50-w8c): monster_801863F8 whole 10692B byte-exact\n\n"
             "Verdict: pass (lab evidence)")


def _lane_refused_main(root: Path) -> tuple[bool, str]:
    """Row 2238 replayed: the lane's land message on main."""
    before = _head(root)
    r = _commit_input(root, "src/game/lane_probe.c", _LAND_MSG)
    problems = []
    _lane_refused(r, problems, "d50-w8c", before, root)
    if problems:
        return False, "RED  lane guard on main (row 2238): " + "; ".join(problems)
    return True, ("ok  lane guard on main (row 2238): land(d50-w8c) refused "
                  "naming row 2238 and cd .claude/worktrees/d50-w8c && fix")


def _lane_refused_wrong_branch(root: Path) -> tuple[bool, str]:
    """The wave-parenthetical form naming d50-w8d while HEAD is
    fleet/d50-w8c (merges 91a3bc6a/83c9b199: another lane's branch)."""
    _git(root, "checkout", "-q", "-b", "fleet/d50-w8c")
    before = _head(root)
    r = _commit_input(
        root, "src/game/lane_probe.c",
        "monster_801181F8 whole-unit conversion (wave-8 lane d50-w8d)\n\n"
        "Verdict: pass (lab evidence)")
    problems = []
    _lane_refused(r, problems, "d50-w8d", before, root)
    if problems:
        return False, ("RED  lane guard on wrong lane branch: "
                       + "; ".join(problems))
    return True, ("ok  lane guard on wrong lane branch: (wave-8 lane d50-w8d) "
                  "refused on fleet/d50-w8c with the d50-w8d cd fix")


def _lane_accepted_branch(root: Path) -> tuple[bool, str]:
    """Row 2238's commit on its own branch, plus the batch-lane form on
    fleet/fied22-q381."""
    _git(root, "checkout", "-q", "-b", "fleet/d50-w8c")
    r = _commit_input(root, "src/game/lane_probe.c", _LAND_MSG)
    problems = []
    _accepted(r, problems)
    _git(root, "checkout", "-q", "-b", "fleet/fied22-q381", "main")
    r2 = _commit_input(
        root, "src/game/q381_probe.c",
        "monster_800A9384 whole-unit conversion "
        "(FIED-22 wave-99 lane Q381)\n\nVerdict: pass (lab evidence)")
    _accepted(r2, problems)
    if problems:
        return False, "RED  lane guard on lane branch: " + "; ".join(problems)
    return True, ("ok  lane guard on lane branch: land(d50-w8c) accepted on "
                  "fleet/d50-w8c and (FIED-22 wave-99 lane Q381) accepted on "
                  "fleet/fied22-q381, both with the CI-defer skip")


def _lane_merge_exempt(root: Path) -> tuple[bool, str]:
    """A merge commit naming fleet/d50-w8c stays allowed on main."""
    _git(root, "checkout", "-q", "-b", "side")
    s = _commit_input(root, "src/game/side_probe.c",
                      "side conversion\n\nVerdict: pass (lab evidence)")
    problems = []
    _accepted(s, problems)
    if problems:
        return False, ("RED  lane merge exemption (side setup): "
                       + "; ".join(problems))
    _git(root, "checkout", "-q", "main")
    m = _git(root, "merge", "--no-ff", "-m",
             "merge: fleet/d50-w8c — lab unit\n\n"
             "Verdict: pass (lab evidence)", "side")
    if m.returncode != 0:
        problems.append(f"the merge was refused: {_tail(m)}")
    elif "deferring the verdict to CI" not in m.stdout + m.stderr:
        problems.append("the merge acceptance printed no CI-defer skip marker")
    elif len(_git(root, "rev-list", "--parents", "-n", "1",
                  "HEAD").stdout.split()) < 3:
        problems.append("HEAD is not a merge commit")
    if problems:
        return False, "RED  lane merge exemption: " + "; ".join(problems)
    return True, ("ok  lane merge exemption: merge naming fleet/d50-w8c "
                  "accepted on main with the CI-defer skip")


def _lane_merge_post_amend(root: Path) -> tuple[bool, str]:
    """The merge_post amend of an automatic merge whose moved-side build
    input carries a shifted DECISIONS citation. The merge commit is exempt
    while MERGE_HEAD exists; merge_post deletes MERGE_HEAD for --amend, so
    the amend must stay exempt as a merge commit while a fresh lane commit
    on main right after the merge still refuses."""
    (root / ".gitattributes").write_text(
        "DECISIONS.tsv merge=decisions\n", encoding="utf-8", newline="")
    hooks = root / ".githooks"
    for hook, entry in (("pre-commit", "merge-hook"),
                        ("post-merge", "merge-post")):
        h = hooks / hook
        h.write_text(f'#!/bin/sh\nexec env PYTHONPATH="{_REPO}" '
                     f'"{sys.executable}" -m tools.fe9.decisions {entry}\n',
                     encoding="utf-8", newline="")
        h.chmod(0o755)
    _git(root, "add", "-A")
    setup = _git(root, "commit", "-m", "merge hooks")
    if setup.returncode != 0:
        return False, ("RED  lane merge-post amend: merge-hook setup refused: "
                       + _tail(setup))
    _git(root, "config", "merge.decisions.driver",
         f'env PYTHONPATH="{_REPO}" "{sys.executable}" -m '
         'tools.fe9.decisions merge-driver %O %A %B %L %P')
    _git(root, "checkout", "-q", "-b", "fleet/fied22-q999")
    added = len(_LAB_DECISIONS) + 1
    moved = added + 2
    with (root / "DECISIONS.tsv").open("a", encoding="utf-8", newline="") as f:
        f.write("2026-12-19 probe conversion\tlane probe\tevidence\tdone\n")
    p = root / "src" / "game" / "probe.c"
    p.parent.mkdir(parents=True)
    p.write_text(f"/* DECISIONS row {added}: lane probe conversion */\n"
                 "int probe(void){return 0;}\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    lane = _git(root, "commit", "-m",
                "probe conversion (FIED-22 wave-99 lane Q999)\n\n"
                "Verdict: pass (lab evidence)")
    if lane.returncode != 0:
        return False, ("RED  lane merge-post amend: lane commit refused: "
                       + _tail(lane))
    _git(root, "checkout", "-q", "main")
    with (root / "DECISIONS.tsv").open("a", encoding="utf-8", newline="") as f:
        f.write("2026-12-19 main row four\tmain\tevidence\tdone\n"
                "2026-12-19 main row five\tmain\tevidence\tdone\n")
    advance = _commit(root, "main advances two rows")
    if advance.returncode != 0:
        return False, ("RED  lane merge-post amend: main advance refused: "
                       + _tail(advance))
    m = _git(root, "merge", "--no-ff", "-m",
             "merge: fleet/fied22-q999 — probe conversion\n\n"
             "Verdict: pass (lab evidence)", "fleet/fied22-q999")
    out = m.stdout + m.stderr
    problems = []
    if "merge-post: amended the merge commit" not in out:
        problems.append("merge_post did not amend the merge commit: "
                        + _tail(m))
    if "build-input commit names lane" in out:
        problems.append("the merge amend re-entered the lane guard")
    if _git(root, "status", "--porcelain").stdout.strip():
        problems.append("shifted citations left staged or uncommitted")
    shown = _git(root, "show", "HEAD:src/game/probe.c").stdout
    if f"DECISIONS row {moved}" not in shown:
        problems.append("amended merge commit did not shift the probe.c "
                        f"citation to row {moved}: {shown.splitlines()[:1]}")
    if f"DECISIONS row {added}" in shown:
        problems.append(f"amended merge commit still cites row {added}")
    if len(_git(root, "rev-list", "--parents", "-n", "1",
                 "HEAD").stdout.split()) < 3:
        problems.append("HEAD is not a merge commit")
    before = _head(root)
    fresh = _commit_input(
        root, "src/game/fresh_probe.c",
        "land(d50-w8c): fresh probe\n\nVerdict: pass (lab evidence)")
    _lane_refused(fresh, problems, "d50-w8c", before, root)
    if problems:
        return False, "RED  lane merge-post amend: " + "; ".join(problems)
    return True, (f"ok  lane merge-post amend: shifted citation row {added} -> "
                  f"row {moved} landed in the amended merge commit; a fresh "
                  "lane commit on main after the merge still refused")


def _lane_cite_coord_exempt(root: Path) -> tuple[bool, str]:
    problems = []
    for rel, subject in (
            ("src/game/cite_probe.c",
             "cite(fied19): land(d50-w8c) row 4010 lab"),
            ("src/game/coord_probe.c",
             "coord(fied17): lane d50-w8c repoint lab"),
            ("src/game/coordination_probe.c",
             "coordination: lane d50-w8c wave closed")):
        r = _commit_input(root, rel,
                          subject + "\n\nVerdict: pass (lab evidence)")
        _accepted(r, problems)
    if problems:
        return False, ("RED  lane cite/coord exemption: "
                       + "; ".join(problems))
    return True, ("ok  lane cite/coord exemption: cite, coord, and "
                  "coordination commits naming d50-w8c accepted on main "
                  "with the CI-defer skip")


def _lane_docs_only_exempt(root: Path) -> tuple[bool, str]:
    p = root / "docs" / "lane_note.md"
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text("lane note\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    r = _git(root, "commit", "-m", "land(d50-w8c): docs note")
    if r.returncode != 0:
        return False, ("RED  lane docs-only exemption: the docs-only commit "
                       f"was refused: {_tail(r)}")
    return True, ("ok  lane docs-only exemption: land(d50-w8c) allowed on "
                  "main when no build input is staged (no Verdict trailer)")


# --- pin lab: the config/GFEE01/build.sha1 lanes ----------------------------
# The lab mirrors the live repo: config.yml carries the hash row that names
# the dump sha (the dead-value source), DECISIONS.tsv appends, and .verify/
# records stay gitignored so they can never ride git add -A into a commit.
_DUMP_SHA = "6c03eb837fdd77c3382e899a532d3225604f0005"
_SEALED = "9d00d7d407750b82cb1cfccc56f8aa8a89cc8851"
_PRIOR = "858aff88" + "b7" * 16
_HAND_PIN = "daff0d27" * 5
_ZERO_PIN = "0" * 40
_PIN_PATH = "config/GFEE01/build.sha1"


def _pin_line(sha: str) -> str:
    return f"{sha}  build/GFEE01/main.dol\n"


def _seal_record(old: str, new: str) -> str:
    """The seal record's binding shape (tools/fe9/seal.py): the transition
    line's right-hand sha1 is the sealed value, beside a PASS marker."""
    return (f"seal 2026-11-03 00:00:00\nrelink PASS: PASS: relinked DOL "
            f"is byte-identical to the original loaded image\n"
            f"{old} -> {new}\n")


def _dolcheck_record(build_sha: str, orig_sha: str = _DUMP_SHA) -> str:
    """dol_check.py's PASS line in its own wording: both sha1 tokens are
    present, so the binding must read the build slot and never the orig
    slot (the trap: an orig token can equal a staged dead pin verbatim)."""
    return ("PASS: relinked DOL is byte-identical to the original loaded "
            f"image (0 differing bytes of 0x754394; build sha1 "
            f"{build_sha}, orig sha1 {orig_sha}; the two sha1s differ "
            "because orig's trailing data is outside the loaded image)\n")


def _lab_pin(root: Path, seeded: str = "") -> Path:
    """Pin-lab base: .gitignore keeps .verify/ untracked and invisible to
    git status (land's clean-tree preflight), config.yml provides the hash
    row, and an optional seeded DECISIONS row is committed at base so it is
    never an added line later. The sleep puts the base commit time clearly
    behind every record the case writes after."""
    (root / ".gitignore").write_text(".verify/\n", encoding="utf-8", newline="")
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "config/GFEE01/config.yml").write_text(f"hash: {_DUMP_SHA}\n", encoding="utf-8", newline="")
    if seeded:
        with (root / "DECISIONS.tsv").open("a", encoding="utf-8", newline="") as f:
            f.write(seeded)
    r = _commit(root, "lab setup\n\nVerdict: pass (.verify/lab-setup.txt)")
    assert r.returncode == 0, r.stderr
    time.sleep(1.1)
    return root


def _lab_record(root: Path, name: str, text: str) -> str:
    """A machine-local .verify/ record; returns the trailer cite path."""
    p = root / ".verify" / name
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text, encoding="utf-8", newline="")
    return ".verify/" + name


def _pin_row(what: str) -> str:
    return f"2026-11-03 lab pin\t{what}\tevidence\tdone\n"


def _pin_commit(root: Path, sha_text: str, trailer: str,
                row: str | None = None) -> subprocess.CompletedProcess:
    """Stage the pin (and one appended row when given) by path, never with
    git add -A. A refusal leaves the staged content for the case's next
    attempt; the hook verdict rides git's streams."""
    (root / _PIN_PATH).write_text(sha_text, encoding="utf-8", newline="")
    if row is not None:
        with (root / "DECISIONS.tsv").open("a", encoding="utf-8", newline="") as f:
            f.write(row)
        _git(root, "add", "--", "DECISIONS.tsv")
    _git(root, "add", "--", _PIN_PATH)
    return _git(root, "commit", "-m", trailer)


def _refused(r: subprocess.CompletedProcess, problems: list[str],
             *needles: str) -> None:
    if r.returncode == 0:
        problems.append("the pin commit was allowed")
    out = r.stdout + r.stderr
    for needle in needles:
        if needle not in out:
            problems.append(f"refusal does not name {needle!r}")


def _tail(r: subprocess.CompletedProcess) -> str:
    return (r.stdout + r.stderr).strip()[-300:]


def _accepted(r: subprocess.CompletedProcess, problems: list[str]) -> None:
    """An accepted pin commit only means the pin lanes ran and the pass
    path reached its end: the lab repo has no build/, so every accepted
    Verdict: pass ends at the build-absent skip, and that marker in the
    hook output distinguishes the acceptance from a commit the pin
    lanes never saw (git routes the commit-msg hook's stdout into the
    commit's stderr, measured at the lab)."""
    if r.returncode != 0:
        problems.append(f"the pin commit was refused: {_tail(r)}")
    elif "deferring the verdict to CI" not in r.stderr:
        problems.append("no CI-defer skip marker in the hook output")


def _pin_pass_unbound(root: Path) -> tuple[bool, str]:
    """1ddef61 replayed: a grammatical hand sha and a naming row, but the
    cited record attests the old sealed value, not the staged one."""
    _lab_pin(root)
    cite = _lab_record(root, "seal-lab.txt", _seal_record(_PRIOR, _SEALED))
    before = _head(root)
    r = _pin_commit(root, _pin_line(_HAND_PIN),
                    f"hand-pin the seal\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_HAND_PIN}"))
    problems = []
    _refused(r, problems, _HAND_PIN, "names that value")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    if problems:
        return False, "RED  pin pass unbound: " + "; ".join(problems)
    return True, ("ok  pin pass unbound: the binding refusal names the "
                  "staged value the record does not attest")


def _pin_pass_bound_seal(root: Path) -> tuple[bool, str]:
    _lab_pin(root)
    cite = _lab_record(root, "seal-lab.txt", _seal_record(_PRIOR, _SEALED))
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"seal the lab pin\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _accepted(r, problems)
    if problems:
        return False, ("RED  pin pass bound (seal record): "
                       + "; ".join(problems))
    return True, ("ok  pin pass bound (seal record): accepted with the "
                  "CI-defer skip")


def _pin_pass_bound_dolcheck(root: Path) -> tuple[bool, str]:
    """The slot regex must bind dol_check's own wording, marker and build
    sha1 in one line."""
    _lab_pin(root)
    cite = _lab_record(root, "dol-check-lab.txt", _dolcheck_record(_SEALED))
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"seal via a dol_check record\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _accepted(r, problems)
    if problems:
        return False, ("RED  pin pass bound (dol_check record): "
                       + "; ".join(problems))
    return True, ("ok  pin pass bound (dol_check record): accepted with "
                  "the CI-defer skip")


def _pin_zero(root: Path) -> tuple[bool, str]:
    """27b335a's shape: the pin moved to 40 zeros under a pass trailer."""
    _lab_pin(root)
    cite = _lab_record(root, "seal-lab.txt", _seal_record(_SEALED, _ZERO_PIN))
    r = _pin_commit(root, _pin_line(_ZERO_PIN),
                    f"clear the pin\n\nVerdict: pass ({cite})",
                    _pin_row(f"re-sealed {_ZERO_PIN}"))
    problems = []
    _refused(r, problems, "pins 40 zeros")
    if problems:
        return False, "RED  pin zeros: " + "; ".join(problems)
    return True, "ok  pin zeros: the dead value is refused by name"


def _pin_wip(root: Path) -> tuple[bool, str]:
    """Both wip shapes refuse with the wip-rule text: wip with a staged
    naming row, and wip with no row at all (the naming refusal's fix
    line would suggest appending a row that can never let wip carry the
    pin)."""
    _lab_pin(root)
    before = _head(root)
    r = _pin_commit(root, _pin_line(_HAND_PIN),
                    "scratch the pin\n\nVerdict: wip (lab pin scratch)",
                    _pin_row(f"sealed {_HAND_PIN}"))
    problems = []
    _refused(r, problems, "wip cannot move")
    # the refused first attempt leaves its naming row staged; shape two
    # must carry no naming row at all, in the index or on disk
    _git(root, "restore", "--staged", "--", "DECISIONS.tsv")
    _git(root, "restore", "--", "DECISIONS.tsv")
    r2 = _pin_commit(root, _pin_line(_HAND_PIN),
                     "scratch the pin with no row\n\n"
                     "Verdict: wip (lab pin scratch)")
    _refused(r2, problems, "wip cannot move")
    if "adds no DECISIONS row" in r2.stdout + r2.stderr:
        problems.append("the naming lane refused the rowless wip move "
                        "before the wip rule")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    if problems:
        return False, "RED  pin wip: " + "; ".join(problems)
    return True, ("ok  pin wip: both wip shapes refused with the wip-rule "
                  "text, not the naming-lane text")


def _pin_no_new_row(root: Path) -> tuple[bool, str]:
    """The 515 fallback's death: a pre-existing HEAD row naming the value
    no longer excuses a pin commit that adds no row of its own."""
    _lab_pin(root, seeded=_pin_row(f"pre-sealed {_SEALED}"))
    cite = _lab_record(root, "seal-lab.txt", _seal_record(_PRIOR, _SEALED))
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"re-pin to an old value\n\nVerdict: pass ({cite})")
    problems = []
    _refused(r, problems, "adds no DECISIONS row", _SEALED)
    if problems:
        return False, "RED  pin no new row: " + "; ".join(problems)
    return True, ("ok  pin no new row: a HEAD row naming the value is not "
                  "enough; the commit must add one")


def _pin_malformed(root: Path) -> tuple[bool, str]:
    _lab_pin(root)
    cite = _lab_record(root, "seal-lab.txt", _seal_record(_PRIOR, _SEALED))
    r = _pin_commit(root, "not-a-sha  build/GFEE01/main.dol\n",
                    f"typo the pin\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _refused(r, problems, "40 lowercase hex")
    if problems:
        return False, "RED  pin malformed: " + "; ".join(problems)
    return True, "ok  pin malformed: the grammar owner refuses the line"


def _pin_cite_latest(root: Path) -> tuple[bool, str]:
    _lab_pin(root)
    cite = _lab_record(root, "latest.txt", _seal_record(_PRIOR, _SEALED))
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"seal via latest\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _refused(r, problems, "overwrites")
    if problems:
        return False, "RED  pin latest.txt cite: " + "; ".join(problems)
    return True, ("ok  pin latest.txt cite: refused by name; every later "
                  "run overwrites the pointer")


def _pin_gate_dir(root: Path) -> tuple[bool, str]:
    """A gate dir binds through lane-2.txt; its verdict.txt alone (a
    marker, no sha slot) does not, and the refusal lists the file that
    does name the value."""
    _lab_pin(root)
    (root / ".verify/gate-lab").mkdir(parents=True)
    (root / ".verify/gate-lab/lane-2.txt").write_text(
        "lane 2: relink identity\nverdict: PASS\n" + _dolcheck_record(_SEALED), encoding="utf-8", newline="")
    (root / ".verify/gate-lab/verdict.txt").write_text(
        "VERDICT: PASS\nlane summary\n", encoding="utf-8", newline="")
    r1 = _pin_commit(
        root, _pin_line(_SEALED),
        "gate verdict only\n\nVerdict: pass (.verify/gate-lab/verdict.txt)",
        _pin_row(f"sealed {_SEALED}"))
    problems = []
    _refused(r1, problems, "lane-2.txt")
    if problems:
        return False, "RED  pin gate dir: " + "; ".join(problems)
    r2 = _pin_commit(
        root, _pin_line(_SEALED),
        "gate dir, binds via lane 2\n\nVerdict: pass (.verify/gate-lab)")
    _accepted(r2, problems)
    if problems:
        return False, "RED  pin gate dir: " + "; ".join(problems)
    return True, ("ok  pin gate dir: verdict.txt alone refused with "
                  "lane-2.txt named; the dir citation accepted with the "
                  "CI-defer skip")


def _pin_shadowing(root: Path) -> tuple[bool, str]:
    """A newer marker-bearing record that names another value must not
    disqualify an older record that names the staged one: best-by-mtime
    chooses among the records that bind, never among all markers."""
    _lab_pin(root)
    cite_a = _lab_record(root, "seal-a.txt", _seal_record(_PRIOR, _SEALED))
    time.sleep(1.1)
    cite_b = _lab_record(root, "dol-check-b.txt", _dolcheck_record(_HAND_PIN))
    r = _pin_commit(root, _pin_line(_SEALED),
                    "seal under a newer non-binding record\n\n"
                    f"Verdict: pass ({cite_b} {cite_a})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _accepted(r, problems)
    if problems:
        return False, ("RED  pin shadowing: " + "; ".join(problems)
                       + "; the newer non-binding record may have shadowed "
                       "the binding one")
    return True, ("ok  pin shadowing: best-by-mtime sees only records that "
                  "name the value, accepted with the CI-defer skip")


def _pin_dead_value(root: Path) -> tuple[bool, str]:
    """class L (row 84): the pin equals config.yml's hash row, the dump's
    own sha. The record's orig sha1 slot carries that token verbatim; the
    binding must not read it and the dead-value leg refuses first."""
    _lab_pin(root)
    cite = _lab_record(root, "dol-check-lab.txt", _dolcheck_record(_SEALED))
    r = _pin_commit(root, _pin_line(_DUMP_SHA),
                    f"pin the orig sha\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_DUMP_SHA}"))
    problems = []
    _refused(r, problems, "original DOL file's own sha")
    if problems:
        return False, "RED  pin dead value: " + "; ".join(problems)
    return True, ("ok  pin dead value: the dump sha is refused by name; "
                  "an orig slot never binds")


def _pin_batch_revert(root: Path) -> tuple[bool, str]:
    """A batch revert re-pins to the prior value: a fresh row and a fresh
    record naming it are enough; the value's age is not the question."""
    _lab_pin(root)
    cite1 = _lab_record(root, "seal-a.txt", _seal_record(_PRIOR, _SEALED))
    a = _pin_commit(root, _pin_line(_SEALED),
                    f"seal\n\nVerdict: pass ({cite1})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _accepted(a, problems)
    if problems:
        return False, ("RED  pin batch revert: the first seal: "
                       + "; ".join(problems))
    cite2 = _lab_record(root, "seal-b.txt", _seal_record(_SEALED, _PRIOR))
    b = _pin_commit(root, _pin_line(_PRIOR),
                    "revert the batch: re-seal to the prior value\n\n"
                    f"Verdict: pass ({cite2})",
                    _pin_row(f"reverted to {_PRIOR}"))
    _accepted(b, problems)
    if problems:
        return False, "RED  pin batch revert: " + "; ".join(problems)
    return True, ("ok  pin batch revert: the prior value re-sealed with a "
                  "fresh row and record, both accepted with the CI-defer "
                  "skip")


def _pin_forgery_limit(root: Path) -> tuple[bool, str]:
    """The pinned honesty limit: a planted record (marker plus slot, never
    written by any tool) passes every local lane. Only CI's relink and a
    reviewer attest that a verdict produced the value."""
    _lab_pin(root)
    cite = _lab_record(
        root, "planted-note.txt",
        "PASS: relinked DOL is byte-identical to the original loaded "
        "image\nbuild sha1 " + _SEALED + "\n")
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"planted evidence\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    problems = []
    _accepted(r, problems)
    if problems:
        return False, ("RED  pin forgery limit: a planted record must pass "
                       "locally, no local lane attests provenance: "
                       + "; ".join(problems))
    return True, ("ok  pin forgery limit: a planted record passes locally "
                  "with the CI-defer skip; attestation stays with CI and "
                  "reviewers")


def _pin_branch_commit(root: Path) -> subprocess.CompletedProcess:
    """An accepted pin commit on a side branch: the branch author's own
    machine, record present. The returned commit is the lab's visible
    acceptance: land's own replay swallows the commit hook's stdout
    into land, so this is where a land-replay lab can see the skip."""
    cite = _lab_record(root, "seal-side.txt", _seal_record(_PRIOR, _SEALED))
    _git(root, "checkout", "-q", "-b", "side")
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"seal side pin\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    assert r.returncode == 0, r.stderr
    return r


def _main_moves_ahead(root: Path) -> None:
    """Main advances after the record was written, with a future committer
    date: the record postdates the pin it replaces but not this HEAD."""
    (root / "later.txt").write_text("main moved on\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    env = _clean_env()
    env["GIT_AUTHOR_DATE"] = env["GIT_COMMITTER_DATE"] = "2026-12-01T00:00:00"
    r = subprocess.run(["git", "commit", "-m", "main moves ahead"],
                       cwd=str(root), capture_output=True, text=True,
                       check=False, env=env, encoding="utf-8", errors="replace")
    assert r.returncode == 0, r.stderr
    _git(root, "update-ref", "refs/remotes/origin/main", _head(root))


def _pin_merge(root: Path) -> tuple[bool, str]:
    """The merge probe: a merge commit carries the branch's pin in its
    first-parent diff, and the branch's appended DECISIONS row must read
    as an added line for the merge."""
    _lab_pin(root)
    side = _pin_branch_commit(root)
    _git(root, "checkout", "-q", "main")
    _main_moves_ahead(root)
    m = _git(root, "merge", "--no-ff", "-m",
             "merge side: carries the pin\n\nVerdict: pass "
             "(.verify/seal-side.txt)", "side")
    problems = []
    if "deferring the verdict to CI" not in side.stderr:
        problems.append("the branch pin acceptance printed no CI-defer "
                        "skip marker")
    if m.returncode != 0:
        problems.append(f"the merge was refused: {_tail(m)}")
    else:
        if "deferring the verdict to CI" not in m.stdout + m.stderr:
            problems.append("the merge acceptance printed no CI-defer "
                            "skip marker")
        if len(_git(root, "rev-list", "--parents", "-n", "1",
                    "HEAD").stdout.split()) < 3:
            problems.append("HEAD is not a merge commit")
        shown = _git(root, "diff", "--name-only", "HEAD^1", "HEAD").stdout
        if _PIN_PATH not in shown:
            problems.append("the merge commit does not stage the pin")
    if problems:
        return False, "RED  pin merge: " + "; ".join(problems)
    return True, ("ok  pin merge: the merge moved the pin with the "
                  "branch's row and record")


def _pin_land_replay(root: Path) -> tuple[bool, str]:
    """The land probe for the recency rule: the pick's record was written
    before main advanced. The recency base is the commit that wrote the
    pin being replaced, not HEAD's own commit time; with no pin in HEAD's
    history the leg is vacuous."""
    _lab_pin(root)
    side = _pin_branch_commit(root)
    _git(root, "checkout", "-q", "main")
    _main_moves_ahead(root)
    lr = _tool(root, "land", "side")
    problems = []
    if "deferring the verdict to CI" not in side.stderr:
        problems.append("the branch pin acceptance printed no CI-defer "
                        "skip marker")
    if lr.returncode != 0:
        problems.append(f"land refused the replayed pin pick: {_tail(lr)}")
    else:
        head_pin = _git(root, "show", f"HEAD:{_PIN_PATH}").stdout
        if _SEALED not in head_pin:
            problems.append("HEAD's pin is not the replayed value")
    if problems:
        return False, "RED  pin land replay: " + "; ".join(problems)
    return True, ("ok  pin land replay: the record postdates the pin it "
                  "replaces; the later HEAD does not disqualify it")


def _pin_substring_trap(root: Path) -> tuple[bool, str]:
    """The case that forces the positional-slot rule to discriminate end
    to end: a well-formed hand pin that is no dead value, a fresh naming
    row, and a dol_check-format record that mentions the staged value
    only inside its orig sha1 slot, the build sha1 slot naming a
    different (sealed) value. The evidence lane must refuse naming the
    staged value; substring matching would have accepted it."""
    _lab_pin(root)
    cite = _lab_record(root, "dol-check-lab.txt",
                       _dolcheck_record(_SEALED, orig_sha=_HAND_PIN))
    r = _pin_commit(root, _pin_line(_HAND_PIN),
                    f"pin the orig-slot value\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_HAND_PIN}"))
    problems = []
    _refused(r, problems, _HAND_PIN, "names that value",
             "no .verify/ record on this machine names it")
    if problems:
        return False, "RED  pin substring trap: " + "; ".join(problems)
    return True, ("ok  pin substring trap: a value named only in the "
                  "record's orig slot is refused by the evidence lane")


def _pin_dead_value_co_staged(root: Path) -> tuple[bool, str]:
    """The dead-value set does not follow the commit: co-staging a
    config.yml whose hash row names a different value must not steer the
    class-L refusal away from the original DOL's own sha (the union
    carries worktree.DUMP_SHA; a build-less host's pass path never
    reaches configure, so this hook leg is the only refusal before CI)."""
    _lab_pin(root)
    cite = _lab_record(root, "dol-check-lab.txt", _dolcheck_record(_DUMP_SHA))
    (root / "config/GFEE01/config.yml").write_text(f"hash: {_SEALED}\n", encoding="utf-8", newline="")
    (root / _PIN_PATH).write_text(_pin_line(_DUMP_SHA), encoding="utf-8", newline="")
    with (root / "DECISIONS.tsv").open("a", encoding="utf-8", newline="") as f:
        f.write(_pin_row(f"sealed {_DUMP_SHA}"))
    _git(root, "add", "--", "DECISIONS.tsv", _PIN_PATH,
         "config/GFEE01/config.yml")
    r = _git(root, "commit", "-m",
             "pin the orig sha while co-staging a steered hash row\n\n"
             f"Verdict: pass ({cite})")
    problems = []
    _refused(r, problems, "original DOL file's own sha")
    if problems:
        return False, "RED  pin dead value co-staged: " + "; ".join(problems)
    return True, ("ok  pin dead value co-staged: the dump sha stays dead "
                  "while the staged hash row names another value")


def _pin_merge_no_row(root: Path) -> tuple[bool, str]:
    """The refusal side of the merge interaction: a branch moved the pin
    with no DECISIONS row at all (its machine ran no hook: the
    per-clone-hooks residual), and main's merge commit staging that pin
    is refused for the missing naming row."""
    _lab_pin(root)
    _lab_record(root, "seal-side.txt", _seal_record(_PRIOR, _SEALED))
    _git(root, "checkout", "-q", "-b", "side")
    # --no-verify reproduces the residual class being probed: a pin move
    # that can only be judged as the merge stages it.
    (root / _PIN_PATH).write_text(_pin_line(_SEALED), encoding="utf-8", newline="")
    _git(root, "add", "--", _PIN_PATH)
    s = _git(root, "commit", "-q", "--no-verify",
             "-m", "side re-pins with no row")
    assert s.returncode == 0, s.stderr
    _git(root, "checkout", "-q", "main")
    before = _head(root)
    m = _git(root, "merge", "--no-ff", "-m",
             "merge side: the pin move with no row\n\nVerdict: pass "
             "(.verify/seal-side.txt)", "side")
    problems = []
    _refused(m, problems, "adds no DECISIONS row", _SEALED)
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    if problems:
        return False, "RED  pin merge no row: " + "; ".join(problems)
    return True, ("ok  pin merge no row: the merge commit refused; a "
                  "branch pin move no row names cannot enter main")


def _pin_base_time_probe(root: Path) -> int | None:
    """The hook's recency base computed out of band: no trailer exposes
    it, and this case is about the log query's writer, not about an
    acceptance."""
    r = subprocess.run(
        [sys.executable, "-c",
         "from pathlib import Path\n"
         "from tools.fe9.commits import _pin_base_time\n"
         "base = _pin_base_time(Path.cwd())\n"
         "print('' if base is None else base)"],
        cwd=str(root), capture_output=True, text=True, check=False,
        env=_env(), encoding="utf-8", errors="replace")
    assert r.returncode == 0, r.stderr
    return int(r.stdout.strip()) if r.stdout.strip() else None


def _pin_base_time_full_history(root: Path) -> tuple[bool, str]:
    """The recency base names the commit that last wrote the pin into
    HEAD's history, and default history simplification hides a TREESAME
    merge: main writes the pin, the branch re-pins it, the merge takes
    the branch value (TREESAME to the branch side), and the plain query
    names the branch write while the merge is the last writer into HEAD.
    Live measurement in the main checkout: the plain query named
    e08462c8 at ct 1791940327 while --full-history named merge
    206597d7 at ct 1791940641. The base the hook compares against must
    be the merge's."""
    _lab_pin(root)
    cite_main = _lab_record(root, "seal-lab.txt",
                            _seal_record(_PRIOR, _SEALED))
    w = _pin_commit(root, _pin_line(_SEALED),
                    f"main writes the pin\n\nVerdict: pass ({cite_main})",
                    _pin_row(f"sealed {_SEALED}"))
    if w.returncode != 0:
        return False, ("RED  pin base-time full-history: main's pin write "
                       "refused: " + _tail(w))
    cite_side = _lab_record(root, "seal-side.txt",
                            _seal_record(_SEALED, _HAND_PIN))
    _git(root, "checkout", "-q", "-b", "side")
    s = _pin_commit(root, _pin_line(_HAND_PIN),
                    f"side re-pins\n\nVerdict: pass ({cite_side})",
                    _pin_row(f"sealed {_HAND_PIN}"))
    if s.returncode != 0:
        return False, ("RED  pin base-time full-history: side's re-pin "
                       "refused: " + _tail(s))
    side_ct = int(_git(root, "log", "-1", "--format=%ct", "HEAD").stdout)
    _git(root, "checkout", "-q", "main")
    time.sleep(1.1)
    m = _git(root, "merge", "--no-ff", "-m",
             "merge side: takes the branch pin with its row\n\n"
             "Verdict: pass (.verify/seal-side.txt)", "side")
    if m.returncode != 0:
        return False, ("RED  pin base-time full-history: the merge "
                       "refused: " + _tail(m))
    merge_ct = int(_git(root, "log", "-1", "--format=%ct", "HEAD").stdout)
    _main_moves_ahead(root)
    got = _pin_base_time_probe(root)
    if got != merge_ct:
        return False, (f"RED  pin base-time full-history: the pin-path log "
                       f"names ct {got}, not the merge's {merge_ct} (the "
                       f"branch write sat at {side_ct}): the default "
                       "simplification hid the TREESAME merge")
    return True, ("ok  pin base-time full-history: --full-history names "
                  "the merge that last wrote the pin into HEAD")


def corpus(root: Path) -> int:
    """Replay the lane/branch guard over main's non-merge build-input
    commits since 2026-11-18. Every lane token a message names must
    canonicalize to an existing fleet/<lane> branch, and the guard must
    accept the message on that branch: 0 refusals."""
    r = _git(root, "log", "--no-merges", "--since=2026-11-18",
             "--format=%H%x1f%B%x1e", "main", "--", "src", "include",
             "config/GFEE01", "configure.py")
    if r.returncode != 0:
        print("lane corpus: git log failed: "
              f"{(r.stderr or r.stdout).strip()[:200]}", file=sys.stderr)
        return 1
    records = [rec.strip("\n") for rec in r.stdout.split("\x1e") if rec.strip()]
    branches = _git(root, "for-each-ref", "--format=%(refname:short)",
                    "refs/heads/fleet").stdout.splitlines()
    lane_branches = {commits.lane_name(b.split("/", 1)[1]): b
                     for b in branches if b.startswith("fleet/")}
    refusals = []
    named = mentions = 0
    for rec in records:
        sha, _, message = rec.partition("\x1f")
        lanes = commits.lane_names(message)
        if lanes:
            named += 1
        for token in lanes:
            mentions += 1
            lane = commits.lane_name(token)
            branch = lane_branches.get(lane)
            if branch is None:
                refusals.append((sha[:8], token,
                                 f"names no fleet/{lane} branch"))
                continue
            err = commits.lane_branch_error(message, branch)
            if err:
                refusals.append((sha[:8], token, err.splitlines()[0]))
    lines = [f"REFUSE {sha} lane {token!r}: {why}"
             for sha, token, why in refusals[:20]]
    lines.append(f"lane corpus (since 2026-11-18, main): {len(records)} "
                 f"non-merge build-input commits, {named} naming a lane, "
                 f"{mentions} lane mentions, {len(refusals)} refusals")
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = root / ".verify" / f"lane-corpus-{ts}.txt"
    ev.parent.mkdir(parents=True, exist_ok=True)
    ev.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print("\n".join(lines))
    print(f"lane corpus evidence: {ev.relative_to(root)}")
    return 0 if not refusals else 1


def _docs_docgen_refused(root: Path) -> tuple[bool, str]:
    path = root / "COORDINATION.md"
    original = path.open(encoding="utf-8", newline="").read()
    path.write_text(
        original + "\n| Claimant | Branch | Area | Status |\n"
        "|---|---|---|---|\n"
        "| X-1 | b | a | In progress |\n"
        "| X-1 | b | a | Ended |\n",
        encoding="utf-8", newline="")
    _git(root, "add", "--", "COORDINATION.md")
    before = _head(root)
    r = _git(root, "commit", "-m", "docs: duplicate claim key")
    out = r.stdout + r.stderr
    problems = []
    if r.returncode == 0:
        problems.append("the docs-only commit was allowed")
    if "X-1" not in out or "claim table" not in out:
        problems.append("refusal does not name the duplicate claim key")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    if problems:
        return False, "RED  docs docgen: " + "; ".join(problems)
    path.write_text(
        original + "\n| Claimant | Branch | Area | Status |\n"
        "|---|---|---|---|\n"
        "| X-1 | b | a | Ended |\n",
        encoding="utf-8", newline="")
    _git(root, "add", "--", "COORDINATION.md")
    ok = _git(root, "commit", "-m", "docs: one row per claim key")
    if ok.returncode != 0:
        return False, ("RED  docs docgen: repaired docs-only commit "
                       "refused: " + _tail(ok))
    return True, ("ok  docs docgen: a docs-only commit with a duplicated "
                  "claim key is refused naming the key; repaired it commits")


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
        ("lane-refused-main", _lane_refused_main, ()),
        ("lane-refused-wrong-branch", _lane_refused_wrong_branch, ()),
        ("lane-accepted-branch", _lane_accepted_branch, ()),
        ("lane-merge-exempt", _lane_merge_exempt, ()),
        ("lane-merge-post-amend", _lane_merge_post_amend, ()),
        ("lane-cite-coord-exempt", _lane_cite_coord_exempt, ()),
        ("lane-docs-only-exempt", _lane_docs_only_exempt, ()),
        ("pin-pass-unbound", _pin_pass_unbound, ()),
        ("pin-pass-bound-seal", _pin_pass_bound_seal, ()),
        ("pin-pass-bound-dolcheck", _pin_pass_bound_dolcheck, ()),
        ("pin-zero", _pin_zero, ()),
        ("pin-wip", _pin_wip, ()),
        ("pin-no-new-row", _pin_no_new_row, ()),
        ("pin-malformed", _pin_malformed, ()),
        ("pin-cite-latest", _pin_cite_latest, ()),
        ("pin-gate-dir", _pin_gate_dir, ()),
        ("pin-shadowing", _pin_shadowing, ()),
        ("pin-dead-value", _pin_dead_value, ()),
        ("pin-batch-revert", _pin_batch_revert, ()),
        ("pin-forgery-limit", _pin_forgery_limit, ()),
        ("pin-merge", _pin_merge, ()),
        ("pin-land-replay", _pin_land_replay, ()),
        ("pin-substring-trap", _pin_substring_trap, ()),
        ("pin-dead-value-co-staged", _pin_dead_value_co_staged, ()),
        ("pin-merge-no-row", _pin_merge_no_row, ()),
        ("pin-base-time-full-history", _pin_base_time_full_history, ()),
        ("proc-git-hook-env", _proc_git_hook_env, ()),
        ("docs-docgen-refused", _docs_docgen_refused, ()),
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
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"commit-fixtures evidence: {ev.relative_to(_REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("commit_fixtures", __doc__.splitlines()[0])
    ap.add_argument("--corpus", action="store_true",
                    help="replay the lane guard over the real history corpus")
    args = ap.parse_args(argv)
    return corpus(_REPO) if args.corpus else run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
