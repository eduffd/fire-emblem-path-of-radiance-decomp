#!/usr/bin/env python3
"""The conversion-pool census: which .s claims pay the most per shape burned.

The repo's predicate (tools/fe9/model/progress.py) counts only C/C++ bytes,
so the progress share moves exactly by a claim's matched bytes when that
claim flips to a Matching C TU that measures exact. With hundreds of asm
claims, the expensive mistake is spending shapes on a unit whose wall is
already on the record: DECISIONS rows 1068-1070 re-dispatched three units
whose levers a prior round had already measured dead. This joins every
registered asm claim with its DECISIONS mentions, its units.toml annotation,
and a cheap opcode census of its own assembly, then ranks by claimed bytes,
before any variant is burned. It ranks pools and marks them dead; it never
proposes a C shape, which stays the matcher's job.

Usage:
  python3 -m tools.fe9.pool                 # every registered asm code claim
  python3 -m tools.fe9.pool --untried       # claims no wall row names
  python3 -m tools.fe9.pool --family monster --top 20
  python3 -m tools.fe9.pool --json
  python3 -m tools.fe9.pool --selfcheck     # agree with tools.fe9.status
  python3 -m tools.fe9.pool --probe 20      # biggest single functions in float-free claims
"""
import json
import re
import sys
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import cli, decisions, report
from tools.fe9.model import progress as progress_model
from tools.fe9.model import unit as unit_model
from tools.fe9.model.claim import Disposition
from tools.fe9.model.language import Language, language_of
from tools.o2dol import SymbolsError, load_symbols

ROOT = Path(__file__).resolve().parents[2]

# Two asm shapes are live in src/. dtk's macro asm opens a function with the
# macros.inc `.fn <name>[, global]` directive and puts each instruction after
# its `/* VMA fileoff bytes */` comment, with local labels `.L_<VMA>`. The
# staged claim shells (the src/DolphinSDK/THPMovieEngine/fn_*.s files) are GNU as:
# `.globl`, a bare `name:` label, and uncommented instructions. The census
# reads both, so a shape change in the generator never silently zeroes a row.
_FN = re.compile(r"^\.fn\s+([A-Za-z_.$][\w.$]*)")
_GLOBL = re.compile(r"^\.glob?al\s+([A-Za-z_.$][\w.$]*)")
_LABEL = re.compile(r"^([A-Za-z_.$][\w.$]*):\s*$")
_MNEM = re.compile(r"^[a-z][a-z0-9]*$")
# The prologue helper names the register window the original compile allocated:
# `bl _savegpr_25` saved r25-r31 (7 GPRs), `_saveg2r_16` every other register
# from r16, and `stmw` all 32. A C shape has to land the same window, so the
# census reports the tightest one in the claim.
_SAVEG = re.compile(r"_saveg(pr|2r)_(\d+)")

# A call is any `bl` that is not the save/restore stub. A claim with zero of
# them never re-homes the register pool across a call boundary: the corpus read
# of landed byte-exact prologues found the allocator's numbering driven by which
# values survive a call, and six of ten landed prologues were leaves that either
# carry no window at all or a window nothing interferes with (DECISIONS row
# 1082). A leaf can still save registers - the `win` column shows it - but the
# interference the allocation rule could not model is absent, which is the wall
# that parked every probe in the THP and monster bands.
_CALL = re.compile(r"^bl\s+(?!_saveg|_restg)\S")

# The dtk generator puts the instruction AFTER its `/* VMA fileoff bytes */`
# comment, so a call test anchored at the line start matches only the staged
# GNU shells and reports every generated claim as a leaf. `--leaf` is a
# dispatch screen, so a false leaf sends a lane to a claim whose register pool
# IS re-homed across a call. Match on the instruction part of the line.
_STMT = re.compile(r"\*/\s+(\S.*)$")

# A float op is the entry point to the float-dance / register-colour wall
# class the park rows name (btlanm_800330F8's dance-cast census, DECISIONS
# row 334; the (float)int cast wall, DECISIONS row 247): a claim dense
# in them is expensive per shape, and the census says so in a column.
_FLOAT_PREFIX = "f"
_FLOAT_LOAD_STORE = {"lfs", "lfsu", "lfd", "lfdu", "stfs", "stfsu", "stfd",
                     "stfdu", "mffs", "mtfsf", "mtfsfi", "mtfsb0", "mtfsb1"}

