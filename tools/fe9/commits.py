"""The verdict carrier: one owner of the trailer grammar and its honesty
rules. A build-input commit carries either a fresh verified verdict or an
explicit label; silence is the only forbidden state.

Grammar, exactly two forms:

  Verdict: pass (<evidence pointer>)   claims green; the hook verifies it
  Verdict: wip <one-line reason>       self-declared unverified; configure only

Last trailer wins; any other `Verdict:` line is not a verdict. Consumers
(the commit-msg hook, status.py handoff) import from here; nothing
re-declares the key or the forms.

The hook does NOT run the relink probe (minutes). A `pass` claim runs
incremental ninja, then replays CI's cheap lanes (HOOK_CHECKS below
is the list, and the only one), so a claim CI would reject is rejected
here first. A `wip` claim runs
configure only: the absent-source guard, not a verdict. CI stays the
independent remote verdict (the W2 verify job).

The refusals beyond the trailer grammar, all named with their fix:

  - a staged never-stage path (inputs.is_never_stage) is rejected before
    anything else, build machine or not (DECISIONS row 113: a committed
    orig symlink self-looped the dump; the .gitignore `orig/` entry does
    not match a bare symlink)
  - the fold shape: an amend whose message is unchanged folding new
    content into a `Verdict: pass` HEAD is refused (the
    .audit/decomp-fleet-2026-10-25.tsv row-34 amend-fold, lesson 37: the
    amend destroyed a landed commit's identity). GIT_REFLOG_ACTION is not
    exported to hooks on this git (2.54.0, probed 2026-10-26), so amend
    detection is the observable shape only; an amend with an edited
    message is the post-rewrite guard's net instead. Amending a wip or
    trailer-less HEAD stays legal
  - the lane/branch refusal: a build-input commit whose message names a
    lane (closed grammar: fleet/<lane>, lane <lane>, land(<lane>),
    (<wave> lane <lane>)) must run on fleet/<lane>; otherwise it is
    refused naming DECISIONS row 2238 and printing the
    cd .claude/worktrees/<lane> && fix (row 2238: a bash cwd reset ran a
    lane's land commit on main; merges 91a3bc6a and 83c9b199 ran lanes on
    sibling branches). Merge commits, including the merge_post amend that
    re-enters commit-msg after MERGE_HEAD is deleted, cite/coordination
    commits, and commits naming no lane stay allowed
  - a commit whose staged diff moves config/GFEE01/build.sha1 is judged
    by pin lanes that run before the wip/pass split and before the
    ninja-or-build-absent skip: pure git and text, so a machine that
    cannot build cannot move the seal either (seal needs the dump
    anyway). The fleet/issue85 probe (1ddef61, 27b335a) ran its whole
    bypass through exactly that skip. The staged line must parse through
    the checkfile grammar owner and avoid the dead values (40 zeros, and
    the original DOL's own sha, unreachable by any relink, class L,
    DECISIONS row 84: worktree.py's constant, unioned with the config.yml
    hash row the commit stages, so co-staging a changed hash row steers
    nothing). A wip label cannot move the pin at all, judged before the
    naming lane: no DECISIONS row can ever let wip carry the pin. A pass
    move must add a DECISIONS row naming the staged value
    (a HEAD row naming it is not enough: the probe re-pinned under rows
    that named old seals), and must cite a .verify/ record that holds a
    PASS marker and names the staged value in a positional slot in the
    same file: dol_check's `build sha1 <sha>` (never the `orig sha1`
    token beside it) or seal's `<old> -> <new>`. The binding record must
    postdate the commit that wrote the pin being replaced (found with
    git log --full-history: a TREESAME merge that last wrote the value
    into HEAD is that writer, while the plain query names the older
    write the simplification hides behind the merge), not HEAD's own
    commit time (the P8 class: the gate skipped at a large landing;
    a record attests the value it names, not any other)
  - the `pass` and `wip` checks verify the STAGED tree: ninja, configure,
    and the lanes read the working tree, so any tracked path whose disk
    content differs from the index means the run attests a tree the
    commit does not contain
  - a red CI lane (decisions, configure, docgen, slice/ctors/gate/o2dol/
    fleet/model fixtures) rejects a `pass` claim and a `wip` claim alike: the
    lanes are cheap, and CI runs the same set

`commits land <branch>` owns the multi-commit landing (the
.audit/decomp-fleet-2026-10-25.tsv row-39 flow): sequencer clear, HEAD a
descendant of origin/main, then per commit cherry-pick -n, the real
commit-msg hook, a FRESH commit, and the picked subject verified --
never an amend. `.githooks/post-rewrite` (rewrite-guard) and
`.githooks/pre-push` are the detection net for the raw-git path land
cannot cover: a rewrite that drops a commit reachable from origin/main
or carrying `Verdict: pass` prints `git reset --hard <sha>` per dropped
commit, and pre-push refuses the push outright.
"""
import os
import re
import shutil
import subprocess
import sys
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import cli, decisions, inputs, proc
from tools.fe9.check import checkfile_text_errors
from tools.fe9.model.parse import (
    CheckfileError,
    ConfigError,
    parse_checkfile_text,
    parse_config_yml_text,
)

TRAILER_KEY = "Verdict"
_SEAL_FIX = "dol_check.py --relink; if PASS, re-seal (python3 -m tools.fe9.seal)"
_PASS = re.compile(rf"^{TRAILER_KEY}: pass \((.+)\)\s*$")
_WIP = re.compile(rf"^{TRAILER_KEY}: wip (.+)\s*$")

NO_VERDICT_FIX = (f"add `{TRAILER_KEY}: wip <reason>` to commit for honest "
                  f"unverified work, or verify first "
                  f"(ninja green, then `{TRAILER_KEY}: pass (<evidence>)`)")

# Audit-trail citations carry the .tsv name in the same literal so the
# decisions lane reads them as the audit log, not this one.
FOLD_ROW = ".audit/decomp-fleet-2026-10-25.tsv row 34"
REWIND_ROW = ".audit/decomp-fleet-2026-10-25.tsv row 39"

HOOK_FILES = ("commit-msg", "pre-commit", "post-merge", "post-rewrite",
              "pre-push")

_ZERO = "0" * 40


def parse(message: str) -> tuple[str, str] | None:
    """The last trailer wins; anything else is no verdict. Returns
    ("pass", evidence) or ("wip", reason)."""
    verdict = None
    for line in message.splitlines():
        m = _PASS.match(line)
        if m:
            verdict = ("pass", m.group(1))
            continue
        m = _WIP.match(line)
        if m:
            verdict = ("wip", m.group(1))
    return verdict


