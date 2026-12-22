extern void fn_8006F22C(...);
extern void fn_8006F340(...);
extern void fn_8006F4C8(...);
extern void fn_8006F5E8(...);
extern void fn_8006F700(...);
extern void fn_8006F748(...);
extern void fn_8006F98C(...);
extern void fn_8006FA44(...);
extern void fn_8006FA74(...);
extern void fn_8006FAE8(...);
extern void fn_80007124(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000B8D8(...);
extern void fn_8000C090(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_8001C310(...);
extern void fn_800232D8(...);
extern void fn_80036EC0(...);
extern void fn_8006FDA4(...);
extern void fn_800702EC(...);
extern void fn_8007BD28(...);
extern void fn_80089060(...);
extern void fn_80089694(...);
extern void fn_80089948(...);
extern void fn_8008A5BC(...);
extern void fn_8008BCA0(...);
extern void fn_80144F04(...);
extern void fn_8018B570(...);
extern unsigned char lbl_802659B4;
extern unsigned char lbl_80281338;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_803647E9;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80366CD8;
extern unsigned char lbl_80366CE0;
extern unsigned char lbl_80366CE8;
extern unsigned char lbl_80366CEC;
extern unsigned char lbl_80366CF8;
extern unsigned char lbl_80366D04;
extern unsigned char lbl_80366D08;
extern unsigned char lbl_80366D0C;
extern unsigned char lbl_80366D10;
extern unsigned char lbl_80366D14;
extern unsigned char lbl_80366D18;
extern unsigned char lbl_80366D1C;
extern unsigned char lbl_80366D20;
extern unsigned char lbl_80366D24;
extern unsigned char lbl_80366D28;
extern unsigned char lbl_80366D2C;
extern unsigned char lbl_80366D30;

asm void fn_8006F22C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, lbl_80364C40(r0)
    lbz r0, 0x62(r4)
    lwz r6, 0xc(r3)
    stb r0, 0x63(r4)
    lbz r4, 0x62(r4)
    extsb. r0, r4
    beq L_8006F274
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r6, r0
    beq L_8006F274
    subi r0, r4, 0x1
    stb r0, 0x62(r31)
    L_8006F274:
    lbz r0, 0x60(r31)
    lbz r5, 0x62(r31)
    extsb r3, r0
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L_8006F2A8
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq L_8006F2A8
    addi r0, r5, 0x1
    stb r0, 0x62(r31)
    L_8006F2A8:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L_8006F32C
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B8D8
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B8D8
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802659B4@ha
    li r4, 0x64
    addi r3, r3, lbl_802659B4@l
    addi r3, r3, 0x53
    bl fn_80144F04
    L_8006F32C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006F340(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B8D8
    lha r4, 0x8(r30)
    lbz r0, 0x62(r31)
    lha r3, 0x30(r3)
    srawi r4, r4, 1
    extsb r0, r0
    subf r4, r4, r3
    add r3, r31, r0
    subi r0, r4, 0x10
    lbz r3, 0x40(r3)
    extsh r28, r0
    bl fn_8000B8D8
    lha r27, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_8000FA98
    lha r0, 0x3a(r31)
    subf r3, r3, r29
    srawi r3, r3, 1
    cmpwi r0, 0x0
    add r0, r27, r3
    extsh r27, r0
    bge L_8006F3E8
    sth r28, 0x38(r31)
    sth r27, 0x3a(r31)
    b L_8006F418
    L_8006F3E8:
    lha r0, 0x38(r31)
    add r3, r0, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lha r0, 0x3a(r31)
    add r3, r0, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L_8006F418:
    bl fn_8000A228
    lfs f1, lbl_80366CE8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x38(r31)
    cmplwi r0, 0x0
    lha r4, 0x3a(r31)
    bne L_8006F450
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_8006F450
    li r5, 0x1
    L_8006F450:
    bl fn_8008A5BC
    lha r4, 0x8(r30)
    li r3, -0x1
    lfs f1, lbl_80366CD8(r0)
    addi r0, r4, 0x40
    extsh r27, r0
    bl fn_8000FA98
    extsh r28, r3
    bl fn_8000A228
    lfs f1, lbl_80366CEC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    srawi r3, r27, 1
    lha r6, 0x38(r31)
    subi r3, r3, 0x10
    lha r4, 0x3a(r31)
    srawi r0, r28, 1
    mr r5, r27
    add r3, r6, r3
    li r6, 0x18
    add r4, r4, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_80089060
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006F4C8(...) {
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
    lfs f2, lbl_80366D04(r0)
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
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006F5E8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r25, r4
    li r29, 0x0
    sth r0, 0x8(r3)
    b L_8006F664
    L_8006F610:
    addi r31, r29, 0x40
    lbzx r3, r25, r31
    bl fn_8000B8D8
    mr r30, r3
    lbzx r3, r25, r31
    bl fn_8000B8D8
    lwz r3, 0x34(r3)
    mr r4, r30
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80366CD8(r0)
    li r4, -0x1
    bl fn_80010354
    lha r0, 0x8(r26)
    extsh r3, r3
    cmpw r3, r0
    blt L_8006F660
    sth r3, 0x8(r26)
    L_8006F660:
    addi r29, r29, 0x1
    L_8006F664:
    lbz r30, 0x60(r25)
    extsb r0, r30
    cmpw r29, r0
    blt L_8006F610
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsb r30, r30
    extsh r4, r3
    addi r0, r30, 0x1
    mr r3, r26
    divw r0, r4, r0
    lwz r12, 0x4(r26)
    lwz r12, 0x4c(r12)
    extsh r28, r0
    mr r27, r28
    mtctr r12
    bctrl
    mr r31, r3
    li r26, 0x0
    b L_8006F6E4
    L_8006F6C0:
    addi r29, r26, 0x40
    lbzx r3, r25, r29
    bl fn_8000B8D8
    sth r27, 0x30(r3)
    lbzx r3, r25, r29
    bl fn_8000B8D8
    sth r31, 0x32(r3)
    add r27, r27, r28
    addi r26, r26, 0x1
    L_8006F6E4:
    cmpw r26, r30
    blt L_8006F6C0
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006F700(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80281338@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80281338@l
    stw r31, 0xc(r1)
    lwz r31, 0x18(r4)
    bl fn_8000C090
    cmplw r31, r3
    bne L_8006F72C
    bl fn_8018B570
    L_8006F72C:
    li r0, -0x1
    stb r0, lbl_803647E9(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006F748(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r29, r4
    mr r31, r3
    mr r3, r29
    bl fn_800232D8
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A228
    lfs f0, lbl_80366D08(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B5C
    bl fn_8000A218
    lwz r27, 0xc(r31)
    bl fn_8000A228
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80366D0C(r0)
    lfs f4, lbl_80366CD8(r0)
    fmr f2, f1
    bl fn_80009D44
    bl fn_8000A218
    lfs f0, lbl_80366D10(r0)
    mr r3, r27
    li r5, 0x23
    fmadds f31, f0, f31, f0
    fctiwz f0, f31
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_80089948
    fmr f1, f31
    lfs f2, lbl_80366D14(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x0
    bl fn_800702EC
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L_8006F904
    bl fn_8000A228
    lfs f1, lbl_80366D18(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r0, 0x2d(r29)
    li r27, 0x0
    cmplwi r0, 0x0
    bne L_8006F84C
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L_8006F84C
    li r27, 0x1
    L_8006F84C:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_80366CE0(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80366D1C(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_80366CD8(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_8000FA98
    srwi r0, r3, 31
    lha r30, 0x3a(r29)
    add r0, r0, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    srawi r29, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r28
    srwi r0, r3, 31
    mr r9, r27
    add r0, r0, r3
    add r4, r30, r29
    srawi r3, r0, 1
    li r6, 0x18
    addi r3, r3, 0x28
    li r7, 0x19
    li r8, 0x4b
    bl fn_80089060
    bl fn_8000A228
    lfs f1, lbl_80366D20(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_8006F904:
    lis r3, lbl_8032EEFC@ha
    addic. r3, r3, 0xeefc
    mr r27, r3
    beq L_8006F95C
    addic. r3, r3, 0x28c
    beq L_8006F95C
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8006F95C
    lfs f1, lbl_80366D24(r0)
    mr r3, r27
    lfs f2, lbl_80366D28(r0)
    li r4, 0x0
    bl fn_8007BD28
    L_8006F95C:
    lfs f1, lbl_80366D2C(r0)
    mr r3, r31
    lfs f2, lbl_80366D30(r0)
    mr r4, r27
    bl fn_8006FDA4
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006F98C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    b L_8006FA18
    L_8006F9B0:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000B8D8
    mr r31, r3
    lbz r0, 0x3a(r3)
    cmplwi r0, 0x4
    blt L_8006FA14
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    addi r0, r3, 0x90
    sth r0, 0x32(r31)
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lbz r4, 0x3a(r31)
    lha r0, 0x32(r31)
    subi r4, r4, 0x4
    mullw r3, r3, r4
    add r0, r0, r3
    sth r0, 0x32(r31)
    L_8006FA14:
    addi r30, r30, 0x1
    L_8006FA18:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L_8006F9B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006FA44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r4, 0x3a(r4)
    lwz r3, 0x0(r3)
    bl fn_80036EC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006FA74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    lbz r0, 0x39(r31)
    lha r5, 0x30(r31)
    cntlzw r0, r0
    lha r6, 0x32(r31)
    srwi r4, r0, 5
    bl fn_8008BCA0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006FAE8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r29, r4
    mr r31, r3
    mr r3, r29
    bl fn_800232D8
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A228
    lfs f0, lbl_80366D08(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B5C
    bl fn_8000A218
    lwz r27, 0xc(r31)
    bl fn_8000A228
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80366D0C(r0)
    lfs f4, lbl_80366CD8(r0)
    fmr f2, f1
    bl fn_80009D44
    bl fn_8000A218
    lfs f0, lbl_80366D10(r0)
    mr r3, r27
    li r5, 0x23
    fmadds f31, f0, f31, f0
    fctiwz f0, f31
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_80089948
    fmr f1, f31
    lfs f2, lbl_80366D14(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x1
    bl fn_800702EC
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L_8006FCA4
    bl fn_8000A228
    lfs f1, lbl_80366D18(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r0, 0x2d(r29)
    li r27, 0x0
    cmplwi r0, 0x0
    bne L_8006FBEC
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L_8006FBEC
    li r27, 0x1
    L_8006FBEC:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_80366CE0(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80366D1C(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_80366CD8(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_8000FA98
    srwi r0, r3, 31
    lha r30, 0x3a(r29)
    add r0, r0, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    srawi r29, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r28
    srwi r0, r3, 31
    mr r9, r27
    add r0, r0, r3
    add r4, r30, r29
    srawi r3, r0, 1
    li r6, 0x18
    addi r3, r3, 0x28
    li r7, 0x19
    li r8, 0x4b
    bl fn_80089060
    bl fn_8000A228
    lfs f1, lbl_80366D20(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_8006FCA4:
    lis r3, lbl_8032EEFC@ha
    addic. r3, r3, 0xeefc
    mr r27, r3
    beq L_8006FCFC
    addic. r3, r3, 0x28c
    beq L_8006FCFC
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_8006FCFC
    lfs f1, lbl_80366D24(r0)
    mr r3, r27
    lfs f2, lbl_80366D28(r0)
    li r4, 0x0
    bl fn_8007BD28
    L_8006FCFC:
    lfs f1, lbl_80366D2C(r0)
    mr r3, r31
    lfs f2, lbl_80366D30(r0)
    mr r4, r27
    bl fn_8006FDA4
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
