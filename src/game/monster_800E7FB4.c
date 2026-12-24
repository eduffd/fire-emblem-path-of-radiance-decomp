
extern void FindTableRecord(...);
extern void fn_800C8F48(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DC010(...);
extern void fn_800DC018(...);
extern void fn_800DF6DC(...);
extern void fn_800DF700(...);
extern void fn_800DFFB8(...);
extern void strlen(...);
extern unsigned char lbl_80272230[];

asm void fn_800E81A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr. r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    beq L800E82BC
    addi r3, r1, 0x14
    bl fn_800DF700
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0x6
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x14(r1)
    addi r3, r1, 0x14
    li r4, 0x0
    addi r6, r6, 0x6
    bl CompareStringRange
    mr r31, r3
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    cmpwi r31, 0x0
    bne L800E82B0
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800DF6DC
    addi r3, r1, 0x8
    bl GetStringData
    lwz r12, 0x10(r29)
    lis r4, lbl_80272230@ha
    addi r4, r4, lbl_80272230@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r29
    addi r4, r4, 0x6
    mtctr r12
    bctrl
    mr r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    cmplwi r31, 0x0
    bne L800E8268
    b L800E828C
    L800E8268:
    cmplwi r30, 0x0
    beq L800E82BC
    mr r3, r30
    li r4, 0x1
    lwz r12, 0x40(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    b L800E82BC
    L800E828C:
    mr r3, r30
    bl fn_800DC018
    cmpwi r3, -0x1
    bne L800E82B0
    lwz r4, 0x20(r29)
    mr r3, r30
    addi r0, r4, 0x1
    stw r0, 0x20(r29)
    bl fn_800DC010
    L800E82B0:
    mr r3, r29
    mr r4, r30
    bl fn_800DFFB8
    L800E82BC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E82D8(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    li r5, 0x0
    li r6, -0x1
    stw r0, 0x104(r1)
    stw r31, 0xfc(r1)
    li r31, 0x0
    stw r30, 0xf8(r1)
    mr r30, r3
    addi r3, r30, 0x14
    stw r29, 0xf4(r1)
    mr r29, r4
    bl CopyStringRange
    lis r4, lbl_80272230@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_80272230@l
    addi r5, r1, 0x14
    addi r4, r4, 0xae
    bl ConstructString
    mr r4, r29
    addi r3, r1, 0x88
    addi r5, r1, 0x3c
    bl fn_800C91EC
    addi r3, r1, 0x3c
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80272230@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_80272230@l
    addi r5, r1, 0x8
    bl ConstructString
    addi r3, r1, 0x48
    addi r4, r1, 0x88
    addi r5, r1, 0x24
    bl FindTableRecord
    addi r4, r1, 0x48
    addi r3, r1, 0x18
    addi r5, r1, 0xc
    bl ConstructString
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0xa0
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x18(r1)
    addi r3, r1, 0x18
    li r4, 0x0
    addi r6, r6, 0xa0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L800E8400
    lis r4, lbl_80272230@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_80272230@l
    addi r5, r1, 0x10
    addi r4, r4, 0xa5
    bl ConstructString
    addi r3, r1, 0x68
    addi r4, r1, 0x88
    addi r5, r1, 0x30
    bl FindTableRecord
    lwz r0, 0x68(r1)
    addi r3, r1, 0x30
    li r4, -0x1
    stw r0, 0x40(r30)
    bl DestroyString
    addi r3, r1, 0x88
    bl fn_800C8F48
    b L800E8408
    L800E8400:
    lis r0, 0x10
    stw r0, 0x40(r30)
    L800E8408:
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    L800E8414:
    mr r3, r30
    addi r4, r1, 0x88
    lwz r12, 0x10(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq L800E844C
    lwz r12, 0x10(r30)
    mr r3, r30
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r31, r31, 0x1
    L800E844C:
    addi r3, r1, 0x88
    bl fn_800C8F48
    clrlwi. r0, r3, 24
    bne L800E8414
    addi r3, r1, 0x88
    li r4, -0x1
    bl fn_800C9120
    lwz r0, 0x104(r1)
    mr r3, r31
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    lwz r29, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}