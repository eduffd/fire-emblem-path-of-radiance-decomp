
extern void MatrixMultiply(...);
extern void BuildAxisRotationMatrix(...);
extern void BuildTranslationMatrix(...);

extern void *lbl_80367140;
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

void fn_80007538(void) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    float *f = (float *)q;
    float t1 = f[6];
    float t2 = f[7];
    f[6] = f[18];
    f[7] = f[19];
    f[18] = f[10];
    f[19] = f[11];
    f[10] = f[14];
    f[11] = f[15];
    f[14] = t1;
    f[15] = t2;
}

void fn_80007588(void) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    float *f = (float *)q;
    float t1 = f[6];
    float t2 = f[7];
    f[6] = f[14];
    f[7] = f[15];
    f[14] = f[10];
    f[15] = f[11];
    f[10] = f[18];
    f[11] = f[19];
    f[18] = t1;
    f[19] = t2;
}

void Prim2DCompleteQuad(void) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    float *f = (float *)q;
    f[12] = f[8];
    f[13] = f[5];
    f[16] = f[4];
    f[17] = f[9];
    f[14] = f[10];
    f[15] = f[7];
    f[18] = f[6];
    f[19] = f[11];
}

void fn_80007628(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x40) = arg0;
    *(float *)((char *)q + 0x44) = arg1;
    *(float *)((char *)q + 0x48) = arg2;
    *(float *)((char *)q + 0x4c) = arg3;
}

void fn_80007648(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x30) = arg0;
    *(float *)((char *)q + 0x34) = arg1;
    *(float *)((char *)q + 0x38) = arg2;
    *(float *)((char *)q + 0x3c) = arg3;
}

void Prim2DCopyColor(unsigned char *arg) {
    void *g = lbl_80367140;
    unsigned char b0 = *(volatile unsigned char *)(arg + 0);
    void *p = *(void **)((char *)g + 0xc);
    unsigned char b1 = *(volatile unsigned char *)(arg + 1);
    void *q = *(void * volatile *)((char *)p + 4);
    unsigned char b2 = *(volatile unsigned char *)(arg + 2);
    unsigned char b3;
    *(unsigned char *)((char *)q + 0xc) = b0;
    b3 = *(volatile unsigned char *)(arg + 3);
    *(unsigned char *)((char *)q + 0xd) = b1;
    *(unsigned char *)((char *)q + 0xe) = b2;
    *(unsigned char *)((char *)q + 0xf) = b3;
}
