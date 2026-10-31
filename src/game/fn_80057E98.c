/* fn_80057E98.c - fn_80057E98 (.text 0x80057E98-0x80057EDC, 68B) carved from
   game/autoproc_80057E5C.s by the wave-20 lane w20-g80057e5c, claiming the 8B
   lbl_80369118 int-to-float dance-magic home .sdata2 0x80369118-0x80369120
   (row-599 TU-local law via the fn_80053F68.c / data_80368F00.c recipe): the
   two (float)int casts' compiler-emitted 4330000080000000 pool literal IS the
   pool home, so this TU owns it and game/data_80369098.c is trimmed to end at
   0x80369118 while the tail band 0x80369120-0x803693C8 moves out to
   game/data_80369120.c. The 44 reader sites in the 9 registered .s TUs
   repoint to lbl_80369110@sda21+8 (instruction words unchanged, same sda2
   displacement); the 2 unregistered readers (autoproc_80057F04,
   autoproc_8005926C) keep dtk's auto-named lbl_80369118 relocs, resolved by
   the zero-size global lbl_80369118 label at the end of
   game/data_80369098.s. Plainest spelling: two int->float field stores;
   mwcc expands each to the xoris/lfd/fsubs dance on its own pool literal. */

void fn_80057E98(void* arg0, int arg1, int arg2) {
    *(float*)((char*)arg0 + 0x38) = arg1;
    *(float*)((char*)arg0 + 0x3c) = arg2;
}
