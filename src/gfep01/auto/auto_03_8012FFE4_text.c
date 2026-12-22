extern void fn_8012FFE4(...);
extern void fn_801300D0(...);
extern void fn_801302F8(...);
extern void fn_8013031C(...);
extern void fn_8013078C(...);
extern void fn_80130BEC(...);
extern void fn_80130D30(...);
extern void fn_80131090(...);
extern void fn_801310C4(...);
extern void fn_801313C8(...);
extern void fn_80007480(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_8000780C(...);
extern void fn_8000782C(...);
extern void fn_8000784C(...);
extern void fn_80007918(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009C50(...);
extern void fn_80009CB4(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000D9E4(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_800102C4(...);
extern void fn_8004BECC(...);
extern void fn_8004DF40(...);
extern void fn_80056C8C(...);
extern void fn_800571A0(...);
extern void fn_80057C60(...);
extern void fn_80057FE4(...);
extern void fn_80059DEC(...);
extern void fn_8005A078(...);
extern void fn_8005F6A8(...);
extern void fn_8005F6D8(...);
extern void fn_8005F708(...);
extern void fn_8005FF88(...);
extern void fn_80060904(...);
extern void fn_80069E24(...);
extern void fn_8008C084(...);
extern void fn_8008D538(...);
extern void fn_800A8D2C(...);
extern void fn_8012FCCC(...);
extern void fn_80131630(...);
extern void fn_80131660(...);
extern void fn_80131690(...);
extern void fn_801316C0(...);
extern void fn_8020AB7C(...);
extern void fn_8020AE58(...);
extern void fn_8020B098(...);
extern void fn_8020B118(...);
extern unsigned char lbl_8027EF98;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_802F99C0;
extern unsigned char lbl_80378880;
extern unsigned char lbl_80378884;
extern unsigned char lbl_80378888;
extern unsigned char lbl_80378898;
extern unsigned char lbl_803788A4;
extern unsigned char lbl_803788A8;
extern unsigned char lbl_803788AC;
extern unsigned char lbl_803788B0;
extern unsigned char lbl_803788B4;
extern unsigned char lbl_803788B8;
extern unsigned char lbl_803788BC;
extern unsigned char lbl_803788C0;
extern unsigned char lbl_803788C4;
extern unsigned char lbl_803788C8;
extern unsigned char lbl_803788CC;
extern unsigned char lbl_803788D0;
extern unsigned char lbl_803788D4;
extern unsigned char lbl_803788D8;
extern unsigned char lbl_803788DC;
extern unsigned char lbl_803788E0;
extern unsigned char lbl_803788E4;
extern unsigned char lbl_803788E8;
extern unsigned char lbl_803788EC;
extern unsigned char lbl_803788F0;
extern unsigned char lbl_803788F4;
extern unsigned char lbl_803788F8;
extern unsigned char lbl_803788FC;
extern unsigned char lbl_80378900;
extern unsigned char lbl_80378904;
extern unsigned char lbl_80378908;
extern unsigned char lbl_8037890C;
extern unsigned char lbl_80378910;
extern unsigned char lbl_80378914;
extern unsigned char lbl_80378918;
extern unsigned char lbl_8037891C;
extern unsigned char lbl_80378920;
extern unsigned char lbl_80378924;
extern unsigned char lbl_80378928;
extern unsigned char lbl_8037892C;
extern unsigned char lbl_80378930;

asm void fn_8012FFE4(...) {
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
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A380
    fmr f1, f30
    lfs f3, lbl_80378898(r0)
    fmr f2, f31
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    mr r3, r31
    li r4, 0x3
    li r5, 0x11
    bl fn_8000A0B8
    lis r3, fn_80131690@ha
    li r4, 0x0
    addi r3, r3, fn_80131690@l
    bl fn_80009CE8
    li r3, 0xc0
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lbz r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_803788A8(r0)
    mulli r3, r3, 0x18
    stw r0, 0x8(r1)
    lfd f4, lbl_80378888(r0)
    fmr f2, f1
    fmr f3, f1
    lfs f5, lbl_803788AC(r0)
    xoris r0, r3, 0x8000
    lfs f6, lbl_803788B0(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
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

asm void fn_801300D0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    bl fn_80130D30
    mr r3, r30
    bl fn_8013078C
    mr r3, r30
    bl fn_8013031C
    bl fn_8000A380
    lfs f1, lbl_803788B4(r0)
    lfs f2, lbl_803788B8(r0)
    lfs f3, lbl_80378898(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r30)
    li r4, 0x4
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_80009CC0
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lis r3, 0x6666
    lbz r10, 0x66(r30)
    addi r0, r3, 0x6667
    lwz r9, 0x38(r30)
    mulhw r0, r0, r10
    addi r5, r1, 0x8
    addi r6, r1, 0xc
    addi r7, r1, 0x10
    addi r8, r1, 0x14
    srawi r3, r0, 2
    srwi r4, r3, 31
    srawi r0, r0, 2
    add r3, r3, r4
    slwi r3, r3, 2
    srwi r4, r0, 31
    lwzx r3, r9, r3
    add r0, r0, r4
    mulli r0, r0, 0xa
    lwz r12, 0x4c(r3)
    lwz r12, 0x20(r12)
    subf r4, r0, r10
    mtctr r12
    bctrl
    lwz r6, 0x8(r1)
    li r3, 0x1
    lwz r5, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    subf r31, r6, r5
    subf r29, r4, r0
    bl fn_800079D8
    lwz r0, 0x8(r1)
    lis r5, 0x4330
    lwz r4, 0xc(r1)
    xoris r3, r31, 0x8000
    xoris r6, r0, 0x8000
    xoris r0, r29, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x1c(r1)
    lfs f1, lbl_803788A8(r0)
    stw r5, 0x18(r1)
    lfd f6, lbl_80378888(r0)
    fmr f2, f1
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    bl fn_80009C50
    li r28, 0x0
    lis r3, 0x38e4
    mr r31, r28
    subi r29, r3, 0x71c7
    b L_801302B8
    L_80130244:
    lha r6, 0x68(r30)
    mulhw r0, r29, r6
    srawi r4, r0, 6
    srawi r0, r0, 6
    srwi r3, r0, 31
    srwi r5, r4, 31
    add r0, r0, r3
    mulli r0, r0, 0x120
    add r4, r4, r5
    mr r3, r4
    subf. r0, r0, r6
    beq L_80130278
    addi r3, r4, 0x1
    L_80130278:
    cmpw r28, r4
    blt L_80130290
    cmpw r28, r3
    bgt L_80130290
    li r0, 0x1
    b L_80130294
    L_80130290:
    li r0, 0x0
    L_80130294:
    clrlwi. r0, r0, 24
    beq L_801302B0
    lwz r3, 0x38(r30)
    mr r4, r30
    mr r5, r28
    lwzx r3, r3, r31
    bl fn_8012FCCC
    L_801302B0:
    addi r31, r31, 0x4
    addi r28, r28, 0x1
    L_801302B8:
    lbz r0, 0x6d(r30)
    cmpw r28, r0
    blt L_80130244
    mr r3, r30
    bl fn_801310C4
    lbz r3, 0x6e(r30)
    addi r0, r3, 0x1
    stb r0, 0x6e(r30)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801302F8(...) {
    nofralloc
    li r0, 0x0
    li r4, 0x14
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x28
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8013031C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r23, 0x1c(r1)
    mr r24, r3
    lfd f31, lbl_80378888(r0)
    lwz r27, 0x3c(r3)
    li r26, 0x0
    li r30, 0x60
    li r29, 0x6c
    li r28, 0x77
    lis r31, 0x4330
    b L_801305F4
    L_80130360:
    lha r5, 0x6a(r24)
    stw r31, 0x8(r1)
    subf r0, r5, r30
    srawi r4, r5, 5
    xoris r3, r0, 0x8000
    slwi r0, r5, 27
    stw r3, 0xc(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    addze r4, r4
    lfd f0, 0x8(r1)
    rotlwi r0, r0, 5
    add. r0, r0, r3
    lwz r5, 0x0(r27)
    fsubs f30, f0, f31
    addi r3, r4, 0x8
    beq L_801303A8
    addi r3, r3, 0x1
    L_801303A8:
    cmpw r26, r4
    blt L_801303C0
    cmpw r26, r3
    bgt L_801303C0
    li r0, 0x1
    b L_801303C4
    L_801303C0:
    li r0, 0x0
    L_801303C4:
    clrlwi. r0, r0, 24
    beq L_801305E0
    lbz r0, 0x6c(r24)
    li r25, 0x1
    cmplwi r0, 0x1
    bne L_80130410
    lwz r3, 0x1a0(r5)
    rlwinm. r0, r3, 0, 10, 10
    beq L_801303F0
    li r25, 0x3
    b L_80130438
    L_801303F0:
    rlwinm. r0, r3, 0, 27, 27
    beq L_80130400
    li r25, 0x0
    b L_80130438
    L_80130400:
    rlwinm. r0, r3, 0, 15, 15
    beq L_80130438
    li r25, 0x13
    b L_80130438
    L_80130410:
    cmplwi r0, 0x2
    bne L_80130438
    lwz r3, 0x1a0(r5)
    rlwinm. r0, r3, 0, 10, 10
    beq L_8013042C
    li r25, 0x3
    b L_80130438
    L_8013042C:
    rlwinm. r0, r3, 0, 9, 9
    bne L_80130438
    li r25, 0x0
    L_80130438:
    lwz r3, 0x188(r5)
    bl fn_800A8D2C
    mr. r23, r3
    beq L_801304B0
    bl fn_8000A380
    fmr f2, f30
    lfs f1, lbl_803788BC(r0)
    lfs f3, lbl_80378898(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    lis r3, fn_801316C0@ha
    li r4, 0x0
    addi r3, r3, fn_801316C0@l
    bl fn_80009CE8
    bl fn_8000A370
    lfs f1, lbl_803788A4(r0)
    mr r8, r23
    lfs f2, lbl_803788A8(r0)
    clrlwi r5, r25, 24
    li r3, 0x0
    li r4, 0x0
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_801304B0:
    lha r3, 0x6a(r24)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    subf r0, r3, r29
    lfd f1, lbl_80378888(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    bl fn_8000A380
    fmr f2, f30
    lfs f1, lbl_803788C0(r0)
    lfs f3, lbl_803788C4(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r24)
    li r4, 0x2
    li r5, 0x11
    bl fn_8000A0B8
    lis r3, fn_801316C0@ha
    li r4, 0x0
    addi r3, r3, fn_801316C0@l
    bl fn_80009CE8
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_803788A8(r0)
    lfs f5, lbl_803788C8(r0)
    fmr f2, f1
    lfs f6, lbl_80378884(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    lha r3, 0x6a(r24)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    subf r0, r3, r28
    lfd f1, lbl_80378888(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_8000A380
    fmr f2, f30
    lfs f1, lbl_803788CC(r0)
    lfs f3, lbl_803788C4(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    lis r3, fn_801316C0@ha
    li r4, 0x0
    addi r3, r3, fn_801316C0@l
    bl fn_80009CE8
    li r3, 0x60
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_803788A8(r0)
    lfs f3, lbl_803788D0(r0)
    fmr f2, f1
    lfs f4, lbl_803788A4(r0)
    bl fn_80007918
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    L_801305E0:
    addi r30, r30, 0x20
    addi r29, r29, 0x20
    addi r28, r28, 0x20
    addi r26, r26, 0x1
    addi r27, r27, 0x24
    L_801305F4:
    lbz r0, 0x61(r24)
    cmpw r26, r0
    blt L_80130360
    bl fn_8000A380
    lfs f1, lbl_803788D4(r0)
    lfs f2, lbl_803788D8(r0)
    lfs f3, lbl_80378898(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_80009CC0
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lbz r3, 0x63(r24)
    lis r4, lbl_8027EF98@ha
    addi r4, r4, lbl_8027EF98@l
    lfs f1, lbl_803788A4(r0)
    lfs f2, lbl_803788A8(r0)
    addi r8, r4, 0x355
    addi r9, r3, 0x1
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lis r3, lbl_8027EF98@ha
    lfs f1, lbl_803788A4(r0)
    addi r3, r3, lbl_8027EF98@l
    lfs f2, lbl_803788A8(r0)
    addi r8, r3, 0x358
    li r3, 0x10
    li r4, 0x0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lis r3, lbl_8027EF98@ha
    lfs f1, lbl_803788A4(r0)
    addi r3, r3, lbl_8027EF98@l
    lfs f2, lbl_803788A8(r0)
    lbz r9, 0x6d(r24)
    addi r8, r3, 0x355
    li r3, 0x20
    li r4, 0x0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    lfs f1, lbl_803788A8(r0)
    li r3, 0x40
    lfs f2, lbl_803788DC(r0)
    lbz r4, 0x6e(r24)
    bl fn_8005A078
    lfs f0, lbl_803788E0(r0)
    fsubs f30, f1, f0
    bl fn_8000A380
    lfs f0, lbl_803788B0(r0)
    lfs f2, lbl_803788E8(r0)
    fadds f0, f0, f30
    lfs f1, lbl_803788E4(r0)
    lfs f3, lbl_80378898(r0)
    lfs f4, lbl_803788A4(r0)
    fadds f2, f2, f0
    bl fn_80009E9C
    lwz r3, 0x40(r24)
    li r4, 0x12
    li r5, 0x11
    bl fn_8000A0B8
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_803788A8(r0)
    lfs f5, lbl_80378884(r0)
    fmr f2, f1
    lfs f6, lbl_803788B0(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    lbz r0, 0x67(r24)
    extsb. r0, r0
    bge L_80130760
    bl fn_8000780C
    L_80130760:
    bl fn_80007718
    bl fn_800079C4
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r23, 0x1c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013078C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x6c(r3)
    cmpwi r0, 0x2
    beq L_801309B4
    bge L_80130BA4
    cmpwi r0, 0x1
    bge L_801307C4
    b L_80130BA4
    L_801307C4:
    bl fn_8000A380
    bl fn_80009CC0
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_803788A8(r0)
    lfs f2, lbl_80378884(r0)
    lfs f3, lbl_803788EC(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r29)
    li r4, 0x14
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_803788A8(r0)
    lfs f5, lbl_803788F0(r0)
    fmr f2, f1
    lfs f6, lbl_803788F4(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    li r3, 0x1
    bl fn_800079D8
    lfs f2, lbl_803788A8(r0)
    lfs f1, lbl_803788F0(r0)
    fmr f3, f2
    lfs f6, lbl_803788F4(r0)
    fmr f4, f2
    fmr f5, f1
    bl fn_8000784C
    bl fn_8000782C
    bl fn_800079C4
    lis r3, lbl_802D4744@ha
    li r30, 0x0
    addi r3, r3, lbl_802D4744@l
    lwz r3, 0x0(r3)
    b L_80130884
    L_80130870:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 27, 27
    bne L_80130884
    addi r30, r30, 0x1
    L_80130884:
    cmplwi r3, 0x0
    bne L_80130870
    lis r3, lbl_802F99C0@ha
    lwz r0, lbl_802F99C0@l(r3)
    extsh r29, r0
    bl fn_8000A380
    lfs f1, lbl_803788F8(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    extsh r31, r30
    cmpw r31, r29
    bne L_80130934
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x35a
    bl fn_8000E20C
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r31
    addi r4, r3, lbl_8027EF98@l
    li r5, 0x1
    addi r6, r4, 0x36c
    li r3, 0x140
    li r4, 0x10
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r29
    addi r4, r3, lbl_8027EF98@l
    li r3, 0x158
    addi r6, r4, 0x374
    li r4, 0x10
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    b L_80130BD0
    L_80130934:
    subf r4, r31, r29
    li r3, 0x0
    bl fn_8000D9E4
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x37d
    bl fn_8000E20C
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r31
    addi r4, r3, lbl_8027EF98@l
    li r3, 0x140
    addi r6, r4, 0x38d
    li r4, 0x10
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r29
    addi r4, r3, lbl_8027EF98@l
    li r3, 0x158
    addi r6, r4, 0x374
    li r4, 0x10
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    b L_80130BD0
    L_801309B4:
    bl fn_8000A380
    bl fn_80009CC0
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_803788A8(r0)
    lfs f2, lbl_80378884(r0)
    lfs f3, lbl_803788EC(r0)
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    lwz r3, 0x40(r29)
    li r4, 0x14
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_803788A8(r0)
    lfs f5, lbl_803788F0(r0)
    fmr f2, f1
    lfs f6, lbl_803788F4(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    li r3, 0x1
    bl fn_800079D8
    lfs f2, lbl_803788A8(r0)
    lfs f1, lbl_803788F0(r0)
    fmr f3, f2
    lfs f6, lbl_803788F4(r0)
    fmr f4, f2
    fmr f5, f1
    bl fn_8000784C
    bl fn_8000782C
    bl fn_800079C4
    lis r3, lbl_802D4744@ha
    li r29, 0x0
    addi r3, r3, lbl_802D4744@l
    lwz r3, 0x3c(r3)
    b L_80130A74
    L_80130A60:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 9, 9
    beq L_80130A74
    addi r29, r29, 0x1
    L_80130A74:
    cmplwi r3, 0x0
    bne L_80130A60
    lis r3, lbl_802F99C0@ha
    lwz r0, lbl_802F99C0@l(r3)
    extsh r30, r0
    bl fn_8000A380
    lfs f1, lbl_803788F8(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    extsh r31, r29
    cmpw r31, r30
    bne L_80130B24
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x395
    bl fn_8000E20C
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r31
    addi r4, r3, lbl_8027EF98@l
    li r5, 0x1
    addi r6, r4, 0x36c
    li r3, 0x148
    li r4, 0x10
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r30
    addi r4, r3, lbl_8027EF98@l
    li r3, 0x160
    addi r6, r4, 0x374
    li r4, 0x10
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    b L_80130BD0
    L_80130B24:
    subf r4, r31, r30
    li r3, 0x0
    bl fn_8000D9E4
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x3ab
    bl fn_8000E20C
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r31
    addi r4, r3, lbl_8027EF98@l
    li r3, 0x148
    addi r6, r4, 0x38d
    li r4, 0x10
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8027EF98@ha
    mr r7, r30
    addi r4, r3, lbl_8027EF98@l
    li r3, 0x160
    addi r6, r4, 0x374
    li r4, 0x10
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    b L_80130BD0
    L_80130BA4:
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lwz r4, 0x40(r29)
    lwzx r3, r3, r0
    lfs f1, lbl_803788FC(r0)
    lwz r12, 0x4c(r3)
    lfs f2, lbl_80378900(r0)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    L_80130BD0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80130BEC(...) {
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
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A380
    bl fn_80009CC0
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    bl fn_8000A380
    fmr f1, f30
    lfs f3, lbl_803788EC(r0)
    fmr f2, f31
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_803788A8(r0)
    lfs f5, lbl_80378904(r0)
    fmr f2, f1
    lfs f6, lbl_80378908(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f0, lbl_803788E8(r0)
    lfs f3, lbl_80378898(r0)
    fadds f1, f0, f30
    lfs f4, lbl_803788A4(r0)
    fadds f2, f0, f31
    bl fn_80009E9C
    mr r3, r31
    li r4, 0x11
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lbz r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_803788A8(r0)
    slwi r3, r3, 5
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f4, lbl_80378888(r0)
    stw r0, 0xc(r1)
    fmr f2, f1
    fmr f3, f1
    lfs f5, lbl_8037890C(r0)
    lfd f0, 0x8(r1)
    lfs f6, lbl_80378910(r0)
    fsubs f4, f0, f4
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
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

asm void fn_80130D30(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stmw r25, 0x114(r1)
    lfs f1, lbl_80378914(r0)
    mr r25, r3
    addi r3, r1, 0xa4
    li r4, 0x58
    bl fn_8020AE58
    lfs f1, lbl_80378918(r0)
    addi r3, r1, 0x74
    li r4, 0x59
    bl fn_8020AE58
    lfs f1, lbl_80378918(r0)
    addi r3, r1, 0x44
    li r4, 0x58
    bl fn_8020AE58
    lfs f1, lbl_8037891C(r0)
    addi r3, r1, 0x14
    fmr f2, f1
    fmr f3, f1
    bl fn_8020B118
    addi r4, r1, 0x14
    addi r3, r1, 0xa4
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x14
    addi r3, r1, 0x74
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x14
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_8020AB7C
    lwz r29, 0x3c(r25)
    bl fn_8000A380
    lfs f1, lbl_803788A8(r0)
    lfs f3, lbl_80378920(r0)
    fmr f2, f1
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    lis r3, fn_80131630@ha
    li r4, 0x0
    addi r3, r3, fn_80131630@l
    bl fn_80009CE8
    bl fn_8000A370
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_80131090@ha
    li r4, 0x0
    addi r3, r3, fn_80131090@l
    bl fn_80007480
    bl fn_800079C4
    lfs f30, lbl_80378880(r0)
    li r28, 0x0
    lfd f31, lbl_80378888(r0)
    li r30, 0x60
    lis r31, 0x4330
    b L_80131024
    L_80130E50:
    lwz r27, 0x0(r29)
    addi r4, r1, 0x8
    lwz r26, 0x4(r29)
    lfs f1, lbl_8037891C(r0)
    mr r3, r27
    bl fn_8004BECC
    lha r5, 0x6a(r25)
    lfs f2, 0x8(r1)
    subf r3, r5, r30
    srawi r0, r5, 5
    xoris r3, r3, 0x8000
    stw r31, 0x108(r1)
    addze r4, r0
    slwi r0, r5, 27
    stw r3, 0x10c(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    lfs f1, 0xc(r1)
    lfd f0, 0x108(r1)
    rotlwi r0, r0, 5
    fadds f29, f30, f2
    add. r0, r0, r3
    fsubs f0, f0, f31
    addi r3, r4, 0x8
    fadds f28, f1, f0
    beq L_80130EBC
    addi r3, r3, 0x1
    L_80130EBC:
    cmpw r28, r4
    blt L_80130ED4
    cmpw r28, r3
    bgt L_80130ED4
    li r0, 0x1
    b L_80130ED8
    L_80130ED4:
    li r0, 0x0
    L_80130ED8:
    clrlwi. r0, r0, 24
    beq L_80131018
    lbz r3, 0x6c(r25)
    cmplwi r3, 0x1
    bne L_80130F10
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80130F10
    mr r3, r26
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005F708
    b L_80130F50
    L_80130F10:
    cmplwi r3, 0x2
    bne L_80130F3C
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 9, 9
    bne L_80130F3C
    mr r3, r26
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005F708
    b L_80130F50
    L_80130F3C:
    mr r3, r26
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F708
    L_80130F50:
    lfs f0, lbl_803788B0(r0)
    fmr f1, f29
    lfs f3, lbl_80378924(r0)
    addi r3, r1, 0xd4
    fadds f2, f0, f28
    bl fn_8020B098
    addi r3, r1, 0xd4
    addi r4, r1, 0x14
    addi r5, r26, 0x10
    bl fn_8020AB7C
    mr r3, r26
    li r4, 0xff
    bl fn_8005F6D8
    mr r3, r26
    li r4, 0xff
    bl fn_8005F6A8
    mr r3, r26
    bl fn_8005FF88
    mr r3, r26
    bl fn_80060904
    bl fn_8000A380
    lfs f1, lbl_803788A8(r0)
    lfs f3, lbl_80378924(r0)
    fmr f2, f1
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    lha r3, 0x6a(r25)
    slwi r0, r3, 27
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 5
    add. r0, r0, r3
    beq L_80130FF8
    lis r3, fn_801316C0@ha
    li r4, 0x0
    addi r3, r3, fn_801316C0@l
    bl fn_80009CE8
    L_80130FF8:
    bl fn_8000A370
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_80069E24@ha
    mr r4, r26
    addi r3, r3, fn_80069E24@l
    bl fn_80007480
    bl fn_800079C4
    L_80131018:
    addi r30, r30, 0x20
    addi r28, r28, 0x1
    addi r29, r29, 0x24
    L_80131024:
    lbz r0, 0x61(r25)
    cmpw r28, r0
    blt L_80130E50
    bl fn_8000A380
    lis r3, fn_80131660@ha
    li r4, 0x0
    addi r3, r3, fn_80131660@l
    bl fn_80009CE8
    bl fn_8000A370
    li r3, 0x64
    bl fn_8004DF40
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    lmw r25, 0x114(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_80131090(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1e0
    li r7, 0x0
    bl fn_80059DEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801310C4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r29, r3
    lha r5, 0x6a(r3)
    slwi r0, r5, 27
    srwi r3, r5, 31
    subf r0, r3, r0
    rotlwi r0, r0, 5
    add. r0, r0, r3
    bne L_801311C4
    lbz r3, 0x62(r29)
    extsb. r0, r3
    bge L_80131134
    lbz r3, 0x63(r29)
    li r7, 0x0
    lbz r0, 0x65(r29)
    mr r8, r7
    lwz r4, 0x38(r29)
    slwi r3, r3, 2
    extsb r0, r0
    li r6, 0x42
    lwzx r3, r4, r3
    slwi r0, r0, 1
    add r3, r3, r0
    lha r4, 0x38(r3)
    b L_80131154
    L_80131134:
    extsb r0, r3
    li r4, 0x28
    slwi r3, r0, 5
    li r7, 0x1b8
    addi r0, r3, 0x60
    li r8, 0x16
    subf r0, r5, r0
    extsh r6, r0
    L_80131154:
    lha r5, 0x58(r29)
    extsh r0, r4
    extsh r4, r6
    extsh r3, r7
    add r6, r5, r0
    extsh r0, r8
    srwi r5, r6, 31
    add r5, r5, r6
    srawi r5, r5, 1
    sth r5, 0x58(r29)
    lha r5, 0x5a(r29)
    add r5, r5, r4
    srwi r4, r5, 31
    add r4, r4, r5
    srawi r4, r4, 1
    sth r4, 0x5a(r29)
    lha r4, 0x5c(r29)
    add r4, r4, r3
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    sth r3, 0x5c(r29)
    lha r3, 0x5e(r29)
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x5e(r29)
    L_801311C4:
    lha r31, 0x58(r29)
    lha r30, 0x5a(r29)
    lha r28, 0x5c(r29)
    lha r27, 0x5e(r29)
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    lbz r0, 0x62(r29)
    extsb. r0, r0
    blt L_801312F8
    bl fn_8000A380
    addi r4, r31, 0x2e
    addi r0, r30, 0x5
    lis r3, 0x4330
    lfd f2, lbl_80378888(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfs f3, lbl_80378898(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_803788A4(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    addi r0, r28, 0x10
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    srwi r0, r27, 31
    stw r4, 0x1c(r1)
    add r0, r0, r27
    lfd f3, lbl_80378888(r0)
    li r6, 0x18
    stw r3, 0x18(r1)
    li r7, 0x19
    lfs f2, lbl_80378928(r0)
    li r8, 0x4b
    lfd f0, 0x18(r1)
    li r9, 0x1
    stw r4, 0x2c(r1)
    fsubs f0, f0, f3
    lfs f1, lbl_8037892C(r0)
    stw r3, 0x28(r1)
    fmuls f2, f2, f0
    lfd f0, 0x28(r1)
    fsubs f0, f0, f3
    fctiwz f2, f2
    fmuls f0, f1, f0
    stfd f2, 0x20(r1)
    lwz r27, 0x24(r1)
    fctiwz f0, f0
    srwi r3, r27, 31
    mr r5, r27
    stfd f0, 0x30(r1)
    add r3, r3, r27
    srawi r3, r3, 1
    srawi r28, r0, 1
    lwz r26, 0x34(r1)
    mr r4, r28
    bl fn_8008C084
    srwi r0, r26, 31
    mr r4, r28
    add r0, r0, r26
    mr r5, r26
    srawi r0, r0, 1
    li r6, 0x18
    add r3, r27, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008C084
    L_801312F8:
    bl fn_8000A380
    lfs f1, lbl_803788A8(r0)
    lfs f3, lbl_80378930(r0)
    fmr f2, f1
    lfs f4, lbl_803788A4(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x11
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    mr r3, r31
    mr r4, r30
    li r5, 0x1
    bl fn_8008D538
    bl fn_80009C50
    lbz r0, 0x63(r29)
    cmplwi r0, 0x0
    beq L_80131358
    lwz r3, 0x44(r29)
    li r4, 0x1
    bl fn_80057FE4
    b L_80131364
    L_80131358:
    lwz r3, 0x44(r29)
    li r4, 0x0
    bl fn_80057FE4
    L_80131364:
    lbz r3, 0x6d(r29)
    lbz r4, 0x63(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    bge L_80131388
    lwz r3, 0x48(r29)
    li r4, 0x1
    bl fn_80057FE4
    b L_80131394
    L_80131388:
    lwz r3, 0x48(r29)
    li r4, 0x0
    bl fn_80057FE4
    L_80131394:
    lwz r3, 0x44(r29)
    bl fn_80057C60
    lwz r3, 0x48(r29)
    bl fn_80057C60
    lwz r3, 0x4c(r29)
    bl fn_800571A0
    lwz r3, 0x50(r29)
    bl fn_80056C8C
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801313C8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r4, 0x6666
    stw r0, 0x74(r1)
    stmw r18, 0x38(r1)
    mr r26, r3
    addi r31, r4, 0x6667
    li r28, 0x0
    b L_80131608
    L_801313EC:
    li r27, 0x0
    li r30, 0x0
    b L_801315F0
    L_801313F8:
    lbz r7, 0x66(r26)
    addi r0, r27, 0x1
    mulli r29, r0, 0x24
    lwz r3, 0x3c(r26)
    lwz r6, 0x38(r26)
    mulhw r0, r31, r7
    add r4, r3, r29
    srawi r3, r0, 2
    srwi r5, r3, 31
    srawi r0, r0, 2
    add r3, r3, r5
    slwi r3, r3, 2
    srwi r5, r0, 31
    lwzx r3, r6, r3
    add r0, r0, r5
    mulli r0, r0, 0xa
    lwz r12, 0x4c(r3)
    lwz r12, 0xc(r12)
    subf r5, r0, r7
    mtctr r12
    bctrl
    lbz r10, 0x66(r26)
    lbz r4, 0x67(r26)
    mulhw r7, r31, r10
    lwz r0, 0x3c(r26)
    extsb r9, r4
    lwz r8, 0x38(r26)
    add r4, r0, r30
    srawi r5, r7, 2
    srwi r6, r5, 31
    srawi r0, r7, 2
    add r5, r5, r6
    slwi r6, r5, 2
    srwi r5, r0, 31
    mullw r18, r9, r3
    lwzx r3, r8, r6
    add r0, r0, r5
    lwz r12, 0x4c(r3)
    lwz r12, 0xc(r12)
    mulli r0, r0, 0xa
    subf r5, r0, r10
    mtctr r12
    bctrl
    lbz r0, 0x67(r26)
    extsb r0, r0
    mullw r0, r0, r3
    cmpw r0, r18
    bge L_801315E8
    lwz r0, 0x3c(r26)
    add r9, r0, r30
    add r10, r0, r29
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    lwz r6, 0x8(r9)
    lwz r5, 0xc(r9)
    lwz r4, 0x10(r9)
    lwz r3, 0x14(r9)
    lwz r0, 0x18(r9)
    lwz r18, 0x1c(r9)
    lwz r12, 0x20(r9)
    lwz r11, 0x0(r10)
    stw r18, 0x24(r1)
    stw r11, 0x0(r9)
    lbz r20, 0x24(r1)
    lwz r11, 0x4(r10)
    stw r12, 0x28(r1)
    lbz r21, 0x25(r1)
    stw r11, 0x4(r9)
    lbz r22, 0x26(r1)
    lwz r11, 0x8(r10)
    lbz r23, 0x27(r1)
    stw r11, 0x8(r9)
    lbz r24, 0x28(r1)
    lwz r12, 0xc(r10)
    lwz r11, 0x10(r10)
    lbz r25, 0x29(r1)
    stw r12, 0xc(r9)
    lbz r12, 0x2a(r1)
    stw r11, 0x10(r9)
    lbz r11, 0x2b(r1)
    lwz r18, 0x14(r10)
    lwz r19, 0x18(r10)
    stw r8, 0x8(r1)
    stw r18, 0x14(r9)
    stw r19, 0x18(r9)
    lbz r19, 0x1c(r10)
    stw r7, 0xc(r1)
    stb r19, 0x1c(r9)
    lbz r19, 0x1d(r10)
    stw r6, 0x10(r1)
    stb r19, 0x1d(r9)
    lbz r19, 0x1e(r10)
    stw r5, 0x14(r1)
    stb r19, 0x1e(r9)
    lbz r19, 0x1f(r10)
    stw r4, 0x18(r1)
    stb r19, 0x1f(r9)
    lbz r19, 0x20(r10)
    stw r3, 0x1c(r1)
    stb r19, 0x20(r9)
    lbz r19, 0x21(r10)
    stw r0, 0x20(r1)
    stb r19, 0x21(r9)
    lbz r19, 0x22(r10)
    stb r19, 0x22(r9)
    lbz r10, 0x23(r10)
    stb r10, 0x23(r9)
    lwz r9, 0x3c(r26)
    add r9, r9, r29
    stw r8, 0x0(r9)
    stw r7, 0x4(r9)
    stw r6, 0x8(r9)
    stw r5, 0xc(r9)
    stw r4, 0x10(r9)
    stw r3, 0x14(r9)
    stw r0, 0x18(r9)
    stb r20, 0x1c(r9)
    stb r21, 0x1d(r9)
    stb r22, 0x1e(r9)
    stb r23, 0x1f(r9)
    stb r24, 0x20(r9)
    stb r25, 0x21(r9)
    stb r12, 0x22(r9)
    stb r11, 0x23(r9)
    L_801315E8:
    addi r30, r30, 0x24
    addi r27, r27, 0x1
    L_801315F0:
    lbz r3, 0x61(r26)
    subi r0, r3, 0x1
    subf r0, r28, r0
    cmpw r27, r0
    blt L_801313F8
    addi r28, r28, 0x1
    L_80131608:
    lbz r0, 0x61(r26)
    cmpw r28, r0
    blt L_801313EC
    lmw r18, 0x38(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
