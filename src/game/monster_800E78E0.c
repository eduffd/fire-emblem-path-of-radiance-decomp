
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void DestroyString(...);
extern void fn_800DF5E0(...);
extern void fn_800DF60C(...);
extern void fn_800DF638(...);
extern void fn_800DF6DC(...);
extern void fn_800DFFF4(...);
extern void fn_800E0140(...);
extern void fn_800E01C8(...);
extern void fn_800E9044(...);
extern void fn_800E9050(...);
extern void fn_801CAF94(...);
extern unsigned char lbl_80272230[];

asm void fn_800E78E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x1f4
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    stw r0, 0x28(r3)
    lwz r3, 0x4(r3)
    subi r31, r3, 0x1
    b L800E7950
    L800E790C:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lwz r0, 0x28(r30)
    stw r0, 0x44(r3)
    lwz r12, 0x40(r3)
    lwz r4, 0x24(r30)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x28(r30)
    subi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, 0x28(r30)
    L800E7950:
    cmpwi r31, 0x0
    bge L800E790C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800E7970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    b L800E79B0
    L800E7990:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_800DF5E0
    addi r31, r31, 0x1
    L800E79B0:
    lwz r0, 0x4(r30)
    cmpw r31, r0
    blt L800E7990
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800E79D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    b L800E7A14
    L800E79F4:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_800DF60C
    addi r31, r31, 0x1
    L800E7A14:
    lwz r0, 0x4(r30)
    cmpw r31, r0
    blt L800E79F4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800E7A38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    stb r0, 0x2c(r3)
    b L800E7A8C
    L800E7A68:
    mr r3, r29
    mr r4, r31
    lwz r12, 0x10(r29)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    mr r4, r30
    bl fn_800DF638
    addi r31, r31, 0x1
    L800E7A8C:
    lwz r0, 0x4(r29)
    cmpw r31, r0
    blt L800E7A68
    mr r3, r29
    lwz r12, 0x10(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r29)
    addi r0, r3, 0x1
    stw r0, 0x44(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800E7AD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r4
    bl GetStringData
    lwz r12, 0x10(r28)
    lis r4, lbl_80272230@ha
    addi r4, r4, lbl_80272230@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r28
    addi r4, r4, 0x1d
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L800E7B5C
    lbz r0, 0x3d(r28)
    cmplwi r0, 0x0
    beq L800E7B5C
    mr r4, r29
    mr r5, r30
    mr r6, r31
    li r7, 0x0
    bl fn_801CAF94
    li r3, 0x1
    b L800E7B60
    L800E7B5C:
    li r3, 0x0
    L800E7B60:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800E7B80(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r27, r3
    mr r26, r4
    addi r3, r1, 0x14
    bl fn_800E01C8
    mr r3, r27
    lis r4, lbl_80272230@ha
    lwz r12, 0x10(r27)
    addi r5, r4, lbl_80272230@l
    addi r4, r1, 0x14
    li r6, 0x0
    lwz r12, 0x30(r12)
    addi r5, r5, 0x16
    mtctr r12
    bctrl
    lwz r29, 0x0(r26)
    mr r31, r3
    li r27, 0x0
    b L800E7C54
    L800E7BD8:
    mr r4, r27
    addi r3, r1, 0x14
    bl fn_800DFFF4
    mr r0, r3
    addi r3, r1, 0x8
    mr r28, r0
    mr r4, r28
    bl fn_800DF6DC
    lwz r5, 0x8(r1)
    li r30, 0x0
    cmplw r5, r29
    bne L800E7C28
    lwz r6, 0x8(r26)
    mr r7, r29
    addi r3, r1, 0x8
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L800E7C28
    li r30, 0x1
    L800E7C28:
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    clrlwi. r0, r30, 24
    beq L800E7C48
    mr r3, r28
    bl fn_800E9050
    b L800E7C50
    L800E7C48:
    mr r3, r28
    bl fn_800E9044
    L800E7C50:
    addi r27, r27, 0x1
    L800E7C54:
    cmpw r27, r31
    blt L800E7BD8
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800E0140
    lmw r26, 0x28(r1)
    li r3, 0x1
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
