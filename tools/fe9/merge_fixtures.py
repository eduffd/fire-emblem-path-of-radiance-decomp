"""The merge lab: a throwaway repo proves the DECISIONS merge driver.

Two directions, both against the real driver and hooks. Merging the branch
into main runs the pre-commit hook; merging main into the branch runs the
post-merge hook and amends. A control case resolves the same merge by hand
(union of both sides, no driver) and must show a mispointed citation.

The lab writes synthetic DECISIONS rows, so its "row N" strings name lab
rows, not this log; citation_errors skips `*_fixtures.py` for that reason.

The issue #67 case replays the lab's own _lab_run spawn sequence under a
synthetic hook env: GIT_DIR/GIT_WORK_TREE aimed at a throwaway victim
repo standing in for the live worktree a commit hook would export. The
victim's HEAD, refs, and .git/config bytes must never move and the lab
repo must still be built. Red when _lab_run stops scrubbing the child
env.

The eol case runs merge_fix on a CRLF lab: the shifted citation lands
with the citer's own line endings (issue #150: a text-mode read flipped
the store to LF on rewrite).

The driver-eol case runs a real merge through the installed driver on a
CRLF lab: the merged log must keep the store's CRLF (issue #152: the
driver's write joined with a literal LF, flipping every row of the
store), and every file the merge writes keeps its own endings.

The separator case appends a row whose why field carries U+2028 and runs
both merge directions through the installed driver: the merged log must
keep the row intact (issue #156: the driver's splitlines() row model
fragmented it while the store's parser splits on "\n" only, shifting
every later "row N = line N").

Usage: python3 -m tools.fe9.merge_fixtures
"""
import os
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli
from tools.fe9.decisions import (DECISIONS, MergeState, citation_errors,
                                 field_errors, load, merge_fix,
                                 self_citation_errors)

_LAB_HEADER = "what\twhy\tevidence\tresult"
_REPO = Path(__file__).resolve().parents[2]


def _lab_row(date: str, what: str, why: str) -> str:
    return f"{date} {what}\t{why}\tevidence\tdone"


def _clean_env() -> dict[str, str]:
    # a commit in a linked worktree exports GIT_DIR/GIT_WORK_TREE into the
    # hook env; the lab's throwaway repos must not inherit them (issue
    # #67, DECISIONS row 476)
    return {k: v for k, v in os.environ.items()
            if not k.startswith("GIT_")}


def _lab_run(root: Path, *args: str) -> subprocess.CompletedProcess:
    return subprocess.run(["git", *args], cwd=str(root), capture_output=True,
                          text=True, check=False, env=_clean_env(), encoding="utf-8", errors="replace")


def _lab_repo(tmp: Path) -> Path:
    """Base rows 2-4; side appends rows 5-6 (row 6 cites row 5); main
    appends its own row 5. Both sides cite row 5 from their own doc."""
    root = tmp / "repo"
    root.mkdir()
    (root / "docs").mkdir()
    (root / DECISIONS).write_text("\n".join([
        _LAB_HEADER,
        _lab_row("2026-10-01", "fn_80001000 landed", "base two"),
        _lab_row("2026-10-02", "fn_80002000 landed", "base three"),
        _lab_row("2026-10-03", "fn_80003000 landed", "base four"),
    ]) + "\n", encoding="utf-8", newline="")
    (root / "docs" / "a.md").write_text("See row 4 for the fn_80003000 recipe.\n", encoding="utf-8", newline="")
    (root / ".gitattributes").write_text("DECISIONS.tsv merge=decisions\n", encoding="utf-8", newline="")
    # The merge hook runs the park join (decisions.merge_hook ->
    # parkjoin.merge_errors), and parkjoin.snapshot reads the tree's
    # park-state inputs, so a lab without them raises FileNotFoundError
    # mid-merge. An empty splits file and an empty libs list hand the join
    # a tree that carries no park state, so it reconciles to nothing and
    # the citation-shift lanes stay the subject of the test.
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "config/GFEE01/splits.txt").write_text("", encoding="utf-8", newline="")
    (root / "configure.py").write_text("libs = []\n", encoding="utf-8", newline="")
    _lab_run(root, "init", "-q", "-b", "main")
    _lab_run(root, "config", "user.email", "lab@example.invalid")
    _lab_run(root, "config", "user.name", "merge lab")
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "base")
    _lab_run(root, "checkout", "-qb", "side")
    with (root / DECISIONS).open("a", encoding="utf-8", newline="") as f:
        f.write(_lab_row("2026-10-21", "fn_8000AAAA landed", "side five"))
        f.write("\n")
        f.write(_lab_row("2026-10-21", "fn_8000CCCC landed",
                         "row 5's recipe for fn_8000AAAA"))
        f.write("\n")
    (root / "docs" / "side.md").write_text(
        "See row 5 for the fn_8000AAAA recipe.\n", encoding="utf-8", newline="")
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "side rows")
    _lab_run(root, "checkout", "-q", "main")
    with (root / DECISIONS).open("a", encoding="utf-8", newline="") as f:
        f.write(_lab_row("2026-10-21", "fn_8000BBBB landed", "main five"))
        f.write("\n")
    (root / "docs" / "main.md").write_text(
        "See row 5 for the fn_8000BBBB recipe.\n", encoding="utf-8", newline="")
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "main row")
    return root


