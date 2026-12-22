extern void fn_801866D4(...);
extern void fn_8018680C(...);
extern void fn_8000A358(...);
extern void fn_8000C158(...);
extern void fn_8000CA34(...);
extern void fn_80059224(...);
extern void fn_8005EA70(...);
extern void fn_80182990(...);
extern unsigned char jumptable_802909D0;
extern unsigned char lbl_802905A0;
extern unsigned char lbl_803687B0;
extern unsigned char lbl_803687B8;
extern unsigned char lbl_803687C8;
extern unsigned char lbl_803687E0;

asm void fn_801866D4(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    lhz r0, 0x52(r3)
    clrlwi. r0, r0, 28
    beq L_801867F0
    lbz r0, 0x5a(r3)
    lwz r31, 0x30(r3)
    cmplwi r0, 0xa
    bgt L_80186760
    lis r3, jumptable_802909D0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802909D0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L_80186764
    li r0, 0x2d
    b L_80186764
    li r0, 0x5a
    b L_80186764
    li r0, 0x87
    b L_80186764
    li r0, 0xb4
    b L_80186764
    li r0, 0xe1
    b L_80186764
    li r0, 0x10e
    b L_80186764
    li r0, 0x13b
    b L_80186764
    L_80186760:
    li r0, 0x0
    L_80186764:
    extsh r3, r0
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x40(r1)
    lis r3, lbl_802905A0@ha
    lfd f1, lbl_803687B0(r0)
    stw r4, 0x44(r1)
    lis r4, fn_80182990@ha
    addi r3, r3, lbl_802905A0@l
    addi r5, r1, 0x8
    lfd f0, 0x40(r1)
    addi r4, r4, fn_80182990@l
    stw r31, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000A358
    lha r3, 0x15c(r31)
    lis r0, 0x4330
    stw r0, 0x48(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_803687B0(r0)
    stw r0, 0x4c(r1)
    lfs f0, lbl_803687B8(r0)
    lfd f1, 0x48(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L_801867F0
    lis r3, lbl_802905A0@ha
    li r4, 0x0
    addi r3, r3, lbl_802905A0@l
    bl fn_8000CA34
    stw r31, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L_801867F0:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8018680C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f0, lbl_803687C8(r0)
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lfs f1, 0x3c(r3)
    fadds f0, f1, f0
    stfs f0, 0x3c(r3)
    lfs f0, 0x3c(r3)
    lfs f1, 0x38(r3)
    fcmpo cr0, f0, f1
    cror eq, gt, eq
    bne L_80186850
    stfs f1, 0x3c(r30)
    bl fn_8000C158
    L_80186850:
    lbz r4, 0x50(r30)
    lis r3, 0x4330
    lbz r0, 0x51(r30)
    stw r4, 0xc(r1)
    lwz r4, 0x30(r30)
    stw r3, 0x8(r1)
    lfd f2, lbl_803687E0(r0)
    addi r31, r4, 0x1c
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f3, 0x38(r30)
    stw r3, 0x10(r1)
    lfs f4, 0x3c(r30)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80059224
    fctiwz f0, f1
    mr r3, r31
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r4, r0, 24
    bl fn_8005EA70
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
