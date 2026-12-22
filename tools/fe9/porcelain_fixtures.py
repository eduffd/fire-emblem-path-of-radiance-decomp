"""Porcelain fixtures: the verb contracts beyond cite (cite_fixtures).

state, next, handoff, bank, repair, land, dispatch — one case per guard
the verbs carry:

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
  dispatch-lane        the lane brief renders from parsed state under
                       .fleet/: nine state sections, the claim/wall/attempt
                       and route/slot/recipe lines, a stale brief whose
                       census line contradicts the DOL is regenerated, a
                       units.toml edit moves the rendered line, a different
                       unit renders its own census, the census follows the
                       DOL bytes, and no row number outside the parsed
                       stores appears
  dispatch-census      an ELF scan that disagrees with the DOL byte-scan
                       refuses with the label named and writes no brief

Usage: python3 -m tools.fe9.porcelain_fixtures
"""
import contextlib
import io
import json
import os
import re
import shutil
import struct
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
    from tools.fe9.model.parse import read_splits

    splits = read_splits(REPO / "config/GFEE01/splits.txt")
    if not splits:
        return False, "RED  state-resolve: live splits.txt parsed no units"
    name = sorted(splits)[0]
    p = state.resolve(REPO, name)
    if p.get("kind") != "unit" or p.get("unit") != name:
        return False, (f"RED  state-resolve: live unit {name!r} misresolved: "
                       f"{p.get('unit')!r}")
    want_regions = [{"section": r.section, "start": f"0x{r.start:X}",
                     "end": f"0x{r.end:X}", "size": r.size}
                    for r in splits[name]]
    if p.get("regions") != want_regions:
        return False, ("RED  state-resolve: regions disagree with splits.txt: "
                       f"{p.get('regions')!r} != {want_regions!r}")
    if p.get("claim") not in ("registered", "parked", "auto"):
        return False, (f"RED  state-resolve: unexpected claim "
                       f"{p.get('claim')!r}")
    try:
        state.resolve(REPO, "no_such_unit_xyz_fixture")
        return False, "RED  state-resolve: garbage query resolved"
    except SystemExit as e:
        if not (isinstance(e.code, str) and "no_such_unit_xyz_fixture"
                in e.code):
            return False, f"RED  state-resolve: unnamed refusal: {e.code}"
    return True, (f"ok   state-resolve: {name} resolves with its splits.txt "
                  "regions; garbage refuses naming the query")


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


DISPATCH_POLICY = """cap = 4
timebox_min = 45
variant_budget = 8
acceptance = "dol_check.py --relink prints PASS"
verify = ["python3 configure.py && ninja"]
forbidden = ["push, rebase, merge into main"]
report_sections = ["state", "relink result"]
"""

DISPATCH_ROUTES = """[[backends]]
name = "ds"
endpoint = "https://api.example.invalid/v1"
model = "deepseek-v4"
slots = 2
effort = "high"
slot_prefix = "ds"

[[backends]]
name = "glc"
endpoint = "https://claude.example.invalid"
model = "claude-fable-5-1"
slots = 1
"""

DISPATCH_CONFIG = """from types import SimpleNamespace


class _Parser:
    def parse_args(self, argv):
        return []


parser = _Parser()


def build_config(args):
    objs = [SimpleNamespace(name=n, options={"source": n})
            for n in ("game/alpha.c", "game/beta.c")]
    return SimpleNamespace(libs=[{"objects": objs}])
"""

DISPATCH_SPLITS = """Sections:
\t.text       type:code align:32

game/alpha.c:
\t.text       start:0x80010000 end:0x80010040

game/beta.c:
\t.text       start:0x80010040 end:0x80010080
"""

DISPATCH_UNITS = """["game/alpha.c"]
status = "partial"
evidence = "DECISIONS row 2"
wall = { class = "float-dance", detail = "probe says no", rows = [2] }
attempt = { variant = "carve-4fn", verdict = "fail", row = 3 }

["game/beta.c"]
status = "partial"
evidence = "DECISIONS row 4"
wall = { class = "scheduler-steer", detail = "filler drops", rows = [4] }
"""