def _lab_state(root: Path) -> tuple[str, tuple[str, ...], bytes]:
    """What a lane must leave alone in a repo outside its own temp dir:
    HEAD, the ref list, and the raw .git/config bytes."""
    r = _lab_run(root, "rev-parse", "HEAD")
    head = r.stdout.strip() if r.returncode == 0 else "<no HEAD>"
    refs = tuple(sorted(_lab_run(root, "show-ref").stdout.splitlines()))
    return head, refs, (root / ".git" / "config").read_bytes()


def _state_diff(before: tuple, after: tuple) -> list[str]:
    problems = []
    if before[0] != after[0]:
        problems.append(f"HEAD moved {before[0][:12]} -> {after[0][:12]}")
    gained = sorted(set(after[1]) - set(before[1]))
    lost = sorted(set(before[1]) - set(after[1]))
    if gained:
        problems.append(f"refs gained {gained}")
    if lost:
        problems.append(f"refs lost {lost}")
    if before[2] != after[2]:
        problems.append(".git/config rewritten "
                        f"({len(before[2])} -> {len(after[2])} bytes)")
    return problems


def _hostile_case() -> tuple[bool, str]:
    """issue #67 regression: replay _lab_repo (the lab's init/config/commit
    spawn sequence) while the process carries the env a linked-worktree
    commit hook exports — GIT_DIR/GIT_WORK_TREE aimed at a throwaway victim
    repo standing in for the live worktree. Red when _lab_run stops
    scrubbing: the lab's commits then land on the victim's branch and the
    lab repo never gets its own refs."""
    tmp = Path(tempfile.mkdtemp(prefix="fe9-merge-lab-victim-"))
    try:
        victim = tmp / "victim"
        victim.mkdir()
        _lab_run(victim, "init", "-q", "-b", "main")
        _lab_run(victim, "config", "user.email", "victim@example.invalid")
        _lab_run(victim, "config", "user.name", "victim")
        (victim / "work").write_text("live worktree state\n", encoding="utf-8", newline="")
        _lab_run(victim, "add", "-A")
        _lab_run(victim, "commit", "-qm", "victim work")
        before = _lab_state(victim)
        hook = {"GIT_DIR": str(victim / ".git"),
                "GIT_WORK_TREE": str(victim)}
        saved = {k: os.environ.get(k) for k in hook}
        os.environ.update(hook)
        try:
            root = _lab_repo(tmp)
        finally:
            for k, v in saved.items():
                if v is None:
                    os.environ.pop(k, None)
                else:
                    os.environ[k] = v
        problems = _state_diff(before, _lab_state(victim))
        if not (root / ".git").is_dir():
            problems.append("lab repo never initialized under the hook env")
        else:
            for b in ("main", "side"):
                if _lab_run(root, "rev-parse", "--verify", "-q", b).returncode:
                    problems.append(f"lab repo missing branch {b}")
        if problems:
            return False, "RED  hook-env replay (issue #67): " + "; ".join(problems)
        return True, ("ok  hook-env replay (issue #67): victim HEAD/refs/"
                      "config byte-stable through _lab_repo under exported "
                      "GIT_DIR/GIT_WORK_TREE; lab main and side built")
    finally:
        shutil.rmtree(tmp, ignore_errors=True)


