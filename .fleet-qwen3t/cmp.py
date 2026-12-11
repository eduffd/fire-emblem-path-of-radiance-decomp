import sys
sys.path.insert(0, '.')
from pathlib import Path
from tools.o2dol import load_object
import capstone
md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_BIG_ENDIAN)

def words(path, fnname):
    code, funcs, relocs, payload, sda21 = load_object(Path(path))
    for val, nm, sz, shndx in funcs:
        if nm == fnname:
            blob = code[shndx][val:val+sz]
            mask = set()
            for r in relocs.get(shndx, []):
                off = r.get('offset')
                if off is not None:
                    mask.add(off // 4)
            ws = [int.from_bytes(blob[i*4:i*4+4], 'big') for i in range(sz//4)]
            dis = {i: f"{ins.mnemonic} {ins.op_str}" for i, ins in enumerate(md.disasm(blob, 0))}
            return ws, mask, dis
    return None, None, None

def compare(mine, ref, fnname):
    w1, m1, d1 = words(mine, fnname)
    w2, m2, d2 = words(ref, fnname)
    print(f"mine={len(w1)} words  ref={len(w2)} words")
    n = max(len(w1), len(w2))
    ndiff = 0
    for i in range(n):
        a = w1[i] if i < len(w1) else None
        b = w2[i] if i < len(w2) else None
        skip = (i in m1) or (i in m2)
        if a != b:
            ndiff += 1
            tag = " [reloc]" if skip else ""
            da = d1.get(i, "<n/a>")
            db = d2.get(i, "<n/a>")
            print(f"w{i:3d} +0x{i*4:03X}{tag}")
            print(f"   mine: {a and hex(a)}  {da}")
            print(f"   ref : {b and hex(b)}  {db}")
    print(f"DIFFS={ndiff}")

if __name__ == '__main__':
    compare(sys.argv[1], sys.argv[2], sys.argv[3])
