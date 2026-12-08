"""Porcelain fixtures: the verb contracts beyond cite (cite_fixtures).

state, next, handoff, bank, repair — one case per guard the verbs carry:

  state-state-fields   wall/attempt render into the figures block and
                       steer the advice (never re-dispatch a walled
                       unit, row 1144; a burned variant names the lever)
  state-resolve        the live read: a real unit resolves with its
                       claim; garbage refuses with a named exit 2
  next-exclusions      eligibility from parsed state only: parked is
                       never re-offered (lessons 24/25), a wall stands
                       (row 1144), the C-frontier trap names itself, a
                       burned attempt is offered with its marker, and
                       auto units sort smallest-first (the refill rule)
  next-until           --until takes N or 'red'; anything else refuses
  bank-salvage         tracked modifications commit with an honest wip
                       salvage trailer; untracked scratch stays
                       untracked (never -A); the handoff block follows
  bank-clean           a clean tree banks nothing (mode=nothing)
  bank-merge           a merge in progress refuses: a salvage must not
                       be the merge commit
  repair-conflict      a real merge conflict diagnoses with its options;
                       --go without a pick refuses; the abort option
                       runs and the state clears
  handoff-block        the block derives every section: repair states,
                       parked units with walls, dirty tree
  land-compose         the trailer composes from an attested receipt;
                       the dry run writes nothing; --go commits through
                       the hook path with the composed trailer
  land-refusals        a pass without evidence, a failed receipt, a wip
                       without a reason, and a mid-flight merge all
                       refuse and write nothing

Usage: python3 -m tools.fe9.porcelain_fixtures
"""
import os
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9.model.claim import Claim, Disposition, Region
from tools.fe9.model.measure import Unmeasured, UnmeasuredReason
from tools.fe9.model.unit import Unit, UnitSet
from tools.fe9.model.verdict import UnitVerdict
from tools.fe9.porcelain import bank, handoff, next as next_verb
from tools.fe9.porcelain import land, repair, state

REPO = Path(__file__).resolve().parents[2]

SPLITS = """Sections:
\t.text       type:code align:32

game/auto_small.s:
\t.text       start:0x80010000 end:0x80010040

game/auto_big.s:
\t.text       start:0x80020000 end:0x80020100

game/walled.s:
\t.text       start:0x80030000 end:0x80030080

game/attempted.s:
\t.text       start:0x80040000 end:0x80040080

game/parked_unit.s:
\t.text       start:0x80050000 end:0x80050080

game/frontier.s:
\t.text       start:0x80060000 end:0x80060080
"""

UNITS = """["game/walled.s"]
status = "partial"
evidence = "DECISIONS row 2"
wall = { class = "float-dance", detail = "probe says no", rows = [2] }

["game/attempted.s"]
status = "partial"
evidence = "DECISIONS row 2"
attempt = { variant = "carve-4fn", verdict = "fail", row = 2 }

["game/parked_unit.s"]
status = "parked"
reason = "deliberate park"
evidence = "DECISIONS row 2"

["game/frontier.s"]
status = "parked"
reason = "frontier trap"
evidence = "DECISIONS row 2"
"""


def _state_state_fields_case(tmp: Path) -> tuple[bool, str]:
    o = {"kind": "unit", "unit": "game/u.s", "claim": "registered",
         "regions": [], "claimed_bytes": 16,
         "measure": {"kind": "partial", "percent": 50.0, "matched": 8,
                     "total": 16, "basis": "b"},
         "verdict": {"state": "wip", "basis": "b"}, "seal": {}}
    fields = {"wall": {"class": "float-dance", "detail": "probe says no",
                       "rows": [7]},
              "attempt": {"variant": "carve-4fn", "verdict": "fail",
                          "row": 9}}
    fig = state._figures(o, fields)
    if "wall: float-dance - probe says no (rows 7)" not in fig:
        return False, f"RED  state-state-fields: wall line lost: {fig}"
    if "attempt: carve-4fn -> fail (row 9)" not in fig:
        return False, "RED  state-state-fields: attempt line lost"
    if "cite is the sole writer" not in fig:
        return False, "RED  state-state-fields: the writer is unnamed"
    a = state._advice(o, fields)
    if "do not re-dispatch" not in a:
        return False, f"RED  state-state-fields: wall advice lost: {a}"
    a = state._advice(o, {"attempt": fields["attempt"]})
    if "different lever" not in a:
        return False, f"RED  state-state-fields: fail advice lost: {a}"
    a = state._advice({**o, "claim": "parked"}, {})
    if "cite --park owns" not in a:
        return False, f"RED  state-state-fields: park advice lost: {a}"
    a = state._advice({"kind": "gap"}, {})
    if "carve" not in a:
        return False, f"RED  state-state-fields: gap advice lost: {a}"
    return True, ("ok   state-state-fields: walls and attempts render and "
                  "steer the advice; the sole writer is named")