def staged_paths(root: Path) -> list[str]:
    r = subprocess.run(["git", "diff", "--cached", "--name-only"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    return [line for line in r.stdout.splitlines() if line]


def staged_file(root: Path, path: str) -> str | None:
    """The index version of a file (the commit's content, not the tree's)."""
    r = subprocess.run(["git", "show", f":{path}"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    return r.stdout if r.returncode == 0 else None


def head_file(root: Path, path: str) -> str | None:
    r = subprocess.run(["git", "show", f"HEAD:{path}"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    return r.stdout if r.returncode == 0 else None


@dataclass(frozen=True)
class Check:
    """One cheap lane CI runs, replayed by the commit hook."""

    name: str
    argv: tuple[str, ...]
    fix: str


CONFIGURE_CHECK = Check(
    "configure", (sys.executable, "configure.py"),
    "fix the error above; a stale doc slot names its regen command")

HOOK_CHECKS = (
    Check("decisions", (sys.executable, "-m", "tools.fe9.decisions"),
          "fix the DECISIONS.tsv row or citation the message names"),
    CONFIGURE_CHECK,
    Check("docgen", (sys.executable, "-m", "tools.fe9.docgen", "--check"),
          "run python3 -m tools.fe9.docgen (the message names each stale "
          "slot)"),
    Check("cli-help", (sys.executable, "-m", "tools.fe9.cli", "--check"),
          "fix the command python3 -m tools.fe9.cli --check names"),
    Check("slice-fixtures", (sys.executable, "-m", "tools.fe9.slice_fixtures"),
          "fix the carve registration the fixture names"),
    Check("ctors-fixtures",
          (sys.executable, "-m", "tools.fe9.slice_ctors_fixtures"),
          "fix the .ctors routing the fixture names"),
    Check("gate-fixtures",
          (sys.executable, "-m", "tools.fe9.gate", "--fixtures"),
          "fix the gate lane the fixture names"),
    Check("receipt-fixtures",
          (sys.executable, "-m", "tools.fe9.receipt_fixtures"),
          "fix the receipt contract the fixture names"),
    Check("answer-fixtures",
          (sys.executable, "-m", "tools.fe9.answer_fixtures"),
          "fix the [[answer]] contract the fixture names"),
    Check("cite-fixtures",
          (sys.executable, "-m", "tools.fe9.cite_fixtures"),
          "fix the cite contract the fixture names"),
    Check("porcelain-fixtures",
          (sys.executable, "-m", "tools.fe9.porcelain_fixtures"),
          "fix the verb contract the fixture names"),
    Check("o2dol-fixtures",
          (sys.executable, "-m", "tools.fe9.o2dol_fixtures"),
          "fix the o2dol diff listing the fixture names"),
    Check("model-fixtures",
          (sys.executable, "-m", "tools.fe9.model.fixtures"),
          "fix the model fact the fixture names"),
    Check("check-fixtures",
          (sys.executable, "-m", "tools.fe9.check_fixtures"),
          "fix the edit-time check the fixture names"),
    Check("fleet-fixtures",
          (sys.executable, "-m", "tools.fe9.fleet_fixtures"),
          "fix the fleet refusal the fixture names"),
    Check("merge-fixtures",
          (sys.executable, "-m", "tools.fe9.merge_fixtures"),
          "fix the merge case the fixture names"),
    Check("lesson-fixtures",
          (sys.executable, "-m", "tools.fe9.lesson_fixtures"),
          "fix the lesson citation the fixture names"),
    Check("encoding-fixtures",
          (sys.executable, "-m", "tools.fe9.encoding_fixtures"),
          "fix the text-IO site the lane names"),
    Check("decisions-fixtures",
          (sys.executable, "-m", "tools.fe9.decisions_fixtures"),
          "fix the duplicate-row case the fixture names"),
    Check("kickoff-fixtures",
          (sys.executable, "-m", "tools.fe9.kickoff_fixtures"),
          "fix the kickoff render the fixture names"),
    Check("commit-fixtures",
          (sys.executable, "-m", "tools.fe9.commit_fixtures"),
          "fix the git-mechanics case the fixture names"),
)


def run_checks(root: Path, checks: tuple[Check, ...]) -> str | None:
    """Replay cheap CI lanes against the working tree. The caller has
    proven the working tree matches the index. Returns the first red lane
    with its tail and fix, or None."""
    # git exports GIT_DIR/GIT_WORK_TREE (and friends) into hook
    # environments; the lanes must run in the env CI runs them in, where
    # every git call resolves its own repo from cwd/-C instead of the
    # hook's export (the w10-l27 salvage poisoning: fixture lanes'
    # synthetic tmpdir repos committed onto the live branch).
    env = {k: v for k, v in os.environ.items()
           if not k.startswith("GIT_")}
    for check in checks:
        r = subprocess.run(check.argv, capture_output=True, text=True,
                           encoding="utf-8", errors="replace",
                           cwd=str(root), check=False, env=env)
        if r.returncode == 0:
            continue
        tail = "\n".join((r.stdout + r.stderr).strip().splitlines()[-12:])
        return (f"the {check.name} lane is red (CI runs it too)\n{tail}\n"
                f"    fix: {check.fix}")
    return None


def _diverged(root: Path) -> list[str]:
    """Tracked paths whose working-tree content differs from the index."""
    r = subprocess.run(["git", "diff", "--name-only"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    return sorted(p for p in r.stdout.splitlines() if p)


def _untracked_build_inputs(root: Path) -> list[str]:
    r = subprocess.run(
        ["git", "ls-files", "--others", "--exclude-standard", "--",
         "src", "include"],
        capture_output=True, text=True, encoding="utf-8", errors="replace",
        cwd=str(root), check=False)
    return sorted(u for u in r.stdout.splitlines() if u)


def identity_error(root: Path, label: str) -> str | None:
    """The staged tree (index) must be the tree the hook verified.

    ninja and the hook lanes read the working tree, never the index, so any
    tracked path whose disk content differs from the index -- staged content
    the disk lacks, or a disk change left unstaged -- means the run would
    attest a tree the commit does not contain. The lanes read docs, tools,
    and config too, so this covers every tracked path, not only build
    inputs. An untracked file under src/ or include/ is the same hole for
    new-TU commits."""
    mismatch = _diverged(root)
    if mismatch:
        shown = mismatch[:20]
        lines = [(f"Verdict: {label} rejected: checked the staged tree "
                  "(index); the working tree the hook verified differs from "
                  "it"),
                 *("    " + p for p in shown)]
        if len(mismatch) > len(shown):
            lines.append(f"    ... and {len(mismatch) - len(shown)} more")
        lines.append("    fix: git add <paths> so the index carries the "
                     "verified content, or git restore <paths> to drop the "
                     "working-tree edit")
        return "\n".join(lines)
    untracked = _untracked_build_inputs(root)
    if untracked:
        return (f"Verdict: {label} rejected: checked the staged tree "
                "(index); it lacks untracked build inputs the working tree "
                "has\n    " + "\n    ".join(untracked) + "\n"
                "    fix: git add them, or move scratch out of src/ and "
                "include/")
    return None


def verify_pass_claim(root: Path) -> str | None:
    """An honest-but-cheap check of a `pass` claim against the STAGED tree:
    the tree identity above, then ninja, then the CI lanes (hook()).

    Cheaper by minutes than verifying via a throwaway index worktree
    build. The honest limit, stated rather than hidden: this proves the
    staged tree matches a tree ninja and the lanes verified, not that the
    staged tree was built from scratch."""
    err = identity_error(root, "pass")
    if err:
        return err
    r = subprocess.run(["ninja"], capture_output=True, text=True,
                       encoding="utf-8", errors="replace",
                       cwd=str(root), check=False)
    if r.returncode == 0:
        return None
    tail = "\n".join((r.stdout + r.stderr).strip().splitlines()[-10:])
    return ("Verdict: pass rejected: ninja is red on the working tree; the "
            "staged tree is identical to it, so the staged tree is red too\n"
            f"{tail}\n    fix: the failure above names its own fix; the "
            f"CHECK edge's fix is {_SEAL_FIX}")


# The two dol_check PASS strings (dol_check.py compare) and the gate's
# verdict line (gate.py). A record carries a PASS marker when it holds one
# verbatim; for a pin move the marker is not enough, see _PIN_SLOTS.
_EVIDENCE_MARKERS = ("PASS: relinked DOL", "PASS: only the", "VERDICT: PASS")

# The positional slots that name a sealed value, each with its producer.
# dol_check.py's PASS line prints `build sha1 <sha>`; the `orig sha1`
# token on the same line names the disc file and is never a sealable
# value, so only the build slot binds (a pin equal to the orig sha is the
# dead class L value, refused by name before binding runs at all).
# seal.py's record prints the transition line `<old> -> <new>`; only the
# right side names what the seal wrote. dol_check's documented-diffs PASS
# variant prints no build sha1 at all, so that record kind carries the
# marker but no slot and cannot bind. A record binds only when one file
# holds both a marker above and a slot naming the staged value.
_PIN_SLOTS = (re.compile(r"build sha1 ([0-9a-f]{40})"),
              re.compile(r"[0-9a-f]{40} -> ([0-9a-f]{40})"))


@dataclass(frozen=True)
class PinMove:
    """A commit's claim about the seal: the checkfile text the index
    stages, None when the commit removes the file. No old side and no
    HEAD stamp: the naming row and the record binding both face the
    staged value, and a stored outgoing value only invites judging the
    wrong half of the move (the fleet/issue85 probe's record named the
    value being replaced, not the staged one)."""

    staged_text: str | None

    @property
    def sha(self) -> str | None:
        if self.staged_text is None:
            return None
        try:
            return parse_checkfile_text(self.staged_text).sha
        except CheckfileError:
            return None


def staged_pin_move(root: Path, staged: list[str]) -> PinMove | None:
    """The index's pin against HEAD's, as a move worth judging: a staged
    build.sha1 whose text differs from HEAD's (a mode-only change or an
    identical re-add is not a move). Deletion and a malformed line are
    moves: each gets its own named refusal in the hook, not silence."""
    if inputs.PIN_PATH not in staged:
        return None
    text = staged_file(root, inputs.PIN_PATH)
    if text is not None and text == head_file(root, inputs.PIN_PATH):
        return None
    return PinMove(text)


def _dead_pin_values(root: Path) -> tuple[str, ...]:
    """The dead-value source for the hook: the original DOL's own sha
    (worktree.py owns that constant, the class L of DECISIONS row 84)
    unioned with the config.yml hash row, that row read from the index
    when the commit touches it and from HEAD otherwise, so the judge
    reads the tree the commit carries rather than the disk the machine
    happens to hold (the same source build_sha1_check parses at
    configure time). The union is load-bearing: co-staging a changed
    hash row must not steer the class-L refusal away from the real dump
    sha, and a build-less host's pass path never reaches configure, so
    this hook leg is the only refusal before CI. A broken config.yml
    contributes only the constant; config_yml_check names that
    separately."""
    from tools.fe9 import worktree  # the dump identity's owner;
    # function-local keeps the import cycle-free (worktree.py imports
    # commits; the check.py:98 idiom)
    text = (staged_file(root, "config/GFEE01/config.yml")
            or head_file(root, "config/GFEE01/config.yml") or "")
    try:
        yml = parse_config_yml_text(text)
    except ConfigError:
        return (worktree.DUMP_SHA,)
    dead = {worktree.DUMP_SHA}
    dump = str(yml.get("hash", "")).strip()
    if dump:
        dead.add(dump)
    return tuple(sorted(dead))


def _record_names(text: str, sha: str) -> bool:
    return any(sha in rx.findall(text) for rx in _PIN_SLOTS)


def _naming_records(root: Path, sha: str) -> list[str]:
    """The .verify/ records on this machine that name the value, newest
    first: an author holding the right record under the wrong cite is
    pointed at the file. The refusal caps the listing, not this."""
    ev = root / ".verify"
    if not ev.is_dir():
        return []
    found = []
    for f in sorted(ev.rglob("*")):
        if not f.is_file():
            continue
        try:
            text = f.open(errors="replace", encoding="utf-8", newline="").read()
        except OSError:
            continue
        if _record_names(text, sha):
            found.append((f.stat().st_mtime, str(f.relative_to(root))))
    found.sort(key=lambda t: t[0], reverse=True)
    return [rel for _, rel in found]


def _pin_base_time(root: Path) -> int | None:
    """The recency base: the commit time of the commit that last wrote
    the pin into HEAD's history, not HEAD's own commit time. A record
    for a re-seal cannot predate the seal state it replaces; HEAD may
    have advanced for reasons that have nothing to do with the pin, and
    the lab probes pin-land-replay and pin-merge show a truthful record
    refused under the HEAD-time base. The query runs --full-history:
    default history simplification names the write a TREESAME merge
    hides behind it, while the merge itself is the commit that last
    wrote the value HEAD carries (measured on main's HEAD: the plain
    query names e08462c8 at ct 1791940327, --full-history names the
    merge 206597d7 at ct 1791940641; the lab probe
    pin-base-time-full-history mirrors that shape). With no pin
    anywhere in HEAD's history nothing is being replaced and the leg is
    vacuous (the introduction case, and a replay onto a pin-free
    main)."""
    r = proc.git(root, "log", "--full-history", "-1", "--format=%ct", "HEAD",
                 "--", inputs.PIN_PATH)
    if r.returncode != 0 or not r.stdout.strip().isdigit():
        return None
    return int(r.stdout.strip())


def naming_row_error(root: Path, new_sha: str) -> str | None:
    """The added-row rule: the commit moving the pin must itself add a
    DECISIONS row naming the staged value. The old staged-else-HEAD rows
    fallback is gone: past seal rows named their era's sealed values, so
    the fallback let any re-pin to an old value through under a row that
    was never about this move. Returns the refusal, or None when an
    added row names the value."""
    rows = _decisions_rows(staged_file(root, decisions.DECISIONS) or "")
    added = _added_row_lines(root)
    if any(r.line in added
           for r in decisions.rows_naming_sha(rows, new_sha)):
        return None
    return (f"{inputs.PIN_PATH} staged and this commit adds no DECISIONS "
            f"row naming the new seal ({new_sha})\n"
            "    fix: append the row seal prints, or one naming the "
            "value; a HEAD row naming an old seal does not count")


def pin_wip_error(new_sha: str) -> str:
    """The wip rule: a self-declared unverified label cannot move the
    seal at all. The probe moved the pin under wip with no evidence, and
    a pin move needs no build to judge, so this fires on every machine.
    The hook judges it before the naming lane: no DECISIONS row can
    ever make a wip pin move legal, so a naming refusal first would
    advertise a fix that cannot work."""
    return ("Verdict: wip rejected: wip cannot move "
            f"{inputs.PIN_PATH} to {new_sha}; the seal travels only with "
            f"a cited relink verdict\n    fix: {_SEAL_FIX}, then commit "
            f"with `{TRAILER_KEY}: pass (.verify/<run-stamped record>)`")


def pin_evidence_error(root: Path, evidence: str,
                       new_sha: str) -> str | None:
    """A pass claim that moves the seal must cite a .verify/ record that
    attests the staged value. Deliberately cheap: the hook never re-runs
    dol_check (minutes), so a record's authenticity stays the reviewer's
    and CI's to judge, the recorded doctrine. What costs nothing and is
    enforced here is that the cited record speaks about this value.
    Marker and slot must live in the same file, and best-by-mtime chooses
    only among records that name the staged value, so a newer non-binding
    record cannot shadow an older binding one. The binding record must
    postdate the commit that wrote the pin this move replaces (a record
    cannot predate the seal state it replaces; the P8 class; HEAD's own
    commit time is not the base, or a truthful pick replayed by
    `commits land` onto an advanced main is refused). .verify/latest.txt
    is refused by name: every
    later run overwrites the pointer, so citing it promises a durability
    the file does not have. When nothing binds, the refusal lists the
    records on this machine that do name the value (newest first, capped
    at five): a wrong cite is clerical and gets named; a missing
    attestation gets the recovery."""
    cites = re.findall(r"\.verify/[^\s)\],]+", evidence)
    if not cites:
        return ("Verdict: pass rejected: config/GFEE01/build.sha1 is "
                "staged and the trailer evidence cites no .verify/ record\n"
                "    fix: run .claude/skills/verify/scripts/dol_check.py "
                "--relink (or the gate); if PASS, cite the "
                ".verify/ record path in the trailer evidence")
    if ".verify/latest.txt" in cites:
        return ("Verdict: pass rejected: the pin citation "
                ".verify/latest.txt is a pointer every later run "
                "overwrites\n"
                "    fix: cite the run-stamped record the run wrote "
                "(dol-check-<ts>, seal-<ts>, or the gate dir)")
    best: tuple[float, str] | None = None
    for cite in cites:
        p = root / cite
        if not p.exists():
            continue
        for f in ([p] if p.is_file() else sorted(p.iterdir())):
            if not f.is_file():
                continue
            try:
                text = f.open(errors="replace", encoding="utf-8", newline="").read()
            except OSError:
                continue
            if not any(m in text for m in _EVIDENCE_MARKERS):
                continue
            if not _record_names(text, new_sha):
                continue
            mt = f.stat().st_mtime
            if best is None or mt > best[0]:
                best = (mt, str(f.relative_to(root)))
    if best is None:
        lines = [f"Verdict: pass rejected: config/GFEE01/build.sha1 moves "
                 f"to {new_sha}, and no cited .verify/ record names that "
                 "value (a PASS marker proves a run happened; the slot "
                 "proves which value it attests)"]
        named = _naming_records(root, new_sha)
        for rel in named[:5]:
            lines.append(f"    {rel} names it")
        if len(named) > 5:
            lines.append(f"    ... and {len(named) - 5} more")
        if not named:
            lines.append("    no .verify/ record on this machine names it")
        lines.append("    fix: run .claude/skills/verify/scripts/"
                     "dol_check.py --relink or python3 -m tools.fe9.seal; "
                     f"cite the run-stamped record naming {new_sha}")
        return "\n".join(lines)
    base_time = _pin_base_time(root)
    if base_time is not None and best[0] <= base_time:
        return ("Verdict: pass rejected: the cited .verify/ record "
                f"({best[1]}) predates the pin it replaces\n"
                "    fix: run .claude/skills/verify/scripts/dol_check.py "
                "--relink or seal on this change; cite the new record")
    return None


def _staged_symlinks(root: Path, paths: list[str]) -> set[str]:
    """Which of these paths are staged as symlinks (index mode 120000):
    the row-113 mechanism was exactly a committed symlink named orig."""
    out = set()
    for p in paths:
        r = subprocess.run(["git", "ls-files", "-s", "--", p],
                           capture_output=True, text=True, encoding="utf-8",
                           errors="replace", cwd=str(root), check=False)
        if any(line.startswith("120000 ")
               for line in r.stdout.splitlines()):
            out.add(p)
    return out


def _decisions_rows(text: str) -> tuple[decisions.Row, ...]:
    """DECISIONS.tsv text as rows (row N is line N). One builder for the
    hook's row consumers: the staged-log checks and the pin naming rule.
    decisions.load applies the same grammar to a file on disk."""
    lines = text.split("\n")
    if lines and lines[-1] == "":
        lines.pop()
    return tuple(decisions.Row(i, tuple(line.split("\t")))
                 for i, line in enumerate(lines[1:], start=2))


def _added_row_lines(root: Path) -> set[int]:
    """File line numbers (1-indexed, DECISIONS.tsv space) appended by the
    staged change. Legacy rows in other shapes stay untouched: shape is
    enforced only on rows a change adds, never rewritten."""
    r = subprocess.run(
        ["git", "diff", "--cached", "-U0", "--", decisions.DECISIONS],
        capture_output=True, text=True, encoding="utf-8", errors="replace",
        cwd=str(root), check=False)
    added = set()
    lineno = None
    for line in r.stdout.splitlines():
        if line.startswith("@@"):
            lineno = int(line.split("+")[1].split(",")[0].split(" ")[0])
        elif line.startswith("+") and lineno is not None:
            added.add(lineno)
            lineno += 1
    return added


def fold_amend_error(root: Path, message: str) -> str | None:
    """The one prevention chokepoint git offers for the amend-fold: the
    commit-msg hook still sees HEAD as the pre-amend commit. The refusal
    shape is observable, not env-based (GIT_REFLOG_ACTION is not exported
    to hooks on git 2.54.0): HEAD carries `Verdict: pass`, the incoming
    message equals HEAD's (the `--amend --no-edit` shape), and the staged
    tree differs from HEAD's, so the amend would fold new content into
    the landed commit and destroy its identity."""
    r = proc.git(root, "rev-parse", "-q", "--verify", "HEAD")
    if r.returncode != 0:
        return None
    head_msg = proc.git(root, "log", "-1", "--format=%B", "HEAD").stdout
    verdict = parse(head_msg)
    if not verdict or verdict[0] != "pass":
        return None
    if message.rstrip() != head_msg.rstrip():
        return None
    if proc.git(root, "diff", "--cached", "--quiet", "HEAD").returncode == 0:
        return None
    sha = r.stdout.strip()
    return (f"commit-msg hook: amend would fold this landing into HEAD "
            f"{sha[:8]} ({FOLD_ROW}, lesson 37: the amend destroyed a "
            "landed commit's identity)\n"
            f"    fix: commit fresh, or `git reset --hard {sha}` to "
            "recover HEAD")


_LANE_TOKEN = re.compile(r"[A-Za-z][A-Za-z0-9-]*")
_Q_TOKEN = re.compile(r"[Qq]\d+")
_FLEET_LANE = re.compile(r"(?<![\w./-])fleet/([A-Za-z0-9-]+)")
_LAND_LANE = re.compile(r"(?<![\w./-])land\(([A-Za-z0-9-]+)\)")
_LANE_MENTION = re.compile(
    r"(?<![\w./-])(?:([Ff][Ii][Ee][Dd]-\d+)\s+)?"
    r"(?:wave(?:[-\s]?\d+)?\s+)?lane\s+([A-Za-z][A-Za-z0-9-]*)")
_CITE_COORD_SUBJECT = re.compile(r"(?i)^(?:cite|coord|coordination)\b")


def _lane_ok(token: str) -> bool:
    """Closed lane token: a letter start, alphanumerics and hyphens, and
    at least one digit and one hyphen, so prose words never name a lane."""
    return bool(_LANE_TOKEN.fullmatch(token)
                and re.search(r"\d", token) and "-" in token)


def _lane_key(name: str) -> str:
    return re.sub(r"[^a-z0-9]", "", name.lower())


def lane_name(token: str) -> str:
    """Canonical lane branch/worktree name: lowercase, with a batch
    prefix joined (`FIED-22-Q380` -> `fied22-q380`)."""
    return re.sub(r"^fied-(\d+)-", r"fied\1-", token.lower())


def lane_names(message: str) -> list[str]:
    """Lanes the message names under the closed grammar, in message
    order: fleet/<lane>, land(<lane>), lane <lane>, and the wave form
    (`(wave-99 lane FIED-22-Q380)` or `(FIED-22 wave-99 lane Q381)`)."""
    tokens = []
    for rx in (_FLEET_LANE, _LAND_LANE):
        for m in rx.finditer(message):
            if _lane_ok(m.group(1)):
                tokens.append(m.group(1))
    for m in _LANE_MENTION.finditer(message):
        batch, token = m.group(1), m.group(2)
        if batch and _Q_TOKEN.fullmatch(token):
            token = f"{batch}-{token}"
        if _lane_ok(token):
            tokens.append(token)
    return list(dict.fromkeys(tokens))


def lane_branch_error(message: str, branch: str) -> str | None:
    """A build-input commit naming lane X belongs on fleet/X. Cite and
    coordination commits are exempt. branch is HEAD's short ref, or ""
    when detached. Returns the refusal naming row 2238 and the worktree
    cd fix, or None when every named lane matches the branch."""
    subject = message.splitlines()[0] if message.splitlines() else ""
    if _CITE_COORD_SUBJECT.match(subject):
        return None
    for token in lane_names(message):
        lane = lane_name(token)
        expected = f"fleet/{lane}"
        if branch.startswith("fleet/") \
                and _lane_key(branch[6:]) == _lane_key(lane):
            continue
        return ("build-input commit names lane "
                f"{lane}, but HEAD is {branch or 'detached'}, not "
                f"{expected}\n"
                "    DECISIONS row 2238: a lane's land commit ran on main "
                "after a bash cwd reset\n"
                f"    fix: cd .claude/worktrees/{lane} && ...")
    return None


def merge_exempt(root: Path, message: str) -> bool:
    """Merge commits stay exempt from the lane guard, including the amend
    merge_post runs after deleting MERGE_HEAD (git refuses --amend while
    it exists): HEAD still has two parents (HEAD^2), and the amend keeps
    HEAD's message or appends the merge-post marker line. An amend has no
    exported flag to hooks (see fold_amend_error), so the shape is
    observable only; a fresh lane commit after a merge carries a
    different message and stays judged."""
    if proc.git(root, "rev-parse", "-q", "--verify",
                "MERGE_HEAD").returncode == 0:
        return True
    if proc.git(root, "rev-parse", "-q", "--verify",
                "HEAD^2").returncode != 0:
        return False
    head_msg = proc.git(root, "log", "-1", "--format=%B",
                        "HEAD").stdout.rstrip("\n")
    msg = message.rstrip("\n")
    return msg == head_msg or msg == head_msg + "\n" + decisions._MERGE_POST_MARKER


def hook(root: Path, msg_file: str) -> int:
    """commit-msg entry. Returns 0 to allow, 1 to reject (message names the
    fix). The never-stage, DECISIONS, and pin checks are pure git and text
    and run even where this machine cannot build; everything else skips
    loudly there (remote agents defer to CI)."""
    staged = staged_paths(root)
    build_inputs = [p for p in staged if inputs.is_build_input(p)]

    # Never-stage boundary first: pure git, enforced even where this
    # machine cannot build. The row-113 (tracked orig) class needs no ninja to refuse.
    never = [p for p in staged if inputs.is_never_stage(p)]
    if never:
        syms = _staged_symlinks(root, never)
        detail = ", ".join(f"{p} (symlink)" if p in syms else p
                           for p in never)
        print("commit-msg hook: never-stage path staged: " + detail + "\n"
              "    DECISIONS row 113: a committed orig symlink once "
              "replaced the dump dir with a self-loop (the .gitignore "
              "`orig/` entry does not match a bare symlink); .verify/, "
              "extracted/ and .firecrawl/ are machine-local, not tree "
              "content\n"
              "    fix: git restore --staged <path> (git rm --cached "
              "<path> if it was already tracked), then delete the path",
              file=sys.stderr)
        return 1

    # The fold refusal runs before the build-input early return: amending
    # is a state mutation, not a content check, and must fire on every
    # commit.
    err = fold_amend_error(root, Path(msg_file).open(encoding="utf-8", newline="").read())
    if err:
        print(err, file=sys.stderr)
        return 1

    def skip(msg: str) -> int:
        print(f"commit-msg hook: {msg}; deferring the verdict to CI")
        return 0

    # DECISIONS checks are pure git and run before the build skip: row N
    # is line N of the file, so the log's integrity does not need ninja.
    if decisions.DECISIONS in staged:
        text = staged_file(root, decisions.DECISIONS)
        if text is not None:
            lines = text.split("\n")
            if lines and lines[-1] == "":
                lines.pop()
            rows = _decisions_rows(text)
            head_text = head_file(root, decisions.DECISIONS) or ""
            hlines = head_text.split("\n")
            if hlines and hlines[-1] == "":
                hlines.pop()
            pure_append = (len(lines) >= len(hlines)
                           and lines[:len(hlines)] == hlines)
            # Citations are judged against the staged tree either way:
            # the log and the files that cite it must move together.
            texts = {}
            for rel in decisions.cite_paths(root):
                st = staged_file(root, rel)
                if st is not None:
                    texts[rel] = st
                elif (root / rel).is_file():
                    head = head_file(root, rel)
                    if head is not None:
                        texts[rel] = head
            cite_errs = (decisions.citation_errors(root, rows, texts)
                         + decisions.self_citation_errors(rows)
                         + decisions.lesson_errors(root, rows, texts))
            if not pure_append:
                # A mid-file edit or deletion renumbers every row after
                # it. Admitted only when the rewritten log is fully valid
                # and every citation moved in the same commit (the
                # one-time repair path); otherwise refused with the
                # shifted range named.
                i = 0
                while (i < min(len(lines), len(hlines))
                       and lines[i] == hlines[i]):
                    i += 1
                errs = decisions.field_errors(rows) + cite_errs
                if errs:
                    print("commit-msg hook: DECISIONS.tsv rewritten "
                          "mid-file; the append-only log refuses it\n"
                          f"    rows {i + 1}..{max(len(hlines), len(lines))} "
                          "shift (row N is line N of the file): every "
                          "citation to them must be updated in the same "
                          "commit", file=sys.stderr)
                    for err in errs[:10]:
                        print(f"    {err}", file=sys.stderr)
                    return 1
            else:
                added = _added_row_lines(root)
                for err in decisions.field_errors(
                        tuple(r for r in rows if r.line in added)):
                    print(f"commit-msg hook: {err}", file=sys.stderr)
                    return 1
            for err in cite_errs:
                print(f"commit-msg hook: {err}", file=sys.stderr)
                return 1

    if not build_inputs:
        return 0

    message = Path(msg_file).open(encoding="utf-8", newline="").read()
    verdict = parse(message)
    if verdict is None:
        stray = [line for line in message.splitlines()
                 if line.startswith(f"{TRAILER_KEY}:")]
        if stray:
            print(f"commit-msg hook: a Verdict: line is not one of "
                  f"the two one-line forms (lesson 41: a wrapped "
                  f"trailer is not a trailer): {stray[0]!r}\n"
                  f"    fix: one physical line - `Verdict: pass "
                  f"(<evidence>)` or `Verdict: wip <reason>`",
                  file=sys.stderr)
            return 1
        print("commit-msg hook: staged build inputs with no verdict\n"
              f"    fix: {NO_VERDICT_FIX}", file=sys.stderr)
        return 1
    kind, detail = verdict

    # Pin lanes: pure git and text, so they run before the wip/pass split
    # and before the ninja-or-build-absent skip below. A pin move needs no
    # build to judge, so it is refused on every machine; seal already
    # needs the dump, so a dumpless machine loses nothing it had. The
    # fleet/issue85 probe ran its bypass through a commit on a machine
    # that could not build exactly because these lanes used to sit under
    # that skip.
    move = staged_pin_move(root, staged)
    if move is not None:
        if move.staged_text is None:
            print(f"commit-msg hook: {inputs.PIN_PATH} deleted: the CHECK "
                  "edge needs the sealed line\n"
                  f"    fix: git restore --staged {inputs.PIN_PATH} "
                  f"&& git restore {inputs.PIN_PATH}, or re-seal: "
                  f"{_SEAL_FIX}", file=sys.stderr)
            return 1
        pin_errs = checkfile_text_errors(move.staged_text,
                                         _dead_pin_values(root))
        if pin_errs:
            print("commit-msg hook: staged checkfile refused\n"
                  + "\n".join(pin_errs), file=sys.stderr)
            return 1
        new_sha = move.sha
        assert new_sha is not None  # checkfile_text_errors parsed first
        if kind == "wip":
            # before the naming lane: no DECISIONS row can ever let wip
            # carry the pin, so a naming refusal (whose fix line
            # suggests appending a row) is the wrong diagnosis for a
            # wip move
            print(f"commit-msg hook: {pin_wip_error(new_sha)}",
                  file=sys.stderr)
            return 1
        err = naming_row_error(root, new_sha)
        if err:
            print(f"commit-msg hook: {err}", file=sys.stderr)
            return 1
        err = pin_evidence_error(root, detail, new_sha)
        if err:
            print(f"commit-msg hook: {err}", file=sys.stderr)
            return 1

    if not merge_exempt(root, message):
        r = proc.git(root, "symbolic-ref", "--short", "HEAD")
        err = lane_branch_error(message,
                                r.stdout.strip() if r.returncode == 0 else "")
        if err:
            print(f"commit-msg hook: {err}", file=sys.stderr)
            return 1

    if kind == "wip":
        # configure is dumpless, so the absent-source guard runs even where
        # this machine cannot build (89b635e7 registered a .c that was never
        # staged and left the tree unbuildable).
        err = identity_error(root, "wip")
        if err:
            print(f"commit-msg hook: {err}", file=sys.stderr)
            return 1
        err = run_checks(root, (CONFIGURE_CHECK,))
        if err:
            print(f"commit-msg hook: Verdict: wip rejected: {err}",
                  file=sys.stderr)
            return 1
        print(f"commit-msg hook: verdict wip accepted ({detail}); configure "
              "green, otherwise unverified by declaration")
        return 0

    if shutil.which("ninja") is None or not (root / "build").is_dir():
        return skip("ninja or build/ absent on this machine")
    err = verify_pass_claim(root)
    if err:
        print(f"commit-msg hook: {err}", file=sys.stderr)
        return 1
    err = run_checks(root, HOOK_CHECKS)
    if err:
        print(f"commit-msg hook: Verdict: pass rejected: {err}",
              file=sys.stderr)
        return 1
    print(f"commit-msg hook: verdict pass accepted ({detail}); staged tree "
          "verified (ninja green, CI lanes green)")
    return 0


def land(root: Path, branch: str) -> int:
    """Replay <branch>'s commits onto HEAD as fresh commits (the
    .audit/decomp-fleet-2026-10-25.tsv row-39 landing flow, owned):
    sequencer clear, HEAD a descendant of origin/main, then per commit
    cherry-pick -n, the real commit-msg hook (it runs at the fresh `git
    commit`), and the picked subject verified. Never an amend: a hook
    rejection leaves the pick staged for a FRESH commit (lesson 37), and
    every refusal names its recovery."""
    for state, unwind in (
            ("sequencer/head",
             "git cherry-pick --continue or --abort; git rebase --continue "
             "or --abort"),
            ("CHERRY_PICK_HEAD", "git cherry-pick --abort")):
        p = proc.git(root, "rev-parse", "--git-path", state)
        rel = p.stdout.strip() if p.returncode == 0 else ""
        if rel and (root / rel).exists():
            print(f"land: a sequencer is mid-flight ({state} exists); "
                  f"landing would join it ({REWIND_ROW}: a mid-flight "
                  "cherry-pick -n plus a later unrelated cherry-pick "
                  "--abort rewound main and dropped two pushed commits)\n"
                  f"    fix: finish or unwind it first ({unwind}), then "
                  "re-run land", file=sys.stderr)
            return 1
    r = proc.git(root, "rev-parse", "--verify", "-q", "origin/main")
    if r.returncode != 0:
        print("land: origin/main is unknown here; the descent preflight "
              "cannot run\n    fix: git fetch origin main", file=sys.stderr)
        return 1
    if proc.git(root, "merge-base", "--is-ancestor", "origin/main",
                "HEAD").returncode != 0:
        print(f"land: HEAD does not descend from origin/main; landing "
              f"would replay onto a stale or rewound base ({REWIND_ROW})\n"
              "    fix: salvage staged work, then `git fetch origin && "
              "git reset --hard origin/main`, then re-run land",
              file=sys.stderr)
        return 1
    if proc.git(root, "status", "--porcelain").stdout.strip():
        print("land: the working tree is dirty; cherry-pick -n needs a "
              "clean tree\n"
              "    fix: commit or stash the working tree first",
              file=sys.stderr)
        return 1
    r = proc.git(root, "rev-list", "--reverse", f"HEAD..{branch}")
    if r.returncode != 0:
        print(f"land: unknown branch {branch}", file=sys.stderr)
        return 1
    picks = r.stdout.split()
    if not picks:
        print(f"land: {branch} has no commits beyond HEAD; nothing to land")
        return 0
    pre = proc.git(root, "rev-parse", "HEAD").stdout.strip()
    p = proc.git(root, "rev-parse", "--git-path", "fe9-land-msg")
    msgfile = Path(p.stdout.strip())
    if not msgfile.is_absolute():
        msgfile = root / msgfile
    for sha in picks:
        subject = proc.git(root, "log", "-1", "--format=%s", sha).stdout.strip()
        msgfile.write_text(proc.git(root, "log", "-1", "--format=%B", sha).stdout,
                           encoding="utf-8", newline="")
        r = proc.git(root, "cherry-pick", "-n", sha)
        if r.returncode != 0:
            print(f"land: cherry-pick of {sha[:8]} ({subject}) did not "
                  "apply cleanly; whatever applied stays staged\n"
                  f"    fix: resolve and `git commit -F {msgfile}` FRESH "
                  "(never amend -- lesson 37), or `git cherry-pick "
                  "--abort`, then re-run land", file=sys.stderr)
            return 1
        r = proc.git(root, "commit", "-F", str(msgfile))
        if r.returncode != 0:
            print(f"land: the commit-msg hook rejected the staged pick "
                  f"{sha[:8]} (above); it stays staged\n"
                  f"    fix: address what the hook named, then `git commit "
                  f"-F {msgfile}` FRESH (never amend -- lesson 37), or "
                  f"`git reset --hard {pre}`, then re-run land",
                  file=sys.stderr)
            return 1
        got = proc.git(root, "log", "-1", "--format=%s").stdout.strip()
        if got != subject:
            print(f"land: landed subject {got!r} does not match the picked "
                  f"{subject!r} (lesson 38: verify git log -1 after every "
                  "landing step)\n"
                  f"    fix: `git reset --hard {pre}` (the branch still "
                  "holds every pick), then re-run land", file=sys.stderr)
            return 1
        print(f"land: {sha[:8]} -> {got}")
    print(f"land: {len(picks)} commit(s) landed fresh (HEAD was {pre[:8]})")
    return 0


def _patch_ids(root: Path, shas: list[str]) -> set[str]:
    """Patch-ids for a commit list (empty diffs, including merges, yield
    none): a rebased copy of a commit is not a dropped commit."""
    out = set()
    for sha in shas:
        r = proc.git(root, "diff-tree", "-p", "--root", "--no-commit-id", sha)
        if r.returncode != 0 or not r.stdout.strip():
            continue
        pid = proc.git(root, "patch-id", "--stable", stdin=r.stdout)
        if pid.returncode == 0 and pid.stdout.strip():
            out.add(pid.stdout.split()[0])
    return out


def rewrite_damage(root: Path, old: str, new: str,
                   upstream: str | None) -> list[str]:
    """Commits reachable from <old> but not <new> whose patch the rewrite
    did not preserve, and that are reachable from <upstream> (pushed
    history others build on) or carry `Verdict: pass` (a landing whose
    identity the rewrite destroyed). A patch-equivalent replay is not
    damage; patch-id equivalence decides. A merge whose replacement
    keeps its parents and carries the merge-post marker line is the
    marker amend (row 1074), not damage: patch-id cannot see merges, so
    the marker line is the only signal naming that replacement (issue
    #88)."""
    r = proc.git(root, "rev-list", old, f"^{new}")
    if r.returncode != 0 or not r.stdout.strip():
        return []
    dropped = r.stdout.split()
    kept = proc.git(root, "rev-list", new, f"^{old}")
    kept_shas = kept.stdout.split() if kept.returncode == 0 else []
    kept_ids = _patch_ids(root, kept_shas)
    # the marker amend's signature: a kept merge with the marker line in
    # its message, keyed by parents (row 1074, issue #88)
    marker_parents: set[tuple[str, ...]] = set()
    for sha in kept_shas:
        out = proc.git(root, "log", "-1", "--format=%P%n%B", sha).stdout
        parents = tuple(out.partition("\n")[0].split())
        if len(parents) > 1 and decisions._MERGE_POST_MARKER in out:
            marker_parents.add(parents)
    damage = []
    for sha in reversed(dropped):
        if _patch_ids(root, [sha]) & kept_ids:
            continue
        pp = proc.git(root, "log", "-1", "--format=%P", sha).stdout.split()
        if tuple(pp) in marker_parents:
            continue
        pushed = (upstream is not None
                  and proc.git(root, "merge-base", "--is-ancestor", sha,
                               upstream).returncode == 0)
        if not pushed:
            v = parse(proc.git(root, "log", "-1", "--format=%B", sha).stdout)
            if not v or v[0] != "pass":
                continue
        damage.append(sha)
    return damage


def rewrite_guard(root: Path, reason: str | None) -> int:
    """post-rewrite entry: the detection net for rewrites land cannot
    cover (raw rebase, raw amend). stdin carries `old new` pairs and is
    the source of the pre-rewrite commit (amend sets no ORIG_HEAD on
    this git, probed 2026-10-26, 2.54.0); ORIG_HEAD is the fallback.
    Prints one recovery line per dropped commit plus the decisions replay
    for rows the mutation dropped. Detection only: post-rewrite cannot
    block."""
    pairs = [ln.split() for ln in sys.stdin.read().splitlines() if ln.strip()]
    old = pairs[0][0] if pairs else ""
    if not old:
        r = proc.git(root, "rev-parse", "-q", "--verify", "ORIG_HEAD")
        old = r.stdout.strip() if r.returncode == 0 else ""
    if not old:
        return 0
    new = proc.git(root, "rev-parse", "HEAD").stdout.strip()
    up = proc.git(root, "rev-parse", "-q", "--verify", "origin/main")
    upstream = "origin/main" if up.returncode == 0 else None
    what = reason or "rewrite"
    for sha in rewrite_damage(root, old, new, upstream):
        subject = proc.git(root, "log", "-1", "--format=%s", sha).stdout.strip()
        print(f"rewrite-guard: the {what} dropped {sha[:8]} {subject}\n"
              f"    recover it: git reset --hard {sha}")
    oldd = proc.git(root, "show", f"{old}:{decisions.DECISIONS}")
    if oldd.returncode == 0:
        newd = proc.git(root, "show", f"HEAD:{decisions.DECISIONS}")
        kept = set(newd.stdout.splitlines()) if newd.returncode == 0 else set()
        for i, line in enumerate(oldd.stdout.splitlines(), start=1):
            if i >= 2 and line and line not in kept:
                print(f"rewrite-guard: the {what} dropped DECISIONS row "
                      f"{i}: {line[:100]}\n"
                      "    fix: re-append it (row N is line N of "
                      "DECISIONS.tsv)")
    return 0


def pre_push(root: Path) -> int:
    """pre-push entry: refuse a non-fast-forward push whose rewrite drops
    a commit carrying `Verdict: pass` (the raw-git sibling of the fold
    refusal; the dropped commits live on the remote, so the recovery is
    fetch-and-rebase, not reset). `--no-verify` overrides deliberately."""
    refused = []
    for ln in sys.stdin.read().splitlines():
        parts = ln.split()
        if len(parts) != 4:
            continue
        _, local_sha, remote_ref, remote_sha = parts
        if remote_sha == _ZERO:
            continue
        if local_sha == _ZERO:
            damage = []
            for s in proc.git(root, "rev-list", remote_sha).stdout.split():
                v = parse(proc.git(root, "log", "-1", "--format=%B", s).stdout)
                if v and v[0] == "pass":
                    damage.append(s)
        elif proc.git(root, "merge-base", "--is-ancestor", remote_sha,
                      local_sha).returncode == 0:
            continue
        else:
            damage = rewrite_damage(root, remote_sha, local_sha, None)
        if damage:
            refused.append((remote_ref, damage))
    if not refused:
        return 0
    print(f"pre-push hook: refusing non-fast-forward push: the rewrite "
          f"would drop pass-carrying commits ({REWIND_ROW})",
          file=sys.stderr)
    for remote_ref, damage in refused:
        branch = remote_ref[len("refs/heads/"):]
        for sha in damage:
            subject = proc.git(root, "log", "-1", "--format=%s", sha).stdout.strip()
            print(f"    {sha[:8]} {subject} would leave {remote_ref}",
                  file=sys.stderr)
        print(f"    fix: git fetch origin && git rebase origin/{branch} "
              "(push --no-verify to override deliberately)", file=sys.stderr)
    return 1


MERGE_DRIVER = (f'"{sys.executable}" -m tools.fe9.decisions '
                'merge-driver %O %A %B %L %P')


def install(root: Path) -> int:
    """Write core.hooksPath -> .githooks and point git's decisions merge
    driver at this module. The hook scripts are tracked files under
    .githooks/, so pointing core.hooksPath there installs the whole set
    (verdict hook, merge hooks, post-rewrite and pre-push rewrite
    guards); a missing file refuses, so the guard set is all-or-nothing.
    Idempotent: re-runs converge."""
    missing = [h for h in HOOK_FILES if not (root / ".githooks" / h).is_file()]
    if missing:
        print("hooks: .githooks lacks " + ", ".join(missing) + "\n"
              "    fix: git checkout -- .githooks (the hook scripts are "
              "tracked files); install refused so the guard set cannot "
              "degrade silently", file=sys.stderr)
        return 1
    r = subprocess.run(["git", "config", "--get", "core.hooksPath"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    current = r.stdout.strip()
    if current == ".githooks":
        print("hooks: core.hooksPath already .githooks")
    else:
        subprocess.run(["git", "config", "core.hooksPath", ".githooks"],
                       check=True, cwd=str(root))
        if current:
            print(f"hooks: core.hooksPath {current} -> .githooks")
        else:
            print("hooks: core.hooksPath -> .githooks "
                  "(commit verdicts are now enforced)")
    r = subprocess.run(["git", "config", "--get", "merge.decisions.driver"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", check=False, cwd=str(root))
    if r.stdout.strip() == MERGE_DRIVER:
        print("hooks: merge.decisions.driver already set")
    else:
        subprocess.run(["git", "config", "merge.decisions.driver",
                        MERGE_DRIVER], check=True, cwd=str(root))
        print("hooks: merge.decisions.driver -> the decisions merge driver "
              "(trunk-first rows, shifted citations)")
    return 0


def handoff(root: Path, base: str) -> list[dict]:
    """Commits beneath <base> that a fresh agent inherits unverified: wip
    verdicts, and build-input commits with no verdict. The status.py
    pickup surface (row 109: defects inherited silently)."""
    r = subprocess.run(
        ["git", "log", "--format=%H", f"{base}..HEAD"],
        capture_output=True, text=True, encoding="utf-8", errors="replace",
        cwd=str(root), check=False)
    if r.returncode != 0:
        return []
    out = []
    for sha in r.stdout.split():
        cv = commit_verdict(root, sha)
        if cv["verdict"].startswith("pass"):
            continue
        if cv["verdict"] == "no verdict":
            files = subprocess.run(
                ["git", "diff-tree", "--no-commit-id", "--name-only", "-r",
                 sha],
                capture_output=True, text=True, encoding="utf-8",
                errors="replace", cwd=str(root), check=False
            ).stdout.splitlines()
            if not any(inputs.is_build_input(f) for f in files):
                continue
        msg = subprocess.run(["git", "log", "-1", "--format=%B", sha],
                             capture_output=True, text=True, encoding="utf-8",
                             errors="replace",
                             cwd=str(root), check=False).stdout
        subject = msg.splitlines()[0] if msg.splitlines() else sha[:8]
        out.append({"sha": sha[:8], "subject": subject,
                    "verdict": cv["verdict"]})
    return out


def _rev(root: Path, sha: str) -> tuple[str, list[str]]:
    """(full sha, parents) for a ref or sha."""
    r = subprocess.run(["git", "rev-list", "--parents", "-n", "1", sha],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    parts = r.stdout.split()
    return parts[0], parts[1:]


def commit_verdict(root: Path, sha: str) -> dict:
    """Verdict for one commit. A merge never carries a trailer (fleet PR
    merges), so its verdict is the merged
    range's (first-parent walk sha^1..sha^2): pass only when every
    build-input commit in the range carries a pass trailer. A merge of a
    range with no build inputs passes vacuously; anything else that is not
    fully verified shows an explicit mixed marker (B1: a bare "no verdict"
    on a verified merge misleads the pickup surface)."""
    full, parents = _rev(root, sha)
    short = full[:8]
    if len(parents) < 2:
        msg = subprocess.run(["git", "log", "-1", "--format=%B", sha],
                             capture_output=True, text=True, encoding="utf-8",
                             errors="replace",
                             cwd=str(root), check=False).stdout
        v = parse(msg)
        return {"sha": short,
                "verdict": f"{v[0]}: {v[1]}" if v else "no verdict"}
    r = subprocess.run(
        ["git", "log", "--no-merges", "--format=%H%x00%B%x00",
         f"{sha}^1..{sha}^2"],
        capture_output=True, text=True, encoding="utf-8", errors="replace",
        cwd=str(root), check=False)
    parts = r.stdout.split("\0")
    total = verified = 0
    for i in range(0, len(parts) - 1, 2):
        csha, body = parts[i], parts[i + 1]
        files = subprocess.run(
            ["git", "diff-tree", "--no-commit-id", "--name-only", "-r", csha],
            capture_output=True, text=True, encoding="utf-8", errors="replace",
            cwd=str(root), check=False).stdout.splitlines()
        if not any(inputs.is_build_input(f) for f in files):
            continue
        total += 1
        v = parse(body)
        if v and v[0] == "pass":
            verified += 1
    if total == 0:
        return {"sha": short,
                "verdict": "pass (merge: no build-input commits in range)"}
    if verified == total:
        return {"sha": short,
                "verdict": f"pass (merge: {total} build-input commits "
                           f"verified)"}
    return {"sha": short,
            "verdict": f"mixed (merge: {verified}/{total} build-input "
                       f"commits verified)"}


def head_verdict(root: Path) -> dict:
    return commit_verdict(root, "HEAD")


def hooks_installed(root: Path) -> bool:
    r = subprocess.run(["git", "config", "--get", "core.hooksPath"],
                       capture_output=True, text=True, encoding="utf-8",
                       errors="replace", cwd=str(root), check=False)
    return r.returncode == 0 and r.stdout.strip() == ".githooks"


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("commits", __doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_hook = sub.add_parser("hook", help="commit-msg entry: allow or reject")
    p_hook.add_argument("msg_file", help="path git passes to commit-msg")

    sub.add_parser("install", help="point git at .githooks and the merge "
                                   "driver (idempotent)")

    p_land = sub.add_parser("land", help="replay a branch onto HEAD as "
                                         "fresh commits (never amend)")
    p_land.add_argument("branch", help="branch whose commits land")

    p_guard = sub.add_parser("rewrite-guard", help="post-rewrite entry: "
                             "name commits and DECISIONS rows a rewrite "
                             "dropped")
    p_guard.add_argument("reason", nargs="?", default=None,
                         help="amend or rebase, as git passes it")

    sub.add_parser("pre-push", help="pre-push entry: refuse a "
                   "non-fast-forward push dropping pass-carrying commits")

    p_hand = sub.add_parser("handoff", help="print the handoff block")
    p_hand.add_argument("base", nargs="?", default="main",
                        help="git ref to range from (default: main)")

    args = ap.parse_args(argv)
    root = Path.cwd()
    if args.cmd == "hook":
        return hook(root, args.msg_file)
    if args.cmd == "install":
        return install(root)
    if args.cmd == "land":
        return land(root, args.branch)
    if args.cmd == "rewrite-guard":
        return rewrite_guard(root, args.reason)
    if args.cmd == "pre-push":
        return pre_push(root)
    for h in handoff(root, args.base):
        print(f"  {h['sha']}  {h['verdict']}  {h['subject']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