# Float-op count that marks a claim dance-class; --dance overrides it.
DANCE_MIN = 20

# A sliced fragment's header names the fragment it was carved from. The wall
# belongs to the parent: the five game/monster_800A03xx-style stubs carry no
# DECISIONS row of their own, yet the row that parks their parent parks them
# (their bodies are the same shape), and a screen that reads wall_rows == []
# sends a lane to re-burn a 25-shape wall.
_SLICED_FROM = re.compile(r"^#\s*sliced from\s+(\S+)", re.M | re.I)

# A DECISIONS row that merely lists a unit inside a census, a queue, or a
# tool-plan sentence is not a verdict about that unit - and a row naming a
# unit anywhere marks it tried, so a dispatch note silently retires the
# candidates it enumerates. A verdict row says so: it either leads with the
# unit (the what column) or carries one of these words.
_WALL_MARK = re.compile(r"\b(park(?:ed|s|ing)?|wall(?:ed)?|unlandable|not "
                        r"landable|refuted|ceiling|blocked|dead|unclaimable|"
                        r"stale)\b")


def _sliced_parents(asm_text: str) -> tuple:
    """Unit paths this fragment declares itself carved from."""
    return tuple(dict.fromkeys(_SLICED_FROM.findall(asm_text)))


def _wall_rows(log, needles) -> tuple:
    """DECISIONS rows that are verdicts about this claim.

    A needle match in the what column always counts (that is where a park
    names its unit). A match in the other columns counts only when the row
    carries a verdict word, so a census row that lists a candidate queue does
    not quietly mark every unit in it tried."""
    out = []
    for r in log:
        low = r.text.lower()
        if not any(n in low for n in needles):
            continue
        what = (r.columns[0] if r.columns else "").lower()
        if any(n in what for n in needles) or _WALL_MARK.search(low):
            out.append(r.line)
    return tuple(out)


@dataclass(frozen=True)
class PoolRow:
    name: str
    family: str
    bytes: int
    funcs: int
    named: int
    float_ops: int
    wall_rows: tuple[int, ...]
    toml_status: str
    asm: str
    # (.text symbols.txt rows inside the claim) as (name, size); the sizes are
    # what a shape burns, so the probe list ranks by them.
    fn_sizes: tuple[tuple[str, int], ...] = ()
    # `bctr` sites in the claim: a switch there wants a jump table the C side
    # does not own, so the payload needs a .data carve or it is a structural
    # park. window = the tightest saved-GPR window (see _SAVEG), -1 for none.
    indirect: int = 0
    window: int = -1
    # `bl` sites that are not the save/restore stub; 0 means the claim is a
    # leaf and needs no window (see _CALL).
    calls: int = 0

    @property
    def untried(self) -> bool:
        return not self.wall_rows and not self.toml_status

    def dance(self, dance_min: int) -> bool:
        return self.float_ops >= dance_min


def _is_float(tok: str) -> bool:
    return (tok.startswith(_FLOAT_PREFIX) and len(tok) > 1
            or tok in _FLOAT_LOAD_STORE)


def _census_asm(path: Path, named: set) -> tuple[int, int, int, int, int, int]:
    return _census_lines(path.open(errors="replace", encoding="utf-8", newline="").read().splitlines(), named)


