extern void fn_8007D920(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079B0(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009D34(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_80010164(...);
extern void fn_80010CA0(...);
extern void fn_8006F9F0(...);
extern void fn_8018F780(...);
extern unsigned char lbl_803757BC;
extern unsigned char lbl_80377738;
extern unsigned char lbl_8037774C;
extern unsigned char lbl_80377750;
extern unsigned char lbl_80377754;
extern unsigned char lbl_80377758;
extern unsigned char lbl_8037775C;
extern unsigned char lbl_80377760;
extern unsigned char lbl_80377768;

asm void fn_8007D920(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stfd f28, 0x90(r1)
    psq_st f28, 0x98(r1), 0, 0
    stfd f27, 0x80(r1)
    psq_st f27, 0x88(r1), 0, 0
    stfd f26, 0x70(r1)
    psq_st f26, 0x78(r1), 0, 0
    stfd f25, 0x60(r1)
    psq_st f25, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    fmr f25, f3
    mr r30, r4
    fmr f30, f1
    lfs f1, lbl_80377750(r0)
    fmr f31, f2
    mr r29, r3
    fmr f29, f25
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_80377760(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_80377754(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fadds f0, f0, f1
    fcmpo cr0, f25, f0
    cror eq, lt, eq
    bne L_8007D9F8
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
    fadds f29, f0, f1
    L_8007D9F8:
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    fmr f1, f30
    lfs f4, lbl_80377758(r0)
    fmr f2, f31
    fmr f3, f29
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
    fmuls f25, f2, f1
    fsubs f0, f0, f3
    fmuls f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1d
    lwz r31, lbl_803757BC(r0)
    stw r0, 0x8(r1)
    mr r3, r31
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
    fsubs f27, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f28, f0, f1
    bl fn_8000A380
    mr r3, r31
    li r4, 0x1d
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80377738(r0)
    bl fn_800079B0
    fadds f29, f30, f29
    lfs f3, lbl_80377738(r0)
    fmr f2, f31
    fmr f4, f3
    fmr f1, f29
    bl fn_80007978
    fmr f3, f27
    fmr f4, f28
    fadds f1, f29, f26
    fadds f2, f31, f25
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
    clrlwi r5, r30, 24
    fadds f3, f1, f30
    lfs f1, lbl_80377750(r0)
    fsubs f0, f31, f0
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
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    psq_l f28, 0x98(r1), 0, 0
    lfd f28, 0x90(r1)
    psq_l f27, 0x88(r1), 0, 0
    lfd f27, 0x80(r1)
    psq_l f26, 0x78(r1), 0, 0
    lfd f26, 0x70(r1)
    psq_l f25, 0x68(r1), 0, 0
    lfd f25, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0xd4(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}
