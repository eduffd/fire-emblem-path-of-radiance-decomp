/* game/render_80011010.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800110B8; 81 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8006EEFC(...);
extern void fn_800C42D8(...);
extern void fn_80105284(...);
extern void fn_801053CC(...);
extern unsigned char lbl_80267DC8[];
extern unsigned char lbl_802AEE20[];
extern int lbl_80367160;
extern int lbl_80367168;

asm void fn_800110B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x10
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800C42D8
    mr. r0, r3
    beq L110E0
    bl fn_801053CC
    mr r0, r3
    L110E0:
    lis r3, lbl_802AEE20@ha
    lis r4, lbl_80267DC8@ha
    addi r5, r3, lbl_802AEE20@l
    stw r0, 0x4(r5)
    mr r3, r0
    addi r4, r4, lbl_80267DC8@l
    li r5, 0x0
    bl fn_80105284
    li r3, 0x10
    bl fn_800C42D8
    mr. r0, r3
    beq L11118
    bl fn_801053CC
    mr r0, r3
    L11118:
    lis r3, lbl_802AEE20@ha
    lis r4, lbl_80267DC8@ha
    addi r5, r3, lbl_802AEE20@l
    mr r3, r0
    addi r4, r4, lbl_80267DC8@l
    stw r0, 0x8(r5)
    addi r4, r4, 0x12
    li r5, 0x0
    bl fn_80105284
    li r3, 0x10
    bl fn_800C42D8
    mr. r0, r3
    beq L11154
    bl fn_801053CC
    mr r0, r3
    L11154:
    lis r3, lbl_802AEE20@ha
    lis r4, lbl_80267DC8@ha
    addi r5, r3, lbl_802AEE20@l
    mr r3, r0
    addi r4, r4, lbl_80267DC8@l
    stw r0, 0xc(r5)
    addi r4, r4, 0x21
    li r5, 0x0
    bl fn_80105284
    li r3, 0x10
    bl fn_800C42D8
    mr. r0, r3
    beq L11190
    bl fn_801053CC
    mr r0, r3
    L11190:
    lis r3, lbl_802AEE20@ha
    lis r4, lbl_80267DC8@ha
    addi r5, r3, lbl_802AEE20@l
    mr r3, r0
    addi r4, r4, lbl_80267DC8@l
    stw r0, 0x10(r5)
    addi r4, r4, 0x33
    li r5, 0x0
    bl fn_80105284
    la r31, lbl_80367160
    lwz r0, 0x4(r31)
    stw r31, lbl_80367168(r0)
    cmplwi r0, 0x0
    bne L111E8
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    mr r4, r3
    addi r3, r31, 0x4
    bl fn_8006EEFC
    L111E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
