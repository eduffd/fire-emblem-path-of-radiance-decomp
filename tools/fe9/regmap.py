#!/usr/bin/env python3
"""The saved-register map a DOL code range demands — and the map a candidate object emits.

Usage: python3 -m tools.fe9.regmap <vma_lo> <vma_hi> [--object path.o]
                                    [--listing] [--head N]

A byte-exact match has to reproduce the prologue, and the prologue says
four things that no C-level "style" decides: which callee-saved window the
compile allocated, in what order each value is homed into it, what the
frame size is, and what gets reloaded from the frame afterwards. This
reads those facts out of the DOL for a VMA range, and out of a compiled
object with `--object`, so the two can be read side by side.

The map per function block:

    frame    the `stwu r1, -N(r1)` (or `addi r1, r1, -N`) immediate
    window   the saved-GPR window: `bl _savegpr_N` resolved against the
             stub code in the linked DOL (a run of `stw rN, d(r1)`), a
             `stmw rN` form (rN..r31), or an object's `_savegpr_N` reloc
    homes    every `mr rA,rB` in program order — who lands in which register
    spills   every `stw rX, d(r1)` (X == 0 is the LR save slot)
    reloads  every `lwz/lbz/lhz/lha rX, d(r1)` in program order
    bctr     indirect-branch (switch/jump-table) sites in the range

Block boundaries are known function starts from config/GFEE01/symbols.txt,
plus the word after every `blr`, so a range spanning several functions
prints one map each.

Exit codes: 0 a map printed; 1 bad usage or unreadable DOL/object.
"""
import re
import struct
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
for _p in (str(REPO), str(REPO / "tools")):
    if _p not in sys.path:
        sys.path.insert(0, _p)

from tools import o2dol                       # same DOL + capstone machinery
from tools.fe9 import cli, dol

_DISP = re.compile(r"(-?0[xX][0-9a-fA-F]+|-?\d+)\((r\d+)\)")
_REG = re.compile(r"\br(\d+)\b")
_GPR_STUB = re.compile(r"_(save|rest)gpr_(\d+)")
_SYM = re.compile(r"^(\w+) = \.(?:text|init):0x([0-9a-fA-F]+);"
                  r".*\bsize:0x([0-9a-fA-F]+)")
_LOAD = ("lwz", "lbz", "lhz", "lha", "lmw")
_STORE = ("stw", "stb", "sth", "stmw")


class Ins:
    __slots__ = ("vma", "word", "mn", "ops", "text")

    def __init__(self, vma, word, text):
        self.vma, self.word, self.text = vma, word, text
        head = text.split(None, 1)
        self.mn = head[0] if head else ""
        self.ops = head[1] if len(head) > 1 else ""

    def disp(self):
        m = _DISP.search(self.ops)
        if not m:
            return None
        return int(m.group(1), 0), m.group(2)

    def regs(self):
        return [int(x.group(1)) for x in _REG.finditer(self.ops)]

    def __str__(self):
        return f"{self.vma:08x}  {self.text}"


def _sym_starts(lo, hi):
    """Known function starts inside [lo, hi): {vma: (name, size)}."""
    out = {}
    try:
        text = (REPO / "config/GFEE01/symbols.txt").open(errors="replace", encoding="utf-8", newline="").read()
    except OSError:
        return out
    for line in text.splitlines():
        m = _SYM.match(line.strip())
        if not m:
            continue
        vma = int(m.group(2), 16)
        if lo <= vma < hi:
            out[vma] = (m.group(1), int(m.group(3), 16))
    return out


def _stub_window(vma, code_at, dis):
    """Classify a bl target as a _savegpr/_restgpr stub: a run of
    stw rN,d(r1) (save) or lwz rN,d(r1) (rest) ending in blr."""
    try:
        blob = code_at(vma, 4 * 40)
    except (LookupError, ValueError):
        return None
    regs, kind = [], None
    for off in range(0, len(blob) - 3, 4):
        ins = Ins(vma + off, 0, dis(blob[off:off + 4]))
        if ins.mn == "blr":
            break
        base = ins.disp()
        if ins.mn in ("stw", "stwux") and base and base[1] in ("r1", "r11"):
            kind = kind or "save"
        elif ins.mn in ("lwz", "lwzux") and base and base[1] in ("r1", "r11"):
            kind = kind or "rest"
        else:
            return None
        r = ins.regs()
        if not r:
            return None
        regs.append(r[0])
    if kind is None or len(regs) < 2 or len(set(regs)) != len(regs):
        return None
    return (kind, min(regs), max(regs))


