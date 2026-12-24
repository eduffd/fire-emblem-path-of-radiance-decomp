
extern void HeapAlloc(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800D8E14(...);
extern void fn_800E5044(...);
extern void fn_80151D50(...);
extern void fn_80165C84(...);
extern void strlen(...);
extern unsigned char lbl_802711B0[];
extern unsigned char lbl_8028DE60[];
extern int lbl_803678B8;
extern float lbl_80369E34;

asm void fn_800DA608(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x74(r1)
    mulli r0, r3, 0xc
    addi r3, r1, 0xc
    stw r31, 0x6c(r1)
    li r6, -0x1
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    stw r4, 0x10(r1)
    lwz r30, lbl_803678B8(r0)
    stw r4, 0xc(r1)
    stw r4, 0x14(r1)
    stw r4, 0x10(r1)
    lwz r4, 0x6c(r30)
    add r4, r4, r0
    bl CopyStringRange
    li r29, 0x0
    li r3, 0xc8
    bl HeapAlloc
    mr. r31, r3
    beq LDA6F4
    lfs f0, lbl_80369E34(r0)
    lis r3, lbl_802711B0@ha
    addi r4, r3, lbl_802711B0@l
    addi r3, r1, 0x48
    stfs f0, 0x2c(r1)
    addi r4, r4, 0x17f
    addi r5, r1, 0x8
    stfs f0, 0x28(r1)
    lwz r8, 0x2c(r1)
    stfs f0, 0x24(r1)
    lwz r9, 0x28(r1)
    stfs f0, 0x44(r1)
    lwz r10, 0x24(r1)
    stfs f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stfs f0, 0x3c(r1)
    lwz r6, 0x40(r1)
    lwz r7, 0x3c(r1)
    stw r10, 0x18(r1)
    stw r9, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl ConstructString
    lwz r4, 0x4(r30)
    mr r3, r31
    addi r5, r1, 0x48
    addi r6, r1, 0xc
    addi r7, r1, 0x30
    addi r8, r1, 0x18
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r31, r3
    LDA6F4:
    lwz r3, 0x4(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq LDA720
    addi r3, r1, 0x48
    li r4, -0x1
    bl DestroyString
    LDA720:
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800DA748(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r0, 0xc(r1)
    lwz r31, lbl_803678B8(r0)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    lwz r0, 0x10(r31)
    cmplwi r0, 0x0
    beq LDA870
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x184
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r7, r3
    addi r6, r4, lbl_802711B0@l
    lwz r5, 0x70(r31)
    addi r3, r31, 0x70
    li r4, 0x0
    addi r6, r6, 0x184
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LDA870
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x189
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x189
    bl SetString
    addi r3, r1, 0x8
    addi r4, r31, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x18d
    bl fn_800C992C
    addi r3, r1, 0x8
    addi r4, r31, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_8028DE60@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_8028DE60@l
    lwzx r30, r3, r0
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800C992C
    addi r3, r1, 0x8
    bl GetStringData
    mr r4, r3
    lwz r3, 0x10(r31)
    bl fn_800E5044
    LDA870:
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800DA894(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r7, 0x0
    li r5, 0x0
    stw r0, 0x44(r1)
    mulli r0, r3, 0xc
    addi r3, r1, 0xc
    stw r31, 0x3c(r1)
    li r6, -0x1
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    stw r7, 0x10(r1)
    lwz r31, lbl_803678B8(r0)
    stw r7, 0x1c(r1)
    stw r7, 0xc(r1)
    stw r7, 0x14(r1)
    stw r7, 0x10(r1)
    stw r7, 0x18(r1)
    stw r7, 0x20(r1)
    stw r7, 0x1c(r1)
    lwz r4, 0x54(r31)
    add r4, r4, r0
    bl CopyStringRange
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x1b7
    addi r5, r5, 0x1c5
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1a4
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x18
    addi r4, r4, 0x1a4
    bl SetString
    addi r3, r1, 0x18
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x18
    addi r4, r4, 0x18d
    bl fn_800C992C
    li r28, 0x0
    li r3, 0x54
    bl HeapAlloc
    mr. r29, r3
    beq LDA9C8
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1c5
    bl ConstructString
    lwz r4, 0x4(r31)
    mr r3, r29
    addi r5, r1, 0x24
    addi r6, r1, 0x18
    li r28, 0x1
    bl fn_80165C84
    mr r29, r3
    LDA9C8:
    extsb. r0, r28
    beq LDA9DC
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    LDA9DC:
    lwz r3, 0x4(r31)
    mr r4, r29
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    lwz r3, lbl_803678B8(r0)
    mr r4, r30
    bl fn_800D8E14
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