DISPATCH_DECISIONS = (
    "what\twhy\tevidence\tresult\n"
    "game/alpha.c fixture wall\tfixture wall fact; recipe ref cafebabe"
    "\tfixture\tfixture\n"
    "game/alpha.c fixture attempt\tfixture burned variant\tfixture\tfixture\n"
    "game/beta.c fixture wall\tfixture beta wall\tfixture\tfixture\n")

DISPATCH_WORDS = [
    (50 << 26) | (5 << 21) | (2 << 16) | 0xA000,
    (32 << 26) | (3 << 21) | (2 << 16) | 0xA000,
] + [0x4E800020] * 14 + [0x4E800020] * 16


def _synth_elf(text_addr: int, words: list[int]) -> bytes:
    text = b"".join(struct.pack(">I", w) for w in words)
    names = [".text", ".sdata2", ".symtab", ".strtab", ".shstrtab"]
    shstr = b"\0"
    name_off = {}
    for n in names:
        name_off[n] = len(shstr)
        shstr += n.encode() + b"\0"
    strtab = b"\0"
    syms = []

    def add_sym(name: str, value: int, size: int, shndx: int) -> None:
        nonlocal strtab
        off = len(strtab)
        strtab += name.encode() + b"\0"
        syms.append((off, value, size, 0x10, 0, shndx))

    add_sym("_SDA2_BASE_", 0x80370000, 0, 0xFFF1)
    add_sym("_SDA_BASE_", 0x80380000, 0, 0xFFF1)
    add_sym("lbl_8036A000", 0x8036A000, 8, 2)
    symtab = b"".join(struct.pack(">IIIBBH", *s) for s in syms)
    sdata = b"\0" * 8
    body = bytearray()

    def place(blob: bytes) -> int:
        off = 52 + len(body)
        body.extend(blob)
        body.extend(b"\0" * (-len(body) % 4))
        return off

    text_off = place(text)
    sdata_off = place(sdata)
    symtab_off = place(symtab)
    strtab_off = place(strtab)
    shstr_off = place(shstr)
    shoff = 52 + len(body)
    secs = [
        (0, 0, 0, 0, 0, 0, 0),
        (name_off[".text"], 1, 6, text_addr, text_off, len(text), 0),
        (name_off[".sdata2"], 1, 2, 0x8036A000, sdata_off, len(sdata), 0),
        (name_off[".symtab"], 2, 0, 0, symtab_off, len(symtab), 4),
        (name_off[".strtab"], 3, 0, 0, strtab_off, len(strtab), 0),
        (name_off[".shstrtab"], 3, 0, 0, shstr_off, len(shstr), 0),
    ]
    header = bytearray(52)
    struct.pack_into(">I", header, 32, shoff)
    struct.pack_into(">HHH", header, 46, 40, len(secs), 5)
    shdrs = b"".join(struct.pack(">IIIIIIIIII", *s[:7], 0, 1, 0)
                     for s in secs)
    return bytes(header) + bytes(body) + shdrs


def _synth_dol(text_addr: int, words: list[int]) -> bytes:
    text = b"".join(struct.pack(">I", w) for w in words)
    offs, addrs, sizes = [0] * 18, [0] * 18, [0] * 18
    offs[1], addrs[1], sizes[1] = 0xE4, text_addr, len(text)
    return (struct.pack(">18I", *offs) + struct.pack(">18I", *addrs)
            + struct.pack(">18I", *sizes)
            + struct.pack(">3I", 0, 0, text_addr) + text)


def _dispatch_root(root: Path) -> Path:
    (root / "config/GFEE01").mkdir(parents=True, exist_ok=True)
    (root / "build/GFEE01").mkdir(parents=True, exist_ok=True)
    (root / "orig/GFEE01/sys").mkdir(parents=True, exist_ok=True)
    (root / "config/GFEE01/splits.txt").write_text(
        DISPATCH_SPLITS, encoding="utf-8", newline="")
    (root / "config/GFEE01/units.toml").write_text(
        DISPATCH_UNITS, encoding="utf-8", newline="")
    (root / "config/GFEE01/dispatch.toml").write_text(
        DISPATCH_POLICY, encoding="utf-8", newline="")
    (root / "configure.py").write_text(
        DISPATCH_CONFIG, encoding="utf-8", newline="")
    (root / "DECISIONS.tsv").write_text(
        DISPATCH_DECISIONS, encoding="utf-8", newline="")
    (root / ".fe9-worktree.json").write_text(
        json.dumps({"name": "ds1", "branch": "fleet/ds1"}) + "\n",
        encoding="utf-8", newline="")
    (root / "routes.toml").write_text(
        DISPATCH_ROUTES, encoding="utf-8", newline="")
    (root / "build/GFEE01/main.elf").write_bytes(
        _synth_elf(0x80010000, DISPATCH_WORDS))
    (root / "orig/GFEE01/sys/main.dol").write_bytes(
        _synth_dol(0x80010000, DISPATCH_WORDS))
    return root