def _census_lines(lines, named: set) -> tuple[int, int, int, int, int, int]:
    """(entry points, named among them, float op count, indirect-branch count,
    tightest saved-GPR window, non-stub call count).

    An entry point is a `.fn` directive, a `.globl` name, or a label that is
    neither a placeholder nor a local: deduped by name, so the GNU shape's
    `.globl fn_X` plus `fn_X:` pair counts once. Both scans run on the
    instruction part of the line, so the dtk comment form and the bare GNU
    form agree.
    """
    entries: set[str] = set()
    floats = 0
    indirect = 0
    window = -1
    calls = 0
    for line in lines:
        s = line.strip()
        if not s:
            continue
        m = _STMT.search(line)
        stmt = m.group(1).strip() if m else s
        if "bctr" in stmt:
            indirect += 1
        if _CALL.match(stmt):
            calls += 1
        m = _SAVEG.search(s)
        if m:
            n = int(m.group(2))
            saved = (32 - n) if m.group(1) == "pr" else (31 - n) // 2 + 1
            window = saved if window < 0 else min(window, saved)
        elif "stmw" in s and window < 0:
            window = 32
        m = _FN.match(s) or _GLOBL.match(s)
        if m:
            entries.add(m.group(1))
            continue
        m = _LABEL.match(s)
        if m:
            name = m.group(1)
            if not name.startswith((".L", "L_")):
                entries.add(name)
            continue
        if s[0] in ".#":
            continue
        tok = (stmt.split()[0] if stmt else "").rstrip(",:").lower()
        if _MNEM.match(tok) and _is_float(tok):
            floats += 1
    return (len(entries), sum(1 for n in entries if n in named), floats,
            indirect, window, calls)


def derive(root: Path) -> tuple:
    """(rows, progress) over the registered asm claims that hold code.

    ``progress`` is None on a reportless tree, where --selfcheck has nothing
    to agree with; the census itself still answers, since claims and asm do
    not need a build.
    """
    rep_path = root / "build/GFEE01/report.json"
    rep = report.Report.load(rep_path) if rep_path.exists() else None
    us = unit_model.load(root, rep)
    sym_path = root / "config/GFEE01/symbols.txt"
    try:
        symbols = load_symbols(sym_path) if sym_path.exists() else {}
    except SymbolsError as e:
        raise SystemExit(f"pool: {e}") from e
    log = decisions.load(root)

    rows: list[PoolRow] = []
    for u in us.by_disposition(Disposition.REGISTERED):
        if language_of(u.source) is not Language.ASM:
            continue
        if u.claim.code_bytes <= 0:
            # A data-only .s claim (.rodata/.data/.sdata2) has no code to
            # convert, so it is not in a code-conversion pool.
            continue
        name = str(u.name)
        stem = name.rsplit("/", 1)[-1].rsplit(".", 1)[0]
        fam = re.match(r"([a-zA-Z.]+)_", stem)
        family = fam.group(1) if fam else stem
        inside = {nm: sz for nm, (_sect, vma, sz) in symbols.items()
                  if any(r.start <= vma < r.end for r in u.claim.regions)}
        # The tracked asm source is src/<source.path>; the object *name* lies
        # about the suffix in two cases (model/language.py), so the path comes
        # from the source option. dtk's copy is the fallback.
        asm_path = None
        for cand in (root / "src" / u.source.path,
                     root / "build/GFEE01/asm" / u.source.path):
            if cand.exists():
                asm_path = cand
                break
        # A DECISIONS row usually names the function file, not the band claim
        # that contains it (status.py makes the same point), so every symbol
        # inside the claim is a needle; so is the parent a sliced fragment
        # declares in its header.
        needles = [name.lower(), stem.lower(), *inside]
        if asm_path is not None:
            asm_text = asm_path.open(errors="replace", encoding="utf-8", newline="").read()
            for parent in _sliced_parents(asm_text):
                needles += [parent.lower(),
                            parent.rsplit("/", 1)[-1].rsplit(".", 1)[0].lower()]
        else:
            asm_text = ""
        wall = _wall_rows(log, needles)
        if asm_path is None:
            funcs = named = floats = indirect = -1
            window = -1
            calls = -1
            asm = "(no asm source on disk)"
        else:
            funcs, named, floats, indirect, window, calls = _census_lines(
                asm_text.splitlines(), inside)
            asm = str(asm_path.relative_to(root))
        rows.append(PoolRow(name, family, u.claim.code_bytes, funcs, named,
                            floats, wall, u.claim.toml_status or "", asm,
                            indirect=indirect, window=window, calls=calls,
                            fn_sizes=tuple(sorted(
                                ((nm, sz) for nm, sz in inside.items()
                                 if sz > 0), key=lambda t: -t[1]))))
    prog = progress_model.build(us, rep) if rep is not None else None
    return tuple(rows), prog