def _lab_install(tmp: Path, root: Path) -> None:
    """Install the real driver and hooks, pointed at this checkout."""
    driver = tmp / "driver.sh"
    driver.write_text(f'#!/bin/sh\nexec env PYTHONPATH="{_REPO}" '
                      f'"{sys.executable}" -m tools.fe9.decisions '
                      f'merge-driver "$@"\n', encoding="utf-8", newline="")
    driver.chmod(0o755)
    hooks = tmp / "hooks"
    hooks.mkdir(exist_ok=True)
    for name, entry in (("pre-commit", "merge-hook"),
                        ("post-merge", "merge-post")):
        h = hooks / name
        h.write_text(f'#!/bin/sh\nexec env PYTHONPATH="{_REPO}" '
                     f'"{sys.executable}" -m tools.fe9.decisions '
                     f'{entry}\n', encoding="utf-8", newline="")
        h.chmod(0o755)
    _lab_run(root, "config", "merge.decisions.driver",
             f"{driver.as_posix()} %O %A %B %L %P")
    _lab_run(root, "config", "core.hooksPath", hooks.as_posix())


def _lab_errors(root: Path) -> list[str]:
    rows = load(root)
    return citation_errors(root, rows) + self_citation_errors(rows)


def _lab_merged(root: Path, label: str) -> str:
    """Assert the merged tree: trunk row first, side rows after, side
    citations shifted, and the commit clean."""
    rows = load(root)
    texts = [r.text for r in rows]
    want = [("fn_8000BBBB", 5), ("fn_8000AAAA", 6), ("fn_8000CCCC", 7)]
    for unit, line in want:
        assert unit in texts[line - 2], (
            f"{label}: line {line} is {texts[line - 2][:60]!r}, want {unit}")
    assert "row 6's recipe" in texts[5], f"{label}: row 7 cites {texts[5][:80]!r}"
    side = (root / "docs" / "side.md").open(encoding="utf-8", newline="").read()
    assert "row 6" in side and "fn_8000AAAA" in side, f"{label}: {side!r}"
    assert "row 5" in (root / "docs" / "main.md").open(encoding="utf-8", newline="").read(), label
    dirty = _lab_run(root, "status", "--porcelain").stdout.strip()
    assert not dirty, f"{label}: merge left uncommitted changes: {dirty}"
    errs = _lab_errors(root)
    assert not errs, f"{label}: {errs[0]}"
    return (f"{label}: trunk row 5, side rows 6-7, row 7 cites row 6, "
            f"docs/side.md -> row 6")


def _crlf_case(tmp: Path) -> tuple[bool, str]:
    """merge_fix keeps a CRLF citer's line endings (issue #150).

    The moved side's blob comes through proc.git, which captures bytes and
    decodes (subprocess has no newline kwarg), and the working-tree read
    is byte-exact, so the shifted text lands with the citer's own CRLF
    instead of flipping it to LF. The lab's DECISIONS stays CRLF too:
    merge_fix never writes the log. The driver's own write is not this
    case's subject - _crlf_driver_case below byte-asserts it (issue
    #152)."""
    root = _lab_repo(tmp)
    _lab_run(root, "checkout", "-q", "side")
    for rel in (DECISIONS, "docs/side.md"):
        p = root / rel
        p.write_bytes(p.read_bytes().replace(b"\n", b"\r\n"))
    _lab_run(root, "add", "-A")
    _lab_run(root, "commit", "-qm", "crlf side")
    base = _lab_run(root, "merge-base", "main", "side").stdout.strip()
    # trunk=main (its rows prefix the merged log), moved=side: side's
    # rows land after main's, so its citations shift by +1 (row 5 -> 6)
    st = MergeState(base, "main", "side", 3, 1, False)
    log_before = (root / DECISIONS).read_bytes()
    rewritten = merge_fix(root, st)
    side = (root / "docs" / "side.md").read_bytes()
    if rewritten != ["docs/side.md"]:
        return False, f"RED  eol: merge_fix rewrote {rewritten}"
    if b"\n" in side.replace(b"\r\n", b""):
        return False, "RED  eol: a bare LF landed in a CRLF citer"
    text = side.decode("utf-8")
    if "row 6" not in text or "row 5" in text:
        return False, f"RED  eol: citation did not shift: {text!r}"
    if (root / DECISIONS).read_bytes() != log_before:
        return False, "RED  eol: merge_fix wrote the log"
    return True, ("ok   eol: merge_fix shifts a CRLF citer's citations "
                  "without flipping its endings (issue #150)")


