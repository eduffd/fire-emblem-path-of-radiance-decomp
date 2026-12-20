/* game/monster_800DBB74.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800DBB90, fn_800DBBAC; 14 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern float lbl_80369E70;

asm void fn_800DBB90(...) {
    nofralloc
    lfs f2, 0x50(r4)
    lfs f1, 0x48(r4)
    lfs f0, lbl_80369E70(r0)
    stfs f1, 0x0(r3)
    stfs f0, 0x4(r3)
    stfs f2, 0x8(r3)
    blr
}

asm void fn_800DBBAC(...) {
    nofralloc
    lfs f2, 0x50(r4)
    lfs f1, 0x48(r4)
    lfs f0, lbl_80369E70(r0)
    stfs f1, 0x0(r3)
    stfs f0, 0x4(r3)
    stfs f2, 0x8(r3)
    blr
}