def _state(r: PoolRow) -> str:
    if r.toml_status and r.toml_status != "registered":
        return f"annotated:{r.toml_status}"
    if not r.wall_rows:
        return "untried"
    return f"wall:{len(r.wall_rows)}"


def render(rows, prog, dance_min: int) -> str:
    out = [f"{'bytes':>9}  {'fns':>5}  {'named':>5}  {'float':>6}  "
           f"{'jtbl':>4}  {'win':>4}  {'call':>4}  {'class':<5}  "
           f"{'state':<18}  unit"]
    for r in sorted(rows, key=lambda r: -r.bytes):
        cls = ("?" if r.float_ops < 0
               else "dance" if r.dance(dance_min) else "plain")
        out.append(f"{r.bytes:>9,}  {r.funcs:>5}  {r.named:>5}  "
                   f"{r.float_ops:>6}  {_cell(r.indirect):>4}  "
                   f"{_cell(r.window):>4}  {_cell(r.calls):>4}  {cls:<5}  "
                   f"{_state(r):<18}  {r.name}")
    fam: dict[str, list[int]] = {}
    for r in rows:
        f = fam.setdefault(r.family, [0, 0, 0, 0])
        f[0] += 1
        f[1] += r.bytes
        if r.untried:
            f[2] += 1
            f[3] += r.bytes
    out += ["", f"{'units':>6}  {'bytes':>11}  {'untried':>8}  "
                f"{'untried B':>11}  family"]
    for k, v in sorted(fam.items(), key=lambda kv: -kv[1][1]):
        out.append(f"{v[0]:>6}  {v[1]:>11,}  {v[2]:>8}  {v[3]:>11,}  {k}")
    if prog is not None:
        p = prog.predicate
        out += ["",
                f"predicate: {p.source_matched:,}/{p.dol_total:,} = "
                f"{p.percent:.2f}% C/C++ (assembly remaining "
                f"{p.asm_remaining:,}B)",
                f"pool: {len(rows)} asm code claims, "
                f"{sum(r.bytes for r in rows):,}B claimed, "
                f"{sum(1 for r in rows if r.untried)} untried, "
                f"{sum(r.bytes for r in rows if r.untried):,}B untried"]
    return "\n".join(out)


def _cell(v: int) -> str:
    """A census column cell: '?' for unknown (no asm source, or no prologue
    helper in the claim), the value otherwise."""
    return "?" if v < 0 else str(v)


def render_probe(rows, n: int, dance_min: int) -> str:
    """The dispatch list: the biggest single functions sitting inside claims
    that contain no float op at all, so no function in them can inherit the
    float-dance wall class. One shape per function, carveable with
    tools.fe9.slice, ranked by the bytes that shape would move.

    `jtbl`, `win` and `call` come from the claim: a nonzero jtbl means a switch
    there needs a jump-table payload the C side does not own (a .data carve
    first); win is the saved-GPR window the C has to fit; call = 0 means no call
    boundary inside the claim, so the register pool is never re-homed mid-function
    - the interference the allocator rule could not model. All three are cheap to
    read before a shape is spent, which is why they are on the list itself.
    """
    cand = [(sz, nm, r) for r in rows if r.untried and r.float_ops == 0
            for nm, sz in r.fn_sizes]
    cand.sort(key=lambda t: -t[0])
    out = [f"{'fn bytes':>9}  {'claim float':>11}  {'claim B':>8}  "
           f"{'jtbl':>4}  {'win':>4}  {'call':>4}  {'function':<22}  claim"]
    for sz, nm, r in cand[:n]:
        out.append(f"{sz:>9,}  {r.float_ops:>11}  {r.bytes:>8,}  "
                   f"{_cell(r.indirect):>4}  {_cell(r.window):>4}  "
                   f"{_cell(r.calls):>4}  "
                   f"{nm:<22}  {r.name}")
    out.append("")
    out.append(f"probe: {len(cand)} candidate functions in "
               f"{len({r.name for _, _, r in cand})} float-free untried "
               f"claims, {sum(sz for sz, _, _ in cand[:n]):,}B in the top "
               f"{min(n, len(cand))}")
    return "\n".join(out)


