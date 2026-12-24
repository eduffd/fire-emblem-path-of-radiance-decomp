
extern void HeapAlloc(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DC1E4(...);
extern void fn_800E01C8(...);
extern void strlen(...);

extern unsigned char lbl_80272230[];
extern unsigned char lbl_8028E200[];

asm void fn_800E8504(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    mr r29, r4
    stw r28, 0x20(r1)
    bl fn_800E01C8
    lis r4, lbl_8028E200@ha
    lis r3, lbl_80272230@ha
    addi r4, r4, lbl_8028E200@l
    li r0, 0x0
    stw r4, 0x10(r30)
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0xb3
    stw r0, 0x14(r30)
    stw r0, 0x18(r30)
    stw r0, 0x1c(r30)
    stw r0, 0x18(r30)
    stw r0, 0x30(r30)
    stw r0, 0x34(r30)
    stw r0, 0x38(r30)
    stw r0, 0x34(r30)
    stw r0, 0x20(r30)
    stw r29, 0x24(r30)
    stw r0, 0x44(r30)
    bl strlen
    lis r4, lbl_80272230@ha
    mr r5, r3
    addi r4, r4, lbl_80272230@l
    addi r3, r30, 0x30
    addi r4, r4, 0xb3
    bl SetString
    li r0, 0x1
    li r28, 0x0
    stb r0, 0x3c(r30)
    li r3, 0x78
    stb r0, 0x3d(r30)
    bl HeapAlloc
    mr. r29, r3
    beq LE85E8
    lis r4, lbl_80272230@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80272230@l
    addi r5, r1, 0x8
    addi r4, r4, 0xb4
    bl ConstructString
    mr r3, r29
    mr r4, r30
    addi r5, r1, 0xc
    li r28, 0x1
    li r6, 0x0
    bl fn_800DC1E4
    mr r29, r3
    LE85E8:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x10(r30)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r28
    beq LE8614
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    LE8614:
    lis r3, lbl_80272230@ha
    addi r3, r3, lbl_80272230@l
    addi r3, r3, 0xb3
    bl strlen
    lis r4, lbl_80272230@ha
    mr r7, r3
    addi r6, r4, lbl_80272230@l
    lwz r5, 0x0(r31)
    mr r3, r31
    li r4, 0x0
    addi r6, r6, 0xb3
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LE8678
    mr r3, r30
    mr r4, r31
    lwz r12, 0x10(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x10(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LE8678:
    li r0, 0x0
    mr r3, r30
    stb r0, 0x2c(r30)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}