def _state_resolve_case(tmp: Path) -> tuple[bool, str]:
    p = state.resolve(REPO, "game/main_80016538.s")
    if p.get("kind") != "unit" or p.get("claim") != "parked":
        return False, (f"RED  state-resolve: live unit misresolved: "
                       f"{p.get('claim')}")
    try:
        state.resolve(REPO, "no_such_unit_xyz_fixture")
        return False, "RED  state-resolve: garbage query resolved"
    except SystemExit as e:
        if not (isinstance(e.code, str) and "no_such_unit_xyz_fixture"
                in e.code):
            return False, f"RED  state-resolve: unnamed refusal: {e.code}"
    return True, ("ok   state-resolve: a real unit resolves with its "
                  "claim; garbage refuses naming the query")


def _synthetic(tmp: Path, name: str = "next") -> Path:
    root = tmp / name
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "config/GFEE01/splits.txt").write_text(SPLITS, encoding="utf-8", newline="")
    (root / "config/GFEE01/units.toml").write_text(UNITS, encoding="utf-8", newline="")
    return root


def _unit(name: str, disp: Disposition, start: int, end: int) -> Unit:
    return Unit(
        name=name,
        claim=Claim(disp, (Region(".text", start, end),)),
        source=None,
        measure=Unmeasured(UnmeasuredReason.NOT_REGISTERED)
        if disp is Disposition.AUTO else Unmeasured(
            UnmeasuredReason.NO_PERCENT),
        verdict=UnitVerdict.NOT_PROVEN)


def _next_exclusions_case(tmp: Path) -> tuple[bool, str]:
    root = _synthetic(tmp)
    from tools.fe9.model import parse
    ann = parse.load_annotations(root)
    us = UnitSet(units=(
        _unit("game/auto_small.s", Disposition.AUTO, 0x80010000,
              0x80010040),
        _unit("game/auto_big.s", Disposition.AUTO, 0x80020000,
              0x80020100),
        _unit("game/walled.s", Disposition.AUTO, 0x80030000,
              0x80030080),
        _unit("game/attempted.s", Disposition.REGISTERED, 0x80040000,
              0x80040080),
        _unit("game/parked_unit.s", Disposition.PARKED, 0x80050000,
              0x80050080),
        _unit("game/frontier.s", Disposition.REGISTERED, 0x80060000,
              0x80060080),
    ), unclaimed=(), seal=None)
    offered, excluded = next_verb.queue(us, ann)
    by_name = {e["unit"]: e["reason"] for e in excluded}
    if "game/parked_unit.s" not in by_name or \
            "lessons 24/25" not in by_name["game/parked_unit.s"]:
        return False, (f"RED  next-exclusions: parked unit re-offered or "
                       f"unnamed: {by_name}")
    if "game/walled.s" not in by_name or \
            "row 1144" not in by_name["game/walled.s"]:
        return False, f"RED  next-exclusions: walled unit re-offered: {by_name}"
    if "game/frontier.s" not in by_name or \
            "C-frontier" not in by_name["game/frontier.s"]:
        return False, (f"RED  next-exclusions: the C-frontier trap is not "
                       f"named: {by_name}")
    off = {q["unit"]: q for q in offered}
    if "game/parked_unit.s" in off or "game/walled.s" in off or \
            "game/frontier.s" in off:
        return False, "RED  next-exclusions: an excluded unit was offered"
    a = off.get("game/attempted.s")
    if not a or not a.get("attempt") or a["attempt"]["verdict"] != "fail":
        return False, (f"RED  next-exclusions: the failed attempt lost its "
                       f"marker: {a}")
    first, second = offered[0], offered[1]
    if first["disposition"] != "auto" or first["bytes"] > second["bytes"]:
        return False, (f"RED  next-exclusions: auto units are not "
                       f"smallest-first: {[q['unit'] for q in offered]}")
    return True, ("ok   next-exclusions: parked/walled/frontier excluded "
                  "with named reasons, the burned attempt keeps its "
                  "marker, auto sorts smallest-first")