def _crlf_driver_case(tmp: Path) -> tuple[bool, str]:
    """The merge driver's own write keeps a CRLF store's endings (#152).

    #150 proved the reader side: merge_fix's byte-exact reads land the
    shifted citation with the citer's own line endings. This case runs a
    real git merge through the installed driver on a lab whose
    DECISIONS.tsv is CRLF on both branches, and byte-asserts the merged
    log plus every other file the merge writes. Red while merge_driver
    joins with a literal "\n": every row's ending of the store flips to
    LF on each merge that appends rows."""
    root = _lab_repo(tmp)
    _lab_run(root, "config", "core.autocrlf", "false")
    # A host whose global core.autocrlf is true checked the lab out with
    # CRLF working files against LF blobs; pinning false then makes every
    # file look modified and blocks the branch switch (a failed checkout
    # would silently convert the same branch twice). Restore the tree
    # from the index byte-exact first; on a host without the global
    # setting this is a no-op.
    _lab_run(root, "checkout", "-q", "--", ".")
    # CRLF on both branches: a conversion commit on each side makes the
    # merge's %A/%B blobs CRLF. The merge base stays LF; the driver's
    # eol comes from the working-tree store (%A), not the base. Every
    # git step's rc is checked: a silent failure here poisons the lab.
    for branch in ("side", "main"):
        r = _lab_run(root, "checkout", "-q", branch)
        if r.returncode != 0:
            return False, (f"RED  driver-eol: checkout {branch} failed: "
                           f"{r.stderr[-200:]}")
        p = root / DECISIONS
        p.write_bytes(p.read_bytes().replace(b"\n", b"\r\n"))
        r = _lab_run(root, "add", "-A")
        if r.returncode != 0:
            return False, f"RED  driver-eol: add on {branch} failed: " \
                          f"{r.stderr[-200:]}"
        r = _lab_run(root, "commit", "-qm", f"crlf store on {branch}")
        if r.returncode != 0:
            return False, (f"RED  driver-eol: commit on {branch} failed: "
                           f"{r.stderr[-200:]}")
    _lab_install(tmp, root)
    _lab_run(root, "checkout", "-q", "main")
    # Trunk-only files the merge must not touch. docs/side.md arrives
    # from the moved side (LF there) and the hook's citation shift
    # rewrites it, so its endings are asserted too.
    untouched = {rel: (root / rel).read_bytes()
                 for rel in ("docs/main.md", "docs/a.md")}
    r = _lab_run(root, "merge", "--no-commit", "-m", "crlf driver merge",
                 "side")
    if r.returncode != 0:
        return False, f"RED  driver-eol: merge failed: {r.stderr[-300:]}"
    r = _lab_run(root, "commit", "-m", "crlf driver merge")
    if r.returncode != 0:
        return False, f"RED  driver-eol: commit failed: {r.stderr[-300:]}"
    data = (root / DECISIONS).read_bytes()
    bare = data.replace(b"\r\n", b"")
    if b"\n" in bare:
        return False, ("RED  driver-eol: tools/fe9/decisions.py "
                       "merge-driver write joined with a literal LF on a "
                       "CRLF store (issue #152): the merged log carries "
                       f"{bare.count(b'\n')} bare LF and "
                       f"{data.count(b'\r\n')} CRLF - join with the "
                       "store's eol")
    if data.count(b"\r\n") != 7:
        return False, ("RED  driver-eol: the merged log is not the 7 CRLF "
                       "lines (header + 6 rows) the lab expects: "
                       f"{data.count(b'\r\n')} CRLF")
    try:
        _lab_merged(root, "driver-eol")
    except AssertionError as e:
        return False, f"RED  {e}"
    # Every file the merge writes keeps its own eol: the hook's citation
    # shift must not flip the moved side's LF docs the other way, and the
    # trunk-only docs must not move at all.
    side = (root / "docs" / "side.md").read_bytes()
    if b"\r\n" in side:
        return False, ("RED  driver-eol: docs/side.md flipped LF -> CRLF "
                       "in the hook's citation shift - another writer "
                       "flips endings (issue #152 class)")
    for rel, before in untouched.items():
        if (root / rel).read_bytes() != before:
            return False, f"RED  driver-eol: the merge rewrote {rel}"
    return True, ("ok   driver-eol: a real merge through the driver keeps "
                  "a CRLF store (issue #152): merged log pure CRLF, rows "
                  "and citations intact, docs/side.md stays LF, trunk "
                  "docs byte-unchanged")


