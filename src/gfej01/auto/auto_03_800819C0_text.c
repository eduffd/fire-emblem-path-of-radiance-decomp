extern void fn_800819C0(...);
extern void fn_800823BC(...);
extern void fn_80082430(...);
extern void fn_8008246C(...);
extern void fn_80082504(...);
extern void fn_80007340(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_80010354(...);
extern void fn_80036BF4(...);
extern void fn_800379A0(...);
extern void fn_800394D0(...);
extern void fn_80039688(...);
extern void fn_80039A68(...);
extern void fn_80039D30(...);
extern void fn_80039FE8(...);
extern void fn_8003A1A0(...);
extern void fn_8003A218(...);
extern void fn_8003A290(...);
extern void fn_8003A548(...);
extern void fn_8003A5C0(...);
extern void fn_8003A780(...);
extern void fn_8003A7C4(...);
extern void fn_8003A808(...);
extern void fn_8003A838(...);
extern void fn_8003A87C(...);
extern void fn_8003A8C0(...);
extern void fn_8003A904(...);
extern void fn_8004AFD8(...);
extern void fn_8004D074(...);
extern void fn_80059EE4(...);
extern void fn_8005EA40(...);
extern void fn_8005EA70(...);
extern void fn_8005F320(...);
extern void fn_8005FC9C(...);
extern void fn_8006E05C(...);
extern void fn_8007A240(...);
extern void fn_8007E4CC(...);
extern void fn_80080784(...);
extern void fn_800807C8(...);
extern void fn_80081978(...);
extern void fn_8008371C(...);
extern void fn_8008378C(...);
extern void fn_80085A30(...);
extern void fn_800863CC(...);
extern void fn_800A6D1C(...);
extern void fn_800A6E2C(...);
extern void fn_8016355C(...);
extern void fn_8018B218(...);
extern void fn_801FC948(...);
extern void fn_801FC97C(...);
extern void fn_801FCC58(...);
extern void fn_801FCE98(...);
extern void fn_801FCF18(...);
extern void fn_801FD31C(...);
extern unsigned char lbl_80266644;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364EB8;
extern unsigned char lbl_80364EBC;
extern unsigned char lbl_80364EF4;
extern unsigned char lbl_80366E10;
extern unsigned char lbl_80366E20;
extern unsigned char lbl_80366E24;
extern unsigned char lbl_80366E28;
extern unsigned char lbl_80366E30;
extern unsigned char lbl_80366E38;
extern unsigned char lbl_80366E3C;
extern unsigned char lbl_80366E40;
extern unsigned char lbl_80366E48;
extern unsigned char lbl_80366E54;
extern unsigned char lbl_80366E94;
extern unsigned char lbl_80366E98;
extern unsigned char lbl_80366E9C;
extern unsigned char lbl_80366EA4;
extern unsigned char lbl_80366EB0;
extern unsigned char lbl_80366EBC;
extern unsigned char lbl_80366EC4;
extern unsigned char lbl_80366EDC;
extern unsigned char lbl_80366EE4;
extern unsigned char lbl_80366F0C;
extern unsigned char lbl_80366F10;
extern unsigned char lbl_80366F14;
extern unsigned char lbl_80366F20;
extern unsigned char lbl_80366F48;
extern unsigned char lbl_80366F74;
extern unsigned char lbl_80366F78;
extern unsigned char lbl_80366F8C;
extern unsigned char lbl_80366F90;
extern unsigned char lbl_80366F9C;
extern unsigned char lbl_80366FA4;
extern unsigned char lbl_80366FCC;
extern unsigned char lbl_80366FD0;
extern unsigned char lbl_80366FD4;
extern unsigned char lbl_80366FD8;
extern unsigned char lbl_80366FDC;
extern unsigned char lbl_80366FE0;
extern unsigned char lbl_80366FE4;
extern unsigned char lbl_80366FE8;
extern unsigned char lbl_80366FEC;
extern unsigned char lbl_80366FF0;
extern unsigned char lbl_80366FF4;
extern unsigned char lbl_80366FF8;
extern unsigned char lbl_80366FFC;
extern unsigned char lbl_80367000;
extern unsigned char lbl_80367004;
extern unsigned char lbl_80367008;
extern unsigned char lbl_8036700C;
extern unsigned char lbl_80367010;
extern unsigned char lbl_80367014;
extern unsigned char lbl_80367018;
extern unsigned char lbl_8036701C;
extern unsigned char lbl_80367020;
extern unsigned char lbl_80367024;
extern unsigned char lbl_80367028;
extern unsigned char lbl_8036702C;
extern unsigned char lbl_80367030;
extern unsigned char lbl_80367034;
extern unsigned char lbl_80367038;
extern unsigned char lbl_8036703C;
extern unsigned char lbl_80367040;
extern unsigned char lbl_80367044;
extern unsigned char lbl_80367048;
extern unsigned char lbl_8036704C;
extern unsigned char lbl_80367050;
extern unsigned char lbl_80367054;
extern unsigned char lbl_80367058;
extern unsigned char lbl_8036705C;
extern unsigned char lbl_80367060;

asm void fn_800819C0(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stfd f29, 0xb0(r1)
    psq_st f29, 0xb8(r1), 0, 0
    stfd f28, 0xa0(r1)
    psq_st f28, 0xa8(r1), 0, 0
    stfd f27, 0x90(r1)
    psq_st f27, 0x98(r1), 0, 0
    stfd f26, 0x80(r1)
    psq_st f26, 0x88(r1), 0, 0
    stfd f25, 0x70(r1)
    psq_st f25, 0x78(r1), 0, 0
    stfd f24, 0x60(r1)
    psq_st f24, 0x68(r1), 0, 0
    stfd f23, 0x50(r1)
    psq_st f23, 0x58(r1), 0, 0
    stfd f22, 0x40(r1)
    psq_st f22, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    fmr f28, f1
    mr r31, r3
    fmr f29, f2
    lfs f3, lbl_80366EBC(r0)
    lfs f4, lbl_80366FD4(r0)
    li r3, 0xb3
    li r4, 0x0
    bl fn_80085A30
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E40(r0)
    lfs f0, lbl_80366E3C(r0)
    fadds f30, f1, f28
    lfs f3, lbl_80366F8C(r0)
    fadds f31, f0, f29
    lfs f4, lbl_80366E38(r0)
    fmr f1, f30
    fmr f2, f31
    bl fn_800077D8
    bl fn_800075D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x1d
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x10(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x14(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f24, f2, f1
    fsubs f0, f0, f3
    fmuls f25, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1d
    lwz r28, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r28
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x20(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x24(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f26, f0, f1
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f27, f0, f1
    bl fn_8000A228
    mr r3, r28
    li r4, 0x1d
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366F8C(r0)
    fmr f2, f31
    lfs f3, lbl_80366E10(r0)
    fadds f23, f30, f0
    fmr f4, f3
    fmr f1, f23
    bl fn_80007838
    fmr f3, f26
    fmr f4, f27
    fadds f1, f23, f25
    fadds f2, f31, f24
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80366E3C(r0)
    lis r3, lbl_80266644@ha
    lfs f0, lbl_80366E40(r0)
    addi r3, r3, lbl_80266644@l
    fadds f1, f1, f30
    lfs f3, lbl_80366E28(r0)
    fsubs f2, f31, f0
    lfs f4, lbl_80366E10(r0)
    addi r6, r3, 0x2dd
    li r3, 0x9
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4d(r4)
    extsb r28, r28
    bl fn_8003A548
    mr r30, r3
    mr r3, r31
    bl fn_8003A904
    mr r29, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x2eb
    bl fn_8000D8EC
    lfs f1, lbl_80366FD8(r0)
    mr r6, r3
    lfs f0, lbl_80366E54(r0)
    li r3, 0x6
    fadds f24, f1, f28
    lfs f3, lbl_80366E28(r0)
    fadds f23, f0, f29
    lfs f4, lbl_80366E10(r0)
    li r4, 0x1
    li r5, 0x0
    fmr f1, f24
    fmr f2, f23
    crset 6
    bl fn_8000F844
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L_80081CF0
    li r5, 0x22
    L_80081CF0:
    lfs f0, lbl_80366F90(r0)
    lis r3, lbl_80266644@ha
    addi r4, r3, lbl_80266644@l
    extsb r28, r29
    fadds f26, f0, f24
    lfs f3, lbl_80366E28(r0)
    fmr f2, f23
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    fmr f1, f26
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f1, lbl_80366FD0(r0)
    extsb r0, r30
    lfs f0, lbl_80366EDC(r0)
    subf r3, r28, r0
    fadds f27, f1, f24
    fadds f30, f0, f23
    fmr f1, f27
    fmr f2, f30
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4e(r4)
    extsb r28, r28
    bl fn_8003A290
    mr r30, r3
    mr r3, r31
    bl fn_8003A8C0
    mr r29, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x2f2
    bl fn_8000D8EC
    lfs f0, lbl_80366F74(r0)
    mr r6, r3
    fmr f1, f24
    lfs f3, lbl_80366E28(r0)
    fadds f25, f0, f29
    lfs f4, lbl_80366E10(r0)
    li r3, 0x6
    li r4, 0x1
    fmr f2, f25
    li r5, 0x0
    crset 6
    bl fn_8000F844
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L_80081E00
    li r5, 0x22
    L_80081E00:
    lis r3, lbl_80266644@ha
    fmr f1, f26
    addi r4, r3, lbl_80266644@l
    extsb r28, r29
    fmr f2, f25
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_80366EDC(r0)
    extsb r0, r30
    fmr f1, f27
    subf r3, r28, r0
    fadds f31, f0, f25
    fmr f2, f31
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4f(r4)
    extsb r28, r28
    bl fn_8003A218
    mr r30, r3
    mr r3, r31
    bl fn_8003A87C
    mr r29, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x2fa
    bl fn_8000D8EC
    lfs f0, lbl_80366F78(r0)
    fmr f1, f24
    mr r6, r3
    lfs f3, lbl_80366E28(r0)
    fadds f24, f0, f29
    lfs f4, lbl_80366E10(r0)
    li r3, 0x6
    li r4, 0x1
    li r5, 0x0
    fmr f2, f24
    crset 6
    bl fn_8000F844
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L_80081F00
    li r5, 0x22
    L_80081F00:
    lis r3, lbl_80266644@ha
    fmr f1, f26
    addi r4, r3, lbl_80266644@l
    extsb r28, r29
    fmr f2, f24
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_80366EDC(r0)
    extsb r0, r30
    fmr f1, f27
    subf r3, r28, r0
    fadds f22, f0, f24
    fmr f2, f22
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x50(r4)
    extsb r28, r28
    bl fn_8003A1A0
    mr r30, r3
    mr r3, r31
    bl fn_8003A838
    mr r29, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x302
    bl fn_8000D8EC
    lfs f1, lbl_80366FDC(r0)
    mr r6, r3
    lfs f0, lbl_80366E98(r0)
    li r3, 0x6
    fadds f27, f1, f28
    lfs f3, lbl_80366E28(r0)
    fadds f26, f0, f29
    lfs f4, lbl_80366E10(r0)
    li r4, 0x1
    li r5, 0x0
    fmr f1, f27
    fmr f2, f26
    crset 6
    bl fn_8000F844
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L_80082008
    li r5, 0x22
    L_80082008:
    lfs f0, lbl_80366F90(r0)
    lis r3, lbl_80266644@ha
    addi r4, r3, lbl_80266644@l
    extsb r28, r29
    fadds f28, f0, f27
    lfs f3, lbl_80366E28(r0)
    fmr f2, f26
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    fmr f1, f28
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f1, lbl_80366FD0(r0)
    extsb r0, r30
    lfs f0, lbl_80366EDC(r0)
    subf r3, r28, r0
    fadds f29, f1, f27
    fadds f2, f0, f26
    fmr f1, f29
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r31
    bl fn_80039FE8
    mr r30, r3
    mr r3, r31
    bl fn_8003A808
    mr r29, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x30b
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f23
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    li r3, 0x6
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    extsb r0, r29
    li r5, 0x1
    cmpwi r0, 0x28
    blt L_80082100
    li r5, 0x22
    L_80082100:
    lis r3, lbl_80266644@ha
    fmr f1, f28
    addi r4, r3, lbl_80266644@l
    extsb r28, r29
    fmr f2, f23
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    fmr f1, f29
    extsb r0, r30
    fmr f2, f30
    subf r3, r28, r0
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x52(r4)
    extsb r28, r28
    bl fn_80039D30
    mr r29, r3
    mr r3, r31
    bl fn_8003A7C4
    mr r30, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x313
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    li r3, 0x6
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    extsb r0, r30
    li r5, 0x1
    cmpw r0, r28
    blt L_800821F0
    li r5, 0x22
    L_800821F0:
    lis r3, lbl_80266644@ha
    fmr f1, f28
    addi r4, r3, lbl_80266644@l
    extsb r28, r30
    fmr f2, f25
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    fmr f1, f29
    extsb r0, r29
    fmr f2, f31
    subf r3, r28, r0
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x53(r4)
    extsb r28, r28
    bl fn_80039A68
    mr r30, r3
    mr r3, r31
    bl fn_8003A780
    mr r31, r3
    bl fn_8000A228
    lfs f1, lbl_80366FCC(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x31a
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f24
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    li r3, 0x6
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    extsb r0, r31
    li r5, 0x1
    cmpw r0, r28
    blt L_800822E0
    li r5, 0x22
    L_800822E0:
    lis r3, lbl_80266644@ha
    fmr f1, f28
    addi r4, r3, lbl_80266644@l
    extsb r28, r31
    fmr f2, f24
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    mr r7, r28
    clrlwi r3, r5, 24
    addi r6, r4, 0x20f
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    fmr f1, f29
    extsb r0, r30
    fmr f2, f22
    subf r3, r28, r0
    bl fn_800863CC
    bl fn_8000A228
    lfs f1, lbl_80366F14(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    psq_l f29, 0xb8(r1), 0, 0
    lfd f29, 0xb0(r1)
    psq_l f28, 0xa8(r1), 0, 0
    lfd f28, 0xa0(r1)
    psq_l f27, 0x98(r1), 0, 0
    lfd f27, 0x90(r1)
    psq_l f26, 0x88(r1), 0, 0
    lfd f26, 0x80(r1)
    psq_l f25, 0x78(r1), 0, 0
    lfd f25, 0x70(r1)
    psq_l f24, 0x68(r1), 0, 0
    lfd f24, 0x60(r1)
    psq_l f23, 0x58(r1), 0, 0
    lfd f23, 0x50(r1)
    psq_l f22, 0x48(r1), 0, 0
    lfd f22, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0xe4(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_800823BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfd f2, lbl_80366E30(r0)
    stw r0, 0x34(r1)
    lis r0, 0x4330
    lfs f1, 0x14(r3)
    lfs f0, 0x18(r3)
    fctiwz f1, f1
    stw r0, 0x10(r1)
    fctiwz f0, f0
    lwz r3, 0x58(r3)
    stw r0, 0x20(r1)
    stfd f1, 0x8(r1)
    stfd f0, 0x18(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x1c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_800819C0
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80082430(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800823BC
    mr r3, r31
    bl fn_80081978
    mr r3, r31
    bl fn_800807C8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8008246C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8000A228
    lbz r3, 0xa(r31)
    bl fn_80009B5C
    lfs f1, lbl_80366E10(r0)
    lfs f3, lbl_80366FE0(r0)
    fmr f2, f1
    lfs f4, lbl_80366E28(r0)
    bl fn_80009D44
    bl fn_8000A218
    lbz r0, 0x9(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_800824DC
    bge L_800824C4
    cmpwi r0, 0x0
    bge L_800824D0
    b L_800824F0
    L_800824C4:
    cmpwi r0, 0x3
    bge L_800824F0
    b L_800824E8
    L_800824D0:
    mr r3, r31
    bl fn_80082430
    b L_800824F0
    L_800824DC:
    mr r3, r31
    bl fn_80080784
    b L_800824F0
    L_800824E8:
    mr r3, r31
    bl fn_8007E4CC
    L_800824F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80082504(...) {
    nofralloc
    stwu r1, -0x270(r1)
    mflr r0
    stw r0, 0x274(r1)
    stfd f31, 0x260(r1)
    psq_st f31, 0x268(r1), 0, 0
    stfd f30, 0x250(r1)
    psq_st f30, 0x258(r1), 0, 0
    stfd f29, 0x240(r1)
    psq_st f29, 0x248(r1), 0, 0
    stfd f28, 0x230(r1)
    psq_st f28, 0x238(r1), 0, 0
    stfd f27, 0x220(r1)
    psq_st f27, 0x228(r1), 0, 0
    stfd f26, 0x210(r1)
    psq_st f26, 0x218(r1), 0, 0
    stfd f25, 0x200(r1)
    psq_st f25, 0x208(r1), 0, 0
    stfd f24, 0x1f0(r1)
    psq_st f24, 0x1f8(r1), 0, 0
    stfd f23, 0x1e0(r1)
    psq_st f23, 0x1e8(r1), 0, 0
    stmw r23, 0x1bc(r1)
    mr r31, r3
    lbz r0, lbl_80364EB8(r0)
    lwz r30, 0x58(r3)
    extsb. r0, r0
    lfs f29, 0xc(r3)
    lwz r29, 0x188(r30)
    lwz r28, 0x18c(r30)
    lfs f28, 0x10(r3)
    bne L_80082588
    li r0, 0x1
    stb r0, lbl_80364EB8(r0)
    L_80082588:
    bl fn_8000A228
    lbz r3, 0x8(r31)
    bl fn_80009B5C
    lfs f1, lbl_80366E10(r0)
    lfs f3, lbl_80366FE0(r0)
    fmr f2, f1
    lfs f4, lbl_80366E28(r0)
    bl fn_80009D44
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x1c
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x150(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x154(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x150(r1)
    stw r0, 0x15c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    fmuls f26, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1c
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0x20(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x160(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x164(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x160(r1)
    stw r0, 0x16c(r1)
    fsubs f31, f0, f1
    stw r3, 0x168(r1)
    lfd f0, 0x168(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x1c
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366FE4(r0)
    lfs f0, lbl_80366FE8(r0)
    fadds f25, f1, f29
    lfs f3, lbl_80366E10(r0)
    fsubs f2, f28, f0
    fmr f4, f3
    fmr f1, f25
    bl fn_80007838
    lfs f0, lbl_80366FE8(r0)
    fmr f3, f31
    fmr f4, f30
    fsubs f0, f28, f0
    fadds f1, f25, f27
    fadds f2, f0, f26
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x15
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x170(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x174(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x170(r1)
    stw r0, 0x17c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x178(r1)
    lfd f0, 0x178(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x15
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0x1c(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x180(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x184(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f27, f0, f1
    stw r3, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f26, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x15
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f29
    fmr f2, f28
    fmr f4, f3
    bl fn_80007838
    fmr f3, f27
    fmr f4, f26
    fadds f1, f29, f30
    fadds f2, f28, f31
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80366FEC(r0)
    lis r3, lbl_80266644@ha
    lfs f0, lbl_80366FE8(r0)
    addi r4, r3, lbl_80266644@l
    lbz r0, 0x9(r31)
    fadds f1, f1, f29
    fsubs f2, f28, f0
    lfs f3, lbl_80366E28(r0)
    extsb r3, r0
    lfs f4, lbl_80366E10(r0)
    addi r6, r4, 0x1e2
    addi r7, r3, 0x1
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f1, lbl_80366FF0(r0)
    lis r3, lbl_80266644@ha
    lfs f0, lbl_80366FE8(r0)
    addi r3, r3, lbl_80266644@l
    fadds f30, f1, f29
    lfs f3, lbl_80366E28(r0)
    fsubs f2, f28, f0
    lfs f4, lbl_80366E10(r0)
    addi r6, r3, 0x322
    li r3, 0x6
    fmr f1, f30
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f1, lbl_80366FF4(r0)
    lis r3, lbl_80266644@ha
    lfs f0, lbl_80366FE8(r0)
    addi r3, r3, lbl_80266644@l
    fadds f1, f1, f29
    lfs f3, lbl_80366E28(r0)
    fsubs f2, f28, f0
    lfs f4, lbl_80366E10(r0)
    addi r6, r3, 0x324
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x1e
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x190(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x194(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x190(r1)
    stw r0, 0x19c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x198(r1)
    lfd f0, 0x198(r1)
    fmuls f25, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1e
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0x18(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1a0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1a4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x1a0(r1)
    stw r0, 0x1ac(r1)
    fsubs f27, f0, f1
    stw r3, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    fsubs f26, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x1e
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366F20(r0)
    lfs f0, lbl_80366EA4(r0)
    fadds f24, f1, f29
    lfs f3, lbl_80366E10(r0)
    fsubs f2, f28, f0
    fmr f4, f3
    fmr f1, f24
    bl fn_80007838
    lfs f0, lbl_80366EA4(r0)
    fmr f3, f27
    fmr f4, f26
    fsubs f0, f28, f0
    fadds f1, f24, f31
    fadds f2, f0, f25
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    addi r3, r3, 0x3c0
    bl fn_8016355C
    mr r4, r3
    mr r3, r30
    bl fn_80036BF4
    lfs f0, lbl_80366FF8(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80082B30
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x22
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1a8(r1)
    li r3, 0xa
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1ac(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x1a8(r1)
    stw r0, 0x1a4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x22
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0x14(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x198(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x19c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x198(r1)
    stw r0, 0x194(r1)
    fsubs f25, f0, f1
    stw r3, 0x190(r1)
    lfd f0, 0x190(r1)
    fsubs f26, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x22
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366FFC(r0)
    fmr f4, f26
    lfs f0, lbl_80366F48(r0)
    fadds f26, f1, f29
    lfs f3, lbl_80366E10(r0)
    fadds f24, f0, f28
    fmr f1, f26
    fmr f2, f24
    bl fn_80007838
    fmr f3, f25
    lfs f4, lbl_80366E10(r0)
    fadds f1, f26, f27
    fadds f2, f24, f31
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b L_80082EBC
    L_80082B30:
    lfs f0, lbl_80367000(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_80082C60
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x22
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1a8(r1)
    li r3, 0xb
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1ac(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x1a8(r1)
    stw r0, 0x1a4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x22
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0x10(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x198(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x19c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x198(r1)
    stw r0, 0x194(r1)
    fsubs f26, f0, f1
    stw r3, 0x190(r1)
    lfd f0, 0x190(r1)
    fsubs f25, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x22
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366FFC(r0)
    lfs f0, lbl_80366F48(r0)
    fadds f23, f1, f29
    lfs f3, lbl_80366E10(r0)
    fadds f24, f0, f28
    fmr f4, f3
    fmr f1, f23
    fmr f2, f24
    bl fn_80007838
    fmr f3, f26
    fmr f4, f25
    fadds f1, f23, f27
    fadds f2, f24, f31
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b L_80082EBC
    L_80082C60:
    lfs f0, lbl_80367004(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80082D90
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x23
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1a8(r1)
    li r3, 0xa
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1ac(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x1a8(r1)
    stw r0, 0x1a4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x23
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0xc(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x198(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x19c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x198(r1)
    stw r0, 0x194(r1)
    fsubs f25, f0, f1
    stw r3, 0x190(r1)
    lfd f0, 0x190(r1)
    fsubs f26, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x23
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80367008(r0)
    fmr f4, f26
    lfs f0, lbl_80366EC4(r0)
    fadds f24, f1, f29
    lfs f3, lbl_80366E10(r0)
    fadds f23, f0, f28
    fmr f1, f24
    fmr f2, f23
    bl fn_80007838
    fmr f3, f25
    lfs f4, lbl_80366E10(r0)
    fadds f1, f24, f27
    fadds f2, f23, f31
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b L_80082EBC
    L_80082D90:
    lfs f0, lbl_8036700C(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_80082EBC
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x23
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1a8(r1)
    li r3, 0xb
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1ac(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x1a8(r1)
    stw r0, 0x1a4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x23
    lwz r24, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r24
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x198(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x19c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x198(r1)
    stw r0, 0x194(r1)
    fsubs f26, f0, f1
    stw r3, 0x190(r1)
    lfd f0, 0x190(r1)
    fsubs f25, f0, f1
    bl fn_8000A228
    mr r3, r24
    li r4, 0x23
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80367008(r0)
    lfs f0, lbl_80366EC4(r0)
    fadds f24, f1, f29
    lfs f3, lbl_80366E10(r0)
    fadds f23, f0, f28
    fmr f4, f3
    fmr f1, f24
    fmr f2, f23
    bl fn_80007838
    fmr f3, f26
    fmr f4, f25
    fadds f1, f24, f27
    fadds f2, f23, f31
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    L_80082EBC:
    lwz r0, 0x5c(r31)
    cmplwi r0, 0x0
    beq L_80082F54
    lfs f0, lbl_80367010(r0)
    li r5, 0x0
    la r4, lbl_80364EBC
    li r3, 0x8c
    fadds f0, f0, f29
    li r0, 0x1e0
    sth r5, 0x2(r4)
    fctiwz f0, f0
    sth r3, 0x4(r4)
    sth r0, 0x6(r4)
    stfd f0, 0x1a8(r1)
    lwz r0, 0x1ac(r1)
    sth r0, lbl_80364EBC(r0)
    bl fn_8000A228
    lis r3, fn_8008378C@ha
    la r4, lbl_80364EBC
    addi r3, r3, fn_8008378C@l
    bl fn_80009B90
    bl fn_8000A218
    lfs f1, lbl_80367014(r0)
    li r5, 0xff
    lfs f0, lbl_80367018(r0)
    fadds f1, f1, f29
    lwz r6, 0x5c(r31)
    fadds f0, f0, f28
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x1a0(r1)
    stfd f0, 0x198(r1)
    lwz r3, 0x1a4(r1)
    lwz r4, 0x19c(r1)
    bl fn_8007A240
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    L_80082F54:
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r29
    bl fn_800A6E2C
    lfs f1, lbl_80366E28(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1ac(r1)
    mr r3, r29
    lfd f1, lbl_80366E30(r0)
    stw r0, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    fsubs f23, f0, f1
    bl fn_800A6E2C
    lfs f1, lbl_8036701C(r0)
    mr r6, r3
    lfs f0, lbl_80366EA4(r0)
    li r3, 0x1
    fadds f1, f1, f29
    lfs f5, lbl_80366F0C(r0)
    fsubs f2, f28, f0
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    li r4, 0x0
    fnmsubs f1, f5, f23, f1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    cmplwi r28, 0x0
    beq L_80083028
    mr r3, r28
    bl fn_800A6D1C
    lfs f1, lbl_80366FFC(r0)
    mr r6, r3
    lfs f0, lbl_80366EB0(r0)
    li r3, 0x2
    fadds f1, f1, f29
    lfs f3, lbl_80366E28(r0)
    fadds f2, f0, f28
    lfs f4, lbl_80366E10(r0)
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    L_80083028:
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x326
    bl fn_8000D8EC
    lfs f0, lbl_80366F9C(r0)
    mr r6, r3
    lfs f1, lbl_80367020(r0)
    li r3, 0x8
    fadds f23, f0, f28
    lfs f3, lbl_80366E28(r0)
    fadds f1, f1, f29
    lfs f4, lbl_80366E10(r0)
    li r4, 0x0
    li r5, 0x0
    fmr f2, f23
    crset 6
    bl fn_8000F844
    lfs f0, lbl_80367024(r0)
    lis r3, lbl_80266644@ha
    lbz r7, 0x19a(r30)
    addi r3, r3, lbl_80266644@l
    fmr f2, f23
    lfs f3, lbl_80366E28(r0)
    fadds f1, f0, f29
    lfs f4, lbl_80366E10(r0)
    addi r6, r3, 0x20f
    extsb r7, r7
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x32c
    bl fn_8000D8EC
    lfs f0, lbl_80367028(r0)
    mr r6, r3
    fmr f2, f23
    lfs f3, lbl_80366E28(r0)
    fadds f1, f0, f29
    lfs f4, lbl_80366E10(r0)
    li r3, 0x8
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    mr r3, r30
    bl fn_800379A0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L_80083130
    lfs f0, lbl_8036702C(r0)
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    fmr f2, f23
    fadds f1, f0, f29
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    addi r6, r3, 0x2a8
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_80083170
    L_80083130:
    mr r3, r30
    bl fn_800379A0
    lfs f0, lbl_80367030(r0)
    clrlwi r7, r3, 24
    lis r3, lbl_80266644@ha
    fmr f2, f23
    fadds f1, f0, f29
    addi r3, r3, lbl_80266644@l
    lfs f3, lbl_80366E28(r0)
    addi r6, r3, 0x20f
    lfs f4, lbl_80366E10(r0)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    L_80083170:
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x332
    bl fn_8000D8EC
    lfs f0, lbl_80367034(r0)
    mr r6, r3
    lfs f1, lbl_80366FFC(r0)
    li r3, 0x8
    fadds f31, f0, f28
    lfs f3, lbl_80366E28(r0)
    fadds f1, f1, f29
    lfs f4, lbl_80366E10(r0)
    li r4, 0x0
    li r5, 0x0
    fmr f2, f31
    crset 6
    bl fn_8000F844
    lfs f0, lbl_80367038(r0)
    lis r3, lbl_80266644@ha
    lbz r7, 0x1a8(r30)
    addi r3, r3, lbl_80266644@l
    fmr f2, f31
    lfs f3, lbl_80366E28(r0)
    fadds f1, f0, f29
    lfs f4, lbl_80366E10(r0)
    addi r6, r3, 0x20f
    extsb r7, r7
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    mr r3, r30
    bl fn_8003A5C0
    lfs f0, lbl_80366E94(r0)
    extsb r7, r3
    lis r3, lbl_80266644@ha
    fmr f2, f31
    fadds f1, f0, f29
    addi r3, r3, lbl_80266644@l
    lfs f3, lbl_80366E28(r0)
    addi r6, r3, 0x213
    lfs f4, lbl_80366E10(r0)
    li r3, 0xc
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x338
    bl fn_8000D8EC
    lfs f1, lbl_8036703C(r0)
    mr r6, r3
    lfs f0, lbl_80366E3C(r0)
    li r3, 0x8
    fadds f24, f1, f29
    lfs f3, lbl_80366E28(r0)
    fadds f23, f0, f28
    lfs f4, lbl_80366E10(r0)
    li r4, 0x0
    li r5, 0x0
    fmr f1, f24
    fmr f2, f23
    crset 6
    bl fn_8000F844
    mr r3, r30
    bl fn_80039688
    lfs f0, lbl_80367040(r0)
    extsb r7, r3
    lis r3, lbl_80266644@ha
    fmr f2, f23
    fadds f1, f0, f29
    addi r3, r3, lbl_80266644@l
    lfs f3, lbl_80366E28(r0)
    addi r6, r3, 0x20f
    lfs f4, lbl_80366E10(r0)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x33f
    bl fn_8000D8EC
    lfs f0, lbl_80367044(r0)
    mr r6, r3
    fmr f2, f23
    lfs f3, lbl_80366E28(r0)
    fadds f1, f0, f29
    lfs f4, lbl_80366E10(r0)
    li r3, 0x8
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    mr r3, r30
    bl fn_800394D0
    lis r4, lbl_80266644@ha
    fmr f1, f30
    extsb r7, r3
    fmr f2, f23
    addi r3, r4, lbl_80266644@l
    lfs f3, lbl_80366E28(r0)
    addi r6, r3, 0x20f
    lfs f4, lbl_80366E10(r0)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x346
    bl fn_8000D8EC
    lfs f0, lbl_80367048(r0)
    mr r6, r3
    fmr f1, f24
    lfs f3, lbl_80366E28(r0)
    fadds f23, f0, f28
    lfs f4, lbl_80366E10(r0)
    li r3, 0x8
    li r4, 0x0
    fmr f2, f23
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lwz r3, 0x194(r30)
    cmplwi r3, 0x0
    beq L_800833EC
    lwz r3, 0x188(r3)
    bl fn_800A6E2C
    lfs f1, lbl_80366E28(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1ac(r1)
    lwz r3, 0x194(r30)
    stw r0, 0x1a8(r1)
    lfd f1, lbl_80366E30(r0)
    lfd f0, 0x1a8(r1)
    lwz r3, 0x188(r3)
    fsubs f25, f0, f1
    bl fn_800A6E2C
    lfs f0, lbl_80366E20(r0)
    mr r6, r3
    lfs f1, lbl_80366F0C(r0)
    fmr f2, f23
    fadds f0, f0, f29
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    li r3, 0x2
    li r4, 0x0
    fnmsubs f1, f1, f25, f0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    L_800833EC:
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x34e
    bl fn_8000D8EC
    fmr f1, f24
    mr r6, r3
    fmr f2, f31
    lfs f3, lbl_80366E28(r0)
    lfs f4, lbl_80366E10(r0)
    li r3, 0x8
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_8036704C(r0)
    fctiwz f1, f31
    lis r4, lbl_802EE408@ha
    lis r3, lbl_80266644@ha
    fadds f23, f0, f29
    lfs f0, lbl_80366EE4(r0)
    stfd f1, 0x1a8(r1)
    fmr f24, f31
    lfd f30, lbl_80366E30(r0)
    fadds f25, f0, f23
    lwz r24, 0x1ac(r1)
    mr r26, r31
    addi r27, r4, lbl_802EE408@l
    addi r28, r3, lbl_80266644@l
    li r23, 0x0
    li r25, 0x0
    lis r29, 0x4330
    L_80083468:
    lha r6, 0x24(r26)
    cmpwi r6, -0x1
    beq L_8008352C
    xoris r0, r25, 0x8000
    stw r29, 0x1a8(r1)
    mr r3, r27
    mr r5, r24
    stw r0, 0x1ac(r1)
    lfd f0, 0x1a8(r1)
    fsubs f0, f0, f30
    fadds f0, f23, f0
    fctiwz f0, f0
    stfd f0, 0x1a0(r1)
    lwz r4, 0x1a4(r1)
    bl fn_80059EE4
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    xoris r0, r25, 0x8000
    stw r29, 0x198(r1)
    fmr f2, f24
    lfs f3, lbl_80366E28(r0)
    stw r0, 0x19c(r1)
    addi r6, r28, 0x1e2
    lfs f4, lbl_80366E10(r0)
    li r3, 0x3
    lfd f0, 0x198(r1)
    li r4, 0x0
    lha r7, 0x2e(r26)
    li r5, 0x1
    fsubs f0, f0, f30
    fadds f1, f25, f0
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    addi r23, r23, 0x1
    addi r25, r25, 0x1a
    cmpwi r23, 0x5
    addi r26, r26, 0x2
    blt L_80083468
    L_8008352C:
    bl fn_8000A228
    lfs f1, lbl_80367050(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lfs f1, lbl_80366E40(r0)
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8004AFD8
    lfs f1, lbl_80367054(r0)
    addi r3, r1, 0x120
    lfs f0, 0x64(r31)
    li r4, 0x7a
    lfs f23, 0x28(r1)
    fmuls f1, f1, f0
    bl fn_801FCC58
    addi r4, r1, 0x24
    addi r3, r1, 0x120
    mr r5, r4
    bl fn_801FD31C
    lfs f1, lbl_80366E40(r0)
    addi r3, r1, 0xf0
    lfs f24, 0x24(r1)
    fmr f2, f1
    fmr f3, f1
    bl fn_801FCF18
    lfs f1, lbl_80367058(r0)
    addi r3, r1, 0x90
    li r4, 0x78
    bl fn_801FCC58
    lfs f1, lbl_80366F10(r0)
    addi r3, r1, 0x60
    lfs f0, 0x64(r31)
    li r4, 0x79
    lfs f2, lbl_80367054(r0)
    fadds f0, f1, f0
    fmuls f1, f2, f0
    bl fn_801FCC58
    lfs f1, lbl_8036705C(r0)
    addi r3, r1, 0x30
    li r4, 0x78
    bl fn_801FCC58
    lfs f1, lbl_80366FA4(r0)
    addi r3, r1, 0xc0
    lfs f0, lbl_80366E9C(r0)
    fadds f1, f1, f29
    lfs f3, lbl_80367060(r0)
    fadds f0, f0, f28
    fadds f1, f1, f24
    fadds f2, f0, f23
    bl fn_801FCE98
    addi r3, r1, 0x90
    addi r4, r1, 0xf0
    addi r5, r1, 0x120
    bl fn_801FC97C
    addi r4, r1, 0x120
    addi r3, r1, 0x60
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x120
    addi r3, r1, 0x30
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x120
    addi r3, r1, 0xc0
    mr r5, r4
    bl fn_801FC97C
    lwz r4, 0x60(r31)
    addi r3, r1, 0x120
    addi r4, r4, 0x10
    bl fn_801FC948
    lwz r3, 0x60(r31)
    lbz r4, 0x8(r31)
    bl fn_8005EA70
    lwz r3, 0x60(r31)
    li r4, 0xff
    bl fn_8005EA40
    lwz r3, 0x60(r31)
    bl fn_8005F320
    lwz r3, 0x60(r31)
    bl fn_8005FC9C
    bl fn_8000A228
    lfs f1, lbl_80366E10(r0)
    lfs f3, lbl_80367060(r0)
    fmr f2, f1
    lfs f4, lbl_80366E28(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_8008371C@ha
    lwz r4, 0x60(r31)
    addi r3, r3, fn_8008371C@l
    bl fn_80007340
    bl fn_80007884
    li r3, 0x32
    bl fn_8004D074
    psq_l f31, 0x268(r1), 0, 0
    lfd f31, 0x260(r1)
    psq_l f30, 0x258(r1), 0, 0
    lfd f30, 0x250(r1)
    psq_l f29, 0x248(r1), 0, 0
    lfd f29, 0x240(r1)
    psq_l f28, 0x238(r1), 0, 0
    lfd f28, 0x230(r1)
    psq_l f27, 0x228(r1), 0, 0
    lfd f27, 0x220(r1)
    psq_l f26, 0x218(r1), 0, 0
    lfd f26, 0x210(r1)
    psq_l f25, 0x208(r1), 0, 0
    lfd f25, 0x200(r1)
    psq_l f24, 0x1f8(r1), 0, 0
    lfd f24, 0x1f0(r1)
    psq_l f23, 0x1e8(r1), 0, 0
    lfd f23, 0x1e0(r1)
    lmw r23, 0x1bc(r1)
    lwz r0, 0x274(r1)
    mtlr r0
    addi r1, r1, 0x270
    blr
}
