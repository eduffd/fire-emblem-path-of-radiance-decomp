/* game/monster_801EBFA4_a3.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801EC6D4; 30 instructions; 0 local label(s).
   claim: .text       start:0x801EC6D4 end:0x801EC74C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80176888(...);
extern unsigned char lbl_8027EE08[];
extern double lbl_8036B798;

asm void fn_801EC6D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x4330
    lis r3, lbl_8027EE08@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027EE08@l
    lfd f2, lbl_8036B798(r0)
    addi r3, r3, 0x30a
    lha r9, 0x30(r4)
    lha r8, 0x30(r5)
    lha r0, 0x32(r5)
    lha r6, 0x32(r4)
    add r5, r9, r8
    xoris r5, r5, 0x8000
    stw r7, 0x8(r1)
    add r0, r6, r0
    stw r5, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80176888
    lwz r0, 0x24(r1)
    li r3, 0x10
    mtlr r0
    addi r1, r1, 0x20
    blr
}
