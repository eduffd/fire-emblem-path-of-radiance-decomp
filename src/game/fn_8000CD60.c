/* game/fn_8000CD60.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8000CD60; 8 instructions; 0 local label(s).
   claim: .text       start:0x8000CD60 end:0x8000CD80
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern int lbl_80367158;

asm void fn_8000CD60(...) {
    nofralloc
    lwz r0, lbl_80367158(r0)
    slwi r3, r0, 2
    addi r3, r3, 0x2
    addi r0, r3, 0x1
    mullw r3, r3, r0
    srwi r3, r3, 2
    stw r3, lbl_80367158(r0)
    blr
}