def _separator_direction(root: Path, label: str,
                         into_main: bool) -> str | None:
    """One direction of the separator case: run the merge, assert the
    merged store. Returns the first problem, or None for the intact log."""
    if into_main:
        r = _lab_run(root, "merge", "--no-commit", "-m", "m", "side")
        if r.returncode != 0:
            return f"{label}: merge failed: {r.stderr[-300:]}"
        r = _lab_run(root, "commit", "-m", "m")
        if r.returncode != 0:
            return (f"{label}: commit failed - the pre-commit hook saw a "
                    f"fragmented log (issue #156): {r.stderr[-300:]}")
    else:
        _lab_run(root, "checkout", "-q", "side")
        r = _lab_run(root, "merge", "-m", "m", "main")
        if r.returncode != 0:
            return f"{label}: merge failed: {r.stderr[-300:]}"
    text = (root / DECISIONS).open(encoding="utf-8", newline="").read()
    phys = text.split("\n")
    if phys and phys[-1] == "":
        phys.pop()
    rows = load(root)
    if len(phys) != 8:
        return (f"{label}: carries {len(phys)} physical lines, want 8 - "
                f"the U+2028 row must stay one line")
    if len(rows) != 7:
        return f"{label}: load() sees {len(rows)} data rows, want 7"
    if "\u2028" not in rows[4].text or len(rows[4].columns) != 4:
        return (f"{label}: line 6 is not the intact U+2028 row: "
                f"{rows[4].text[:80]!r}")
    if "row 7's recipe" not in rows[6].text:
        return (f"{label}: line 8 cites {rows[6].text[:80]!r}, "
                f"want row 7's recipe")
    errs = field_errors(rows)
    if errs:
        return f"{label}: {errs[0]}"
    errs = _lab_errors(root)
    if errs:
        return f"{label}: {errs[0]}"
    side = (root / "docs" / "side.md").open(
        encoding="utf-8", newline="").read()
    if "row 7" not in side:
        return f"{label}: docs/side.md is {side!r}, want a row 7 citation"
    dirty = _lab_run(root, "status", "--porcelain").stdout.strip()
    if dirty:
        return f"{label}: left uncommitted changes: {dirty}"
    return None


def _separator_case(tmp: Path) -> tuple[bool, str]:
    """issue #156 regression: a row carrying U+2028 survives both merges.

    The driver's row model was str.splitlines(), which splits on the
    exotic separators (U+2028, U+2029, \x85, a lone \r) a free-text
    column can legally carry, while the store's parser splits on "\n"
    only. The two models disagreed on such a row: the driver counted its
    fragments as rows, shifted every later row number by the extra
    fragment, and mispointed the citations to the row after the split.
    Both directions run even when one fails, so a red run names every
    fragmented direction - the automatic one is the path the issue calls
    unvalidated. Red while merge_driver splits with splitlines()."""
    # This lab's main carries one more row than the standard lab, so the
    # merged log is 8 physical lines (header + 3 base + BBBB + the U+2028
    # row + the two side rows); _lab_merged's layout does not fit it.
    sep_row = ("2026-10-22 fn_8000DDDD landed\twhy carries "
               "\u2028 separator\tevidence\tdone")
    logs = []
    problems = []
    for label, into_main in (("side-into-main", True),
                             ("main-into-side", False)):
        sub = tmp / label
        sub.mkdir()
        root = _lab_repo(sub)
        _lab_install(sub, root)
        # The U+2028 row rides on main: trunk when merging into main.
        with (root / DECISIONS).open("a", encoding="utf-8", newline="") as f:
            f.write(sep_row + "\n")
        _lab_run(root, "add", "-A")
        _lab_run(root, "commit", "-qm", "main's U+2028 row")
        bad = _separator_direction(root, label, into_main)
        if bad is None:
            logs.append((root / DECISIONS).read_bytes())
        else:
            problems.append(bad)
    if problems:
        return False, "RED  separator: " + "; ".join(problems)
    if logs[0] != logs[1]:
        return False, ("RED  separator: the two directions produced "
                       "different merged logs")
    return True, ("ok   separator: a U+2028 row survives both merge "
                  "directions (issue #156): 7 data rows, line 6 intact, "
                  "line 8 cites row 7, docs/side.md -> row 7, one log "
                  "both ways")


