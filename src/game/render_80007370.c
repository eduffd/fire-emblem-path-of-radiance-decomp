
extern void MatrixMultiply(...);
extern void BuildAxisRotationMatrix(...);
extern void BuildTranslationMatrix(...);

extern int lbl_80367140;
extern float lbl_80368B98;
extern float lbl_80368B9C;

asm void fn_80007370(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    fmr f29, f1
    lwz r4, lbl_80367140(r0)
    fmr f30, f2
    addi r3, r1, 0x38
    lwz r4, 0xc(r4)
    fmr f31, f3
    fneg f1, f29
    lwz r31, 0x4(r4)
    fneg f2, f30
    lfs f3, lbl_80368B98(r0)
    bl BuildTranslationMatrix
    lfs f0, lbl_80368B9C(r0)
    addi r3, r1, 0x8
    li r4, 0x5a
    fmuls f1, f0, f31
    bl BuildAxisRotationMatrix
    addi r3, r1, 0x8
    addi r4, r1, 0x38
    mr r5, r3
    bl MatrixMultiply
    fmr f1, f29
    lfs f3, lbl_80368B98(r0)
    fmr f2, f30
    addi r3, r1, 0x38
    bl BuildTranslationMatrix
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl MatrixMultiply
    lfs f4, 0x14(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x10(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x10(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x14(r31)
    lfs f4, 0x34(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x30(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x30(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x34(r31)
    lfs f4, 0x44(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x40(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x40(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x44(r31)
    lfs f4, 0x24(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x20(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x20(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x24(r31)
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    lwz r0, 0xa4(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80007538(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x18(r3)
    lfs f2, 0x1c(r3)
    lfs f0, 0x48(r3)
    stfs f0, 0x18(r3)
    lfs f0, 0x4c(r3)
    stfs f0, 0x1c(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x48(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x4c(r3)
    lfs f0, 0x38(r3)
    stfs f0, 0x28(r3)
    lfs f0, 0x3c(r3)
    stfs f0, 0x2c(r3)
    stfs f1, 0x38(r3)
    stfs f2, 0x3c(r3)
    blr
}

asm void fn_80007588(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x18(r3)
    lfs f2, 0x1c(r3)
    lfs f0, 0x38(r3)
    stfs f0, 0x18(r3)
    lfs f0, 0x3c(r3)
    stfs f0, 0x1c(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x38(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x3c(r3)
    lfs f0, 0x48(r3)
    stfs f0, 0x28(r3)
    lfs f0, 0x4c(r3)
    stfs f0, 0x2c(r3)
    stfs f1, 0x48(r3)
    stfs f2, 0x4c(r3)
    blr
}

asm void Prim2DCompleteQuad(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f0, 0x20(r3)
    stfs f0, 0x30(r3)
    lfs f0, 0x14(r3)
    stfs f0, 0x34(r3)
    lfs f0, 0x10(r3)
    stfs f0, 0x40(r3)
    lfs f0, 0x24(r3)
    stfs f0, 0x44(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x38(r3)
    lfs f0, 0x1c(r3)
    stfs f0, 0x3c(r3)
    lfs f0, 0x18(r3)
    stfs f0, 0x48(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x4c(r3)
    blr
}

asm void fn_80007628(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x40(r3)
    stfs f2, 0x44(r3)
    stfs f3, 0x48(r3)
    stfs f4, 0x4c(r3)
    blr
}

asm void fn_80007648(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x30(r3)
    stfs f2, 0x34(r3)
    stfs f3, 0x38(r3)
    stfs f4, 0x3c(r3)
    blr
}

asm void Prim2DCopyColor(...) {
    nofralloc
    lwz r4, lbl_80367140(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0xc(r4)
    lbz r5, 0x1(r3)
    lwz r6, 0x4(r4)
    lbz r4, 0x2(r3)
    stb r0, 0xc(r6)
    lbz r0, 0x3(r3)
    stb r5, 0xd(r6)
    stb r4, 0xe(r6)
    stb r0, 0xf(r6)
    blr
}