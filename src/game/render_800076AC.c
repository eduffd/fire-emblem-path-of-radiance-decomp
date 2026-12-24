extern void *lbl_80367140;
extern float lbl_80368B94;
extern float lbl_80368B98;

void Prim2DSetColor(unsigned char arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(unsigned char *)((char *)q + 0xc) = arg0;
    *(unsigned char *)((char *)q + 0xd) = arg1;
    *(unsigned char *)((char *)q + 0xe) = arg2;
    *(unsigned char *)((char *)q + 0xf) = arg3;
}

void fn_800076CC(void) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    float a = *(float *)((char *)q + 0x1c);
    float b = *(float *)((char *)q + 0x2c);
    *(float *)((char *)q + 0x1c) = b;
    *(float *)((char *)q + 0x2c) = a;
}

void fn_800076EC(void) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    float a = *(float *)((char *)q + 0x18);
    float b = *(float *)((char *)q + 0x28);
    *(float *)((char *)q + 0x18) = b;
    *(float *)((char *)q + 0x28) = a;
}

asm void Prim2DSetQuadOffset(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f10, f1, f5
    fadds f9, f2, f6
    lfs f8, lbl_80368B98(r0)
    lwz r3, 0xc(r3)
    fadds f5, f3, f5
    lfs f7, lbl_80368B94(r0)
    lwz r3, 0x4(r3)
    fadds f0, f4, f6
    stfs f1, 0x10(r3)
    stfs f10, 0x20(r3)
    stfs f2, 0x14(r3)
    stfs f9, 0x24(r3)
    stfs f8, 0x1c(r3)
    stfs f8, 0x18(r3)
    stfs f7, 0x2c(r3)
    stfs f7, 0x28(r3)
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f3, 0x18(r3)
    stfs f4, 0x1c(r3)
    stfs f5, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

void fn_80007770(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x18) = arg0;
    *(float *)((char *)q + 0x1c) = arg1;
    *(float *)((char *)q + 0x28) = arg2;
    *(float *)((char *)q + 0x2c) = arg3;
}

void fn_80007790(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x10) = arg0;
    *(float *)((char *)q + 0x14) = arg1;
    *(float *)((char *)q + 0x20) = arg2;
    *(float *)((char *)q + 0x24) = arg3;
}

void fn_800077B0(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    float t0 = arg0 + arg2;
    float t1 = arg1 + arg3;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x18) = arg0;
    *(float *)((char *)q + 0x1c) = arg1;
    *(float *)((char *)q + 0x28) = t0;
    *(float *)((char *)q + 0x2c) = t1;
}

asm void Prim2DSetQuadRect(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f5, f1, f3
    fadds f4, f2, f4
    lfs f3, lbl_80368B98(r0)
    lwz r3, 0xc(r3)
    lfs f0, lbl_80368B94(r0)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f5, 0x20(r3)
    stfs f2, 0x14(r3)
    stfs f4, 0x24(r3)
    stfs f3, 0x1c(r3)
    stfs f3, 0x18(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x28(r3)
    blr
}

void Prim2DSetVertex1(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x20) = arg0;
    *(float *)((char *)q + 0x24) = arg1;
    *(float *)((char *)q + 0x28) = arg2;
    *(float *)((char *)q + 0x2c) = arg3;
}

void Prim2DSetVertex0(float arg0, float arg1, float arg2, float arg3) {
    void *g = lbl_80367140;
    void *p = *(void **)((char *)g + 0xc);
    void *q = *(void **)((char *)p + 4);
    *(float *)((char *)q + 0x10) = arg0;
    *(float *)((char *)q + 0x14) = arg1;
    *(float *)((char *)q + 0x18) = arg2;
    *(float *)((char *)q + 0x1c) = arg3;
}