@contextlib.contextmanager
def _configure_from(root: Path):
    import importlib.util
    saved = sys.modules.pop("configure", None)
    spec = importlib.util.spec_from_file_location(
        "configure", root / "configure.py")
    mod = importlib.util.module_from_spec(spec)
    sys.modules["configure"] = mod
    try:
        spec.loader.exec_module(mod)
        yield
    finally:
        if saved is None:
            sys.modules.pop("configure", None)
        else:
            sys.modules["configure"] = saved


def _dispatch_run(root: Path, *args: str) -> tuple[int, str, str]:
    from tools.fe9.porcelain import dispatch
    out, err = io.StringIO(), io.StringIO()
    with _configure_from(root), contextlib.redirect_stdout(out), \
            contextlib.redirect_stderr(err):
        rc = dispatch.main([*args, "--root", str(root)])
    return rc, out.getvalue(), err.getvalue()


def _dispatch_lane_case(tmp: Path) -> tuple[bool, str]:
    from tools.fe9 import fleet
    from tools.fe9.model.render import BRIEF_SECTIONS, brief_sections
    root = _dispatch_root(tmp / "dispatch-lane")
    routes = str(root / "routes.toml")
    fleet.save_slot(root, fleet.SlotRecord(
        slot="ds1", base="0123456789abcdef0123456789abcdef01234567",
        dispatched="2026-12-18T00:00:00"))
    rc, _out, err = _dispatch_run(root, "ds1", "game/alpha.c",
                                  "--routes", routes)
    brief = root / ".fleet/briefs/ds1.md"
    if rc != 0 or not brief.exists():
        return False, (f"RED  dispatch-lane: rc {rc}, brief exists "
                       f"{brief.exists()}: {err[:300]}")
    if not (root / ".fleet/logs/ds1.log").exists():
        return False, "RED  dispatch-lane: .fleet/logs/ds1.log not routed"
    text = brief.open(encoding="utf-8", newline="").read()
    if brief_sections(text) != set(BRIEF_SECTIONS):
        return False, ("RED  dispatch-lane: sections "
                       f"{sorted(brief_sections(text))}, want "
                       f"{sorted(BRIEF_SECTIONS)}")
    for needle in (
            "=== LANE ds1 ===", "branch: fleet/ds1",
            "unit: game/alpha.c", "claim: registered",
            "wall: float-dance - probe says no (rows 2)",
            "attempt: carve-4fn -> fail (row 3)",
            "route/slot: slot ds1 on backend ds (deepseek-v4, effort high",
            "slot record: base 0123456789ab, dispatched 2026-12-18T00:00:00",
            "recipe: commit cafebabe (DECISIONS row 2)",
            "census: 2 small-data site(s) across 1 address(es), 1 lfd",
            "log: .fleet/logs/ds1.log"):
        if needle not in text:
            return False, f"RED  dispatch-lane: missing {needle!r}"
    rows = {int(n) for n in re.findall(r"\brows?\s+(\d+)\b", text)}
    if not rows or not rows <= {2, 3, 4}:
        return False, ("RED  dispatch-lane: row citation(s) outside the "
                       f"parsed stores: {sorted(rows - {2, 3, 4})}")
    brief.write_text("=== LANE ds1 ===\n  census: 0 small-data site(s) across "
                     "0 address(es), 0 lfd  [hand-written]\n",
                     encoding="utf-8", newline="")
    rc, _out, err = _dispatch_run(root, "ds1", "game/alpha.c",
                                  "--routes", routes)
    regenerated = brief.open(encoding="utf-8", newline="").read()
    if rc != 0 or regenerated != text:
        return False, ("RED  dispatch-lane: a contradicting census line was "
                       "not regenerated")
    units = root / "config/GFEE01/units.toml"
    edited = units.open(encoding="utf-8", newline="").read()
    edited = edited.replace('class = "float-dance"',
                            'class = "scheduler-steer"')
    edited = edited.replace('variant = "carve-4fn"', 'variant = "v2"')
    units.write_text(edited, encoding="utf-8", newline="")
    rc, _out, err = _dispatch_run(root, "ds1", "game/alpha.c",
                                  "--routes", routes)
    moved = brief.open(encoding="utf-8", newline="").read()
    if rc != 0 or "wall: scheduler-steer" not in moved or \
            "attempt: v2 -> fail (row 3)" not in moved or \
            "float-dance" in moved:
        return False, ("RED  dispatch-lane: a units.toml edit did not move "
                       "the rendered line")
    rc, _out, err = _dispatch_run(root, "ds2", "game/beta.c",
                                  "--routes", routes)
    beta = (root / ".fleet/briefs/ds2.md").open(
        encoding="utf-8", newline="").read()
    if rc != 0 or "unit: game/beta.c" not in beta or \
            "wall: scheduler-steer - filler drops (rows 4)" not in beta or \
            "census: 0 small-data site(s) across 0 address(es), 0 lfd" \
            not in beta:
        return False, ("RED  dispatch-lane: a second unit did not render "
                       "its own claim, wall, and census")
    custom = tmp / "dispatch-lane/custom-brief.md"
    rc, _out, err = _dispatch_run(root, "ds1", "game/alpha.c",
                                  "--routes", routes, "--out", str(custom))
    if rc != 0 or not custom.exists():
        return False, "RED  dispatch-lane: --out did not write the brief"
    changed = list(DISPATCH_WORDS)
    changed[0] = (32 << 26) | (5 << 21) | (2 << 16) | 0xA000
    (root / "build/GFEE01/main.elf").write_bytes(
        _synth_elf(0x80010000, changed))
    (root / "orig/GFEE01/sys/main.dol").write_bytes(
        _synth_dol(0x80010000, changed))
    rc, _out, err = _dispatch_run(root, "ds1", "game/alpha.c",
                                  "--routes", routes)
    after = brief.open(encoding="utf-8", newline="").read()
    if rc != 0 or "census: 2 small-data site(s) across 1 address(es), 0 lfd" \
            not in after:
        return False, ("RED  dispatch-lane: the census line did not follow "
                       "the DOL bytes")
    return True, ("ok   dispatch-lane: the lane brief carries the nine "
                  "state sections and parsed lane/claim/wall/attempt/"
                  "route/slot/recipe/census lines under .fleet/, a "
                  "contradicting census line is regenerated, state edits "
                  "and link edits move the rendered lines, and no row "
                  "cites outside the parsed stores")


def _dispatch_census_case(tmp: Path) -> tuple[bool, str]:
    root = _dispatch_root(tmp / "dispatch-census")
    routes = str(root / "routes.toml")
    broken = list(DISPATCH_WORDS)
    broken[0] = 0x4E800020
    (root / "build/GFEE01/main.elf").write_bytes(
        _synth_elf(0x80010000, broken))
    rc, _out, err = _dispatch_run(root, "ds1", "game/alpha.c",
                                  "--routes", routes)
    if rc != 1:
        return False, (f"RED  dispatch-census: an ELF/DOL census "
                       f"disagreement returned rc {rc}, not 1")
    if "lbl_8036A000" not in err or "census --selfcheck" not in err:
        return False, ("RED  dispatch-census: refusal does not name the "
                       f"label and fix: {err[:300]}")
    if (root / ".fleet/briefs/ds1.md").exists():
        return False, "RED  dispatch-census: a refused run wrote a brief"
    return True, ("ok   dispatch-census: an ELF scan that contradicts the "
                  "DOL byte-scan refuses naming lbl_8036A000 and writes "
                  "no brief")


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
                     _land_compose_case, _land_refusals_case,
                     _dispatch_lane_case, _dispatch_census_case):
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
