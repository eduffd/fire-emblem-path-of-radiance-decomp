/* game/monster_800A03F0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A03F0; 10 instructions; 1 local label(s).
   claim: .text       start:0x800A03F0 end:0x800A0418
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern char lbl_80367703;

asm void fn_800A03F0(...) {
    nofralloc
    lbz r3, lbl_80367703(r0)
    li r0, 0x2
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_80367703(r0)
    beq LA040C
    li r0, 0x0
    LA040C:
    stb r0, 0x39(r5)
    li r3, 0x0
    blr
}
