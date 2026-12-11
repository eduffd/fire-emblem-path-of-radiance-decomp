#!/usr/bin/env python3
"""Compile a probe C file, extract fn_801DFBE4, and report the loop2
off/card home allocation + masked word-diff count vs the DOL .s."""
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
sys.path.insert(0, str(REPO))
sys.path.insert(0, str(HERE))
from disasm import build_cmd, load_obj  # reuse qwen3v's harness

DOL_S = REPO / "src/game/monster_801DFBE4.s"


def dol_words():
    """Parse fn_801DFBE4's DOL instructions from the .s file."""
    txt = DOL_S.read_text()
    m = re.search(r"\.fn fn_801DFBE4, global\n(.*?)\.endfn fn_801DFBE4",
                  txt, re.S)
    body = m.group(1)
    insns = []
    for line in body.splitlines():
        line = line.strip()
        if not line.startswith("/*"):
            continue
        # format: /* ADDR OFF  W1 W2 W3 W4 */\tmnemonic operands
        cm = re.match(r"/\*\s*(.*?)\s*\*/\s*(.*)", line)
        if not cm:
            continue
        comment, mnemonic = cm.group(1), cm.group(2).strip()
        toks = comment.split()
        # last 4 tokens are the instruction bytes
        if len(toks) < 4:
            continue
        hexs = toks[-4:]
        if not all(re.fullmatch(r"[0-9A-Fa-f]{2}", h) for h in hexs):
            continue
        word = int("".join(hexs), 16)
        insns.append((word, mnemonic))
    return insns


def compile_and_dis(src, fn):
    obj = HERE / (Path(src).stem + ".o")
    r = subprocess.run(["sh", "-c", build_cmd(Path(src), obj)],
                       capture_output=True, text=True)
    if r.returncode != 0:
        print("COMPILE FAILED")
        print(r.stdout, r.stderr)
        return None
    code, funcs, relocs = load_obj(obj)
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_PPC,
                     capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)
    val, nm, sz, shndx = next((f for f in funcs if f[1] == fn),
                              (None, None, None, None))
    if val is None:
        print(f"fn {fn} not defined")
        return None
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
    src = sys.argv[1]
    fn = sys.argv[2] if len(sys.argv) > 2 else "fn_801DFBE4"
    mine = compile_and_dis(src, fn)
    if mine is None:
        return 1
    dol = dol_words()
    # normalize mnemonics: the .s uses dtk display names (subis etc.);
    # compare on register-operand signature for the swap detection, and
    # raw word for the diff count (reloc-masked).
    n = max(len(mine), len(dol))
    ndiff = 0
    difflines = []
    for i in range(n):
        a = mine[i][0] if i < len(mine) else None
        b = dol[i][0] if i < len(dol) else None
        if a != b:
            ndiff += 1
            difflines.append((i, mine[i][1] if i < len(mine) else "<oob>",
                              dol[i][1] if i < len(dol) else "<oob>"))
    print(f"size mine={len(mine)} dol={len(dol)} DIFFS={ndiff}")
    for i, ma, da in difflines:
        print(f"  w{i:3d} +0x{i*4:03X}  mine: {ma}")
        print(f"            dol : {da}")
    # loop2 home detection: find the off-init (addi/subi r?, r3, -0x6000)
    for i, (w, t) in enumerate(mine):
        if "r3" in t and ("0x6000" in t or "-0x6000" in t) and ("addi" in t or "subi" in t):
            print(f"  loop2 off-init @w{i}: {t}")
        if t.startswith("add ") and "r0" in t and ("r29" in t or "r30" in t or "r31" in t):
            print(f"  card-compute @w{i}: {t}")
    return 0


if __name__ == "__main__":
    sys.exit(main())