
extern void OperatorDelete(...);
extern void FindTableRecord(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800CA6C8(...);
extern void fn_800CA7F4(...);
extern void fn_800DFAE0(...);
extern void fn_800DF7A0(...);
extern void fn_800E45EC(...);

extern float lbl_80369E90;
extern float lbl_80369E94;

extern unsigned char lbl_802716A8[];
extern unsigned char lbl_8028DF20[];
extern unsigned char lbl_8028DF48[];

asm void fn_800DC020(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x74(r3)
    cmpwi r0, 0x1
    bne L800DC088
    lfs f2, 0x6c(r3)
    lfs f1, 0x70(r3)
    lfs f0, lbl_80369E94(r0)
    fadds f1, f2, f1
    stfs f1, 0x6c(r3)
    lfs f1, 0x6c(r3)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L800DC068
    stfs f0, 0x6c(r3)
    li r0, 0x0
    stw r0, 0x74(r3)
    L800DC068:
    lfs f1, 0x6c(r3)
    lfs f0, lbl_80369E90(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L800DC088
    stfs f0, 0x6c(r3)
    li r0, 0x0
    stw r0, 0x74(r3)
    L800DC088:
    lwz r4, 0x74(r3)
    cmpwi r4, 0x1
    ble L800DC09C
    subi r0, r4, 0x1
    stw r0, 0x74(r3)
    L800DC09C:
    lwz r12, 0x40(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_800DC0BC(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    stw r30, 0x68(r1)
    mr r30, r6
    stw r29, 0x64(r1)
    mr r29, r5
    bl fn_800DF7A0
    lis r4, lbl_8028DF20@ha
    addi r3, r31, 0x1c
    addi r0, r4, lbl_8028DF20@l
    li r4, 0x0
    stw r0, 0x40(r31)
    li r5, 0x0
    bl fn_800CA7F4
    li r0, -0x31
    lis r3, lbl_802716A8@ha
    stw r0, 0x28(r31)
    li r0, 0x0
    addi r4, r3, lbl_802716A8@l
    addi r3, r1, 0xc
    stb r0, 0x3c(r31)
    addi r5, r1, 0x8
    stw r30, 0x48(r31)
    bl ConstructString
    mr r4, r29
    addi r3, r1, 0x18
    addi r5, r1, 0xc
    bl FindTableRecord
    lwz r11, 0x18(r1)
    addi r3, r1, 0xc
    lwz r10, 0x1c(r1)
    li r4, -0x1
    lwz r9, 0x20(r1)
    lwz r8, 0x24(r1)
    lwz r7, 0x28(r1)
    lwz r6, 0x2c(r1)
    lwz r5, 0x30(r1)
    lwz r0, 0x34(r1)
    stw r11, 0x38(r1)
    stw r10, 0x3c(r1)
    stw r9, 0x40(r1)
    stw r8, 0x44(r1)
    stw r7, 0x48(r1)
    stw r6, 0x4c(r1)
    stw r5, 0x50(r1)
    stw r0, 0x54(r1)
    bl DestroyString
    lwz r5, 0x38(r1)
    li r0, 0x0
    lwz r4, 0x3c(r1)
    mr r3, r31
    stw r5, 0x60(r31)
    lfs f1, lbl_80369E94(r0)
    stw r4, 0x64(r31)
    lfs f0, lbl_80369E90(r0)
    stfs f1, 0x6c(r31)
    stfs f0, 0x70(r31)
    stw r0, 0x74(r31)
    stfs f0, 0x4c(r31)
    stfs f0, 0x54(r31)
    stfs f0, 0x50(r31)
    stfs f0, 0x58(r31)
    stfs f0, 0x68(r31)
    stw r0, 0x5c(r31)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
asm void fn_800DC1E4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r7, lbl_802716A8@ha
    stw r0, 0x44(r1)
    addi r7, r7, lbl_802716A8@l
    stw r31, 0x3c(r1)
    mr r31, r6
    stw r30, 0x38(r1)
    mr r30, r5
    addi r5, r1, 0xc
    stw r29, 0x34(r1)
    mr r29, r4
    addi r4, r7, 0x4
    stw r28, 0x30(r1)
    mr r28, r3
    addi r3, r1, 0x1c
    bl ConstructString
    lis r4, lbl_802716A8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802716A8@l
    addi r5, r1, 0x8
    addi r4, r4, 0xa
    bl ConstructString
    mr r3, r28
    mr r4, r29
    mr r6, r30
    addi r5, r1, 0x1c
    addi r7, r1, 0x10
    bl fn_800DFAE0
    addi r3, r1, 0x10
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x1c
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_8028DF20@ha
    li r4, -0x31
    addi r3, r3, lbl_8028DF20@l
    li r0, 0x0
    stw r3, 0x40(r28)
    mr r3, r28
    lfs f1, lbl_80369E94(r0)
    stw r4, 0x28(r28)
    lfs f0, lbl_80369E90(r0)
    stb r0, 0x3c(r28)
    stw r31, 0x48(r28)
    stw r0, 0x64(r28)
    stw r0, 0x60(r28)
    stfs f1, 0x6c(r28)
    stfs f0, 0x70(r28)
    stfs f0, 0x4c(r28)
    stfs f0, 0x54(r28)
    stfs f0, 0x50(r28)
    stfs f0, 0x58(r28)
    stfs f0, 0x68(r28)
    stw r0, 0x5c(r28)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_800DC2E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L800DC370
    lis r3, lbl_8028DF48@ha
    addic. r0, r30, 0xb8
    addi r0, r3, lbl_8028DF48@l
    stw r0, 0x40(r30)
    beq L800DC338
    addic. r0, r30, 0xb8
    beq L800DC338
    addic. r0, r30, 0xb8
    beq L800DC338
    lwz r3, 0xc0(r30)
    cmplwi r3, 0x0
    beq L800DC338
    bl OperatorDelete
    L800DC338:
    addic. r0, r30, 0xac
    beq L800DC354
    addic. r0, r30, 0xac
    beq L800DC354
    addi r3, r30, 0xac
    li r4, 0x0
    bl fn_800CA6C8
    L800DC354:
    mr r3, r30
    li r4, 0x0
    bl fn_800E45EC
    extsh. r0, r31
    ble L800DC370
    mr r3, r30
    bl OperatorDelete
    L800DC370:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
