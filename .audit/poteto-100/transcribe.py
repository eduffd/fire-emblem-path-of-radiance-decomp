#!/usr/bin/env python3
"""Translate a dtk .s fragment into a whole-unit nofralloc C asm TU.

Input is the dtk reference assembly under build/GFEE01/asm.
Output is C source with `asm void fn(...)` bodies in written DOL order and
extern declarations for every non-local symbol referenced.
"""
import re
import sys
from pathlib import Path

FN = re.compile(r'^\.fn\s+([A-Za-z_]\w*),\s*\w+')
ENDFN = re.compile(r'^\.endfn\s+([A-Za-z_]\w*)')
LABEL = re.compile(r'^\.L_([0-9A-Fa-f]{8}):\s*$')
INS = re.compile(
    r'^\s*/\*\s*([0-9A-Fa-f]{8})\s+[0-9A-Fa-f]+\s+([0-9A-Fa-f ]+?)\s*\*/\s*(.+?)\s*$')
SYM = re.compile(r'^([A-Za-z_]\w*) = (\.\w+):(0x[0-9A-Fa-f]+); // type:(\w+)(?: size:(0x[0-9A-Fa-f]+))?(.*)$')
SYM_AT = re.compile(r'\b([A-Za-z_]\w*)@(?:ha|h|l|sda21)\b')
SYM_BRANCH = re.compile(r'\bb(?:l|eq|ne|lt|gt|le|ge)?\s+([A-Za-z_]\w*)\b')
SYM_PAREN = re.compile(r'\b(?:lwz|lwzu|lfs|lfd|lbz|lhz|lha|sth|stb|stw|stfs|stfd|li|la|lis|addi|addis|ori|mr|mtctr|bl|b)\b[^,\n]*,\s*([A-Za-z_]\w*)(?=[@+\s(,])')


def short_label(addr):
    return 'L' + addr[-5:]


def load_symbols(symbols_path):
    out = {}
    for line in Path(symbols_path).read_text(encoding='utf-8').splitlines():
        m = SYM.match(line)
        if not m:
            continue
        name, section, addr, kind, size, rest = m.groups()
        data = None
        dm = re.search(r'data:(\w+)', rest or '')
        if dm:
            data = dm.group(1)
        out[name] = {'section': section, 'addr': int(addr, 16),
                     'kind': kind, 'size': int(size, 16) if size else 0,
                     'data': data}
    return out


def body_symbols(body):
    found = set()
    for rx in (SYM_AT, SYM_BRANCH, SYM_PAREN):
        for m in rx.finditer(body):
            name = m.group(1)
            if name.startswith('.L_') or name in ('r0', 'r1', 'r2', 'r3', 'r4',
                                                  'r5', 'r6', 'r7', 'r8', 'r9',
                                                  'r10', 'r11', 'r12', 'r13',
                                                  'r14', 'r15', 'r16', 'r17',
                                                  'r18', 'r19', 'r20', 'r21',
                                                  'r22', 'r23', 'r24', 'r25',
                                                  'r26', 'r27', 'r28', 'r29',
                                                  'r30', 'r31', 'f0', 'f1',
                                                  'f2', 'f3', 'f4', 'f5', 'f6',
                                                  'f7', 'f8', 'f9', 'f10',
                                                  'f11', 'f12', 'f13', 'f14',
                                                  'f15', 'f16', 'f17', 'f18',
                                                  'f19', 'f20', 'f21', 'f22',
                                                  'f23', 'f24', 'f25', 'f26',
                                                  'f27', 'f28', 'f29', 'f30',
                                                  'f31', 'cr0', 'cr1', 'cr2',
                                                  'cr3', 'cr4', 'cr5', 'cr6',
                                                  'cr7'):
                continue
            if name in ('eq', 'gt', 'lt', 'so', 'un', 'cr'):
                continue
            found.add(name)
    return found


def scalar_type(name, info, bodies):
    data = (info or {}).get('data')
    if data == 'float':
        return 'float'
    if data == 'double':
        return 'double'
    if data == 'byte':
        return 'char'
    if data == '2byte':
        return 'short'
    if data in ('4byte', 'pointer'):
        return 'int'
    # infer from the opcode that carries the symbol
    joined = '\n'.join(bodies)
    if re.search(r'\b(?:lfs|stfs)\s+\S+,\s*' + re.escape(name) + r'(?:\(|@|\s|$)', joined):
        return 'float'
    if re.search(r'\b(?:lfd|stfd)\s+\S+,\s*' + re.escape(name) + r'(?:\(|@|\s|$)', joined):
        return 'double'
    if re.search(r'\b(?:lbz|stb)\s+\S+,\s*' + re.escape(name) + r'(?:\(|@|\s|$)', joined):
        return 'char'
    if re.search(r'\b(?:lhz|sth|lha)\s+\S+,\s*' + re.escape(name) + r'(?:\(|@|\s|$)', joined):
        return 'short'
    return 'int'


