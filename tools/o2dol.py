#!/usr/bin/env python3
"""Compare the functions of a MWCC object against main.dol.

Usage: o2dol.py <object.o> [va_lo] [va_hi] [--diff]

Each function defined in the object is looked up by name in
config/GFEE01/symbols.txt. A name found in a code section (.text or
.init) is compared word by word at its recorded VMA with the object's
relocation fields masked on both sides (REL24, SDA21 with rA and
displacement ignored pre-link, ADDR16 and friends). The comparison reads
every loaded DOL header row, so .init objects compare against the .init
text row.

`--diff` prints the raw word diff of every compared function that
differs: each differing word with a capstone disassembly of both sides,
every one of them — the listing is never capped (DECISIONS rows
690/695: o2dol's 40-word printout cap was recorded as the total, then
corrected). It compares raw words, so reloc slots show as diffs even
when the masked compare says EXACT, which is expected pre-link. A
function whose size disagrees is named, and `--diff` compares the
overlapping words: the first draft usually has the wrong size, so the
overlap is the only diff an agent can act on.

Counting only what aligns: that overlap count measures position, not content.
One inserted or deleted word desynchronizes every later word, so a diff count is
comparable between two shapes only when they built the SAME object size.
Measured on a periodic scan body: eight collapsed branch pairs scored 12
differing words, thirty-two scored 76 - neither is the truth, and difflib's
matching blocks over-count the residual too (16 unmatched for 8 deletions). Pass
`--aligned` to bracket the truth instead of guessing it: at least
`abs(dol_words - obj_words)` dol words cannot line up at any alignment, at most
`dol_words - matched` fail to line up, and the size delta is the only exact
number in that set (DECISIONS row 1079).

`--diff-out PATH` writes the complete listing to PATH with a header
carrying argv, the DOL and object SHA-1s, and the run's "N of M words,
COMPLETE LISTING" total; the summary line names the path next to the
true total. A DECISIONS row citing a diff count cites the artifact
path, never a stdout printout. Nothing is written when o2dol refuses
the object (exit 2): that verdict is not o2dol's to own. This is the
one diff entry point; `--diff`/`--diff-out` are views, so the exit
code still reports the masked verdict.

o2dol sees .text words only. An object that emits any other payload
(.sdata2/.data/.sbss2/.rodata/.ctors/...) or carries SDA21 relocs whose
target bytes live elsewhere cannot be owned by a masked comparison — its
data bytes and constant identity are decided at link time, and masked
EXACTs on such objects have failed the relink before (DECISIONS rows
216, 227, 228, 239, 260, 276, 277, 296). Such an object prints
`relink required (...)` and exits 2 without printing any EXACT;
the only accept path is dol_check.py --relink.

The object path must be a compiled object. build/GFEE01/obj/ holds
dtk-extracted reference objects, which report EXACT against the DOL they
were cut from; such a path is refused (DECISIONS row 306).

Relocation symbol targets are not compared, only the masked immediates,
so a register swap with swapped reloc targets can false-PASS (DECISIONS
row 90, fn_8007C534 r31/r12); judge accepts by the relink probe.

A function absent from symbols.txt falls back to a raw unmasked byte
search in the given window, which false-misses reloc-carrying functions.

Exit codes: 0 every function compared EXACT; 1 usage or unreadable input -
including a STALE object whose mtime predates the src/ TU it claims to come
from, which is what a compile that errored under -maxerrors 1 leaves behind;
2 refused (relink required, or a dtk-extracted object path);
3 an unusable symbols.txt row (named on stderr); 4 differences (at least
one function missed).

Prints one line per function: name, DOL address when found, and a summary
of exact matches vs total functions. Used to hunt compiler flags by
diffing a trial compile against the DOL.
"""
import argparse
import hashlib
import re
import struct
import sys
from datetime import datetime
from enum import IntEnum
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO))
from tools.fe9 import cli, dol  # repo root, not a default sys.path entry

DOL = REPO / "orig/GFEE01/sys/main.dol"

CODE_SECTIONS = {".text", ".init"}
META_SECTIONS = {".symtab", ".strtab", ".shstrtab", ".comment", ".note.split"}

