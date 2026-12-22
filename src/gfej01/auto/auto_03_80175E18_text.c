extern void fn_80175E18(...);
extern void fn_80175F6C(...);
extern void fn_801760F0(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_800A6E2C(...);
extern void fn_800C1D94(...);
extern void fn_80158F4C(...);
extern unsigned char lbl_802717A8;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_80368628;
extern unsigned char lbl_80368634;
extern unsigned char lbl_80368648;

asm void fn_80175E18(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_80368648(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r0, 0x40(r29)
    cmplwi r0, 0x0
    bne L_80175EA0
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    addi r31, r3, 0x5b6
    b L_80175ECC
    L_80175EA0:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L_80175EB8
    lwz r3, 0x188(r3)
    bl fn_800A6E2C
    b L_80175EC8
    L_80175EB8:
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    addi r3, r3, 0x54a
    bl fn_8000D8EC
    L_80175EC8:
    mr r31, r3
    L_80175ECC:
    lha r5, 0x12(r29)
    mr r3, r31
    lha r0, 0x16(r29)
    li r4, -0x1
    lfs f1, lbl_80368634(r0)
    subf r0, r5, r0
    extsh r30, r0
    bl fn_80010354
    subf r0, r3, r30
    lfs f1, lbl_80368634(r0)
    srawi r0, r0, 1
    li r3, -0x1
    extsh r30, r0
    bl fn_8000FA98
    subfic r0, r3, 0x16
    lis r5, 0x4330
    srawi r3, r0, 1
    xoris r0, r30, 0x8000
    extsh r3, r3
    stw r0, 0xc(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80368628(r0)
    stw r5, 0x8(r1)
    mr r4, r31
    li r3, 0x1
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80175F6C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_80368648(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_802717A8@ha
    lha r30, 0x3c(r31)
    addi r3, r3, lbl_802717A8@l
    lha r31, 0x3e(r31)
    addi r3, r3, 0x5d5
    bl fn_8000D8EC
    extsh r4, r30
    lis r5, 0x4330
    xoris r4, r4, 0x8000
    extsh r0, r31
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_80368628(r0)
    stw r5, 0x8(r1)
    li r3, 0xf
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1D94
    extsh r30, r30
    lis r7, 0x4330
    addi r4, r30, 0x40
    extsh r0, r31
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    lis r4, lbl_802717A8@ha
    lfd f2, lbl_80368628(r0)
    stw r7, 0x18(r1)
    addi r4, r4, lbl_802717A8@l
    li r3, 0x1
    li r6, 0xc8
    lfd f0, 0x18(r1)
    addi r4, r4, 0x5ea
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    addi r3, r3, 0x5fb
    bl fn_8000D8EC
    addi r4, r30, 0xa0
    lis r5, 0x4330
    xoris r4, r4, 0x8000
    extsh r0, r31
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_80368628(r0)
    stw r5, 0x28(r1)
    li r3, 0xf
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801760F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80158F4C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
