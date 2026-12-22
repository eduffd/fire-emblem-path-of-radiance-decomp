extern void fn_800837C0(...);
extern void fn_80083AB8(...);
extern void fn_8008449C(...);
extern void fn_80085090(...);
extern void fn_80085A30(...);
extern void fn_800863CC(...);
extern void fn_8008677C(...);
extern void fn_80086D88(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C040(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_80010354(...);
extern void fn_80036EC0(...);
extern void fn_8006E05C(...);
extern void fn_8007C834(...);
extern void fn_8008246C(...);
extern void fn_80082504(...);
extern void fn_80144F04(...);
extern void fn_80164234(...);
extern void fn_80164800(...);
extern void fn_801649BC(...);
extern void fn_8018B218(...);
extern void fn_8022B388(...);
extern void fn_8022C550(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_802665A8;
extern unsigned char lbl_802665B4;
extern unsigned char lbl_80266644;
extern unsigned char lbl_80283AD0;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EDB8;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80364EF4;
extern unsigned char lbl_80366DF8;
extern unsigned char lbl_80366DFC;
extern unsigned char lbl_80366E00;
extern unsigned char lbl_80366E04;
extern unsigned char lbl_80366E10;
extern unsigned char lbl_80366E14;
extern unsigned char lbl_80366E18;
extern unsigned char lbl_80366E1C;
extern unsigned char lbl_80366E20;
extern unsigned char lbl_80366E24;
extern unsigned char lbl_80366E28;
extern unsigned char lbl_80366E2C;
extern unsigned char lbl_80366E30;
extern unsigned char lbl_80366E40;
extern unsigned char lbl_80366E48;
extern unsigned char lbl_80366E58;
extern unsigned char lbl_80366E6C;
extern unsigned char lbl_80366E80;
extern unsigned char lbl_80366E84;
extern unsigned char lbl_80366E98;
extern unsigned char lbl_80366EA0;
extern unsigned char lbl_80366EA4;
extern unsigned char lbl_80366EC4;
extern unsigned char lbl_80366EC8;
extern unsigned char lbl_80366EDC;
extern unsigned char lbl_80366EF8;
extern unsigned char lbl_80366F0C;
extern unsigned char lbl_80366F10;
extern unsigned char lbl_80366F14;
extern unsigned char lbl_80366F48;
extern unsigned char lbl_80366F9C;
extern unsigned char lbl_80366FAC;
extern unsigned char lbl_80367064;
extern unsigned char lbl_80367068;
extern unsigned char lbl_8036706C;
extern unsigned char lbl_80367070;
extern unsigned char lbl_80367074;
extern unsigned char lbl_80369F40;
extern unsigned char lbl_80369F44;
extern unsigned char lbl_80369F48;
extern unsigned char lbl_80369F4C;
extern void strlen(...);

asm void fn_800837C0(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0xc4(r1)
    stw r31, 0xbc(r1)
    beq L_80083AA4
    lwz r31, 0x30(r3)
    mr r3, r31
    bl fn_80082504
    mr r3, r31
    bl fn_8008246C
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    lfs f1, lbl_80366E10(r0)
    lfs f3, lbl_80366E84(r0)
    fmr f2, f1
    lfs f4, lbl_80366E28(r0)
    bl fn_80009D44
    bl fn_8000A218
    lis r4, lbl_80266644@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80266644@l
    addi r4, r4, 0x182
    bl fn_8022EB38
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x188
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x28
    bl fn_8022EAC8
    lis r4, lbl_80266644@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80266644@l
    addi r4, r4, 0x190
    bl fn_8022EAC8
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x197
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x28
    bl fn_8022EAC8
    lis r4, lbl_80266644@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80266644@l
    addi r4, r4, 0x19e
    bl fn_8022EAC8
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x1a5
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x28
    bl fn_8022EAC8
    lis r4, lbl_80266644@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80266644@l
    addi r4, r4, 0x1ac
    bl fn_8022EAC8
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x1b3
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x28
    bl fn_8022EAC8
    lwz r3, 0x58(r31)
    lwz r0, 0x194(r3)
    cmplwi r0, 0x0
    beq L_80083910
    lis r4, lbl_80266644@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80266644@l
    addi r4, r4, 0x1bd
    bl fn_8022EAC8
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x1c4
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x28
    bl fn_8022EAC8
    L_80083910:
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    lfs f2, lbl_80366E14(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_80366E10(r0)
    lfs f1, lbl_80366E18(r0)
    fmr f4, f3
    lfs f2, lbl_80366E1C(r0)
    bl fn_80007818
    lwz r9, lbl_80366DFC(r0)
    addi r3, r1, 0x8
    lwz r8, lbl_80366DF8(r0)
    addi r4, r1, 0xc
    lwz r7, lbl_80369F44(r0)
    addi r5, r1, 0x10
    lwz r0, lbl_80369F40(r0)
    addi r6, r1, 0x14
    stw r9, 0x14(r1)
    stw r8, 0x10(r1)
    stw r7, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    lfs f2, lbl_80366E1C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_80366E10(r0)
    lfs f1, lbl_80366E18(r0)
    fmr f4, f3
    lfs f2, lbl_80366E20(r0)
    bl fn_80007818
    lwz r9, lbl_80369F4C(r0)
    addi r3, r1, 0x18
    lwz r8, lbl_80369F48(r0)
    addi r4, r1, 0x1c
    lwz r7, lbl_80366E04(r0)
    addi r5, r1, 0x20
    lwz r0, lbl_80366E00(r0)
    addi r6, r1, 0x24
    stw r9, 0x24(r1)
    stw r8, 0x20(r1)
    stw r7, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800072B0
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
    lfs f1, lbl_80366E28(r0)
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_80010354
    srwi r4, r3, 31
    lis r0, 0x4330
    add r3, r4, r3
    stw r0, 0xa8(r1)
    srawi r0, r3, 1
    lfd f1, lbl_80366E30(r0)
    subfic r0, r0, 0x130
    lfs f2, lbl_80366E2C(r0)
    extsh r0, r0
    lfs f3, lbl_80366E28(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80366E10(r0)
    stw r0, 0xac(r1)
    addi r6, r1, 0x28
    li r3, 0x1
    li r4, 0x1
    lfd f0, 0xa8(r1)
    li r5, 0x0
    fsubs f1, f0, f1
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    L_80083AA4:
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80083AB8(...) {
    nofralloc
    stwu r1, -0x210(r1)
    mflr r0
    stw r0, 0x214(r1)
    stfd f31, 0x200(r1)
    psq_st f31, 0x208(r1), 0, 0
    stfd f30, 0x1f0(r1)
    psq_st f30, 0x1f8(r1), 0, 0
    stfd f29, 0x1e0(r1)
    psq_st f29, 0x1e8(r1), 0, 0
    stfd f28, 0x1d0(r1)
    psq_st f28, 0x1d8(r1), 0, 0
    stfd f27, 0x1c0(r1)
    psq_st f27, 0x1c8(r1), 0, 0
    stfd f26, 0x1b0(r1)
    psq_st f26, 0x1b8(r1), 0, 0
    stfd f25, 0x1a0(r1)
    psq_st f25, 0x1a8(r1), 0, 0
    stfd f24, 0x190(r1)
    psq_st f24, 0x198(r1), 0, 0
    stfd f23, 0x180(r1)
    psq_st f23, 0x188(r1), 0, 0
    stfd f22, 0x170(r1)
    psq_st f22, 0x178(r1), 0, 0
    stfd f21, 0x160(r1)
    psq_st f21, 0x168(r1), 0, 0
    stfd f20, 0x150(r1)
    psq_st f20, 0x158(r1), 0, 0
    stfd f19, 0x140(r1)
    psq_st f19, 0x148(r1), 0, 0
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    stw r29, 0x134(r1)
    fmr f22, f1
    lfs f1, lbl_80366F14(r0)
    fmr f23, f2
    mr r31, r3
    fmr f24, f3
    fadds f0, f1, f22
    fadds f28, f1, f23
    fmr f25, f4
    fctiwz f1, f0
    fctiwz f0, f28
    stfd f1, 0x28(r1)
    stfd f0, 0x30(r1)
    lwz r30, 0x2c(r1)
    lwz r29, 0x34(r1)
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    extsh r4, r30
    extsh r0, r29
    lis r3, 0x4330
    lfs f3, lbl_80366E10(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    fmr f4, f3
    lfd f2, lbl_80366E30(r0)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    lfs f0, lbl_80366E40(r0)
    lis r0, 0x4330
    lfs f3, lbl_80366E10(r0)
    extsh r5, r30
    fsubs f1, f24, f0
    extsh r3, r29
    fsubs f0, f25, f0
    stw r0, 0x50(r1)
    lfd f2, lbl_80366E30(r0)
    fmr f4, f3
    fctiwz f1, f1
    stw r0, 0x60(r1)
    fctiwz f0, f0
    stfd f1, 0x48(r1)
    stfd f0, 0x58(r1)
    lwz r4, 0x4c(r1)
    lwz r0, 0x5c(r1)
    extsh r4, r4
    extsh r0, r0
    add r4, r5, r4
    add r0, r3, r0
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    stw r0, 0x64(r1)
    lfd f1, 0x50(r1)
    lfd f0, 0x60(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007818
    lbz r3, 0x0(r31)
    lbz r4, 0x1(r31)
    lbz r5, 0x2(r31)
    lbz r6, 0x3(r31)
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x45
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x68(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x6c(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x45
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x78(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x7c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f1
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x45
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    fmr f3, f27
    fmr f4, f26
    fadds f1, f22, f29
    fadds f2, f23, f30
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x47
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x90(r1)
    lfd f0, 0x90(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f21, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x47
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x98(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x9c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f29, f0, f1
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f27, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x47
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f26, f22, f24
    lfs f0, lbl_80366EC4(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f2, f23
    fsubs f30, f26, f0
    fmr f4, f3
    fmr f1, f30
    bl fn_80007838
    fmr f3, f29
    fmr f4, f27
    fadds f1, f30, f21
    fadds f2, f23, f31
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x4a
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa8(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xac(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0xa8(r1)
    stw r0, 0xb4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f19, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x4a
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xbc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xb8(r1)
    stw r0, 0xc4(r1)
    fsubs f20, f0, f1
    stw r3, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fsubs f21, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4a
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f27, f23, f25
    lfs f0, lbl_80366F48(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f1, f22
    fsubs f29, f27, f0
    fmr f4, f3
    fmr f2, f29
    bl fn_80007838
    fmr f3, f20
    fmr f4, f21
    fadds f1, f22, f19
    fadds f2, f29, f31
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x4c
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xc8(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xcc(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0xc8(r1)
    stw r0, 0xd4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f21, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x4c
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xdc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xd8(r1)
    stw r0, 0xe4(r1)
    fsubs f20, f0, f1
    stw r3, 0xe0(r1)
    lfd f0, 0xe0(r1)
    fsubs f19, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4c
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    fmr f3, f20
    fmr f4, f19
    fadds f1, f30, f21
    fadds f2, f29, f31
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x46
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xec(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xe8(r1)
    stw r0, 0xf4(r1)
    fsubs f31, f0, f1
    stw r3, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x46
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366EC4(r0)
    fmr f2, f28
    lfs f3, lbl_80366E10(r0)
    fadds f29, f0, f22
    fmr f4, f3
    fmr f1, f29
    bl fn_80007838
    lfs f5, lbl_80366EC4(r0)
    fmr f3, f31
    lfs f0, lbl_80366EC8(r0)
    fmr f4, f30
    fsubs f1, f24, f5
    fadds f2, f28, f0
    fsubs f0, f1, f5
    fadds f20, f29, f0
    fmr f1, f20
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x4b
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xfc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f28, f0, f1
    stw r3, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f24, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4b
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366EDC(r0)
    fmr f1, f29
    lfs f3, lbl_80366E10(r0)
    fsubs f19, f27, f0
    fmr f4, f3
    fmr f2, f19
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f1, f20
    fmr f3, f28
    fmr f4, f24
    fadds f2, f19, f0
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x48
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x108(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x10c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x108(r1)
    stw r0, 0x114(r1)
    fsubs f27, f0, f1
    stw r3, 0x110(r1)
    lfd f0, 0x110(r1)
    fsubs f24, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x48
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366FAC(r0)
    fmr f1, f22
    lfs f3, lbl_80366E10(r0)
    fadds f19, f0, f23
    fmr f4, f3
    fmr f2, f19
    bl fn_80007838
    lfs f2, lbl_80366F48(r0)
    fmr f3, f27
    lfs f1, lbl_80366EC8(r0)
    fmr f4, f24
    fsubs f0, f25, f2
    fadds f1, f22, f1
    fsubs f0, f0, f2
    fadds f20, f19, f0
    fmr f2, f20
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x49
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x118(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x11c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x118(r1)
    stw r0, 0x124(r1)
    fsubs f23, f0, f1
    stw r3, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x49
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E40(r0)
    fmr f2, f19
    lfs f3, lbl_80366E10(r0)
    fsubs f19, f26, f0
    fmr f4, f3
    fmr f1, f19
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f2, f20
    fmr f3, f23
    fmr f4, f22
    fadds f1, f19, f0
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x208(r1), 0, 0
    lfd f31, 0x200(r1)
    psq_l f30, 0x1f8(r1), 0, 0
    lfd f30, 0x1f0(r1)
    psq_l f29, 0x1e8(r1), 0, 0
    lfd f29, 0x1e0(r1)
    psq_l f28, 0x1d8(r1), 0, 0
    lfd f28, 0x1d0(r1)
    psq_l f27, 0x1c8(r1), 0, 0
    lfd f27, 0x1c0(r1)
    psq_l f26, 0x1b8(r1), 0, 0
    lfd f26, 0x1b0(r1)
    psq_l f25, 0x1a8(r1), 0, 0
    lfd f25, 0x1a0(r1)
    psq_l f24, 0x198(r1), 0, 0
    lfd f24, 0x190(r1)
    psq_l f23, 0x188(r1), 0, 0
    lfd f23, 0x180(r1)
    psq_l f22, 0x178(r1), 0, 0
    lfd f22, 0x170(r1)
    psq_l f21, 0x168(r1), 0, 0
    lfd f21, 0x160(r1)
    psq_l f20, 0x158(r1), 0, 0
    lfd f20, 0x150(r1)
    psq_l f19, 0x148(r1), 0, 0
    lfd f19, 0x140(r1)
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r0, 0x214(r1)
    lwz r29, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x210
    blr
}

asm void fn_8008449C(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stfd f27, 0x180(r1)
    psq_st f27, 0x188(r1), 0, 0
    stfd f26, 0x170(r1)
    psq_st f26, 0x178(r1), 0, 0
    stfd f25, 0x160(r1)
    psq_st f25, 0x168(r1), 0, 0
    stfd f24, 0x150(r1)
    psq_st f24, 0x158(r1), 0, 0
    stfd f23, 0x140(r1)
    psq_st f23, 0x148(r1), 0, 0
    stfd f22, 0x130(r1)
    psq_st f22, 0x138(r1), 0, 0
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    fmr f24, f1
    addi r0, r4, 0x24
    fmr f25, f2
    mr r30, r3
    fmr f26, f3
    clrlwi r3, r0, 24
    fmr f27, f4
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x21
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x30(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x38(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x3c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f29, f0, f1
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f28, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x21
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366F14(r0)
    lfs f3, lbl_80366E10(r0)
    fadds f22, f0, f24
    fadds f21, f0, f25
    fmr f4, f3
    fmr f1, f22
    fmr f2, f21
    bl fn_80007838
    lfs f0, lbl_80366E40(r0)
    fmr f3, f29
    fmr f4, f28
    fsubs f1, f26, f0
    fsubs f0, f27, f0
    fadds f1, f22, f1
    fadds f2, f21, f0
    bl fn_80007818
    lbz r3, 0x30(r1)
    mr r6, r30
    lbz r4, 0x31(r1)
    lbz r5, 0x32(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0xc
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x48(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x4c(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fmuls f29, f2, f1
    fsubs f0, f0, f3
    fmuls f28, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0xc
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x58(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x5c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f23, f0, f1
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0xc
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f24
    fmr f2, f25
    fmr f4, f3
    bl fn_80007838
    fmr f3, f23
    fmr f4, f22
    fadds f1, f24, f28
    fadds f2, f25, f29
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0xd
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x68(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x6c(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0xd
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x78(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x7c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f23, f0, f1
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0xd
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f28, f24, f26
    lfs f0, lbl_80366E6C(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f2, f25
    fsubs f30, f28, f0
    fmr f4, f3
    fmr f1, f30
    bl fn_80007838
    fmr f3, f23
    fmr f4, f22
    fadds f1, f30, f29
    fadds f2, f25, f31
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0xe
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x90(r1)
    lfd f0, 0x90(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f21, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0xe
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x98(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x9c(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f23, f0, f1
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0xe
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f29, f25, f27
    lfs f0, lbl_80366EA4(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f1, f24
    fsubs f20, f29, f0
    fmr f4, f3
    fmr f2, f20
    bl fn_80007838
    fmr f3, f23
    fmr f4, f22
    fadds f1, f24, f21
    fadds f2, f20, f31
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0xf
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa8(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xac(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0xa8(r1)
    stw r0, 0xb4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f23, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0xf
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xbc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xb8(r1)
    stw r0, 0xc4(r1)
    fsubs f22, f0, f1
    stw r3, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fsubs f21, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0xf
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366F9C(r0)
    fmr f1, f30
    lfs f3, lbl_80366E10(r0)
    fsubs f20, f29, f0
    fmr f4, f3
    fmr f2, f20
    bl fn_80007838
    fmr f3, f22
    fmr f4, f21
    fadds f1, f30, f23
    fadds f2, f20, f31
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x2c(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xc8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xcc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xc8(r1)
    stw r0, 0xd4(r1)
    fsubs f22, f0, f1
    stw r3, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fsubs f23, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E6C(r0)
    fmr f2, f25
    lfs f3, lbl_80366E10(r0)
    fadds f31, f0, f24
    fmr f4, f3
    fmr f1, f31
    bl fn_80007838
    lfs f5, lbl_80366E6C(r0)
    fmr f3, f22
    lfs f0, lbl_80366EC8(r0)
    fmr f4, f23
    fsubs f1, f26, f5
    fadds f2, f25, f0
    fsubs f0, f1, f5
    fadds f21, f31, f0
    fmr f1, f21
    bl fn_80007818
    lbz r3, 0x2c(r1)
    li r6, 0xff
    lbz r4, 0x2d(r1)
    lbz r5, 0x2e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x10
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x28(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xdc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xd8(r1)
    stw r0, 0xe4(r1)
    fsubs f23, f0, f1
    stw r3, 0xe0(r1)
    lfd f0, 0xe0(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x10
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366EF8(r0)
    fmr f1, f31
    lfs f3, lbl_80366E10(r0)
    fsubs f20, f29, f0
    fmr f4, f3
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f1, f21
    fmr f3, f23
    fmr f4, f22
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x11
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xec(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xe8(r1)
    stw r0, 0xf4(r1)
    fsubs f23, f0, f1
    stw r3, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x11
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80367064(r0)
    fmr f1, f24
    lfs f3, lbl_80366E10(r0)
    fadds f20, f0, f25
    fmr f4, f3
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80367064(r0)
    fmr f3, f23
    lfs f1, lbl_80366EC8(r0)
    fmr f4, f22
    fsubs f2, f27, f0
    lfs f0, lbl_80366EA4(r0)
    fadds f1, f24, f1
    fsubs f0, f2, f0
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x12
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xfc(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f23, f0, f1
    stw r3, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x12
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366EDC(r0)
    lfs f0, lbl_80366FAC(r0)
    fsubs f21, f28, f1
    lfs f3, lbl_80366E10(r0)
    fadds f20, f0, f25
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80366FAC(r0)
    fmr f3, f23
    lfs f1, lbl_80366EC8(r0)
    fmr f4, f22
    fsubs f2, f27, f0
    lfs f0, lbl_80366F9C(r0)
    fadds f1, f21, f1
    fsubs f0, f2, f0
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, lbl_80366EA0(r0)
    fcmpo cr0, f27, f0
    cror eq, gt, eq
    bne L_80085008
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x13
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x100(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x104(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x100(r1)
    stw r0, 0xfc(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f23, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x13
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xf4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xec(r1)
    fsubs f22, f0, f1
    stw r3, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f21, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x13
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366EC4(r0)
    fmr f1, f24
    lfs f3, lbl_80366E10(r0)
    fsubs f2, f27, f0
    lfs f0, lbl_80366F0C(r0)
    fmr f4, f3
    fmadds f28, f2, f0, f25
    fmr f2, f28
    bl fn_80007838
    fmr f3, f22
    fmr f4, f21
    fadds f1, f24, f23
    fadds f2, f28, f31
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x14
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xe0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xe4(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xdc(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fmuls f24, f2, f1
    fsubs f0, f0, f3
    fmuls f23, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x14
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xd4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xd0(r1)
    stw r0, 0xcc(r1)
    fsubs f22, f0, f1
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f21, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x14
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E28(r0)
    fmr f2, f28
    lfs f3, lbl_80366E10(r0)
    fadds f20, f0, f30
    fmr f4, f3
    fmr f1, f20
    bl fn_80007838
    fmr f3, f22
    fmr f4, f21
    fadds f1, f20, f23
    fadds f2, f28, f24
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    L_80085008:
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    psq_l f27, 0x188(r1), 0, 0
    lfd f27, 0x180(r1)
    psq_l f26, 0x178(r1), 0, 0
    lfd f26, 0x170(r1)
    psq_l f25, 0x168(r1), 0, 0
    lfd f25, 0x160(r1)
    psq_l f24, 0x158(r1), 0, 0
    lfd f24, 0x150(r1)
    psq_l f23, 0x148(r1), 0, 0
    lfd f23, 0x140(r1)
    psq_l f22, 0x138(r1), 0, 0
    lfd f22, 0x130(r1)
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x1d4(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_80085090(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stfd f27, 0x180(r1)
    psq_st f27, 0x188(r1), 0, 0
    stfd f26, 0x170(r1)
    psq_st f26, 0x178(r1), 0, 0
    stfd f25, 0x160(r1)
    psq_st f25, 0x168(r1), 0, 0
    stfd f24, 0x150(r1)
    psq_st f24, 0x158(r1), 0, 0
    stfd f23, 0x140(r1)
    psq_st f23, 0x148(r1), 0, 0
    stfd f22, 0x130(r1)
    psq_st f22, 0x138(r1), 0, 0
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    fmr f23, f1
    addi r0, r4, 0x24
    fmr f24, f2
    mr r30, r3
    fmr f25, f3
    clrlwi r3, r0, 24
    fmr f26, f4
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x21
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x28(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x30(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x34(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f28, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f27, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x21
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366F14(r0)
    lfs f3, lbl_80366E10(r0)
    fadds f21, f0, f23
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80366E40(r0)
    fmr f3, f28
    fmr f4, f27
    fsubs f1, f25, f0
    fsubs f0, f26, f0
    fadds f1, f21, f1
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x28(r1)
    mr r6, r30
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x6
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x6
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x50(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x54(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f27, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f23
    fmr f2, f24
    fmr f4, f3
    bl fn_80007838
    fmr f3, f28
    fmr f4, f27
    fadds f1, f23, f29
    fadds f2, f24, f30
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x7
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f22, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x7
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x70(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x74(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f29, f0, f1
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f28, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x7
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f27, f23, f25
    lfs f0, lbl_80366F10(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f2, f24
    fsubs f30, f27, f0
    fmr f4, f3
    fmr f1, f30
    bl fn_80007838
    fmr f3, f29
    fmr f4, f28
    fadds f1, f30, f31
    fadds f2, f24, f22
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x8
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x80(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x84(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x88(r1)
    lfd f0, 0x88(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f20, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x8
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x94(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f21, f0, f1
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x8
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f28, f24, f26
    lfs f0, lbl_80366F48(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f1, f23
    fsubs f29, f28, f0
    fmr f4, f3
    fmr f2, f29
    bl fn_80007838
    fmr f3, f21
    fmr f4, f22
    fadds f1, f23, f20
    fadds f2, f29, f31
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x9
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xa4(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f22, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x9
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xb4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xb0(r1)
    stw r0, 0xbc(r1)
    fsubs f21, f0, f1
    stw r3, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f20, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x9
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    fmr f3, f21
    fmr f4, f20
    fadds f1, f30, f22
    fadds f2, f29, f31
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0xa
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xc0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xc4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f31, f0, f1
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0xa
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E6C(r0)
    fmr f2, f24
    lfs f3, lbl_80366E10(r0)
    fadds f29, f0, f23
    fmr f4, f3
    fmr f1, f29
    bl fn_80007838
    lfs f1, lbl_80366E6C(r0)
    fmr f3, f31
    lfs f0, lbl_80366EC8(r0)
    fmr f4, f30
    fsubs f5, f25, f1
    lfs f1, lbl_80366F10(r0)
    fadds f2, f24, f0
    fsubs f0, f5, f1
    fadds f21, f29, f0
    fmr f1, f21
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0xb
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xd4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xd0(r1)
    stw r0, 0xdc(r1)
    fsubs f30, f0, f1
    stw r3, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fsubs f25, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0xb
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E58(r0)
    fmr f1, f29
    lfs f3, lbl_80366E10(r0)
    fsubs f20, f28, f0
    fmr f4, f3
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f1, f21
    fmr f3, f30
    fmr f4, f25
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xe4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xec(r1)
    fsubs f28, f0, f1
    stw r3, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f25, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366E28(r0)
    lfs f0, lbl_80366FAC(r0)
    fadds f21, f1, f23
    lfs f3, lbl_80366E10(r0)
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl fn_80007838
    lfs f2, lbl_80366F48(r0)
    fmr f3, f28
    lfs f1, lbl_80366EC8(r0)
    fmr f4, f25
    fsubs f0, f26, f2
    fadds f1, f21, f1
    fsubs f0, f0, f2
    fadds f21, f20, f0
    fmr f2, f21
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf0(r1)
    lhz r4, 0x0(r5)
    lhz r0, 0x2(r5)
    stw r4, 0xf4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xfc(r1)
    fsubs f23, f0, f1
    stw r3, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f24, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E80(r0)
    fmr f2, f20
    fmr f3, f24
    lfs f4, lbl_80366E10(r0)
    fsubs f20, f27, f0
    fmr f1, f20
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f2, f21
    fmr f4, f23
    lfs f3, lbl_80366E10(r0)
    fadds f1, f20, f0
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    psq_l f27, 0x188(r1), 0, 0
    lfd f27, 0x180(r1)
    psq_l f26, 0x178(r1), 0, 0
    lfd f26, 0x170(r1)
    psq_l f25, 0x168(r1), 0, 0
    lfd f25, 0x160(r1)
    psq_l f24, 0x158(r1), 0, 0
    lfd f24, 0x150(r1)
    psq_l f23, 0x148(r1), 0, 0
    lfd f23, 0x140(r1)
    psq_l f22, 0x138(r1), 0, 0
    lfd f22, 0x130(r1)
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x1d4(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_80085A30(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stfd f27, 0x180(r1)
    psq_st f27, 0x188(r1), 0, 0
    stfd f26, 0x170(r1)
    psq_st f26, 0x178(r1), 0, 0
    stfd f25, 0x160(r1)
    psq_st f25, 0x168(r1), 0, 0
    stfd f24, 0x150(r1)
    psq_st f24, 0x158(r1), 0, 0
    stfd f23, 0x140(r1)
    psq_st f23, 0x148(r1), 0, 0
    stfd f22, 0x130(r1)
    psq_st f22, 0x138(r1), 0, 0
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    fmr f23, f1
    addi r0, r4, 0x24
    fmr f24, f2
    mr r30, r3
    fmr f25, f3
    clrlwi r3, r0, 24
    fmr f26, f4
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x21
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x28(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x30(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x34(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f28, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f27, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x21
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366F14(r0)
    lfs f3, lbl_80366E10(r0)
    fadds f21, f0, f23
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80366E40(r0)
    fmr f3, f28
    fmr f4, f27
    fsubs f1, f25, f0
    fsubs f0, f26, f0
    fadds f1, f21, f1
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x28(r1)
    mr r6, r30
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x0
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x50(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x54(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f27, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f23
    fmr f2, f24
    fmr f4, f3
    bl fn_80007838
    fmr f3, f28
    fmr f4, f27
    fadds f1, f23, f29
    fadds f2, f24, f30
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f22, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x70(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x74(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f29, f0, f1
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f28, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f27, f23, f25
    lfs f0, lbl_80367068(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f2, f24
    fsubs f30, f27, f0
    fmr f4, f3
    fmr f1, f30
    bl fn_80007838
    fmr f3, f29
    fmr f4, f28
    fadds f1, f30, f31
    fadds f2, f24, f22
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x2
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x80(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x84(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0x88(r1)
    lfd f0, 0x88(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f20, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x94(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f21, f0, f1
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f22, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f28, f24, f26
    lfs f0, lbl_80366FAC(r0)
    lfs f3, lbl_80366E10(r0)
    fmr f1, f23
    fsubs f29, f28, f0
    fmr f4, f3
    fmr f2, f29
    bl fn_80007838
    fmr f3, f21
    fmr f4, f22
    fadds f1, f23, f20
    fadds f2, f29, f31
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, lbl_80364EF4(r0)
    li r4, 0x3
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xa4(r1)
    lfd f3, lbl_80366E48(r0)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80366E28(r0)
    stw r4, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f22, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xb4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xb0(r1)
    stw r0, 0xbc(r1)
    fsubs f21, f0, f1
    stw r3, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f20, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f3, lbl_80366E10(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    fmr f3, f21
    fmr f4, f20
    fadds f1, f30, f22
    fadds f2, f29, f31
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xc0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xc4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f31, f0, f1
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80367068(r0)
    fmr f2, f24
    lfs f3, lbl_80366E10(r0)
    fadds f29, f0, f23
    fmr f4, f3
    fmr f1, f29
    bl fn_80007838
    lfs f5, lbl_80367068(r0)
    fmr f3, f31
    lfs f0, lbl_80366EC8(r0)
    fmr f4, f30
    fsubs f1, f25, f5
    fadds f2, f24, f0
    fsubs f0, f1, f5
    fadds f21, f29, f0
    fmr f1, f21
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xd4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xd0(r1)
    stw r0, 0xdc(r1)
    fsubs f25, f0, f1
    stw r3, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366EC8(r0)
    fmr f1, f29
    fmr f4, f30
    lfs f3, lbl_80366E10(r0)
    fsubs f20, f28, f0
    fmr f2, f20
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f1, f21
    fmr f3, f25
    lfs f4, lbl_80366E10(r0)
    fadds f2, f20, f0
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xe4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xec(r1)
    fsubs f28, f0, f1
    stw r3, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f25, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f1, lbl_80366E28(r0)
    lfs f0, lbl_80366FAC(r0)
    fadds f21, f1, f23
    lfs f3, lbl_80366E10(r0)
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl fn_80007838
    lfs f2, lbl_80366FAC(r0)
    fmr f3, f28
    lfs f1, lbl_80366EC8(r0)
    fmr f4, f25
    fsubs f0, f26, f2
    fadds f1, f21, f1
    fsubs f0, f0, f2
    fadds f21, f20, f0
    fmr f2, f21
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl fn_8006E05C
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf0(r1)
    lhz r4, 0x0(r5)
    lhz r0, 0x2(r5)
    stw r4, 0xf4(r1)
    lfd f1, lbl_80366E48(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xfc(r1)
    fsubs f23, f0, f1
    stw r3, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f24, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    lfs f0, lbl_80366E80(r0)
    fmr f2, f20
    fmr f3, f24
    lfs f4, lbl_80366E10(r0)
    fsubs f20, f27, f0
    fmr f1, f20
    bl fn_80007838
    lfs f0, lbl_80366EC8(r0)
    fmr f2, f21
    fmr f4, f23
    lfs f3, lbl_80366E10(r0)
    fadds f1, f20, f0
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    psq_l f27, 0x188(r1), 0, 0
    lfd f27, 0x180(r1)
    psq_l f26, 0x178(r1), 0, 0
    lfd f26, 0x170(r1)
    psq_l f25, 0x168(r1), 0, 0
    lfd f25, 0x160(r1)
    psq_l f24, 0x158(r1), 0, 0
    lfd f24, 0x150(r1)
    psq_l f23, 0x148(r1), 0, 0
    lfd f23, 0x140(r1)
    psq_l f22, 0x138(r1), 0, 0
    lfd f22, 0x130(r1)
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x1d4(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_800863CC(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stmw r21, 0x94(r1)
    lis r4, lbl_802665B4@ha
    mr. r24, r3
    addi r22, r4, lbl_802665B4@l
    fmr f30, f1
    lwz r12, 0x0(r22)
    fmr f31, f2
    lwz r11, 0x4(r22)
    lwz r10, 0x8(r22)
    lwz r9, 0xc(r22)
    lwz r8, 0x10(r22)
    lwz r7, 0x14(r22)
    lwz r6, 0x18(r22)
    lwz r5, 0x1c(r22)
    lwz r4, 0x20(r22)
    lwz r0, 0x24(r22)
    stw r12, 0x10(r1)
    stw r11, 0x14(r1)
    stw r10, 0x18(r1)
    stw r9, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r6, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r4, 0x30(r1)
    stw r0, 0x34(r1)
    beq L_80086758
    bl fn_8022B388
    lwz r22, lbl_80364EF4(r0)
    mr r25, r3
    bl fn_8000A228
    mr r3, r22
    li r4, 0x29
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    fctiwz f1, f30
    cmpwi r24, 0x0
    fctiwz f0, f31
    stfd f1, 0x38(r1)
    stfd f0, 0x40(r1)
    lwz r21, 0x3c(r1)
    lwz r22, 0x44(r1)
    ble L_800864A4
    li r23, 0x96
    li r26, 0x0
    b L_800864AC
    L_800864A4:
    li r23, 0x96
    li r26, 0x10
    L_800864AC:
    li r3, 0x1
    bl fn_80007898
    extsh r6, r21
    extsh r4, r22
    lis r5, 0x4330
    extsh r3, r23
    extsh r0, r26
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x44(r1)
    lfd f4, lbl_80366E30(r0)
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f3, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f4
    bl fn_80007838
    extsh r7, r21
    extsh r5, r22
    extsh r4, r23
    extsh r3, r26
    lis r6, 0x4330
    addi r7, r7, 0xf
    addi r5, r5, 0x10
    addi r4, r4, 0xf
    addi r0, r3, 0x10
    xoris r7, r7, 0x8000
    xoris r5, r5, 0x8000
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r7, 0x5c(r1)
    lfd f4, lbl_80366E30(r0)
    stw r6, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r5, 0x64(r1)
    fsubs f1, f0, f4
    stw r6, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x6c(r1)
    fsubs f2, f0, f4
    stw r6, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r6, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lis r3, lbl_80266644@ha
    mr r5, r25
    addi r4, r3, lbl_80266644@l
    addi r3, r1, 0x8
    addi r4, r4, 0x1e2
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl strlen
    lfs f1, lbl_80366E98(r0)
    fctiwz f0, f31
    neg r4, r24
    li r0, 0x10
    fadds f1, f1, f30
    andc r4, r4, r24
    stfd f0, 0x80(r1)
    srawi r4, r4, 31
    lfd f31, lbl_80366E30(r0)
    fctiwz f0, f1
    lwz r5, 0x84(r1)
    andc r0, r0, r4
    extsh r4, r0
    mr r27, r3
    stfd f0, 0x78(r1)
    extsh r3, r5
    addi r0, r4, 0x10
    addi r5, r3, 0x10
    lwz r26, 0x7c(r1)
    addi r24, r1, 0x8
    xoris r29, r3, 0x8000
    xoris r30, r4, 0x8000
    xoris r31, r5, 0x8000
    xoris r22, r0, 0x8000
    addi r23, r1, 0x10
    li r25, 0x0
    lis r28, 0x4330
    b L_80086750
    L_8008664C:
    lbz r0, 0x0(r24)
    li r3, 0x1
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0xf
    extsh r21, r0
    bl fn_80007898
    extsh r3, r26
    xoris r0, r21, 0x8000
    xoris r3, r3, 0x8000
    stw r28, 0x80(r1)
    stw r3, 0x84(r1)
    lfd f0, 0x80(r1)
    stw r29, 0x7c(r1)
    fsubs f1, f0, f31
    stw r28, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f31
    stw r28, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r30, 0x6c(r1)
    fsubs f3, f0, f31
    stw r28, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f4, f0, f31
    bl fn_80007838
    extsh r3, r26
    addi r0, r21, 0xf
    addi r3, r3, 0xf
    stw r28, 0x60(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x64(r1)
    lfd f0, 0x60(r1)
    stw r31, 0x5c(r1)
    fsubs f1, f0, f31
    stw r28, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f31
    stw r28, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r22, 0x4c(r1)
    fsubs f3, f0, f31
    stw r28, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f31
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lbz r0, 0x0(r24)
    addi r25, r25, 0x1
    addi r24, r24, 0x1
    extsb r0, r0
    slwi r3, r0, 2
    subi r0, r3, 0xc0
    lwzx r0, r23, r0
    add r0, r26, r0
    extsh r26, r0
    L_80086750:
    cmpw r25, r27
    blt L_8008664C
    L_80086758:
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    lmw r21, 0x94(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_8008677C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, lbl_80364C40(r0)
    lwz r30, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r4, 0xc(r4)
    xor r0, r0, r3
    and r3, r3, r0
    rlwinm. r0, r3, 0, 22, 22
    bne L_800867C4
    rlwinm. r0, r3, 0, 20, 20
    beq L_800867DC
    L_800867C4:
    li r0, 0x0
    lis r3, lbl_8032EDB8@ha
    sth r0, 0x4(r30)
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164800
    b L_80086D68
    L_800867DC:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r4, r0
    beq L_80086940
    lis r3, lbl_80283AD0@ha
    lwz r28, 0x1c(r30)
    addi r29, r3, lbl_80283AD0@l
    li r31, 0x1
    L_800867FC:
    lbz r0, 0x9(r30)
    mulli r3, r28, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0x8
    add r4, r29, r4
    lbzx r0, r4, r0
    extsb r28, r0
    cmpwi r28, -0x1
    bne L_80086830
    lwz r28, 0x1c(r30)
    li r31, 0x0
    b L_800868F0
    L_80086830:
    mulli r3, r28, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L_80086874
    cmplwi r4, 0xe
    bgt L_80086874
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r30, r0
    cmpwi r0, -0x1
    bne L_8008686C
    li r0, 0x0
    b L_800868E8
    L_8008686C:
    li r0, 0x1
    b L_800868E8
    L_80086874:
    cmplwi r4, 0x2
    blt L_800868AC
    cmplwi r4, 0x9
    bgt L_800868AC
    lwz r3, 0x58(r30)
    subi r4, r4, 0x2
    bl fn_80036EC0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_800868A4
    li r0, 0x1
    b L_800868E8
    L_800868A4:
    li r0, 0x0
    b L_800868E8
    L_800868AC:
    cmplwi r4, 0xf
    blt L_800868E4
    cmplwi r4, 0x16
    bgt L_800868E4
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r30, r0
    cmplwi r0, 0x0
    bne L_800868DC
    li r0, 0x0
    b L_800868E8
    L_800868DC:
    li r0, 0x1
    b L_800868E8
    L_800868E4:
    li r0, 0x1
    L_800868E8:
    cmpwi r0, 0x0
    beq L_800867FC
    L_800868F0:
    stw r28, 0x1c(r30)
    lis r3, lbl_80283AD0@ha
    addi r4, r3, lbl_80283AD0@l
    mr r3, r30
    lbz r5, 0x9(r30)
    lwz r0, 0x1c(r30)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007C834
    cmpwi r31, 0x1
    bne L_80086D68
    lis r3, lbl_80266644@ha
    li r4, 0x64
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x168
    bl fn_80144F04
    b L_80086D68
    L_80086940:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r4, r0
    beq L_80086AA4
    lis r3, lbl_80283AD0@ha
    lwz r28, 0x1c(r30)
    addi r29, r3, lbl_80283AD0@l
    li r31, 0x1
    L_80086960:
    lbz r0, 0x9(r30)
    mulli r3, r28, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0x9
    add r4, r29, r4
    lbzx r0, r4, r0
    extsb r28, r0
    cmpwi r28, -0x1
    bne L_80086994
    lwz r28, 0x1c(r30)
    li r31, 0x0
    b L_80086A54
    L_80086994:
    mulli r3, r28, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L_800869D8
    cmplwi r4, 0xe
    bgt L_800869D8
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r30, r0
    cmpwi r0, -0x1
    bne L_800869D0
    li r0, 0x0
    b L_80086A4C
    L_800869D0:
    li r0, 0x1
    b L_80086A4C
    L_800869D8:
    cmplwi r4, 0x2
    blt L_80086A10
    cmplwi r4, 0x9
    bgt L_80086A10
    lwz r3, 0x58(r30)
    subi r4, r4, 0x2
    bl fn_80036EC0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_80086A08
    li r0, 0x1
    b L_80086A4C
    L_80086A08:
    li r0, 0x0
    b L_80086A4C
    L_80086A10:
    cmplwi r4, 0xf
    blt L_80086A48
    cmplwi r4, 0x16
    bgt L_80086A48
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r30, r0
    cmplwi r0, 0x0
    bne L_80086A40
    li r0, 0x0
    b L_80086A4C
    L_80086A40:
    li r0, 0x1
    b L_80086A4C
    L_80086A48:
    li r0, 0x1
    L_80086A4C:
    cmpwi r0, 0x0
    beq L_80086960
    L_80086A54:
    stw r28, 0x1c(r30)
    lis r3, lbl_80283AD0@ha
    addi r4, r3, lbl_80283AD0@l
    mr r3, r30
    lbz r5, 0x9(r30)
    lwz r0, 0x1c(r30)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007C834
    cmpwi r31, 0x1
    bne L_80086D68
    lis r3, lbl_80266644@ha
    li r4, 0x64
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x168
    bl fn_80144F04
    b L_80086D68
    L_80086AA4:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r4, r0
    beq L_80086C08
    lis r3, lbl_80283AD0@ha
    lwz r28, 0x1c(r30)
    addi r29, r3, lbl_80283AD0@l
    li r31, 0x1
    L_80086AC4:
    lbz r0, 0x9(r30)
    mulli r3, r28, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0xa
    add r4, r29, r4
    lbzx r0, r4, r0
    extsb r28, r0
    cmpwi r28, -0x1
    bne L_80086AF8
    lwz r28, 0x1c(r30)
    li r31, 0x0
    b L_80086BB8
    L_80086AF8:
    mulli r3, r28, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L_80086B3C
    cmplwi r4, 0xe
    bgt L_80086B3C
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r30, r0
    cmpwi r0, -0x1
    bne L_80086B34
    li r0, 0x0
    b L_80086BB0
    L_80086B34:
    li r0, 0x1
    b L_80086BB0
    L_80086B3C:
    cmplwi r4, 0x2
    blt L_80086B74
    cmplwi r4, 0x9
    bgt L_80086B74
    lwz r3, 0x58(r30)
    subi r4, r4, 0x2
    bl fn_80036EC0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_80086B6C
    li r0, 0x1
    b L_80086BB0
    L_80086B6C:
    li r0, 0x0
    b L_80086BB0
    L_80086B74:
    cmplwi r4, 0xf
    blt L_80086BAC
    cmplwi r4, 0x16
    bgt L_80086BAC
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r30, r0
    cmplwi r0, 0x0
    bne L_80086BA4
    li r0, 0x0
    b L_80086BB0
    L_80086BA4:
    li r0, 0x1
    b L_80086BB0
    L_80086BAC:
    li r0, 0x1
    L_80086BB0:
    cmpwi r0, 0x0
    beq L_80086AC4
    L_80086BB8:
    stw r28, 0x1c(r30)
    lis r3, lbl_80283AD0@ha
    addi r4, r3, lbl_80283AD0@l
    mr r3, r30
    lbz r5, 0x9(r30)
    lwz r0, 0x1c(r30)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007C834
    cmpwi r31, 0x1
    bne L_80086D68
    lis r3, lbl_80266644@ha
    li r4, 0x64
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x168
    bl fn_80144F04
    b L_80086D68
    L_80086C08:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_80086D68
    lis r3, lbl_80283AD0@ha
    lwz r28, 0x1c(r30)
    addi r29, r3, lbl_80283AD0@l
    li r31, 0x1
    L_80086C28:
    lbz r0, 0x9(r30)
    mulli r3, r28, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0xb
    add r4, r29, r4
    lbzx r0, r4, r0
    extsb r28, r0
    cmpwi r28, -0x1
    bne L_80086C5C
    lwz r28, 0x1c(r30)
    li r31, 0x0
    b L_80086D1C
    L_80086C5C:
    mulli r3, r28, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L_80086CA0
    cmplwi r4, 0xe
    bgt L_80086CA0
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r30, r0
    cmpwi r0, -0x1
    bne L_80086C98
    li r0, 0x0
    b L_80086D14
    L_80086C98:
    li r0, 0x1
    b L_80086D14
    L_80086CA0:
    cmplwi r4, 0x2
    blt L_80086CD8
    cmplwi r4, 0x9
    bgt L_80086CD8
    lwz r3, 0x58(r30)
    subi r4, r4, 0x2
    bl fn_80036EC0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_80086CD0
    li r0, 0x1
    b L_80086D14
    L_80086CD0:
    li r0, 0x0
    b L_80086D14
    L_80086CD8:
    cmplwi r4, 0xf
    blt L_80086D10
    cmplwi r4, 0x16
    bgt L_80086D10
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r30, r0
    cmplwi r0, 0x0
    bne L_80086D08
    li r0, 0x0
    b L_80086D14
    L_80086D08:
    li r0, 0x1
    b L_80086D14
    L_80086D10:
    li r0, 0x1
    L_80086D14:
    cmpwi r0, 0x0
    beq L_80086C28
    L_80086D1C:
    stw r28, 0x1c(r30)
    lis r3, lbl_80283AD0@ha
    addi r4, r3, lbl_80283AD0@l
    mr r3, r30
    lbz r5, 0x9(r30)
    lwz r0, 0x1c(r30)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007C834
    cmpwi r31, 0x1
    bne L_80086D68
    lis r3, lbl_80266644@ha
    li r4, 0x64
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x168
    bl fn_80144F04
    L_80086D68:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80086D88(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r28, r3
    lis r3, lbl_8032EDB8@ha
    lwz r4, lbl_80364C40(r0)
    addi r3, r3, lbl_8032EDB8@l
    lwz r29, 0x30(r28)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r31, 0xc(r4)
    xor r0, r0, r5
    and r30, r5, r0
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_80087188
    rlwinm. r0, r30, 0, 22, 22
    beq L_80086E04
    mr r3, r28
    li r4, 0x3
    bl fn_8000C040
    lis r3, lbl_80266644@ha
    li r4, 0x64
    addi r3, r3, lbl_80266644@l
    addi r3, r3, 0x356
    bl fn_80144F04
    b L_80087188
    L_80086E04:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq L_80086E40
    mr r3, r28
    li r4, 0x1
    bl fn_8000C040
    li r0, 0x1
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x366
    li r4, 0x64
    bl fn_80144F04
    b L_80087188
    L_80086E40:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq L_80086E7C
    mr r3, r28
    li r4, 0x1
    bl fn_8000C040
    li r0, -0x1
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x366
    li r4, 0x64
    bl fn_80144F04
    b L_80087188
    L_80086E7C:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r31, r0
    beq L_80086EB8
    mr r3, r28
    li r4, 0x2
    bl fn_8000C040
    li r0, -0x1
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x382
    li r4, 0x64
    bl fn_80144F04
    b L_80087188
    L_80086EB8:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r31, r0
    beq L_80086EF4
    mr r3, r28
    li r4, 0x2
    bl fn_8000C040
    li r0, 0x1
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x382
    li r4, 0x64
    bl fn_80144F04
    b L_80087188
    L_80086EF4:
    rlwinm. r0, r31, 0, 23, 23
    beq L_80086F38
    lwz r3, 0x58(r29)
    lwz r0, 0x194(r3)
    cmplwi r0, 0x0
    beq L_80086F38
    mr r3, r28
    li r4, 0x2
    bl fn_8000C040
    li r0, 0x0
    lis r3, lbl_80266644@ha
    addi r3, r3, lbl_80266644@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x382
    li r4, 0x64
    bl fn_80144F04
    b L_80087188
    L_80086F38:
    rlwinm. r0, r30, 0, 20, 20
    beq L_800870E0
    lis r4, lbl_802665A8@ha
    lis r3, lbl_80283AD0@ha
    addi r7, r4, lbl_802665A8@l
    li r0, 0x1
    lwz r6, 0x0(r7)
    addi r4, r1, 0x8
    lwz r5, 0x4(r7)
    addi r31, r3, lbl_80283AD0@l
    lwz r3, 0x8(r7)
    stw r6, 0x8(r1)
    sth r0, 0x4(r29)
    lbz r0, 0x9(r29)
    stw r5, 0xc(r1)
    extsb r0, r0
    stw r3, 0x10(r1)
    slwi r0, r0, 2
    lwzx r0, r4, r0
    stw r0, 0x1c(r29)
    b L_80086FB4
    L_80086F8C:
    lbz r3, 0x9(r29)
    lwz r0, 0x1c(r29)
    extsb r3, r3
    mulli r3, r3, 0x2e4
    mulli r0, r0, 0x14
    add r3, r31, r3
    add r3, r3, r0
    lbz r0, 0xc(r3)
    extsb r0, r0
    stw r0, 0x1c(r29)
    L_80086FB4:
    lbz r3, 0x9(r29)
    lwz r0, 0x1c(r29)
    extsb r3, r3
    mulli r3, r3, 0x2e4
    mulli r0, r0, 0x14
    add r3, r31, r3
    add r3, r3, r0
    lbz r4, 0xd(r3)
    cmplwi r4, 0xa
    blt L_8008700C
    cmplwi r4, 0xe
    bgt L_8008700C
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r29, r0
    cmpwi r0, -0x1
    bne L_80087004
    li r0, 0x0
    b L_80087080
    L_80087004:
    li r0, 0x1
    b L_80087080
    L_8008700C:
    cmplwi r4, 0x2
    blt L_80087044
    cmplwi r4, 0x9
    bgt L_80087044
    lwz r3, 0x58(r29)
    subi r4, r4, 0x2
    bl fn_80036EC0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_8008703C
    li r0, 0x1
    b L_80087080
    L_8008703C:
    li r0, 0x0
    b L_80087080
    L_80087044:
    cmplwi r4, 0xf
    blt L_8008707C
    cmplwi r4, 0x16
    bgt L_8008707C
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r29, r0
    cmplwi r0, 0x0
    bne L_80087074
    li r0, 0x0
    b L_80087080
    L_80087074:
    li r0, 0x1
    b L_80087080
    L_8008707C:
    li r0, 0x1
    L_80087080:
    cmpwi r0, 0x0
    beq L_80086F8C
    lbz r4, 0x9(r29)
    lis r3, lbl_8032EDB8@ha
    lwz r0, 0x1c(r29)
    lis r5, lbl_80283AD0@ha
    extsb r6, r4
    lis r4, lbl_80266644@ha
    mulli r7, r6, 0x2e4
    addi r3, r3, lbl_8032EDB8@l
    addi r6, r5, lbl_80283AD0@l
    addi r5, r4, lbl_80266644@l
    mulli r0, r0, 0x14
    mr r4, r28
    add r6, r6, r7
    addi r5, r5, 0x3a3
    add r28, r6, r0
    lfs f1, 0x0(r28)
    lfs f2, 0x4(r28)
    bl fn_801649BC
    mr r3, r29
    mr r4, r28
    bl fn_8007C834
    b L_80087188
    L_800870E0:
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x57(r3)
    cmplwi r0, 0x2
    blt L_80087188
    lwz r3, lbl_80364C40(r0)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    lwz r3, 0x0(r3)
    lfd f3, lbl_80366E30(r0)
    lbz r3, 0x4(r3)
    lfs f1, lbl_8036706C(r0)
    extsb r3, r3
    stw r0, 0x28(r1)
    xoris r0, r3, 0x8000
    lfs f4, 0x64(r29)
    stw r0, 0x1c(r1)
    lfs f0, lbl_80367070(r0)
    lfd f2, 0x18(r1)
    fsubs f2, f2, f3
    fmuls f1, f2, f1
    fctiwz f1, f1
    stfd f1, 0x20(r1)
    lwz r0, 0x24(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f3
    fsubs f1, f4, f1
    stfs f1, 0x64(r29)
    lfs f1, 0x64(r29)
    fcmpo cr0, f1, f0
    bge L_80087170
    lfs f0, lbl_80367074(r0)
    fadds f0, f1, f0
    stfs f0, 0x64(r29)
    L_80087170:
    lfs f1, 0x64(r29)
    lfs f0, lbl_80367074(r0)
    fcmpo cr0, f1, f0
    ble L_80087188
    fsubs f0, f1, f0
    stfs f0, 0x64(r29)
    L_80087188:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