USAGE = "o2dol.py <object.o> [va_lo] [va_hi] [--diff] [--diff-out PATH]"


class Exit(IntEnum):
    """o2dol's exit contract: 0 exact, 4 differences, 2 refused."""

    OK = 0
    USAGE = 1
    REFUSED = 2
    SYMBOLS = 3
    DIFF = 4


class UsageError(Exception):
    """Bad argv or unreadable input (exit 1, not a comparison verdict)."""


def load_object(path):
    """(code blobs by section index, functions, reloc masks by (section,
    offset), payload sections, SDA21 reloc count) for a MWCC object."""
    o = path.read_bytes()
    (e_shoff,) = struct.unpack_from(">I", o, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", o, 46)
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, typ, _fl, _addr, offset, size = struct.unpack_from(
            ">IIIIII", o, off)
        link, info = struct.unpack_from(">II", o, off + 24)
        secs.append({"nm": nm, "typ": typ, "off": offset, "size": size,
                     "link": link, "info": info, "idx": i})
    sh = secs[e_shstrndx]

    def sn(n):
        s = o[sh["off"] + n:]
        return s[: s.index(b"\0")].decode()

    for s in secs:
        s["sname"] = sn(s["nm"])
    symtab = next(s for s in secs if s["sname"] == ".symtab")
    strtab = secs[symtab["link"]]
    code = {s["idx"]: bytearray(o[s["off"]: s["off"] + s["size"]])
            for s in secs if s["sname"] in CODE_SECTIONS and s["size"]}
    payload = [(s["sname"], s["size"]) for s in secs
               if s["size"] and s["sname"] not in CODE_SECTIONS
               and s["sname"] not in META_SECTIONS
               and not s["sname"].startswith(".rela")]
    # per-function reloc masks from each relocation section (mwcc emits
    # .rela.<sec> but with SHT_REL-style 8-byte entries)
    relocs = {}  # (target section index, section offset) -> mask
    sda21 = 0
    for rel in secs:
        if not rel["sname"].startswith(".rela") or not rel["size"]:
            continue
        ent = 12 if rel["typ"] == 4 else 8  # SHT_RELA vs SHT_REL
        for i in range(rel["size"] // ent):
            r_off, r_info = struct.unpack_from(">II", o, rel["off"] + i * ent)
            rtype = r_info & 0xFF
            if rtype == 10:  # R_PPC_REL24 (bl/b)
                mask = 0x03FFFFFC
            elif rtype == 109:  # R_PPC_EMB_SDA21 — rA AND displacement are
                # linker-computed from r13; ignore both pre-link. The target
                # lives in another TU's small data either way.
                mask = 0x001FFFFF
                sda21 += 1
            elif rtype in (1, 4, 5, 6, 7):  # ADDR32/ADDR16/HA/LO/HI
                mask = 0xFFFF if rtype != 1 else 0xFFFFFFFF
            else:
                continue
            if rtype != 1:
                # halfword relocs: r_offset points at the 16-bit immediate
                # field INSIDE the word (big-endian), not at the word start
                r_off &= ~3
            relocs[(rel["info"], r_off)] = mask
    funcs = []
    for i in range(symtab["size"] // 16):
        off = symtab["off"] + i * 16
        nmo, val, sz, inf, _oth, shndx = struct.unpack_from(">IIIBBH", o, off)
        raw = o[strtab["off"] + nmo:]
        nm = raw[: raw.index(b"\0")].decode()
        if inf & 0xF == 2 and sz:
            funcs.append((val, nm, sz, shndx))
    funcs.sort()
    return code, funcs, relocs, payload, sda21


class SymbolsError(Exception):
    """An unusable config/GFEE01/symbols.txt row (named)."""


_dups = {}  # name -> symbol-table lines it is defined on


def load_symbols(path):
    """name -> (section, vma, size) for symbols in a symbols.txt."""
    by_name = {}
    seen = {}
    for lineno, line in enumerate(path.open(encoding="utf-8", newline="").read().splitlines(), start=1):
        s = line.strip()
        if not s or s.startswith("#"):
            continue
        m = re.match(r"^(\S+) = \.?(\w+):0x([0-9A-Fa-f]+);", line)
        if not m:
            raise SymbolsError(
                f"{path}: line {lineno}: not a symbols row (expected "
                f"'<name> = .<section>:0x<VMA>; ...'): {s}")
        sz = re.search(r"size:0x([0-9A-Fa-f]+)", line)
        name = m.group(1)
        seen.setdefault(name, []).append(lineno)
        by_name[name] = (m.group(2), int(m.group(3), 16),
                         int(sz.group(1), 16) if sz else 0)
    _dups.clear()
    _dups.update({n: ls for n, ls in seen.items() if len(ls) > 1})
    return by_name


def duplicate_lines() -> dict[str, list[int]]:
    """Names defined on more than one symbols.txt row, from the last
    load_symbols call. A local static can legitimately repeat; a query by
    that name is ambiguous, so callers must refuse to guess (U11)."""
    return {n: list(ls) for n, ls in _dups.items()}


def _parse_args(argv):
    """(object path, lo, hi, diff, diff-out path) from argv. Two options,
    `--diff` and `--diff-out`; every usage error becomes UsageError so it
    exits 1, never argparse's 2."""
    ap = cli.parser("o2dol", __doc__.splitlines()[0],
                    prog="python3 tools/o2dol.py", exit_on_error=False)
    ap.add_argument("object", type=Path, help="compiled MWCC object")
    ap.add_argument("va_lo", nargs="?", default="80000000",
                    help="search window low VMA, hex (default 80000000)")
    ap.add_argument("va_hi", nargs="?", default="81000000",
                    help="search window high VMA, hex (default 81000000)")
    ap.add_argument("--diff", action="store_true",
                    help="print the raw word diff of each differing function")
    ap.add_argument("--diff-out", type=Path, default=None,
                    help="write the complete diff listing with a COMPLETE "
                         "header to this path")
    ap.add_argument("--aligned", action="store_true",
                    help="on a size mismatch, also bracket how many dol words "
                         "can fail to line up: the aligned-offset count "
                         "desynchronizes after one inserted or deleted word "
                         "and is comparable only between shapes of the SAME "
                         "object size")
    try:
        a = ap.parse_args(argv)
    except argparse.ArgumentError as e:
        raise UsageError(str(e)) from e
    aligned = a.aligned
    try:
        lo, hi = int(a.va_lo, 16), int(a.va_hi, 16)
    except ValueError as e:
        raise UsageError(f"va_lo/va_hi must be hex: {e}") from e
    return a.object, lo, hi, a.diff, a.diff_out, aligned


def _is_extracted(obj: Path) -> bool:
    """True when the path sits under build/GFEE01/obj/ (row 306)."""
    parts = obj.resolve().parts
    return any(parts[i:i + 3] == ("build", "GFEE01", "obj")
               for i in range(len(parts) - 2))


SRC_SUFFIXES = (".c", ".cpp", ".cc", ".s", ".asm")


def _source_of(obj: Path):
    """The `src/` TU a `build/<ver>/src/**.o` object was compiled from, or
    None when the path is not a from-source object. The build tree mirrors
    src/, so `build/GFEE01/src/game/fn_x.o` came from `src/game/fn_x.[c s]`.
    Mirrors the same rule dtk uses; no config read, so the guard works on a
    tree whose configure has not run."""
    parts = obj.resolve().parts
    for i in range(len(parts) - 2):
        if parts[i:i + 2] != ("build", "GFEE01"):
            continue
        rel = parts[i + 2:]
        if not rel or rel[0] != "src" or obj.suffix != ".o":
            return None
        stem = Path(*rel[1:]).with_suffix("")
        for ext in SRC_SUFFIXES:
            cand = REPO / "src" / stem.with_suffix(ext)
            if cand.is_file():
                return cand
    return None


def stale_object(obj: Path):
    """(source, obj_mtime, src_mtime) when `obj` predates the TU it claims to
    come from, else None. A compile that errors under `-maxerrors 1` emits no
    object, so the previous artifact - often the `.s` object of the claim this
    TU is replacing - sits at the path a later measure reads, and o2dol then
    calls a verdict. That is the failure class DECISIONS row 90 warned about in
    its masked-form (a printed EXACT that no build produced)."""
    src = _source_of(obj)
    if src is None:
        return None
    o_m, s_m = obj.stat().st_mtime, src.stat().st_mtime
    return (src, o_m, s_m) if s_m > o_m else None


def diff_rows(obj_bytes, dol_bytes):
    """Every word the two sides disagree on, as (byte offset, dol word,
    obj word), unmasked, in address order. Pure: canned word lists in,
    rows out — no DOL, no capstone — so o2dol_fixtures replays it. The
    printed listing, the --diff-out artifact, and every printed total
    come from this one list, so they cannot disagree (DECISIONS rows
    690/695: o2dol's printout cap was recorded as the total)."""
    rows = []
    for off in range(0, min(len(obj_bytes), len(dol_bytes)), 4):
        dw = dol_bytes[off:off + 4]
        ow = obj_bytes[off:off + 4]
        if dw != ow:
            rows.append((off, dw, ow))
    return rows


def aligned_match(obj_bytes, dol_bytes):
    """(matched words, dol words, obj words) from difflib matching blocks, on
    raw (unmasked) words.

    Two facts this exists to make visible, both measured. (1) The aligned-offset
    diff in `diff_rows` desynchronizes at the first inserted or deleted word:
    on eight real collapsed branch pairs it reported 12 differing words, on
    thirty-two it reported 76, and neither is the eight-or-thirty-two truth.
    (2) difflib's blocks are not an optimal alignment - on the same periodic
    body it left 16 words unmatched for 8 deletions - so `dol_words - matched`
    is an UPPER bound on how many dol words fail to line up, while
    `abs(dol_words - obj_words)` is a LOWER bound. The truth sits between them.
    A shape count from `diff_rows` is comparable to another shape's count only
    when the two objects have the SAME size; at different sizes the counts are
    two different measurements and say nothing about each other."""
    import difflib

    def words(b):
        # bytes(), not the slice: o2dol hands the loader's .text blobs over as
        # bytearray, and a bytearray slice is unhashable, which made difflib's
        # b2j dict raise (a lane saw `--aligned` die with `unhashable type:
        # 'bytearray'` instead of a bracketed verdict, DECISIONS row 1086).
        return [bytes(b[i:i + 4]) for i in range(0, len(b) - len(b) % 4, 4)]

    o, dl = words(obj_bytes), words(dol_bytes)
    matched = sum(bl.size for bl in
                  difflib.SequenceMatcher(None, dl, o).get_matching_blocks())
    return matched, len(dl), len(o)


def _disassembler():
    import capstone

    md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32
                     | capstone.CS_MODE_BIG_ENDIAN)

    def dis(w):
        ins = next(md.disasm(w, 0, count=1), None)
        return f"{ins.mnemonic} {ins.op_str}" if ins else ".word"

    return dis


def _function_diff(nm, obj_bytes, dol_bytes, dis):
    """One compared function's complete diff view as its printed lines:
    one `**` row per differing word, then the function's total line.
    The total is len(rows) from the same list the rows came from.
    Prints nothing when the words agree; reloc slots differ here even
    when the masked compare says EXACT, expected pre-link."""
    rows = diff_rows(obj_bytes, dol_bytes)
    lines = [f"** +{off:03x} dol {dw.hex()} {dis(dw):22s} "
             f"obj {ow.hex()} {dis(ow)}" for off, dw, ow in rows]
    if rows:
        lines.append(f"  {nm}: {len(rows)} raw differing words of "
                     f"{len(dol_bytes) // 4} (unmasked; reloc slots differ "
                     f"by design, the masked verdict owns the result)")
    return lines, len(rows)


def write_diff_artifact(path, argv_str, dol_sha, obj_sha, obj_name, total,
                        compared, fns):
    """The complete diff artifact at path: a header carrying argv, both
    SHAs, and the run's total, then every function's listing. A row
    citing a diff count cites this path (rows 690/695: o2dol's capped
    printout was recorded as the total). fns is (name, vma, size, lines)
    per compared function that had diffs."""
    header = [
        "o2dol complete diff listing",
        f"argv: {argv_str}",
        f"dol sha1: {dol_sha} (orig/GFEE01/sys/main.dol)",
        f"object sha1: {obj_sha} ({obj_name})",
        f"{total} of {compared} words, COMPLETE LISTING",
        "",
    ]
    body = []
    for nm, vma, size, lines in fns:
        body.append(f"=== {nm} {vma:08X} ({size}B)")
        body.extend(lines)
    path.write_text("\n".join(header + body) + "\n", encoding="utf-8", newline="")


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    try:
        obj, lo, hi, diff, diff_out, aligned = _parse_args(argv)
    except UsageError as e:
        print(f"o2dol: {e}; usage: {USAGE}", file=sys.stderr)
        return Exit.USAGE
    if not obj.is_file():
        print(f"o2dol: {obj} is not a file; usage: {USAGE}", file=sys.stderr)
        return Exit.USAGE
    stale = stale_object(obj)
    if stale:
        src, o_m, s_m = stale
        print(f"o2dol: {obj} is STALE: its mtime "
              f"{datetime.fromtimestamp(o_m):%Y-%m-%d %H:%M:%S.%f} predates "
              f"{src} at "
              f"{datetime.fromtimestamp(s_m):%Y-%m-%d %H:%M:%S.%f}, "
              f"so the build never produced this object (a failed compile "
              f"under -maxerrors 1 leaves the previous artifact in place, "
              f"often the .s object of the claim being converted). rm the "
              f"object and re-run ninja; a verdict read off a stale object "
              f"is not a verdict", file=sys.stderr)
        return Exit.USAGE
    if _is_extracted(obj):
        print(f"o2dol: {obj} is a dtk-EXTRACTED reference object under "
              f"build/GFEE01/obj/; it reports EXACT against the DOL it was "
              f"cut from. Point o2dol at the compiled object under "
              f"build/GFEE01/src/ (DECISIONS row 306)", file=sys.stderr)
        return Exit.REFUSED
    code, funcs, relocs, payload, sda21 = load_object(obj)
    d = DOL.read_bytes()
    rows = [s for s in dol.Dol.parse(d).sections if s.size]
    symmap = load_symbols(REPO / "config/GFEE01/symbols.txt")

    refusals = []
    if payload:
        refusals.append(f"emits {sum(sz for _, sz in payload)} bytes of "
                        f"{', '.join(nm for nm, _ in payload)}")
    if sda21:
        refusals.append(f"{sda21} sda21 reloc target(s) outside .text")
    refused = bool(refusals)
    verdict = "relink" if refused else "EXACT"

    def dol_at(vma, n):
        for s in rows:
            if s.addr <= vma < s.addr + s.size:
                off = s.offset + (vma - s.addr)
                return d[off: off + n]
        raise LookupError(f"VMA {vma:#010x} is in no loaded DOL section")

    show_diff = diff or diff_out is not None
    dis = _disassembler() if show_diff else None
    run_diff = run_words = 0
    fns = []

    def emit_diff(nm, obj_bytes, dol_bytes, vma):
        """Print one function's complete diff view and bank it for the
        artifact; the run total comes from the same rows."""
        nonlocal run_diff, run_words
        lines, ndiff = _function_diff(nm, obj_bytes, dol_bytes, dis)
        run_diff += ndiff
        run_words += len(obj_bytes) // 4
        if lines:
            fns.append((nm, vma, len(obj_bytes), lines))
        for line in lines:
            print(line)

    hit = missed = 0
    for val, nm, sz, shndx in funcs:
        blob = code.get(shndx)
        entry = symmap.get(nm)
        if nm in _dups:
            print(f"o2dol: {nm} is defined on symbols.txt lines "
                  f"{', '.join(map(str, _dups[nm]))}; comparing against the "
                  f"last row", file=sys.stderr)
        if blob is None:
            print(f"  miss   {nm:40s} ({sz}B) (defined outside .text/.init)")
            missed += 1
            continue
        if entry is None or entry[0] not in ("text", "init"):
            # fall back to a plain search on unmasked bytes
            found = False
            for s in rows:
                wlo, whi = max(lo, s.addr), min(hi, s.addr + s.size)
                if wlo >= whi:
                    continue
                window = d[s.offset + (wlo - s.addr):
                           s.offset + (whi - s.addr)]
                idx = window.find(blob[val: val + sz])
                if idx >= 0:
                    print(f"  {verdict}  {nm:40s} {wlo + idx:08X} ({sz}B)")
                    hit += 1
                    found = True
                    break
            if not found:
                print(f"  miss   {nm:40s} ({sz}B) (not in symbols.txt)")
                missed += 1
            continue
        vma = entry[1]
        dol_sz = entry[2]
        if not dol_sz:
            print(f"o2dol: symbols.txt row for {nm} has no size (or size 0); "
                  f"refusing a vacuous compare — add size:0x... to the row",
                  file=sys.stderr)
            return Exit.SYMBOLS
        if dol_sz != sz:
            print(f"  miss   {nm:40s} {vma:08X} (size obj {sz} vs dol {dol_sz})")
            missed += 1
            # The first draft usually has the wrong size; the overlapping
            # words are still the only diff an agent can act on.
            if show_diff:
                n = min(sz, dol_sz)
                emit_diff(nm, blob[val:val + n], dol_at(vma, n), vma)
            if aligned:
                m, nd, no = aligned_match(blob[val:val + sz], dol_at(vma, sz))
                print(f"  aligned {nm:38s} size delta {sz - dol_sz:+d}B "
                      f"(obj {no} words vs dol {nd}): at least {abs(nd - no)} "
                      f"dol words cannot line up at any alignment and at most "
                      f"{nd - m} fail to line up; the aligned-offset count "
                      f"above is comparable only against another shape that "
                      f"built the SAME object size")
            continue
        diffs = []
        for off in range(0, sz, 4):
            a = int.from_bytes(blob[val + off: val + off + 4], "big")
            b = int.from_bytes(dol_at(vma + off, 4), "big")
            m = relocs.get((shndx, val + off))
            if m:
                a &= ~m
                b &= ~m
            if a != b:
                diffs.append((off, a, b, bool(m)))
        if not diffs:
            print(f"  {verdict}  {nm:40s} {vma:08X} ({sz}B)")
            hit += 1
        else:
            off, a, b, rel = diffs[0]
            print(f"  miss   {nm:40s} {vma:08X} ({sz}B) first diff +{off:#06x}: "
                  f"obj {a:08x} vs dol {b:08x}{' (reloc)' if rel else ''} "
                  f"({len(diffs)} word diffs)")
            missed += 1
        if show_diff:
            emit_diff(nm, blob[val:val + sz], dol_at(vma, sz), vma)
    if diff_out is not None:
        # Write before the relink-required return: wave-19 measured that a
        # REFUSED exit skips the artifact, leaving the exit-2 path (the one
        # bands hit mid-carve) with no file to cite, against row 690.
        write_diff_artifact(
            diff_out, f"python3 tools/o2dol.py {' '.join(argv)}",
            hashlib.sha1(d).hexdigest(),
            hashlib.sha1(obj.read_bytes()).hexdigest(), obj.name,
            run_diff, run_words, fns)
    if refused:
        extra = (f"; complete listing: {diff_out}"
                 if diff_out is not None else "")
        print(f"{obj.name}: relink required ({'; '.join(refusals)}); o2dol "
              f"cannot own this verdict — accept only via "
              f".claude/skills/verify/scripts/dol_check.py --relink{extra}")
        return Exit.REFUSED
    summary = f"{obj.name}: {hit}/{len(funcs)} exact"
    if run_words:
        summary += f"; {run_diff} of {run_words} compared words differ"
        if diff_out is not None:
            summary += f", complete listing: {diff_out}"
    print(summary)
    return Exit.DIFF if missed else Exit.OK


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