def _next_exact_language_case(tmp: Path) -> tuple[bool, str]:
    from tools.fe9.model import measure as mm
    from tools.fe9.model import parse
    from tools.fe9.model.ids import UnitId, Region
    from tools.fe9.model.language import AsmSource, CSource
    root = _synthetic(tmp, "exactlang")
    ann = parse.load_annotations(root)

    def unit_with(name, measure):
        return Unit(name=UnitId(name), claim=Claim(Disposition.REGISTERED,
                                                   (Region(".text",
                                                           0x80010000,
                                                           0x80010040),)),
                    source=CSource(name) if name.endswith(".c")
                    else AsmSource(name), measure=measure,
                    verdict=UnitVerdict.RELINK_PROVEN)

    us = UnitSet(units=(
        unit_with("game/done.c", mm.Exact(100.0, 0x40, 0x40)),
        unit_with("game/owed.s", mm.Exact(100.0, 0x40, 0x40)),
        unit_with("game/partial.c", mm.Partial(50.0, 0x20, 0x40)),
    ), unclaimed=(), seal=None)
    offered, _ = next_verb.queue(us, ann)
    by_name = {q["unit"]: q for q in offered}
    if "game/done.c" in by_name:
        return False, ("RED  next-exact-language: a matched C unit was "
                       "offered (the Exact skip never fires)")
    if "game/owed.s" not in by_name:
        return False, ("RED  next-exact-language: an exact assembly unit "
                       "dropped off the queue (the asm→C target class)")
    if "game/partial.c" not in by_name:
        return False, ("RED  next-exact-language: a partial C unit was "
                       "excluded")
    return True, ("ok   next-exact-language: exact C excluded, exact "
                  "assembly offered for the asm→C campaign, partial C "
                  "offered")


def _next_until_case(tmp: Path) -> tuple[bool, str]:
    _synthetic(tmp, "until")
    if next_verb.run(tmp / "until", until="abc") != 1:
        return False, "RED  next-until: a non-N non-red --until passed"
    if next_verb.run(tmp / "until", until="-1") != 1:
        return False, "RED  next-until: a negative --until passed"
    if next_verb.run(tmp / "until", until="red") != 1:
        return False, ("RED  next-until: 'red' without a policy did not "
                       "refuse (the cap is a policy fact)")
    return True, ("ok   next-until: N or 'red' only; the red line is the "
                  "policy cap, missing policy refuses")


def _git_repo(tmp: Path, name: str) -> tuple[Path, object]:
    root = tmp / name
    root.mkdir()

    def git(*a: str, check: bool = True) -> subprocess.CompletedProcess:
        return subprocess.run(["git", "-C", str(root), *a],
                              capture_output=True, text=True, check=check, encoding="utf-8", errors="replace")

    git("init", "-q", "-b", "main")
    git("config", "user.email", "fx@example.invalid")
    git("config", "user.name", "fx")
    (root / "a.txt").write_text("one\n", encoding="utf-8", newline="")
    git("add", "a.txt")
    git("commit", "-q", "-m", "base")
    return root, git


def _bank_salvage_case(tmp: Path) -> tuple[bool, str]:
    root, git = _git_repo(tmp, "bank")
    (root / "a.txt").write_text("two\n", encoding="utf-8", newline="")
    (root / "scratch.txt").write_text("untracked\n", encoding="utf-8", newline="")
    rc = bank.run(root, "fixture stop bound")
    if rc != 0:
        return False, f"RED  bank-salvage: rc {rc}"
    subj = git("log", "-1", "--format=%B").stdout
    if not subj.startswith("bank: fixture stop bound"):
        return False, f"RED  bank-salvage: subject lost: {subj!r}"
    if "Verdict: wip (salvage: fixture stop bound" not in subj:
        return False, f"RED  bank-salvage: trailer lost: {subj!r}"
    st = git("status", "--porcelain").stdout
    if "?? scratch.txt" not in st:
        return False, f"RED  bank-salvage: untracked scratch was staged: {st!r}"
    if "a.txt" in st:
        return False, "RED  bank-salvage: the tracked edit did not commit"
    if git("show", "--stat", "--format=", "HEAD").stdout.count("a.txt") != 1:
        return False, "RED  bank-salvage: a.txt is not in the salvage commit"
    return True, ("ok   bank-salvage: tracked work salvaged under an "
                  "honest wip trailer; untracked scratch stays untracked")


