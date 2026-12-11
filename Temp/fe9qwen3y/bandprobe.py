#!/usr/bin/env python3
"""Settle the fn_801DF960 f48 band: decode the DOL band words with
capstone (ground truth), compile candidate C spellings, disassemble,
and compare instruction sequences."""
import re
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

# DOL band words from monster_801DF600.s (fn_801DF960 loop1 slot A band)
DOL_BAND = [
    ("81 05 00 48", "lwz r8, 0x48(r5)"),
    ("3C A0 00 10", "lis r5, 0x10"),
    ("7C 88 28 10", "subfc r4, r8, r5"),
    ("7C 84 21 10", "subfe r4, r4, r4"),
    ("7D 04 20 78", "andc r4, r8, r4"),
    ("7C 04 28 40", "cmplw r4, r5"),
    ("41 81 00 0C", "bgt .L_801DF9E4"),
]

print("=== DOL band: .s mnemonic vs capstone ground truth ===")
for hexs, mnem in DOL_BAND:
    w = int(hexs.replace(" ", ""), 16)
    ins = next(md.disasm(w.to_bytes(4, "big"), 0, count=1), None)
    cap = f"{ins.mnemonic} {ins.op_str}" if ins else ".word"
    print(f"  .s: {mnem:<24} cap: {cap}")

CANDIDATES = {
    "b1": "return ~f48 & -(s32)(f48 > 0x100000);",
    "b2": "return f48 & ~(-(s32)(f48 > 0x100000));",
    "b3": "return f48 & -(s32)(f48 <= 0x100000);",
    "b4": "return (f48 <= 0x100000) ? f48 : 0;",
    "b5": "return -(s32)(f48 > 0x100000) & f48;",
    "b6": "return f48 <= 0x100000;",
}

src = HERE / "band.c"
body = ["typedef unsigned int u32;", "typedef int s32;", "typedef struct {",
        "    unsigned char pad[0x48];", "    u32 f48;",
        "    unsigned char pad2[0x24];", "    u32 magic1;", "    u32 magic2;",
        "} Card;", ""]
for name, expr in CANDIDATES.items():
    body.append(f"int band_{name}(Card *card) {{")
    body.append("    u32 f48 = card->f48;")
    body.append(f"    {expr}")
    body.append("}")
src.write_text("\n".join(body))

obj = HERE / "band.o"
r = subprocess.run(["sh", "-c", build_cmd(src, obj)], capture_output=True, text=True)
if r.returncode != 0:
    print("COMPILE FAILED")
    print(r.stdout, r.stderr)
    sys.exit(1)

code, funcs, relocs = load_obj(obj)
print("\n=== candidate disassembly ===")
for val, nm, sz, shndx in funcs:
    blob = code[shndx][val:val + sz]
    print(f"--- {nm} ({sz}B) ---")
    for off in range(0, sz, 4):
        a = int.from_bytes(blob[val + off: val + off + 4], "big")
        m = relocs.get((shndx, val + off))
        if m:
            a &= ~m
        ins = next(md.disasm(a.to_bytes(4, "big"), 0, count=1), None)
        txt = f"{ins.mnemonic} {ins.op_str}" if ins else ".word"
        print(f"  +{off:04x} {a:08x}  {txt}")