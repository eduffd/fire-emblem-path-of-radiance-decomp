extern void fn_80084518(...);
extern void fn_8008508C(...);
extern void fn_80085100(...);
extern void fn_8008513C(...);
extern void fn_800851D4(...);
extern void fn_80007480(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079B0(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_80010CA0(...);
extern void fn_80037AA4(...);
extern void fn_80038850(...);
extern void fn_8003A380(...);
extern void fn_8003A538(...);
extern void fn_8003A918(...);
extern void fn_8003ABE0(...);
extern void fn_8003AE98(...);
extern void fn_8003B050(...);
extern void fn_8003B0C8(...);
extern void fn_8003B140(...);
extern void fn_8003B3F8(...);
extern void fn_8003B470(...);
extern void fn_8003B630(...);
extern void fn_8003B674(...);
extern void fn_8003B6B8(...);
extern void fn_8003B6E8(...);
extern void fn_8003B72C(...);
extern void fn_8003B770(...);
extern void fn_8003B7B4(...);
extern void fn_8004BECC(...);
extern void fn_8004DF40(...);
extern void fn_8005ADE4(...);
extern void fn_8005F6A8(...);
extern void fn_8005F6D8(...);
extern void fn_8005FF88(...);
extern void fn_80060904(...);
extern void fn_8006F9F0(...);
extern void fn_8007C0F0(...);
extern void fn_800806A0(...);
extern void fn_80082E80(...);
extern void fn_80082EC4(...);
extern void fn_800844D0(...);
extern void fn_800865BC(...);
extern void fn_8008662C(...);
extern void fn_800888B4(...);
extern void fn_80089250(...);
extern void fn_800A8C1C(...);
extern void fn_800A8D2C(...);
extern void fn_80167474(...);
extern void fn_8018F780(...);
extern void fn_8020AB48(...);
extern void fn_8020AB7C(...);
extern void fn_8020AE58(...);
extern void fn_8020B098(...);
extern void fn_8020B118(...);
extern void fn_8020B51C(...);
extern unsigned char lbl_802756EC;
extern unsigned char lbl_802FA7E8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80375780;
extern unsigned char lbl_80375784;
extern unsigned char lbl_803757BC;
extern unsigned char lbl_80377738;
extern unsigned char lbl_80377748;
extern unsigned char lbl_8037774C;
extern unsigned char lbl_80377750;
extern unsigned char lbl_80377754;
extern unsigned char lbl_80377758;
extern unsigned char lbl_8037775C;
extern unsigned char lbl_80377760;
extern unsigned char lbl_80377768;
extern unsigned char lbl_80377774;
extern unsigned char lbl_803777A0;
extern unsigned char lbl_803777B8;
extern unsigned char lbl_803777BC;
extern unsigned char lbl_803777C0;
extern unsigned char lbl_803777C4;
extern unsigned char lbl_803777E4;
extern unsigned char lbl_803777F0;
extern unsigned char lbl_803777F8;
extern unsigned char lbl_80377804;
extern unsigned char lbl_80377818;
extern unsigned char lbl_8037781C;
extern unsigned char lbl_80377844;
extern unsigned char lbl_80377848;
extern unsigned char lbl_8037784C;
extern unsigned char lbl_80377850;
extern unsigned char lbl_8037785C;
extern unsigned char lbl_803778AC;
extern unsigned char lbl_803778B0;
extern unsigned char lbl_803778C4;
extern unsigned char lbl_803778D4;
extern unsigned char lbl_803778DC;
extern unsigned char lbl_803778EC;
extern unsigned char lbl_8037790C;
extern unsigned char lbl_80377910;
extern unsigned char lbl_80377914;
extern unsigned char lbl_80377918;
extern unsigned char lbl_8037791C;
extern unsigned char lbl_80377920;
extern unsigned char lbl_80377924;
extern unsigned char lbl_80377928;
extern unsigned char lbl_8037792C;
extern unsigned char lbl_80377930;
extern unsigned char lbl_80377934;
extern unsigned char lbl_80377938;
extern unsigned char lbl_8037793C;
extern unsigned char lbl_80377940;
extern unsigned char lbl_80377944;
extern unsigned char lbl_80377948;
extern unsigned char lbl_8037794C;
extern unsigned char lbl_80377950;
extern unsigned char lbl_80377954;
extern unsigned char lbl_80377958;
extern unsigned char lbl_8037795C;
extern unsigned char lbl_80377960;
extern unsigned char lbl_80377964;
extern unsigned char lbl_80377968;
extern unsigned char lbl_8037796C;
extern unsigned char lbl_80377970;
extern unsigned char lbl_80377974;
extern unsigned char lbl_80377978;
extern unsigned char lbl_8037797C;
extern unsigned char lbl_80377980;
extern unsigned char lbl_80377984;
extern unsigned char lbl_80377988;
extern unsigned char lbl_8037798C;
extern unsigned char lbl_80377990;
extern unsigned char lbl_80377994;

asm void fn_80084518(...) {
    nofralloc
    stwu r1, -0x1e0(r1)
    mflr r0
    stw r0, 0x1e4(r1)
    stfd f31, 0x1d0(r1)
    psq_st f31, 0x1d8(r1), 0, 0
    stfd f30, 0x1c0(r1)
    psq_st f30, 0x1c8(r1), 0, 0
    stfd f29, 0x1b0(r1)
    psq_st f29, 0x1b8(r1), 0, 0
    stfd f28, 0x1a0(r1)
    psq_st f28, 0x1a8(r1), 0, 0
    stfd f27, 0x190(r1)
    psq_st f27, 0x198(r1), 0, 0
    stfd f26, 0x180(r1)
    psq_st f26, 0x188(r1), 0, 0
    stfd f25, 0x170(r1)
    psq_st f25, 0x178(r1), 0, 0
    stfd f24, 0x160(r1)
    psq_st f24, 0x168(r1), 0, 0
    stfd f23, 0x150(r1)
    psq_st f23, 0x158(r1), 0, 0
    stfd f22, 0x140(r1)
    psq_st f22, 0x148(r1), 0, 0
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    stw r29, 0x134(r1)
    stw r28, 0x130(r1)
    fmr f22, f1
    mr r31, r3
    fmr f25, f2
    lfs f3, lbl_803777F0(r0)
    lfs f4, lbl_80377914(r0)
    li r3, 0xb3
    li r4, 0x0
    bl fn_800888B4
    bl fn_8000A380
    lfs f1, lbl_8037774C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x337
    bl fn_8000E20C
    lfs f31, lbl_80377804(r0)
    mr r29, r3
    lfs f1, lbl_80377750(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f3, lbl_80377760(r0)
    stw r0, 0x10(r1)
    lfs f1, lbl_80377754(r0)
    lfd f2, 0x10(r1)
    lfs f0, lbl_80377804(r0)
    fsubs f2, f2, f3
    fadds f1, f1, f2
    fcmpo cr0, f0, f1
    cror eq, lt, eq
    bne L_80084640
    lfs f1, lbl_80377750(r0)
    mr r3, r29
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfd f2, lbl_80377760(r0)
    stw r0, 0x18(r1)
    lfs f0, lbl_80377754(r0)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fadds f31, f0, f1
    L_80084640:
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377850(r0)
    fmr f3, f31
    lfs f0, lbl_80377754(r0)
    fadds f29, f1, f22
    lfs f4, lbl_80377758(r0)
    fadds f30, f0, f25
    fmr f1, f29
    fmr f2, f30
    bl fn_80007918
    bl fn_80007718
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    lwz r3, lbl_803757BC(r0)
    li r4, 0x1d
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x24(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f27, f2, f1
    fsubs f0, f0, f3
    fmuls f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1d
    lwz r28, lbl_803757BC(r0)
    stw r0, 0x8(r1)
    mr r3, r28
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x30(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x34(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f24, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f23, f0, f1
    bl fn_8000A380
    mr r3, r28
    li r4, 0x1d
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    fadds f28, f29, f31
    lfs f3, lbl_80377738(r0)
    fmr f2, f30
    fmr f4, f3
    fmr f1, f28
    bl fn_80007978
    fmr f3, f24
    fmr f4, f23
    fadds f1, f28, f26
    fadds f2, f30, f27
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_8037774C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lfs f1, lbl_80377754(r0)
    mr r8, r29
    lfs f0, lbl_8037775C(r0)
    li r5, 0x9
    fadds f3, f1, f29
    lfs f1, lbl_80377750(r0)
    fsubs f0, f30, f0
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x40(r1)
    stfd f0, 0x48(r1)
    lwz r3, 0x44(r1)
    lwz r4, 0x4c(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80377750(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4d(r4)
    extsb r28, r28
    bl fn_8003B3F8
    mr r30, r3
    mr r3, r31
    bl fn_8003B7B4
    mr r29, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x345
    bl fn_8000E20C
    lfs f1, lbl_80377918(r0)
    mr r8, r3
    lfs f0, lbl_80377774(r0)
    li r5, 0x6
    fadds f30, f1, f22
    lfs f1, lbl_80377750(r0)
    fadds f29, f0, f25
    lfs f2, lbl_80377738(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f30
    fctiwz f0, f29
    stfd f3, 0x50(r1)
    stfd f0, 0x58(r1)
    lwz r3, 0x54(r1)
    lwz r4, 0x5c(r1)
    crset 6
    bl fn_80010164
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L_800848F0
    li r5, 0x22
    L_800848F0:
    lfs f1, lbl_803778C4(r0)
    fctiwz f0, f29
    lis r3, lbl_802756EC@ha
    extsb r28, r29
    fadds f28, f1, f30
    addi r3, r3, lbl_802756EC@l
    stfd f0, 0x68(r1)
    lfs f1, lbl_80377750(r0)
    mr r9, r28
    fctiwz f0, f28
    lwz r4, 0x6c(r1)
    clrlwi r5, r5, 24
    lfs f2, lbl_80377738(r0)
    addi r8, r3, 0x25c
    stfd f0, 0x60(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0x64(r1)
    crset 6
    bl fn_80010164
    lfs f1, lbl_80377910(r0)
    extsb r0, r30
    lfs f0, lbl_80377818(r0)
    subf r3, r28, r0
    fadds f27, f1, f30
    fadds f26, f0, f29
    fmr f1, f27
    fmr f2, f26
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4e(r4)
    extsb r28, r28
    bl fn_8003B140
    mr r30, r3
    mr r3, r31
    bl fn_8003B770
    mr r29, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x34c
    bl fn_8000E20C
    lfs f0, lbl_803778AC(r0)
    fctiwz f3, f30
    lfs f1, lbl_80377750(r0)
    mr r8, r3
    fadds f31, f0, f25
    lfs f2, lbl_80377738(r0)
    stfd f3, 0x70(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f31
    lwz r3, 0x74(r1)
    li r7, 0x0
    stfd f0, 0x78(r1)
    lwz r4, 0x7c(r1)
    crset 6
    bl fn_80010164
    extsb r0, r29
    li r4, 0x1
    cmpw r0, r28
    blt L_80084A20
    li r4, 0x22
    L_80084A20:
    fctiwz f2, f28
    lis r3, lbl_802756EC@ha
    fctiwz f0, f31
    addi r3, r3, lbl_802756EC@l
    extsb r28, r29
    lfs f1, lbl_80377750(r0)
    stfd f2, 0x80(r1)
    mr r9, r28
    lfs f2, lbl_80377738(r0)
    clrlwi r5, r4, 24
    stfd f0, 0x88(r1)
    addi r8, r3, 0x25c
    lwz r3, 0x84(r1)
    li r6, 0x1
    lwz r4, 0x8c(r1)
    li r7, 0x0
    crset 6
    bl fn_80010164
    lfs f0, lbl_80377818(r0)
    extsb r0, r30
    fmr f1, f27
    subf r3, r28, r0
    fadds f24, f0, f31
    fmr f2, f24
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4f(r4)
    extsb r28, r28
    bl fn_8003B0C8
    mr r30, r3
    mr r3, r31
    bl fn_8003B72C
    mr r29, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x354
    bl fn_8000E20C
    lfs f0, lbl_803778B0(r0)
    fctiwz f3, f30
    lfs f1, lbl_80377750(r0)
    mr r8, r3
    fadds f30, f0, f25
    lfs f2, lbl_80377738(r0)
    stfd f3, 0x90(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f30
    lwz r3, 0x94(r1)
    li r7, 0x0
    stfd f0, 0x98(r1)
    lwz r4, 0x9c(r1)
    crset 6
    bl fn_80010164
    extsb r0, r29
    li r4, 0x1
    cmpw r0, r28
    blt L_80084B40
    li r4, 0x22
    L_80084B40:
    fctiwz f2, f28
    lis r3, lbl_802756EC@ha
    fctiwz f0, f30
    addi r3, r3, lbl_802756EC@l
    extsb r28, r29
    lfs f1, lbl_80377750(r0)
    stfd f2, 0xa0(r1)
    mr r9, r28
    lfs f2, lbl_80377738(r0)
    clrlwi r5, r4, 24
    stfd f0, 0xa8(r1)
    addi r8, r3, 0x25c
    lwz r3, 0xa4(r1)
    li r6, 0x1
    lwz r4, 0xac(r1)
    li r7, 0x0
    crset 6
    bl fn_80010164
    lfs f0, lbl_80377818(r0)
    extsb r0, r30
    fmr f1, f27
    subf r3, r28, r0
    fadds f23, f0, f30
    fmr f2, f23
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x50(r4)
    extsb r28, r28
    bl fn_8003B050
    mr r30, r3
    mr r3, r31
    bl fn_8003B6E8
    mr r29, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x35c
    bl fn_8000E20C
    lfs f1, lbl_8037791C(r0)
    mr r8, r3
    lfs f0, lbl_803777C0(r0)
    li r5, 0x6
    fadds f27, f1, f22
    lfs f1, lbl_80377750(r0)
    fadds f22, f0, f25
    lfs f2, lbl_80377738(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f27
    fctiwz f0, f22
    stfd f3, 0xb0(r1)
    stfd f0, 0xb8(r1)
    lwz r3, 0xb4(r1)
    lwz r4, 0xbc(r1)
    crset 6
    bl fn_80010164
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L_80084C68
    li r5, 0x22
    L_80084C68:
    lfs f1, lbl_803778C4(r0)
    fctiwz f0, f22
    lis r3, lbl_802756EC@ha
    extsb r28, r29
    fadds f28, f1, f27
    addi r3, r3, lbl_802756EC@l
    stfd f0, 0xc8(r1)
    lfs f1, lbl_80377750(r0)
    mr r9, r28
    fctiwz f0, f28
    lwz r4, 0xcc(r1)
    clrlwi r5, r5, 24
    lfs f2, lbl_80377738(r0)
    addi r8, r3, 0x25c
    stfd f0, 0xc0(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0xc4(r1)
    crset 6
    bl fn_80010164
    lfs f1, lbl_80377910(r0)
    extsb r0, r30
    lfs f0, lbl_80377818(r0)
    subf r3, r28, r0
    fadds f25, f1, f27
    fadds f2, f0, f22
    fmr f1, f25
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    mr r3, r31
    bl fn_8003AE98
    mr r30, r3
    mr r3, r31
    bl fn_8003B6B8
    mr r29, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x365
    bl fn_8000E20C
    fctiwz f3, f27
    lfs f1, lbl_80377750(r0)
    fctiwz f0, f29
    lfs f2, lbl_80377738(r0)
    mr r8, r3
    li r5, 0x6
    stfd f3, 0xd0(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0xd8(r1)
    lwz r3, 0xd4(r1)
    lwz r4, 0xdc(r1)
    crset 6
    bl fn_80010164
    extsb r0, r29
    li r4, 0x1
    cmpwi r0, 0x28
    blt L_80084D80
    li r4, 0x22
    L_80084D80:
    fctiwz f2, f28
    lis r3, lbl_802756EC@ha
    fctiwz f0, f29
    addi r3, r3, lbl_802756EC@l
    extsb r28, r29
    lfs f1, lbl_80377750(r0)
    stfd f2, 0xe0(r1)
    mr r9, r28
    lfs f2, lbl_80377738(r0)
    clrlwi r5, r4, 24
    stfd f0, 0xe8(r1)
    addi r8, r3, 0x25c
    lwz r3, 0xe4(r1)
    li r6, 0x1
    lwz r4, 0xec(r1)
    li r7, 0x0
    crset 6
    bl fn_80010164
    fmr f1, f25
    extsb r0, r30
    fmr f2, f26
    subf r3, r28, r0
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x52(r4)
    extsb r28, r28
    bl fn_8003ABE0
    mr r29, r3
    mr r3, r31
    bl fn_8003B674
    mr r30, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x36d
    bl fn_8000E20C
    fctiwz f3, f27
    lfs f1, lbl_80377750(r0)
    fctiwz f0, f31
    lfs f2, lbl_80377738(r0)
    mr r8, r3
    li r5, 0x6
    stfd f3, 0xf0(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0xf8(r1)
    lwz r3, 0xf4(r1)
    lwz r4, 0xfc(r1)
    crset 6
    bl fn_80010164
    extsb r0, r30
    li r4, 0x1
    cmpw r0, r28
    blt L_80084E90
    li r4, 0x22
    L_80084E90:
    fctiwz f2, f28
    lis r3, lbl_802756EC@ha
    fctiwz f0, f31
    addi r3, r3, lbl_802756EC@l
    extsb r28, r30
    lfs f1, lbl_80377750(r0)
    stfd f2, 0x100(r1)
    mr r9, r28
    lfs f2, lbl_80377738(r0)
    clrlwi r5, r4, 24
    stfd f0, 0x108(r1)
    addi r8, r3, 0x25c
    lwz r3, 0x104(r1)
    li r6, 0x1
    lwz r4, 0x10c(r1)
    li r7, 0x0
    crset 6
    bl fn_80010164
    fmr f1, f25
    extsb r0, r29
    fmr f2, f24
    subf r3, r28, r0
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x53(r4)
    extsb r28, r28
    bl fn_8003A918
    mr r30, r3
    mr r3, r31
    bl fn_8003B630
    mr r31, r3
    bl fn_8000A380
    lfs f1, lbl_8037790C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x374
    bl fn_8000E20C
    fctiwz f3, f27
    lfs f1, lbl_80377750(r0)
    fctiwz f0, f30
    lfs f2, lbl_80377738(r0)
    mr r8, r3
    li r5, 0x6
    stfd f3, 0x110(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x118(r1)
    lwz r3, 0x114(r1)
    lwz r4, 0x11c(r1)
    crset 6
    bl fn_80010164
    extsb r0, r31
    li r4, 0x1
    cmpw r0, r28
    blt L_80084FA0
    li r4, 0x22
    L_80084FA0:
    fctiwz f2, f28
    lis r3, lbl_802756EC@ha
    fctiwz f0, f30
    addi r3, r3, lbl_802756EC@l
    extsb r28, r31
    lfs f1, lbl_80377750(r0)
    stfd f2, 0x120(r1)
    mr r9, r28
    lfs f2, lbl_80377738(r0)
    clrlwi r5, r4, 24
    stfd f0, 0x128(r1)
    addi r8, r3, 0x25c
    lwz r3, 0x124(r1)
    li r6, 0x1
    lwz r4, 0x12c(r1)
    li r7, 0x0
    crset 6
    bl fn_80010164
    fmr f1, f25
    extsb r0, r30
    fmr f2, f23
    subf r3, r28, r0
    bl fn_80089250
    bl fn_8000A380
    lfs f1, lbl_8037784C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_80377750(r0)
    bl fn_80009D34
    bl fn_8000A370
    psq_l f31, 0x1d8(r1), 0, 0
    lfd f31, 0x1d0(r1)
    psq_l f30, 0x1c8(r1), 0, 0
    lfd f30, 0x1c0(r1)
    psq_l f29, 0x1b8(r1), 0, 0
    lfd f29, 0x1b0(r1)
    psq_l f28, 0x1a8(r1), 0, 0
    lfd f28, 0x1a0(r1)
    psq_l f27, 0x198(r1), 0, 0
    lfd f27, 0x190(r1)
    psq_l f26, 0x188(r1), 0, 0
    lfd f26, 0x180(r1)
    psq_l f25, 0x178(r1), 0, 0
    lfd f25, 0x170(r1)
    psq_l f24, 0x168(r1), 0, 0
    lfd f24, 0x160(r1)
    psq_l f23, 0x158(r1), 0, 0
    lfd f23, 0x150(r1)
    psq_l f22, 0x148(r1), 0, 0
    lfd f22, 0x140(r1)
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r29, 0x134(r1)
    lwz r0, 0x1e4(r1)
    lwz r28, 0x130(r1)
    mtlr r0
    addi r1, r1, 0x1e0
    blr
}

asm void fn_8008508C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfd f2, lbl_80377760(r0)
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
    bl fn_80084518
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80085100(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8008508C
    mr r3, r31
    bl fn_800844D0
    mr r3, r31
    bl fn_80082EC4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8008513C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8000A380
    lbz r3, 0xa(r31)
    bl fn_80009CB4
    lfs f1, lbl_80377738(r0)
    lfs f3, lbl_80377920(r0)
    fmr f2, f1
    lfs f4, lbl_80377750(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lbz r0, 0x9(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_800851AC
    bge L_80085194
    cmpwi r0, 0x0
    bge L_800851A0
    b L_800851C0
    L_80085194:
    cmpwi r0, 0x3
    bge L_800851C0
    b L_800851B8
    L_800851A0:
    mr r3, r31
    bl fn_80085100
    b L_800851C0
    L_800851AC:
    mr r3, r31
    bl fn_80082E80
    b L_800851C0
    L_800851B8:
    mr r3, r31
    bl fn_800806A0
    L_800851C0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800851D4(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stfd f31, 0x290(r1)
    psq_st f31, 0x298(r1), 0, 0
    stfd f30, 0x280(r1)
    psq_st f30, 0x288(r1), 0, 0
    stfd f29, 0x270(r1)
    psq_st f29, 0x278(r1), 0, 0
    stfd f28, 0x260(r1)
    psq_st f28, 0x268(r1), 0, 0
    stfd f27, 0x250(r1)
    psq_st f27, 0x258(r1), 0, 0
    stfd f26, 0x240(r1)
    psq_st f26, 0x248(r1), 0, 0
    stfd f25, 0x230(r1)
    psq_st f25, 0x238(r1), 0, 0
    stfd f24, 0x220(r1)
    psq_st f24, 0x228(r1), 0, 0
    stfd f23, 0x210(r1)
    psq_st f23, 0x218(r1), 0, 0
    stmw r23, 0x1ec(r1)
    mr r31, r3
    lbz r0, lbl_80375780(r0)
    lwz r30, 0x58(r3)
    extsb. r0, r0
    lfs f28, 0xc(r3)
    lwz r29, 0x188(r30)
    lwz r28, 0x18c(r30)
    lfs f27, 0x10(r3)
    bne L_80085258
    li r0, 0x1
    stb r0, lbl_80375780(r0)
    L_80085258:
    bl fn_8000A380
    lbz r3, 0x8(r31)
    bl fn_80009CB4
    lfs f1, lbl_80377738(r0)
    lfs f3, lbl_80377920(r0)
    fmr f2, f1
    lfs f4, lbl_80377750(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lwz r3, lbl_803757BC(r0)
    li r4, 0x1c
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x150(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x154(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x150(r1)
    stw r0, 0x15c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    fmuls f26, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1c
    lwz r24, lbl_803757BC(r0)
    stw r0, 0x20(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x160(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x164(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x160(r1)
    stw r0, 0x16c(r1)
    fsubs f30, f0, f1
    stw r3, 0x168(r1)
    lfd f0, 0x168(r1)
    fsubs f29, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x1c
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f1, lbl_80377924(r0)
    lfs f0, lbl_80377928(r0)
    fadds f25, f1, f28
    lfs f3, lbl_80377738(r0)
    fsubs f2, f27, f0
    fmr f4, f3
    fmr f1, f25
    bl fn_80007978
    lfs f0, lbl_80377928(r0)
    fmr f3, f30
    fmr f4, f29
    fsubs f0, f27, f0
    fadds f1, f25, f31
    fadds f2, f0, f26
    bl fn_80007958
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_8037774C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r3, lbl_803757BC(r0)
    li r4, 0x15
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x170(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x174(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x170(r1)
    stw r0, 0x17c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x178(r1)
    lfd f0, 0x178(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x15
    lwz r24, lbl_803757BC(r0)
    stw r0, 0x1c(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x180(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x184(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f29, f0, f1
    stw r3, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f26, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x15
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f3, lbl_80377738(r0)
    fmr f1, f28
    fmr f2, f27
    fmr f4, f3
    bl fn_80007978
    fmr f3, f29
    fmr f4, f26
    fadds f1, f28, f30
    fadds f2, f27, f31
    bl fn_80007958
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lfs f1, lbl_8037792C(r0)
    lis r3, lbl_802756EC@ha
    lfs f0, lbl_80377928(r0)
    addi r4, r3, lbl_802756EC@l
    fadds f3, f1, f28
    lbz r0, 0x9(r31)
    fsubs f0, f27, f0
    lfs f1, lbl_80377750(r0)
    extsb r3, r0
    lfs f2, lbl_80377738(r0)
    fctiwz f3, f3
    addi r8, r4, 0x22e
    fctiwz f0, f0
    addi r9, r3, 0x1
    li r5, 0x1
    li r6, 0x0
    stfd f3, 0x190(r1)
    li r7, 0x1
    stfd f0, 0x198(r1)
    lwz r3, 0x194(r1)
    lwz r4, 0x19c(r1)
    crset 6
    bl fn_80010164
    lfs f1, lbl_80377930(r0)
    lis r3, lbl_802756EC@ha
    lfs f0, lbl_80377928(r0)
    addi r3, r3, lbl_802756EC@l
    fadds f30, f1, f28
    lfs f1, lbl_80377750(r0)
    fsubs f0, f27, f0
    lfs f2, lbl_80377738(r0)
    addi r8, r3, 0x37c
    li r5, 0x6
    fctiwz f3, f30
    li r6, 0x0
    fctiwz f0, f0
    li r7, 0x1
    stfd f3, 0x1a0(r1)
    stfd f0, 0x1a8(r1)
    lwz r3, 0x1a4(r1)
    lwz r4, 0x1ac(r1)
    crset 6
    bl fn_80010164
    lfs f1, lbl_80377934(r0)
    lis r3, lbl_802756EC@ha
    lfs f0, lbl_80377928(r0)
    addi r3, r3, lbl_802756EC@l
    fadds f3, f1, f28
    lfs f1, lbl_80377750(r0)
    fsubs f0, f27, f0
    lfs f2, lbl_80377738(r0)
    addi r8, r3, 0x37e
    li r5, 0x6
    fctiwz f3, f3
    li r6, 0x0
    fctiwz f0, f0
    li r7, 0x1
    stfd f3, 0x1b0(r1)
    stfd f0, 0x1b8(r1)
    lwz r3, 0x1b4(r1)
    lwz r4, 0x1bc(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_8037774C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r3, lbl_803757BC(r0)
    li r4, 0x1e
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1c0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1c4(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x1c0(r1)
    stw r0, 0x1cc(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x1c8(r1)
    lfd f0, 0x1c8(r1)
    fmuls f25, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1e
    lwz r24, lbl_803757BC(r0)
    stw r0, 0x18(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1d0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1d4(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x1d0(r1)
    stw r0, 0x1dc(r1)
    fsubs f29, f0, f1
    stw r3, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    fsubs f26, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x1e
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f1, lbl_8037785C(r0)
    lfs f0, lbl_803777BC(r0)
    fadds f24, f1, f28
    lfs f3, lbl_80377738(r0)
    fsubs f2, f27, f0
    fmr f4, f3
    fmr f1, f24
    bl fn_80007978
    lfs f0, lbl_803777BC(r0)
    fmr f3, f29
    fmr f4, f26
    fsubs f0, f27, f0
    fadds f1, f24, f31
    fadds f2, f0, f25
    bl fn_80007958
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    addi r3, r3, 0x3c0
    bl fn_80167474
    mr r4, r3
    mr r3, r30
    bl fn_80037AA4
    lfs f0, lbl_80377938(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80085844
    lwz r3, lbl_803757BC(r0)
    li r4, 0x22
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xa
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x22
    lwz r24, lbl_803757BC(r0)
    stw r0, 0x14(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f25, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f26, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x22
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f1, lbl_8037793C(r0)
    fmr f4, f26
    lfs f0, lbl_803777F8(r0)
    fadds f26, f1, f28
    lfs f3, lbl_80377738(r0)
    fadds f24, f0, f27
    fmr f1, f26
    fmr f2, f24
    bl fn_80007978
    fmr f3, f25
    lfs f4, lbl_80377738(r0)
    fadds f1, f26, f29
    fadds f2, f24, f31
    bl fn_80007958
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    b L_80085BD0
    L_80085844:
    lfs f0, lbl_80377940(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_80085974
    lwz r3, lbl_803757BC(r0)
    li r4, 0x22
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xb
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x22
    lwz r24, lbl_803757BC(r0)
    stw r0, 0x10(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f26, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f25, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x22
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f1, lbl_8037793C(r0)
    lfs f0, lbl_803777F8(r0)
    fadds f23, f1, f28
    lfs f3, lbl_80377738(r0)
    fadds f24, f0, f27
    fmr f4, f3
    fmr f1, f23
    fmr f2, f24
    bl fn_80007978
    fmr f3, f26
    fmr f4, f25
    fadds f1, f23, f29
    fadds f2, f24, f31
    bl fn_80007958
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    b L_80085BD0
    L_80085974:
    lfs f0, lbl_80377944(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80085AA4
    lwz r3, lbl_803757BC(r0)
    li r4, 0x23
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xa
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x23
    lwz r24, lbl_803757BC(r0)
    stw r0, 0xc(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f25, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f26, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x23
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f1, lbl_80377948(r0)
    fmr f4, f26
    lfs f0, lbl_803777A0(r0)
    fadds f24, f1, f28
    lfs f3, lbl_80377738(r0)
    fadds f23, f0, f27
    fmr f1, f24
    fmr f2, f23
    bl fn_80007978
    fmr f3, f25
    lfs f4, lbl_80377738(r0)
    fadds f1, f24, f29
    fadds f2, f23, f31
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    b L_80085BD0
    L_80085AA4:
    lfs f0, lbl_8037794C(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_80085BD0
    lwz r3, lbl_803757BC(r0)
    li r4, 0x23
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xb
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80377768(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80377750(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x23
    lwz r24, lbl_803757BC(r0)
    stw r0, 0x8(r1)
    mr r3, r24
    bl fn_8006F9F0
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80377768(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f26, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f25, f0, f1
    bl fn_8000A380
    mr r3, r24
    li r4, 0x23
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    lfs f1, lbl_80377948(r0)
    lfs f0, lbl_803777A0(r0)
    fadds f24, f1, f28
    lfs f3, lbl_80377738(r0)
    fadds f23, f0, f27
    fmr f4, f3
    fmr f1, f24
    fmr f2, f23
    bl fn_80007978
    fmr f3, f26
    fmr f4, f25
    fadds f1, f24, f29
    fadds f2, f23, f31
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    L_80085BD0:
    lwz r0, 0x5c(r31)
    cmplwi r0, 0x0
    beq L_80085C68
    lfs f0, lbl_80377950(r0)
    li r5, 0x0
    la r4, lbl_80375784
    li r3, 0x8c
    fadds f0, f0, f28
    li r0, 0x1e0
    sth r5, 0x2(r4)
    fctiwz f0, f0
    sth r3, 0x4(r4)
    sth r0, 0x6(r4)
    stfd f0, 0x1d8(r1)
    lwz r0, 0x1dc(r1)
    sth r0, lbl_80375784(r0)
    bl fn_8000A380
    lis r3, fn_8008662C@ha
    la r4, lbl_80375784
    addi r3, r3, fn_8008662C@l
    bl fn_80009CE8
    bl fn_8000A370
    lfs f1, lbl_80377954(r0)
    li r5, 0xff
    lfs f0, lbl_803778EC(r0)
    fadds f1, f1, f28
    lwz r6, 0x5c(r31)
    fadds f0, f0, f27
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x1d0(r1)
    stfd f0, 0x1c8(r1)
    lwz r3, 0x1d4(r1)
    lwz r4, 0x1cc(r1)
    bl fn_8007C0F0
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    L_80085C68:
    bl fn_8000A380
    lfs f1, lbl_8037774C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r29
    bl fn_800A8D2C
    lfs f1, lbl_80377750(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1dc(r1)
    mr r3, r29
    lfd f1, lbl_80377760(r0)
    stw r0, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    fsubs f23, f0, f1
    bl fn_800A8D2C
    lfs f1, lbl_80377958(r0)
    mr r8, r3
    lfs f0, lbl_803777BC(r0)
    li r5, 0x1
    fadds f3, f1, f28
    lfs f4, lbl_80377844(r0)
    fsubs f0, f27, f0
    lfs f1, lbl_80377750(r0)
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    fnmsubs f3, f4, f23, f3
    li r7, 0x0
    fctiwz f0, f0
    fctiwz f3, f3
    stfd f0, 0x1c8(r1)
    stfd f3, 0x1d0(r1)
    lwz r4, 0x1cc(r1)
    lwz r3, 0x1d4(r1)
    crset 6
    bl fn_80010164
    cmplwi r28, 0x0
    beq L_80085D6C
    mr r3, r28
    bl fn_800A8C1C
    lfs f1, lbl_8037793C(r0)
    mr r8, r3
    lfs f0, lbl_803777E4(r0)
    li r5, 0x2
    fadds f3, f1, f28
    lfs f1, lbl_80377750(r0)
    fadds f0, f0, f27
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x1d8(r1)
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    crset 6
    bl fn_80010164
    L_80085D6C:
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x380
    bl fn_8000E20C
    lfs f1, lbl_8037795C(r0)
    mr r8, r3
    lfs f0, lbl_803778D4(r0)
    li r5, 0x8
    fadds f3, f1, f28
    lfs f1, lbl_80377750(r0)
    fadds f23, f0, f27
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f23
    stfd f3, 0x1d8(r1)
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    crset 6
    bl fn_80010164
    lfs f1, lbl_80377960(r0)
    fctiwz f0, f23
    lbz r9, 0x19a(r30)
    lis r3, lbl_802756EC@ha
    fadds f2, f1, f28
    addi r3, r3, lbl_802756EC@l
    stfd f0, 0x1c0(r1)
    lfs f1, lbl_80377750(r0)
    addi r8, r3, 0x25c
    fctiwz f0, f2
    lwz r4, 0x1c4(r1)
    extsb r9, r9
    lfs f2, lbl_80377738(r0)
    li r5, 0x2
    stfd f0, 0x1c8(r1)
    li r6, 0x0
    li r7, 0x0
    lwz r3, 0x1cc(r1)
    crset 6
    bl fn_80010164
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x386
    bl fn_8000E20C
    lfs f2, lbl_80377964(r0)
    fctiwz f0, f23
    lfs f1, lbl_80377750(r0)
    mr r8, r3
    fadds f3, f2, f28
    lfs f2, lbl_80377738(r0)
    stfd f0, 0x1b0(r1)
    li r5, 0x8
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x1b4(r1)
    li r7, 0x0
    stfd f0, 0x1b8(r1)
    lwz r3, 0x1bc(r1)
    crset 6
    bl fn_80010164
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L_80085E8C
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    beq L_80085E8C
    lfs f24, lbl_80377850(r0)
    b L_80085E90
    L_80085E8C:
    lfs f24, lbl_80377738(r0)
    L_80085E90:
    mr r3, r30
    bl fn_80038850
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L_80085EF4
    lfs f2, lbl_80377968(r0)
    fctiwz f0, f23
    lis r3, lbl_802756EC@ha
    lfs f1, lbl_80377750(r0)
    fadds f3, f2, f28
    addi r3, r3, lbl_802756EC@l
    stfd f0, 0x1d0(r1)
    lfs f2, lbl_80377738(r0)
    addi r8, r3, 0x2fb
    fadds f0, f3, f24
    lwz r4, 0x1d4(r1)
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    fctiwz f0, f0
    stfd f0, 0x1d8(r1)
    lwz r3, 0x1dc(r1)
    crset 6
    bl fn_80010164
    b L_80085F4C
    L_80085EF4:
    mr r3, r30
    bl fn_80038850
    lfs f1, lbl_80377968(r0)
    fctiwz f0, f23
    lis r4, lbl_802756EC@ha
    clrlwi r9, r3, 24
    fadds f2, f1, f28
    addi r3, r4, lbl_802756EC@l
    stfd f0, 0x1d0(r1)
    lfs f1, lbl_80377750(r0)
    addi r8, r3, 0x25c
    fadds f0, f2, f24
    lwz r4, 0x1d4(r1)
    li r5, 0x2
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    fctiwz f0, f0
    li r7, 0x0
    stfd f0, 0x1d8(r1)
    lwz r3, 0x1dc(r1)
    crset 6
    bl fn_80010164
    L_80085F4C:
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x38c
    bl fn_8000E20C
    lfs f1, lbl_8037793C(r0)
    mr r8, r3
    lfs f0, lbl_8037796C(r0)
    li r5, 0x8
    fadds f3, f1, f28
    lfs f1, lbl_80377750(r0)
    fadds f31, f0, f27
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f31
    stfd f3, 0x1d8(r1)
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    crset 6
    bl fn_80010164
    lfs f1, lbl_80377970(r0)
    fctiwz f0, f31
    lbz r9, 0x1a8(r30)
    lis r3, lbl_802756EC@ha
    fadds f2, f1, f28
    addi r3, r3, lbl_802756EC@l
    stfd f0, 0x1c0(r1)
    lfs f1, lbl_80377750(r0)
    addi r8, r3, 0x25c
    fctiwz f0, f2
    lwz r4, 0x1c4(r1)
    extsb r9, r9
    lfs f2, lbl_80377738(r0)
    li r5, 0x2
    stfd f0, 0x1c8(r1)
    li r6, 0x0
    li r7, 0x0
    lwz r3, 0x1cc(r1)
    crset 6
    bl fn_80010164
    mr r3, r30
    bl fn_8003B470
    lfs f1, lbl_803777B8(r0)
    fctiwz f0, f31
    lis r4, lbl_802756EC@ha
    extsb r9, r3
    fadds f2, f1, f28
    addi r3, r4, lbl_802756EC@l
    stfd f0, 0x1b0(r1)
    lfs f1, lbl_80377750(r0)
    addi r8, r3, 0x260
    fctiwz f0, f2
    lwz r4, 0x1b4(r1)
    li r5, 0xc
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    stfd f0, 0x1b8(r1)
    li r7, 0x0
    lwz r3, 0x1bc(r1)
    crset 6
    bl fn_80010164
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x392
    bl fn_8000E20C
    lfs f1, lbl_80377974(r0)
    mr r8, r3
    lfs f0, lbl_80377754(r0)
    li r5, 0x8
    fadds f29, f1, f28
    lfs f1, lbl_80377750(r0)
    fadds f23, f0, f27
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f29
    fctiwz f0, f23
    stfd f3, 0x1a8(r1)
    stfd f0, 0x1a0(r1)
    lwz r3, 0x1ac(r1)
    lwz r4, 0x1a4(r1)
    crset 6
    bl fn_80010164
    mr r3, r30
    bl fn_8003A538
    lfs f1, lbl_80377978(r0)
    fctiwz f0, f23
    lis r4, lbl_802756EC@ha
    extsb r9, r3
    fadds f2, f1, f28
    addi r3, r4, lbl_802756EC@l
    stfd f0, 0x190(r1)
    lfs f1, lbl_80377750(r0)
    addi r8, r3, 0x25c
    fctiwz f0, f2
    lwz r4, 0x194(r1)
    li r5, 0x2
    lfs f2, lbl_80377738(r0)
    li r6, 0x0
    stfd f0, 0x198(r1)
    li r7, 0x0
    lwz r3, 0x19c(r1)
    crset 6
    bl fn_80010164
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x399
    bl fn_8000E20C
    lfs f2, lbl_8037797C(r0)
    fctiwz f0, f23
    lfs f1, lbl_80377750(r0)
    mr r8, r3
    fadds f3, f2, f28
    lfs f2, lbl_80377738(r0)
    stfd f0, 0x180(r1)
    li r5, 0x8
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x184(r1)
    li r7, 0x0
    stfd f0, 0x188(r1)
    lwz r3, 0x18c(r1)
    crset 6
    bl fn_80010164
    mr r3, r30
    bl fn_8003A380
    fctiwz f2, f30
    lis r4, lbl_802756EC@ha
    fctiwz f0, f23
    extsb r9, r3
    addi r3, r4, lbl_802756EC@l
    lfs f1, lbl_80377750(r0)
    stfd f2, 0x178(r1)
    addi r8, r3, 0x25c
    lfs f2, lbl_80377738(r0)
    li r5, 0x2
    stfd f0, 0x170(r1)
    li r6, 0x0
    lwz r3, 0x17c(r1)
    li r7, 0x0
    lwz r4, 0x174(r1)
    crset 6
    bl fn_80010164
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x3a0
    bl fn_8000E20C
    lfs f0, lbl_80377980(r0)
    fctiwz f3, f29
    lfs f1, lbl_80377750(r0)
    mr r8, r3
    fadds f23, f0, f27
    lfs f2, lbl_80377738(r0)
    stfd f3, 0x168(r1)
    li r5, 0x8
    li r6, 0x0
    fctiwz f0, f23
    lwz r3, 0x16c(r1)
    li r7, 0x0
    stfd f0, 0x160(r1)
    lwz r4, 0x164(r1)
    crset 6
    bl fn_80010164
    lwz r3, 0x194(r30)
    cmplwi r3, 0x0
    beq L_80086270
    lwz r3, 0x188(r3)
    bl fn_800A8D2C
    lfs f1, lbl_80377750(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1dc(r1)
    lwz r3, 0x194(r30)
    stw r0, 0x1d8(r1)
    lfd f1, lbl_80377760(r0)
    lfd f0, 0x1d8(r1)
    lwz r3, 0x188(r3)
    fsubs f24, f0, f1
    bl fn_800A8D2C
    lfs f1, lbl_80377748(r0)
    fctiwz f0, f23
    lfs f4, lbl_80377844(r0)
    mr r8, r3
    fadds f3, f1, f28
    lfs f1, lbl_80377750(r0)
    stfd f0, 0x1c8(r1)
    lfs f2, lbl_80377738(r0)
    li r5, 0x2
    fnmsubs f0, f4, f24, f3
    lwz r4, 0x1cc(r1)
    li r6, 0x0
    li r7, 0x0
    fctiwz f0, f0
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1d4(r1)
    crset 6
    bl fn_80010164
    L_80086270:
    lis r3, lbl_802756EC@ha
    addi r3, r3, lbl_802756EC@l
    addi r3, r3, 0x3a8
    bl fn_8000E20C
    fctiwz f3, f29
    lfs f1, lbl_80377750(r0)
    fctiwz f0, f31
    lfs f2, lbl_80377738(r0)
    mr r8, r3
    li r5, 0x8
    stfd f3, 0x1d8(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    crset 6
    bl fn_80010164
    lfs f0, lbl_80377984(r0)
    fctiwz f30, f31
    lis r4, lbl_802FA7E8@ha
    lis r3, lbl_802756EC@ha
    fadds f23, f0, f28
    lfs f0, lbl_8037781C(r0)
    stfd f30, 0x1c8(r1)
    lfd f29, lbl_80377760(r0)
    mr r26, r31
    fadds f25, f0, f23
    lwz r24, 0x1cc(r1)
    addi r27, r4, lbl_802FA7E8@l
    addi r28, r3, lbl_802756EC@l
    li r23, 0x0
    li r25, 0x0
    lis r29, 0x4330
    L_800862F8:
    lha r6, 0x24(r26)
    cmpwi r6, -0x1
    beq L_800863CC
    xoris r0, r25, 0x8000
    stw r29, 0x1d8(r1)
    mr r3, r27
    mr r5, r24
    stw r0, 0x1dc(r1)
    lfd f0, 0x1d8(r1)
    fsubs f0, f0, f29
    fadds f0, f23, f0
    fctiwz f0, f0
    stfd f0, 0x1d0(r1)
    lwz r4, 0x1d4(r1)
    bl fn_8005ADE4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_8037774C(r0)
    bl fn_80009D34
    bl fn_8000A370
    xoris r0, r25, 0x8000
    stfd f30, 0x1b8(r1)
    lfs f1, lbl_80377750(r0)
    addi r8, r28, 0x22e
    stw r0, 0x1cc(r1)
    li r5, 0x3
    lwz r4, 0x1bc(r1)
    li r6, 0x0
    stw r29, 0x1c8(r1)
    li r7, 0x1
    lfs f2, lbl_80377738(r0)
    lfd f0, 0x1c8(r1)
    lha r9, 0x2e(r26)
    fsubs f0, f0, f29
    fadds f0, f25, f0
    fctiwz f0, f0
    stfd f0, 0x1c0(r1)
    lwz r3, 0x1c4(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80377750(r0)
    bl fn_80009D34
    bl fn_8000A370
    addi r23, r23, 0x1
    addi r25, r25, 0x1a
    cmpwi r23, 0x5
    addi r26, r26, 0x2
    blt L_800862F8
    L_800863CC:
    bl fn_8000A380
    lfs f1, lbl_8037775C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lfs f1, lbl_80377850(r0)
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8004BECC
    lfs f1, lbl_80377988(r0)
    addi r3, r1, 0x120
    lfs f0, 0x64(r31)
    li r4, 0x7a
    lfs f23, 0x28(r1)
    fmuls f1, f1, f0
    bl fn_8020AE58
    addi r4, r1, 0x24
    addi r3, r1, 0x120
    mr r5, r4
    bl fn_8020B51C
    lfs f1, lbl_80377850(r0)
    addi r3, r1, 0xf0
    lfs f24, 0x24(r1)
    fmr f2, f1
    fmr f3, f1
    bl fn_8020B118
    lfs f1, lbl_8037798C(r0)
    addi r3, r1, 0x90
    li r4, 0x78
    bl fn_8020AE58
    lfs f1, lbl_80377848(r0)
    addi r3, r1, 0x60
    lfs f0, 0x64(r31)
    li r4, 0x79
    lfs f2, lbl_80377988(r0)
    fadds f0, f1, f0
    fmuls f1, f2, f0
    bl fn_8020AE58
    lfs f1, lbl_80377990(r0)
    addi r3, r1, 0x30
    li r4, 0x78
    bl fn_8020AE58
    lfs f1, lbl_803778DC(r0)
    addi r3, r1, 0xc0
    lfs f0, lbl_803777C4(r0)
    fadds f1, f1, f28
    lfs f3, lbl_80377994(r0)
    fadds f0, f0, f27
    fadds f1, f1, f24
    fadds f2, f0, f23
    bl fn_8020B098
    addi r3, r1, 0x90
    addi r4, r1, 0xf0
    addi r5, r1, 0x120
    bl fn_8020AB7C
    addi r4, r1, 0x120
    addi r3, r1, 0x60
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x120
    addi r3, r1, 0x30
    mr r5, r4
    bl fn_8020AB7C
    addi r4, r1, 0x120
    addi r3, r1, 0xc0
    mr r5, r4
    bl fn_8020AB7C
    lwz r4, 0x60(r31)
    addi r3, r1, 0x120
    addi r4, r4, 0x10
    bl fn_8020AB48
    lwz r3, 0x60(r31)
    lbz r4, 0x8(r31)
    bl fn_8005F6D8
    lwz r3, 0x60(r31)
    li r4, 0xff
    bl fn_8005F6A8
    lwz r3, 0x60(r31)
    bl fn_8005FF88
    lwz r3, 0x60(r31)
    bl fn_80060904
    bl fn_8000A380
    lfs f1, lbl_80377738(r0)
    lfs f3, lbl_80377994(r0)
    fmr f2, f1
    lfs f4, lbl_80377750(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A29C
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0xb
    bl fn_800079D8
    lis r3, fn_800865BC@ha
    lwz r4, 0x60(r31)
    addi r3, r3, fn_800865BC@l
    bl fn_80007480
    bl fn_800079C4
    li r3, 0x32
    bl fn_8004DF40
    psq_l f31, 0x298(r1), 0, 0
    lfd f31, 0x290(r1)
    psq_l f30, 0x288(r1), 0, 0
    lfd f30, 0x280(r1)
    psq_l f29, 0x278(r1), 0, 0
    lfd f29, 0x270(r1)
    psq_l f28, 0x268(r1), 0, 0
    lfd f28, 0x260(r1)
    psq_l f27, 0x258(r1), 0, 0
    lfd f27, 0x250(r1)
    psq_l f26, 0x248(r1), 0, 0
    lfd f26, 0x240(r1)
    psq_l f25, 0x238(r1), 0, 0
    lfd f25, 0x230(r1)
    psq_l f24, 0x228(r1), 0, 0
    lfd f24, 0x220(r1)
    psq_l f23, 0x218(r1), 0, 0
    lfd f23, 0x210(r1)
    lmw r23, 0x1ec(r1)
    lwz r0, 0x2a4(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}