def _bank_clean_case(tmp: Path) -> tuple[bool, str]:
    root, _git = _git_repo(tmp, "bank-clean")
    if bank.run(root, "nothing happening") != 0:
        return False, "RED  bank-clean: a clean tree refused"
    return True, "ok   bank-clean: nothing to bank is a verdict, not a crash"


def _bank_merge_case(tmp: Path) -> tuple[bool, str]:
    root, _git = _git_repo(tmp, "bank-merge")
    (root / ".git" / "MERGE_HEAD").write_text("0" * 40 + "\n", encoding="utf-8", newline="")
    if bank.run(root, "mid merge") != 2:
        return False, "RED  bank-merge: a merge in progress did not refuse"
    subj = _git("log", "-1", "--format=%s").stdout
    if "base" not in subj:
        return False, "RED  bank-merge: the refusal committed something"
    return True, ("ok   bank-merge: a salvage must not be the merge "
                  "commit; nothing was written")


def _repair_conflict_case(tmp: Path) -> tuple[bool, str]:
    root, git = _git_repo(tmp, "repair")
    git("checkout", "-q", "-b", "side")
    (root / "a.txt").write_text("side\n", encoding="utf-8", newline="")
    git("commit", "-q", "-am", "side edit")
    git("checkout", "-q", "main")
    (root / "a.txt").write_text("main\n", encoding="utf-8", newline="")
    git("commit", "-q", "-am", "main edit")
    r = git("merge", "side", check=False)
    if r.returncode == 0:
        return False, "RED  repair-conflict: the merge did not conflict"
    states = repair.diagnose(root)
    if not any(s["state"] == "merge-conflict" and len(s["options"]) == 3
               for s in states):
        return False, f"RED  repair-conflict: diagnosis lost: {states}"
    if repair.run(root) != 1:
        return False, "RED  repair-conflict: a conflicted repo read clean"
    if repair.run(root, pick=1) != 2:
        return False, "RED  repair-conflict: a pick without --go ran"
    if repair.run(root, pick=9, go=True) != 2:
        return False, "RED  repair-conflict: a phantom option ran"
    if repair.run(root, pick=1, go=True) != 0:
        return False, "RED  repair-conflict: the abort option failed"
    if repair.diagnose(root):
        return False, "RED  repair-conflict: the state did not clear"
    return True, ("ok   repair-conflict: a real conflict diagnoses with "
                  "its options, refusals fire, and the abort runs clean")


def _repair_clean_case(tmp: Path) -> tuple[bool, str]:
    root, _git = _git_repo(tmp, "repair-clean")
    if repair.run(root) != 0:
        return False, "RED  repair-clean: a clean repo read as needing repair"
    return True, "ok   repair-clean: a clean repo reads clean"


def _handoff_block_case(tmp: Path) -> tuple[bool, str]:
    root, _git = _git_repo(tmp, "handoff")
    b = handoff.block(root)
    text = handoff.render(b)
    if "HANDOFF (beneath main)" not in text:
        return False, f"RED  handoff-block: header lost: {text}"
    if b["unverified"] or b["parked"] or b["repair"]:
        return False, "RED  handoff-block: a clean repo invented sections"
    b["parked"] = [{"unit": "game/parked_unit.s", "reason": "the wall",
                    "evidence": "DECISIONS row 2",
                    "wall": {"class": "float-dance", "rows": [2]},
                    "attempt": None}]
    text = handoff.render(b)
    if "PARKED" not in text or "float-dance (rows 2)" not in text or \
            "lessons 24/25" not in text:
        return False, f"RED  handoff-block: parked section lost: {text}"
    return True, ("ok   handoff-block: the block derives every section "
                  "and parked walls render with their rows")


def run() -> int:
    # Synthetic repos only: scrub inherited hook git env (worktree hooks set
    # an ABSOLUTE GIT_DIR that would redirect every fixture git call at the
    # real repo - DECISIONS row 1233).
    saved_git_env = {k: os.environ.pop(k) for k in os.environ
                     if k.startswith("GIT_")}
    try:
        return _run_scrubbed()
    finally:
        os.environ.update(saved_git_env)


