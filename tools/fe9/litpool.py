#!/usr/bin/env python3
"""The literal-pool census: which claims can already name their pool reads from C.

DECISIONS row 1092 parked game/autoproc_800561C8 on the int-to-double dance wall,
naming the bias literals 4330000080000000 / 4330000000000000 (.sdata2 0x80369118 /
0x80369120, the PowerPC double<->int conversion magic CodeWarrior emits around
fctiwz) as unreachable pool data owned by other units. The premise is answerable
mechanically: both literals carry symbols.txt rows typed data:double, and every dtk
reference object under build/GFEE01/obj carries an R_PPC_EMB_SDA21 relocation (type
109, not 48; tools/o2dol.py load_object) for each pool literal its unit read. This
census answers "can the C side name this literal" for every registered asm code
claim -- the same claim set tools.fe9.pool derives -- before any shape is burned:
it copies each claim's reference object to a scratch dir under $TMPDIR (the tree is
rebuilt concurrently; a torn read must not enter the census), parses the ELF32
big-endian object with struct, and lists every SDA21 site in .text/.init with the
instruction at it, its literal's bytes read back from orig/GFEE01/sys/main.dol and
decoded per the symbols.txt row size (8 -> double, 4 -> float), its owning splits
unit, and whether the row exists at all -- the only real blocker to naming the read
from C. Conversion ops (fctiwz/fctiw/fctid/fctidz/frin/frint) come from the same
disassembly pass; a literal owned by another unit is a data-side lever (row 1093).

Usage: python3 -m tools.fe9.litpool [--untried] [--family NAME] [--min-bytes N]
       [--top N] [--json] [--unit NAME] [--magic-only] [--selfcheck]
"""
import json
import re
import shutil
import struct
import sys
import tempfile
from dataclasses import dataclass, field
from pathlib import Path

from tools.fe9 import cli, dol
from tools.fe9 import pool as pool_census
from tools.fe9.model.parse import read_splits
from tools.o2dol import _disassembler, load_symbols

ROOT = Path(__file__).resolve().parents[2]
OBJ_ROOT = ROOT / "build/GFEE01/obj"
SYMBOLS = ROOT / "config/GFEE01/symbols.txt"
SPLITS = ROOT / "config/GFEE01/splits.txt"
ORIG_DOL = ROOT / "orig/GFEE01/sys/main.dol"

R_SDA21 = 109  # R_PPC_EMB_SDA21, as o2dol's load_object masks it
# Every fcti*/frin* op is primary-opcode 63 (the floating-point XO form),
# checked against full capstone disassembly of a 40-object sample; the pass
# below pays capstone only for opcode-63 words and relocation sites.
CONV_OPCODE = 63
CONV_OPS = {"fctiwz", "fctiw", "fctid", "fctidz", "frin", "frint"}
# The conversion magic around fctiwz (row 1092): (double)int with a 2^52 bias
# -> 4330000000000000, with the packed s16 bias word -> 4330000080000000; a
# 4-byte site can carry the high half alone as 43300000.
MAGIC_DOUBLES = frozenset({0x4330000000000000, 0x4330000080000000})
MAGIC_FLOAT_WORD = 0x43300000
_WIDTHS = {"lfd": 8, "stfd": 8, "lfs": 4, "stfs": 4, "lwa": 4, "lwz": 4,
           "stw": 4, "lbz": 1, "stb": 1, "lhz": 2, "sth": 2, "lmw": 4,
           "stmw": 4}


@dataclass
class Literal:
    """One pool literal: its symbols.txt row, DOL bytes, decode, owner."""
    name: str
    row: tuple | None   # (section, vma, size) from symbols.txt; None = missing
    dtype: str | None   # the row's data: attribute
    dsize: int          # effective decode size (row size, dtype fallback)
    value: str          # decoded per row size, "?" when undecodable
    bits: int | None
    magic: bool
    owner: str | None   # splits unit holding the VMA, any section
    err: str | None


