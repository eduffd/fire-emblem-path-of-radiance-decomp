extern void fn_80203750(...);
extern void fn_802037BC(...);
extern void fn_80203830(...);
extern void fn_802038C8(...);
extern void fn_802038D0(...);
extern void fn_802038D8(...);
extern void fn_802038E0(...);
extern void fn_802038E8(...);
extern void fn_802038F0(...);
extern void fn_802038F8(...);
extern void fn_80203900(...);
extern void fn_80203908(...);
extern void fn_80203994(...);
extern void fn_80203B40(...);
extern void fn_80204188(...);
extern void OSGetTick(...);
extern void fn_80007264(...);
extern void fn_80007360(...);
extern void fn_800077A8(...);
extern void fn_800077D8(...);
extern void fn_8000782C(...);
extern void fn_80007918(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CA8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_80024C80(...);
extern void fn_8006F8E4(...);
extern void fn_800C4888(...);
extern void fn_8013DC58(...);
extern void fn_8013DC6C(...);
extern void fn_80168188(...);
extern void fn_80168820(...);
extern void fn_8018F780(...);
extern void fn_80202BD0(...);
extern void fn_8022B7DC(...);
extern void fn_8022B7EC(...);
extern void fn_802352B8(...);
extern void fn_80240E20(...);
extern unsigned char lbl_8029BDD0;
extern unsigned char lbl_8029C13C;
extern unsigned char lbl_802A59A8;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_80376554;
extern unsigned char lbl_803766E8;
extern unsigned char lbl_80379F78;
extern unsigned char lbl_80379F80;
extern unsigned char lbl_80379F98;
extern unsigned char lbl_80379FA0;
extern unsigned char lbl_80379FA8;
extern unsigned char lbl_80379FB0;
extern unsigned char lbl_80379FB4;
extern unsigned char lbl_80379FB8;
extern unsigned char lbl_80379FBC;
extern unsigned char lbl_80379FC0;
extern unsigned char lbl_80379FC4;
extern unsigned char lbl_80379FC8;
extern unsigned char lbl_80379FCC;
extern unsigned char lbl_80379FD0;
extern unsigned char lbl_80379FD4;
extern unsigned char lbl_80379FD8;
extern unsigned char lbl_80379FDC;
extern unsigned char lbl_80379FE0;
extern unsigned char lbl_80379FE4;

asm void fn_80203750(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_802037A4
    lis r3, lbl_802A59A8@ha
    addi r0, r3, lbl_802A59A8@l
    stw r0, 0x4(r31)
    beq L_80203794
    lis r3, lbl_8029BDD0@ha
    addi r0, r3, lbl_8029BDD0@l
    stw r0, 0x4(r31)
    beq L_80203794
    lis r3, lbl_8029C13C@ha
    addi r0, r3, lbl_8029C13C@l
    stw r0, 0x4(r31)
    L_80203794:
    extsh. r0, r4
    ble L_802037A4
    mr r3, r31
    bl fn_800C4888
    L_802037A4:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802037BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013DC58
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_802037F0
    rlwinm. r0, r4, 0, 13, 13
    bne L_802037F0
    li r3, 0x1
    L_802037F0:
    clrlwi. r0, r3, 24
    beq L_80203800
    lfs f1, lbl_80379FB0(r0)
    b L_80203804
    L_80203800:
    lfs f1, lbl_80379FB4(r0)
    L_80203804:
    lfs f0, lbl_80379FB8(r0)
    fdivs f1, f0, f1
    bl fn_802352B8
    stw r3, 0x2c(r31)
    li r0, 0x0
    stw r0, 0x28(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80203830(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, 0x28(r3)
    addi r5, r5, 0x1
    stw r5, 0x28(r3)
    lwz r0, 0x2c(r3)
    cmplw r5, r0
    blt L_802038B0
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_8020387C
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168820
    L_8020387C:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_802038B4
    L_802038B0:
    bl fn_80024C80
    L_802038B4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802038C8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802038D0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802038D8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802038E0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802038E8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802038F0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_802038F8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80203900(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80203908(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x8c(r12)
    mtctr r12
    bctrl
    lwz r0, lbl_80379F78(r0)
    mr r3, r30
    stw r0, 0x8(r1)
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r31
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    bl fn_80202BD0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80203994(...) {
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
    mr r29, r3
    lwz r12, 0xb8(r12)
    mtctr r12
    bctrl
    mr r3, r29
    bl fn_8013DC6C
    cmplwi r3, 0x0
    beq L_80203AFC
    bl fn_8000A380
    lfs f1, lbl_80379FBC(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r29
    bl fn_8013DC6C
    lfs f1, lbl_80379F80(r0)
    li r4, -0x1
    bl fn_80010CA0
    subf r3, r3, r30
    lis r0, 0x4330
    srawi r4, r3, 1
    mr r3, r29
    xoris r4, r4, 0x8000
    lwz r12, 0x4(r29)
    stw r4, 0xc(r1)
    lfd f1, lbl_80379F98(r0)
    stw r0, 0x8(r1)
    lwz r12, 0xb4(r12)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_80379F80(r0)
    extsh r30, r3
    li r3, -0x1
    bl fn_800103E4
    subf r0, r3, r30
    mr r3, r29
    lwz r12, 0x4(r29)
    srawi r30, r0, 1
    lwz r12, 0xac(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0xb4(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    subf r3, r3, r31
    stw r0, 0x10(r1)
    add r0, r3, r30
    lfd f1, lbl_80379F98(r0)
    xoris r0, r0, 0x8000
    li r3, 0x6
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_800079D8
    fmr f1, f31
    fmr f2, f30
    bl fn_80007998
    lfs f1, lbl_80379FC0(r0)
    li r3, 0x1
    bl fn_80007360
    mr r3, r29
    bl fn_8013DC6C
    bl fn_80007264
    bl fn_800079C4
    L_80203AFC:
    bl fn_8000A380
    lfs f1, lbl_80379FC4(r0)
    bl fn_80009D34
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

asm void fn_80203B40(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stmw r25, 0xa4(r1)
    mr r29, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r28, r3
    lfs f1, lbl_80379F80(r0)
    lha r25, 0x30(r3)
    li r3, -0x1
    lha r26, 0x32(r28)
    bl fn_800103E4
    extsh r27, r3
    lwz r3, 0x34(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80379F80(r0)
    li r4, -0x1
    bl fn_80010CA0
    extsh r28, r3
    lha r4, 0x38(r29)
    srwi r0, r28, 31
    add r3, r0, r28
    extsh. r0, r4
    srawi r0, r3, 1
    subf r0, r0, r25
    extsh r25, r0
    blt L_80203BE0
    lha r0, 0x3a(r29)
    cmpwi r0, 0x0
    bge L_80203BEC
    L_80203BE0:
    sth r25, 0x38(r29)
    sth r26, 0x3a(r29)
    b L_80203C18
    L_80203BEC:
    add r3, r4, r25
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r29)
    lha r0, 0x3a(r29)
    add r3, r0, r26
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r29)
    L_80203C18:
    bl fn_8000A380
    lfs f1, lbl_80379FA0(r0)
    bl fn_80009D34
    bl fn_8000A370
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0xb4(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r3, 0x4330
    subf r4, r27, r0
    lha r0, 0x3a(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80379F98(r0)
    stw r4, 0x64(r1)
    addi r4, r1, 0x38
    lfs f1, lbl_80379FC4(r0)
    li r5, 0x0
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lha r31, 0x38(r29)
    stw r3, 0x68(r1)
    lwz r3, lbl_803766E8(r0)
    lfd f0, 0x68(r1)
    fmuls f1, f1, f2
    fsubs f0, f0, f3
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x70(r1)
    lwz r26, 0x74(r1)
    bl fn_8006F8E4
    addi r3, r1, 0x38
    bl fn_8022B7DC
    sth r3, 0x58(r1)
    addi r3, r1, 0x38
    bl fn_8022B7EC
    sth r3, 0x5a(r1)
    bl fn_8000A380
    addi r3, r1, 0x38
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x1062
    lwz r5, 0xf8(r5)
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x78(r1)
    srwi r0, r5, 2
    lfd f3, lbl_80379FA8(r0)
    mulhwu r0, r4, r0
    lfs f1, lbl_80379FC8(r0)
    lfs f0, lbl_80379FCC(r0)
    srwi r0, r0, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x1f4
    subf r0, r0, r3
    stw r0, 0x7c(r1)
    lfd f2, 0x78(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl fn_80240E20
    frsp f2, f1
    lfs f0, lbl_80379F80(r0)
    lfs f1, lbl_80379FD0(r0)
    li r3, 0x1
    fadds f0, f0, f2
    fmuls f31, f1, f0
    bl fn_800079D8
    extsh r4, r26
    lis r5, 0x4330
    subi r6, r31, 0x20
    lhz r3, 0x58(r1)
    addi r4, r4, 0xc
    lhz r0, 0x5a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x80(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_80379F98(r0)
    stw r6, 0x84(r1)
    lfs f3, lbl_80379FC4(r0)
    lfd f0, 0x80(r1)
    stw r4, 0x8c(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_80379FA8(r0)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f1, f1, f31
    stw r3, 0x94(r1)
    fsubs f2, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    fmadds f2, f3, f31, f2
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    lbz r0, 0x24(r30)
    cmplwi r0, 0x0
    beq L_8020416C
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    mr r0, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    mr r26, r0
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r27, r3
    bl fn_8000A380
    lfs f1, lbl_80379FD4(r0)
    bl fn_80009D34
    bl fn_8000A370
    lbz r0, 0x2d(r29)
    li r4, 0x0
    cmplwi r0, 0x0
    bne L_80203E38
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L_80203E38
    li r4, 0x1
    L_80203E38:
    extsh r3, r27
    clrlwi. r0, r4, 24
    srawi r5, r3, 1
    lha r6, 0x3a(r29)
    srawi r3, r28, 1
    lha r4, 0x38(r29)
    add r5, r6, r5
    mr r28, r26
    add r0, r4, r3
    li r31, 0x19
    extsh r29, r5
    extsh r30, r0
    beq L_80203EF8
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x576
    lis r0, 0x4330
    addi r7, r5, 0x4dd3
    srwi r5, r6, 2
    addi r4, r4, 0x19f1
    mulhwu r5, r7, r5
    stw r0, 0x98(r1)
    lfd f3, lbl_80379FA8(r0)
    lfs f1, lbl_80379FD8(r0)
    lfs f0, lbl_80379FCC(r0)
    srwi r0, r5, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x5dc
    subf r0, r0, r3
    stw r0, 0x9c(r1)
    lfd f2, 0x98(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl fn_80240E20
    frsp f3, f1
    lfs f1, lbl_80379FC4(r0)
    lfs f2, lbl_80379FE0(r0)
    lfs f0, lbl_80379FDC(r0)
    fmadds f1, f1, f3, f1
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r31, 0x94(r1)
    L_80203EF8:
    extsh r0, r26
    cmpwi r0, 0x50
    bge L_80203F08
    li r28, 0x50
    L_80203F08:
    extsh r27, r28
    lwz r3, lbl_803766E8(r0)
    srawi r0, r27, 1
    addi r4, r1, 0x14
    extsh r25, r0
    li r5, 0x1
    bl fn_8006F8E4
    addi r3, r1, 0x14
    bl fn_8022B7DC
    sth r3, 0x34(r1)
    addi r3, r1, 0x14
    bl fn_8022B7EC
    sth r3, 0x36(r1)
    bl fn_8000A380
    addi r3, r1, 0x14
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    subf r26, r25, r30
    subi r28, r29, 0xa
    lis r5, 0x4330
    lhz r3, 0x34(r1)
    lhz r0, 0x36(r1)
    xoris r6, r26, 0x8000
    xoris r4, r28, 0x8000
    stw r6, 0x9c(r1)
    lfd f2, lbl_80379F98(r0)
    stw r5, 0x98(r1)
    lfd f4, lbl_80379FA8(r0)
    lfd f0, 0x98(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x8c(r1)
    fsubs f2, f0, f2
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    li r3, 0x18
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    mr r3, r31
    bl fn_800077D8
    bl fn_800079C4
    li r3, 0x1
    bl fn_800079D8
    lhz r6, 0x34(r1)
    lis r4, 0x4330
    add r3, r30, r25
    lhz r0, 0x36(r1)
    subf r5, r6, r3
    xoris r3, r28, 0x8000
    xoris r5, r5, 0x8000
    stw r4, 0x78(r1)
    lfd f2, lbl_80379F98(r0)
    stw r5, 0x7c(r1)
    lfd f4, lbl_80379FA8(r0)
    lfd f0, 0x78(r1)
    stw r3, 0x74(r1)
    fsubs f1, f0, f2
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r6, 0x6c(r1)
    fsubs f2, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    stw r4, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_8000782C
    li r3, 0x18
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    mr r3, r31
    bl fn_800077D8
    bl fn_800079C4
    lhz r0, 0x34(r1)
    extsh r29, r0
    slwi r0, r29, 1
    subf. r25, r0, r27
    ble L_8020415C
    lwz r3, lbl_803766E8(r0)
    addi r4, r1, 0x14
    li r5, 0x2
    bl fn_8006F8E4
    addi r3, r1, 0x14
    bl fn_8022B7DC
    sth r3, 0x34(r1)
    addi r3, r1, 0x14
    bl fn_8022B7EC
    sth r3, 0x36(r1)
    bl fn_8000A380
    addi r3, r1, 0x14
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    add r3, r29, r26
    lhz r0, 0x36(r1)
    lis r5, 0x4330
    xoris r4, r28, 0x8000
    xoris r6, r3, 0x8000
    xoris r3, r25, 0x8000
    stw r6, 0x9c(r1)
    lfd f3, lbl_80379F98(r0)
    stw r5, 0x98(r1)
    lfd f4, lbl_80379FA8(r0)
    lfd f0, 0x98(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f3
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x8c(r1)
    fsubs f2, f0, f3
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f3
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    li r3, 0x18
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_800077A8
    mr r3, r31
    bl fn_800077D8
    bl fn_800079C4
    L_8020415C:
    bl fn_8000A380
    lfs f1, lbl_80379FE4(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_8020416C:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    lmw r25, 0xa4(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_80204188(...) {
    nofralloc
    stwu r1, -0x70(r1)
    bne cr1, L_802041B0
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_802041B0:
    stw r3, 0x8(r1)
    li r3, 0x0
    stw r4, 0xc(r1)
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    addi r1, r1, 0x70
    blr
}
