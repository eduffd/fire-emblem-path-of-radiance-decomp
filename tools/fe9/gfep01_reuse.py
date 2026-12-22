#!/usr/bin/env python3
"""GFEP01 shared-source reuse manifest generator.

Builds the GFEP01 C claim manifest from the committed GFEP01 function map,
the GFEE01 converged sources and their built objects, and the two symbol
tables. Each reused GFEE01 source unit gets a GFEP01 .text claim and the
per-object symbol remap flags that make the shared source compile against
GFEP01 symbol names.

The manifest owns GFEP01 C claims for the reuse wave; splits.txt carries the
claim rows it generates. This tool does not port GFEP01-only code.

Usage:
  python3 -m tools.fe9.gfep01_reuse --only game/fn_800056A0.c --dry-run
  python3 -m tools.fe9.gfep01_reuse --all --write
  python3 -m tools.fe9.gfep01_reuse --all --write --probe
"""
from __future__ import annotations

import csv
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

FNMAP = ROOT / ".audit" / "gfep01-fnmap.tsv"
MANIFEST = ROOT / "config" / "GFEP01" / "reuse.tsv"
SPLITS = ROOT / "config" / "GFEP01" / "splits.txt"
SYMBOLS_A = ROOT / "config" / "GFEE01" / "symbols.txt"
SYMBOLS_B = ROOT / "config" / "GFEP01" / "symbols.txt"
OBJECTS_A = ROOT / "build" / "GFEE01" / "src"
SOURCES_A = ROOT / "src"
CF_GAME = shlex.split(
    "-nodefaults -proc gekko -align powerpc -enum int -fp hardware "
    "-Cpp_exceptions off -O4,p -inline auto -pragma \"cats off\" "
    "-pragma \"warn_notinlined off\" -maxerrors 1 -nosyspath -RTTI off "
    "-fp_contract on -str reuse -multibyte -i include "
    "-i build/GFEP01/include -DBUILD_VERSION=1 -DVERSION_GFEP01 -DNDEBUG=1 "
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
            "--target GFEP01 --base GFEE01 --tsv .audit/gfep01-fnmap.tsv")
    with path.open(encoding="utf-8", newline="") as fh:
        return list(csv.DictReader(fh, delimiter="\t"))


def build_pair_maps(rows: list[dict[str, str]]):
    """Per GFEE01 function name: symbol counters paired from equal-shape asm."""
    base_by_name = {v[0]: v for v in fn_map._read_asm("GFEE01").values()}
    tgt_by_name = {v[0]: v for v in fn_map._read_asm("GFEP01").values()}
    pair_maps: dict[str, dict[str, Counter[str]]] = {}
    for r in rows:
        if r["match_class"] not in ("exact", "shape") or not r.get("us_name"):
            continue
        us = r["us_name"]
        ub = base_by_name.get(us)
        jb = tgt_by_name.get(r["jp_name"])
        if not ub or not jb:
            continue
        a = [fn_map.normalize_instr(x, t) for x, _, t in ub[2]]
        b = [fn_map.normalize_instr(x, t) for x, _, t in jb[2]]
        if a != b:
            continue
        got = pair_maps.setdefault(us, defaultdict(Counter))
        for (_, _, x1), (_, _, x2) in zip(ub[2], jb[2]):
            s1, s2 = sym_tokens(x1), sym_tokens(x2)
            if len(s1) != len(s2):
                continue
            for old, new in zip(s1, s2):
                got.setdefault(old, Counter())[new] += 1
    return pair_maps


def function_rows(rows: list[dict[str, str]]):
    """Map GFEE01 function name -> its unique GFEP01 function-map row."""
    mapped: dict[str, list[dict[str, str]]] = defaultdict(list)
    for r in rows:
        if r.get("us_name"):
            mapped[r["us_name"]].append(r)
    return mapped


def pick_unique(counter: Counter[str], what: str) -> str:
    if len(counter) != 1:
        raise ReuseError(f"{what}: ambiguous targets {dict(counter)}")
    return next(iter(counter))


def unit_flags(unit: str, pair_maps, mapped_by_us, syms_a, syms_b,
               aliases) -> list[str]:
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
            sec_a, base_a, _sz, _fn = syms_a[old]
            for add in adds:
                if add == 0:
                    if old in syms_b:
                        return old
                    raise ReuseError(
                        f"{unit}: {old} has no direct asm pairing and no addend")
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

def gfee01_compile_options() -> dict[str, dict]:
    """Resolved GFEE01 object options, owned by configure.py, retargeted to GFEP01."""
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
            flag = flag.replace("build/GFEE01/include", "build/GFEP01/include")
            if flag == "-DBUILD_VERSION=0":
                flag = "-DBUILD_VERSION=1"
            if flag == "-DVERSION_GFEE01":
                flag = "-DVERSION_GFEP01"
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


