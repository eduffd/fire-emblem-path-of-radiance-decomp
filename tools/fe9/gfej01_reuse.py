#!/usr/bin/env python3
"""GFEJ01 shared-source reuse manifest generator.

Builds the GFEJ01 C claim manifest from the committed GFEJ01 function map,
the GFEE01 converged sources and their built objects, and the two symbol
tables. Each reused GFEE01 source unit gets a GFEJ01 .text claim and the
per-object symbol remap flags that make the shared source compile against
GFEJ01 symbol names.

The manifest owns GFEJ01 C claims for the reuse wave; splits.txt carries the
claim rows it generates. This tool does not port GFEJ01-only code.

Usage:
  python3 -m tools.fe9.gfej01_reuse --only game/fn_800056A0.c --dry-run
  python3 -m tools.fe9.gfej01_reuse --all --write
  python3 -m tools.fe9.gfej01_reuse --all --write --probe
"""
from __future__ import annotations

import csv
import difflib
import json
import re
import shlex
import struct
import subprocess
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from tools.fe9 import cli, fn_map  # noqa: E402
from tools.fe9.model.parse import read_splits  # noqa: E402

FNMAP = ROOT / ".audit" / "gfej01-function-map.tsv"
MANIFEST = ROOT / "config" / "GFEJ01" / "reuse.tsv"
SPLITS = ROOT / "config" / "GFEJ01" / "splits.txt"
ASM_PATCH = ROOT / "config" / "GFEJ01" / "asm_patch.jsonl"
SOURCE_RULES = ROOT / "config" / "GFEJ01" / "source_rules.jsonl"
SYMBOLS_A = ROOT / "config" / "GFEE01" / "symbols.txt"
SYMBOLS_B = ROOT / "config" / "GFEJ01" / "symbols.txt"
OBJECTS_A = ROOT / "build" / "GFEE01" / "src"
SOURCES_A = ROOT / "src"
CF_GAME = shlex.split(
    "-nodefaults -proc gekko -align powerpc -enum int -fp hardware "
    "-Cpp_exceptions off -O4,p -inline auto -pragma \"cats off\" "
    "-pragma \"warn_notinlined off\" -maxerrors 1 -nosyspath -RTTI off "
    "-fp_contract on -str reuse -multibyte -i include "
    "-i build/GFEJ01/include -DBUILD_VERSION=2 -DVERSION_GFEJ01 -DNDEBUG=1 "
    "-use_lmw_stmw on -lang=c"
)
EXE = ROOT / "build" / "compilers" / "GC" / "2.7" / "mwcceppc.exe"
REG = re.compile(r"^(?:r\d+|f\d+|cr\d+|fr\d+|qr\d+|spr\d+|tbl\d+|ps\d+)$")
COND = {"eq", "ne", "gt", "lt", "ge", "le", "so", "ns", "un"}
SYM_ROW = re.compile(r"^(\S+)\s*=\s*\.?(\w+):0x([0-9A-Fa-f]+);(.*)$")
FUNC_RE = re.compile(r"type:function size:0x([0-9A-Fa-f]+)")


class ReuseError(Exception):
    """Named input or generation failure (exit 1)."""


def load_symbols(path: Path) -> dict[str, tuple[str, int, int, bool]]:
    out: dict[str, tuple[str, int, int, bool]] = {}
    if not path.is_file():
        raise ReuseError(f"missing symbols file {path}")
    for line in path.open(encoding="utf-8", newline="").read().splitlines():
        m = SYM_ROW.match(line)
        if not m:
            continue
        size_m = re.search(r"size:0x([0-9A-Fa-f]+)", line)
        size = int(size_m.group(1), 16) if size_m else 0
        out[m.group(1)] = (m.group(2).lstrip("."), int(m.group(3), 16),
                           size, "type:function" in line)
    return out


def load_functions(path: Path) -> dict[str, tuple[str, int, int]]:
    whose = {
        name: (sec, vma, size)
        for name, (sec, vma, size, is_fn) in load_symbols(path).items()
        if is_fn
    }
    return whose


def symbol_at(symbols: dict[str, tuple[str, int, int, bool]],
              section: str, vma: int) -> list[str]:
    return sorted(name for name, (sec, addr, _sz, _fn) in symbols.items()
                  if sec == section and addr == vma)


def sym_tokens(text: str) -> list[str]:
    parts = text.split(None, 1)
    rest = parts[1] if len(parts) > 1 else ""
    out = []
    for m in fn_map._TOKEN.finditer(rest):
        if m.group("sym") is not None:
            base = m.group("sym").split("@", 1)[0]
            if REG.match(base) or base in COND:
                continue
            out.append(base)
    return out


