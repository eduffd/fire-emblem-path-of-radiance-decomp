/* game/monster_80089490.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80089490; 26 instructions; 1 local label(s).
   claim: .text       start:0x80089490 end:0x800894F8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000A408(...);
extern unsigned char lbl_80289950[];

asm void fn_80089490(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80289950@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80289950@l
    lbz r0, 0x2b(r3)
    cmplwi r0, 0x7b
    beq L894E8
    lwz r5, 0x0(r3)
    addi r0, r4, 0x7c
    cmplw r5, r0
    beq L894E8
    addi r0, r4, 0x0
    cmplw r5, r0
    beq L894E8
    addi r0, r4, 0x58
    cmplw r5, r0
    beq L894E8
    addi r0, r4, 0x48
    cmplw r5, r0
    beq L894E8
    bl fn_8000A408
    L894E8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