def run() -> int:
    """The merge lab: union merge mispoints a citation (the C4-6 failure),
    and the driver plus hooks converge both merge directions to one log."""
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = _REPO / ".verify" / f"merge-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    results = []
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    for label in ("merge-into-main", "merge-into-side"):
        tmp = Path(tempfile.mkdtemp(prefix="fe9-merge-lab-"))
        try:
            root = _lab_repo(tmp)
            if label == "merge-into-side":
                _lab_run(root, "checkout", "-q", "side")
                # Control first: the old manual union resolution, no
                # driver and no hooks: ours' rows then theirs' rows.
                _lab_run(root, "merge", "--no-commit", "main")
                kept = [line for line in (root / DECISIONS).open(encoding="utf-8", newline="").read().splitlines()
                        if not line.startswith(("<<<<<<<", "=======", ">>>>>>>"))]
                (root / DECISIONS).write_text("\n".join(kept) + "\n", encoding="utf-8", newline="")
                _lab_run(root, "add", DECISIONS)
                errs = _lab_errors(root)
                _lab_run(root, "merge", "--abort")
                caught = any("docs/main.md" in e for e in errs)
                say(f"{'GREEN' if caught else 'RED'}  control: union "
                    f"merge mispoints docs/main.md ({len(errs)} error(s))")
                ok = ok and caught
            _lab_install(tmp, root)
            if label == "merge-into-main":
                # --no-commit: the pre-commit hook converges first.
                _lab_run(root, "merge", "--no-commit", "-m",
                         f"merge ({label})", "side")
                r = _lab_run(root, "commit", "-m", f"merge ({label})")
            else:
                # Automatic merge: the post-merge hook amends the commit.
                r = _lab_run(root, "merge", "-m", f"merge ({label})", "main")
            if r.returncode != 0:
                ok = False
                say(f"RED    {label}: merge failed: {r.stderr[-300:]}")
                continue
            try:
                results.append(_lab_merged(root, label))
                say(f"GREEN  {results[-1]}")
            except AssertionError as e:
                ok = False
                say(f"RED    {e}")
        finally:
            shutil.rmtree(tmp, ignore_errors=True)
    if len(results) == 2:
        same = results[0].split(": ", 1)[1] == results[1].split(": ", 1)[1]
        ok = ok and same
        say(f"{'GREEN' if same else 'RED'}  both directions produce the "
            f"same log and citations")
    host_ok, host_text = _hostile_case()
    ok = ok and host_ok
    say(host_text)
    (ev / "hook-env-replay.txt").write_text(host_text + "\n", encoding="utf-8", newline="")
    tmp = Path(tempfile.mkdtemp(prefix="fe9-merge-lab-"))
    try:
        eol_ok, eol_text = _crlf_case(tmp)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    ok = ok and eol_ok
    say(eol_text)
    tmp = Path(tempfile.mkdtemp(prefix="fe9-merge-lab-"))
    try:
        drv_ok, drv_text = _crlf_driver_case(tmp)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    ok = ok and drv_ok
    say(drv_text)
    tmp = Path(tempfile.mkdtemp(prefix="fe9-merge-lab-"))
    try:
        sep_ok, sep_text = _separator_case(tmp)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    ok = ok and sep_ok
    say(sep_text)
    verdict = "merge-fixtures GREEN" if ok else "merge-fixtures RED"
    say(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"merge-fixtures evidence: {ev.relative_to(_REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("merge_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
