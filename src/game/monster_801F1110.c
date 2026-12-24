
extern void Prim2DSetText(...);
extern void Prim2DCopyColor(void *);
extern void fn_80007698(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetProcInstanceByIndex(...);
extern unsigned char *FindNamedEntry(void *);
extern void fn_8000D864(...);
extern void *ResolveMessageText(void *);
extern void DrawText(...);
extern void GetScaledFontHeight(...);
extern void MeasureTextWidth(...);
extern void fn_8006F9F4(...);
extern int fn_800A8504(void *, unsigned char);
extern void fn_800D6374(void *, void *);
extern void fn_8015A2D8(...);
extern void *GetPaletteColor(int);
extern void fn_801F196C(void *);
extern void fn_8022C260(...);
extern void strcpy(...);

extern unsigned char lbl_8027F26C[];
extern unsigned char lbl_8027F710[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_802861E4[];
extern unsigned char lbl_802862E4[];
extern unsigned char lbl_802863BC[];
extern unsigned char lbl_80286610[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_802866E4[];
extern unsigned char lbl_8029A710[];
extern unsigned char lbl_8029A734[];
extern unsigned char lbl_8029A758[];
extern unsigned char lbl_8029A7F4[];
extern unsigned char lbl_8029A874[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80339270[];
extern unsigned char lbl_803392B8[];
extern void *lbl_803683D8;
extern float lbl_8036B7B8;
extern float lbl_8036B7C8;
extern double lbl_8036B7E0;
extern float lbl_8036B7E8;
extern float lbl_8036B7EC;
extern float lbl_8036B7F0;
extern float lbl_8036B7F4;
extern float lbl_8036B7F8;
extern float lbl_8036B7FC;
extern float lbl_8036B800;

asm void fn_801F1110(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8006F9F4
    li r30, 0x0
    b LF1174
    LF1140:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl GetProcInstanceByIndex
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lha r0, 0x32(r31)
    addi r30, r30, 0x1
    subf r0, r3, r0
    sth r0, 0x32(r31)
    LF1174:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt LF1140
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F11A4(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    mr r30, r3
    mr r31, r4
    bl Prim2DBeginStateSetup
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x4c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x48(r1)
    lfd f1, lbl_8036B7E0(r0)
    lfd f0, 0x48(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x50(r1)
    lfd f1, lbl_8036B7E0(r0)
    fmr f2, f31
    stw r3, 0x54(r1)
    fmr f3, f30
    lfs f4, lbl_8036B7C8(r0)
    lfd f0, 0x50(r1)
    fsubs f1, f0, f1
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r29, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r29
    li r3, 0x0
    li r4, 0x8
    li r7, 0xb3
    li r8, 0x10
    bl fn_8015A2D8
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x5c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x58(r1)
    lfd f2, lbl_8036B7E0(r0)
    lfd f0, 0x58(r1)
    lfs f1, lbl_8036B7E8(r0)
    fsubs f2, f0, f2
    lfs f0, lbl_8036B7EC(r0)
    lwz r12, 0x4c(r12)
    fsubs f1, f2, f1
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x13
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036B7E0(r0)
    stw r0, 0x64(r1)
    li r3, 0x1
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl Prim2DAddPrimitive
    fmr f1, f30
    lfs f3, lbl_8036B7E8(r0)
    fmr f2, f31
    lfs f4, lbl_8036B7F0(r0)
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B7F4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    fmr f1, f30
    lfs f3, lbl_8036B7F8(r0)
    fmr f2, f31
    lfs f4, lbl_8036B7B8(r0)
    bl Prim2DSetQuadRect
    li r3, 0x4d
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036B7F0(r0)
    fmr f1, f30
    lfs f2, lbl_8036B7C8(r0)
    fadds f0, f31, f0
    lfs f3, lbl_8036B7F8(r0)
    lfs f4, lbl_8036B7B8(r0)
    fadds f2, f2, f0
    bl Prim2DSetQuadRect
    li r3, 0x4d
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036B7C8(r0)
    fmr f1, f30
    lfs f3, lbl_8036B7B8(r0)
    fsubs f2, f31, f0
    lfs f4, lbl_8036B7FC(r0)
    bl Prim2DSetQuadRect
    li r3, 0x4d
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036B7E8(r0)
    fmr f2, f31
    lfs f1, lbl_8036B7C8(r0)
    fadds f0, f30, f0
    lfs f3, lbl_8036B7B8(r0)
    lfs f4, lbl_8036B7F0(r0)
    fadds f1, f1, f0
    bl Prim2DSetQuadRect
    li r3, 0x4d
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    lfs f1, lbl_8036B800(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x6c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x68(r1)
    lfd f1, lbl_8036B7E0(r0)
    lfd f0, 0x68(r1)
    lwz r12, 0x50(r12)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x74(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x70(r1)
    lfd f2, lbl_8036B7E0(r0)
    lfd f1, 0x70(r1)
    lfs f0, lbl_8036B7EC(r0)
    fsubs f1, f1, f2
    lwz r12, 0x8(r12)
    fsubs f1, f1, f30
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    fctiwz f0, f30
    mr r6, r3
    li r4, 0x18
    li r5, 0x1
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    crxor 6, 6, 6
    bl DrawText
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    lbz r0, 0x3a(r3)
    lis r3, lbl_8029A734@ha
    addi r3, r3, lbl_8029A734@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl ResolveMessageText
    mr r4, r3
    li r3, 0x0
    bl fn_8000D864
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x42d
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x8
    bl strcpy
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    extsh r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl MeasureTextWidth
    subf r5, r3, r31
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x80(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036B7E0(r0)
    stw r0, 0x84(r1)
    lwz r12, 0x4c(r12)
    lfd f0, 0x80(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x14
    fctiwz f0, f30
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_8036B7E0(r0)
    addi r6, r1, 0x8
    stw r3, 0x8c(r1)
    li r5, 0x7
    lfd f1, 0x88(r1)
    stfd f0, 0x90(r1)
    fsubs f0, f1, f2
    lwz r3, 0x94(r1)
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r4, 0x9c(r1)
    crxor 6, 6, 6
    bl DrawText
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r0, 0xd4(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

int fn_801F1644(void *a, void *b, unsigned char c) {
    if ((fn_800A8504(*(void **)((char *)lbl_803683D8 + 0x18c), c) & 0xff) == 0) {
        return 3;
    }
    *(unsigned char *)((char *)a + 4) = c;
    return 0;
}

void *fn_801F16A0(void *p) {
    return ResolveMessageText(*(void **)(lbl_8029A710 + (*(unsigned char *)((char *)p + 4) << 2)));
}

int fn_801F16D4(void *a, void *b, void *c) {
    lbl_802EF4C8[0x14] = *(unsigned char *)((char *)c + 0x3a);
    return 5;
}

asm void fn_801F16EC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0x30(r30)
    srawi r5, r3, 1
    lis r0, 0x4330
    lwz r3, 0x3c(r29)
    subf r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_8036B7E0(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    extsh r31, r3
    li r3, -0x1
    bl GetScaledFontHeight
    subf r0, r3, r31
    mr r3, r28
    lwz r12, 0x0(r28)
    srawi r5, r0, 1
    lha r0, 0x32(r30)
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    extsh r31, r0
    mtctr r12
    bctrl
    li r3, 0x6
    bl Prim2DAddPrimitive
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_8036B7E0(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B7C8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

void fn_801F1848(void *a, void *b) {
    int color;
    if (*(unsigned char *)((char *)b + 0x38) != 0) {
        color = *(int *)GetPaletteColor(7);
        Prim2DCopyColor(&color);
    }
}

void fn_801F1888(char *p) {
    if (*(void **)(p + 4) != 0) {
        fn_800D6374(p, *(void **)(p + 4));
        *(int *)p = 0;
        *(int *)(p + 4) = 0;
        *(void **)(p + 0xc) = p + 4;
    }
}

asm void fn_801F18D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80339270@ha
    lis r4, fn_801F196C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80339270@l
    li r5, 0x0
    addi r4, r4, fn_801F196C@l
    li r6, 0x8
    li r7, 0x9
    bl fn_8022C260
    lis r4, lbl_802845E8@ha
    lis r3, lbl_803392B8@ha
    addi r0, r4, lbl_802845E8@l
    lis r4, lbl_80286664@ha
    addi r7, r3, lbl_803392B8@l
    lis r3, lbl_802863BC@ha
    stw r0, 0x4(r7)
    addi r0, r4, lbl_80286664@l
    lis r5, lbl_802866E4@ha
    lis r4, lbl_802861E4@ha
    stw r0, 0x4(r7)
    addi r0, r3, lbl_802863BC@l
    lis r6, lbl_8029A758@ha
    lis r3, lbl_8029A7F4@ha
    stw r0, 0x4(r7)
    addi r0, r5, lbl_802866E4@l
    addi r5, r6, lbl_8029A758@l
    addi r4, r4, lbl_802861E4@l
    stw r0, 0x4(r7)
    addi r0, r3, lbl_8029A7F4@l
    stw r4, 0x4(r7)
    stw r5, 0x0(r7)
    stw r0, 0x4(r7)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void fn_801F196C(void *p) {
    *(unsigned char * volatile *)p = lbl_8028459C;
    *(unsigned char * volatile *)p = lbl_80286610;
    *(unsigned char * volatile *)p = lbl_802862E4;
    *(unsigned char * volatile *)p = lbl_8029A874;
}

unsigned char fn_801F19A0(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[0x18 + m];
}

unsigned char fn_801F1A2C(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[0x14 + m];
}

unsigned char fn_801F1AB8(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[0x10 + m];
}

unsigned char fn_801F1B44(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[0xc + m];
}

unsigned char fn_801F1BD0(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[0x8 + m];
}

unsigned char fn_801F1C5C(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[0x4 + m];
}

unsigned char fn_801F1CE8(void) {
    unsigned char *p;
    char m;

    p = FindNamedEntry(&lbl_8027F710[0x15]);
    switch (lbl_80330708[0xa6]) {
    case 3:
        m = 3;
        break;
    case 0:
        m = 0;
        break;
    case 1:
        m = 1;
        break;
    case 2:
        m = 2;
        break;
    default:
        m = 0;
        break;
    }
    return p[m];
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_fn_801F18D4 = (TInitFunc)fn_801F18D4;
