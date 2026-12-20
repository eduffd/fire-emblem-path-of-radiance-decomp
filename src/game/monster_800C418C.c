/* game/monster_800C418C.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800C418C; 45 instructions; 6 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800056CC(...);
extern unsigned char lbl_802700D8[];
extern int lbl_80367870;

asm void fn_800C418C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802700D8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_802700D8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, lbl_80367870(r0)
    lwz r28, 0x18(r4)
    mr r29, r28
    b LC4218
    LC41C0:
    mr r30, r28
    b LC420C
    LC41C8:
    cmplw r29, r30
    beq LC4208
    lwz r0, 0x10(r29)
    add r0, r29, r0
    cmplw r30, r0
    bne LC41EC
    mr r3, r31
    crxor 6, 6, 6
    bl fn_800056CC
    LC41EC:
    lwz r0, 0x10(r30)
    add r0, r30, r0
    cmplw r29, r0
    bne LC4208
    addi r3, r31, 0xc
    crxor 6, 6, 6
    bl fn_800056CC
    LC4208:
    lwz r30, 0xc(r30)
    LC420C:
    cmplwi r30, 0x0
    bne LC41C8
    lwz r29, 0xc(r29)
    LC4218:
    cmplwi r29, 0x0
    bne LC41C0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