# The screens this tool offers (--leaf, --no-indirect, --dance) are dispatch
# filters: a column that silently reads 0 admits claims the screen exists to
# exclude. Each fixture below plants its signal in both asm shapes the corpus
# uses - the dtk `/* VMA fileoff bytes */ insn` form and the bare GNU form - so
# an anchored regex cannot pass, and names what a wrong column would have let
# a lane burn shapes on.
_CENSUS_FIXTURES = (
    ("a generated-form bl is a call", ["/* 800EB738 000E8698  4B F1 9F 95 */\tbl fn_800056CC"], "calls", 1),
    ("a staged-shell bl is a call", ["bl fn_800056CC"], "calls", 1),
    ("a save/restore stub is not a call", ["/* 1 2 3 4 */\tbl _savegpr_28", "bl _restgpr_28"], "calls", 0),
    ("a generated-form bctr is an indirect branch", ["/* 800EB738 0 0 */\tbctr"], "indirect", 1),
    ("a float load in generated form counts", ["/* 1 2 3 4 */\tlfs f1, lbl_8036B478@sda21(r0)"], "floats", 1),
)
_INDEX = {"floats": 2, "indirect": 3, "calls": 5}


def _check_census_fixtures() -> list[str]:
    bad = []
    for why, lines, column, want in _CENSUS_FIXTURES:
        got = _census_lines(lines, set())[_INDEX[column]]
        if got != want:
            bad.append(f"census column {column} on fixture {why!r}: reads "
                       f"{got}, must read {want} - a --{column} screen built on "
                       f"it admits claims it was meant to exclude")
    return bad


class _FakeRow:
    """The shape decisions.Row exposes to the wall scan: line, columns, text."""
    def __init__(self, line, columns):
        self.line = line
        self.columns = columns

    @property
    def text(self):
        return "\t".join(self.columns)


# Wall-scan fixtures. Each names game/monster_800A039C.s or its symbol, in a
# different column with or without a verdict word, plus the sliced-parent case
# that has no row of its own. A screen that counts every mention as a wall
# retires the queue it prints; a screen that counts only the what column
# misses the park recorded in row 314's style.
_WALL_FIXTURES = (
    ("a park that leads with the unit", ["PARK game/monster_800A039C.s at the wall", "why", "ev", "res"], True),
    ("a park whose unit sits in the evidence column", ["11 toggle fns parked", "why", "game/monster_800A039C.s", "res"], True),
    ("a queue row that only lists the unit", ["queue measured", "why", "game/monster_800A039C.s 40B next", "the screen is 13 claims"], False),
    ("a verdict word anywhere marks it", ["queue measured", "why", "game/monster_800A039C.s is refuted", "res"], True),
    ("a symbol needle in the what column", ["fn_800A039C is dead weight", "why", "ev", "res"], True),
)


def _check_wall_fixtures() -> list[str]:
    bad = []
    needles = ["game/monster_800a039c.s", "monster_800a039c", "fn_800a039c"]
    for i, (why, cols, want) in enumerate(_WALL_FIXTURES):
        got = bool(_wall_rows([_FakeRow(100 + i, cols)], needles))
        if got != want:
            bad.append(f"wall scan on fixture {why!r}: reads "
                       f"{'a wall' if got else 'untried'}, must read "
                       f"{'a wall' if want else 'untried'} - the queue either "
                       f"re-burns a parked shape or retires a live candidate")
    got = _sliced_parents("# sliced from game/monster_8007C5E4.s\n.x\n")
    if got != ("game/monster_8007C5E4.s",):
        bad.append("sliced-from provenance unread: a carved fragment inherits "
                   "no parent wall, so its park row stays invisible (the five "
                   "40B monster stubs case)")
    return bad


