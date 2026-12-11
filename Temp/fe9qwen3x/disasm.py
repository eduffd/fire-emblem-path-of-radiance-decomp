#!/usr/bin/env python3
"""Compile a probe C file with the game's exact flags and print the full
capstone disassembly of one function. Shape-probe tool for the two-magic
flag pattern work (lane FIED-13-C22, qwen3v)."""
import re
import struct
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
sys.path.insert(0, str(REPO))

CFLAGS = [
    "-nodefaults", "-proc", "gekko", "-align", "powerpc", "-enum", "int",
    "-fp", "hardware", "-Cpp_exceptions", "off", "-O4,p", "-inline", "auto",
    '-pragma "cats off"', '-pragma "warn_notinlined off"', "-maxerrors", "1",
    "-nosyspath", "-RTTI", "off", "-fp_contract", "on", "-str", "reuse",
    "-multibyte", "-i", "include", "-i", "build/GFEE01/include",
    "-DBUILD_VERSION=0", "-DVERSION_GFEE01", "-DNDEBUG=1",
    "-use_lmw_stmw", "on", "-lang=c", "-MMD",
]
COMPILER = REPO / "build/compilers/GC/2.7/mwcceppc.exe"


def build_cmd(src, obj):
    parts = [f'"{COMPILER.as_posix()}"']
    for c in CFLAGS:
        if '"' in c:
            parts.append(c)
        else:
            parts.append(f'"{c}"' if " " in c else c)
    parts += ["-c", src.as_posix(), "-o", obj.as_posix()]
    return " ".join(parts)


def load_obj(path):
    o = path.read_bytes()
    (e_shoff,) = struct.unpack_from(">I", o, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", o, 46)
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, typ, _fl, _addr, offset, size = struct.unpack_from(">IIIIII", o, off)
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
            for s in secs if s["sname"] in (".text", ".init") and s["size"]}
    relocs = {}
    for rel in secs:
        if not rel["sname"].startswith(".rela") or not rel["size"]:
            continue
        ent = 12 if rel["typ"] == 4 else 8
        for i in range(rel["size"] // ent):
            r_off, r_info = struct.unpack_from(">II", o, rel["off"] + i * ent)
            rtype = r_info & 0xFF
            if rtype == 10:
                mask = 0x03FFFFFC
            elif rtype == 109:
                mask = 0x001FFFFF
            elif rtype in (1, 4, 5, 6, 7):
                mask = 0xFFFF if rtype != 1 else 0xFFFFFFFF
            else:
                continue
            if rtype != 1:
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
    return code, funcs, relocs


def main():
    import capstone
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    src = Path(args[0])
    fn = args[1]
    obj = HERE / (Path(args[0]).stem + ".o")
    r = subprocess.run(["sh", "-c", build_cmd(src, obj)],
                       capture_output=True, text=True)
    if r.returncode != 0:
        print("COMPILE FAILED")
        print(r.stdout, r.stderr)
        return 1
    code, funcs, relocs = load_obj(obj)
    val, nm, sz, shndx = next((f for f in funcs if f[1] == fn),
                              (None, None, None, None))
    if val is None:
        print(f"fn {fn} not defined in object")
        return 1
    blob = code[shndx]
    md = capstone.Cs(capstone.CS_ARCH_PPC,
                     capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)

    def dis(w):
        ins = next(md.disasm(w.to_bytes(4, "big"), 0, count=1), None)
        return f"{ins.mnemonic} {ins.op_str}" if ins else ".word"

    for off in range(0, sz, 4):
        a = int.from_bytes(blob[val + off: val + off + 4], "big")
        m = relocs.get((shndx, val + off))
        tag = ""
        if m:
            a &= ~m
            tag = "  ;reloc"
        print(f"+{off:04x}  {a:08x}  {dis(a)}{tag}")
    return 0


if __name__ == "__main__":
    sys.exit(main())