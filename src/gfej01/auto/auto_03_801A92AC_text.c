extern void fn_801A92AC(...);
extern void fn_801A9610(...);
extern void fn_801AA990(...);
extern void fn_801AAAF4(...);
extern void fn_801AB148(...);
extern void fn_801AB494(...);
extern void fn_800067BC(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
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
extern void fn_80056DA0(...);
extern void fn_80057124(...);
extern void fn_8006E05C(...);
extern void fn_8007B8A4(...);
extern void fn_80089060(...);
extern void fn_8008A5BC(...);
extern void fn_8018B218(...);
extern void fn_801AB79C(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char jumptable_8029205C;
extern unsigned char lbl_80274DA0;
extern unsigned char lbl_80291DE8;
extern unsigned char lbl_80365C18;
extern unsigned char lbl_80365C1C;
extern unsigned char lbl_80368A78;
extern unsigned char lbl_80368A7C;
extern unsigned char lbl_80368A80;
extern unsigned char lbl_80368A88;
extern unsigned char lbl_80368A8C;
extern unsigned char lbl_80368A90;
extern unsigned char lbl_80368A94;
extern unsigned char lbl_80368A98;
extern unsigned char lbl_80368AA0;
extern unsigned char lbl_80368AA8;
extern unsigned char lbl_80368AAC;
extern unsigned char lbl_80368AB0;
extern unsigned char lbl_80368AB4;
extern unsigned char lbl_80368AB8;
extern unsigned char lbl_80368AC0;
extern unsigned char lbl_80368AC8;
extern unsigned char lbl_80368ACC;
extern unsigned char lbl_80368AD0;
extern unsigned char lbl_80368AD4;
extern unsigned char lbl_80368AD8;
extern unsigned char lbl_80368ADC;
extern unsigned char lbl_80368AE0;
extern unsigned char lbl_80368AE4;
extern unsigned char lbl_80368AE8;
extern unsigned char lbl_80368AEC;
extern unsigned char lbl_80368AF0;
extern unsigned char lbl_80368AF4;
extern unsigned char lbl_80368AF8;
extern unsigned char lbl_80368AFC;
extern unsigned char lbl_80368B00;
extern unsigned char lbl_80368B04;
extern unsigned char lbl_80368B08;
extern unsigned char lbl_80368B0C;
extern unsigned char lbl_80368B10;
extern unsigned char lbl_80368B14;
extern unsigned char lbl_80368B18;
extern unsigned char lbl_80368B1C;
extern unsigned char lbl_80368B20;
extern unsigned char lbl_80368B24;
extern unsigned char lbl_80368B28;
extern unsigned char lbl_80368B2C;
extern unsigned char lbl_80368B30;
extern unsigned char lbl_80368B34;
extern unsigned char lbl_80368B38;
extern unsigned char lbl_80368B3C;
extern unsigned char lbl_80368B40;
extern unsigned char lbl_80368B44;
extern unsigned char lbl_80368B48;
extern unsigned char lbl_80368B4C;
extern unsigned char lbl_80368B50;
extern unsigned char lbl_80368B54;
extern unsigned char lbl_80368B58;
extern unsigned char lbl_80368B5C;
extern unsigned char lbl_80368B60;
extern unsigned char lbl_80368B64;
extern unsigned char lbl_80368B68;
extern unsigned char lbl_80368B6C;
extern unsigned char lbl_80368B70;
extern unsigned char lbl_80368B74;
extern unsigned char lbl_80368B78;
extern unsigned char lbl_80368B7C;

asm void fn_801A92AC(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r3
    lis r5, 0x4330
    lbz r0, 0x36(r3)
    li r4, 0x5
    lbz r3, 0x31(r3)
    stw r0, 0x1c(r1)
    subi r0, r3, 0x8
    lfd f1, lbl_80368AC0(r0)
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f2, 0x38(r30)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f1
    lfd f1, lbl_80368AA0(r0)
    stw r5, 0x20(r1)
    lfs f4, lbl_80368AA8(r0)
    lfd f0, 0x20(r1)
    fsubs f2, f3, f2
    lwz r3, 0x50(r30)
    fsubs f0, f0, f1
    fdivs f0, f2, f0
    fmuls f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r31, 0x2c(r1)
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl fn_8000A228
    lwz r3, 0x50(r30)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    addi r3, r31, 0x88
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80368A80(r0)
    stw r3, 0x44(r1)
    lfd f2, lbl_80368AA0(r0)
    fmr f4, f3
    stw r0, 0x40(r1)
    lfs f1, lbl_80368AAC(r0)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    addi r0, r31, 0x88
    lfs f0, lbl_80368A80(r0)
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    fadds f3, f0, f31
    lfs f1, lbl_80368AAC(r0)
    fadds f4, f0, f30
    stw r0, 0x48(r1)
    lfd f2, lbl_80368AA0(r0)
    fadds f1, f1, f31
    lfd f0, 0x48(r1)
    fsubs f0, f0, f2
    fadds f2, f0, f30
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl fn_8000A228
    lwz r3, 0x50(r30)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    addi r3, r31, 0x8c
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80368A80(r0)
    stw r3, 0x54(r1)
    lfd f2, lbl_80368AA0(r0)
    fmr f4, f3
    stw r0, 0x50(r1)
    lfs f1, lbl_80368AAC(r0)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    addi r3, r31, 0x8c
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x58(r1)
    lfd f2, lbl_80368AA0(r0)
    stw r3, 0x5c(r1)
    lfs f4, lbl_80368AB4(r0)
    lfd f0, 0x58(r1)
    lfs f1, lbl_80368AB0(r0)
    fsubs f0, f0, f2
    lfs f3, lbl_80368AB8(r0)
    fadds f2, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, 0x50(r30)
    li r4, 0x7
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl fn_8000A228
    lwz r3, 0x50(r30)
    li r4, 0x7
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    addi r3, r31, 0xca
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80368A80(r0)
    stw r3, 0x74(r1)
    lfd f2, lbl_80368AA0(r0)
    fmr f4, f3
    stw r0, 0x70(r1)
    lfs f1, lbl_80368AAC(r0)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    addi r0, r31, 0xca
    lfs f0, lbl_80368A80(r0)
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x7c(r1)
    fadds f3, f0, f30
    lfs f1, lbl_80368AAC(r0)
    fadds f4, f0, f31
    stw r0, 0x78(r1)
    lfd f2, lbl_80368AA0(r0)
    fadds f1, f1, f30
    lfd f0, 0x78(r1)
    fsubs f0, f0, f2
    fadds f2, f0, f31
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lwz r31, 0x8c(r1)
    lwz r0, 0xb4(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801A9610(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stfd f28, 0x50(r1)
    psq_st f28, 0x58(r1), 0, 0
    stfd f27, 0x40(r1)
    psq_st f27, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    fmr f27, f1
    lfs f0, lbl_80368AC8(r0)
    fmr f30, f2
    mr r31, r3
    mr r30, r4
    fadds f31, f0, f27
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    mulli r4, r30, 0xc
    lis r3, lbl_80291DE8@ha
    addi r0, r3, lbl_80291DE8@l
    add r3, r0, r4
    lwz r3, 0x4(r3)
    bl fn_8000D8EC
    lfs f0, lbl_80368ACC(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f27
    lfs f4, lbl_80368A80(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    cmplwi r30, 0x15
    bgt L_801AA950
    lis r3, jumptable_8029205C@ha
    slwi r0, r30, 2
    addi r3, r3, jumptable_8029205C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0x5e(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L_801A96F0
    li r30, 0x14
    L_801A96F0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x5e(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L_801A973C
    li r30, 0x14
    L_801A973C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD0(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x5e(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L_801A978C
    li r30, 0x14
    L_801A978C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x346
    bl fn_8000D8EC
    lfs f0, lbl_80368AD4(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A97E0
    li r30, 0x14
    L_801A97E0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x351
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 17, 17
    bne L_801A982C
    li r30, 0x14
    L_801A982C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x35f
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lbz r0, 0x5f(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L_801A9880
    li r30, 0x14
    L_801A9880:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x36c
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x5f(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L_801A98CC
    li r30, 0x14
    L_801A98CC:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x378
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L_801A9920
    li r30, 0x14
    L_801A9920:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x382
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L_801A996C
    li r30, 0x14
    L_801A996C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x36c
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L_801A99BC
    li r30, 0x14
    L_801A99BC:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x378
    bl fn_8000D8EC
    lfs f0, lbl_80368ADC(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x3
    bne L_801A9A0C
    li r30, 0x14
    L_801A9A0C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x38c
    bl fn_8000D8EC
    lfs f0, lbl_80368AE0(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lwz r3, 0x50(r31)
    li r4, 0x2
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x24(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f28, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f0, lbl_80368AE4(r0)
    fmr f1, f31
    lfs f3, lbl_80368A80(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f2, f27
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    fadds f1, f31, f29
    fadds f2, f27, f28
    fadds f3, f0, f29
    fadds f4, f0, f28
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r4, 0x61(r31)
    lis r3, 0x51ec
    lis r0, 0x4330
    lfd f1, lbl_80368AA0(r0)
    mulli r4, r4, 0xd0
    subi r5, r3, 0x7ae1
    stw r0, 0x30(r1)
    li r3, 0x1
    mulhw r0, r5, r4
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x1c(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368AE8(r0)
    lfs f0, lbl_80368AEC(r0)
    fadds f28, f1, f31
    lfs f3, lbl_80368A80(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f1, f28
    fmr f2, f27
    bl fn_80007838
    lfs f4, lbl_80368AB8(r0)
    fadds f1, f28, f29
    lfs f0, lbl_80368A80(r0)
    fadds f2, f27, f4
    fadds f3, f0, f29
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A7C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    clrlwi. r0, r0, 31
    beq L_801A9C14
    li r30, 0x14
    L_801A9C14:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    clrlwi. r0, r0, 31
    bne L_801A9C60
    li r30, 0x14
    L_801A9C60:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 30, 30
    beq L_801A9CB4
    li r30, 0x14
    L_801A9CB4:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 30, 30
    bne L_801A9D00
    li r30, 0x14
    L_801A9D00:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lbz r0, 0x62(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L_801A9D54
    li r30, 0x14
    L_801A9D54:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x39a
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x62(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L_801A9DA0
    li r30, 0x14
    L_801A9DA0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3a6
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x62(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L_801A9DF0
    li r30, 0x14
    L_801A9DF0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368ADC(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lbz r0, 0x63(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L_801A9E44
    li r30, 0x14
    L_801A9E44:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3b2
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x63(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L_801A9E90
    li r30, 0x14
    L_801A9E90:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3be
    bl fn_8000D8EC
    lfs f0, lbl_80368AF0(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x63(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L_801A9EE0
    li r30, 0x14
    L_801A9EE0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AF4(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 26, 26
    beq L_801A9F34
    li r30, 0x14
    L_801A9F34:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 26, 26
    bne L_801A9F80
    li r30, 0x14
    L_801A9F80:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 25, 25
    beq L_801A9FD4
    li r30, 0x14
    L_801A9FD4:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3cb
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 25, 25
    bne L_801AA020
    li r30, 0x14
    L_801AA020:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3d9
    bl fn_8000D8EC
    lfs f0, lbl_80368AF8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 24, 24
    beq L_801AA074
    li r30, 0x14
    L_801AA074:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3cb
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 24, 24
    bne L_801AA0C0
    li r30, 0x14
    L_801AA0C0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3d9
    bl fn_8000D8EC
    lfs f0, lbl_80368AF8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3e6
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 23, 23
    beq L_801AA150
    li r30, 0x14
    L_801AA150:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 23, 23
    bne L_801AA19C
    li r30, 0x14
    L_801AA19C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 22, 22
    beq L_801AA1F0
    li r30, 0x14
    L_801AA1F0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 22, 22
    bne L_801AA23C
    li r30, 0x14
    L_801AA23C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 21, 21
    beq L_801AA290
    li r30, 0x14
    L_801AA290:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 21, 21
    bne L_801AA2DC
    li r30, 0x14
    L_801AA2DC:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 18, 18
    beq L_801AA330
    li r30, 0x14
    L_801AA330:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 18, 18
    bne L_801AA37C
    li r30, 0x14
    L_801AA37C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lbz r0, 0x66(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L_801AA3D0
    li r30, 0x14
    L_801AA3D0:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3f4
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x66(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L_801AA41C
    li r30, 0x14
    L_801AA41C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x3fe
    bl fn_8000D8EC
    lfs f0, lbl_80368AFC(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lbz r0, 0x66(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L_801AA46C
    li r30, 0x14
    L_801AA46C:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x40a
    bl fn_8000D8EC
    lfs f0, lbl_80368B00(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lwz r3, 0x50(r31)
    li r4, 0x2
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f29, f2, f1
    fsubs f0, f0, f3
    fmuls f28, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f0, lbl_80368AE4(r0)
    fmr f1, f31
    lfs f3, lbl_80368A80(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f2, f27
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    fadds f1, f31, f28
    fadds f2, f27, f29
    fadds f3, f0, f28
    fadds f4, f0, f29
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r4, 0x67(r31)
    lis r3, 0x51ec
    lis r0, 0x4330
    lfd f1, lbl_80368AA0(r0)
    mulli r4, r4, 0xd0
    subi r5, r3, 0x7ae1
    stw r0, 0x20(r1)
    li r3, 0x1
    mulhw r0, r5, r4
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x18(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368AE8(r0)
    lfs f0, lbl_80368AEC(r0)
    fadds f28, f1, f31
    lfs f3, lbl_80368A80(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f1, f28
    fmr f2, f27
    bl fn_80007838
    lfs f4, lbl_80368AB8(r0)
    fadds f1, f28, f29
    lfs f0, lbl_80368A80(r0)
    fadds f2, f27, f4
    fadds f3, f0, f29
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A7C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    b L_801AA950
    lwz r3, 0x50(r31)
    li r4, 0x2
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f29, f2, f1
    fsubs f0, f0, f3
    fmuls f28, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f0, lbl_80368AE4(r0)
    fmr f1, f31
    lfs f3, lbl_80368A80(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f2, f27
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    fadds f1, f31, f28
    fadds f2, f27, f29
    fadds f3, f0, f28
    fadds f4, f0, f29
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r4, 0x68(r31)
    lis r3, 0x51ec
    lis r0, 0x4330
    lfd f1, lbl_80368AA0(r0)
    mulli r4, r4, 0xd0
    subi r5, r3, 0x7ae1
    stw r0, 0x20(r1)
    li r3, 0x1
    mulhw r0, r5, r4
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x14(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368AE8(r0)
    lfs f0, lbl_80368AEC(r0)
    fadds f28, f1, f31
    lfs f3, lbl_80368A80(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f1, f28
    fmr f2, f27
    bl fn_80007838
    lfs f4, lbl_80368AB8(r0)
    fadds f1, f28, f29
    lfs f0, lbl_80368A80(r0)
    fadds f2, f27, f4
    fadds f3, f0, f29
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A7C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 20, 20
    beq L_801AA828
    li r30, 0x14
    L_801AA828:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 20, 20
    bne L_801AA874
    li r30, 0x14
    L_801AA874:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    b L_801AA950
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 19, 19
    beq L_801AA8C8
    li r30, 0x14
    L_801AA8C8:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x335
    bl fn_8000D8EC
    fmr f1, f31
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r30, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lhz r0, 0x5c(r31)
    li r31, 0x1
    rlwinm. r0, r0, 0, 19, 19
    bne L_801AA914
    li r31, 0x14
    L_801AA914:
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x33d
    bl fn_8000D8EC
    lfs f0, lbl_80368AD8(r0)
    mr r6, r3
    fmr f2, f30
    lfs f3, lbl_80368A7C(r0)
    fadds f1, f0, f31
    lfs f4, lbl_80368A80(r0)
    clrlwi r3, r31, 24
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    L_801AA950:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    psq_l f28, 0x58(r1), 0, 0
    lfd f28, 0x50(r1)
    psq_l f27, 0x48(r1), 0, 0
    lfd f27, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0x94(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801AA990(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lbz r0, lbl_80365C18(r0)
    extsb. r0, r0
    bne L_801AA9BC
    li r0, 0x1
    stb r0, lbl_80365C18(r0)
    L_801AA9BC:
    li r6, 0x30
    li r5, 0x80
    la r4, lbl_80365C1C
    li r3, 0x208
    li r0, 0xfe
    sth r6, lbl_80365C1C(r0)
    lfs f1, lbl_80368A80(r0)
    sth r5, 0x2(r4)
    sth r3, 0x4(r4)
    sth r0, 0x6(r4)
    lfs f2, 0x38(r31)
    fcmpo cr0, f2, f1
    ble L_801AAA0C
    lfs f0, lbl_80368B04(r0)
    fsubs f0, f2, f0
    stfs f0, 0x38(r31)
    lfs f0, 0x38(r31)
    fcmpo cr0, f0, f1
    bge L_801AAA0C
    stfs f1, 0x38(r31)
    L_801AAA0C:
    lfs f2, 0x38(r31)
    lfs f1, lbl_80368A80(r0)
    fcmpo cr0, f2, f1
    bge L_801AAA38
    lfs f0, lbl_80368B04(r0)
    fadds f0, f2, f0
    stfs f0, 0x38(r31)
    lfs f0, 0x38(r31)
    fcmpo cr0, f0, f1
    ble L_801AAA38
    stfs f1, 0x38(r31)
    L_801AAA38:
    bl fn_8000A228
    lis r3, fn_801AB79C@ha
    la r4, lbl_80365C1C
    addi r3, r3, fn_801AB79C@l
    bl fn_80009B90
    bl fn_8000A218
    li r30, 0x0
    L_801AAA54:
    lbz r0, 0x36(r31)
    subi r4, r30, 0x1
    add. r4, r0, r4
    blt L_801AAAC4
    lbz r0, 0x31(r31)
    cmpw r4, r0
    bge L_801AAAC4
    mulli r0, r4, 0xc
    lis r3, lbl_80291DE8@ha
    addi r3, r3, lbl_80291DE8@l
    lbzx r0, r3, r0
    cmplwi r0, 0x1
    bne L_801AAAC4
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r31
    lfd f2, lbl_80368AA0(r0)
    stw r0, 0x8(r1)
    lfs f4, lbl_80368B0C(r0)
    lfd f1, 0x8(r1)
    lfs f0, lbl_80368AF8(r0)
    fsubs f2, f1, f2
    lfs f3, 0x38(r31)
    lfs f1, lbl_80368B08(r0)
    fmadds f0, f4, f2, f0
    fmadds f2, f4, f3, f0
    bl fn_801A9610
    L_801AAAC4:
    addi r30, r30, 0x1
    cmpwi r30, 0xa
    blt L_801AAA54
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AAAF4(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    mr r31, r3
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, 0x50(r31)
    li r4, 0x4
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x18(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B0C(r0)
    fmr f4, f3
    lfs f2, lbl_80368B10(r0)
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    lfs f1, lbl_80368B0C(r0)
    lfs f2, lbl_80368B10(r0)
    fadds f3, f0, f31
    fadds f1, f1, f31
    fadds f2, f2, f30
    fadds f4, f0, f30
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xdf
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, 0x50(r31)
    li r4, 0x8
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x14(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x8
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B0C(r0)
    fmr f4, f3
    lfs f2, lbl_80368B14(r0)
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    lfs f1, lbl_80368B0C(r0)
    lfs f2, lbl_80368B14(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x28(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x9
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B18(r0)
    fmr f4, f3
    lfs f2, lbl_80368B10(r0)
    bl fn_80007838
    lfs f1, lbl_80368B1C(r0)
    lfs f2, lbl_80368B20(r0)
    lfs f3, lbl_80368B24(r0)
    lfs f4, lbl_80368AE4(r0)
    bl fn_80007818
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, 0x50(r31)
    li r4, 0xa
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x50(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x54(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0xa
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B1C(r0)
    fmr f4, f3
    lfs f2, lbl_80368B10(r0)
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    lfs f1, lbl_80368B1C(r0)
    lfs f2, lbl_80368B10(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, 0x50(r31)
    li r4, 0xd
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0xd
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B28(r0)
    fmr f4, f3
    lfs f2, lbl_80368B2C(r0)
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    lfs f1, lbl_80368B28(r0)
    lfs f2, lbl_80368B2C(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x24(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0xe
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B30(r0)
    fmr f4, f3
    lfs f2, lbl_80368B34(r0)
    bl fn_80007838
    lfs f1, lbl_80368B38(r0)
    lfs f2, lbl_80368B3C(r0)
    lfs f3, lbl_80368B40(r0)
    lfs f4, lbl_80368AE4(r0)
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, 0x50(r31)
    li r4, 0xf
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x70(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x74(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0xf
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B38(r0)
    fmr f4, f3
    lfs f2, lbl_80368B2C(r0)
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    lfs f1, lbl_80368B38(r0)
    lfs f2, lbl_80368B2C(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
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
    stw r0, 0x20(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0xb
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B0C(r0)
    fmr f4, f3
    lfs f2, lbl_80368B44(r0)
    bl fn_80007838
    lfs f1, lbl_80368B48(r0)
    lfs f2, lbl_80368B4C(r0)
    lfs f3, lbl_80368AE4(r0)
    lfs f4, lbl_80368B50(r0)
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
    stw r0, 0x1c(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0xc
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B54(r0)
    fmr f4, f3
    lfs f2, lbl_80368B44(r0)
    bl fn_80007838
    lfs f1, lbl_80368B58(r0)
    lfs f2, lbl_80368B4C(r0)
    lfs f3, lbl_80368AE4(r0)
    lfs f4, lbl_80368B50(r0)
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    mr r3, r31
    bl fn_801AA990
    mr r3, r31
    bl fn_801A92AC
    bl fn_8000A228
    lfs f1, lbl_80368B5C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lwz r0, 0xb4(r1)
    lwz r31, 0x8c(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801AB148(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    mr r31, r3
    bl fn_8000A228
    lfs f1, lbl_80368B60(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, 0x50(r31)
    li r4, 0x0
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1c(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368A80(r0)
    lfs f1, lbl_80368B64(r0)
    fmr f4, f3
    lfs f2, lbl_80368ACC(r0)
    bl fn_80007838
    lfs f0, lbl_80368A80(r0)
    lfs f1, lbl_80368B64(r0)
    lfs f2, lbl_80368ACC(r0)
    fadds f3, f0, f31
    fadds f1, f1, f31
    fadds f2, f2, f30
    fadds f4, f0, f30
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368B5C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, 0x50(r31)
    li r4, 0x1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x28(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x2c(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368A80(r0)
    lfs f2, lbl_80368B68(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_80368A80(r0)
    lfs f0, lbl_80368B68(r0)
    fadds f1, f3, f30
    fadds f4, f3, f31
    fadds f2, f0, f31
    fmr f3, f1
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r3, 0x50(r31)
    li r4, 0x1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x38(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x3c(r1)
    lfd f3, lbl_80368AC0(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80368A7C(r0)
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl fn_8000A228
    lwz r3, 0x50(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f4, lbl_80368A80(r0)
    lfs f1, lbl_80368B6C(r0)
    fadds f3, f4, f30
    lfs f2, lbl_80368B68(r0)
    bl fn_80007838
    lfs f1, lbl_80368B6C(r0)
    lfs f0, lbl_80368B68(r0)
    lfs f3, lbl_80368A80(r0)
    fadds f1, f1, f30
    fadds f2, f0, f31
    fadds f4, f3, f31
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368A78(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lbz r0, 0x3c(r31)
    lis r3, lbl_80291DE8@ha
    addi r3, r3, lbl_80291DE8@l
    mulli r0, r0, 0xc
    add r3, r3, r0
    lwz r3, 0x8(r3)
    bl fn_8000D8EC
    lfs f1, lbl_80368AD4(r0)
    mr r6, r3
    lfs f2, lbl_80368B70(r0)
    li r3, 0x2
    lfs f3, lbl_80368A7C(r0)
    li r4, 0x0
    lfs f4, lbl_80368A80(r0)
    li r5, 0x0
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80368B5C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r0, 0x74(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801AB494(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stw r31, 0xcc(r1)
    mr r31, r3
    stw r30, 0xc8(r1)
    lbz r0, 0x30(r3)
    clrlwi. r0, r0, 31
    bne L_801AB784
    lfs f2, 0x40(r31)
    lfs f1, lbl_80368B74(r0)
    lfs f0, lbl_80368B78(r0)
    fadds f1, f2, f1
    stfs f1, 0x40(r31)
    lfs f1, 0x40(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801AB4E4
    fsubs f0, f1, f0
    stfs f0, 0x40(r31)
    L_801AB4E4:
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    lfs f1, lbl_80368A80(r0)
    lfs f3, lbl_80368B7C(r0)
    fmr f2, f1
    lfs f4, lbl_80368A7C(r0)
    bl fn_80009D44
    bl fn_8000A218
    mr r3, r31
    bl fn_801AB148
    mr r3, r31
    bl fn_801AAAF4
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x303
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8022EB38
    lis r4, lbl_80274DA0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80274DA0@l
    addi r4, r4, 0x313
    bl fn_8022EAC8
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x316
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8022EAC8
    lis r4, lbl_80274DA0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80274DA0@l
    addi r4, r4, 0x313
    bl fn_8022EAC8
    lis r3, lbl_80274DA0@ha
    addi r3, r3, lbl_80274DA0@l
    addi r3, r3, 0x329
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8022EAC8
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8007B8A4
    lbz r3, 0x3d(r31)
    cmplwi r3, 0x0
    beq L_801AB68C
    subi r0, r3, 0x1
    lis r5, 0x4330
    stb r0, 0x3d(r31)
    li r3, 0x4
    lfd f3, lbl_80368AA0(r0)
    lbz r6, 0x3d(r31)
    lha r4, 0x48(r31)
    lha r0, 0x4c(r31)
    subfic r30, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x88(r1)
    xoris r4, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0x8c(r1)
    lfs f4, lbl_80368A88(r0)
    lfd f0, 0x88(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f3
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f2, f0, f3
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r30, 0x8000
    stw r5, 0xa8(r1)
    lfd f3, lbl_80368AA0(r0)
    li r3, 0x4
    stfd f0, 0xa0(r1)
    lfs f4, lbl_80368A88(r0)
    lwz r4, 0xa4(r1)
    stw r5, 0xb0(r1)
    sth r4, 0x44(r31)
    lha r6, 0x4a(r31)
    lha r4, 0x4e(r31)
    xoris r6, r6, 0x8000
    stw r0, 0xbc(r1)
    xoris r0, r4, 0x8000
    stw r6, 0xac(r1)
    stw r0, 0xb4(r1)
    lfd f0, 0xa8(r1)
    stw r5, 0xb8(r1)
    lfd f2, 0xb0(r1)
    fsubs f1, f0, f3
    lfd f0, 0xb8(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0xc0(r1)
    lwz r0, 0xc4(r1)
    sth r0, 0x46(r31)
    L_801AB68C:
    bl fn_8000A228
    lfs f1, lbl_80368A8C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r3, 0x44(r31)
    li r5, 0x1
    lha r4, 0x46(r31)
    addi r3, r3, 0x1c
    addi r4, r4, 0x3
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368A90(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368A94(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r3, 0x44(r31)
    li r5, 0xe6
    lha r4, 0x46(r31)
    li r6, 0x18
    addi r3, r3, 0x91
    li r7, 0x19
    addi r4, r4, 0xd
    li r8, 0x4b
    li r9, 0x1
    bl fn_80089060
    bl fn_8000A228
    lfs f1, lbl_80368A98(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r0, 0x36(r31)
    cmplwi r0, 0x0
    bne L_801AB728
    lwz r3, 0x54(r31)
    li r4, 0x0
    bl fn_80057124
    b L_801AB734
    L_801AB728:
    lwz r3, 0x54(r31)
    li r4, 0x1
    bl fn_80057124
    L_801AB734:
    lbz r3, 0x31(r31)
    lbz r4, 0x36(r31)
    subi r0, r3, 0x8
    cmpw r4, r0
    bne L_801AB758
    lwz r3, 0x58(r31)
    li r4, 0x0
    bl fn_80057124
    b L_801AB764
    L_801AB758:
    lwz r3, 0x58(r31)
    li r4, 0x1
    bl fn_80057124
    L_801AB764:
    lwz r3, 0x54(r31)
    bl fn_80056DA0
    lwz r3, 0x58(r31)
    bl fn_80056DA0
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    L_801AB784:
    lwz r0, 0xd4(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}
