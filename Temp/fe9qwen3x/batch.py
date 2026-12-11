#!/usr/bin/env python3
"""Compile a probe C file once, disassemble each named function, and report
which ones contain the f48-idiom signature (subfc; subfe self; andc)."""
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
sys.path.insert(0, str(HERE))
from disasm import build_cmd, load_obj  # noqa: E402
import capstone  # noqa: E402

md = capstone.Cs(capstone.CS_ARCH_PPC,
                 capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)


def dis_func(obj, fn):
    code, funcs, relocs = load_obj(obj)
    hit = next((f for f in funcs if f[1] == fn), None)
    if hit is None:
        return None
    val, nm, sz, shndx = hit
    blob = code[shndx]
    out = []
    for off in range(0, sz, 4):
        a = int.from_bytes(blob[val + off: val + off + 4], "big")
        m = relocs.get((shndx, val + off))
        if m:
            a &= ~m
        ins = next(md.disasm(a.to_bytes(4, "big"), 0, count=1), None)
        txt = f"{ins.mnemonic} {ins.op_str}" if ins else ".word"
        out.append((a, txt))
    return out


def main():
    src = Path(sys.argv[1])
    fns = sys.argv[2:]
    obj = HERE / (src.stem + ".o")
    r = subprocess.run(["sh", "-c", build_cmd(src, obj)],
                       capture_output=True, text=True)
    if r.returncode != 0:
        print("COMPILE FAILED")
        print(r.stdout[-2000:], r.stderr[-2000:])
        return 1
    for fn in fns:
        ins = dis_func(obj, fn)
        if ins is None:
            print(f"\n=== {fn}: NOT FOUND ===")
            continue
        txts = [t for _, t in ins]
        has_subfc = any(t.startswith("subfc") for t in txts)
        has_subfe = any(t.startswith("subfe") for t in txts)
        has_andc = any(t.startswith("andc") for t in txts)
        sig = "SIG-MATCH" if (has_subfc and has_subfe and has_andc) else ""
        print(f"\n=== {fn} ({len(ins)} insns) {sig} ===")
        for i, (w, t) in enumerate(ins):
            mark = " <<<" if t.split()[0] in ("subfc", "subfe", "andc") else ""
            print(f"  +{i*4:03x}  {w:08x}  {t}{mark}")
    return 0


if __name__ == "__main__":
    sys.exit(main())