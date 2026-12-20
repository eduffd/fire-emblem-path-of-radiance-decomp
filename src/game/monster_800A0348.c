/* game/monster_800A0348.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A0348; 10 instructions; 1 local label(s).
   claim: .text       start:0x800A0348 end:0x800A0370
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern char lbl_80367705;

asm void fn_800A0348(...) {
    nofralloc
    lbz r3, lbl_80367705(r0)
    li r0, 0x2
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_80367705(r0)
    beq LA0364
    li r0, 0x0
    LA0364:
    stb r0, 0x39(r5)
    li r3, 0x0
    blr
}