def compile_probe(unit: str, flags: list[str],
                  options: dict[str, dict]) -> tuple[int, Path, str]:
    remap = parse_remap_flags(flags)
    src = ROOT / "src" / unit
    text = src.open(encoding="utf-8", newline="").read()
    gen = ROOT / "build" / "gfep01_reuse_probe" / "gen" / unit
    gen.parent.mkdir(parents=True, exist_ok=True)
    gen.write_text(rewrite_source(text, remap), encoding="utf-8", newline="")
    out = ROOT / "build" / "gfep01_reuse_probe" / "obj" / unit.replace("/", "_").replace(".c", "")
    out.parent.mkdir(parents=True, exist_ok=True)
    obj = out.with_suffix(".o")
    opts = options[unit]
    exe = ROOT / "build" / "compilers" / str(opts["mw_version"]) / "mwcceppc.exe"
    cmd = ([str(exe)] + opts["cflags"] + opts["extra_cflags"] +
           ["-c", str(gen.relative_to(ROOT)), "-o", str(obj)])
    r = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True,
                       encoding="utf-8", errors="replace")
    return r.returncode, obj, (r.stdout + r.stderr)


def masked_compare(obj: Path, syms_b=None) -> tuple[bool, str]:
    """Compare every object function to GFEP01 DOL, masked, no payload."""
    sys.path.insert(0, str(ROOT / "tools"))
    from tools import o2dol
    from tools.fe9 import dol
    code, funcs, relocs, payload, sda21 = o2dol.load_object(obj)
    if payload:
        return False, f"payload {payload}"
    _defs, und, _addends = elf_symbols(obj)
    missing_undef = sorted(s for s in und if s not in syms_b)
    if missing_undef:
        return False, f"undefined GFEP01 symbol(s) {missing_undef[:5]}"
    data = (ROOT / "orig" / "GFEP01" / "sys" / "main.dol").read_bytes()
    rows = [s for s in dol.Dol.parse(data).sections if s.size]
    if syms_b is None:
        syms_b = load_symbols(SYMBOLS_B)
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
            return False, f"missing GFEP01 symbol {nm}"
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
    fields = ["unit", "section", "start", "end", "flags"]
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
            fh.write("\t".join(values) + "\n")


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
    for row in rows:
        out.append("")
        out.append(f"{row['unit']}:")
        start = row['start'] if isinstance(row['start'], int) else int(row['start'], 0)
        end = row['end'] if isinstance(row['end'], int) else int(row['end'], 0)
        out.append(f"\t{row['section']:<10} start:0x{start:X} end:0x{end:X}")
    path.write_text("\n".join(out) + "\n", encoding="utf-8", newline="")


def main(argv: list[str] | None = None) -> int:
    ap = cli.parser("gfep01_reuse", __doc__.splitlines()[0])
    ap.add_argument("--all", action="store_true",
                    help="scan every eligible GFEE01 text-only unit")
    ap.add_argument("--only", action="append", default=[],
                    help="limit to these GFEE01 unit names (repeatable)")
    ap.add_argument("--prefix", default="",
                    help="limit candidates to this src prefix, e.g. game/")
    ap.add_argument("--dry-run", action="store_true",
                    help="print the selection without writing")
    ap.add_argument("--write", action="store_true",
                    help="write config/GFEP01/reuse.tsv and splits.txt")
    ap.add_argument("--probe", action="store_true",
                    help="compile each candidate and reject masked mismatches")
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
        cands = candidates(rows, syms_a, syms_b)
        if args.prefix:
            cands = [c for c in cands if c["unit"].startswith(args.prefix)]
        wanted = set(args.only)
        if wanted:
            cands = [c for c in cands if c["unit"] in wanted]
            missing = sorted(wanted - {c["unit"] for c in cands})
            if missing:
                raise ReuseError(f"not eligible text-only units: {missing}")
        selected = []
        rejected = []
        for c in cands:
            unit = c["unit"]
            try:
                flags = unit_flags(unit, pair_maps, mapped_by_us, syms_a,
                                   syms_b, aliases)
            except ReuseError as e:
                rejected.append((unit, str(e)))
                continue
            if args.probe:
                rc, obj, log = compile_probe(unit, flags, options)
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
        sel_bytes = sum(int(r['end']) - int(r['start']) for r in selected)
        print(f"gfep01_reuse: selected {len(selected)} unit(s), "
              f"{sel_bytes} B, rejected {len(rejected)}")
        for unit, why in rejected:
            print(f"  reject {unit}: {why}")
        if args.dry_run:
            for row in selected[:20]:
                print(f"  {row['unit']} 0x{row['start']:X}-0x{row['end']:X} "
                      f"{len(row['flags'].split())} flag(s)")
            if len(selected) > 20:
                print(f"  ... {len(selected) - 20} more units")
            return 0
        if args.write:
            write_manifest(selected)
            write_splits(selected)
            print(f"wrote {MANIFEST.relative_to(ROOT)} and {SPLITS.relative_to(ROOT)}")
        return 0
    except ReuseError as e:
        print(f"gfep01_reuse: {e}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