def _selfcheck(rows, prog) -> int:
    """The census must agree with the model it reads through, or its ranking
    is a different number than the one tools.fe9.status reports. And each
    screen column must fire on both asm shapes, or it screens nothing; and
    the wall scan must neither retire a printed queue nor miss a park whose
    unit sits outside the what column."""
    if prog is None:
        print("pool selfcheck: RED: no build/GFEE01/report.json "
              "(run: ninja build/GFEE01/report.json)")
        return 1
    asm = prog.language(Language.ASM)
    bad = []
    if asm.claimed != sum(r.bytes for r in rows):
        bad.append(f"asm claimed code bytes: census "
                   f"{sum(r.bytes for r in rows):,} vs model {asm.claimed:,}")
    if len(rows) > asm.files:
        bad.append(f"census rows {len(rows)} exceed model asm units "
                   f"{asm.files}")
    if any(r.bytes <= 0 for r in rows):
        bad.append("a claim reported non-positive code bytes")
    if any(r.funcs < 0 for r in rows):
        bad.append("a registered asm claim had no asm source on disk to census")
    if any(r.funcs == 0 for r in rows):
        bad.append("a claim's asm reported zero entry points")
    if any(r.named > r.funcs for r in rows):
        bad.append("a claim reported more named entry points than entry points")
    bad += _check_census_fixtures()
    bad += _check_wall_fixtures()
    for line in bad:
        print(f"RED  {line}")
    print(f"pool selfcheck: {'RED' if bad else 'GREEN'}: {len(rows)} asm code "
          f"claims of {asm.files} asm units, "
          f"{sum(r.bytes for r in rows):,}B claimed, model agrees: {not bad}")
    return 1 if bad else 0


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("pool", __doc__.splitlines()[0])
    ap.add_argument("--untried", action="store_true",
                    help="only claims with no DECISIONS wall row naming them "
                         "and no units.toml park annotation")
    ap.add_argument("--family", metavar="NAME",
                    help="only claims whose unit stem prefix matches")
    ap.add_argument("--min-bytes", type=int, default=0, metavar="N")
    ap.add_argument("--dance", type=int, default=DANCE_MIN, metavar="N",
                    help=f"float-op count marking dance class (default "
                         f"{DANCE_MIN})")
    ap.add_argument("--top", type=int, default=0, metavar="N",
                    help="print only the N largest rows (0 prints all)")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--probe", type=int, default=0, metavar="N",
                    help="print the N biggest single functions inside "
                         "float-free untried claims (bytes per shape)")
    ap.add_argument("--no-indirect", action="store_true",
                    help="only claims with no bctr site, i.e. no switch that "
                         "would need a jump-table payload the C side does not "
                         "own")
    ap.add_argument("--leaf", action="store_true",
                    help="only claims with no non-stub `bl` site: the "
                         "register pool is never re-homed across a call there, "
                         "which is the interference the allocation rule could "
                         "not model and that parked every THP and monster probe")
    ap.add_argument("--selfcheck", action="store_true",
                    help="assert the census agrees with tools.fe9.status")
    args = ap.parse_args(argv)

    rows, prog = derive(ROOT)
    sel = [r for r in rows if r.bytes >= args.min_bytes]
    if args.untried:
        sel = [r for r in sel if r.untried]
    if args.family:
        sel = [r for r in sel if r.family == args.family]
    if args.no_indirect:
        sel = [r for r in sel if r.indirect == 0]
    if args.leaf:
        sel = [r for r in sel if r.calls == 0]
    sel.sort(key=lambda r: -r.bytes)
    if args.top:
        sel = sel[:args.top]

    if args.selfcheck:
        return _selfcheck(rows, prog)
    if args.probe:
        print(render_probe(sel, args.probe, args.dance))
        return 0
    if args.json:
        print(json.dumps({
            "dance_min": args.dance,
            "pool_bytes": sum(r.bytes for r in sel),
            "predicate": (None if prog is None else
                          {"source_matched": prog.predicate.source_matched,
                           "dol_total": prog.predicate.dol_total,
                           "percent": prog.predicate.percent}),
            "rows": [{"unit": r.name, "family": r.family, "bytes": r.bytes,
                      "funcs": r.funcs, "named": r.named,
                      "float_ops": r.float_ops, "dance": r.dance(args.dance),
                      "indirect": r.indirect, "window": r.window,
                      "calls": r.calls,
                      "untried": r.untried, "wall_rows": list(r.wall_rows),
                      "toml_status": r.toml_status, "asm": r.asm}
                     for r in sel],
        }, indent=1))
        return 0
    print(render(sel, prog, args.dance))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
