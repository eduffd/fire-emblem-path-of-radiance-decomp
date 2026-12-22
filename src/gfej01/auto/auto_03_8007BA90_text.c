extern void fn_8007BA90(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000F844(...);
extern void fn_8006E05C(...);
extern void fn_8018B218(...);
extern unsigned char lbl_80364EF4;
extern unsigned char lbl_80366E10;
extern unsigned char lbl_80366E24;
extern unsigned char lbl_80366E28;
extern unsigned char lbl_80366E38;
extern unsigned char lbl_80366E3C;
extern unsigned char lbl_80366E40;
extern unsigned char lbl_80366E48;

asm void fn_8007BA90(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stfd f28, 0x70(r1)
    psq_st f28, 0x78(r1), 0, 0
    stfd f27, 0x60(r1)
    psq_st f27, 0x68(r1), 0, 0
    stfd f26, 0x50(r1)
    psq_st f26, 0x58(r1), 0, 0
    stfd f25, 0x40(r1)
    psq_st f25, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    fmr f30, f1
    mr r29, r3
    fmr f31, f2
    mr r30, r4
    fmr f25, f3
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    fmr f1, f30
    lfs f4, lbl_80366E38(r0)
    fmr f2, f31
    fmr f3, f25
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
    fmuls f26, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1d
    lwz r31, lbl_80364EF4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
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
    fsubs f28, f0, f1
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f29, f0, f1
    bl fn_8000A228
    mr r3, r31
    li r4, 0x1d
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    bl fn_80007870
    fadds f25, f30, f25
    lfs f3, lbl_80366E10(r0)
    fmr f2, f31
    fmr f4, f3
    fmr f1, f25
    bl fn_80007838
    fmr f3, f28
    fmr f4, f29
    fadds f1, f25, f27
    fadds f2, f31, f26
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
    mr r6, r29
    lfs f0, lbl_80366E40(r0)
    clrlwi r3, r30, 24
    fadds f1, f1, f30
    lfs f3, lbl_80366E28(r0)
    fsubs f2, f31, f0
    lfs f4, lbl_80366E10(r0)
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    psq_l f28, 0x78(r1), 0, 0
    lfd f28, 0x70(r1)
    psq_l f27, 0x68(r1), 0, 0
    lfd f27, 0x60(r1)
    psq_l f26, 0x58(r1), 0, 0
    lfd f26, 0x50(r1)
    psq_l f25, 0x48(r1), 0, 0
    lfd f25, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r0, 0xb4(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}
