#!/usr/bin/env python3
"""Raise an ELF32 object section's sh_addralign without changing its bytes.

mwcc caps code alignment at -func_align 8, so a C TU cannot reproduce the
16-byte .text alignment that makes mwld emit the DOL's 12-byte pad before
MetroTRK/targsupp.c at 0x8022A4E0. This post-compile step sets the section
header alignment in place.

usage: section_align.py <object.o> <stamp> <section> <align>
"""
import os
import struct
import sys
from pathlib import Path

from tools.fe9 import cli

EHDR = struct.Struct('>16sHHIIIIIHHHHHH')
SHDR = struct.Struct('>10I')


def _cstr(blob, idx):
    end = blob.index(b'\0', idx)
    return blob[idx:end].decode('ascii')


def set_align(object_path: Path, stamp_path: Path, section: str, align: int) -> bool:
    orig_stat = object_path.stat()
    b = bytearray(object_path.read_bytes())
    eh = EHDR.unpack_from(b, 0)
    e_shoff = eh[6]
    e_shentsize, e_shnum, e_shstrndx = eh[11], eh[12], eh[13]
    shs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        shs.append((off, SHDR.unpack_from(b, off)))
    shstr_vals = shs[e_shstrndx][1]
    shstr_off, shstr_size = shstr_vals[4], shstr_vals[5]
    names_b = b[shstr_off:shstr_off + shstr_size]
    target = None
    for off, vals in shs:
        if _cstr(names_b, vals[0]) == section:
            target = (off, vals)
            break
    if target is None:
        raise SystemExit(f'refused: section {section!r} is not in {object_path}')
    if align <= 0 or align & (align - 1):
        raise SystemExit(f'refused: alignment {align} is not a power of two')
    off, vals = target
    if vals[8] == align:
        changed = False
    else:
        vals = list(vals)
        vals[8] = align
        SHDR.pack_into(b, off, *vals)
        changed = True
    if changed:
        object_path.write_bytes(bytes(b))
        os.utime(object_path, ns=(orig_stat.st_atime_ns,
                                  orig_stat.st_mtime_ns))
    stamp_path.write_bytes(b'ok\n')
    return changed


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser(
        'section_align',
        'Raise an ELF32 object section sh_addralign without changing its bytes.')
    ap.add_argument('object', help='MWCC ELF32 object to patch in place')
    ap.add_argument('stamp', help='build stamp written after the patch')
    ap.add_argument('section', help='ELF section name to align')
    ap.add_argument('align', type=int, help='power-of-two section alignment')
    args = ap.parse_args(argv)
    changed = set_align(Path(args.object), Path(args.stamp),
                        args.section, args.align)
    state = 'set' if changed else 'already'
    print(f'section_align: {args.section} align {args.align} {state} on {args.object}')
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