def transcribe(asm_path, symbols_path):
    symbols = load_symbols(symbols_path)
    lines = Path(asm_path).read_text(encoding='utf-8').splitlines()
    out = []
    fns = []
    bodies = []
    seen_syms = set()
    cur = None
    for ln in lines:
        s = ln.rstrip('\r')
        if s.startswith('.fn '):
            m = FN.match(s)
            if not m:
                raise SystemExit(f'unparsed .fn: {s}')
            if cur is not None:
                raise SystemExit(f'nested .fn {m.group(1)} inside {cur}')
            cur = m.group(1)
            fns.append([cur, 0])
            out.append(f'asm void {cur}(...) {{')
            out.append('    nofralloc')
            continue
        if s.startswith('.endfn '):
            m = ENDFN.match(s)
            if not m or cur != m.group(1):
                raise SystemExit(f'unparsed .endfn: {s}')
            out.append('}')
            out.append('')
            cur = None
            continue
        if cur is None:
            continue
        t = s.strip()
        if not t or t.startswith('#'):
            continue
        m = INS.match(s)
        if m:
            body = m.group(3).strip()
            seen_syms |= body_symbols(body)
            body = re.sub(r'\.L_([0-9A-Fa-f]{8})',
                          lambda mm: short_label(mm.group(1)), body)
            body = re.sub(
                r'\bli\s+(r\d+),\s*([A-Za-z_]\w*)@sda21\b(?!\()',
                r'la \1, \2', body)
            body = re.sub(
                r'([A-Za-z_]\w*)@sda21(\+[0-9A-Fa-fx]+|\+-?\d+)?\((r\d+)\)',
                r'\1\2(\3)', body)
            body = re.sub(r'(?<![\w(])((?:0x[0-9A-Fa-f]+|-?\d+))\(0\)',
                          r'\1(r0)', body)
            body = re.sub(r'\bqr(\d+)\b', r'\1', body)
            body = body.replace('crclr 4*cr1+eq', 'crxor 6, 6, 6')
            body = body.replace('crclr cr1eq', 'crxor 6, 6, 6')
            body = body.replace('crset 4*cr1+eq', 'crxor 6, 6, 6')
            bodies.append(body)
            out.append('    ' + body)
            fns[-1][1] += 1
            continue
        m = LABEL.match(t)
        if m:
            out.append('    ' + short_label(m.group(1)) + ':')
            continue
        raise SystemExit(f'unparsed line inside {cur}: {t}')
    decls = []
    own = {f[0] for f in fns}
    for name in sorted(seen_syms):
        info = symbols.get(name)
        if info and info['kind'] == 'function':
            decls.append(f'extern void {name}(...);')
            continue
        joined = '\n'.join(bodies)
        uses_at = bool(re.search(r'\b' + re.escape(name) + r'@(?:ha|h|l)\b', joined))
        uses_addr = bool(re.search(r'\b' + re.escape(name) + r'(?:@(?:ha|h|l)|\(r\d+\))', joined))
        uses_sda = bool(re.search(r'\b' + re.escape(name) + r'(?:@sda21|\s*\(\s*r0\s*\))', joined))
        if uses_at or (uses_addr and not uses_sda):
            decls.append(f'extern unsigned char {name}[];')
        else:
            decls.append(f'extern {scalar_type(name, info, bodies)} {name};')
    return '\n'.join(out).rstrip() + '\n', fns, decls


def main():
    if len(sys.argv) < 4:
        raise SystemExit('usage: transcribe.py <shell|monster> <asm.s> <out.c>')
    unit, asm_path, out_path = sys.argv[1:4]
    symbols_path = 'config/GFEE01/symbols.txt'
    body, fns, decls = transcribe(asm_path, symbols_path)
    # split body into per-fn chunks for header stats
    ins_total = sum(n for _, n in fns)
    header = [
        f'/* {out_path} whole-unit asm->C conversion.',
        f'   {len(fns)} fn(s): ' + ', '.join(n for n, _ in fns) + f'; {ins_total} instructions.',
        '   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,',
        '   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.',
        '   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.',
        '*/',
        '',
    ]
    text = '\n'.join(header) + '\n'.join(decls) + '\n\n' + body
    Path(out_path).write_text(text, encoding='utf-8', newline='\n')
    print(f'{out_path}: {len(fns)} fns, {ins_total} instructions, {len(decls)} decls')
    for n, c in fns:
        print(f'  {n}: {c}')


if __name__ == '__main__':
    main()
