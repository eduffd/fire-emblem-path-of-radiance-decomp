#!/usr/bin/env python3
"""Insert RELA relocations into an ELF32 big-endian object by symbol name.

The mwcc inline assembler rejects symbol operands on addic./addic
(instruction table operand type i), so a whole-unit asm->C transcription
writes the word's numeric low-16 immediate and this post-compile step adds
the missing R_PPC_ADDR16_LO reloc that the reference object carries at the
same offset. The object stays byte-exact at relink and objdiff sees the
reloc target.

usage: reloc_insert.py <object.o> <stamp> <offset:symbol:type,...>
"""
import os
import struct
import sys
from pathlib import Path

from tools.fe9 import cli

EHDR = struct.Struct('>16sHHIIIIIHHHHHH')
SHDR = struct.Struct('>10I')
REL = struct.Struct('>IIi')
SYM = struct.Struct('>IIIBBH')

R_TYPES = {
    'R_PPC_ADDR16_LO': 4,
    'R_PPC_ADDR16_HA': 6,
}


def _cstr(blob, idx):
    end = blob.index(b'\0', idx)
    return blob[idx:end].decode('ascii')


def _parse(b):
    eh = EHDR.unpack_from(b, 0)
    e_shoff = eh[6]
    e_shentsize, e_shnum, e_shstrndx = eh[11], eh[12], eh[13]
    shs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        vals = SHDR.unpack_from(b, off)
        shs.append({'hdr_off': off, 'name': vals[0], 'type': vals[1],
                    'flags': vals[2], 'addr': vals[3], 'off': vals[4],
                    'size': vals[5], 'link': vals[6], 'info': vals[7],
                    'align': vals[8], 'entsize': vals[9]})
    shstr = shs[e_shstrndx]
    names_b = b[shstr['off']:shstr['off'] + shstr['size']]
    by_name = {}
    for s in shs:
        s['name_str'] = _cstr(names_b, s['name'])
        by_name[s['name_str']] = s
    return eh, shs, by_name


def insert(object_path: Path, stamp_path: Path, sites_text: str) -> int:
    orig_stat = object_path.stat()
    b = object_path.read_bytes()
    eh, shs, by_name = _parse(b)
    rela = by_name['.rela.text']
    symtab = by_name['.symtab']
    strtab = by_name['.strtab']
    text = by_name['.text']
    strb = b[strtab['off']:strtab['off'] + strtab['size']]
    raw_syms = b[symtab['off']:symtab['off'] + symtab['size']]
    sym_index = {}
    for i in range(symtab['size'] // 16):
        st_name = SYM.unpack_from(raw_syms, i * 16)[0]
        sym_index[_cstr(strb, st_name)] = i

    raw_rel = b[rela['off']:rela['off'] + rela['size']]
    entries = [REL.unpack_from(raw_rel, i * 12)
               for i in range(rela['size'] // 12)]
    present = set(entries)
    added = []
    for spec in sites_text.split(','):
        if not spec:
            continue
        off_s, sym_name, typ_name = spec.split(':')
        offset = int(off_s, 16)
        if offset >= text['size'] or offset < 0:
            raise SystemExit(
                f'refused: reloc offset {off_s} outside .text size {text["size"]:#x}')
        if sym_name not in sym_index:
            raise SystemExit(
                f'refused: symbol {sym_name} is not in the object symtab')
        if typ_name not in R_TYPES:
            raise SystemExit(f'refused: unknown reloc type {typ_name}')
        entry = (offset, (sym_index[sym_name] << 8) | R_TYPES[typ_name], 0)
        if entry in present:
            continue
        for old in entries:
            if old[0] == offset:
                raise SystemExit(
                    f'refused: relocation already exists at {off_s} '
                    f'(info {old[1]:#x})')
        present.add(entry)
        added.append(entry)

    if added:
        entries.extend(added)
        entries.sort(key=lambda e: (e[0], e[1]))
        rela_bytes = b''.join(REL.pack(*e) for e in entries)
        delta = len(rela_bytes) - rela['size']
        ins = rela['off']
        out = bytearray()
        out += b[:ins]
        out += rela_bytes
        out += b[ins + rela['size']:]
        if delta:
            new_e_shoff = eh[6] + (delta if eh[6] >= ins else 0)
            struct.pack_into('>I', out, 0x20, new_e_shoff)
            for s in shs:
                new_h = s['hdr_off'] + (delta if s['hdr_off'] >= ins else 0)
                if s is rela:
                    off = s['off']
                    size = len(rela_bytes)
                else:
                    off = s['off'] + (delta if s['off'] >= ins else 0)
                    size = s['size']
                vals = [s['name'], s['type'], s['flags'], s['addr'], off,
                        size, s['link'], s['info'], s['align'], s['entsize']]
                SHDR.pack_into(out, new_h, *vals)
        object_path.write_bytes(out)
        # ninja's deps log keys on the compiler-written output mtime; keep it
        # so the in-place relocation patch does not make the object dirty.
        os.utime(object_path, ns=(orig_stat.st_atime_ns,
                                  orig_stat.st_mtime_ns))

    stamp_path.write_bytes(b'ok\n')
    return len(added)


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser(
        'reloc_insert',
        'Insert RELA relocations into an ELF32 big-endian object by symbol name.')
    ap.add_argument('object', help='MWCC ELF32 object to patch in place')
    ap.add_argument('stamp', help='build stamp written after the patch')
    ap.add_argument('sites',
                    help='comma-separated offset:symbol:type reloc sites')
    args = ap.parse_args(argv)
    n = insert(Path(args.object), Path(args.stamp), args.sites)
    print(f'reloc_insert: added {n} reloc(s) to {args.object}')
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