@dataclass
class ClaimRow:
    """One claim's census row; sites are (off, vma, mnemonic, width, lit)."""
    name: str
    bytes: int
    untried: bool
    insns: int = 0
    conv: int = 0
    no_row: int = 0     # literals with no symbols.txt row (the blocker)
    foreign: int = 0    # literals owned by another unit's claim
    magic: bool = False
    pair: bool = False  # both magic doubles present
    err: str | None = None  # "no-obj" / "obj-err: ..." — analysis absent
    sites: list = field(default_factory=list)
    litmap: dict = field(default_factory=dict)   # name -> Literal

    @property
    def lits(self) -> int:
        return len(self.litmap)  # distinct literal names


class ObjError(Exception):
    """An unparsable reference object (named)."""


def parse_object(data: bytes):
    """(code: shndx -> (section name, bytes), SDA21 sites: (shndx, off, name))
    from an ELF32 big-endian MWCC/dtk reference object."""
    (e_shoff,) = struct.unpack_from(">I", data, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", data, 46)
    if e_shstrndx >= e_shnum:
        raise ObjError("bad e_shstrndx")
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, typ, _fl, _addr, offset, size, link, info = struct.unpack_from(
            ">8I", data, off)
        secs.append({"idx": i, "nm": nm, "typ": typ, "off": offset,
                     "size": size, "link": link, "info": info})
    sh = secs[e_shstrndx]
    for s in secs:
        raw = data[sh["off"] + s["nm"]:]
        s["sname"] = raw[:raw.index(b"\0")].decode()
    symtab = next((s for s in secs if s["sname"] == ".symtab"), None)
    if symtab is None:
        raise ObjError("no .symtab")
    strtab, names = secs[symtab["link"]], {}
    for i in range(symtab["size"] // 16):
        (nmo,) = struct.unpack_from(">I", data, symtab["off"] + i * 16)
        raw = data[strtab["off"] + nmo:]
        nm = raw[:raw.index(b"\0")].decode()
        if nm:
            names[i] = nm
    code = {s["idx"]: (s["sname"], data[s["off"]:s["off"] + s["size"]])
            for s in secs if s["sname"] in (".text", ".init") and s["size"]}
    sites = []
    for rel in secs:
        if not rel["sname"].startswith(".rela") or rel["info"] not in code:
            continue
        ent = 12 if rel["typ"] == 4 else 8  # SHT_RELA vs SHT_REL, as o2dol
        for i in range(rel["size"] // ent):
            r_off, r_info = struct.unpack_from(">II", data, rel["off"] + i * ent)
            if r_info & 0xFF == R_SDA21:
                sites.append((rel["info"], r_off, names.get(r_info >> 8, "")))
    return code, sites


def scan_code(code, sites, dis):
    """(insns, conv ops, (shndx, off) -> mnemonic) from one pass over the code."""
    site_words = {}
    for shndx, off, _nm in sites:
        site_words.setdefault(shndx, set()).add(off & ~3)
    insns = conv = 0
    mns = {}
    for shndx, (_sname, blob) in code.items():
        words = site_words.get(shndx, ())
        for i in range(0, len(blob) - 3, 4):
            insns += 1
            w = struct.unpack_from(">I", blob, i)[0]
            is_site = i in words
            if not is_site and (w >> 26) != CONV_OPCODE:
                continue
            mn = dis(blob[i:i + 4]).split()[0].rstrip(".")
            if is_site:
                mns[(shndx, i)] = mn
            if mn in CONV_OPS:
                conv += 1
    return insns, conv, mns


def _width(mn: str) -> int | None:
    """Load/store width by base mnemonic (u/. suffixes stripped)."""
    base = mn.rstrip(".")
    for cand in (base, base[:-1], base[:-2]):
        if cand in _WIDTHS:
            return _WIDTHS[cand]
    return None


def _data_types(path: Path) -> dict:
    """name -> symbols.txt data: attribute (last row wins, like load_symbols)."""
    out = {}
    for line in path.open(encoding="utf-8", newline="").read().splitlines():
        s = line.strip()
        if not s or s.startswith(("#", "//")):
            continue
        m, d = re.match(r"^(\S+)\s*=", s), re.search(r"\bdata:(\w+)", s)
        if m and d:
            out[m.group(1)] = d.group(1)
    return out


def make_resolver(sym, dtypes, dol_at, owner_of):
    """name -> Literal. Every name resolves into exactly one bucket: a row
    (any row, even undecodable) or missing — never a third."""
    cache = {}

    def resolve(name: str) -> Literal:
        if name in cache:
            return cache[name]
        row = sym.get(name)
        if row is None:
            lit = Literal(name, None, dtypes.get(name), 0, "?", None, False, None, None)
        else:
            _sec, vma, size = row
            dtype = dtypes.get(name)
            size = size or (8 if dtype == "double" else 4 if dtype == "float" else 0)
            bits, value, err, magic = None, "?", None, False
            if size in (4, 8):
                b = dol_at(vma, size)
                if b is None:
                    err = "bytes not in the DOL image"
                else:
                    bits = int.from_bytes(b, "big")
                    value = repr(struct.unpack(">d" if size == 8 else ">f", b)[0])
                    magic = (bits in MAGIC_DOUBLES if size == 8 else
                             bits == MAGIC_FLOAT_WORD)
            elif size == 0:
                err = "no size to decode"
            lit = Literal(name, row, dtype, size, value, bits, magic,
                          owner_of(vma), err)
        cache[name] = lit
        return lit

    return resolve


def site_vma(regions, secname: str, off: int) -> int | None:
    """The DOL VMA of an object-section offset: dtk concatenates a unit's
    regions per section in splits order."""
    for r in regions:
        if r.section != secname:
            continue
        if off < r.size:
            return r.start + off
        off -= r.size
    return None


def analyse(row, resolve, dis, scratch, splits) -> ClaimRow:
    """Copy the claim's reference object into scratch, then census it."""
    cr = ClaimRow(row.name, row.bytes, row.untried)
    obj_rel = Path(row.name).with_suffix(".o")
    obj = OBJ_ROOT / obj_rel
    if not obj.is_file():
        cr.err = "no-obj"
        return cr
    copy = scratch / obj_rel
    copy.parent.mkdir(parents=True, exist_ok=True)
    try:
        shutil.copyfile(obj, copy)
        code, relocs = parse_object(copy.read_bytes())
    except (ObjError, struct.error, ValueError, IndexError, OSError) as e:
        cr.err = f"obj-err: {e}"
        return cr
    cr.insns, cr.conv, mns = scan_code(code, relocs, dis)
    for shndx, off, nm in sorted(relocs):
        lit = resolve(nm)
        cr.litmap.setdefault(nm, lit)
        mn = mns.get((shndx, off), "?")
        vma = site_vma(splits.get(row.name, ()), code[shndx][0], off)
        cr.sites.append((off, vma, mn, _width(mn), lit))
    cr.no_row = sum(1 for entry in cr.litmap.values() if entry.row is None)
    cr.foreign = sum(1 for entry in cr.litmap.values()
                     if entry.row is not None and entry.owner not in (None, row.name))
    bits8 = {entry.bits for entry in cr.litmap.values() if entry.magic and entry.dsize == 8}
    cr.magic = any(entry.magic for entry in cr.litmap.values())
    cr.pair = bits8 == MAGIC_DOUBLES
    return cr


def render(rows: list[ClaimRow]) -> str:
    out = [f"{'bytes':>9}  {'insns':>7}  {'conv':>5}  {'sites':>5}  "
           f"{'lits':>5}  {'no-row':>6}  {'forgn':>5}  {'magic':>5}  unit"]
    for cr in rows:
        if cr.err:  # no analysis: a no-obj / obj-err marker row, not zeros
            out.append(f"{cr.bytes:>9,}  {'-':>50}  {cr.name} [{cr.err}]")
            continue
        magic = "pair" if cr.pair else "1" if cr.magic else "-"
        out.append(f"{cr.bytes:>9,}  {cr.insns:>7}  {cr.conv:>5}  "
                   f"{len(cr.sites):>5}  {cr.lits:>5}  {cr.no_row:>6}  "
                   f"{cr.foreign:>5}  {magic:>5}  {cr.name}")
    return "\n".join(out)


def totals_block(analysed: list[ClaimRow]) -> str:
    """Totals over the filtered pool (before --top/--magic-only display cuts)."""
    un = [c for c in analysed if c.untried and not c.err]
    mag = [c for c in un if c.magic]
    zero = [c for c in un if c.no_row == 0]
    return "\n".join([
        f"selection: {len(analysed)} claims / "
        f"{sum(c.bytes for c in analysed):,}B "
        f"(untried: {len(un)} / {sum(c.bytes for c in un):,}B)",
        f"untried claims carrying the conversion magic: {len(mag)} "
        f"/ {sum(c.bytes for c in mag):,}B",
        f"untried claims with zero missing literal rows: {len(zero)} "
        f"/ {sum(c.bytes for c in zero):,}B "
        f"(of which {sum(1 for c in zero if c.lits)} carry pool reads at all)",
    ])


def render_unit(cr: ClaimRow) -> str:
    out = [f"{cr.name}: {cr.bytes:,}B claim, {cr.insns} insns, {cr.conv} conv "
           f"ops, {len(cr.sites)} SDA21 sites, {cr.lits} literals, "
           f"{cr.no_row} missing rows, {cr.foreign} foreign, magic "
           f"{'pair' if cr.pair else 'yes' if cr.magic else 'no'}"]
    for off, vma, mn, width, lit in cr.sites:
        if lit.row:
            where = f".{lit.row[0]}:0x{lit.row[1]:08X} size 0x{lit.row[2]:x}"
            if lit.dtype:
                where += f" data:{lit.dtype}"
        else:
            where = "NO symbols.txt row"
        out.append(f"  +{off:#06x} vma {f'0x{vma:08X}' if vma is not None else '?'}  "
                   f"{mn}{'/' + str(width) if width else '':<5s}  {lit.name}  "
                   f"{where}  = {lit.value}{'  [MAGIC]' if lit.magic else ''}"
                   f"  owner: {lit.owner or '-'}"
                   f"{'  err: ' + lit.err if lit.err else ''}")
    return "\n".join(out)


def _selfcheck(rows, resolve, dis, splits) -> int:
    with tempfile.TemporaryDirectory(prefix="litpool-") as td:
        results = [analyse(r, resolve, dis, Path(td), splits) for r in rows]
    ok = True

    def check(name, good, msg):
        nonlocal ok
        ok = ok and good
        print(f"{'GREEN' if good else 'RED'}  {name}: {msg}")

    cr = next((c for c in results if c.name == "game/autoproc_800561C8.s"), None)
    if cr is None or cr.err:
        check("sda21-targets", False, f"autoproc not analysable: {cr and cr.err}")
        return 1
    targets = {s[4].name for s in cr.sites}
    need = {"lbl_80369118", "lbl_80369120"}
    check("sda21-targets", need <= targets,
          f"target set {'includes' if need <= targets else 'lacks'} "
          f"{sorted(need)}; observed {sorted(targets)}")
    want = (("lbl_80369118", 0x4330000080000000, 4503601774854144.0),
            ("lbl_80369120", 0x4330000000000000, 4503599627370496.0))
    lits = [resolve(n) for n, _b, _v in want]
    good = all(lit.bits == b and struct.unpack(">d", lit.bits.to_bytes(8, "big"))[0] == v
               for lit, (_n, b, v) in zip(lits, want))
    check("magic-decode", good,
          " + ".join(f"{n} bits {lit.bits:016x} = {lit.value}"
                     for (n, _b, _v), lit in zip(want, lits)))
    distinct = {n for c in results for n in c.litmap}
    named = {n for n in distinct if resolve(n).row is not None}
    missing = distinct - named
    undec = sum(1 for n in named if resolve(n).err)
    check("two-buckets", named | missing == distinct
          and len(named) + len(missing) == len(distinct),
          f"{len(distinct)} distinct = {len(named)} with a symbols.txt row "
          f"({undec} undecodable) + {len(missing)} missing; no third bucket")
    print(f"litpool-selfcheck {'GREEN 3/3' if ok else 'RED'}")
    return 0 if ok else 1


def main(argv=None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("litpool", __doc__.splitlines()[0])
    ap.add_argument("--untried", action="store_true",
                    help="pool's --untried: no wall row, no units.toml status")
    ap.add_argument("--family", metavar="NAME")
    ap.add_argument("--min-bytes", type=int, default=0, metavar="N")
    ap.add_argument("--top", type=int, default=0, metavar="N",
                    help="print only the N largest rows (0 prints all)")
    ap.add_argument("--json", action="store_true")
    ap.add_argument("--unit", metavar="NAME",
                    help="one claim, verbose: vma, mnemonic, literal, owner, "
                         "decoded value per site")
    ap.add_argument("--magic-only", action="store_true",
                    help="only claims whose literals include the conversion magic")
    ap.add_argument("--selfcheck", action="store_true",
                    help="assert the autoproc SDA21 targets, the magic decodes, "
                         "and the two-bucket literal partition")
    args = ap.parse_args(argv)

    # Everything below reads the tree; the parser is built first, so --help
    # exits 0 and creates nothing.
    rows, _ = pool_census.derive(ROOT)   # the claim set: registered+asm+code
    sym = load_symbols(SYMBOLS)
    dtypes = _data_types(SYMBOLS)
    dbytes = ORIG_DOL.read_bytes()
    ddol = dol.Dol.parse(dbytes)
    splits = read_splits(SPLITS)

    def dol_at(vma, n):
        for s in ddol.sections:
            if s.size and s.addr <= vma < s.addr + s.size:
                o = s.offset + (vma - s.addr)
                return dbytes[o:o + n]
        return None

    def owner_of(vma):
        for unit, regions in splits.items():
            for r in regions:
                if r.start <= vma < r.end:
                    return unit
        return None

    resolve = make_resolver(sym, dtypes, dol_at, owner_of)
    dis = _disassembler()

    if args.selfcheck:
        return _selfcheck(rows, resolve, dis, splits)

    sel = [r for r in rows if r.bytes >= args.min_bytes]
    if args.family:
        sel = [r for r in sel if r.family == args.family]
    if args.untried:
        sel = [r for r in sel if r.untried]

    if args.unit:
        stem = args.unit.rsplit("/", 1)[-1].rsplit(".", 1)[0]
        hit = [r for r in sel if r.name in (args.unit, f"{args.unit}.s")
               or r.name.rsplit("/", 1)[-1].rsplit(".", 1)[0] == stem]
        if len(hit) != 1:
            print(f"litpool: --unit {args.unit} matches {len(hit)} claim(s): "
                  f"{[r.name for r in hit] or 'none'}", file=sys.stderr)
            return 2
        with tempfile.TemporaryDirectory(prefix="litpool-") as td:
            cr = analyse(hit[0], resolve, dis, Path(td), splits)
        if cr.err:
            print(f"litpool: {cr.name}: {cr.err}", file=sys.stderr)
            return 1
        print(render_unit(cr))
        return 0

    with tempfile.TemporaryDirectory(prefix="litpool-") as td:
        analysed = [analyse(r, resolve, dis, Path(td), splits) for r in sel]
    shown = [c for c in analysed if c.magic] if args.magic_only else analysed
    shown = sorted(shown, key=lambda c: (-c.bytes, c.name))[:args.top or None]

    if args.json:
        rows = [{"unit": c.name, "bytes": c.bytes, "untried": c.untried,
                 "insns": c.insns, "conv": c.conv, "sites": len(c.sites),
                 "lits": c.lits, "no_row": c.no_row, "foreign": c.foreign,
                 "magic": c.magic, "pair": c.pair, "err": c.err,
                 "magic_lits": sorted(n for n, lit in c.litmap.items()
                                      if lit.magic)} for c in shown]
        print(json.dumps({"totals": {
            "claims": len(analysed), "bytes": sum(c.bytes for c in analysed),
            "untried": sum(1 for c in analysed if c.untried and not c.err),
            "untried_magic": sum(1 for c in analysed
                                 if c.untried and not c.err and c.magic),
            "untried_zero_missing": sum(1 for c in analysed
                                        if c.untried and not c.err
                                        and c.no_row == 0)},
            "rows": rows}, indent=1))
        return 0
    print(render(shown))
    print()
    print(totals_block(analysed))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