def analyze(rows, code_at=None, dis=None, obj_stubs=()):
    """One function block (list[Ins]) -> the map dict."""
    m = {"frame": None, "frame_via": "", "window": None, "window_src": "",
         "bl_seen": False,
         "homes": [], "other_mr": 0, "spills": [], "reloads": [],
         "lr_slot": None, "stub_base": None, "bctr": 0, "insns": rows}
    for i, ins in enumerate(rows):
        mn, ops = ins.mn, ins.ops
        if mn in ("stwu", "addi"):
            d, r = ins.disp(), ins.regs()
            if d and d[1] == "r1" and d[0] < 0 and r[:1] == [1] and m["frame"] is None:
                m["frame"], m["frame_via"] = -d[0], mn
            elif d and d[1] == "r1" and d[0] > 0 and r[:2] == [11, 1]:
                m["stub_base"] = d[0]      # `addi r11, r1, frame`: savegpr form
        elif mn == "mr":
            r = ins.regs()
            if len(r) == 2:
                m["homes"].append((r[0], r[1]))
                if r[0] < 13:
                    m["other_mr"] += 1
        elif mn == "mflr":
            pass
        elif mn in _LOAD:
            d = ins.disp()
            if d and d[1] == "r1" and ins.regs()[:1] != [0]:
                m["reloads"].append((mn, ins.regs()[0], d[0]))
        elif mn in _STORE:
            d = ins.disp()
            if d and d[1] == "r1":
                r = ins.regs()
                if mn == "stmw" and r:                 # r{r}..r31 in one store
                    m["spills"].append((mn, r[0], d[0]))
                elif r and r[0] == 0:
                    if m["lr_slot"] is None:
                        m["lr_slot"] = d[0]
                else:
                    m["spills"].append((mn, r[0] if r else None, d[0]))
        elif mn == "stmw" and m["window"] is None:
            r = ins.regs()
            if r:
                m["window"], m["window_src"] = (f"r{r[0]}-r31", f"{mn}")
        elif mn == "bctr":
            m["bctr"] += 1
        elif mn in ("bl", "bcl", "bl+") and m["window"] is None:
            m["bl_seen"] = True
            tgt = None
            try:
                # capstone disassembles at address 0, so a printed target is
                # the relative offset; add the instruction address back.
                tgt = (ins.vma + int(ops.split(",")[0].strip().rstrip("+"), 0)) \
                    & 0xFFFFFFFF
            except ValueError:
                pass
            if tgt is not None and code_at is not None and dis is not None:
                info = _stub_window(tgt, code_at, dis)
                if info:
                    kind, lo_r, hi_r = info
                    m["window"] = f"r{lo_r}-r{hi_r}"
                    m["window_src"] = f"bl 0x{tgt:08x} ({kind}gpr stub)"
    if m["window"] is None and m["bl_seen"] and code_at is None:
        m["window_src"] = ("stub call whose relocation is unnamed here: the "
                           "window is not in the object's bytes "
                           "(unresolved)")
    if m["window"] is None:
        saved = {r for _, r, _ in m["spills"] if r and r >= 13}
        saved |= {r for _, r, _ in m["reloads"] if r and r >= 13}
        for _, r, _ in m["spills"] + m["reloads"]:
            if r and r >= 13:
                saved |= set(range(r, 32))            # lmw/stmw covers r..r31
        if saved:
            m["window"] = f"r{min(saved)}-r{max(saved)}"
            m["window_src"] = "inline save/reload block"
    if m["stub_base"] is not None and m["window"] is None:
        m["window_src"] = ("savegpr-stub form (addi r11,r1,"
                           f"{m['stub_base']:#x}) — window not in bytes")
    for name in obj_stubs:                       # object relocs name the stub
        g = _GPR_STUB.search(name)
        if g and g.group(1) == "save" and m["window"] is None:
            n = int(g.group(2))
            m["window"], m["window_src"] = f"r{n}-r31", f"reloc {name}"
    return m


