extern void fn_801193D4(...);
extern void fn_80173EF0(...);
extern void fn_801DFFDC(...);
extern unsigned char lbl_8026DF90;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80367C20;

asm void fn_801193D4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L_801194FC
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    extsh r5, r3
    lwz r3, 0x3c(r31)
    lis r0, 0x4330
    add r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_80367C20(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x60(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lha r4, 0x32(r30)
    extsh r5, r3
    lis r0, 0x4330
    lis r3, lbl_8032E788@ha
    add r4, r5, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    addi r3, r3, lbl_8032E788@l
    stw r0, 0x14(r1)
    lbz r0, 0x10(r3)
    lfd f1, lbl_80367C20(r0)
    lfd f0, 0x10(r1)
    cmplwi r0, 0x1f
    fsubs f30, f0, f1
    ble L_801194B8
    lis r3, lbl_8026DF90@ha
    fmr f1, f31
    addi r3, r3, lbl_8026DF90@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x35c
    bl fn_80173EF0
    b L_801194F4
    L_801194B8:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801194F4
    lis r3, lbl_8032FFF0@ha
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFFDC
    clrlwi. r0, r3, 24
    bne L_801194F4
    lis r3, lbl_8026DF90@ha
    fmr f1, f31
    addi r3, r3, lbl_8026DF90@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x371
    bl fn_80173EF0
    L_801194F4:
    li r3, 0x0
    b L_80119510
    L_801194FC:
    lis r3, lbl_802ED5C8@ha
    li r0, 0x87
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    L_80119510:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
