"""The reader-site census from link truth.

Usage: census.py <label> [<label>...] [--sites]
       census.py --selfcheck
       census.py --fixtures

When an agent records "N reader sites of label X", N comes from here and
nowhere else. The census reads build/GFEE01/main.elf (the symtab for the
label's VMA and the SDA bases, the .init/.text bytes for the scan),
orig/GFEE01/sys/main.dol (the byte-scan cross-check), config/GFEE01/
splits.txt (the owning unit) and config/GFEE01/symbols.txt (the owning
function). It never reads src/ or build/GFEE01/src: the row-683 census
walked tracked src mirrors and double-counted 15 of the 49 true
lbl_80368EF8 sites through the stale src/game/btlanm_800449C8.s span
(row 689), and 13 of the 15 lbl_80368EF8 reader keys are unregistered,
so their link bytes come from dtk-generated asm no src text reflects
(row 691). A src-reading census is wrong in whichever direction the
tree last moved; this one reads the link.

A reader site of label L is a code word whose base register is L's
small-data base (r2 with _SDA2_BASE_ for .sdata2/.sbss2, r13 with
_SDA_BASE_ for .sdata/.sbss) and whose signed 16-bit displacement equals
L - base: the D-form load/store family (opcodes 32-57, plus the
paired-single stores 60-61) and the addi/addis address forms (14-15).
Sites are counted by effective address, not by reloc name, on purpose:
the row-692 repoints renamed lbl_80368EF8 readers to
lbl_80368EF0@sda21+8 with the instruction word unchanged, so a
repoint wave cannot move these counts and only a moved pool can.

--selfcheck cross-attests the one census against itself: the ELF-symtab
scan must equal the raw DOL byte-scan at every small-data label, and a
disagreement names the label. The row-691 census of the lbl_80368EF8
dance chain was banked only in /tmp/ds2m449C8-census.tsv, so its
numbers could not be re-derived or falsified; this check is checked in
and reruns on every verify lane.

Exit codes: 0 green; 1 a named failure (label absent or ambiguous, not
small-data, artifact missing, or a selfcheck mismatch).
"""
import bisect
import struct
import sys
import time
from collections import Counter
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO))
from tools.fe9 import cli, dol  # repo root, not a default sys.path entry
from tools.fe9.model.ids import CODE_SECTIONS, Region, report_stem
from tools.fe9.model.parse import read_splits, registered_sources
from tools.o2dol import load_symbols

ELF = "build/GFEE01/main.elf"
DUMP = "orig/GFEE01/sys/main.dol"
SPLITS = "config/GFEE01/splits.txt"
SYMBOLS = "config/GFEE01/symbols.txt"

# The dance homes of DECISIONS row 691 (EF8 49, 9090 14, F08 9, EF4 12
# at that measurement). Bare `census` runs these; the selfcheck reports
# each one's live count beside the full comparison. Two home classes
# live here: named defs (F08 is an asm-form def, EF4 a C-extern def)
# carry a linker symbol and census as sites; pool-literal homes (EF8,
# 9090 and F90 rows 599/719/748) are the owning TU's
# compiler-emitted 4330000080000000 cast-dance constant, so no symbol
# exists and none can — those attest by magic bytes instead.
DANCE_HOMES = ("lbl_80368EF8", "lbl_80369090", "lbl_80368F08", "lbl_80368EF4")
DANCE_MAGIC = bytes.fromhex("4330000080000000")

SDA2_SECTIONS = frozenset({".sdata2", ".sbss2"})
SDA_SECTIONS = frozenset({".sdata", ".sbss"})
SMALL_DATA = SDA_SECTIONS | SDA2_SECTIONS

# D-form words that can carry a base+disp reference: the load/store
# family, the paired-single stores, and addi/addis address materialization.
_D_FORM = frozenset(set(range(32, 58)) | {14, 15, 60, 61})


class CensusError(Exception):
    """A named census failure (bad label, missing artifact)."""