def _inline_run(rows):
    """A run of `stw rN, d(r1)` over callee-saved regs, unstubbed."""
    best = None
    i = 0
    while i < len(rows):
        run = []
        while i < len(rows) and rows[i].mn in ("stw", "stwux"):
            d, r = rows[i].disp(), rows[i].regs()
            if not d or d[1] != "r1" or not r:
                break
            run.append(r[0])
            i += 1
        cand = [x for x in run if x >= 13]
        if len(cand) >= 2 and (best is None or len(cand) > len(best)):
            best = (min(cand), max(cand))
        i += 1
    return best


def _prologue_start(ins):
    """Does this instruction open a function prologue (post-blr boundary)?"""
    if ins.mn in ("stwu", "mflr"):
        return True
    d, r = ins.disp(), ins.regs()
    if ins.mn in ("stw", "stmw") and d and d[1] == "r1" and r and r[0] >= 13:
        return True
    return bool(ins.mn == "addi" and d and d[1] == "r1" and r[:1] == [1]
                and d[0] < 0)


def _blocks(words, base, dis, starts):
    """Split a word list into function blocks at known starts and at a `blr`
    only when the next instruction opens a fresh prologue."""
    out, cur = [], []
    for i, w in enumerate(words):
        ins = Ins(base + 4 * i, w, dis(struct.pack(">I", w)))
        if cur and (ins.vma in starts
                    or (words[i - 1] == 0x4E800020 and _prologue_start(ins))):
            out.append(cur)
            cur = []
        cur.append(ins)
    if cur:
        out.append(cur)
    return out


_NOUSE = ("b", "bl", "bcl", "bctr", "bclr", "blr", "mtctr", "mtlr", "mflr",
          "mtcrf", "isync", "sync", "lmw", "stmw")


def _defines(rows):
    """Program-order list of (reg, insn) that define a callee-saved reg (r13+):
    the mr homes, plus the folded forms mwcc uses (or. rX,rX null test,
    li/lis/addi constants, address materialization, lwz reload)."""
    out = []
    for ins in rows:
        mn = ins.mn
        if mn.startswith("st") or mn in _NOUSE or mn.startswith("cmp"):
            continue
        r = ins.regs()
        if r and r[0] >= 13:
            out.append((r[0], ins.text.strip()))
    return out


def _fmt(m, label, head, listing):
    out = [label]
    fr = "none" if m["frame"] is None else f"0x{m['frame']:x} ({m['frame']})"
    fr += f" via {m['frame_via']}" if m["frame_via"] else ""
    out.append(f"  frame  : {fr}   lr_slot: "
               f"{'-' if m['lr_slot'] is None else hex(m['lr_slot'])}")
    out.append(f"  window : {m['window'] or ('unresolved' if 'unresolved' in m['window_src'] else 'none (leaf)')}"
               f"{'' if not m['window_src'] else '  <- ' + m['window_src']}")
    out.append("  homes  : " + (" | ".join(f"mr r{a},r{b}" for a, b in m["homes"]
                                           if a >= 13) or "-"))
    defs = _defines(m["insns"])
    out.append("  defines: " + (" | ".join(f"r{r} <- {t.split(None, 1)[1] if len(t.split(None, 1)) > 1 else ''}"
                                          for r, t in defs) or "-"))
    out.append("  order  : " + " -> ".join(f"r{r}" for r, _ in defs)
               + f"   (other mr: {m['other_mr']})")
    out.append("  spills : " + (" | ".join(f"{mn} r{r},{d:#x}(r1)"
                                           for mn, r, d in m["spills"]) or "-"))
    out.append("  reloads: " + (" | ".join(f"{mn} r{r},{d:#x}(r1)"
                                           for mn, r, d in m["reloads"]) or "-"))
    out.append(f"  bctr   : {m['bctr']}   insns: {len(m['insns'])}")
    if listing:
        for n, ins in enumerate(m["insns"]):
            if head and n >= head:
                out.append(f"  ... {len(m['insns']) - head} more")
                break
            out.append(f"    {ins}")
    return out


