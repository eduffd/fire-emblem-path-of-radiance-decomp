extern void fn_8013D260(...);
extern void fn_8013D4DC(...);
extern void fn_8013D6F0(...);
extern void fn_8013D908(...);
extern void fn_8013D944(...);
extern void fn_8013DB7C(...);
extern void fn_8013DC58(...);
extern void fn_8013DC6C(...);
extern void fn_8013DCA8(...);
extern void fn_8013DD1C(...);
extern void fn_8013DD70(...);
extern void fn_8013DDE4(...);
extern void fn_8013DE38(...);
extern void fn_8013DEB8(...);
extern void fn_8013E074(...);
extern void fn_800068FC(...);
extern void fn_80007264(...);
extern void fn_80007360(...);
extern void fn_800077A8(...);
extern void fn_800077EC(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CA8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009D48(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_8000E20C(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_80023FAC(...);
extern void fn_8008C084(...);
extern void fn_8008D538(...);
extern void fn_80148640(...);
extern void fn_80154748(...);
extern void fn_8015CCA4(...);
extern void fn_80168188(...);
extern void fn_801685E0(...);
extern void fn_8018F780(...);
extern unsigned char lbl_8027FFE8;
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_8028E500;
extern unsigned char lbl_8029BBF4;
extern unsigned char lbl_8029BDD0;
extern unsigned char lbl_8029BE8C;
extern unsigned char lbl_8029BEF0;
extern unsigned char lbl_8029C0EC;
extern unsigned char lbl_8029C13C;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80378A50;
extern unsigned char lbl_80378A58;
extern unsigned char lbl_80378A5C;
extern unsigned char lbl_80378A60;
extern unsigned char lbl_80378A68;
extern unsigned char lbl_80378A6C;
extern unsigned char lbl_80378A70;
extern unsigned char lbl_80378A74;
extern unsigned char lbl_80378A78;
extern unsigned char lbl_80378A7C;
extern unsigned char lbl_80378A80;
extern unsigned char lbl_80378A84;

asm void fn_8013D260(...) {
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
    lwz r5, lbl_803753B0(r0)
    mr r30, r3
    mr r31, r4
    li r3, 0x0
    rlwinm. r0, r5, 0, 27, 27
    beq L_8013D2A8
    rlwinm. r0, r5, 0, 26, 26
    bne L_8013D2A8
    li r3, 0x1
    L_8013D2A8:
    clrlwi. r0, r3, 24
    bne L_8013D4B4
    lwz r3, lbl_803754E0(r0)
    lbz r0, 0x62(r31)
    lwz r4, 0x4(r3)
    lwz r3, 0x8(r3)
    stb r0, 0x63(r31)
    xor r0, r3, r4
    and r6, r4, r0
    lbz r4, 0x62(r31)
    extsb. r0, r4
    beq L_8013D2F0
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r6, r0
    beq L_8013D2F0
    subi r0, r4, 0x1
    stb r0, 0x62(r31)
    L_8013D2F0:
    lbz r0, 0x60(r31)
    lbz r5, 0x62(r31)
    extsb r3, r0
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L_8013D324
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq L_8013D324
    addi r0, r5, 0x1
    stb r0, 0x62(r31)
    L_8013D324:
    lbz r3, 0x62(r31)
    lbz r0, 0x63(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L_8013D40C
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_8013D40C
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r31, r0
    lfd f1, lbl_80378A60(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000BA30
    lha r5, 0x32(r31)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r31, r0
    lfd f1, lbl_80378A60(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl fn_8000BA30
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq L_8013D40C
    fmr f1, f31
    lis r3, lbl_8033AD68@ha
    fmr f2, f30
    addi r3, r3, lbl_8033AD68@l
    bl fn_801685E0
    L_8013D40C:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L_8013D4B4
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
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_8013D4B4
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_8013D4B4:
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

asm void fn_8013D4DC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r28, r4
    mr r27, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r28, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r29, r3
    lfs f1, lbl_80378A58(r0)
    lha r26, 0x30(r3)
    li r3, -0x1
    lha r31, 0x32(r29)
    bl fn_800103E4
    extsh r30, r3
    lwz r3, 0x34(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80378A58(r0)
    li r4, -0x1
    bl fn_80010CA0
    extsh r29, r3
    lha r4, 0x38(r28)
    srwi r0, r29, 31
    add r3, r0, r29
    extsh. r0, r4
    srawi r0, r3, 1
    subf r0, r0, r26
    extsh r26, r0
    blt L_8013D574
    lha r0, 0x3a(r28)
    cmpwi r0, 0x0
    bge L_8013D580
    L_8013D574:
    sth r26, 0x38(r28)
    sth r31, 0x3a(r28)
    b L_8013D5AC
    L_8013D580:
    add r3, r4, r26
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r28)
    lha r0, 0x3a(r28)
    add r3, r0, r31
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r28)
    L_8013D5AC:
    bl fn_8000A380
    lfs f1, lbl_80378A68(r0)
    bl fn_80009D34
    bl fn_8000A370
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0xb4(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    subf r3, r30, r0
    lha r0, 0x3a(r28)
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80378A60(r0)
    stw r3, 0xc(r1)
    li r5, 0x1
    lfs f1, lbl_80378A6C(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f3
    lha r3, 0x38(r28)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f1, f1, f2
    fsubs f0, f0, f3
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8008D538
    lbz r0, 0x24(r27)
    cmplwi r0, 0x0
    beq L_8013D6DC
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r27, r3
    bl fn_8000A380
    lfs f1, lbl_80378A70(r0)
    bl fn_80009D34
    bl fn_8000A370
    lbz r0, 0x2d(r28)
    srawi r5, r29, 1
    extsh r3, r27
    lha r6, 0x38(r28)
    cmplwi r0, 0x0
    lha r4, 0x3a(r28)
    srawi r0, r3, 1
    add r3, r6, r5
    add r4, r4, r0
    extsh r5, r30
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    li r9, 0x0
    bne L_8013D6C8
    lbz r0, 0x2e(r28)
    cmplwi r0, 0x0
    bne L_8013D6C8
    li r9, 0x1
    L_8013D6C8:
    bl fn_8008C084
    bl fn_8000A380
    lfs f1, lbl_80378A74(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_8013D6DC:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013D6F0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r12, 0x4(r3)
    mr r31, r3
    lwz r12, 0xb8(r12)
    mtctr r12
    bctrl
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L_8013D740
    bl fn_8000E20C
    b L_8013D74C
    L_8013D740:
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x72
    L_8013D74C:
    cmplwi r3, 0x0
    beq L_8013D8CC
    bl fn_8000A380
    lfs f1, lbl_80378A68(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L_8013D788
    bl fn_8000E20C
    mr r29, r3
    b L_8013D794
    L_8013D788:
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r29, r3, 0x72
    L_8013D794:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    lfs f1, lbl_80378A58(r0)
    srwi r0, r4, 31
    mr r3, r29
    add r0, r0, r4
    li r4, -0x1
    srawi r29, r0, 1
    bl fn_80010CA0
    srwi r4, r3, 31
    lis r0, 0x4330
    add r4, r4, r3
    mr r3, r31
    srawi r4, r4, 1
    lwz r12, 0x4(r31)
    subf r4, r4, r29
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_80378A60(r0)
    stw r0, 0xc(r1)
    lwz r12, 0xb4(r12)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_80378A58(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800103E4
    subf r4, r3, r29
    mr r3, r31
    lwz r12, 0x4(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    lwz r12, 0xac(r12)
    srawi r29, r0, 1
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0xb4(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    subf r3, r3, r30
    stw r0, 0x10(r1)
    add r0, r3, r29
    lfd f1, lbl_80378A60(r0)
    xoris r0, r0, 0x8000
    li r3, 0x6
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_800079D8
    fmr f1, f31
    fmr f2, f30
    bl fn_80007998
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L_8013D8B8
    bl fn_8000E20C
    b L_8013D8C4
    L_8013D8B8:
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x72
    L_8013D8C4:
    bl fn_80007264
    bl fn_800079C4
    L_8013D8CC:
    bl fn_8000A380
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8013D908(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x8c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_8015CCA4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013D944(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stfd f26, 0x40(r1)
    psq_st f26, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r31, r4
    mr r30, r3
    mr r3, r31
    bl fn_80023FAC
    fmr f0, f1
    lfs f2, lbl_80378A58(r0)
    lfs f1, lbl_80378A78(r0)
    li r3, 0x5
    fmr f4, f2
    fmr f27, f0
    fmr f3, f27
    bl fn_800068FC
    fmr f26, f1
    bl fn_8000A380
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r5, r3
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_80378A60(r0)
    stw r0, 0xc(r1)
    lwz r12, 0x50(r12)
    lfd f0, 0x8(r1)
    fsubs f28, f0, f1
    mtctr r12
    bctrl
    extsh r5, r3
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_80378A60(r0)
    stw r0, 0x14(r1)
    lwz r12, 0x6c(r12)
    lfd f0, 0x10(r1)
    fsubs f29, f0, f1
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x1c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x18(r1)
    lfd f1, lbl_80378A60(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x20(r1)
    lfd f1, lbl_80378A60(r0)
    fmr f2, f31
    stw r3, 0x24(r1)
    fmr f3, f30
    fmr f4, f29
    lfs f8, lbl_80378A78(r0)
    lfd f0, 0x20(r1)
    fmr f5, f28
    fsubs f1, f0, f1
    fmr f6, f26
    fmr f7, f26
    bl fn_80009D48
    lfs f0, lbl_80378A7C(r0)
    fmuls f0, f0, f27
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    bl fn_80009CB4
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L_8013DB18
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_8013DB18
    li r3, 0x1
    L_8013DB18:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L_8013DB28
    li r3, 0x80
    L_8013DB28:
    clrlwi r3, r3, 24
    bl fn_80009CA8
    bl fn_8000A370
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    psq_l f26, 0x48(r1), 0, 0
    lfd f26, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0xa4(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8013DB7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    li r29, 0x0
    b L_8013DC34
    L_8013DB9C:
    addi r0, r29, 0x40
    lbzx r3, r28, r0
    bl fn_8000BA30
    mr r30, r3
    lwz r3, 0x3c(r28)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r28)
    extsh r5, r3
    lwz r3, 0x3c(r28)
    extsb r4, r0
    addi r0, r4, 0x1
    lwz r12, 0x4(r3)
    divw r0, r5, r0
    lwz r12, 0x48(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    addi r0, r29, 0x1
    mullw r0, r0, r31
    add r0, r0, r3
    mr r3, r27
    sth r0, 0x30(r30)
    lwz r12, 0x4(r27)
    lwz r12, 0xb0(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0xb4(r12)
    mtctr r12
    bctrl
    subf r0, r3, r31
    addi r29, r29, 0x1
    sth r0, 0x32(r30)
    L_8013DC34:
    lbz r0, 0x60(r28)
    extsb r0, r0
    cmpw r29, r0
    blt L_8013DB9C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013DC58(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x80
    addi r3, r3, lbl_802F99A8@l
    stb r0, 0x8(r3)
    blr
}

asm void fn_8013DC6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lwz r3, 0x20(r3)
    stw r0, 0x14(r1)
    cmplwi r3, 0x0
    beq L_8013DC8C
    bl fn_8000E20C
    b L_8013DC98
    L_8013DC8C:
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x72
    L_8013DC98:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013DCA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    li r0, 0x80
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    mr r31, r4
    stb r0, 0x8(r3)
    lwz r3, 0x3c(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0xa8(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_8013DD04
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0xa8(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_8013DD04:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013DD1C(...) {
    nofralloc
    lis r5, lbl_8028E4B4@ha
    lis r4, lbl_8029C0EC@ha
    addi r0, r5, lbl_8028E4B4@l
    lis r6, lbl_8029BBF4@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_8029C0EC@l
    lis r5, lbl_8027FFE8@ha
    lis r4, lbl_8029BE8C@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_8029BBF4@l
    addi r5, r5, lbl_8027FFE8@l
    li r6, 0x2
    stw r0, 0x0(r3)
    addi r7, r5, 0x4e
    li r5, 0x0
    addi r0, r4, lbl_8029BE8C@l
    stw r7, 0x4(r3)
    stb r6, 0x8(r3)
    stb r5, 0x9(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_8013DD70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    li r0, 0x81
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    mr r31, r4
    stb r0, 0x8(r3)
    lwz r3, 0x3c(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0xa4(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_8013DDCC
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0xa4(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_8013DDCC:
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013DDE4(...) {
    nofralloc
    lis r5, lbl_8028E4B4@ha
    lis r4, lbl_8029C0EC@ha
    addi r0, r5, lbl_8028E4B4@l
    lis r6, lbl_8029BBF4@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_8029C0EC@l
    lis r5, lbl_8027FFE8@ha
    lis r4, lbl_8029BEF0@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_8029BBF4@l
    addi r5, r5, lbl_8027FFE8@l
    li r6, 0x2
    stw r0, 0x0(r3)
    addi r7, r5, 0x46
    li r5, 0x0
    addi r0, r4, lbl_8029BEF0@l
    stw r7, 0x4(r3)
    stb r6, 0x8(r3)
    stb r5, 0x9(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_8013DE38(...) {
    nofralloc
    lis r7, lbl_8028E500@ha
    lis r6, lbl_8029C13C@ha
    addi r7, r7, lbl_8028E500@l
    li r11, 0x80
    stw r7, 0x4(r3)
    addi r0, r6, lbl_8029C13C@l
    li r10, 0x9c
    li r9, 0x160
    stw r4, 0x0(r3)
    li r8, 0x88
    li r7, 0x0
    lfs f0, lbl_80378A50(r0)
    stw r0, 0x4(r3)
    lis r5, lbl_8029BDD0@ha
    li r6, 0x20
    li r4, 0x4
    sth r11, 0x8(r3)
    addi r0, r5, lbl_8029BDD0@l
    sth r10, 0xa(r3)
    sth r9, 0xc(r3)
    sth r8, 0xe(r3)
    sth r7, 0x10(r3)
    sth r7, 0x12(r3)
    sth r7, 0x14(r3)
    sth r7, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r4, 0x1e(r3)
    stw r0, 0x4(r3)
    stw r7, 0x20(r3)
    stb r7, 0x24(r3)
    blr
}

asm void fn_8013DEB8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    lwz r12, 0x0(r3)
    mr r29, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lfs f1, lbl_80378A80(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80378A58(r0)
    li r4, -0x1
    bl fn_80010CA0
    subfic r0, r3, 0x9a
    lfs f1, lbl_80378A58(r0)
    srawi r31, r0, 1
    li r3, -0x1
    bl fn_800103E4
    lha r5, 0x30(r29)
    lis r4, 0x4330
    lha r0, 0x32(r29)
    subfic r6, r3, 0x24
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80378A60(r0)
    stw r3, 0x14(r1)
    srawi r30, r6, 1
    li r3, 0x6
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    bl fn_800079D8
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_80378A60(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f31, f1
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl fn_80007998
    lbz r0, 0x39(r29)
    cmplwi r0, 0x2
    bne L_8013DFE8
    li r3, 0x0
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    b L_8013DFF4
    L_8013DFE8:
    lfs f1, lbl_80378A5C(r0)
    li r3, 0x1
    bl fn_80007360
    L_8013DFF4:
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007264
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80378A84(r0)
    bl fn_80009D34
    bl fn_8000A370
    fctiwz f1, f31
    lbz r5, 0x38(r29)
    fctiwz f0, f30
    li r6, 0x10
    stfd f1, 0x28(r1)
    stfd f0, 0x20(r1)
    lwz r3, 0x2c(r1)
    lwz r4, 0x24(r1)
    bl fn_80154748
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r0, 0x64(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013E074(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