def site_map(words, vma_base, bases):
    """Effective address -> [(site VMA, word)] for base+disp references.

    `bases` maps the rA field to the small-data base it names (2 ->
    _SDA2_BASE_, 13 -> _SDA_BASE_). One pass; every D-form word whose rA
    names a base contributes a site at the address it reaches.
    """
    out = {}
    for i, w in enumerate(words):
        if (w >> 26) not in _D_FORM:
            continue
        base = bases.get((w >> 16) & 31)
        if base is None:
            continue
        d = w & 0xFFFF
        if d >= 0x8000:
            d -= 0x10000
        out.setdefault(base + d, []).append((vma_base + i * 4, w))
    return out


def load_elf(path):
    """(syms: name -> {value: section name}, code: [(vma, words)]) from
    the linked ELF32 big-endian image. Global and weak symbols only;
    local statics can repeat a name across TUs and are not censusable."""
    o = path.read_bytes()
    (e_shoff,) = struct.unpack_from(">I", o, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", o, 46)
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, _typ, _fl, addr, offset, size = struct.unpack_from(">IIIIII", o, off)
        (link,) = struct.unpack_from(">I", o, off + 24)
        secs.append({"nm": nm, "addr": addr, "off": offset, "size": size,
                     "link": link})
    sh = secs[e_shstrndx]

    def sn(n):
        s = o[sh["off"] + n:]
        return s[: s.index(b"\0")].decode()

    for s in secs:
        s["sname"] = sn(s["nm"])
    symtab = next(s for s in secs if s["sname"] == ".symtab")
    strtab = secs[symtab["link"]]
    syms = {}
    for i in range(symtab["size"] // 16):
        nmo, val, sz, inf, _oth, shndx = struct.unpack_from(
            ">IIIBBH", o, symtab["off"] + i * 16)
        if inf >> 4 not in (1, 2) or shndx == 0:
            continue
        raw = o[strtab["off"] + nmo:]
        nm = raw[: raw.index(b"\0")].decode()
        if not nm:
            continue
        # A reserved index (SHN_ABS 0xfff1 for the SDA bases, ...) is no
        # section; name it so it can never match a small-data section.
        sec = secs[shndx]["sname"] if shndx < len(secs) else f"shn{shndx:#x}"
        syms.setdefault(nm, {})[val] = sec
    code = [(s["addr"], struct.unpack_from(f">{s['size'] // 4}I", o, s["off"]))
            for s in secs if s["sname"] in (".init", ".text") and s["size"]]
    return syms, code


def sda_bases(syms):
    """rA field -> small-data base VMA, from the symtab's own markers."""
    bases = {}
    for name, ra in (("_SDA2_BASE_", 2), ("_SDA_BASE_", 13)):
        vals = syms.get(name)
        if not vals:
            raise CensusError(f"{name} is not in the {ELF} symtab; the "
                              f"small-data scan has no base")
        bases[ra] = next(iter(vals))
    return bases


def scan_image(code, bases):
    """The merged site map over every code section of one image."""
    out = {}
    for vma_base, words in code:
        for addr, sites in site_map(words, vma_base, bases).items():
            out.setdefault(addr, []).extend(sites)
    for v in out.values():
        v.sort()
    return out


def dol_code(raw):
    """[(vma, words)] for the DOL image's .init/.text sections."""
    return [(s.addr, struct.unpack_from(f">{s.size // 4}I", raw, s.offset))
            for s in dol.Dol.parse(raw).sections
            if s.name in (".init", ".text") and s.size]


def small_data_labels(syms):
    """(label, address) for every small-data symbol in the ELF symtab."""
    return [(nm, v) for nm, vals in sorted(syms.items())
            for v, sec in vals.items() if sec in SMALL_DATA]


def compare(labels, elf_map, dol_map):
    """Mismatch lines: per-label ELF scan vs DOL byte-scan site lists."""
    bad = []
    for name, addr in labels:
        e = elf_map.get(addr, [])
        d = dol_map.get(addr, [])
        if e != d:
            for i in range(max(len(e), len(d))):
                a = e[i] if i < len(e) else None
                b = d[i] if i < len(d) else None
                if a != b:
                    bad.append(f"{name} @0x{addr:08X}: elf {len(e)} site(s) "
                               f"vs dol {len(d)}; first disagreement at "
                               f"site {i}: elf {a} vs dol {b}")
                    break
    return bad


def owner_of(splits, vma):
    """The splits.txt unit whose code claim covers vma (the row-691
    owner rule). None when the site sits in no claim."""
    for unit, regions in splits.items():
        for r in regions:
            if r.section in CODE_SECTIONS and r.start <= vma < r.end:
                return str(unit)
    return None


def _fn_index(fns):
    """Sorted (start, end, name) code-function rows for covering lookups."""
    rows = sorted((v, v + sz, nm) for nm, (sec, v, sz) in fns.items()
                  if sec in ("text", "init") and sz)
    return rows, [r[0] for r in rows]


def _fn_at(rows, starts, vma):
    i = bisect.bisect_right(starts, vma) - 1
    if i >= 0 and rows[i][0] <= vma < rows[i][1]:
        return rows[i][2]
    return None


def _resolve(label, syms):
    vals = syms.get(label)
    if not vals:
        raise CensusError(f"{label} is not in the {ELF} symtab; a label "
                          f"outside the link has no censusable address")
    if len(vals) > 1:
        detail = ", ".join(f"0x{v:08X}({sec})" for v, sec in sorted(vals.items()))
        raise CensusError(f"{label} is defined at {len(vals)} symtab "
                          f"addresses ({detail}); refusing to guess")
    v, sec = next(iter(vals.items()))
    if sec not in SMALL_DATA:
        raise CensusError(f"{label} is {sec}; the small-data scan reads "
                          f"r2/r13 base+disp forms only")
    return v, sec


def _read_span(data, secs, vma, size):
    """Raw bytes at vma from (data, [(name, addr, off, size)]) sections."""
    for name, addr, off, sz in secs:
        if addr <= vma and vma + size <= addr + sz:
            o = off + (vma - addr)
            return data[o:o + size]
    raise CensusError(f"no image section covers {vma:#x}")


def _attest_home(label, symcfg):
    """Pool-literal dance home: attest the magic bytes at the symbols.txt
    address in both images (no linker symbol exists to census)."""
    if label not in symcfg:
        raise CensusError(f"{label} is not in the {ELF} symtab and not in "
                          f"{SYMBOLS}; no address to attest")
    sec, vma, sz = symcfg[label]
    if sec != "sdata2" or sz != 8:
        raise CensusError(f"{label} is {sec}:0x{vma:08X} size {sz:#x}; a "
                          f"pool-literal home attests an 8B .sdata2 span")
    elf = (REPO / ELF).read_bytes()
    e_shoff, = struct.unpack_from(">I", elf, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", elf, 46)
    secs = []
    for i in range(e_shnum):
        o = e_shoff + i * e_shentsize
        nm, _t, _f, addr, off, size = struct.unpack_from(">IIIIII", elf, o)
        secs.append((nm, addr, off, size))
    sh = secs[e_shstrndx]
    shstr = elf[sh[2]:sh[2] + sh[3]]

    def sn(n):
        s = shstr[n:]
        return s[: s.index(b"\0")].decode()

    img_secs = [(sn(nm), addr, off, size) for nm, addr, off, size in secs]
    dol_img = [(s.name, s.addr, s.offset, s.size)
               for s in dol.Dol.parse((REPO / DUMP).read_bytes()).sections]
    eb = _read_span(elf, img_secs, vma, 8)
    db = _read_span((REPO / DUMP).read_bytes(), dol_img, vma, 8)
    if eb != DANCE_MAGIC or db != DANCE_MAGIC:
        raise CensusError(f"{label} at {sec}:0x{vma:08X}: dance magic not "
                          f"attested (ELF {eb.hex()} / DOL {db.hex()}, "
                          f"want {DANCE_MAGIC.hex()})")
    return (f"{label} = {sec}:0x{vma:08X} pool-literal home magic attested "
            f"(ELF == DOL == {DANCE_MAGIC.hex()}; the owning TU emits it as "
            f"an anonymous constant, rows 599/719/748)")


def _report(label, v, sec, bases, sites, splits, fn_rows, fn_starts, reg,
            with_sites):
    ra = 2 if sec in SDA2_SECTIONS else 13
    base = bases[ra]
    disp = v - base
    if disp >= 0x8000:
        disp -= 0x10000
    per_unit = {}
    for site_vma, w in sites:
        unit = owner_of(splits, site_vma) or "(no claim)"
        fn = _fn_at(fn_rows, fn_starts, site_vma) or "(no fn)"
        per_unit.setdefault(unit, []).append((fn, site_vma, w))
    lines = [f"{label} = {sec}:0x{v:08X} (r{ra} base "
             f"_SDA{'2_' if ra == 2 else ''}BASE_ = 0x{base:08X}, "
             f"disp {disp:+#x})",
             f"{len(sites)} site(s) in {len(per_unit)} unit(s)"]
    for unit in sorted(per_unit):
        group = per_unit[unit]
        klass = ("reg" if unit != "(no claim)" and report_stem(unit) in reg
                 else "unreg")
        counts = ", ".join(f"{fn} x{n}" for fn, n in sorted(
            Counter(fn for fn, _, _ in group).items()))
        lines.append(f"  {unit:40s} {len(group):3d}  {klass:5s}  {counts}")
        if with_sites:
            lines.extend(f"    0x{site_vma:08X} {w:08X}  {fn}"
                         for fn, site_vma, w in group)
    return "\n".join(lines)


def _census(labels, with_sites):
    syms, code = load_elf(REPO / ELF)
    bases = sda_bases(syms)
    elf_map = scan_image(code, bases)
    splits = read_splits(REPO / SPLITS)
    symcfg = load_symbols(REPO / SYMBOLS)
    fn_rows, fn_starts = _fn_index(symcfg)
    reg = registered_sources()
    red = False
    for label in labels:
        try:
            v, sec = _resolve(label, syms)
            print(_report(label, v, sec, bases, elf_map.get(v, []),
                          splits, fn_rows, fn_starts, reg, with_sites))
        except CensusError as e:
            if label in DANCE_HOMES and label not in syms:
                try:
                    print(_attest_home(label, symcfg))
                    continue
                except CensusError:
                    pass
            print(f"census: {e}", file=sys.stderr)
            red = True
            print(f"census: {e}", file=sys.stderr)
            red = True
    return 1 if red else 0


def _selfcheck():
    syms, code = load_elf(REPO / ELF)
    bases = sda_bases(syms)
    elf_map = scan_image(code, bases)
    d = (REPO / DUMP).read_bytes()
    dol_map = scan_image(dol_code(d), bases)
    labels = small_data_labels(syms)
    bad = compare(labels, elf_map, dol_map)
    homes = []
    symcfg = load_symbols(REPO / SYMBOLS)
    for nm in DANCE_HOMES:
        vals = syms.get(nm)
        if not vals:
            try:
                homes.append(_attest_home(nm, symcfg))
            except CensusError as e:
                bad.append(f"{nm} (dance home, DECISIONS row 691) is absent "
                           f"from the {ELF} symtab: {e}")
            continue
        homes.append(f"{nm} {len(elf_map.get(next(iter(vals)), []))} site(s)")
    for line in homes:
        print(line)
    if bad:
        for line in bad:
            print(f"selfcheck RED {line}")
        print(f"census selfcheck RED: {len(bad)} label(s) disagree between "
              f"the {ELF} scan and the DOL byte-scan")
        return 1
    print(f"census selfcheck GREEN: {len(labels)} small-data labels, "
          f"ELF scan == DOL byte-scan")
    return 0


def _require(ok, msg):
    if not ok:
        raise AssertionError(msg)


def fixture_effective_address():
    base, home = 0x80370B60, 0x80368EF8
    d = (home - base) & 0xFFFF
    load = (50 << 26) | (5 << 21) | (2 << 16) | d       # lfd f5, d(r2)
    addr = (14 << 26) | (9 << 21) | (2 << 16) | d       # addi r9, r2, d
    decoy = (50 << 26) | (5 << 21) | (2 << 16) | ((d + 4) & 0xFFFF)
    m = site_map((load, addr, decoy), 0x80040000, {2: base})
    _require(len(m.get(home, [])) == 2,
             f"the load and addi forms did not both count: {m.get(home)}")
    _require(m.get(home + 4) == [(0x80040008, decoy)],
             f"the decoy did not land at its own address: {m.get(home + 4)}")
    return ("the lfd and addi forms both count at the effective address; "
            "a disp+4 decoy lands there, not at the home (row 692: the "
            "lbl_80368EF8 repoints renamed the reloc, never the address)")


def fixture_mirror_double_count():
    base, home = 0x80370B60, 0x80368EF8
    d = (home - base) & 0xFFFF
    word = (50 << 26) | (2 << 16) | d
    splits = {"game/a.s": (Region(".text", 0x80040000, 0x80040018),),
              "game/b.s": (Region(".text", 0x80040018, 0x80040030),)}
    truth = (word, word, 0, 0, 0, 0)
    mirror = (word, word, 0, 0, 0, 0, word, word)
    t = site_map(truth, 0x80040000, {2: base})[home]
    m = site_map(mirror, 0x80040000, {2: base})[home]
    _require(len(t) == 2, f"link truth counted {len(t)}, not 2")
    _require(len(m) == 4, f"the mirror counted {len(m)}, not 4")
    owners = {owner_of(splits, v) for v, _ in m}
    _require(owners == {"game/a.s", "game/b.s"},
             f"the mirror's extra sites did not name the stale span's "
             f"owner: {owners}")
    return ("a mirror-walking census of lbl_80368EF8 reports 4 sites where "
            "the link holds 2, the extras owned by the neighbouring unit "
            "(rows 683 and 689: 64 recorded vs 49 true)")


def fixture_drift():
    addr = 0x80368EF8
    e = {addr: [(0x80040000, (50 << 26) | (5 << 21) | (2 << 16) | 0x8398)]}
    dmap = {addr: [(0x80040000, (50 << 26) | (6 << 21) | (2 << 16) | 0x8398)]}
    bad = compare([("lbl_80368EF8", addr)], e, dmap)
    _require(len(bad) == 1 and "lbl_80368EF8" in bad[0],
             f"a one-word drift was not named per label: {bad}")
    _require(not compare([("lbl_80368EF8", addr)], e, e),
             "identical scans were called a mismatch")
    return ("an ELF/DOL drift at one lbl_80368EF8 site is named per label; "
            "identical scans pass (row 691: the /tmp bank could not be "
            "re-derived)")


FIXTURES = [("effective-address", fixture_effective_address),
            ("mirror-double-count", fixture_mirror_double_count),
            ("drift-named", fixture_drift)]


def _fixtures():
    ev = REPO / ".verify" / f"census-fixtures-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    ok_all, summary = True, []
    for name, fn in FIXTURES:
        try:
            ok, msg = True, fn()
        except Exception as e:  # noqa: BLE001 - a fixture asserts by raising
            ok, msg = False, f"{type(e).__name__}: {e}"
        ok_all = ok_all and ok
        line = f"{'GREEN' if ok else 'RED'}  {name}: {msg}"
        print(line)
        (ev / f"fixture-{name}.txt").write_text(msg + "\n", encoding="utf-8", newline="")
        summary.append(line)
    verdict = (f"census-fixtures GREEN {len(FIXTURES)}/{len(FIXTURES)}"
               if ok_all else "census-fixtures RED")
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n", encoding="utf-8", newline="")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 0 if ok_all else 1


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("census", __doc__.splitlines()[0])
    ap.add_argument("labels", nargs="*",
                    help="label(s) to census (default: the dance homes)")
    ap.add_argument("--selfcheck", action="store_true",
                    help="cross-attest the ELF scan against the DOL "
                         "byte-scan at every small-data label")
    ap.add_argument("--fixtures", action="store_true",
                    help="replay the census defect fixtures (synthetic; "
                         "no tree reads)")
    ap.add_argument("--sites", action="store_true",
                    help="print the per-site table (vma word fn)")
    args = ap.parse_args(argv)
    try:
        if args.fixtures:
            return _fixtures()
        if args.selfcheck:
            return _selfcheck()
        return _census(args.labels or DANCE_HOMES, args.sites)
    except FileNotFoundError as e:
        print(f"census: {e.filename} is missing; run ninja first (the "
              f"census reads link truth, never src/)", file=sys.stderr)
        return 1
    except CensusError as e:
        print(f"census: {e}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