def elf_symbols(obj: Path) -> tuple[set[str], set[str], dict[str, set[int]]]:
    data = obj.read_bytes()
    (shoff,) = struct.unpack_from(">I", data, 32)
    shentsize, shnum, shstrndx = struct.unpack_from(">HHH", data, 46)
    secs = []
    for i in range(shnum):
        off = shoff + i * shentsize
        nm, typ, _fl, _addr, offset, size = struct.unpack_from(">IIIIII", data, off)
        link, _info = struct.unpack_from(">II", data, off + 24)
        secs.append({"nm": nm, "typ": typ, "off": offset, "size": size,
                     "link": link})
    sh = secs[shstrndx]

    def sname(ix: int) -> str:
        cur = data[sh["off"] + ix:]
        return cur[:cur.index(b"\0")].decode()

    names = [sname(s["nm"]) for s in secs]
    symtab = secs[names.index(".symtab")]
    strtab = secs[symtab["link"]]

    def str_at(off: int) -> str:
        cur = data[off:]
        return cur[:cur.index(b"\0")].decode()

    defs, und = set(), set()
    sym_names = []
    for i in range(symtab["size"] // 16):
        off = symtab["off"] + i * 16
        nmo, _val, _sz, _inf, _oth, shndx = struct.unpack_from(">IIIBBH", data, off)
        name = str_at(strtab["off"] + nmo) if nmo else ""
        sym_names.append(name)
        if name:
            (defs if shndx else und).add(name)
    # relocation addends by symbol name
    addends: dict[str, set[int]] = defaultdict(set)
    for ix, s in enumerate(secs):
        if not names[ix].startswith(".rela"):
            continue
        ent = 12 if s["typ"] == 4 else 8
        for i in range(s["size"] // ent):
            off = s["off"] + i * ent
            _r_off, r_info = struct.unpack_from(">II", data, off)
            symidx = r_info >> 8
            add = struct.unpack_from(">i", data, off + 8)[0] if ent == 12 else 0
            if 0 < symidx < len(sym_names):
                addends[sym_names[symidx]].add(add)
    return defs, und, addends


def alias_definitions() -> dict[str, str]:
    """`.obj LABEL` followed by `.sym ALIAS, global` in GFEE01 asm data."""
    aliases: dict[str, str] = {}
    for path in sorted((ROOT / "src").rglob("*.s")):
        current = None
        for line in path.open(encoding="utf-8", errors="replace", newline="").read().splitlines():
            m = re.match(r"^\s*\.obj\s+([A-Za-z_]\w*)", line)
            if m:
                current = m.group(1)
                continue
            m = re.match(r"^\s*\.sym\s+([A-Za-z_]\w*)\s*,", line)
            if m and current is not None:
                aliases[m.group(1)] = current
    return aliases


def fnmap_rows(path: Path = FNMAP) -> list[dict[str, str]]:
    if not path.is_file():
        raise ReuseError(
            f"missing function map {path}: run python3 -m tools.fe9.fn_map "
            "--target GFEJ01 --base GFEE01 --tsv .audit/gfej01-function-map.tsv")
    with path.open(encoding="utf-8", newline="") as fh:
        return list(csv.DictReader(fh, delimiter="\t"))


def _instruction_pairs(ub, jb):
    ub_ins, jb_ins = ub[2], jb[2]
    a = [fn_map.normalize_instr(addr, text) for addr, _, text in ub_ins]
    b = [fn_map.normalize_instr(addr, text) for addr, _, text in jb_ins]
    pairs = []
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            for k in range(i2 - i1):
                pairs.append((ub_ins[i1 + k], jb_ins[j1 + k]))
        elif tag == "replace":
            for k in range(min(i2 - i1, j2 - j1)):
                x, y = ub_ins[i1 + k], jb_ins[j1 + k]
                nx = fn_map.normalize_instr(x[0], x[2])
                ny = fn_map.normalize_instr(y[0], y[2])
                if difflib.SequenceMatcher(None, nx, ny, autojunk=False).ratio() >= 0.5:
                    pairs.append((x, y))
    return pairs


def asm_blocks(version: str):
    blocks = getattr(asm_blocks, "_cache", {}).get(version)
    if blocks is None:
        blocks = fn_map._read_asm(version)
        if not hasattr(asm_blocks, "_cache"):
            asm_blocks._cache = {}
        asm_blocks._cache[version] = blocks
    return blocks


def asm_by_name(version: str) -> dict:
    return {v[0]: (key[0], key[1], v[1], v[2])
            for key, v in asm_blocks(version).items()}


def build_pair_maps(rows: list[dict[str, str]]):
    """Per GFEE01 function name: symbol counters paired from equal-shape asm.

    Near functions pair aligned instruction slots too: their operands still
    carry the GFEE01->GFEJ01 symbol correspondence needed for declarations.
    """
    base_by_name = {v[0]: v for v in asm_blocks("GFEE01").values()}
    tgt_by_name = {v[0]: v for v in asm_blocks("GFEJ01").values()}
    pair_maps: dict[str, dict[str, Counter[str]]] = {}
    for r in rows:
        if r["match_class"] not in ("exact", "shape") or not r.get("us_name"):
            continue
        us = r["us_name"]
        ub = base_by_name.get(us)
        jb = tgt_by_name.get(r["jp_name"])
        if not ub or not jb:
            continue
        got = pair_maps.setdefault(us, defaultdict(Counter))
        for (_, _, x1), (_, _, x2) in _instruction_pairs(ub, jb):
            s1, s2 = sym_tokens(x1), sym_tokens(x2)
            if len(s1) != len(s2):
                continue
            for old, new in zip(s1, s2):
                got.setdefault(old, Counter())[new] += 1
    return pair_maps

def function_rows(rows: list[dict[str, str]]):
    """Map GFEE01 function name -> its unique GFEJ01 function-map row."""
    mapped: dict[str, list[dict[str, str]]] = defaultdict(list)
    for r in rows:
        if r.get("us_name"):
            mapped[r["us_name"]].append(r)
    return mapped


def pick_unique(counter: Counter[str], what: str) -> str:
    if len(counter) != 1:
        raise ReuseError(f"{what}: ambiguous targets {dict(counter)}")
    return next(iter(counter))


def strip_asm_functions(source: str, names: set[str]) -> str:
    for fn_name in sorted(names):
        pat = re.compile(
            r"asm\s+[^\n{;]*\b" + re.escape(fn_name)
            + r"\s*\([^)]*\)\s*\{", re.M)
        m = pat.search(source)
        if not m:
            continue
        i = m.end()
        depth = 1
        while i < len(source):
            ch = source[i]
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    i += 1
                    break
            i += 1
        source = source[:m.start()] + source[i:]
    return source


def symbol_used_outside(source: str, old: str, patched_fns: set[str]) -> bool:
    text = strip_asm_functions(source, patched_fns)
    lines = [ln for ln in text.splitlines()
             if not ln.lstrip().startswith("extern ")]
    return re.search(r"\b" + re.escape(old) + r"\b", "\n".join(lines)) is not None


def unit_flags(unit: str, pair_maps, mapped_by_us, syms_a, syms_b,
               aliases, patched_fns: set[str] | None = None) -> list[str]:
    stem = Path(unit).with_suffix("")
    obj = OBJECTS_A / stem.with_suffix(".o")
    if not obj.is_file():
        raise ReuseError(f"{unit}: missing GFEE01 built object {obj}")
    defs, und, addends = elf_symbols(obj)
    fn_names = {name for name, (sec, _vma, _sz, is_fn) in syms_a.items()
                if is_fn}
    unit_fns = sorted(d for d in defs if d in fn_names)
    fm: dict[str, str] = {}
    umap: dict[str, Counter[str]] = defaultdict(Counter)
    for old in unit_fns:
        cand = mapped_by_us.get(old, [])
        if len(cand) != 1:
            raise ReuseError(f"{unit}: defined function {old} has "
                             f"{len(cand)} map rows")
        fm[old] = cand[0]["jp_name"]
        for sym, counter in pair_maps.get(old, {}).items():
            umap[sym].update(counter)

    flags: dict[str, str] = {}

    def add(old: str, new: str) -> None:
        if old == new:
            return
        prior = flags.get(old)
        if prior is not None and prior != new:
            raise ReuseError(f"{unit}: conflicting remap {old} -> {prior} / {new}")
        flags[old] = new

    def resolve_external(old: str) -> str | None:
        if old in umap:
            return pick_unique(umap[old], f"{unit}: {old}")
        if old in syms_a:
            adds = addends.get(old, set()) or {0}
            candidates = set()
            nonzero = False
            sec_a, base_a, _sz, _fn = syms_a[old]
            for add in adds:
                if add == 0:
                    if old in syms_b:
                        return old
                    continue
                nonzero = True
                got = [n for n in symbol_at(syms_a, sec_a, base_a + add)
                       if n in umap]
                if len(got) != 1:
                    raise ReuseError(
                        f"{unit}: {old}+{add} effective label in GFEE01: {got}")
                eff = pick_unique(umap[got[0]], f"{unit}: {got[0]}")
                sec_b, eff_b, _szb, _fnb = syms_b[eff]
                if sec_b != sec_a:
                    raise ReuseError(
                        f"{unit}: {old}+{add} mapped to {eff} in wrong section {sec_b}")
                base_names = symbol_at(syms_b, sec_a, eff_b - add)
                if len(base_names) != 1:
                    raise ReuseError(
                        f"{unit}: {old}+{add} base at 0x{eff_b - add:X} "
                        f"resolves to {base_names}")
                candidates.add(base_names[0])
            if nonzero:
                if len(candidates) != 1:
                    raise ReuseError(
                        f"{unit}: {old} addends {sorted(adds)} disagree: {sorted(candidates)}")
                return next(iter(candidates))
        if old in aliases:
            label = aliases[old]
            if label in umap:
                return pick_unique(umap[label], f"{unit}: {old} alias {label}")
            if label in syms_b:
                return label
        if old in syms_b:
            return old
        if patched_fns:
            src = (ROOT / "src" / unit).open(encoding="utf-8", newline="").read()
            if not symbol_used_outside(src, old, patched_fns):
                return None
        raise ReuseError(f"{unit}: cannot map external symbol {old}")

    for old in sorted(und):
        new = resolve_external(old)
        if new:
            add(old, new)
    for old in unit_fns:
        add(old, fm[old])
    return [f"-D{old}={new}" for old, new in sorted(flags.items())]


def candidates(rows, syms_a, syms_b):
    """GFEE01 text-only units whose actual object functions map contiguously."""
    sp = read_splits(ROOT / "config" / "GFEE01" / "splits.txt")
    fn_names = {name for name, (_sec, _vma, _sz, is_fn) in syms_a.items()
                if is_fn}
    mapped_by_us = function_rows(rows)
    out = []
    for unit, regs in sp.items():
        if not unit.endswith(".c"):
            continue
        if {r.section.lstrip(".") for r in regs} != {"text"}:
            continue
        obj = OBJECTS_A / Path(unit).with_suffix(".o")
        if not obj.is_file():
            continue
        defs, _und, _addends = elf_symbols(obj)
        unit_fns = sorted(d for d in defs if d in fn_names)
        if not unit_fns:
            continue
        ms = []
        ok = True
        for nm in unit_fns:
            got = mapped_by_us.get(nm, [])
            if len(got) != 1 or got[0]["match_class"] not in ("exact", "shape"):
                ok = False
                break
            ms.append(got[0])
        if not ok:
            continue
        ms.sort(key=lambda r: int(r["jp_vma"], 16))
        end = None
        contiguous = True
        for r in ms:
            v = int(r["jp_vma"], 16)
            z = int(r["jp_size"], 16)
            if end is not None and end != v:
                contiguous = False
                break
            end = v + z
        if not contiguous:
            continue
        out.append({
            "unit": unit,
            "section": ".text",
            "start": int(ms[0]["jp_vma"], 16),
            "end": end,
            "rows": ms,
        })
    out.sort(key=lambda x: (x["start"], x["unit"]))
    return out


def near_asm_candidates(rows, syms_a, tgt_asm):
    """Text-only units with mapped exact/shape/near fns, near fns asm-style."""
    sp = read_splits(ROOT / "config" / "GFEE01" / "splits.txt")
    fn_names = {name for name, (_sec, _vma, _sz, is_fn) in syms_a.items()
                if is_fn}
    mapped_by_us = function_rows(rows)
    texts: dict[str, str] = {}
    out = []
    for unit, regs in sp.items():
        if not unit.endswith(".c"):
            continue
        if {r.section.lstrip(".") for r in regs} != {"text"}:
            continue
        obj = OBJECTS_A / Path(unit).with_suffix(".o")
        if not obj.is_file():
            continue
        defs, _und, _addends = elf_symbols(obj)
        unit_fns = sorted(d for d in defs if d in fn_names)
        if not unit_fns:
            continue
        if unit not in texts:
            src = ROOT / "src" / unit
            texts[unit] = src.open(encoding="utf-8", newline="").read()
        text = texts[unit]
        ms = []
        has_near = False
        ok = True
        for nm in unit_fns:
            got = mapped_by_us.get(nm, [])
            if len(got) != 1 or got[0]["match_class"] not in (
                    "exact", "shape", "near"):
                ok = False
                break
            row = got[0]
            if row["match_class"] == "near":
                has_near = True
                if not re.search(
                        r"\basm\s+[^\n{;]*\b" + re.escape(nm)
                        + r"\s*\(", text):
                    ok = False
                    break
                if row["jp_name"] not in tgt_asm:
                    ok = False
                    break
            ms.append(row)
        if not ok or not has_near:
            continue
        ms.sort(key=lambda r: int(r["jp_vma"], 16))
        end = None
        contiguous = True
        for r in ms:
            v = int(r["jp_vma"], 16)
            z = int(r["jp_size"], 16)
            if end is not None and end != v:
                contiguous = False
                break
            end = v + z
        if not contiguous:
            continue
        out.append({
            "unit": unit,
            "section": ".text",
            "start": int(ms[0]["jp_vma"], 16),
            "end": end,
            "rows": ms,
            "kind": "near",
        })
    out.sort(key=lambda x: (x["start"], x["unit"]))
    return out


def parse_remap_flags(flags: list[str]) -> dict[str, str]:
    remap = {}
    for flag in flags:
        if not flag.startswith("-D") or "=" not in flag:
            continue
        old, new = flag[2:].split("=", 1)
        remap[old] = new
    return remap


def rewrite_source(text: str, remap: dict[str, str]) -> str:
    """Simultaneously rename C identifiers outside comments and literals."""
    if not remap:
        return text
    out = []
    i = 0
    n = len(text)
    while i < n:
        ch = text[i]
        if ch == "/" and i + 1 < n and text[i + 1] == "/":
            j = text.find("\n", i)
            if j < 0:
                out.append(text[i:])
                break
            out.append(text[i:j + 1])
            i = j + 1
            continue
        if ch == "/" and i + 1 < n and text[i + 1] == "*":
            j = text.find("*/", i + 2)
            if j < 0:
                out.append(text[i:])
                break
            out.append(text[i:j + 2])
            i = j + 2
            continue
        if ch in ("\"", "'"):
            quote = ch
            j = i + 1
            while j < n:
                if text[j] == "\\":
                    j += 2
                    continue
                if text[j] == quote:
                    j += 1
                    break
                j += 1
            out.append(text[i:j])
            i = j
            continue
        if ch.isalpha() or ch == "_":
            j = i + 1
            while j < n and (text[j].isalnum() or text[j] == "_"):
                j += 1
            token = text[i:j]
            out.append(remap.get(token, token))
            i = j
            continue
        out.append(ch)
        i += 1
    return "".join(out)


def spr_map() -> dict[str, str]:
    cached = getattr(spr_map, "_cache", None)
    if cached is not None:
        return cached
    out: dict[str, str] = {}
    path = ROOT / "include" / "dolphin" / "base" / "PPCArch.h"
    if path.is_file():
        with path.open(encoding="utf-8", errors="replace", newline="") as fh:
            path_lines = fh.read().splitlines()
        for line in path_lines:
            m = re.match(r"^#define\s+([A-Z][A-Z0-9_]*)\s+(\d+)\s*(?://|$)", line)
            if m:
                out[m.group(1)] = m.group(2)
    spr_map._cache = out
    return out


def convert_asm_instruction(text: str, word: int | None = None) -> str:
    t = text.strip()
    m = re.match(r"^\.4byte\s+\S+\s+/\* illegal: (.*) \*/$", t)
    if m:
        t = m.group(1).strip()
    if t.startswith(("mfspr ", "mtspr ")):
        smap = spr_map()
        for nm, num in smap.items():
            t = re.sub(r"\b" + re.escape(nm) + r"\b", num, t)
    if word is not None and ('"' in t or "$" in t):
        imm = word & 0xFFFF
        base = f"r{(word >> 16) & 0x1F}"
        disp_s = f"-0x{0x10000 - imm:x}" if imm & 0x8000 else f"0x{imm:x}"
        tok = r'(?:"[^"]+"|[A-Za-z_][A-Za-z0-9_]*\$[A-Za-z0-9_$]*)'
        patterns = [
            (rf"^(lis)\s+(r\d+),\s*{tok}@(?:ha|h)$",
             lambda m: f"{m.group(1)} {m.group(2)}, 0x{imm:x}"),
            (rf"^(addic\.?)\s+(r\d+),\s*(r\d+),\s*{tok}@l$",
             lambda m: f"{m.group(1)} {m.group(2)}, {m.group(3)}, 0x{imm:x}"),
            (rf"^(addi)\s+(r\d+),\s*(r\d+),\s*{tok}@l$",
             lambda m: f"{m.group(1)} {m.group(2)}, {m.group(3)}, {disp_s}"),
            (rf"^li\s+(r\d+),\s*{tok}@sda21$",
             lambda m: f"addi {m.group(1)}, {base}, {disp_s}"),
            (rf"^(\w+)\s+([^,]+),\s*{tok}@sda21\(r\d+\)$",
             lambda m: f"{m.group(1)} {m.group(2)}, {disp_s}({base})"),
            (rf"^(\w+)\s+([^,]+),\s*{tok}@l\((r\d+)\)$",
             lambda m: f"{m.group(1)} {m.group(2)}, {disp_s}({base})"),
            (rf"^(\w+)\s+([^,]+),\s*{tok}@l$",
             lambda m: f"{m.group(1)} {m.group(2)}, 0x{imm:x}"),
        ]
        for pat, repl in patterns:
            new_t = re.sub(pat, repl, t)
            if new_t != t:
                t = new_t
                break
    if "@sda21" in t:
        if re.match(r"^li\s", t):
            t = re.sub(r"^li\s+", "la ", t, count=1)
        t = t.replace("@sda21", "")
    if word is not None and re.match(r"^addic\.?\s", t) and "@l" in t:
        t = re.sub(r"[A-Za-z_]\w*@l\b", f"0x{word & 0xFFFF:x}", t)
    t = t.replace("crclr cr1eq", "crclr 6").replace("crset cr1eq", "crset 6")
    t = re.sub(
        r"\bcr([0-7])(lt|gt|eq|so)\b",
        lambda mm: str(4 * int(mm.group(1))
                       + {"lt": 0, "gt": 1, "eq": 2, "so": 3}[mm.group(2)]),
        t)
    t = re.sub(r"\bqr(\d+)\b", r"\1", t)
    t = re.sub(r"\.L_([0-9A-Fa-f]+)", r"L_\1", t)
    return "    " + t


def asm_body_lines(fn_name: str) -> list[str]:
    info = asm_by_name("GFEJ01").get(fn_name)
    if info is None:
        raise ReuseError(f"no GFEJ01 asm block for {fn_name}")
    _sec, vma, size, instructions = info
    end = vma + size
    labels = set()
    for addr, word, _text in instructions:
        target = fn_map.branch_target(addr, word)
        if target is not None and vma <= target < end:
            labels.add(target)
    lines = []
    for addr, _word, text in instructions:
        if addr in labels:
            lines.append(f"    L_{addr:08X}:")
        lines.append(convert_asm_instruction(text, word))
    return lines


def replace_asm_body(source: str, fn_name: str, lines: list[str]) -> str:
    pat = re.compile(
        r"(asm\s+[^\n{;]*\b" + re.escape(fn_name) + r"\s*\([^)]*\)\s*\{)",
        re.M)
    m = pat.search(source)
    if not m:
        raise ReuseError(f"no asm function header for {fn_name}")
    i = m.end()
    depth = 1
    while i < len(source):
        ch = source[i]
        if ch == "{":
            depth += 1
        elif ch == "}":
            depth -= 1
            if depth == 0:
                break
        i += 1
    if depth != 0:
        raise ReuseError(f"unterminated asm body for {fn_name}")
    body = "    nofralloc\n" + "\n".join(lines) + "\n"
    return source[:m.end()] + "\n" + body + source[i:]


def load_decl_types(path: Path = SYMBOLS_B) -> dict[str, str]:
    types: dict[str, str] = {}
    for line in path.open(encoding="utf-8", newline="").read().splitlines():
        m = SYM_ROW.match(line)
        if not m:
            continue
        name = m.group(1)
        if "type:function" in line:
            types[name] = "fn"
        elif "data:double" in line:
            types[name] = "double"
        elif "data:float" in line:
            types[name] = "float"
        elif "data:4byte" in line:
            types[name] = "int"
        elif "data:2byte" in line:
            types[name] = "short"
        elif "data:byte" in line or "data:sbyte" in line:
            types[name] = "unsigned char"
        else:
            types[name] = "array"
    return types


def ensure_patch_declarations(source: str, lines_list: list[list[str]],
                              syms_b: dict,
                              decl_types: dict[str, str] | None = None,
                              extra_symbols: set[str] | None = None) -> str:
    """Declare GFEJ01 symbols used by patch bodies when the TU lacks them."""
    if decl_types is None:
        decl_types = load_decl_types()
    used = set()
    branch_targets = set()
    branch_re = re.compile(r"^(?:b|bl|ba|bla|bge|bgt|ble|blt|beq|bne|blt|bgt|ble|bge)\s+(\w+)")
    for lines in lines_list:
        for line in lines:
            t = line.strip()
            if not t or t.endswith(":"):
                continue
            parts = t.split(None, 1)
            if len(parts) == 1:
                tok = parts[0]
                helper = tok.startswith(("_savegpr_", "_restgpr_",
                                          "_savefpr_", "_restfpr_"))
                if (re.match(r"^[A-Za-z_]\w*$", tok)
                        and not REG.match(tok) and tok not in COND
                        and (tok in syms_b or helper
                             or (extra_symbols and tok in extra_symbols)
                             or re.match(r"^[A-Za-z_]\w*_[0-9A-Fa-f]{8}$", tok))):
                    used.add(tok)
                continue
            rest = parts[1]
            bm = branch_re.match(t)
            if bm:
                branch_targets.add(bm.group(1))
            for m in fn_map._TOKEN.finditer(rest):
                if m.group("sym") is None:
                    continue
                base = m.group("sym").split("@", 1)[0]
                if REG.match(base) or base in COND:
                    continue
                if re.match(r"^L_[0-9A-Fa-f]{8}$", base):
                    continue
                if not re.match(r"^[A-Za-z_]\w*$", base):
                    continue
                helper = base.startswith(("_savegpr_", "_restgpr_",
                                          "_savefpr_", "_restfpr_"))
                if (base in syms_b or helper
                        or (extra_symbols and base in extra_symbols)
                        or re.match(r"^[A-Za-z_]\w*_[0-9A-Fa-f]{8}$", base)):
                    used.add(base)
    decls = []
    for name in sorted(used):
        if re.search(r"\bextern\b[^;]*\b" + re.escape(name) + r"\b",
                     source):
            continue
        if re.search(r"\b" + re.escape(name) + r"\s*\([^;{}]*\)\s*\{",
                     source):
            continue
        info = syms_b.get(name)
        is_fn = bool(info[3]) if info else False
        helper = name.startswith(("_savegpr_", "_restgpr_",
                                  "_savefpr_", "_restfpr_"))
        if is_fn or helper or name in branch_targets or decl_types.get(name) == "fn":
            decls.append(f"extern void {name}(...);")
        else:
            decls.append(f"extern unsigned char {name};")
    if not decls:
        return source
    rows = source.splitlines(keepends=True)
    last_extern = -1
    for i, row in enumerate(rows):
        if row.lstrip().startswith("extern "):
            last_extern = i
    block = "".join(d + "\n" for d in decls)
    if last_extern >= 0:
        index = last_extern + 1
        return "".join(rows[:index]) + block + "".join(rows[index:])
    return block + source


def apply_asm_patches(source: str, patches: dict[str, list[str]],
                      syms_b: dict | None = None,
                      decl_types: dict[str, str] | None = None,
                      extra_symbols: set[str] | None = None) -> str:
    if syms_b is not None:
        source = ensure_patch_declarations(
            source, list(patches.values()), syms_b, decl_types, extra_symbols)
    for fn_name in sorted(patches):
        source = replace_asm_body(source, fn_name, patches[fn_name])
    return source


def load_asm_patches(path: Path = ASM_PATCH) -> dict[str, dict[str, list[str]]]:
    out: dict[str, dict[str, list[str]]] = {}
    if not path.is_file():
        return out
    with path.open(encoding="utf-8", newline="") as fh:
        for line in fh:
            line = line.strip()
            if not line:
                continue
            row = json.loads(line)
            out.setdefault(row["unit"], {})[row["jp_name"]] = row["lines"]
    return out


def write_asm_patches(patch_rows: list[dict], path: Path = ASM_PATCH) -> None:
    with path.open("w", encoding="utf-8", newline="") as fh:
        for row in patch_rows:
            fh.write(json.dumps(row, sort_keys=True) + "\n")


def unit_strong_maps(unit: str, pair_maps, mapped_by_us, syms_a):
    obj = OBJECTS_A / Path(unit).with_suffix(".o")
    if not obj.is_file():
        return set(), {}, {}
    defs, _und, _addends = elf_symbols(obj)
    fn_names = {name for name, (_sec, _vma, _sz, is_fn) in syms_a.items()
                if is_fn}
    unit_fns = sorted(d for d in defs if d in fn_names)
    fm = {}
    umap = defaultdict(Counter)
    for old in unit_fns:
        cand = mapped_by_us.get(old, [])
        if len(cand) != 1:
            continue
        fm[old] = cand[0]["jp_name"]
        for sym, counter in pair_maps.get(old, {}).items():
            umap[sym].update(counter)
    return unit_fns, fm, umap


def compute_offset_rules(unit: str, pair_maps, mapped_by_us, syms_a, syms_b,
                          flags: list[str]) -> list[dict]:
    obj = OBJECTS_A / Path(unit).with_suffix(".o")
    if not obj.is_file():
        return []
    remap = parse_remap_flags(flags)
    _defs, und, addends = elf_symbols(obj)
    _unit_fns, _fm, umap = unit_strong_maps(unit, pair_maps, mapped_by_us, syms_a)
    rules = {}
    for old in sorted(und):
        adds = sorted(a for a in addends.get(old, set()) if a != 0)
        if not adds or old not in syms_a:
            continue
        sec, vma, _sz, _isfn = syms_a[old]
        base_new = remap.get(old, old)
        if base_new not in syms_b:
            continue
        base_vma = syms_b[base_new][1]
        for add in adds:
            eff = [n for n in symbol_at(syms_a, sec, vma + add)
                   if n in umap]
            if len(eff) != 1:
                continue
            try:
                new_eff = pick_unique(umap[eff[0]], f"{unit}: {eff[0]}")
            except ReuseError:
                continue
            if new_eff not in syms_b:
                continue
            if base_vma + add == syms_b[new_eff][1]:
                continue
            rules[(base_new, add)] = new_eff
    return [{"base": base, "offset": offset, "target": target}
            for (base, offset), target in sorted(rules.items())]


def _map_asm_bodies(source: str, fn) -> str:
    pat = re.compile(r"asm\s+[^\n{;]*\b[A-Za-z_]\w*\s*\([^)]*\)\s*\{")
    out = []
    pos = 0
    for m in pat.finditer(source):
        body_start = m.end()
        i = body_start
        depth = 1
        while i < len(source):
            if source[i] == "{":
                depth += 1
            elif source[i] == "}":
                depth -= 1
                if depth == 0:
                    break
            i += 1
        if depth != 0:
            continue
        out.append(source[pos:body_start])
        out.append(fn(source[body_start:i]))
        out.append(source[i:pos + i - pos] if False else source[i:i + 1])
        pos = i + 1
    out.append(source[pos:])
    return "".join(out)


def apply_source_rules(source: str, rules: list[dict],
                       syms_b: dict | None = None) -> str:
    if not rules:
        return source
    def rewrite_body(body: str) -> str:
        for rule in rules:
            base = rule["base"]
            offset = int(rule["offset"])
            target = rule["target"]
            pat = re.compile(
                r"\b" + re.escape(base) + r"\s*([+-])\s*(0x[0-9A-Fa-f]+|\d+)\b")
            def repl(m):
                val = int(m.group(2), 0)
                if m.group(1) == "-":
                    val = -val
                return target if val == offset else m.group(0)
            body = pat.sub(repl, body)
        return body
    source = _map_asm_bodies(source, rewrite_body)
    if syms_b is not None:
        source = ensure_patch_declarations(
            source, [[r["target"]] for r in rules], syms_b)
    return source


def load_source_rules(path: Path = SOURCE_RULES) -> dict[str, list[dict]]:
    out: dict[str, list[dict]] = {}
    if not path.is_file():
        return out
    with path.open(encoding="utf-8", newline="") as fh:
        for line in fh:
            line = line.strip()
            if not line:
                continue
            row = json.loads(line)
            out.setdefault(row["unit"], []).append(row)
    return out


def write_source_rules(rows: list[dict], path: Path = SOURCE_RULES) -> None:
    with path.open("w", encoding="utf-8", newline="") as fh:
        for row in rows:
            fh.write(json.dumps(row, sort_keys=True) + "\n")


def gfee01_compile_options() -> dict[str, dict]:
    """Resolved GFEE01 object options, owned by configure.py, retargeted to GFEJ01."""
    if str(ROOT) not in sys.path:
        sys.path.insert(0, str(ROOT))
    import configure  # noqa: PLC0415
    args = configure.parser.parse_args([])
    cfg = configure.build_config(args)
    objects = cfg.objects()
    out = {}
    for name, obj in objects.items():
        opts = obj.options
        cflags = []
        for flag in opts.get("cflags") or []:
            flag = flag.replace("build/GFEE01/include", "build/GFEJ01/include")
            if flag == "-DBUILD_VERSION=0":
                flag = "-DBUILD_VERSION=2"
            if flag == "-DVERSION_GFEE01":
                flag = "-DVERSION_GFEJ01"
            cflags.extend(shlex.split(flag))
        extra = []
        for flag in opts.get("extra_cflags") or []:
            extra.extend(shlex.split(flag))
        if not any(f.startswith("-lang") for f in cflags + extra):
            suffix = Path(name).suffix.lower()
            lang = "-lang=c++" if suffix in (".cc", ".cp", ".cpp", ".cxx") else "-lang=c"
            extra.append(lang)
        out[name] = {
            "cflags": cflags,
            "extra_cflags": extra,
            "mw_version": opts.get("mw_version"),
            "shift_jis": bool(opts.get("shift_jis")),
            "extab_padding": opts.get("extab_padding"),
        }
    return out


def compile_probe(unit: str, flags: list[str], options: dict[str, dict],
                  patches: dict[str, list[str]] | None = None,
                  syms_b: dict | None = None,
                  rules: list[dict] | None = None
                  ) -> tuple[int, Path, str]:
    remap = parse_remap_flags(flags)
    src = ROOT / "src" / unit
    text = src.open(encoding="utf-8", newline="").read()
    gen_text = rewrite_source(text, remap)
    if rules:
        gen_text = apply_source_rules(gen_text, rules, syms_b)
    if patches:
        gen_text = apply_asm_patches(gen_text, patches, syms_b)
    gen = ROOT / "build" / "gfej01_reuse_probe" / "gen" / unit
    gen.parent.mkdir(parents=True, exist_ok=True)
    gen.write_text(gen_text, encoding="utf-8", newline="")
    out = ROOT / "build" / "gfej01_reuse_probe" / "obj" / unit.replace("/", "_").replace(".c", "")
    out.parent.mkdir(parents=True, exist_ok=True)
    obj = out.with_suffix(".o")
    opts = options[unit]
    exe = ROOT / "build" / "compilers" / str(opts["mw_version"]) / "mwcceppc.exe"
    wibo = ROOT / "build" / "tools" / "wibo"
    cmd = (([str(wibo)] if wibo.is_file() else []) + [str(exe)]
           + opts["cflags"] + opts["extra_cflags"] +
           ["-c", str(gen.relative_to(ROOT)), "-o", str(obj)])
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True,
                       encoding="utf-8", errors="replace")
    return r.returncode, obj, (r.stdout + r.stderr)


def branch_reloc_masks(obj: Path) -> dict:
    data = obj.read_bytes()
    (shoff,) = struct.unpack_from(">I", data, 32)
    shentsize, shnum, shstrndx = struct.unpack_from(">HHH", data, 46)
    secs = []
    for i in range(shnum):
        off = shoff + i * shentsize
        nm, typ, _fl, _addr, offset, size = struct.unpack_from(">IIIIII", data, off)
        link, info = struct.unpack_from(">II", data, off + 24)
        secs.append({"nm": nm, "typ": typ, "off": offset, "size": size,
                     "info": info})
    sh = secs[shstrndx]

    def sname(ix: int) -> str:
        cur = data[sh["off"] + ix:]
        return cur[:cur.index(b"\0")].decode()

    names = [sname(s["nm"]) for s in secs]
    out = {}
    for ix, s in enumerate(secs):
        if not names[ix].startswith(".rela"):
            continue
        ent = 12 if s["typ"] == 4 else 8
        for i in range(s["size"] // ent):
            off = s["off"] + i * ent
            r_off, r_info = struct.unpack_from(">II", data, off)
            rtype = r_info & 0xFF
            if rtype == 10:
                mask = 0x03FFFFFC
            elif rtype in (11, 12, 13):
                mask = 0x0000FFFC
            else:
                continue
            out[(s["info"], r_off & ~3)] = mask
    return out


def masked_compare(obj: Path, syms_b=None, known_symbols=None,
                   allowed_payload: dict[str, int] | None = None) -> tuple[bool, str]:
    """Compare every object function to GFEJ01 DOL, masked.

    Payload sections are rejected unless allowed_payload gives the exact
    section sizes expected from generated ctor/dtors entries.
    """
    sys.path.insert(0, str(ROOT / "tools"))
    from tools import o2dol
    from tools.fe9 import dol
    code, funcs, relocs, payload, sda21 = o2dol.load_object(obj)
    relocs = dict(relocs)
    relocs.update(branch_reloc_masks(obj))
    if payload:
        if allowed_payload is None:
            return False, f"payload {payload}"
        actual = {}
        for name, size in payload:
            actual[name] = actual.get(name, 0) + size
        expected = {k: v for k, v in allowed_payload.items() if v}
        if actual != expected:
            return False, f"payload {payload} != expected {expected}"
    if syms_b is None:
        syms_b = load_symbols(SYMBOLS_B)
    _defs, und, _addends = elf_symbols(obj)
    known = known_symbols if known_symbols is not None else set(syms_b)
    missing_undef = sorted(s for s in und
                           if s not in syms_b and s not in known)
    if missing_undef:
        return False, f"undefined GFEJ01 symbol(s) {missing_undef[:5]}"
    data = (ROOT / "orig" / "GFEJ01" / "sys" / "main.dol").read_bytes()
    rows = [s for s in dol.Dol.parse(data).sections if s.size]
    syms = syms_b

    def dol_at(vma: int, n: int) -> bytes:
        for s in rows:
            if s.addr <= vma < s.addr + s.size:
                off = s.offset + (vma - s.addr)
                return data[off:off + n]
        raise LookupError(f"0x{vma:X}")

    for val, nm, sz, shndx in funcs:
        ent = syms.get(nm)
        if ent is None:
            m = re.match(r"^(.*)_([0-9A-Fa-f]{8})$", nm)
            if m:
                base = syms.get(m.group(1))
                if (base is not None and base[3]
                        and base[1] == int(m.group(2), 16)):
                    ent = base
        if ent is None:
            return False, f"missing GFEJ01 symbol {nm}"
        sec, vma, size, _fn = ent
        if sz != size:
            return False, f"{nm}: size {sz} != DOL {size}"
        blob = code[shndx]
        for off in range(0, sz, 4):
            a = int.from_bytes(blob[val + off:val + off + 4], "big")
            b = int.from_bytes(dol_at(vma + off, 4), "big")
            mask = relocs.get((shndx, val + off))
            if mask:
                a &= ~mask
                b &= ~mask
            if a != b:
                return False, f"{nm}: first word diff +0x{off:x}"
    return True, "exact"


def read_manifest(path: Path = MANIFEST) -> list[dict[str, str]]:
    if not path.is_file():
        return []
    with path.open(encoding="utf-8", newline="") as fh:
        return list(csv.DictReader(fh, delimiter="\t"))


def write_manifest(rows: list[dict], path: Path = MANIFEST) -> None:
    fields = ["unit", "section", "start", "end", "flags", "template"]
    with path.open("w", encoding="utf-8", newline="") as fh:
        fh.write("\t".join(fields) + "\n")
        for row in rows:
            values = [
                row["unit"],
                row["section"],
                f"0x{(row['start'] if isinstance(row['start'], int) else int(row['start'], 0)):X}",
                f"0x{(row['end'] if isinstance(row['end'], int) else int(row['end'], 0)):X}",
                row.get("flags", ""),
            ]
            template = row.get("template") or ""
            if template:
                values.append(template)
            fh.write("\t".join(values) + "\n")


def _manifest_int(value) -> int:
    return value if isinstance(value, int) else int(value, 0)


def merge_manifest_rows(selected: list[dict], existing: list[dict]) -> list[dict]:
    """Keep generated template rows not overlapped by the fresh selection."""
    selected_units = {r["unit"] for r in selected}
    gaps = []
    for row in selected:
        gaps.append((_manifest_int(row["start"]), _manifest_int(row["end"])))
    out = list(selected)
    for row in existing:
        if not row.get("template") or row["unit"] in selected_units:
            continue
        s = _manifest_int(row["start"])
        e = _manifest_int(row["end"])
        if any(s < ge and gs < e for gs, ge in gaps):
            continue
        out.append(row)
    out.sort(key=lambda r: (_manifest_int(r["start"]), r["unit"]))
    return out


def write_splits(rows: list[dict], path: Path = SPLITS) -> None:
    text = path.open(encoding="utf-8", newline="").read()
    if not text.startswith("Sections:"):
        raise ReuseError(f"{path}: missing Sections header")
    # Keep the Sections block (through the last section row), then claims.
    header = []
    rest = text.splitlines()
    i = 1
    while i < len(rest) and rest[i].startswith("\t"):
        header.append(rest[i])
        i += 1
    out = ["Sections:"] + header
    grouped: dict[str, list[tuple[str, int, int]]] = {}
    for row in rows:
        unit = row['unit']
        if unit not in grouped:
            grouped[unit] = []
        start = row['start'] if isinstance(row['start'], int) else int(row['start'], 0)
        end = row['end'] if isinstance(row['end'], int) else int(row['end'], 0)
        grouped[unit].append((row['section'], start, end))

    def unit_order_key(unit: str):
        regs = grouped[unit]
        code = [s for sec, s, _ in regs if sec in ('.text', '.init')]
        return (min(code) if code else min(s for _, s, _ in regs), unit)

    for unit in sorted(grouped, key=unit_order_key):
        out.append("")
        out.append(f"{unit}:")
        for section, start, end in grouped[unit]:
            out.append(f"\t{section:<10} start:0x{start:X} end:0x{end:X}")
    path.write_text("\n".join(out) + "\n", encoding="utf-8", newline="")


def main(argv: list[str] | None = None) -> int:
    ap = cli.parser("gfej01_reuse", __doc__.splitlines()[0])
    ap.add_argument("--all", action="store_true",
                    help="scan every eligible GFEE01 text-only unit")
    ap.add_argument("--only", action="append", default=[],
                    help="limit to these GFEE01 unit names (repeatable)")
    ap.add_argument("--prefix", default="",
                    help="limit candidates to this src prefix, e.g. game/")
    ap.add_argument("--dry-run", action="store_true",
                    help="print the selection without writing")
    ap.add_argument("--write", action="store_true",
                    help="write config/GFEJ01/reuse.tsv and splits.txt")
    ap.add_argument("--probe", action="store_true",
                    help="compile each candidate and reject masked mismatches")
    ap.add_argument("--near-asm", action="store_true",
                    help="include text-only units whose near fns are asm-style")
    args = ap.parse_args(argv)
    if not args.all and not args.only:
        ap.error("pass --all or at least one --only UNIT")
    try:
        rows = fnmap_rows()
        syms_a = load_symbols(SYMBOLS_A)
        syms_b = load_symbols(SYMBOLS_B)
        pair_maps = build_pair_maps(rows)
        mapped_by_us = function_rows(rows)
        aliases = alias_definitions()
        options = gfee01_compile_options() if args.probe else {}
        tgt_asm = asm_by_name("GFEJ01")
        cands = candidates(rows, syms_a, syms_b)
        if args.near_asm:
            cands.extend(near_asm_candidates(rows, syms_a, tgt_asm))
        if args.prefix:
            cands = [c for c in cands if c["unit"].startswith(args.prefix)]
        wanted = set(args.only)
        if wanted:
            cands = [c for c in cands if c["unit"] in wanted]
            missing = sorted(wanted - {c["unit"] for c in cands})
            if missing:
                raise ReuseError(f"not eligible text-only units: {missing}")
        selected = []
        patch_rows = []
        rule_rows = []
        rejected = []
        for c in cands:
            unit = c["unit"]
            kind = c.get("kind", "pure")
            patches = None
            unit_patches = []
            if kind == "near":
                patches = {}
                for row in c["rows"]:
                    if row["match_class"] == "near":
                        lines = asm_body_lines(row["jp_name"])
                        patches[row["jp_name"]] = lines
                        unit_patches.append({
                            "unit": unit,
                            "old_fn": row["us_name"],
                            "jp_name": row["jp_name"],
                            "lines": lines,
                        })
            patched_fns = {row["us_name"] for row in c["rows"]
                           if row["match_class"] == "near"} if kind == "near" else None
            try:
                flags = unit_flags(unit, pair_maps, mapped_by_us, syms_a,
                                   syms_b, aliases, patched_fns)
            except ReuseError as e:
                rejected.append((unit, str(e)))
                continue
            unit_rules = compute_offset_rules(
                unit, pair_maps, mapped_by_us, syms_a, syms_b, flags)
            if args.probe:
                rc, obj, log = compile_probe(
                    unit, flags, options, patches, syms_b, unit_rules)
                if rc != 0:
                    rejected.append((unit, f"compile failed: {log[-200:]}"))
                    continue
                ok, why = masked_compare(obj, syms_b)
                if not ok:
                    rejected.append((unit, f"masked diff: {why}"))
                    continue
            selected.append({
                "unit": unit,
                "section": c["section"],
                "start": c["start"],
                "end": c["end"],
                "flags": " ".join(flags),
            })
            patch_rows.extend(unit_patches)
            for rule in unit_rules:
                item = {"unit": unit}
                item.update(rule)
                rule_rows.append(item)
        sel_bytes = sum(int(r['end']) - int(r['start']) for r in selected)
        print(f"gfej01_reuse: selected {len(selected)} unit(s), "
              f"{sel_bytes} B, rejected {len(rejected)}")
        for unit, why in rejected:
            print(f"  reject {unit}: {why}")
        if patch_rows:
            print(f"gfej01_reuse: asm patches {len(patch_rows)} function(s), "
                  f"{sum(len(json.dumps(r)) for r in patch_rows)} B")
        if args.dry_run:
            for row in selected[:20]:
                print(f"  {row['unit']} 0x{row['start']:X}-0x{row['end']:X} "
                      f"{len(row['flags'].split())} flag(s)")
            if len(selected) > 20:
                print(f"  ... {len(selected) - 20} more units")
            return 0
        if rule_rows:
            print(f"gfej01_reuse: source offset rules {len(rule_rows)} row(s)")
        if args.write:
            combined = merge_manifest_rows(selected, read_manifest())
            write_manifest(combined)
            write_splits(combined)
            write_source_rules(rule_rows)
            if args.near_asm or patch_rows:
                write_asm_patches(patch_rows)
                print(f"wrote {ASM_PATCH.relative_to(ROOT)}")
            print(f"wrote {MANIFEST.relative_to(ROOT)} and {SPLITS.relative_to(ROOT)}")
            print(f"wrote {SOURCE_RULES.relative_to(ROOT)}")
        return 0
    except ReuseError as e:
        print(f"gfej01_reuse: {e}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
