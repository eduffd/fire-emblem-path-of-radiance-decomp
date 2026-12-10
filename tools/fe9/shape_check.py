"""Shape check: does a trial-compiled object's function sizes tile the
unit's DOL claim? The R5 closer for the sweep-burn class (DECISIONS rows
113-115: mem_funcs 576 variants, ansi_fp ~30, _fseek ~50 — all burned on
the wrong vintage or shape). One trial compile + this probe is seconds;
it kills a wrong-vintage sweep after one compile instead of after N.

No byte comparison: sizes are the cheap tell. A wrong vintage or flag set
changes codegen, which changes function sizes. The DOL function sizes
come from symbols.txt (explicit size: attributes); the object's from its
symtab, parsed the same way tools/o2dol.py parses one, extended to the
.init section (__mem.o keeps code there).

P4 false-positive gate, verified by sweep (re-runnable: run `check` over
every registered matched/partial unit's build/GFEE01/src object): every
built object tiles its claim — 152 tile, 1 n/a (a data-only unit), 0
named-miss false positives. Named DOL functions always appear in the
correct-vintage object with equal sizes; fn_XXXXXXXX
placeholders in a claim may legitimately be absent from the object
(linker-placed or split-boundary bytes on verified units). Named misses
are the verdict; placeholder misses are counted and reported.

Verdicts:
  tiles        every named DOL function in the unit's claimed code
               regions is accounted for by an equal object size, in
               address order
  off          N of M named DOL functions unmatched, first at <addr>;
               wrong vintage or flags is the likely cause
  n/a          the unit has no named DOL functions, so sizes cannot
               answer; this is not a pass

Exit: 0 tiles, 1 off, 2 n/a or a missing object (U12: n/a shared 0 with
tiles, so a scripted probe read "cannot answer" as "tiles"). Every exit
prints an [[answer]] block to stdout as the last statement
(tools/fe9/answer.py): the verdict and the next action are on the pinned
stream, so a missing object cannot read as a shape verdict again (row
1128). argparse's own exit 2 on a bad argument prints usage, not a block.

Usage:
  python3 -m tools.fe9.shape_check <object.o> <unit-name>
"""
import re
import struct
import sys
from pathlib import Path

from tools.fe9 import answer, cli
from tools.fe9.model.parse import read_splits

_ROOT = Path(__file__).resolve().parents[2]
_SYMBOLS = "config/GFEE01/symbols.txt"
_RULE = ("mwcc codegen: a wrong vintage or flag "
         "set changes codegen, so sizes do not tile (DECISIONS row 114: "
         "the canary discriminates GC/2.5 and wrong-flag builds)")
_CODE_SECTIONS = (".init", ".text")

# exit -> (verdict, advice). Owned here, checked for completeness by
# `python3 -m tools.fe9.cli --check` (answer.collect_exits over main()).
ANSWER_TABLE = {
    0: ("tiles", "sizes tile the claim; safe to record a pass row"),
    1: ("off", "wrong vintage or flags is the likely cause; stop before "
               "burning variants"),
    2: ("n/a", "no code claim or no object; NOT a pass and NOT a shape "
               "failure; fix the input, do not record a shape verdict"),
}

_SYM = re.compile(
    r"^(\S+) = \.(\w+):0x([0-9A-Fa-f]+);.* type:function size:0x([0-9A-Fa-f]+)")


