extern void fn_801FC974(...);
extern void fn_801FC9A4(...);
extern void fn_801FC9D4(...);
extern void fn_801FCA40(...);
extern void fn_801FCAC0(...);
extern void fn_801FCD70(...);
extern void fn_801FCE68(...);
extern void fn_801FD518(...);
extern void fn_801FD54C(...);
extern void fn_801FD58C(...);
extern void fn_801FDA78(...);
extern void fn_801FDD4C(...);
extern void fn_801FDEC0(...);
extern void fn_801FDF14(...);
extern void fn_801FDF50(...);
extern void fn_801FDF84(...);
extern void fn_801FDFF4(...);
extern void fn_801FE034(...);
extern void fn_801FE240(...);
extern void fn_801FE748(...);
extern void fn_801FE788(...);
extern void fn_801FE7D0(...);
extern void fn_801FE7D4(...);
extern void fn_801FE868(...);
extern void fn_801FEB5C(...);
extern void fn_801FEB9C(...);
extern void fn_801FED84(...);
extern void fn_801FF330(...);
extern void fn_801FF4A8(...);
extern void fn_801FF508(...);
extern void fn_801FF5D4(...);
extern unsigned char __files;
extern void fn_80007480(...);
extern void fn_80007918(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CA8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000C734(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_800102C4(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_800153D4(...);
extern void fn_8002D6E8(...);
extern void fn_8004BECC(...);
extern void fn_8004DF40(...);
extern void fn_80050868(...);
extern void fn_80059DEC(...);
extern void fn_8005F6A8(...);
extern void fn_8005F6D8(...);
extern void fn_8005F708(...);
extern void fn_8005FF88(...);
extern void fn_80060904(...);
extern void fn_80061334(...);
extern void fn_800615C8(...);
extern void fn_80061798(...);
extern void fn_800638DC(...);
extern void fn_80069E24(...);
extern void fn_8006F8E4(...);
extern void fn_8006F9B8(...);
extern void fn_8006FB14(...);
extern void fn_800A8C1C(...);
extern void fn_800A8CA4(...);
extern void fn_800A8D2C(...);
extern void fn_800C0EC0(...);
extern void fn_800C4888(...);
extern void fn_800C48D4(...);
extern void fn_80109780(...);
extern void fn_801097F8(...);
extern void fn_80109958(...);
extern void fn_80109C20(...);
extern void fn_8010A1A8(...);
extern void fn_8010A424(...);
extern void fn_8010A488(...);
extern void fn_8014E638(...);
extern void fn_8014EF68(...);
extern void fn_8014EF8C(...);
extern void fn_801FF6F8(...);
extern void fn_801FF710(...);
extern void fn_801FF830(...);
extern void fn_8020AB7C(...);
extern void fn_8020AE58(...);
extern void fn_8020B0CC(...);
extern void fn_8020B140(...);
extern void fn_8022B7DC(...);
extern void fn_8022B7EC(...);
extern void fn_80235CC8(...);
extern void fn_8023AAE4(...);
extern void fn_8023ADA8(...);
extern void fn_8023E30C(...);
extern void fn_80241518(...);
extern unsigned char jumptable_802A5730;
extern unsigned char jumptable_802A5750;
extern unsigned char lbl_8028AD18;
extern unsigned char lbl_802A5590;
extern unsigned char lbl_802A55C8;
extern unsigned char lbl_802A5614;
extern unsigned char lbl_802A5630;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80379E10;
extern unsigned char lbl_80379E14;
extern unsigned char lbl_80379E18;
extern unsigned char lbl_80379E20;
extern unsigned char lbl_80379E28;
extern unsigned char lbl_80379E2C;
extern unsigned char lbl_80379E30;
extern unsigned char lbl_80379E38;
extern unsigned char lbl_80379E40;
extern unsigned char lbl_80379E48;
extern unsigned char lbl_80379E4C;
extern unsigned char lbl_80379E50;
extern unsigned char lbl_80379E54;
extern unsigned char lbl_80379E58;
extern unsigned char lbl_80379E5C;
extern unsigned char lbl_80379E60;
extern unsigned char lbl_80379E64;
extern unsigned char lbl_80379E68;
extern unsigned char lbl_80379E6C;
extern unsigned char lbl_80379E70;
extern unsigned char lbl_80379E74;
extern unsigned char lbl_80379E78;
extern unsigned char lbl_80379E7C;
extern unsigned char lbl_80379E80;
extern unsigned char lbl_80379E84;
extern unsigned char lbl_80379E88;
extern unsigned char lbl_80379E8C;
extern unsigned char lbl_80379E90;
extern unsigned char lbl_80379E94;
extern unsigned char lbl_80379E98;
extern unsigned char lbl_80379E9C;
extern unsigned char lbl_80379EA0;
extern unsigned char lbl_80379EA4;
extern unsigned char lbl_80379EA8;
extern unsigned char lbl_80379EAC;
extern unsigned char lbl_80379EB0;
extern unsigned char lbl_80379EB4;
extern unsigned char lbl_80379EB8;
extern unsigned char lbl_80379EBC;
extern unsigned char lbl_80379EC0;
extern unsigned char lbl_80379EC4;
extern unsigned char lbl_80379EC8;
extern unsigned char lbl_80379ECC;
extern unsigned char lbl_80379ED0;
extern unsigned char lbl_80379ED4;
extern unsigned char lbl_80379ED8;
extern unsigned char lbl_80379EDC;
extern void memset(...);

asm void fn_801FC974(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028AD18@ha
    addi r5, r4, lbl_8028AD18@l
    stw r0, 0x14(r1)
    mr r4, r3
    addi r3, r5, 0x25f
    bl fn_800C0EC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FC9A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    li r4, 0x1f
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033A708@l
    bl fn_8014E638
    bl fn_8002D6E8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FC9D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A5630@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_802A5630@l
    bl fn_8000CBC8
    mr. r31, r3
    beq L_801FCA24
    addi r3, r31, 0x30
    bl fn_801FF6F8
    lfs f0, lbl_80379E10(r0)
    li r3, 0x0
    li r0, 0x5
    stfs f0, 0x3c(r31)
    stw r3, 0x4c(r31)
    stw r3, 0x50(r31)
    stb r0, 0x54(r31)
    L_801FCA24:
    stw r30, 0x48(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FCA40(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r0, 0x50(r3)
    cmplwi r0, 0x0
    beq L_801FCA68
    addi r3, r31, 0x50
    bl fn_8006F9B8
    L_801FCA68:
    cmplwi r31, 0x0
    beq L_801FCAAC
    addic. r0, r31, 0x30
    beq L_801FCAAC
    addic. r0, r31, 0x30
    beq L_801FCAAC
    addic. r0, r31, 0x30
    beq L_801FCAAC
    addi r7, r31, 0x34
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x30
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x38(r31)
    stw r0, 0xc(r1)
    bl fn_801FF508
    L_801FCAAC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FCAC0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x84(r1)
    addi r0, r1, 0x20
    li r6, 0x0
    li r7, 0x0
    stmw r27, 0x6c(r1)
    mr r29, r3
    li r3, 0x1
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    stw r0, 0x8(r1)
    bl fn_800153D4
    li r30, 0x1
    addi r31, r29, 0x34
    L_801FCB08:
    clrlwi. r3, r30, 24
    beq L_801FCB28
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r28, r0, r4
    b L_801FCB2C
    L_801FCB28:
    li r28, 0x0
    L_801FCB2C:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq L_801FCBD0
    lwz r4, 0x190(r28)
    addi r3, r1, 0x20
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801FCBD0
    li r0, 0x0
    stw r28, 0x18(r1)
    stw r0, 0x1c(r1)
    b L_801FCB64
    bl fn_800615C8
    L_801FCB64:
    bl fn_80061798
    stw r3, 0x1c(r1)
    addi r0, r28, 0x1c
    li r4, 0x0
    stw r0, 0x4(r3)
    mr r3, r28
    lwz r5, 0x1c(r1)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_80050868
    bl fn_800638DC
    lwz r4, 0x1c(r1)
    stw r3, 0x44(r4)
    lwz r3, 0x1c(r1)
    bl fn_80061334
    stw r31, 0x14(r1)
    addi r3, r1, 0x10
    addi r4, r29, 0x30
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    bl fn_801FF5D4
    lwz r3, 0x1c(r1)
    cmplwi r3, 0x0
    beq L_801FCBD0
    bl fn_800615C8
    L_801FCBD0:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L_801FCB08
    lis r4, fn_801FCD70@ha
    addi r3, r29, 0x30
    addi r4, r4, fn_801FCD70@l
    bl fn_801FEB9C
    lwz r28, 0x0(r31)
    lis r3, lbl_8028AD18@ha
    addi r30, r3, lbl_8028AD18@l
    lwz r28, 0x0(r28)
    addi r27, r30, 0x26b
    lwz r28, 0x0(r28)
    lwz r28, 0x0(r28)
    lwz r28, 0x0(r28)
    b L_801FCC5C
    L_801FCC10:
    lwz r3, 0x8(r28)
    lwz r3, 0x188(r3)
    bl fn_800A8CA4
    mr r5, r3
    addi r3, r1, 0x28
    addi r4, r30, 0x27a
    crclr 6
    bl fn_8023AAE4
    lbz r5, 0x54(r29)
    mr r3, r27
    addi r4, r30, 0x285
    extsb r5, r5
    crclr 6
    bl fn_8023AAE4
    addi r3, r1, 0x28
    bl fn_80109780
    mr r3, r27
    bl fn_80109780
    lwz r28, 0x4(r28)
    L_801FCC5C:
    cmplw r28, r31
    bne L_801FCC10
    addi r3, r29, 0x58
    li r4, 0x0
    li r5, 0x10
    bl memset
    lwz r4, 0x30(r29)
    lis r0, 0x4330
    lis r3, lbl_8028AD18@ha
    stw r0, 0x48(r1)
    subi r4, r4, 0x5
    lfs f1, lbl_80379E14(r0)
    mulli r4, r4, 0x50
    lfs f0, 0x3c(r29)
    addi r3, r3, lbl_8028AD18@l
    lfd f3, lbl_80379E18(r0)
    fadds f4, f1, f0
    lfs f0, lbl_80379E10(r0)
    stw r4, 0x4c(r1)
    mr r4, r29
    lfd f2, lbl_80379E20(r0)
    addi r3, r3, 0x296
    lfd f1, 0x48(r1)
    stw r0, 0x50(r1)
    fsubs f1, f1, f3
    stw r0, 0x60(r1)
    fadds f1, f4, f1
    stfs f1, 0x40(r29)
    lfs f1, 0x40(r29)
    lwz r0, 0x48(r29)
    fdivs f1, f1, f0
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r0, 0x5c(r1)
    stw r0, 0x48(r29)
    lwz r0, 0x48(r29)
    lfs f1, 0x40(r29)
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0x44(r29)
    bl fn_80109958
    lis r3, lbl_8028AD18@ha
    mr r4, r29
    addi r3, r3, lbl_8028AD18@l
    addi r3, r3, 0x2a5
    bl fn_80109958
    stw r3, 0x4c(r29)
    lis r3, lbl_8033BFB8@ha
    addi r4, r3, lbl_8033BFB8@l
    lis r3, lbl_802A5614@ha
    lbz r0, 0x44(r4)
    addi r4, r3, lbl_802A5614@l
    addi r3, r29, 0x50
    clrlslwi r0, r0, 24, 2
    lwzx r4, r4, r0
    bl fn_8006FB14
    lmw r27, 0x6c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801FCD70(...) {
    nofralloc
    lwz r5, 0x0(r3)
    lwz r6, 0x0(r4)
    lwz r4, 0x190(r5)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x6
    bne L_801FCDA0
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    beq L_801FCDA0
    li r3, 0x1
    blr
    L_801FCDA0:
    lbz r4, 0x8(r4)
    cmplwi r4, 0x6
    beq L_801FCDC4
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L_801FCDC4
    li r3, 0x0
    blr
    L_801FCDC4:
    cmplwi r4, 0x6
    bne L_801FCE30
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L_801FCE30
    lbz r3, 0x234(r5)
    lbz r0, 0x234(r6)
    cmplw r3, r0
    bne L_801FCE24
    lhz r3, 0x22a(r5)
    lhz r0, 0x22a(r6)
    cmplw r3, r0
    bne L_801FCE18
    lwz r4, 0x188(r5)
    lwz r3, 0x188(r6)
    lhz r4, 0x5a(r4)
    lhz r0, 0x5a(r3)
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
    L_801FCE18:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
    L_801FCE24:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
    L_801FCE30:
    lhz r3, 0x22a(r5)
    lhz r0, 0x22a(r6)
    cmplw r3, r0
    bne L_801FCE5C
    lwz r4, 0x188(r5)
    lwz r3, 0x188(r6)
    lhz r4, 0x5a(r4)
    lhz r0, 0x5a(r3)
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
    L_801FCE5C:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801FCE68(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stfd f29, 0x100(r1)
    psq_st f29, 0x108(r1), 0, 0
    stfd f28, 0xf0(r1)
    psq_st f28, 0xf8(r1), 0, 0
    stfd f27, 0xe0(r1)
    psq_st f27, 0xe8(r1), 0, 0
    stfd f26, 0xd0(r1)
    psq_st f26, 0xd8(r1), 0, 0
    stw r31, 0xcc(r1)
    stw r30, 0xc8(r1)
    stw r29, 0xc4(r1)
    stw r28, 0xc0(r1)
    lwz r0, lbl_803753B0(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801FCED0
    li r4, 0x3
    bl fn_8000C198
    b L_801FD4C8
    L_801FCED0:
    bl fn_8000A380
    lfs f1, lbl_80379E28(r0)
    lfs f3, lbl_80379E2C(r0)
    fmr f2, f1
    lfs f4, lbl_80379E30(r0)
    bl fn_80009E9C
    li r3, 0xff
    bl fn_80009CB4
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lfs f29, 0x3c(r29)
    lfd f1, lbl_80379E38(r0)
    lfd f2, lbl_80379E40(r0)
    bl fn_80241518
    frsp f2, f1
    lfs f0, lbl_80379E48(r0)
    lis r0, 0x4330
    lwz r4, 0x4c(r29)
    stw r0, 0xa0(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_80379E20(r0)
    cmplwi r4, 0x0
    fadds f0, f29, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r0, 0x9c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0xa4(r1)
    lfd f0, 0xa0(r1)
    fsubs f0, f0, f1
    fdivs f27, f0, f2
    beq L_801FD018
    lfs f0, lbl_80379E10(r0)
    li r0, 0x0
    fcmpo cr0, f27, f0
    cror eq, lt, eq
    bne L_801FCF84
    lfs f0, lbl_80379E14(r0)
    lfs f1, lbl_80379E28(r0)
    fadds f0, f27, f0
    fcmpo cr0, f1, f0
    bge L_801FCF84
    li r0, 0x1
    L_801FCF84:
    clrlwi. r0, r0, 24
    beq L_801FD018
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x7
    bgt L_801FD030
    lis r3, jumptable_802A5730@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A5730@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f0, lbl_80379E4C(r0)
    stfs f0, 0x40(r4)
    stfs f27, 0x44(r4)
    b L_801FD030
    lfs f0, lbl_80379E50(r0)
    stfs f0, 0x40(r4)
    stfs f27, 0x44(r4)
    b L_801FD030
    lfs f0, lbl_80379E54(r0)
    stfs f0, 0x40(r4)
    stfs f27, 0x44(r4)
    b L_801FD030
    lfs f0, lbl_80379E58(r0)
    stfs f0, 0x40(r4)
    stfs f27, 0x44(r4)
    b L_801FD030
    lfs f0, lbl_80379E5C(r0)
    stfs f0, 0x40(r4)
    stfs f27, 0x44(r4)
    b L_801FD030
    lfs f0, lbl_80379E60(r0)
    stfs f0, 0x40(r4)
    stfs f27, 0x44(r4)
    b L_801FD030
    L_801FD018:
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    addi r3, r3, 0x2a5
    bl fn_801097F8
    li r0, 0x0
    stw r0, 0x4c(r29)
    L_801FD030:
    lfs f0, lbl_80379E14(r0)
    li r3, -0x1
    lfs f1, lbl_80379E30(r0)
    fadds f30, f27, f0
    bl fn_800103E4
    subfic r3, r3, 0x50
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lwz r30, 0x34(r29)
    stw r3, 0xa4(r1)
    lwz r30, 0x0(r30)
    stw r0, 0xa0(r1)
    lfd f2, lbl_80379E20(r0)
    lfd f1, 0xa0(r1)
    lfs f0, lbl_80379E48(r0)
    fsubs f1, f1, f2
    lwz r30, 0x0(r30)
    lwz r31, 0x38(r29)
    lwz r30, 0x0(r30)
    fmuls f0, f0, f1
    lfs f31, lbl_80379E10(r0)
    lwz r30, 0x0(r30)
    lfs f29, lbl_80379E64(r0)
    fadds f30, f30, f0
    b L_801FD310
    L_801FD094:
    fcmpo cr0, f30, f31
    li r0, 0x0
    cror eq, lt, eq
    bne L_801FD0BC
    lfs f0, lbl_80379E64(r0)
    lfs f1, lbl_80379E28(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L_801FD0BC
    li r0, 0x1
    L_801FD0BC:
    clrlwi. r0, r0, 24
    beq L_801FD308
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x8(r31)
    lwz r3, 0x188(r3)
    bl fn_800A8D2C
    lfs f1, lbl_80379E68(r0)
    fctiwz f0, f30
    mr r6, r3
    li r5, 0x2
    fctiwz f1, f1
    stfd f0, 0x98(r1)
    stfd f1, 0xa0(r1)
    lwz r4, 0x9c(r1)
    lwz r3, 0xa4(r1)
    crclr 6
    bl fn_800102C4
    lwz r3, 0x8(r31)
    lwz r3, 0x18c(r3)
    bl fn_800A8C1C
    lfs f1, lbl_80379E6C(r0)
    fctiwz f0, f30
    mr r6, r3
    li r5, 0x2
    fctiwz f1, f1
    stfd f0, 0xb0(r1)
    stfd f1, 0xa8(r1)
    lwz r4, 0xb4(r1)
    lwz r3, 0xac(r1)
    crclr 6
    bl fn_800102C4
    lwz r28, 0x8(r31)
    lwz r3, 0x190(r28)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    beq L_801FD204
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    addi r3, r3, 0x2b8
    bl fn_8000E20C
    lfs f1, lbl_80379E70(r0)
    fctiwz f0, f30
    lbz r8, 0x19a(r28)
    lis r4, lbl_8028AD18@ha
    fctiwz f1, f1
    addi r5, r4, lbl_8028AD18@l
    stfd f0, 0xa8(r1)
    addi r6, r5, 0x2b1
    mr r7, r3
    stfd f1, 0xb0(r1)
    lwz r4, 0xac(r1)
    extsb r8, r8
    lwz r3, 0xb4(r1)
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lwz r4, 0x8(r31)
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    lhz r28, 0x22a(r4)
    addi r3, r3, 0x2ca
    bl fn_8000E20C
    lfs f1, lbl_80379E74(r0)
    fctiwz f0, f30
    lis r4, lbl_8028AD18@ha
    mr r8, r3
    fctiwz f1, f1
    addi r5, r4, lbl_8028AD18@l
    stfd f0, 0x98(r1)
    addi r6, r5, 0x2c3
    mr r7, r28
    stfd f1, 0xa0(r1)
    lwz r4, 0x9c(r1)
    li r5, 0x2
    lwz r3, 0xa4(r1)
    crclr 6
    bl fn_800102C4
    b L_801FD258
    L_801FD204:
    lis r3, lbl_8028AD18@ha
    lbz r5, 0x234(r28)
    addi r4, r3, lbl_8028AD18@l
    addi r28, r4, 0x2d6
    mr r3, r28
    addi r4, r4, 0x2e6
    crclr 6
    bl fn_8023AAE4
    mr r3, r28
    bl fn_8000E20C
    lfs f1, lbl_80379E70(r0)
    fctiwz f0, f30
    mr r6, r3
    li r5, 0x2
    fctiwz f1, f1
    stfd f0, 0xa8(r1)
    stfd f1, 0xb0(r1)
    lwz r4, 0xac(r1)
    lwz r3, 0xb4(r1)
    crclr 6
    bl fn_800102C4
    L_801FD258:
    lfs f1, lbl_80379E30(r0)
    li r3, -0x1
    bl fn_800103E4
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xb4(r1)
    addi r4, r1, 0x74
    lfd f1, lbl_80379E20(r0)
    li r5, 0x2
    stw r0, 0xb0(r1)
    lwz r3, 0x50(r29)
    lfd f0, 0xb0(r1)
    fsubs f0, f0, f1
    fadds f28, f30, f0
    bl fn_8006F8E4
    addi r3, r1, 0x74
    bl fn_8022B7DC
    sth r3, 0x94(r1)
    addi r3, r1, 0x74
    bl fn_8022B7EC
    sth r3, 0x96(r1)
    bl fn_8000A380
    addi r3, r1, 0x74
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r4, 0x94(r1)
    lis r3, 0x4330
    lhz r0, 0x96(r1)
    fmr f2, f28
    stw r4, 0xac(r1)
    lfd f4, lbl_80379E18(r0)
    stw r3, 0xa8(r1)
    lfs f1, lbl_80379E58(r0)
    lfd f0, 0xa8(r1)
    stw r0, 0xa4(r1)
    fsubs f3, f0, f4
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    L_801FD308:
    lwz r31, 0x4(r31)
    fadds f30, f30, f29
    L_801FD310:
    cmplw r31, r30
    bne L_801FD094
    lfs f1, lbl_80379E14(r0)
    lfs f0, 0x3c(r29)
    fadds f26, f1, f0
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_801FD518@ha
    li r4, 0x0
    addi r3, r3, fn_801FD518@l
    bl fn_80007480
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379E78(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r30, 0x34(r29)
    lwz r29, 0x38(r29)
    lwz r30, 0x0(r30)
    lfs f29, lbl_80379E7C(r0)
    lwz r30, 0x0(r30)
    lfs f31, lbl_80379E10(r0)
    lwz r30, 0x0(r30)
    lfs f30, lbl_80379E64(r0)
    lwz r30, 0x0(r30)
    b L_801FD4B8
    L_801FD394:
    fsubs f2, f26, f29
    li r0, 0x0
    fcmpo cr0, f2, f31
    cror eq, lt, eq
    bne L_801FD3C0
    lfs f0, lbl_80379E80(r0)
    lfs f1, lbl_80379E28(r0)
    fadds f0, f2, f0
    fcmpo cr0, f1, f0
    bge L_801FD3C0
    li r0, 0x1
    L_801FD3C0:
    clrlwi. r0, r0, 24
    beq L_801FD4B0
    lfs f1, lbl_80379E84(r0)
    addi r3, r1, 0x44
    li r4, 0x79
    bl fn_8020AE58
    lfs f1, lbl_80379E88(r0)
    addi r3, r1, 0x14
    li r4, 0x78
    bl fn_8020AE58
    addi r3, r1, 0x14
    addi r4, r1, 0x44
    mr r5, r3
    bl fn_8020AB7C
    lfs f1, lbl_80379E8C(r0)
    addi r3, r1, 0x14
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_8020B140
    lfs f0, lbl_80379E64(r0)
    addi r4, r1, 0x8
    lwz r28, 0xc(r29)
    fadds f28, f0, f26
    lfs f27, lbl_80379E90(r0)
    lwz r3, 0x8(r29)
    lfs f1, lbl_80379E8C(r0)
    bl fn_8004BECC
    lfs f1, 0x8(r1)
    addi r3, r1, 0x14
    lfs f0, 0xc(r1)
    addi r4, r28, 0x10
    fadds f27, f27, f1
    lfs f3, lbl_80379E2C(r0)
    fadds f28, f28, f0
    fmr f1, f27
    fmr f2, f28
    bl fn_8020B0CC
    mr r3, r28
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F708
    mr r3, r28
    li r4, 0xff
    bl fn_8005F6D8
    mr r3, r28
    li r4, 0xff
    bl fn_8005F6A8
    mr r3, r28
    bl fn_8005FF88
    mr r3, r28
    bl fn_80060904
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_80069E24@ha
    mr r4, r28
    addi r3, r3, fn_80069E24@l
    bl fn_80007480
    bl fn_800079C4
    L_801FD4B0:
    lwz r29, 0x4(r29)
    fadds f26, f26, f30
    L_801FD4B8:
    cmplw r29, r30
    bne L_801FD394
    li r3, 0x63
    bl fn_8004DF40
    L_801FD4C8:
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    psq_l f29, 0x108(r1), 0, 0
    lfd f29, 0x100(r1)
    psq_l f28, 0xf8(r1), 0, 0
    lfd f28, 0xf0(r1)
    psq_l f27, 0xe8(r1), 0, 0
    lfd f27, 0xe0(r1)
    psq_l f26, 0xd8(r1), 0, 0
    lfd f26, 0xd0(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    lwz r29, 0xc4(r1)
    lwz r0, 0x134(r1)
    lwz r28, 0xc0(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_801FD518(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x0
    bl fn_80059DEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FD54C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x44(r3)
    fsubs f0, f1, f0
    stfs f0, 0x3c(r3)
    lwz r4, 0x48(r3)
    subic. r0, r4, 0x1
    stw r0, 0x48(r3)
    bge L_801FD57C
    bl fn_8000C2B0
    L_801FD57C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FD58C(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stfd f30, 0xe0(r1)
    psq_st f30, 0xe8(r1), 0, 0
    stmw r26, 0xc8(r1)
    lwz r0, lbl_803753B0(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801FD5C8
    li r4, 0x3
    bl fn_8000C198
    b L_801FDA54
    L_801FD5C8:
    bl fn_8000A380
    lfs f1, lbl_80379E28(r0)
    lfs f3, lbl_80379E94(r0)
    fmr f2, f1
    lfs f4, lbl_80379E30(r0)
    bl fn_80009E9C
    li r3, 0xff
    bl fn_80009CB4
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lbz r26, 0x54(r29)
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    extsb r30, r26
    lis r0, 0x4330
    slwi r3, r30, 1
    stw r0, 0x88(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80379E20(r0)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    fsubs f1, f0, f1
    bl fn_80009D34
    bl fn_8000A370
    neg. r3, r30
    addi r31, r29, 0x34
    blt L_801FD690
    cmpwi r3, 0x0
    ble L_801FD6E0
    srwi. r0, r3, 3
    mtctr r0
    beq L_801FD680
    L_801FD654:
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    bdnz L_801FD654
    andi. r3, r3, 0x7
    beq L_801FD6E0
    L_801FD680:
    mtctr r3
    L_801FD684:
    lwz r31, 0x4(r31)
    bdnz L_801FD684
    b L_801FD6E0
    L_801FD690:
    cmpwi r3, 0x0
    neg r3, r3
    bge L_801FD6E0
    srwi. r0, r3, 3
    mtctr r0
    beq L_801FD6D4
    L_801FD6A8:
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    bdnz L_801FD6A8
    andi. r3, r3, 0x7
    beq L_801FD6E0
    L_801FD6D4:
    mtctr r3
    L_801FD6D8:
    lwz r31, 0x0(r31)
    bdnz L_801FD6D8
    L_801FD6E0:
    extsb. r0, r26
    ble L_801FD88C
    clrlslwi r0, r30, 31, 3
    add r3, r29, r0
    lwz r26, 0x58(r3)
    cmplwi r26, 0x0
    beq L_801FD88C
    bl fn_8000A380
    mr r3, r26
    li r4, 0x9
    bl fn_8010A1A8
    fctiwz f0, f1
    stfd f0, 0x88(r1)
    lwz r3, 0x8c(r1)
    bl fn_80009CB4
    bl fn_8000A370
    mr r3, r26
    li r4, 0x1
    bl fn_8010A1A8
    lwz r3, 0x8(r31)
    fmr f31, f1
    lfs f30, lbl_80379E98(r0)
    lwz r3, 0x18c(r3)
    bl fn_800A8C1C
    lfs f1, lbl_80379E30(r0)
    mr r26, r3
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_80379E60(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x90(r1)
    fadds f0, f0, f31
    lfd f4, lbl_80379E20(r0)
    stw r3, 0x94(r1)
    mr r8, r26
    lfs f1, lbl_80379E30(r0)
    li r5, 0x1
    lfd f3, 0x90(r1)
    fctiwz f0, f0
    lfs f2, lbl_80379E28(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0xa0(r1)
    fsubs f30, f30, f3
    lwz r4, 0xa4(r1)
    fctiwz f0, f30
    stfd f0, 0x98(r1)
    lwz r3, 0x9c(r1)
    crset 6
    bl fn_80010164
    lwz r4, 0x8(r31)
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    lhz r27, 0x22a(r4)
    addi r3, r3, 0x2ca
    lbz r26, 0x19a(r4)
    bl fn_8000E20C
    lis r4, lbl_8028AD18@ha
    mr r28, r3
    addi r3, r4, lbl_8028AD18@l
    addi r3, r3, 0x2b8
    bl fn_8000E20C
    lis r4, lbl_8028AD18@ha
    mr r5, r3
    addi r4, r4, lbl_8028AD18@l
    mr r7, r27
    mr r8, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x2f8
    extsb r6, r26
    crclr 6
    bl fn_8023AAE4
    lfs f30, lbl_80379E98(r0)
    addi r3, r1, 0x8
    lfs f1, lbl_80379E30(r0)
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_80379E9C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0xa8(r1)
    fadds f0, f0, f31
    lfd f4, lbl_80379E20(r0)
    stw r3, 0xac(r1)
    addi r8, r1, 0x8
    lfs f1, lbl_80379E30(r0)
    li r5, 0x1
    lfd f3, 0xa8(r1)
    fctiwz f0, f0
    lfs f2, lbl_80379E28(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0xb8(r1)
    fsubs f30, f30, f3
    lwz r4, 0xbc(r1)
    fctiwz f0, f30
    stfd f0, 0xb0(r1)
    lwz r3, 0xb4(r1)
    crset 6
    bl fn_80010164
    L_801FD88C:
    bl fn_8000A380
    lfs f1, lbl_80379EA0(r0)
    bl fn_80009D34
    bl fn_8000A370
    addi r0, r30, 0x1
    lwz r27, 0x0(r31)
    extsb r0, r0
    cmpwi r0, 0x5
    bge L_801FDA54
    clrlslwi r0, r0, 31, 3
    add r3, r29, r0
    lwz r26, 0x58(r3)
    cmplwi r26, 0x0
    beq L_801FDA54
    bl fn_8000A380
    mr r3, r26
    li r4, 0x9
    bl fn_8010A1A8
    fctiwz f0, f1
    stfd f0, 0xb8(r1)
    lwz r3, 0xbc(r1)
    bl fn_80009CB4
    bl fn_8000A370
    mr r3, r26
    li r4, 0x1
    bl fn_8010A1A8
    lwz r3, 0x8(r27)
    fmr f31, f1
    lfs f30, lbl_80379E98(r0)
    lwz r3, 0x18c(r3)
    bl fn_800A8C1C
    lfs f1, lbl_80379E30(r0)
    mr r26, r3
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_80379E60(r0)
    xoris r3, r3, 0x8000
    stw r0, 0xb0(r1)
    fadds f0, f0, f31
    lfd f4, lbl_80379E20(r0)
    stw r3, 0xb4(r1)
    mr r8, r26
    lfs f1, lbl_80379E30(r0)
    li r5, 0x1
    lfd f3, 0xb0(r1)
    fctiwz f0, f0
    lfs f2, lbl_80379E28(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0xa0(r1)
    fsubs f30, f30, f3
    lwz r4, 0xa4(r1)
    fctiwz f0, f30
    stfd f0, 0xa8(r1)
    lwz r3, 0xac(r1)
    crset 6
    bl fn_80010164
    lwz r4, 0x8(r27)
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    lhz r26, 0x22a(r4)
    addi r3, r3, 0x2ca
    lbz r27, 0x19a(r4)
    bl fn_8000E20C
    lis r4, lbl_8028AD18@ha
    mr r29, r3
    addi r3, r4, lbl_8028AD18@l
    addi r3, r3, 0x2b8
    bl fn_8000E20C
    lis r4, lbl_8028AD18@ha
    mr r5, r3
    addi r4, r4, lbl_8028AD18@l
    mr r7, r26
    mr r8, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x2f8
    extsb r6, r27
    crclr 6
    bl fn_8023AAE4
    lfs f30, lbl_80379E98(r0)
    addi r3, r1, 0x8
    lfs f1, lbl_80379E30(r0)
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_80379E9C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x98(r1)
    fadds f0, f0, f31
    lfd f4, lbl_80379E20(r0)
    stw r3, 0x9c(r1)
    addi r8, r1, 0x8
    lfs f1, lbl_80379E30(r0)
    li r5, 0x1
    lfd f3, 0x98(r1)
    fctiwz f0, f0
    lfs f2, lbl_80379E28(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0x88(r1)
    fsubs f30, f30, f3
    lwz r4, 0x8c(r1)
    fctiwz f0, f30
    stfd f0, 0x90(r1)
    lwz r3, 0x94(r1)
    crset 6
    bl fn_80010164
    L_801FDA54:
    psq_l f31, 0xf8(r1), 0, 0
    lfd f31, 0xf0(r1)
    psq_l f30, 0xe8(r1), 0, 0
    lfd f30, 0xe0(r1)
    lmw r26, 0xc8(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_801FDA78(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    addi r4, r29, 0x34
    stw r28, 0x50(r1)
    lbz r0, 0x54(r3)
    extsb r30, r0
    neg. r3, r30
    clrlslwi r0, r30, 31, 3
    add r31, r29, r0
    blt L_801FDB00
    ble L_801FDB4C
    srwi. r0, r3, 3
    mtctr r0
    beq L_801FDAF0
    L_801FDAC4:
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    bdnz L_801FDAC4
    andi. r3, r3, 0x7
    beq L_801FDB4C
    L_801FDAF0:
    mtctr r3
    L_801FDAF4:
    lwz r4, 0x4(r4)
    bdnz L_801FDAF4
    b L_801FDB4C
    L_801FDB00:
    neg r3, r3
    bge L_801FDB4C
    srwi. r0, r3, 3
    mtctr r0
    beq L_801FDB40
    L_801FDB14:
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    bdnz L_801FDB14
    andi. r3, r3, 0x7
    beq L_801FDB4C
    L_801FDB40:
    mtctr r3
    L_801FDB44:
    lwz r4, 0x0(r4)
    bdnz L_801FDB44
    L_801FDB4C:
    lwz r3, 0x8(r4)
    lis r4, lbl_8028AD18@ha
    addi r4, r4, lbl_8028AD18@l
    lwz r3, 0x188(r3)
    addi r28, r4, 0x26b
    bl fn_800A8CA4
    lis r4, lbl_8028AD18@ha
    mr r5, r3
    addi r4, r4, lbl_8028AD18@l
    addi r3, r1, 0x8
    addi r4, r4, 0x27a
    crclr 6
    bl fn_8023AAE4
    lbz r5, 0x54(r29)
    lis r3, lbl_8028AD18@ha
    addi r4, r3, lbl_8028AD18@l
    mr r3, r28
    addi r4, r4, 0x285
    extsb r5, r5
    crclr 6
    bl fn_8023AAE4
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80109958
    stw r3, 0x58(r31)
    mr r3, r28
    lwz r4, 0x58(r31)
    bl fn_80109958
    slwi r4, r30, 1
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r3, 0x5c(r31)
    lfs f2, lbl_80379E28(r0)
    li r3, 0x0
    lwz r5, 0x58(r31)
    stw r4, 0x2c(r1)
    lfd f1, lbl_80379E20(r0)
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, 0x40(r5)
    fsubs f0, f0, f1
    stfs f2, 0x44(r5)
    stfs f0, 0x48(r5)
    lwz r5, 0x5c(r31)
    stw r4, 0x34(r1)
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, 0x40(r5)
    fsubs f0, f0, f1
    stfs f2, 0x44(r5)
    stfs f0, 0x48(r5)
    lwz r4, lbl_80376554(r0)
    rlwinm. r0, r4, 0, 13, 14
    beq L_801FDC30
    rlwinm. r0, r4, 0, 13, 13
    bne L_801FDC30
    li r3, 0x1
    L_801FDC30:
    clrlwi. r0, r3, 24
    beq L_801FDC40
    lfs f1, lbl_80379EA4(r0)
    b L_801FDC44
    L_801FDC40:
    lfs f1, lbl_80379EA8(r0)
    L_801FDC44:
    lfs f0, lbl_80379EAC(r0)
    lwz r3, 0x58(r31)
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r4, 0x3c(r1)
    bl fn_8010A488
    lwz r3, 0x58(r31)
    li r4, 0x1
    lfs f1, lbl_80379EB0(r0)
    li r5, 0x5
    lfs f2, lbl_80379E28(r0)
    lfs f3, lbl_80379EAC(r0)
    bl fn_80109C20
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_801FDC98
    rlwinm. r0, r4, 0, 13, 13
    bne L_801FDC98
    li r3, 0x1
    L_801FDC98:
    clrlwi. r0, r3, 24
    beq L_801FDCA8
    lfs f1, lbl_80379EA4(r0)
    b L_801FDCAC
    L_801FDCA8:
    lfs f1, lbl_80379EA8(r0)
    L_801FDCAC:
    lfs f0, lbl_80379EAC(r0)
    lwz r3, 0x5c(r31)
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r4, 0x44(r1)
    bl fn_8010A488
    lwz r3, 0x5c(r31)
    li r4, 0x1
    lfs f1, lbl_80379EB0(r0)
    li r5, 0x5
    lfs f2, lbl_80379E28(r0)
    lfs f3, lbl_80379EAC(r0)
    bl fn_80109C20
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_801FDD00
    rlwinm. r0, r4, 0, 13, 13
    bne L_801FDD00
    li r3, 0x1
    L_801FDD00:
    clrlwi. r0, r3, 24
    beq L_801FDD10
    lfs f1, lbl_80379EA4(r0)
    b L_801FDD14
    L_801FDD10:
    lfs f1, lbl_80379EA8(r0)
    L_801FDD14:
    lfs f0, lbl_80379EB4(r0)
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    sth r0, 0x28(r29)
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801FDD4C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lbz r0, 0x54(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    ble L_801FDE5C
    lwz r4, lbl_80376554(r0)
    clrlslwi r30, r0, 31, 3
    add r3, r31, r30
    rlwinm. r0, r4, 0, 13, 14
    lwz r29, 0x58(r3)
    li r3, 0x0
    beq L_801FDDA0
    rlwinm. r0, r4, 0, 13, 13
    bne L_801FDDA0
    li r3, 0x1
    L_801FDDA0:
    clrlwi. r0, r3, 24
    beq L_801FDDB0
    lfs f1, lbl_80379EA4(r0)
    b L_801FDDB4
    L_801FDDB0:
    lfs f1, lbl_80379EA8(r0)
    L_801FDDB4:
    lfs f0, lbl_80379EAC(r0)
    mr r3, r29
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8010A424
    lfs f1, lbl_80379E28(r0)
    mr r3, r29
    lfs f2, lbl_80379EB8(r0)
    li r4, 0x1
    lfs f3, lbl_80379EAC(r0)
    li r5, 0x2
    bl fn_80109C20
    lwz r4, lbl_80376554(r0)
    add r3, r31, r30
    lwz r30, 0x5c(r3)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_801FDE10
    rlwinm. r0, r4, 0, 13, 13
    bne L_801FDE10
    li r3, 0x1
    L_801FDE10:
    clrlwi. r0, r3, 24
    beq L_801FDE20
    lfs f1, lbl_80379EA4(r0)
    b L_801FDE24
    L_801FDE20:
    lfs f1, lbl_80379EA8(r0)
    L_801FDE24:
    lfs f0, lbl_80379EAC(r0)
    mr r3, r30
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8010A424
    lfs f1, lbl_80379E28(r0)
    mr r3, r30
    lfs f2, lbl_80379EB8(r0)
    li r4, 0x1
    lfs f3, lbl_80379EAC(r0)
    li r5, 0x2
    bl fn_80109C20
    L_801FDE5C:
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_801FDE78
    rlwinm. r0, r4, 0, 13, 13
    bne L_801FDE78
    li r3, 0x1
    L_801FDE78:
    clrlwi. r0, r3, 24
    beq L_801FDE88
    lfs f1, lbl_80379EA4(r0)
    b L_801FDE8C
    L_801FDE88:
    lfs f1, lbl_80379EA8(r0)
    L_801FDE8C:
    lfs f0, lbl_80379EAC(r0)
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x28(r31)
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FDEC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, 0x54(r3)
    subi r4, r4, 0x1
    extsb. r0, r4
    stb r4, 0x54(r3)
    bne L_801FDEEC
    li r4, 0x2
    bl fn_8000C198
    b L_801FDF04
    L_801FDEEC:
    clrlslwi r0, r4, 31, 3
    add r3, r3, r0
    lwz r3, 0x58(r3)
    cmplwi r3, 0x0
    beq L_801FDF04
    bl fn_8000C734
    L_801FDF04:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FDF14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_803754E0(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x1f70
    beq L_801FDF40
    bl fn_8000C2B0
    L_801FDF40:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FDF50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_801FDF84
    stw r31, 0x48(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FDF84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A55C8@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802A55C8@l
    stw r31, 0xc(r1)
    bl fn_8000CBC8
    mr r31, r3
    mr. r4, r31
    beq L_801FDFDC
    li r0, 0x0
    addi r3, r4, 0x30
    stw r0, 0x30(r4)
    mr r5, r4
    lfs f0, lbl_80379E10(r0)
    stw r0, 0x34(r4)
    li r4, 0x28
    stw r0, 0x8(r3)
    stfs f0, 0x3c(r5)
    stw r0, 0x4c(r5)
    bl fn_801FF330
    L_801FDFDC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FDFF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L_801FE024
    addic. r0, r3, 0x30
    beq L_801FE024
    addic. r0, r3, 0x30
    beq L_801FE024
    addi r3, r3, 0x30
    li r4, 0x0
    bl fn_801FF4A8
    L_801FE024:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE034(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x64(r1)
    addi r5, r4, lbl_8033A708@l
    li r0, 0x0
    li r4, 0xff
    stmw r25, 0x44(r1)
    addi r28, r5, 0x3c4
    mr r25, r3
    li r27, 0x0
    mr r3, r28
    stb r4, 0x10(r1)
    stw r0, 0x14(r1)
    sth r0, 0x12(r1)
    bl fn_8014EF8C
    mr r31, r3
    addi r30, r1, 0xc
    addi r29, r1, 0xa
    li r26, 0x0
    b L_801FE138
    L_801FE088:
    mr r3, r28
    mr r4, r26
    mr r6, r29
    mr r7, r30
    addi r5, r1, 0x8
    bl fn_8014EF68
    lbz r0, 0x10(r1)
    lbz r3, 0x8(r1)
    cmplw r0, r3
    beq L_801FE0C0
    cmplwi r0, 0x1c
    bne L_801FE0EC
    cmplwi r3, 0x1d
    bne L_801FE0EC
    L_801FE0C0:
    lwz r3, 0xc(r1)
    lhz r6, 0x12(r1)
    lhz r5, 0xa(r1)
    subf r0, r27, r3
    lwz r4, 0x14(r1)
    mr r27, r3
    add r3, r6, r5
    add r0, r4, r0
    sth r3, 0x12(r1)
    stw r0, 0x14(r1)
    b L_801FE134
    L_801FE0EC:
    cmplwi r0, 0xff
    beq L_801FE114
    lwz r0, 0x34(r25)
    addi r3, r25, 0x30
    lwz r4, 0x38(r25)
    addi r6, r1, 0x10
    slwi r0, r0, 3
    li r5, 0x1
    add r4, r4, r0
    bl fn_801FED84
    L_801FE114:
    lwz r3, 0xc(r1)
    lbz r5, 0x8(r1)
    subf r0, r27, r3
    lhz r4, 0xa(r1)
    stb r5, 0x10(r1)
    mr r27, r3
    sth r4, 0x12(r1)
    stw r0, 0x14(r1)
    L_801FE134:
    addi r26, r26, 0x1
    L_801FE138:
    cmpw r26, r31
    blt L_801FE088
    lbz r0, 0x10(r1)
    cmplwi r0, 0xff
    beq L_801FE16C
    lwz r0, 0x34(r25)
    addi r3, r25, 0x30
    lwz r4, 0x38(r25)
    addi r6, r1, 0x10
    slwi r0, r0, 3
    li r5, 0x1
    add r4, r4, r0
    bl fn_801FED84
    L_801FE16C:
    lwz r4, 0x34(r25)
    lis r0, 0x4330
    lis r3, lbl_8028AD18@ha
    stw r0, 0x18(r1)
    slwi r4, r4, 6
    lfs f3, lbl_80379E14(r0)
    stw r4, 0x1c(r1)
    addi r3, r3, lbl_8028AD18@l
    lfs f0, 0x3c(r25)
    mr r4, r25
    lfd f2, lbl_80379E18(r0)
    addi r3, r3, 0x305
    lfd f1, 0x18(r1)
    fadds f3, f3, f0
    lfs f0, lbl_80379E10(r0)
    fsubs f1, f1, f2
    stw r0, 0x20(r1)
    lfd f2, lbl_80379E20(r0)
    stw r0, 0x30(r1)
    fadds f1, f3, f1
    stfs f1, 0x40(r25)
    lfs f1, 0x40(r25)
    lwz r0, 0x48(r25)
    fdivs f1, f1, f0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x48(r25)
    lwz r0, 0x48(r25)
    lfs f1, 0x40(r25)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0x44(r25)
    bl fn_80109958
    lis r3, lbl_8028AD18@ha
    mr r4, r25
    addi r3, r3, lbl_8028AD18@l
    addi r3, r3, 0x313
    bl fn_80109958
    stw r3, 0x4c(r25)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801FE240(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stmw r27, 0x6c(r1)
    lwz r0, lbl_803753B0(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801FE28C
    li r4, 0x1
    bl fn_8000C198
    b L_801FE714
    L_801FE28C:
    bl fn_8000A380
    lfs f1, lbl_80379E28(r0)
    lfs f3, lbl_80379E2C(r0)
    fmr f2, f1
    lfs f4, lbl_80379E30(r0)
    bl fn_80009E9C
    li r3, 0xff
    bl fn_80009CB4
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lfs f29, 0x3c(r29)
    lfd f1, lbl_80379E38(r0)
    lfd f2, lbl_80379E40(r0)
    bl fn_80241518
    frsp f2, f1
    lfs f0, lbl_80379E48(r0)
    lis r0, 0x4330
    lwz r4, 0x4c(r29)
    stw r0, 0x18(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_80379E20(r0)
    cmplwi r4, 0x0
    fadds f0, f29, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fdivs f29, f0, f2
    beq L_801FE3D4
    lfs f0, lbl_80379E10(r0)
    li r0, 0x0
    fcmpo cr0, f29, f0
    cror eq, lt, eq
    bne L_801FE340
    lfs f0, lbl_80379E14(r0)
    lfs f1, lbl_80379E28(r0)
    fadds f0, f29, f0
    fcmpo cr0, f1, f0
    bge L_801FE340
    li r0, 0x1
    L_801FE340:
    clrlwi. r0, r0, 24
    beq L_801FE3D4
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x7
    bgt L_801FE3EC
    lis r3, jumptable_802A5750@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A5750@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f0, lbl_80379E4C(r0)
    stfs f0, 0x40(r4)
    stfs f29, 0x44(r4)
    b L_801FE3EC
    lfs f0, lbl_80379EBC(r0)
    stfs f0, 0x40(r4)
    stfs f29, 0x44(r4)
    b L_801FE3EC
    lfs f0, lbl_80379E5C(r0)
    stfs f0, 0x40(r4)
    stfs f29, 0x44(r4)
    b L_801FE3EC
    lfs f0, lbl_80379EC0(r0)
    stfs f0, 0x40(r4)
    stfs f29, 0x44(r4)
    b L_801FE3EC
    lfs f0, lbl_80379E4C(r0)
    stfs f0, 0x40(r4)
    stfs f29, 0x44(r4)
    b L_801FE3EC
    lfs f0, lbl_80379E5C(r0)
    stfs f0, 0x40(r4)
    stfs f29, 0x44(r4)
    b L_801FE3EC
    L_801FE3D4:
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    addi r3, r3, 0x313
    bl fn_801097F8
    li r0, 0x0
    stw r0, 0x4c(r29)
    L_801FE3EC:
    lfs f0, lbl_80379E14(r0)
    li r3, -0x1
    lfs f1, lbl_80379E30(r0)
    fadds f30, f29, f0
    bl fn_800103E4
    subfic r0, r3, 0x40
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    lwz r0, 0x34(r29)
    stw r3, 0x1c(r1)
    lis r3, lbl_8033BFB8@ha
    lwz r5, 0x38(r29)
    slwi r0, r0, 3
    stw r4, 0x18(r1)
    addi r31, r3, lbl_8033BFB8@l
    lfd f2, lbl_80379E20(r0)
    mr r29, r5
    lfd f1, 0x18(r1)
    add r30, r5, r0
    lfs f0, lbl_80379E48(r0)
    fsubs f1, f1, f2
    lfs f31, lbl_80379E10(r0)
    lfs f29, lbl_80379EB0(r0)
    fmuls f0, f0, f1
    fadds f30, f30, f0
    b L_801FE70C
    L_801FE454:
    fcmpo cr0, f30, f31
    li r0, 0x0
    cror eq, lt, eq
    bne L_801FE47C
    lfs f0, lbl_80379EB0(r0)
    lfs f1, lbl_80379E28(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L_801FE47C
    li r0, 0x1
    L_801FE47C:
    clrlwi. r0, r0, 24
    beq L_801FE704
    lis r3, lbl_8028AD18@ha
    lbz r5, 0x0(r29)
    addi r4, r3, lbl_8028AD18@l
    addi r28, r4, 0x31e
    mr r3, r28
    addi r27, r4, 0x32d
    addi r4, r4, 0x33e
    crclr 6
    bl fn_8023AAE4
    lis r3, lbl_8028AD18@ha
    lbz r5, 0x0(r29)
    addi r4, r3, lbl_8028AD18@l
    mr r3, r27
    addi r4, r4, 0x34f
    crclr 6
    bl fn_8023AAE4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r28
    bl fn_8000E20C
    lfs f1, lbl_80379E30(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010CA0
    extsh r0, r3
    lis r3, 0x4330
    srawi r4, r0, 1
    lbz r0, 0x44(r31)
    subfic r4, r4, 0x80
    stw r3, 0x18(r1)
    xoris r3, r4, 0x8000
    lfd f1, lbl_80379E20(r0)
    stw r3, 0x1c(r1)
    cmplwi r0, 0x0
    lfd f0, 0x18(r1)
    fsubs f1, f0, f1
    beq L_801FE52C
    lfs f0, lbl_80379EC4(r0)
    fsubs f1, f1, f0
    L_801FE52C:
    fctiwz f3, f1
    lfs f1, lbl_80379E30(r0)
    fctiwz f0, f30
    lfs f2, lbl_80379E28(r0)
    mr r8, r28
    li r5, 0x1
    stfd f3, 0x10(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r3, 0x14(r1)
    lwz r4, 0x24(r1)
    crset 6
    bl fn_80010164
    mr r3, r27
    bl fn_8000E20C
    lbz r0, 0x44(r31)
    lfs f1, lbl_80379EC8(r0)
    cmplwi r0, 0x0
    beq L_801FE584
    lfs f0, lbl_80379EC4(r0)
    fadds f1, f1, f0
    L_801FE584:
    fctiwz f3, f1
    lfs f1, lbl_80379E30(r0)
    fctiwz f0, f30
    lfs f2, lbl_80379E28(r0)
    mr r8, r3
    li r5, 0x1
    stfd f3, 0x28(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x30(r1)
    lwz r3, 0x2c(r1)
    lwz r4, 0x34(r1)
    crset 6
    bl fn_80010164
    lbz r0, 0x44(r31)
    lfs f28, lbl_80379ECC(r0)
    cmplwi r0, 0x0
    beq L_801FE5D4
    lfs f0, lbl_80379EC4(r0)
    fadds f28, f28, f0
    L_801FE5D4:
    fctiwz f2, f28
    lis r3, lbl_8028AD18@ha
    fctiwz f0, f30
    addi r3, r3, lbl_8028AD18@l
    lfs f1, lbl_80379E30(r0)
    addi r8, r3, 0x362
    stfd f2, 0x38(r1)
    li r5, 0x1
    lfs f2, lbl_80379E28(r0)
    li r6, 0x1
    stfd f0, 0x40(r1)
    li r7, 0x0
    lwz r3, 0x3c(r1)
    lwz r4, 0x44(r1)
    lhz r9, 0x2(r29)
    crset 6
    bl fn_80010164
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    addi r3, r3, 0x369
    bl fn_8000E20C
    lfs f1, lbl_80379ED0(r0)
    fctiwz f0, f30
    lis r4, lbl_8028AD18@ha
    mr r9, r3
    fadds f2, f1, f28
    addi r5, r4, lbl_8028AD18@l
    stfd f0, 0x50(r1)
    addi r8, r5, 0x366
    lfs f1, lbl_80379E30(r0)
    fctiwz f0, f2
    lwz r4, 0x54(r1)
    li r5, 0x20
    lfs f2, lbl_80379E28(r0)
    li r6, 0x1
    stfd f0, 0x48(r1)
    li r7, 0x0
    lwz r3, 0x4c(r1)
    crset 6
    bl fn_80010164
    lis r3, 0x91a3
    lwz r5, 0x4(r29)
    subi r0, r3, 0x4c3b
    lis r3, 0x8889
    mulhwu r4, r0, r5
    lbz r0, 0x44(r31)
    subi r3, r3, 0x7777
    lfs f1, lbl_80379ED4(r0)
    cmplwi r0, 0x0
    srwi r9, r4, 11
    mulli r0, r9, 0xe10
    subf r4, r0, r5
    mulhwu r0, r3, r4
    srwi r10, r0, 5
    mulli r0, r10, 0x3c
    subf r0, r0, r4
    beq L_801FE6C0
    lfs f0, lbl_80379EC4(r0)
    fadds f1, f1, f0
    L_801FE6C0:
    fctiwz f1, f1
    lis r3, lbl_8028AD18@ha
    fctiwz f0, f30
    addi r3, r3, lbl_8028AD18@l
    stw r0, 0x8(r1)
    addi r8, r3, 0x376
    stfd f1, 0x58(r1)
    li r5, 0x21
    lfs f1, lbl_80379E30(r0)
    li r6, 0x1
    stfd f0, 0x60(r1)
    li r7, 0x0
    lwz r3, 0x5c(r1)
    lwz r4, 0x64(r1)
    lfs f2, lbl_80379E28(r0)
    crset 6
    bl fn_80010164
    L_801FE704:
    fadds f30, f30, f29
    addi r29, r29, 0x8
    L_801FE70C:
    cmplw r29, r30
    bne L_801FE454
    L_801FE714:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    lmw r27, 0x6c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801FE748(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x44(r3)
    fsubs f0, f1, f0
    stfs f0, 0x3c(r3)
    lwz r4, 0x48(r3)
    subic. r0, r4, 0x1
    stw r0, 0x48(r3)
    bge L_801FE778
    bl fn_8000C2B0
    L_801FE778:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE788(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A5590@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_802A5590@l
    bl fn_8000CC18
    cmplwi r3, 0x0
    beq L_801FE7B8
    lfs f0, lbl_80379E10(r0)
    stfs f0, 0x34(r3)
    L_801FE7B8:
    stw r31, 0x40(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE7D0(...) {
    nofralloc
    blr
}

asm void fn_801FE7D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8028AD18@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8028AD18@l
    addi r3, r3, 0x385
    bl fn_8000E20C
    bl fn_8023E30C
    stw r3, 0x30(r31)
    lis r0, 0x4330
    lfd f2, lbl_80379E18(r0)
    lwz r3, 0x30(r31)
    stw r0, 0x8(r1)
    mulli r3, r3, 0x30
    lfs f3, 0x34(r31)
    stw r0, 0x10(r1)
    lfd f1, lbl_80379E20(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    stfs f0, 0x38(r31)
    lwz r0, 0x40(r31)
    lfs f2, 0x38(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f0, f2, f0
    stfs f0, 0x3c(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FE868(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stmw r26, 0x28(r1)
    lwz r0, lbl_803753B0(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801FE8AC
    li r4, 0x1
    bl fn_8000C198
    b L_801FEB30
    L_801FE8AC:
    bl fn_8000A380
    lfs f1, lbl_80379E28(r0)
    lfs f3, lbl_80379E2C(r0)
    fmr f2, f1
    lfs f4, lbl_80379E30(r0)
    bl fn_80009E9C
    li r3, 0xff
    bl fn_80009CB4
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lfs f30, 0x34(r29)
    lfd f1, lbl_80379E38(r0)
    lfd f2, lbl_80379E40(r0)
    bl fn_80241518
    frsp f2, f1
    lfs f0, lbl_80379E48(r0)
    lis r0, 0x4330
    lis r3, lbl_8028AD18@ha
    addi r3, r3, lbl_8028AD18@l
    stw r0, 0x10(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_80379E20(r0)
    lfs f31, lbl_80379E10(r0)
    addi r31, r3, 0x399
    lfs f29, lbl_80379ED8(r0)
    li r30, 0x0
    fadds f0, f30, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f30, f0, f2
    b L_801FEB24
    L_801FE944:
    fcmpo cr0, f30, f31
    li r0, 0x0
    cror eq, lt, eq
    bne L_801FE96C
    lfs f0, lbl_80379ED8(r0)
    lfs f1, lbl_80379E28(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L_801FE96C
    li r0, 0x1
    L_801FE96C:
    clrlwi. r0, r0, 24
    beq L_801FEB1C
    lis r4, lbl_8028AD18@ha
    mr r3, r31
    addi r4, r4, lbl_8028AD18@l
    mr r5, r30
    addi r4, r4, 0x3ae
    crclr 6
    bl fn_8023AAE4
    mr r3, r31
    bl fn_8000E20C
    lis r4, lbl_8028AD18@ha
    mr r28, r3
    addi r4, r4, lbl_8028AD18@l
    mr r3, r31
    mr r5, r30
    addi r4, r4, 0x3c4
    crclr 6
    bl fn_8023AAE4
    mr r3, r31
    bl fn_8000E20C
    lis r4, lbl_8028AD18@ha
    mr r27, r3
    addi r4, r4, lbl_8028AD18@l
    mr r3, r31
    mr r5, r30
    addi r4, r4, 0x3da
    crclr 6
    bl fn_8023AAE4
    mr r3, r31
    bl fn_8000E20C
    mr r26, r3
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    cmplwi r28, 0x0
    beq L_801FEA64
    lfs f1, lbl_80379E30(r0)
    mr r3, r28
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lis r0, 0x4330
    subfic r3, r3, 0x120
    fctiwz f0, f30
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80379E20(r0)
    mr r6, r28
    stw r3, 0x14(r1)
    li r5, 0x1
    lfd f1, 0x10(r1)
    stfd f0, 0x18(r1)
    fsubs f0, f1, f2
    lwz r4, 0x1c(r1)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    crclr 6
    bl fn_800102C4
    L_801FEA64:
    cmplwi r27, 0x0
    beq L_801FEACC
    lfs f1, lbl_80379E30(r0)
    mr r3, r27
    li r4, -0x1
    bl fn_80010CA0
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    fctiwz f0, f30
    subfic r3, r3, 0x130
    stw r0, 0x18(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80379E20(r0)
    stw r0, 0x1c(r1)
    mr r6, r27
    li r5, 0x1
    lfd f1, 0x18(r1)
    stfd f0, 0x8(r1)
    fsubs f0, f1, f2
    lwz r4, 0xc(r1)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    crclr 6
    bl fn_800102C4
    L_801FEACC:
    cmplwi r26, 0x0
    beq L_801FEB1C
    lfs f1, lbl_80379E30(r0)
    mr r3, r26
    li r4, -0x1
    bl fn_80010CA0
    lfs f1, lbl_80379EDC(r0)
    fctiwz f0, f30
    lis r3, lbl_8028AD18@ha
    mr r7, r26
    fctiwz f1, f1
    addi r3, r3, lbl_8028AD18@l
    stfd f0, 0x10(r1)
    addi r6, r3, 0x3f0
    li r5, 0x1
    stfd f1, 0x18(r1)
    lwz r4, 0x14(r1)
    lwz r3, 0x1c(r1)
    crclr 6
    bl fn_800102C4
    L_801FEB1C:
    fadds f30, f30, f29
    addi r30, r30, 0x1
    L_801FEB24:
    lwz r0, 0x30(r29)
    cmplw r30, r0
    blt L_801FE944
    L_801FEB30:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lmw r26, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801FEB5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x34(r3)
    lfs f0, 0x3c(r3)
    fsubs f0, f1, f0
    stfs f0, 0x34(r3)
    lwz r4, 0x40(r3)
    subic. r0, r4, 0x1
    stw r0, 0x40(r3)
    bge L_801FEB8C
    bl fn_8000C2B0
    L_801FEB8C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FEB9C(...) {
    nofralloc
    L_801FEB9C:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_801FEBD8
    bge L_801FEC30
    cmpwi r0, 0x0
    bge L_801FED68
    b L_801FEC30
    L_801FEBD8:
    lwz r31, 0x8(r29)
    mr r12, r30
    lwz r30, 0x4(r31)
    addi r4, r31, 0x8
    addi r3, r30, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801FED68
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r0, 0x0(r31)
    stw r3, 0x4(r31)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r30)
    stw r0, 0x0(r30)
    stw r3, 0x4(r30)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L_801FED68
    L_801FEC30:
    srwi. r7, r0, 1
    lwz r6, 0x8(r29)
    mr r3, r7
    beq L_801FEC84
    srwi. r0, r7, 3
    mtctr r0
    beq L_801FEC78
    L_801FEC4C:
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    bdnz L_801FEC4C
    andi. r3, r3, 0x7
    beq L_801FEC84
    L_801FEC78:
    mtctr r3
    L_801FEC7C:
    lwz r6, 0x4(r6)
    bdnz L_801FEC7C
    L_801FEC84:
    addi r31, r1, 0xc
    li r0, 0x0
    stw r0, 0x8(r1)
    mr r3, r29
    mr r4, r30
    stw r31, 0x10(r1)
    stw r31, 0xc(r1)
    lwz r8, 0x4(r29)
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r8)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r8)
    stw r0, 0x0(r5)
    lwz r5, 0xc(r1)
    stw r6, 0x4(r5)
    lwz r0, 0xc(r1)
    stw r0, 0x0(r6)
    stw r8, 0xc(r1)
    stw r31, 0x4(r8)
    lwz r0, 0x0(r29)
    subf r0, r7, r0
    stw r0, 0x8(r1)
    stw r7, 0x0(r29)
    bl fn_801FEB9C
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_801FEB9C
    mr r3, r29
    mr r5, r30
    addi r4, r1, 0x8
    bl fn_801FF710
    lwz r29, 0x10(r1)
    cmplw r29, r31
    beq L_801FED68
    lwz r4, 0xc(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801FED60
    L_801FED30:
    addic. r3, r29, 0x8
    beq L_801FED48
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_801FED48
    bl fn_800615C8
    L_801FED48:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C4888
    lwz r3, 0x8(r1)
    subi r0, r3, 0x1
    stw r0, 0x8(r1)
    L_801FED60:
    cmplw r29, r31
    bne L_801FED30
    L_801FED68:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FED84(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr. r30, r5
    mr r28, r3
    mr r29, r4
    mr r31, r6
    beq L_801FF31C
    lis r3, 0x2000
    subi r0, r3, 0x1
    cmplw r30, r0
    bgt L_801FEDC8
    lwz r3, 0x4(r28)
    subf r0, r30, r0
    cmplw r3, r0
    ble L_801FEDEC
    L_801FEDC8:
    lis r4, __files@ha
    lis r3, lbl_8028AD18@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028AD18@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3f7
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_801FEDEC:
    lwz r3, 0x4(r28)
    lwz r0, 0x0(r28)
    add r4, r3, r30
    cmplw r4, r0
    bgt L_801FF15C
    lwz r4, 0x8(r28)
    slwi r0, r3, 3
    mr r3, r31
    add r6, r4, r0
    subf r0, r29, r6
    srawi r0, r0, 3
    addze r7, r0
    cmplw r30, r7
    ble L_801FEEB4
    subf r0, r7, r30
    mr r5, r6
    mtctr r0
    ble L_801FEE64
    L_801FEE34:
    cmplwi r5, 0x0
    beq L_801FEE4C
    lwz r4, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    L_801FEE4C:
    lwz r4, 0x4(r28)
    addi r5, r5, 0x8
    subi r30, r30, 0x1
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L_801FEE34
    L_801FEE64:
    addi r0, r6, 0x7
    mr r7, r29
    subf r0, r29, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r29, r6
    bge L_801FF048
    L_801FEE80:
    cmplwi r5, 0x0
    beq L_801FEE98
    lwz r4, 0x0(r7)
    lwz r0, 0x4(r7)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    L_801FEE98:
    lwz r4, 0x4(r28)
    addi r7, r7, 0x8
    addi r5, r5, 0x8
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L_801FEE80
    b L_801FF048
    L_801FEEB4:
    slwi r5, r30, 3
    addi r0, r6, 0x7
    subf r8, r5, r6
    mr r9, r6
    subf r0, r8, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r8, r6
    bge L_801FEF08
    L_801FEED8:
    cmplwi r9, 0x0
    beq L_801FEEF0
    lwz r4, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r4, 0x0(r9)
    stw r0, 0x4(r9)
    L_801FEEF0:
    lwz r4, 0x4(r28)
    addi r8, r8, 0x8
    addi r9, r9, 0x8
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L_801FEED8
    L_801FEF08:
    subf r0, r30, r7
    slwi r4, r0, 3
    subf r0, r4, r6
    cmplw r0, r31
    bgt L_801FEF28
    cmplw r31, r6
    bge L_801FEF28
    add r3, r3, r5
    L_801FEF28:
    add r5, r29, r4
    addi r4, r5, 0x7
    subf r4, r29, r4
    cmplw r5, r29
    srwi r4, r4, 3
    ble L_801FF048
    srwi. r0, r4, 3
    mtctr r0
    beq L_801FF020
    L_801FEF4C:
    lbz r0, -0x8(r5)
    stb r0, -0x8(r6)
    lhz r0, -0x6(r5)
    sth r0, -0x6(r6)
    lwz r0, -0x4(r5)
    stw r0, -0x4(r6)
    lbz r0, -0x10(r5)
    stb r0, -0x10(r6)
    lhz r0, -0xe(r5)
    sth r0, -0xe(r6)
    lwz r0, -0xc(r5)
    stw r0, -0xc(r6)
    lbz r0, -0x18(r5)
    stb r0, -0x18(r6)
    lhz r0, -0x16(r5)
    sth r0, -0x16(r6)
    lwz r0, -0x14(r5)
    stw r0, -0x14(r6)
    lbz r0, -0x20(r5)
    stb r0, -0x20(r6)
    lhz r0, -0x1e(r5)
    sth r0, -0x1e(r6)
    lwz r0, -0x1c(r5)
    stw r0, -0x1c(r6)
    lbz r0, -0x28(r5)
    stb r0, -0x28(r6)
    lhz r0, -0x26(r5)
    sth r0, -0x26(r6)
    lwz r0, -0x24(r5)
    stw r0, -0x24(r6)
    lbz r0, -0x30(r5)
    stb r0, -0x30(r6)
    lhz r0, -0x2e(r5)
    sth r0, -0x2e(r6)
    lwz r0, -0x2c(r5)
    stw r0, -0x2c(r6)
    lbz r0, -0x38(r5)
    stb r0, -0x38(r6)
    lhz r0, -0x36(r5)
    sth r0, -0x36(r6)
    lwz r0, -0x34(r5)
    stw r0, -0x34(r6)
    lbz r0, -0x40(r5)
    stb r0, -0x40(r6)
    lhz r0, -0x3e(r5)
    sth r0, -0x3e(r6)
    lwz r0, -0x3c(r5)
    subi r5, r5, 0x40
    stw r0, -0x3c(r6)
    subi r6, r6, 0x40
    bdnz L_801FEF4C
    andi. r4, r4, 0x7
    beq L_801FF048
    L_801FF020:
    mtctr r4
    L_801FF024:
    lbz r0, -0x8(r5)
    stb r0, -0x8(r6)
    lhz r0, -0x6(r5)
    sth r0, -0x6(r6)
    lwz r0, -0x4(r5)
    subi r5, r5, 0x8
    stw r0, -0x4(r6)
    subi r6, r6, 0x8
    bdnz L_801FF024
    L_801FF048:
    cmplwi r30, 0x0
    mr r5, r29
    mr r4, r30
    beq L_801FF31C
    srwi. r0, r30, 3
    mtctr r0
    beq L_801FF134
    L_801FF064:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x8(r5)
    lhz r0, 0x2(r3)
    sth r0, 0xa(r5)
    lwz r0, 0x4(r3)
    stw r0, 0xc(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x10(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x12(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x14(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x18(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x1a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x1c(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x20(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x22(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x24(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x28(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x2c(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x30(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x32(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x34(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x38(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x3a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x3c(r5)
    addi r5, r5, 0x40
    bdnz L_801FF064
    andi. r4, r4, 0x7
    beq L_801FF31C
    L_801FF134:
    mtctr r4
    L_801FF138:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r5)
    addi r5, r5, 0x8
    bdnz L_801FF138
    b L_801FF31C
    L_801FF15C:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    stw r3, 0x10(r1)
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L_801FF180
    mr r0, r3
    L_801FF180:
    lis r3, 0x1000
    mr r26, r0
    subi r0, r3, 0x1
    lis r3, 0x2000
    b L_801FF1A8
    L_801FF194:
    cmplw r26, r0
    bge L_801FF1A4
    slwi r26, r26, 1
    b L_801FF1A8
    L_801FF1A4:
    subi r26, r3, 0x1
    L_801FF1A8:
    cmplw r4, r26
    bgt L_801FF194
    slwi r3, r26, 3
    bl fn_800C48D4
    mr. r27, r3
    bne L_801FF1E4
    lis r4, __files@ha
    lis r3, lbl_8028AD18@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028AD18@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x414
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_801FF1E4:
    stw r27, 0x10(r1)
    addi r0, r29, 0x7
    mr r6, r27
    stw r26, 0x8(r1)
    lwz r5, 0x8(r28)
    lwz r3, 0x4(r28)
    subf r0, r5, r0
    slwi r3, r3, 3
    srwi r0, r0, 3
    add r4, r5, r3
    mtctr r0
    cmplw r5, r29
    bge L_801FF248
    L_801FF218:
    cmplwi r6, 0x0
    beq L_801FF230
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L_801FF230:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x8
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801FF218
    L_801FF248:
    mtctr r30
    cmplwi r30, 0x0
    beq L_801FF280
    L_801FF254:
    cmplwi r6, 0x0
    beq L_801FF26C
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L_801FF26C:
    lwz r3, 0xc(r1)
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801FF254
    L_801FF280:
    addi r0, r4, 0x7
    subf r0, r5, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r5, r4
    bge L_801FF2C8
    L_801FF298:
    cmplwi r6, 0x0
    beq L_801FF2B0
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L_801FF2B0:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x8
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801FF298
    L_801FF2C8:
    addi r0, r1, 0x8
    cmplw r0, r28
    beq L_801FF304
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r28)
    stw r0, 0x8(r1)
    stw r3, 0x0(r28)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x10(r1)
    stw r3, 0x8(r28)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r28)
    stw r0, 0xc(r1)
    stw r3, 0x4(r28)
    L_801FF304:
    addi r3, r1, 0x8
    bl fn_801FF830
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq L_801FF31C
    bl fn_800C4888
    L_801FF31C:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FF330(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r4
    lwz r0, 0x0(r3)
    cmplw r29, r0
    ble L_801FF48C
    lis r3, 0x2000
    subi r0, r3, 0x1
    cmplw r29, r0
    ble L_801FF390
    lis r4, __files@ha
    lis r3, lbl_8028AD18@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028AD18@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x42e
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_801FF390:
    li r0, 0x0
    slwi r3, r29, 3
    stw r0, 0x8(r1)
    stw r0, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_800C48D4
    mr. r30, r3
    bne L_801FF3D4
    lis r4, __files@ha
    lis r3, lbl_8028AD18@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028AD18@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x414
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_801FF3D4:
    stw r30, 0x10(r1)
    mr r5, r30
    stw r29, 0x8(r1)
    lwz r0, 0x4(r31)
    lwz r4, 0x8(r31)
    slwi r0, r0, 3
    add r3, r4, r0
    addi r0, r3, 0x7
    subf r0, r4, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r4, r3
    bge L_801FF438
    L_801FF408:
    cmplwi r5, 0x0
    beq L_801FF420
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r3, 0x0(r5)
    stw r0, 0x4(r5)
    L_801FF420:
    lwz r3, 0xc(r1)
    addi r4, r4, 0x8
    addi r5, r5, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801FF408
    L_801FF438:
    addi r0, r1, 0x8
    cmplw r0, r31
    beq L_801FF474
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r31)
    stw r0, 0x8(r1)
    stw r3, 0x0(r31)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r31)
    stw r0, 0x10(r1)
    stw r3, 0x8(r31)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r31)
    stw r0, 0xc(r1)
    stw r3, 0x4(r31)
    L_801FF474:
    addi r3, r1, 0x8
    bl fn_801FF830
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq L_801FF48C
    bl fn_800C4888
    L_801FF48C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FF4A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801FF4EC
    bl fn_801FF830
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_801FF4DC
    bl fn_800C4888
    L_801FF4DC:
    extsh. r0, r31
    ble L_801FF4EC
    mr r3, r30
    bl fn_800C4888
    L_801FF4EC:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF508(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L_801FF54C
    stw r3, 0x0(r28)
    b L_801FF5B4
    L_801FF54C:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801FF5A0
    L_801FF56C:
    addic. r3, r3, 0x8
    beq L_801FF584
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_801FF584
    bl fn_800615C8
    L_801FF584:
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C4888
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L_801FF5A0:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L_801FF56C
    stw r0, 0x0(r28)
    L_801FF5B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FF5D4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r25, r6
    addi r26, r30, 0x4
    li r3, 0x10
    bl fn_800C48D4
    mr. r28, r3
    bne L_801FF62C
    lis r4, __files@ha
    lis r3, lbl_8028AD18@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8028AD18@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x414
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_801FF62C:
    addic. r27, r28, 0x8
    stw r26, 0x8(r1)
    stw r28, 0xc(r1)
    beq L_801FF6A4
    lwz r28, 0x0(r25)
    li r0, 0x0
    stw r28, 0x0(r27)
    stw r0, 0x4(r27)
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq L_801FF65C
    bl fn_800615C8
    L_801FF65C:
    bl fn_80061798
    stw r3, 0x4(r27)
    addi r0, r28, 0x1c
    mr r3, r28
    li r4, 0x0
    lwz r5, 0x4(r27)
    stw r0, 0x4(r5)
    lwz r5, 0x4(r27)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_80050868
    bl fn_800638DC
    lwz r4, 0x4(r27)
    stw r3, 0x44(r4)
    lwz r3, 0x4(r27)
    bl fn_80061334
    L_801FF6A4:
    lwz r4, 0x0(r31)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    stw r5, 0x0(r29)
    b L_801FF6E4
    bl fn_800C4888
    L_801FF6E4:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
