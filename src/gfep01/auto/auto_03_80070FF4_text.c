extern void fn_80070FF4(...);
extern void fn_80071108(...);
extern void fn_80071290(...);
extern void fn_800713B0(...);
extern void fn_800714C8(...);
extern void fn_80071510(...);
extern void fn_80071754(...);
extern void fn_8007180C(...);
extern void fn_8007183C(...);
extern void fn_800718B0(...);
extern void fn_80007264(...);
extern void fn_800077EC(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_8000C1E8(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_8001CC6C(...);
extern void fn_80023FAC(...);
extern void fn_80037D70(...);
extern void fn_80071B6C(...);
extern void fn_800720B4(...);
extern void fn_8007DC44(...);
extern void fn_8008C084(...);
extern void fn_8008C6B8(...);
extern void fn_8008C96C(...);
extern void fn_8008D538(...);
extern void fn_8008EAFC(...);
extern void fn_80148640(...);
extern void fn_8018FAD8(...);
extern unsigned char lbl_80274944;
extern unsigned char lbl_80290810;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_80375089;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80377600;
extern unsigned char lbl_80377608;
extern unsigned char lbl_80377610;
extern unsigned char lbl_80377614;
extern unsigned char lbl_80377620;
extern unsigned char lbl_8037762C;
extern unsigned char lbl_80377630;
extern unsigned char lbl_80377634;
extern unsigned char lbl_80377638;
extern unsigned char lbl_8037763C;
extern unsigned char lbl_80377640;
extern unsigned char lbl_80377644;
extern unsigned char lbl_80377648;
extern unsigned char lbl_8037764C;
extern unsigned char lbl_80377650;
extern unsigned char lbl_80377654;
extern unsigned char lbl_80377658;

asm void fn_80070FF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, lbl_803754E0(r0)
    lbz r0, 0x62(r4)
    lwz r6, 0xc(r3)
    stb r0, 0x63(r4)
    lbz r4, 0x62(r4)
    extsb. r0, r4
    beq L_8007103C
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r6, r0
    beq L_8007103C
    subi r0, r4, 0x1
    stb r0, 0x62(r31)
    L_8007103C:
    lbz r0, 0x60(r31)
    lbz r5, 0x62(r31)
    extsb r3, r0
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L_80071070
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq L_80071070
    addi r0, r5, 0x1
    stb r0, 0x62(r31)
    L_80071070:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L_800710F4
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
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
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80274944@ha
    li r4, 0x64
    addi r3, r3, lbl_80274944@l
    addi r3, r3, 0x53
    bl fn_80148640
    L_800710F4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071108(...) {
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
    bl fn_8000BA30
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
    bl fn_8000BA30
    lha r27, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80377600(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800103E4
    lha r0, 0x3a(r31)
    subf r3, r3, r29
    srawi r3, r3, 1
    cmpwi r0, 0x0
    add r0, r27, r3
    extsh r27, r0
    bge L_800711B0
    sth r28, 0x38(r31)
    sth r27, 0x3a(r31)
    b L_800711E0
    L_800711B0:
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
    L_800711E0:
    bl fn_8000A380
    lfs f1, lbl_80377610(r0)
    bl fn_80009D34
    bl fn_8000A370
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x38(r31)
    cmplwi r0, 0x0
    lha r4, 0x3a(r31)
    bne L_80071218
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_80071218
    li r5, 0x1
    L_80071218:
    bl fn_8008D538
    lha r4, 0x8(r30)
    li r3, -0x1
    lfs f1, lbl_80377600(r0)
    addi r0, r4, 0x40
    extsh r27, r0
    bl fn_800103E4
    extsh r28, r3
    bl fn_8000A380
    lfs f1, lbl_80377614(r0)
    bl fn_80009D34
    bl fn_8000A370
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
    bl fn_8008C084
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80071290(...) {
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
    lwz r12, 0x88(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_8008C6B8
    bl fn_8000A380
    lfs f1, lbl_80377620(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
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
    lfs f1, lbl_80377600(r0)
    li r4, -0x1
    bl fn_80010CA0
    subf r4, r3, r31
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x8(r1)
    add r0, r3, r4
    lfd f1, lbl_80377608(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_800079D8
    fmr f1, f31
    lfs f2, lbl_8037762C(r0)
    bl fn_80007998
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl fn_80007264
    bl fn_800079C4
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800713B0(...) {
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
    b L_8007142C
    L_800713D8:
    addi r31, r29, 0x40
    lbzx r3, r25, r31
    bl fn_8000BA30
    mr r30, r3
    lbzx r3, r25, r31
    bl fn_8000BA30
    lwz r3, 0x34(r3)
    mr r4, r30
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80377600(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r0, 0x8(r26)
    extsh r3, r3
    cmpw r3, r0
    blt L_80071428
    sth r3, 0x8(r26)
    L_80071428:
    addi r29, r29, 0x1
    L_8007142C:
    lbz r30, 0x60(r25)
    extsb r0, r30
    cmpw r29, r0
    blt L_800713D8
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
    b L_800714AC
    L_80071488:
    addi r29, r26, 0x40
    lbzx r3, r25, r29
    bl fn_8000BA30
    sth r27, 0x30(r3)
    lbzx r3, r25, r29
    bl fn_8000BA30
    sth r31, 0x32(r3)
    add r27, r27, r28
    addi r26, r26, 0x1
    L_800714AC:
    cmpw r26, r30
    blt L_80071488
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800714C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80290810@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80290810@l
    stw r31, 0xc(r1)
    lwz r31, 0x18(r4)
    bl fn_8000C1E8
    cmplw r31, r3
    bne L_800714F4
    bl fn_8018FAD8
    L_800714F4:
    li r0, -0x1
    stb r0, lbl_80375089(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071510(...) {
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
    bl fn_80023FAC
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A380
    lfs f0, lbl_80377630(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009CB4
    bl fn_8000A370
    lwz r27, 0xc(r31)
    bl fn_8000A380
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80377634(r0)
    lfs f4, lbl_80377600(r0)
    fmr f2, f1
    bl fn_80009E9C
    bl fn_8000A370
    lfs f0, lbl_80377638(r0)
    mr r3, r27
    li r5, 0x23
    fmadds f31, f0, f31, f0
    fctiwz f0, f31
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8008C96C
    fmr f1, f31
    lfs f2, lbl_8037763C(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x0
    bl fn_800720B4
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L_800716CC
    bl fn_8000A380
    lfs f1, lbl_80377640(r0)
    bl fn_80009D34
    bl fn_8000A370
    lbz r0, 0x2d(r29)
    li r27, 0x0
    cmplwi r0, 0x0
    bne L_80071614
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L_80071614
    li r27, 0x1
    L_80071614:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_80377608(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80377644(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_80377600(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_800103E4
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
    bl fn_8008C084
    bl fn_8000A380
    lfs f1, lbl_80377648(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_800716CC:
    lis r3, lbl_8033AEAC@ha
    addic. r3, r3, 0xaeac
    mr r27, r3
    beq L_80071724
    addic. r3, r3, 0x28c
    beq L_80071724
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80071724
    lfs f1, lbl_8037764C(r0)
    mr r3, r27
    lfs f2, lbl_80377650(r0)
    li r4, 0x0
    bl fn_8007DC44
    L_80071724:
    lfs f1, lbl_80377654(r0)
    mr r3, r31
    lfs f2, lbl_80377658(r0)
    mr r4, r27
    bl fn_80071B6C
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80071754(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    b L_800717E0
    L_80071778:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000BA30
    mr r31, r3
    lbz r0, 0x3a(r3)
    cmplwi r0, 0x4
    blt L_800717DC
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
    L_800717DC:
    addi r30, r30, 0x1
    L_800717E0:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L_80071778
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007180C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r4, 0x3a(r4)
    lwz r3, 0x0(r3)
    bl fn_80037D70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007183C(...) {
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
    bl fn_8008EAFC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800718B0(...) {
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
    bl fn_80023FAC
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A380
    lfs f0, lbl_80377630(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009CB4
    bl fn_8000A370
    lwz r27, 0xc(r31)
    bl fn_8000A380
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80377634(r0)
    lfs f4, lbl_80377600(r0)
    fmr f2, f1
    bl fn_80009E9C
    bl fn_8000A370
    lfs f0, lbl_80377638(r0)
    mr r3, r27
    li r5, 0x23
    fmadds f31, f0, f31, f0
    fctiwz f0, f31
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8008C96C
    fmr f1, f31
    lfs f2, lbl_8037763C(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x1
    bl fn_800720B4
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L_80071A6C
    bl fn_8000A380
    lfs f1, lbl_80377640(r0)
    bl fn_80009D34
    bl fn_8000A370
    lbz r0, 0x2d(r29)
    li r27, 0x0
    cmplwi r0, 0x0
    bne L_800719B4
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L_800719B4
    li r27, 0x1
    L_800719B4:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_80377608(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80377644(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_80377600(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_800103E4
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
    bl fn_8008C084
    bl fn_8000A380
    lfs f1, lbl_80377648(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_80071A6C:
    lis r3, lbl_8033AEAC@ha
    addic. r3, r3, 0xaeac
    mr r27, r3
    beq L_80071AC4
    addic. r3, r3, 0x28c
    beq L_80071AC4
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80071AC4
    lfs f1, lbl_8037764C(r0)
    mr r3, r27
    lfs f2, lbl_80377650(r0)
    li r4, 0x0
    bl fn_8007DC44
    L_80071AC4:
    lfs f1, lbl_80377654(r0)
    mr r3, r31
    lfs f2, lbl_80377658(r0)
    mr r4, r27
    bl fn_80071B6C
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