def object_functions(obj_path: Path) -> dict[str, list[int]]:
    """Section name -> function sizes in address order, for .init/.text.
    Same symtab walk as tools/o2dol.load_object, section-aware."""
    o = obj_path.read_bytes()
    (e_shoff,) = struct.unpack_from(">I", o, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", o, 46)
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, typ, fl, addr, offset, size = struct.unpack_from(">IIIIII", o, off)
        link, info = struct.unpack_from(">II", o, off + 24)
        secs.append(dict(nm=nm, off=offset, size=size, link=link))
    sh = secs[e_shstrndx]

    def sn(n):
        s = o[sh["off"] + n:]
        return s[:s.index(b"\0")].decode()

    for s in secs:
        s["sname"] = sn(s["nm"])
    symtab = next((s for s in secs if s["sname"] == ".symtab"), None)
    if symtab is None:
        return {}
    out: dict[str, list[tuple[int, int]]] = {}
    for i in range(symtab["size"] // 16):
        off = symtab["off"] + i * 16
        nmo, val, sz, inf, oth, st_shndx = struct.unpack_from(">IIIBBH", o, off)
        if st_shndx >= len(secs):
            continue
        sec = secs[st_shndx]["sname"]
        if sec in _CODE_SECTIONS:
            out.setdefault(sec, []).append((val, sz))
    return {sec: [sz for _, sz in sorted(funcs)]
            for sec, funcs in out.items()}


def dol_functions(root: Path, unit: str,
                  splits: dict) -> tuple[list[tuple[str, int, int]], int]:
    """(addr, size, name) of named functions claimed by <unit>, in address
    order, plus the count of fn_ placeholder functions in the same claim."""
    named, placeholders = [], 0
    for i, line in enumerate((root / _SYMBOLS).open(encoding="utf-8", newline="").read().splitlines(), 1):
        m = _SYM.match(line)
        if not m:
            continue
        addr, size = int(m.group(3), 16), int(m.group(4), 16)
        sec = f".{m.group(2)}"
        if sec not in _CODE_SECTIONS:
            continue
        if not any(r.section == sec and r.start <= addr < r.end
                   for r in splits.get(unit, ())):
            continue
        if m.group(1).startswith("fn_"):
            placeholders += 1
        else:
            named.append((addr, size, m.group(1)))
    named.sort()
    return named, placeholders


def check(obj_path: Path, unit: str, root: Path) -> tuple[str, str]:
    splits = read_splits(root / "config/GFEE01/splits.txt")
    code_regions = [r for r in splits.get(unit, ())
                    if r.section in _CODE_SECTIONS]
    if not code_regions:
        return ("n/a", f"{unit} has no .init/.text claim: the shape probe "
                f"is code-only; data claims are judged by dol_check --relink")
    dol_funcs, placeholders = dol_functions(root, unit, splits)
    if not dol_funcs and not placeholders:
        return ("n/a", f"{unit}: no type:function symbols inside its "
                f"claimed code regions in {_SYMBOLS}")
    sections = object_functions(obj_path)
    obj_sizes = [sz for sec in _CODE_SECTIONS for sz in sections.get(sec, [])]

    unmatched = []
    j = 0
    for addr, size, name in dol_funcs:
        k = next((i for i in range(j, len(obj_sizes)) if obj_sizes[i] == size),
                 None)
        if k is None:
            unmatched.append((addr, size, name))
        else:
            j = k + 1
    extra = len(obj_sizes) - j
    tail = ""
    if placeholders:
        tail += (f"; {placeholders} fn_ placeholder(s) in the claim not "
                 f"expected in the object")
    if extra:
        tail += (f"; {extra} object function(s) emitted beyond the named "
                 f"DOL claim (dead-stripped at link)")
    if not unmatched:
        return ("tiles", f"{unit}: tiles ({len(dol_funcs)} named DOL "
                         f"functions accounted for by {len(obj_sizes)} "
                         f"object functions{tail})")
    n, m = len(unmatched), len(dol_funcs)
    addr, size, name = unmatched[0]
    return ("off", f"{unit}: off: {n} of {m} named DOL functions unmatched, "
                   f"first {name} at 0x{addr:X} (DOL size 0x{size:X}); "
                   f"sizes do not tile the claim. {_RULE}")


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("shape_check", __doc__.splitlines()[0])
    ap.add_argument("object", type=Path, help="trial-compiled object")
    ap.add_argument("unit", help="unit name the claim belongs to")
    args = ap.parse_args(argv)
    if not args.object.exists():
        verdict = "n/a"
        msg = (f"no such object: {args.object}: the shape probe needs a "
               f"trial-compiled object; compile one, then re-run")
    else:
        verdict, msg = check(args.object, args.unit, _ROOT)
    code = {"tiles": 0, "off": 1}.get(verdict, 2)
    print(msg)
    print(answer.render("shape_check", exit=code, verdict=verdict,
                        unit=args.unit, next=ANSWER_TABLE[code][1]))
    return code


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
