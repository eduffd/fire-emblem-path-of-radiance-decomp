/* game/monster_800A039C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800A039C; 10 instructions; 1 local label(s).
   claim: .text       start:0x800A039C end:0x800A03C4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern char lbl_80367704;

asm void fn_800A039C(...) {
    nofralloc
    lbz r3, lbl_80367704(r0)
    li r0, 0x2
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_80367704(r0)
    beq LA03B8
    li r0, 0x0
    LA03B8:
    stb r0, 0x39(r5)
    li r3, 0x0
    blr
}
