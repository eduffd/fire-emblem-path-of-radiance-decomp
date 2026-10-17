"""Word-level diff of a compiled object's function against the DOL.

Usage: python3 -m tools.fe9.fdiff <object.o> <fn_name> [dol_va_hex]

Prints each differing word with a capstone disassembly of both sides and a
final "<n> differing words of <m>" line. Symbol VA comes from the argument
or config/GFEE01/symbols.txt. Unlike o2dol this compares raw words (it does
not mask relocations), so unresolved bl/ lwz relocs show as diffs; treat
those as expected at probe time.
"""

import re
import sys
from pathlib import Path

import capstone

from tools.o2dol import load_object

REPO = Path(__file__).resolve().parents[2]
DOLPATH = REPO / "orig" / "GFEE01" / "sys" / "main.dol"
SYMBOLS = REPO / "config" / "GFEE01" / "symbols.txt"


def _read_va(d, raw, va, size):
    for s in d.sections:
        if s.size and s.addr <= va < s.addr + s.size:
            off = s.offset + (va - s.addr)
            return raw[off:off + size]
    raise SystemExit(f"va {va:x} not mapped")


def _symbol_va(fnname):
    for line in SYMBOLS.read_text().splitlines():
        m = re.match(rf"^{fnname} = \.text:0x([0-9A-Fa-f]+);", line)
        if m:
            return int(m.group(1), 16)
    return None


def main():
    args = [a for a in sys.argv[1:] if a != "-a"]
    show_asm = "-a" in sys.argv[1:]
    if len(args) < 2:
        raise SystemExit(__doc__)
    obj = Path(args[0])
    fnname = args[1]
    dol_va = int(args[2], 16) if len(args) > 2 else _symbol_va(fnname)
    if dol_va is None:
        raise SystemExit(f"no VA given and {fnname} not in symbols.txt")

    code, funcs, _relocs, _payloads, _sda = load_object(obj)
    val, nm, sz, _shndx = next(f for f in funcs if f[1] == fnname)

    from tools.fe9 import dol as dold

    d = dold.load(DOLPATH)
    raw = DOLPATH.read_bytes()
    dolcode = _read_va(d, raw, dol_va, sz)
    objcode = bytes(code[_shndx])[val:val + sz]

    md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32
                     | capstone.CS_MODE_BIG_ENDIAN)

    def dis(w):
        if w == "--------":
            return "?"
        ins = next(md.disasm(bytes.fromhex(w), 0, count=1), None)
        return f"{ins.mnemonic} {ins.op_str}" if ins else ".word"

    ndiff = 0
    for i in range(0, sz, 4):
        dw = dolcode[i:i + 4].hex() if i < len(dolcode) else "--------"
        ow = objcode[i:i + 4].hex() if i < len(objcode) else "--------"
        if dw != ow:
            ndiff += 1
            if show_asm or ndiff <= 40:
                print(f"** +{i:03x} dol {dw} {dis(dw):22s} "
                      f"obj {ow} {dis(ow)}")
    print(f"{ndiff} differing words of {sz // 4}")


if __name__ == "__main__":
    main()
