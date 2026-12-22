extern void fn_8013580C(...);
extern void fn_80135878(...);
extern void fn_80136090(...);
extern void fn_80136120(...);
extern void fn_8013615C(...);
extern void fn_80136190(...);
extern void fn_801361C4(...);
extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F9AC(...);
extern void fn_8000FD78(...);
extern void fn_80010354(...);
extern void fn_800379A0(...);
extern void fn_8003A5C0(...);
extern void fn_8004AFD8(...);
extern void fn_8004D074(...);
extern void fn_8004F99C(...);
extern void fn_80058EEC(...);
extern void fn_8005EA40(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005F320(...);
extern void fn_8005FC9C(...);
extern void fn_800606CC(...);
extern void fn_80060960(...);
extern void fn_80060B30(...);
extern void fn_80062C74(...);
extern void fn_80069188(...);
extern void fn_800A6D1C(...);
extern void fn_800A6E2C(...);
extern void fn_800C21CC(...);
extern void fn_80136340(...);
extern void fn_80136348(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_8015E3C4(...);
extern void fn_80179B7C(...);
extern void fn_801FC97C(...);
extern void fn_801FCC58(...);
extern void fn_801FCECC(...);
extern void fn_801FCF40(...);
extern unsigned char lbl_802701B8;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028C57C;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_80368090;
extern unsigned char lbl_80368094;
extern unsigned char lbl_80368098;
extern unsigned char lbl_803680B0;
extern unsigned char lbl_803680BC;
extern unsigned char lbl_803680C0;
extern unsigned char lbl_803680C4;
extern unsigned char lbl_803680C8;
extern unsigned char lbl_803680CC;
extern unsigned char lbl_803680D0;
extern unsigned char lbl_803680D4;
extern unsigned char lbl_803680D8;
extern unsigned char lbl_803680DC;
extern unsigned char lbl_803680E0;
extern unsigned char lbl_803680E4;
extern unsigned char lbl_803680E8;

asm void fn_8013580C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80135860
    lis r3, lbl_8028C57C@ha
    addi r0, r3, lbl_8028C57C@l
    stw r0, 0x0(r31)
    beq L_80135850
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_80135850
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_80135850:
    extsh. r0, r4
    ble L_80135860
    mr r3, r31
    bl fn_800C21CC
    L_80135860:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80135878(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    lwz r12, 0x0(r3)
    mr r31, r3
    mr r28, r4
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r0, 0x4c(r31)
    li r3, 0x0
    li r4, 0x0
    li r6, 0x10
    cntlzw r0, r0
    srwi r5, r0, 5
    bl fn_8015E3C4
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lwz r30, 0x3c(r31)
    addi r4, r31, 0x44
    lha r9, 0x14(r31)
    li r0, 0x0
    lha r8, 0x18(r31)
    mr r3, r31
    lha r7, 0x12(r31)
    mr r5, r4
    lha r6, 0x16(r31)
    subf r8, r9, r8
    sth r0, 0x44(r31)
    subf r6, r7, r6
    sth r0, 0x46(r31)
    sth r6, 0x48(r31)
    sth r8, 0x4a(r31)
    bl fn_8013D028
    addi r4, r31, 0x48
    mr r3, r31
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lis r3, fn_8013D200@ha
    addi r4, r31, 0x44
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    lfs f1, lbl_80368094(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    bne L_80135990
    lfs f31, lbl_803680C0(r0)
    b L_80135994
    L_80135990:
    lfs f31, lbl_803680C4(r0)
    L_80135994:
    lis r3, lbl_802701B8@ha
    lfs f30, lbl_803680BC(r0)
    addi r3, r3, lbl_802701B8@l
    lfs f1, lbl_80368098(r0)
    addi r3, r3, 0x62
    li r4, -0x1
    bl fn_8000FD78
    xoris r0, r3, 0x8000
    lis r3, 0x4330
    stw r0, 0x9c(r1)
    lwz r0, 0x40(r31)
    stw r3, 0x98(r1)
    lfd f1, lbl_803680B0(r0)
    rlwinm. r0, r0, 0, 30, 30
    lfd f0, 0x98(r1)
    fsubs f29, f0, f1
    beq L_80135A00
    lwz r3, 0x188(r30)
    bl fn_800A6E2C
    fmr f1, f31
    mr r4, r3
    lfs f2, lbl_803680BC(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lfs f0, lbl_803680C8(r0)
    fadds f30, f30, f0
    L_80135A00:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80135A34
    lwz r3, 0x18c(r30)
    bl fn_800A6D1C
    fmr f1, f31
    mr r4, r3
    fmr f2, f30
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lfs f0, lbl_803680C8(r0)
    fadds f30, f30, f0
    L_80135A34:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L_80135AD0
    lis r3, lbl_802701B8@ha
    addi r3, r3, lbl_802701B8@l
    addi r3, r3, 0x64
    bl fn_8000D8EC
    lfs f1, lbl_80368098(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010354
    fmr f1, f31
    mr r29, r3
    fmr f2, f30
    mr r4, r28
    li r3, 0xf
    crset 6
    bl fn_8000F9AC
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    lis r3, lbl_802701B8@ha
    lbz r5, 0x19a(r30)
    addi r3, r3, lbl_802701B8@l
    stw r0, 0x98(r1)
    fmr f2, f30
    lfd f1, lbl_803680B0(r0)
    addi r4, r3, 0x11
    lfd f0, 0x98(r1)
    extsb r5, r5
    li r3, 0x2
    fsubs f0, f0, f1
    fadds f0, f0, f29
    fadds f31, f31, f0
    fmr f1, f31
    crset 6
    bl fn_8000F9AC
    lfs f0, lbl_803680CC(r0)
    fadds f31, f31, f0
    L_80135AD0:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80135BA8
    lis r3, lbl_802701B8@ha
    addi r3, r3, lbl_802701B8@l
    addi r3, r3, 0x6b
    bl fn_8000D8EC
    lfs f1, lbl_80368098(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010354
    fmr f1, f31
    mr r29, r3
    fmr f2, f30
    mr r4, r28
    li r3, 0xf
    crset 6
    bl fn_8000F9AC
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    mr r3, r30
    lfd f1, lbl_803680B0(r0)
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f0, f0, f1
    fadds f0, f0, f29
    fadds f31, f31, f0
    bl fn_800379A0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L_80135B80
    mr r3, r30
    bl fn_800379A0
    lis r4, lbl_802701B8@ha
    fmr f1, f31
    addi r4, r4, lbl_802701B8@l
    fmr f2, f30
    clrlwi r5, r3, 24
    li r3, 0x2
    addi r4, r4, 0x11
    crset 6
    bl fn_8000F9AC
    b L_80135BA0
    L_80135B80:
    lis r3, lbl_802701B8@ha
    fmr f1, f31
    addi r3, r3, lbl_802701B8@l
    fmr f2, f30
    addi r4, r3, 0x72
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    L_80135BA0:
    lfs f0, lbl_803680CC(r0)
    fadds f31, f31, f0
    L_80135BA8:
    lwz r3, 0x40(r31)
    rlwinm. r0, r3, 0, 27, 28
    beq L_80135BD4
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    bne L_80135BC8
    lfs f31, lbl_803680C0(r0)
    b L_80135BCC
    L_80135BC8:
    lfs f31, lbl_803680C4(r0)
    L_80135BCC:
    lfs f0, lbl_803680C8(r0)
    fadds f30, f30, f0
    L_80135BD4:
    rlwinm. r0, r3, 0, 26, 26
    beq L_80135C9C
    lis r3, lbl_802701B8@ha
    addi r3, r3, lbl_802701B8@l
    addi r3, r3, 0x77
    bl fn_8000D8EC
    lfs f1, lbl_80368098(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010354
    fmr f1, f31
    mr r29, r3
    fmr f2, f30
    mr r4, r28
    li r3, 0xf
    crset 6
    bl fn_8000F9AC
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    lis r3, lbl_802701B8@ha
    lbz r5, 0x1a8(r30)
    addi r3, r3, lbl_802701B8@l
    stw r0, 0x98(r1)
    fmr f2, f30
    lfd f1, lbl_803680B0(r0)
    addi r4, r3, 0x11
    lfd f0, 0x98(r1)
    extsb r5, r5
    li r3, 0x2
    fsubs f0, f0, f1
    fadds f0, f0, f29
    fadds f31, f31, f0
    fmr f1, f31
    crset 6
    bl fn_8000F9AC
    mr r3, r30
    bl fn_8003A5C0
    lfs f0, lbl_803680C8(r0)
    extsb r5, r3
    lis r3, lbl_802701B8@ha
    fmr f2, f30
    fadds f1, f0, f31
    addi r4, r3, lbl_802701B8@l
    li r3, 0xc
    addi r4, r4, 0x7e
    crset 6
    bl fn_8000F9AC
    lfs f0, lbl_803680D0(r0)
    fadds f31, f31, f0
    L_80135C9C:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 25, 25
    beq L_80135D60
    lis r3, lbl_802701B8@ha
    addi r3, r3, lbl_802701B8@l
    addi r3, r3, 0x83
    bl fn_8000D8EC
    lfs f1, lbl_80368098(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010354
    fmr f1, f31
    mr r29, r3
    fmr f2, f30
    mr r4, r28
    li r3, 0xf
    crset 6
    bl fn_8000F9AC
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    mr r3, r30
    lfd f1, lbl_803680B0(r0)
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f0, f0, f1
    fadds f0, f0, f29
    fadds f31, f31, f0
    bl fn_80179B7C
    lis r4, lbl_802701B8@ha
    fmr f1, f31
    addi r4, r4, lbl_802701B8@l
    fmr f2, f30
    clrlwi r5, r3, 16
    li r3, 0x2
    addi r4, r4, 0x11
    crset 6
    bl fn_8000F9AC
    lfs f0, lbl_803680D4(r0)
    lis r4, lbl_802701B8@ha
    lwz r3, 0x18c(r30)
    addi r4, r4, lbl_802701B8@l
    fmr f2, f30
    addi r4, r4, 0x7e
    fadds f1, f0, f31
    lbz r5, 0x40(r3)
    li r3, 0xc
    crset 6
    bl fn_8000F9AC
    L_80135D60:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 15, 15
    beq L_80136058
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    bne L_80135D9C
    lha r3, 0x12(r31)
    lha r0, 0x16(r31)
    subf r0, r3, r0
    extsh r3, r0
    subi r3, r3, 0x38
    b L_80135DA0
    L_80135D9C:
    li r3, 0x38
    L_80135DA0:
    lha r5, 0x14(r31)
    lis r7, 0x4330
    lha r0, 0x18(r31)
    xoris r8, r3, 0x8000
    lha r4, 0xa(r31)
    mr r3, r30
    subf r5, r5, r0
    lha r0, 0xc(r31)
    extsh r6, r5
    xoris r5, r4, 0x8000
    xoris r6, r6, 0x8000
    xoris r0, r0, 0x8000
    stw r8, 0x9c(r1)
    addi r4, r1, 0x2c
    lfd f3, lbl_803680B0(r0)
    stw r7, 0x98(r1)
    lfs f1, lbl_803680D8(r0)
    lfd f0, 0x98(r1)
    stw r6, 0xa4(r1)
    fsubs f29, f0, f3
    stw r7, 0xa0(r1)
    lfd f0, 0xa0(r1)
    stw r5, 0xac(r1)
    fsubs f30, f0, f3
    stw r7, 0xa8(r1)
    lfd f0, 0xa8(r1)
    stw r0, 0xb4(r1)
    fsubs f2, f0, f3
    stw r7, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fadds f29, f29, f2
    fsubs f0, f0, f3
    fadds f30, f30, f0
    bl fn_8004AFD8
    lfs f0, 0x30(r1)
    addi r3, r1, 0x38
    lfs f1, 0x2c(r1)
    li r4, 0x79
    fadds f30, f30, f0
    lfs f0, lbl_803680DC(r0)
    fadds f29, f29, f1
    lfs f1, lbl_803680E0(r0)
    fadds f30, f30, f0
    bl fn_801FCC58
    lfs f1, lbl_803680E4(r0)
    addi r3, r1, 0x68
    li r4, 0x78
    bl fn_801FCC58
    addi r3, r1, 0x68
    addi r4, r1, 0x38
    mr r5, r3
    bl fn_801FC97C
    lfs f1, lbl_803680D8(r0)
    addi r3, r1, 0x68
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_801FCF40
    lha r3, 0x22(r31)
    lis r0, 0x4330
    lwz r4, 0x50(r31)
    fmr f1, f29
    xoris r3, r3, 0x8000
    stw r0, 0xb8(r1)
    lfd f3, lbl_803680B0(r0)
    fmr f2, f30
    stw r3, 0xbc(r1)
    addi r3, r1, 0x68
    addi r4, r4, 0x10
    lfd f0, 0xb8(r1)
    fsubs f3, f0, f3
    bl fn_801FCECC
    mr r3, r31
    bl fn_80136348
    lfs f0, lbl_803680E8(r0)
    li r3, 0xff
    li r0, 0x0
    stw r3, 0x20(r1)
    fmuls f0, f0, f1
    addi r3, r1, 0x24
    stw r0, 0x24(r1)
    fctiwz f0, f0
    stfd f0, 0xc0(r1)
    lwz r6, 0xc4(r1)
    cmpwi r6, 0x0
    stw r6, 0x28(r1)
    ble L_80135F00
    addi r3, r1, 0x28
    L_80135F00:
    lwz r0, 0x0(r3)
    cmpwi r0, 0xff
    bge L_80135F10
    b L_80135F14
    L_80135F10:
    addi r3, r1, 0x20
    L_80135F14:
    lwz r4, 0x0(r3)
    li r3, 0xff
    li r0, 0x0
    cmpwi r6, 0x0
    stw r3, 0x14(r1)
    clrlwi r4, r4, 24
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    stw r6, 0x1c(r1)
    ble L_80135F40
    addi r3, r1, 0x1c
    L_80135F40:
    lwz r0, 0x0(r3)
    cmpwi r0, 0xff
    bge L_80135F50
    b L_80135F54
    L_80135F50:
    addi r3, r1, 0x14
    L_80135F54:
    lwz r5, 0x0(r3)
    li r3, 0xff
    li r0, 0x0
    cmpwi r6, 0x0
    stw r3, 0x8(r1)
    clrlwi r5, r5, 24
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    stw r6, 0x10(r1)
    ble L_80135F80
    addi r3, r1, 0x10
    L_80135F80:
    lwz r0, 0x0(r3)
    cmpwi r0, 0xff
    bge L_80135F90
    b L_80135F94
    L_80135F90:
    addi r3, r1, 0x8
    L_80135F94:
    lwz r0, 0x0(r3)
    lwz r3, 0x50(r31)
    clrlwi r6, r0, 24
    bl fn_8005EAA0
    mr r3, r31
    bl fn_80136190
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_8005EA70
    lwz r3, 0x50(r31)
    li r4, 0xff
    bl fn_8005EA40
    lwz r3, 0x50(r31)
    bl fn_8005F320
    lwz r3, 0x50(r31)
    bl fn_8005FC9C
    lha r3, 0x22(r31)
    subi r3, r3, 0x2
    bl fn_8004D074
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x400
    clrlwi r4, r0, 16
    bl fn_8000A144
    lfs f1, lbl_80368098(r0)
    bl fn_80009BDC
    mr r3, r31
    bl fn_80136190
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069188@ha
    lwz r4, 0x50(r31)
    addi r3, r3, fn_80069188@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368098(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_8013615C@ha
    li r4, 0x0
    addi r3, r3, fn_8013615C@l
    bl fn_80007340
    bl fn_80007884
    L_80136058:
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r0, 0x114(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_80136090(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    stw r4, 0x3c(r3)
    lwz r3, 0x50(r3)
    lwz r31, 0x3c(r30)
    cmplwi r3, 0x0
    beq L_801360C0
    bl fn_80060960
    L_801360C0:
    bl fn_80060B30
    stw r3, 0x50(r30)
    addi r0, r31, 0x1c
    mr r3, r31
    li r4, 0x0
    lwz r5, 0x50(r30)
    stw r0, 0x4(r5)
    lwz r5, 0x50(r30)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_8004F99C
    bl fn_80062C74
    lwz r4, 0x50(r30)
    stw r3, 0x44(r4)
    lwz r3, 0x50(r30)
    bl fn_800606CC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80136120(...) {
    nofralloc
    lha r7, 0xa(r3)
    li r6, 0x0
    li r5, 0x7
    li r4, 0x108
    addi r7, r7, 0x108
    li r0, 0x4f
    sth r7, 0xe(r3)
    lha r7, 0xc(r3)
    addi r7, r7, 0x55
    sth r7, 0x10(r3)
    sth r6, 0x12(r3)
    sth r5, 0x14(r3)
    sth r4, 0x16(r3)
    sth r0, 0x18(r3)
    blr
}

asm void fn_8013615C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x0
    bl fn_80058EEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80136190(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_801361C4
    lfs f0, lbl_80368090(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801361C4(...) {
    nofralloc
    L_801361C4:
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
    stfd f25, 0x30(r1)
    psq_st f25, 0x38(r1), 0, 0
    stfd f24, 0x20(r1)
    psq_st f24, 0x28(r1), 0, 0
    stfd f23, 0x10(r1)
    psq_st f23, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    lwz r4, 0x38(r3)
    lfs f23, 0x2c(r3)
    cmplwi r4, 0x0
    beq L_801362E0
    lwz r3, 0x38(r4)
    lfs f31, 0x2c(r4)
    cmplwi r3, 0x0
    beq L_801362DC
    lwz r4, 0x38(r3)
    lfs f30, 0x2c(r3)
    cmplwi r4, 0x0
    beq L_801362D8
    lwz r3, 0x38(r4)
    lfs f29, 0x2c(r4)
    cmplwi r3, 0x0
    beq L_801362D4
    lwz r4, 0x38(r3)
    lfs f28, 0x2c(r3)
    cmplwi r4, 0x0
    beq L_801362D0
    lwz r3, 0x38(r4)
    lfs f27, 0x2c(r4)
    cmplwi r3, 0x0
    beq L_801362CC
    lwz r4, 0x38(r3)
    lfs f26, 0x2c(r3)
    cmplwi r4, 0x0
    beq L_801362C8
    lwz r31, 0x38(r4)
    lfs f25, 0x2c(r4)
    cmplwi r31, 0x0
    beq L_801362C4
    lfs f24, 0x2c(r31)
    mr r3, r31
    bl fn_80136340
    cmplwi r3, 0x0
    beq L_801362C0
    mr r3, r31
    bl fn_80136340
    bl fn_801361C4
    fmuls f24, f24, f1
    L_801362C0:
    fmuls f25, f25, f24
    L_801362C4:
    fmuls f26, f26, f25
    L_801362C8:
    fmuls f27, f27, f26
    L_801362CC:
    fmuls f28, f28, f27
    L_801362D0:
    fmuls f29, f29, f28
    L_801362D4:
    fmuls f30, f30, f29
    L_801362D8:
    fmuls f31, f31, f30
    L_801362DC:
    fmuls f23, f23, f31
    L_801362E0:
    fmr f1, f23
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
    psq_l f25, 0x38(r1), 0, 0
    lfd f25, 0x30(r1)
    psq_l f24, 0x28(r1), 0, 0
    lfd f24, 0x20(r1)
    psq_l f23, 0x18(r1), 0, 0
    lfd f23, 0x10(r1)
    lwz r0, 0xa4(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
