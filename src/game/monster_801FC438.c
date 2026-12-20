/* game/monster_801FC438.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801FC43C; 47 instructions; 6 local label(s).
   claim: .text       start:0x801FC43C end:0x801FC4F8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_801FC518(...);
extern char lbl_80366F08;
extern char lbl_80366F09;

asm void fn_801FC43C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r5
    addi r9, r4, 0x4
    stw r0, 0x14(r1)
    li r8, 0x0
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r3, 0x0(r5)
    li r5, 0x1
    lwz r10, 0x4(r4)
    b LFC49C
    LFC470:
    lhz r0, 0xc(r10)
    mr r9, r10
    cmplw r3, r0
    bge LFC48C
    lwz r10, 0x0(r10)
    li r5, 0x1
    b LFC49C
    LFC48C:
    mr r8, r10
    lwz r10, 0x4(r10)
    li r5, 0x0
    li r6, 0x0
    LFC49C:
    cmplwi r10, 0x0
    bne LFC470
    cmplwi r8, 0x0
    beq LFC4BC
    lhz r3, 0xc(r8)
    lhz r0, 0x0(r7)
    cmplw r3, r0
    bge LFC4D8
    LFC4BC:
    mr r3, r4
    mr r4, r9
    bl fn_801FC518
    stw r3, 0x0(r31)
    lbz r0, lbl_80366F08(r0)
    stb r0, 0x4(r31)
    b LFC4E4
    LFC4D8:
    stw r8, 0x0(r31)
    lbz r0, lbl_80366F09(r0)
    stb r0, 0x4(r31)
    LFC4E4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
