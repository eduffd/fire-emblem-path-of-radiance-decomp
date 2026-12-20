/* game/monster_800E7DF8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800E7EA0; 48 instructions; 4 local label(s).
   claim: .text       start:0x800E7EA0 end:0x800E7F60
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800DFFF4(...);
extern void fn_800E0140(...);
extern void fn_800E01C8(...);
extern void fn_800E903C(...);
extern unsigned char lbl_80272230[];

asm void fn_800E7EA0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r1, 0x8
    bl fn_800E01C8
    mr r3, r29
    lis r4, lbl_80272230@ha
    lwz r12, 0x10(r29)
    addi r5, r4, lbl_80272230@l
    addi r4, r1, 0x8
    li r6, 0x0
    lwz r12, 0x30(r12)
    addi r5, r5, 0x16
    mtctr r12
    bctrl
    mr r31, r3
    li r29, 0x0
    b LE7F2C
    LE7EF8:
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_800DFFF4
    mr r30, r3
    bl fn_800E903C
    clrlwi. r0, r3, 24
    beq LE7F28
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800E0140
    mr r3, r30
    b LE7F44
    LE7F28:
    addi r29, r29, 0x1
    LE7F2C:
    cmpw r29, r31
    blt LE7EF8
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800E0140
    li r3, 0x0
    LE7F44:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
