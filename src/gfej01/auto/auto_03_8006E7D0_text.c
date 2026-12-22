extern void fn_8006E7D0(...);
extern void fn_8006E928(...);
extern void fn_8006E994(...);
extern void fn_8006EA74(...);
extern void fn_8006EC78(...);
extern void fn_8006EE68(...);
extern void fn_8006EED4(...);
extern void fn_8006F030(...);
extern void fn_8006F04C(...);
extern void fn_8006F214(...);
extern void fn_80007124(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B50(...);
extern void fn_80009B5C(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000B8D8(...);
extern void fn_8000FA98(...);
extern void fn_8000FC04(...);
extern void fn_80010354(...);
extern void fn_800232D8(...);
extern void fn_80023790(...);
extern void fn_80089480(...);
extern void fn_80089694(...);
extern void fn_800C21AC(...);
extern void fn_800C21EC(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8030FDA8;
extern unsigned char lbl_8030FDCC;
extern unsigned char lbl_803647E8;
extern unsigned char lbl_803647E9;
extern unsigned char lbl_80364D50;
extern unsigned char lbl_80364D58;
extern unsigned char lbl_80366CD8;
extern unsigned char lbl_80366CE0;
extern unsigned char lbl_80366CF0;
extern unsigned char lbl_80366CF4;
extern unsigned char lbl_80366CF8;
extern unsigned char lbl_80366CFC;
extern unsigned char lbl_80366D00;
extern void strlen(...);

asm void fn_8006E7D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    sth r0, 0xc(r3)
    lwz r12, 0x4(r3)
    lbz r29, 0x60(r4)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsb r0, r29
    li r28, 0x0
    mullw r0, r0, r3
    extsh r29, r0
    b L_8006E85C
    L_8006E818:
    addi r0, r28, 0x40
    lbzx r3, r31, r0
    bl fn_8000B8D8
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    li r4, -0x1
    bl fn_80010354
    lha r0, 0xc(r30)
    extsh r3, r3
    cmpw r3, r0
    blt L_8006E858
    sth r3, 0xc(r30)
    L_8006E858:
    addi r28, r28, 0x1
    L_8006E85C:
    lbz r0, 0x60(r31)
    extsb r0, r0
    cmpw r28, r0
    blt L_8006E818
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lha r0, 0xc(r30)
    extsh r4, r3
    mr r3, r30
    subf r0, r0, r4
    srawi r0, r0, 1
    sth r0, 0xe(r30)
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    li r28, 0x0
    subf r0, r29, r0
    srawi r0, r0, 1
    sth r0, 0x10(r30)
    lha r27, 0xe(r30)
    lha r26, 0x10(r30)
    b L_8006E904
    L_8006E8C8:
    addi r29, r28, 0x40
    lbzx r3, r31, r29
    bl fn_8000B8D8
    sth r27, 0x30(r3)
    lbzx r3, r31, r29
    bl fn_8000B8D8
    sth r26, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    addi r28, r28, 0x1
    bctrl
    extsh r0, r3
    add r26, r26, r0
    L_8006E904:
    lbz r0, 0x60(r31)
    extsb r0, r0
    cmpw r28, r0
    blt L_8006E8C8
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006E928(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, -0x1
    stb r0, lbl_803647E8(r0)
    beq L_8006E950
    lis r7, lbl_8030FDCC@ha
    addi r7, r7, lbl_8030FDCC@l
    stw r4, 0xc(r7)
    L_8006E950:
    cmplwi r5, 0x0
    beq L_8006E960
    la r4, lbl_80364D50
    stw r5, 0x4(r4)
    L_8006E960:
    cmplwi r6, 0x0
    beq L_8006E970
    la r4, lbl_80364D58
    stw r6, 0x4(r4)
    L_8006E970:
    lis r5, lbl_8030FDCC@ha
    mr r4, r3
    addi r3, r5, lbl_8030FDCC@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E994(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    bl fn_8000A228
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    fmr f3, f1
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80366CE0(r0)
    stw r4, 0xc(r1)
    lfs f4, lbl_80366CD8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009D44
    mr r3, r31
    bl fn_800232D8
    lfs f0, lbl_80366CF0(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl fn_80009B5C
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L_8006EA44
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_8006EA44
    li r3, 0x1
    L_8006EA44:
    clrlwi. r0, r3, 24
    li r3, 0x58
    beq L_8006EA54
    li r3, 0x80
    L_8006EA54:
    clrlwi r3, r3, 24
    bl fn_80009B50
    bl fn_8000A218
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006EA74(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    lwz r12, 0x4(r3)
    mr r28, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_80089480
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl strlen
    addi r3, r3, 0x1
    bl fn_800C21EC
    mr r0, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    mr r31, r0
    mr r27, r31
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r31
    bl fn_8022EB38
    lha r3, 0x10(r28)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r30, 0x0
    xoris r0, r3, 0x8000
    lfd f1, lbl_80366CE0(r0)
    stw r0, 0xc(r1)
    lfs f30, lbl_80366CF4(r0)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_8000A228
    lfs f1, lbl_80366CF8(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    mr r29, r31
    b L_8006EBFC
    L_8006EB4C:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_8006EBF8
    li r0, 0x0
    li r3, 0x6
    stb r0, 0x0(r29)
    bl fn_80007898
    fmr f1, f31
    fmr f2, f30
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r27
    bl fn_80007124
    bl fn_80007884
    addi r30, r30, 0x1
    lis r0, 0x4330
    extsh r3, r30
    stw r0, 0x8(r1)
    slwi r3, r3, 1
    lfd f2, lbl_80366CE0(r0)
    addi r0, r3, 0x10
    lfs f1, lbl_80366CD8(r0)
    lhax r0, r28, r0
    li r3, -0x1
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f2
    bl fn_8000FA98
    addi r3, r3, 0x2
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f1, lbl_80366CE0(r0)
    addi r27, r29, 0x1
    stw r3, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    L_8006EBF8:
    addi r29, r29, 0x1
    L_8006EBFC:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L_8006EB4C
    li r3, 0x6
    bl fn_80007898
    fmr f1, f31
    fmr f2, f30
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r27
    bl fn_80007124
    bl fn_80007884
    mr r3, r31
    bl fn_800C21AC
    bl fn_8000A228
    lfs f1, lbl_80366CD8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8006EC78(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    li r25, 0x0
    mr r30, r3
    mr r31, r4
    sth r25, 0x8(r3)
    b L_8006ECF0
    L_8006EC9C:
    addi r27, r25, 0x40
    lbzx r3, r31, r27
    bl fn_8000B8D8
    mr r26, r3
    lbzx r3, r31, r27
    bl fn_8000B8D8
    lwz r3, 0x34(r3)
    mr r4, r26
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    li r4, -0x1
    bl fn_80010354
    lha r0, 0x8(r30)
    extsh r3, r3
    cmpw r3, r0
    blt L_8006ECEC
    sth r3, 0x8(r30)
    L_8006ECEC:
    addi r25, r25, 0x1
    L_8006ECF0:
    lbz r26, 0x60(r31)
    extsb r0, r26
    cmpw r25, r0
    blt L_8006EC9C
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsb r28, r26
    extsh r4, r3
    addi r0, r28, 0x1
    mr r3, r30
    divw r0, r4, r0
    lwz r12, 0x4(r30)
    lwz r12, 0x4c(r12)
    extsh r25, r0
    mr r26, r25
    mtctr r12
    bctrl
    mr r29, r3
    li r27, 0x0
    b L_8006ED70
    L_8006ED4C:
    addi r24, r27, 0x40
    lbzx r3, r31, r24
    bl fn_8000B8D8
    sth r26, 0x30(r3)
    lbzx r3, r31, r24
    bl fn_8000B8D8
    sth r29, 0x32(r3)
    add r26, r26, r25
    addi r27, r27, 0x1
    L_8006ED70:
    cmpw r27, r28
    blt L_8006ED4C
    mr r3, r30
    li r24, 0x0
    lwz r12, 0x4(r30)
    li r25, 0x0
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    stw r3, 0x8(r1)
    b L_8006EE10
    L_8006ED9C:
    extsb r0, r3
    cmpwi r0, 0xa
    beq L_8006EDAC
    b L_8006EDF8
    L_8006EDAC:
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r25
    extsh r4, r24
    extsh r3, r3
    li r24, 0x0
    subf r4, r4, r3
    addi r25, r25, 0x1
    slwi r3, r0, 1
    srawi r4, r4, 1
    addi r0, r3, 0x10
    sthx r4, r30, r0
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    b L_8006EE10
    L_8006EDF8:
    lfs f1, lbl_80366CD8(r0)
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8000FC04
    add r0, r24, r3
    extsh r24, r0
    L_8006EE10:
    lwz r3, 0x8(r1)
    lbz r3, 0x0(r3)
    extsb. r0, r3
    bne L_8006ED9C
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r25
    extsh r4, r3
    extsh r3, r24
    subf r3, r3, r4
    slwi r0, r0, 1
    srawi r4, r3, 1
    add r3, r30, r0
    sth r4, 0x10(r3)
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006EE68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, -0x1
    stb r0, lbl_803647E8(r0)
    beq L_8006EE90
    lis r7, lbl_8030FDA8@ha
    addi r7, r7, lbl_8030FDA8@l
    stw r4, 0xc(r7)
    L_8006EE90:
    cmplwi r5, 0x0
    beq L_8006EEA0
    la r4, lbl_80364D50
    stw r5, 0x4(r4)
    L_8006EEA0:
    cmplwi r6, 0x0
    beq L_8006EEB0
    la r4, lbl_80364D58
    stw r6, 0x4(r4)
    L_8006EEB0:
    lis r5, lbl_8030FDA8@ha
    mr r4, r3
    addi r3, r5, lbl_8030FDA8@l
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006EED4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    li r4, -0x1
    bl fn_80010354
    lha r4, 0x30(r30)
    srawi r5, r3, 1
    lis r0, 0x4330
    lwz r3, 0x3c(r29)
    subf r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_80366CE0(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_8000FA98
    subf r0, r3, r31
    mr r3, r28
    lwz r12, 0x0(r28)
    srawi r5, r0, 1
    lha r0, 0x32(r30)
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    extsh r31, r0
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_80366CE0(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366CD8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006F030(...) {
    nofralloc
    lbz r0, lbl_803647E9(r0)
    clrlwi r3, r5, 24
    extsb r0, r0
    subf r0, r3, r0
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8006F04C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r12, 0x4(r3)
    mr r30, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_80089694
    bl fn_8000A228
    lfs f1, lbl_80366CF8(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    li r4, -0x1
    bl fn_80010354
    subf r4, r3, r31
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x8(r1)
    add r0, r3, r4
    lfd f1, lbl_80366CE0(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    fmr f1, f31
    lfs f2, lbl_80366CFC(r0)
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    li r4, -0x1
    bl fn_80010354
    subf r4, r3, r31
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x10(r1)
    add r0, r3, r4
    lfd f1, lbl_80366CE0(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    fmr f1, f31
    lfs f2, lbl_80366D00(r0)
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006F214(...) {
    nofralloc
    li r0, 0x0
    li r3, 0x9
    stb r0, lbl_803647E8(r0)
    blr
}
