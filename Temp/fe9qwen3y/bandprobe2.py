#!/usr/bin/env python3
"""Definitive andc/subfc mapping probe: compile unambiguous C forms with
distinct registers, extract RT/RA/RB fields, correlate display<->semantics,
then pin the subfc CA polarity and the DOL band's true computation."""
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
sys.path.insert(0, str(REPO))
sys.path.insert(0, str(REPO / "Temp/fe9qwen3x"))
from disasm import build_cmd, load_obj  # noqa: E402
import capstone  # noqa: E402

md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_BIG_ENDIAN)


def fields(w):
    return (w >> 26) & 0x3F, (w >> 21) & 0x1F, (w >> 16) & 0x1F, (w >> 11) & 0x1F


SRC = r"""
typedef unsigned int u32;
typedef int s32;
u32 p1(u32 a, u32 b) { return a & ~b; }
u32 p2(u32 a, u32 b) { return ~a & b; }
u32 p3(u32 x) { return -(s32)(x > 0x100000); }
u32 p4(u32 x) { return -(s32)(x <= 0x100000); }
u32 p5(u32 x) { return x & -(s32)(x > 0x100000); }
u32 p6(u32 x) { return x & ~(-(s32)(x > 0x100000)); }
u32 p7(u32 x) { return ~(-(s32)(x > 0x100000)) & x; }
"""

src = HERE / "map.c"
src.write_text(SRC)
obj = HERE / "map.o"
r = subprocess.run(["sh", "-c", build_cmd(src, obj)], capture_output=True, text=True)
if r.returncode != 0:
    print("COMPILE FAILED")
    print(r.stdout, r.stderr)
    sys.exit(1)

code, funcs, relocs = load_obj(obj)
print("=== field decode (op, RT, RA, RB) + capstone display ===")
for val, nm, sz, shndx in sorted(funcs, key=lambda f: f[0]):
    blob = code[shndx][val:val + sz]
    print(f"--- {nm} ---")
    for off in range(0, sz, 4):
        a = int.from_bytes(blob[val + off: val + off + 4], "big")
        m = relocs.get((shndx, val + off))
        if m:
            a &= ~m
        ins = next(md.disasm(a.to_bytes(4, "big"), 0, count=1), None)
        txt = f"{ins.mnemonic} {ins.op_str}" if ins else ".word"
        op, rt, ra, rb = fields(a)
        extra = f" [op={op} RT={rt} RA={ra} RB={rb}]" if op == 31 else ""
        print(f"  +{off:04x} {a:08x}  {txt}{extra}")

print("\n=== DOL band words (fn_801DF960 loop1 slot A) ===")
DOL = ["81050048", "3CA00010", "7C882810", "7C842110", "7D042078", "7C042840"]
for h in DOL:
    w = int(h, 16)
    ins = next(md.disasm(w.to_bytes(4, "big"), 0, count=1), None)
    txt = f"{ins.mnemonic} {ins.op_str}" if ins else ".word"
    op, rt, ra, rb = fields(w)
    extra = f" [op={op} RT={rt} RA={ra} RB={rb}]" if op == 31 else ""
    print(f"  {h}  {txt}{extra}")