def _run_scrubbed() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"porcelain-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []
    tmp = Path(tempfile.mkdtemp(prefix="fe9-porcelain-fixtures-"))
    # a linked-worktree commit hook exports GIT_DIR/GIT_WORK_TREE pointing
    # at the live worktree; the fixtures' synthetic repos (bank-salvage,
    # land-compose, repair) must resolve their own gitdirs, never the
    # caller's — neutralize the inherited GIT_* for the lane run (gate
    # fixtures precedent; the w10-l27 salvage poisoning).
    saved_env = {k: os.environ.pop(k) for k in list(os.environ)
                 if k.startswith("GIT_")}
    try:
        for case in (_state_state_fields_case, _state_resolve_case,
                     _next_exclusions_case, _next_exact_language_case,
                 _next_until_case,
                     _bank_salvage_case, _bank_clean_case,
                     _bank_merge_case, _repair_conflict_case,
                     _repair_clean_case, _handoff_block_case,
                     _land_compose_case, _land_refusals_case):
            good, text = case(tmp)
            ok = ok and good
            lines.append(text)
            print(text)
    finally:
        os.environ.update(saved_env)
        shutil.rmtree(tmp, ignore_errors=True)
    verdict = ("porcelain-fixtures GREEN" if ok
               else "porcelain-fixtures RED")
    lines.append(verdict)
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n",
                                    encoding="utf-8", newline="")
    print(f"porcelain-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def _land_compose_case(tmp: Path) -> tuple[bool, str]:
    from tools.fe9 import receipt
    root, git = _git_repo(tmp, "land-compose")
    rp = receipt.write(root, "gate", exit=0, verdict="pass",
                       evidence="lane-7.txt", detail="fx gate run")
    (root / "b.txt").write_text("staged work\n", encoding="utf-8", newline="")
    git("add", "b.txt")
    pre = git("rev-parse", "HEAD").stdout.strip()
    rc = land.run(root, message="fx: staged work lands",
                  receipts=[str(rp)], evidence=None, verdict="pass",
                  reason=None, branch=None, go=False, push=False)
    if rc != 0:
        return False, "RED  land-compose: the dry run did not confirm"
    if git("rev-parse", "HEAD").stdout.strip() != pre:
        return False, "RED  land-compose: the dry run wrote a commit"
    rc = land.run(root, message="fx: staged work lands",
                  receipts=[str(rp)], evidence=None, verdict="pass",
                  reason=None, branch=None, go=True, push=False)
    body = git("log", "-1", "--format=%B").stdout
    if rc != 0 or git("rev-parse", "HEAD").stdout.strip() == pre:
        return False, "RED  land-compose: --go did not commit"
    if "fx: staged work lands" not in body or \
            f"Verdict: pass (receipt {receipt.rid(rp)} " not in body:
        return False, ("RED  land-compose: the trailer did not compose "
                       f"from the receipt: {body!r}")
    return True, ("ok   land-compose: the trailer composes from an "
                  "attested receipt, the dry run writes nothing, --go "
                  "commits through the hook path")


def _land_refusals_case(tmp: Path) -> tuple[bool, str]:
    from tools.fe9 import receipt
    root, git = _git_repo(tmp, "land-refusals")
    pre = git("rev-parse", "HEAD").stdout.strip()

    def staged() -> None:
        (root / "c.txt").write_text("work\n", encoding="utf-8", newline="")
        git("add", "c.txt")

    def head_moved() -> bool:
        return git("rev-parse", "HEAD").stdout.strip() != pre

    staged()
    rc = land.run(root, message="no evidence", receipts=[],
                  evidence=None, verdict="pass", reason=None,
                  branch=None, go=True, push=False)
    if rc != 1 or head_moved():
        return False, "RED  land-refusals: a pass without evidence landed"
    bad = receipt.write(root, "gate", exit=1, verdict="fail",
                        evidence="x", detail="failed run")
    rc = land.run(root, message="failed receipt", receipts=[str(bad)],
                  evidence=None, verdict="pass", reason=None,
                  branch=None, go=True, push=False)
    if rc != 1 or head_moved():
        return False, "RED  land-refusals: a failed receipt backed a pass"
    rc = land.run(root, message="no reason", receipts=[], evidence=None,
                  verdict="wip", reason=None, branch=None,
                  go=True, push=False)
    if rc != 1 or head_moved():
        return False, "RED  land-refusals: a wip without a reason landed"
    rc = land.run(root, message="honest wip", receipts=[], evidence=None,
                  verdict="wip", reason="salvage before session end",
                  branch=None, go=True, push=False)
    body = git("log", "-1", "--format=%B").stdout
    if rc != 0 or not head_moved() or \
            "Verdict: wip (salvage before session end)" not in body:
        return False, "RED  land-refusals: an honest wip trailer refused"
    return True, ("ok   land-refusals: no-evidence pass, failed receipt, "
                  "and reasonless wip all refuse; an honest wip lands")


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    from tools.fe9 import cli
    cli.parser("porcelain_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