def _dol_map(lo, hi, dis, head, listing):
    data = o2dol.DOL.read_bytes()
    rows = [s for s in dol.Dol.parse(data).sections if s.size]

    def code_at(vma, n):
        for s in rows:
            if s.addr <= vma < s.addr + s.size:
                off = s.offset + (vma - s.addr)
                return data[off:off + n]
        raise LookupError(f"VMA {vma:#010x} is in no loaded DOL section")

    labels = _sym_starts(lo, hi)
    starts = set(labels)
    blob = code_at(lo, hi - lo)
    words = list(struct.unpack(f">{len(blob) // 4}I", blob))
    out = []
    for blk in _blocks(words, lo, dis, starts):
        m = analyze(blk, code_at, dis)
        start, nm = blk[0].vma, None
        for v, (n, sz) in labels.items():
            if v <= start < v + sz:
                nm, end = n, min(hi, v + sz)
                break
        else:
            end = hi
        nm = nm or f"0x{start:08x}"
        out.append(_fmt(m, f"{nm}  0x{start:08x}..0x{end:08x}  [DOL]",
                        head, listing))
    return out


def _reloc_names(path):
    """{byte offset: symbol name} for an object's RELA relocation entries.

    An unresolved stub call (`bl _savegpr_25`) carries the stub's NAME only in
    its relocation record - the instruction word is `bl 0` - so a stub-form
    unit's save window is not in its bytes at all. Without this the object
    column printed `window : none (leaf)` next to a real `_savegpr_25` call and
    the comparison said `window DIFF`: a parse artifact, not a measured
    difference (DECISIONS row 1084).
    """
    data = Path(path).read_bytes()
    if data[:4] != b"\x7fELF" or len(data) < 0x34:
        return {}
    e = ">" if data[5] == 2 else "<"
    shoff, = struct.unpack_from(f"{e}I", data, 0x20)
    shentsize, = struct.unpack_from(f"{e}H", data, 0x2E)
    shnum, = struct.unpack_from(f"{e}H", data, 0x30)
    shstrndx, = struct.unpack_from(f"{e}H", data, 0x32)
    if not shoff or shnum > 200:
        return {}

    def sh(i):
        o = shoff + i * shentsize
        name, typ, _fl, _ad, off, size, link, info, _al, _en = \
            struct.unpack_from(f"{e}10I", data, o)
        return dict(name=name, typ=typ, off=off, size=size, link=link,
                    info=info)

    secs = [sh(i) for i in range(shnum)]
    if shstrndx >= shnum:
        return {}
    shstr = secs[shstrndx]

    def str_of(tbl, n):
        return data[tbl["off"] + n:].split(b"\0", 1)[0].decode("ascii",
                                                               "replace")

    symtab = None
    for s in secs:
        if s["typ"] == 2:                       # SHT_SYMTAB
            symtab = s
            break
    if symtab is None or symtab["link"] >= shnum:
        return {}
    strtab = secs[symtab["link"]]

    def sym_name(k):
        return str_of(strtab, struct.unpack_from(
            f"{e}I", data, symtab["off"] + k * 16)[0])

    out = {}
    for s in secs:
        if s["typ"] != 4 or not str_of(shstr, s["name"]).startswith(".rela"):
            continue                            # SHT_RELA only
        for k in range(s["size"] // 12):
            off, info, _addend = struct.unpack_from(
                f"{e}3I", data, s["off"] + k * 12)
            out[off] = sym_name(info >> 8)      # Elf32_R_sym = r_info >> 8
    return out


def _object_map(path, dis, head, listing):
    p = Path(path)
    if not p.is_file():
        raise OSError(f"no such object: {path}")
    code, funcs, relocs, payload, sda21 = o2dol.load_object(p)
    # load_object returns relocations as (shndx, offset) mask keys with no
    # names; the stub names the window depends on come from the ELF records.
    rel = _reloc_names(p)
    if isinstance(code, dict):
        code = code.get(".text") or b"".join(code.values())
    names = {}
    for f in funcs:
        if isinstance(f, tuple) and len(f) >= 3:
            off, nm = f[0], f[1]
            if nm and isinstance(off, int):
                names[off] = str(nm)
    blob = code[: len(code) // 4 * 4]
    words = list(struct.unpack(f">{len(blob) // 4}I", blob))
    out = []
    n = 0
    for blk in _blocks(words, 0, dis, set(names)):
        nm = names.get(blk[0].vma, f"func#{n}")
        n += 1
        stubs = [v for k, v in rel.items()
                 if blk[0].vma <= k <= blk[-1].vma + 3 and _GPR_STUB.search(v)]
        m = analyze(blk, None, dis, stubs)
        out.append(_fmt(m, f"{nm}  +0x{blk[0].vma:x}..+0x{blk[-1].vma + 4:x}"
                           f"  [OBJECT {path}]", head, listing))
    return out


def _compare(dol_maps, obj_maps):
    out = ["--- comparison (DOL block vs OBJECT block) ---"]

    def label(block):
        """The block's own label line, e.g. `fn_80253BCC  0x80253bcc..  [DOL]`.
        Pairing positional pairs was wrong: the two sides do not always split
        the same way, and a shifted pair printed `window DIFF` on a byte-exact
        landed TU (9 of 46 before this). Pair by function name instead
        (DECISIONS row 1084)."""
        return block[0].split()[0] if block else ""

    by_name = {label(b): b for b in obj_maps}

    def val(line, cut):
        """The measured value only: the `  <- source` / ` via form` annotations
        legitimately differ between a linked DOL byte and an unlinked object
        (the DOL resolves the savegpr stub to an address, the object names it in
        a relocation), and comparing them printed `window DIFF` for two
        identical windows (row 1084)."""
        v = line.split(":", 1)[1]
        for c in cut:
            v = v.split(c)[0]
        return v.strip()

    for a in dol_maps:
        nm = label(a)
        b = by_name.get(nm)
        if b is None:
            out.append(f"  {nm}: no object block of that name to compare "
                       f"against (object blocks: "
                       f"{', '.join(sorted(by_name)) or 'none'})")
            continue
        fa = [x for x in a if x.startswith("  frame")][0]
        fb = [x for x in b if x.startswith("  frame")][0]
        wa = [x for x in a if x.startswith("  window")][0]
        wb = [x for x in b if x.startswith("  window")][0]
        ha = [x for x in a if x.startswith("  homes")][0]
        hb = [x for x in b if x.startswith("  homes")][0]
        wv = ("UNRESOLVED" if "unresolved" in wa or "unresolved" in wb
              else "SAME" if val(wa, ["  <- "]) == val(wb, ["  <- "]) else "DIFF")
        out.append(
            f"  frame  {'SAME' if val(fa, [' via ', '   lr_slot']) == val(fb, [' via ', '   lr_slot']) else 'DIFF'}"
            f" | window {wv}"
            f" | homes {'SAME' if ha.split(':')[1] == hb.split(':')[1] else 'DIFF'}")
        if wv == "UNRESOLVED":
            out.append("    the stub relocation is unnamed here, so the "
                       "window is not in the object's bytes - not comparable")
        if ha.split(":")[1] != hb.split(":")[1]:
            out.append(f"    DOL  {ha.strip()}")
            out.append(f"    OBJ  {hb.strip()}")
        if wa.split(":")[1] != wb.split(":")[1] and wv == "DIFF":
            out.append(f"    DOL  {wa.strip()}")
            out.append(f"    OBJ  {wb.strip()}")
    extra = [n for n in by_name if n and n not in {label(x) for x in dol_maps}]
    if extra:
        out.append(f"  object blocks with no DOL counterpart: "
                   f"{', '.join(sorted(extra))}")
    return out


def main(argv=None):
    p = cli.parser("regmap", "Print the required saved-register map for a DOL "
                             "code range, and for a candidate object.")
    p.add_argument("vma_lo", help="range start (0x.. or decimal)")
    p.add_argument("vma_hi", help="range end, exclusive")
    p.add_argument("--object", help="also print the map for this compiled object")
    p.add_argument("--listing", action="store_true", help="print every instruction")
    p.add_argument("--head", type=int, default=0, help="with --listing, cap each "
                                                      "block at N instructions")
    args = p.parse_args(argv)
    try:
        lo, hi = int(args.vma_lo, 0), int(args.vma_hi, 0)
    except ValueError:
        p.error("vma_lo/vma_hi must be numbers")
    if hi <= lo:
        p.error("vma_hi must be above vma_lo")
    dis = o2dol._disassembler()
    try:
        dm = _dol_map(lo, hi, dis, args.head, args.listing)
    except (OSError, LookupError, ValueError) as exc:
        print(f"regmap: {exc}", file=sys.stderr)
        return 1
    for block in dm:
        print("\n".join(block))
    if args.object:
        try:
            om = _object_map(args.object, dis, args.head, args.listing)
        except (OSError, ValueError, struct.error) as exc:
            print(f"regmap: object {args.object}: {exc}", file=sys.stderr)
            return 1
        for block in om:
            print("\n".join(block))
        print("\n".join(_compare(dm, om)))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
