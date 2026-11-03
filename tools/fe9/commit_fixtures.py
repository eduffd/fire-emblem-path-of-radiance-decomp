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

The pin lab: a commit that moves config/GFEE01/build.sha1 is refused for
a grammatical hand sha whose cited record names a different value (the
fleet/issue85 1ddef61 replay), for the dead values (40 zeros; the dump
sha from config.yml's hash row), for a wip move, for adding no naming
DECISIONS row, for a malformed line, and for citing .verify/latest.txt or
a gate verdict.txt alone. It is accepted for a seal or dol_check record
naming the staged value, for a gate dir cited through lane-2.txt, when a
newer non-binding record must not shadow an older binding one, for a
batch revert, for a merge carrying a branch's pin, and for a land replay
whose record postdates the pin it replaces but not the HEAD that advanced.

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
    (root / ".gitignore").write_text(".verify/\n")
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "config/GFEE01/config.yml").write_text(f"hash: {_DUMP_SHA}\n")
    if seeded:
        with (root / "DECISIONS.tsv").open("a") as f:
            f.write(seeded)
    r = _commit(root, "lab setup\n\nVerdict: pass (.verify/lab-setup.txt)")
    assert r.returncode == 0, r.stderr
    time.sleep(1.1)
    return root


def _lab_record(root: Path, name: str, text: str) -> str:
    """A machine-local .verify/ record; returns the trailer cite path."""
    p = root / ".verify" / name
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text)
    return ".verify/" + name


def _pin_row(what: str) -> str:
    return f"2026-11-03 lab pin\t{what}\tevidence\tdone\n"


def _pin_commit(root: Path, sha_text: str, trailer: str,
                row: str | None = None) -> subprocess.CompletedProcess:
    """Stage the pin (and one appended row when given) by path, never with
    git add -A. A refusal leaves the staged content for the case's next
    attempt; the hook verdict rides git's streams."""
    (root / _PIN_PATH).write_text(sha_text)
    if row is not None:
        with (root / "DECISIONS.tsv").open("a") as f:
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
    if r.returncode == 0:
        return True, "ok  pin pass bound (seal record): accepted"
    return False, f"RED  pin pass bound (seal record): {_tail(r)}"


def _pin_pass_bound_dolcheck(root: Path) -> tuple[bool, str]:
    """The slot regex must bind dol_check's own wording, marker and build
    sha1 in one line."""
    _lab_pin(root)
    cite = _lab_record(root, "dol-check-lab.txt", _dolcheck_record(_SEALED))
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"seal via a dol_check record\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    if r.returncode == 0:
        return True, "ok  pin pass bound (dol_check record): accepted"
    return False, f"RED  pin pass bound (dol_check record): {_tail(r)}"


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
    _lab_pin(root)
    before = _head(root)
    r = _pin_commit(root, _pin_line(_HAND_PIN),
                    "scratch the pin\n\nVerdict: wip (lab pin scratch)",
                    _pin_row(f"sealed {_HAND_PIN}"))
    problems = []
    _refused(r, problems, "wip cannot move")
    if _head(root) != before:
        problems.append("HEAD moved despite the refusal")
    if problems:
        return False, "RED  pin wip: " + "; ".join(problems)
    return True, "ok  pin wip: a wip trailer cannot move the seal"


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
        "lane 2: relink identity\nverdict: PASS\n" + _dolcheck_record(_SEALED))
    (root / ".verify/gate-lab/verdict.txt").write_text(
        "VERDICT: PASS\nlane summary\n")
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
    if r2.returncode != 0:
        return False, ("RED  pin gate dir: the dir citation was refused: "
                       + _tail(r2))
    return True, ("ok  pin gate dir: verdict.txt alone refused with "
                  "lane-2.txt named; the dir citation accepted")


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
    if r.returncode != 0:
        return False, ("RED  pin shadowing: the newer non-binding record "
                       f"shadowed the binding one: {_tail(r)}")
    return True, ("ok  pin shadowing: best-by-mtime sees only records that "
                  "name the value")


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
    if a.returncode != 0:
        return False, ("RED  pin batch revert: the first seal was refused: "
                       + _tail(a))
    cite2 = _lab_record(root, "seal-b.txt", _seal_record(_SEALED, _PRIOR))
    b = _pin_commit(root, _pin_line(_PRIOR),
                    "revert the batch: re-seal to the prior value\n\n"
                    f"Verdict: pass ({cite2})",
                    _pin_row(f"reverted to {_PRIOR}"))
    if b.returncode != 0:
        return False, f"RED  pin batch revert: {_tail(b)}"
    return True, ("ok  pin batch revert: the prior value re-sealed with a "
                  "fresh row and record")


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
    if r.returncode != 0:
        return False, ("RED  pin forgery limit: the planted record was "
                       "refused, but no local lane can attest provenance: "
                       + _tail(r))
    return True, ("ok  pin forgery limit: a planted record passes locally; "
                  "attestation stays with CI and reviewers")


def _pin_branch_commit(root: Path) -> None:
    """An accepted pin commit on a side branch: the branch author's own
    machine, record present."""
    cite = _lab_record(root, "seal-side.txt", _seal_record(_PRIOR, _SEALED))
    _git(root, "checkout", "-q", "-b", "side")
    r = _pin_commit(root, _pin_line(_SEALED),
                    f"seal side pin\n\nVerdict: pass ({cite})",
                    _pin_row(f"sealed {_SEALED}"))
    assert r.returncode == 0, r.stderr


def _main_moves_ahead(root: Path) -> None:
    """Main advances after the record was written, with a future committer
    date: the record postdates the pin it replaces but not this HEAD."""
    (root / "later.txt").write_text("main moved on\n")
    _git(root, "add", "-A")
    env = _clean_env()
    env["GIT_AUTHOR_DATE"] = env["GIT_COMMITTER_DATE"] = "2026-12-01T00:00:00"
    r = subprocess.run(["git", "commit", "-m", "main moves ahead"],
                       cwd=str(root), capture_output=True, text=True,
                       check=False, env=env)
    assert r.returncode == 0, r.stderr
    _git(root, "update-ref", "refs/remotes/origin/main", _head(root))


def _pin_merge(root: Path) -> tuple[bool, str]:
    """The merge probe: a merge commit carries the branch's pin in its
    first-parent diff, and the branch's appended DECISIONS row must read
    as an added line for the merge."""
    _lab_pin(root)
    _pin_branch_commit(root)
    _git(root, "checkout", "-q", "main")
    _main_moves_ahead(root)
    m = _git(root, "merge", "--no-ff", "-m",
             "merge side: carries the pin\n\nVerdict: pass "
             "(.verify/seal-side.txt)", "side")
    problems = []
    if m.returncode != 0:
        problems.append(f"the merge was refused: {_tail(m)}")
    else:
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
    _pin_branch_commit(root)
    _git(root, "checkout", "-q", "main")
    _main_moves_ahead(root)
    lr = _tool(root, "land", "side")
    problems = []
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
