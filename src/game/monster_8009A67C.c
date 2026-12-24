
extern void GetFrameCounter(void);
extern void Prim2DSetText(void);
extern void fn_800072B0(void);
extern void Prim2DCompleteQuad(void);
extern void Prim2DSetColor(void);
extern void Prim2DSetQuadOffset(void);
extern void fn_80007790(void);
extern void Prim2DSetQuadRect(void);
extern void Prim2DSetVertex1(void);
extern void Prim2DSetVertex0(void);
extern void Prim2DSetPosition(void);
extern void Prim2DIncrementPrimCount(void);
extern void Prim2DAddPrimitive(void);
extern void fn_80009B28(void);
extern void Prim2DSetAlphaScale(void);
extern void Prim2DSetStateTransform(void);
extern void Prim2DLoadTexture(void);
extern void Prim2DSetTextureObject(void);
extern void Prim2DEndStateSetup(void);
extern void Prim2DBeginStateSetup(void);
extern void ProcClearCallback(void);
extern void ResolveMessageText(void);
extern void DrawText(void);
extern void MeasureTextWidth(void);
extern void fn_80019DBC(void);
extern void fn_80019E04(void);
extern void fn_80055C8C(void);
extern void fn_80059208(void);
extern void fn_8005926C(void);
extern void LinearInterpolate(void);
extern void fn_8005A028(void);
extern void fn_8005B73C(void);
extern void fn_8006D8E8(void);
extern void fn_8006D948(void);
extern void fn_8009A934(...);
extern void fn_8009A970(...);
extern void fn_8009ADC0(...);
extern void fn_8009B028(...);
extern void fn_8009B55C(...);
extern void fn_8010F9BC(void);
extern void fn_8010FF24(void);
extern void fn_8014BB58(void);
extern void fn_8014C880(void);
extern void sprintf(void);
extern void strlen(void);

extern char lbl_8026D3F8[];
extern char lbl_8026D404[];
extern char lbl_8026D568[];
extern char lbl_802CA518[];
extern char lbl_80312100[];
extern char lbl_803121C8[];
extern char lbl_8032BB58[];
extern char lbl_8032FF08[];
extern char lbl_8032FFC8[];
extern char lbl_803301A8[];
extern char lbl_80330708[];
extern int lbl_80367110;
extern float lbl_803697E4;
extern float lbl_803697E8;
extern double lbl_803697F0;
extern float lbl_803697F8;
extern float lbl_803697FC;
extern float lbl_80369800;
extern float lbl_80369804;
extern float lbl_80369808;
extern float lbl_8036980C;
extern float lbl_80369810;
extern float lbl_80369814;
extern float lbl_80369818;
extern float lbl_8036981C;
extern float lbl_80369820;
extern float lbl_80369824;
extern float lbl_80369828;
extern float lbl_8036982C;
extern float lbl_80369830;
extern float lbl_80369834;
extern float lbl_80369838;
extern float lbl_8036983C;
extern float lbl_80369840;
extern float lbl_80369844;
extern double lbl_80369848;
extern float lbl_80369850;
extern float lbl_80369854;
extern float lbl_80369858;
extern float lbl_8036985C;
extern float lbl_80369860;
extern float lbl_80369864;
extern float lbl_80369868;
extern float lbl_8036986C;
extern float lbl_80369870;
extern float lbl_80369874;
extern float lbl_80369878;
extern float lbl_8036987C;
extern float lbl_80369880;
extern float lbl_80369884;
extern float lbl_80369888;
extern float lbl_8036988C;
extern int lbl_80369890;
extern int lbl_80369894;
extern int lbl_80369898;
extern int lbl_8036989C;
extern int lbl_803698A0;
extern int lbl_803698A4;
extern int lbl_803698A8;
extern int lbl_803698AC;
extern int lbl_803698B0;
extern int lbl_803698B4;
extern int lbl_803698B8;
extern int lbl_803698BC;
extern int lbl_803698C0;
extern int lbl_803698C4;
extern int lbl_803698C8;
extern int lbl_803698CC;
extern int lbl_803698D0;
extern int lbl_803698D4;
extern int lbl_803698D8;
extern int lbl_803698DC;
extern int lbl_803698E0;
extern int lbl_803698E4;
extern int lbl_803698E8;
extern int lbl_803698EC;
extern int lbl_803698F0;
extern int lbl_803698F4;
extern float lbl_803698F8;
extern float lbl_803698FC;
extern float lbl_80369900;
extern float lbl_80369904;
extern double lbl_80369908;
extern double lbl_80369910;
extern float lbl_80369918;
extern float lbl_8036991C;
extern float lbl_80369920;
extern float lbl_80369924;
extern float lbl_80369928;
extern float lbl_8036992C;
extern float lbl_80369930;
extern float lbl_80369934;
extern float lbl_80369938;
extern float lbl_8036993C;
extern float lbl_80369940;
extern float lbl_80369944;
extern float lbl_80369948;
extern float lbl_8036994C;
extern float lbl_80369950;
extern float lbl_80369954;
extern float lbl_80369958;
extern float lbl_8036995C;
extern float lbl_80369960;
extern float lbl_80369964;
extern float lbl_80369968;
extern float lbl_8036996C;
extern float lbl_80369970;
extern float lbl_80369974;
extern float lbl_80369978;
extern float lbl_8036997C;
extern float lbl_80369980;
extern float lbl_80369984;
extern float lbl_80369988;
extern float lbl_8036998C;
extern float lbl_80369990;
extern float lbl_80369994;
extern float lbl_80369998;
extern float lbl_8036999C;
extern float lbl_803699A0;
extern float lbl_803699A4;
extern float lbl_803699A8;
extern float lbl_803699AC;
extern float lbl_803699B0;
extern float lbl_803699B4;
extern float lbl_803699B8;
extern float lbl_803699BC;
extern float lbl_803699C0;
extern float lbl_803699C4;
extern float lbl_803699C8;
extern float lbl_803699CC;
extern float lbl_803699D0;
extern float lbl_803699D4;
extern float lbl_803699D8;
extern float lbl_803699DC;
extern float lbl_803699E0;
extern float lbl_803699E4;

asm void fn_8009A67C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r3, 0x3e(r3)
    cmplwi r3, 0x0
    beq L9a6a4
    subi r0, r3, 0x1
    stb r0, 0x3e(r31)
    L9a6a4:
    lbz r5, 0x3f(r31)
    lis r4, 0x4330
    lbz r3, 0x40(r31)
    lbz r0, 0x3e(r31)
    stw r5, 0xc(r1)
    lfd f4, lbl_803697F0(r0)
    stw r4, 0x8(r1)
    lfs f1, lbl_803697E4(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x28(r1)
    li r3, 0x2
    lfd f4, lbl_803697F0(r0)
    stfd f0, 0x20(r1)
    lfs f1, lbl_803697E8(r0)
    lwz r4, 0x24(r1)
    stw r0, 0x30(r1)
    lfs f2, lbl_803697E4(r0)
    stb r4, 0x3d(r31)
    lbz r4, 0x40(r31)
    lbz r0, 0x3e(r31)
    stw r4, 0x2c(r1)
    stw r0, 0x34(r1)
    lfd f3, 0x28(r1)
    lfd f0, 0x30(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    stfs f1, 0x30(r31)
    lbz r0, 0x3e(r31)
    cmplwi r0, 0x0
    bne L9a758
    mr r3, r31
    bl ProcClearCallback
    L9a758:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8009A76C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r3, 0x3e(r3)
    lbz r0, 0x40(r31)
    cmplw r3, r0
    bge L9a798
    addi r0, r3, 0x1
    stb r0, 0x3e(r31)
    L9a798:
    lbz r5, 0x3f(r31)
    lis r4, 0x4330
    lbz r3, 0x40(r31)
    lbz r0, 0x3e(r31)
    stw r5, 0xc(r1)
    lfd f4, lbl_803697F0(r0)
    stw r4, 0x8(r1)
    lfs f1, lbl_803697E4(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x28(r1)
    li r3, 0x2
    lfd f4, lbl_803697F0(r0)
    stfd f0, 0x20(r1)
    lfs f1, lbl_803697E8(r0)
    lwz r4, 0x24(r1)
    stw r0, 0x30(r1)
    lfs f2, lbl_803697E4(r0)
    stb r4, 0x3d(r31)
    lbz r4, 0x40(r31)
    lbz r0, 0x3e(r31)
    stw r4, 0x2c(r1)
    stw r0, 0x34(r1)
    lfd f3, 0x28(r1)
    lfd f0, 0x30(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    stfs f1, 0x30(r31)
    lbz r3, 0x3e(r31)
    lbz r0, 0x40(r31)
    cmplw r3, r0
    bne L9a850
    mr r3, r31
    bl ProcClearCallback
    L9a850:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8009A864(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x38(r3)
    cmplwi r3, 0x0
    beq L9a880
    bl fn_8006D8E8
    L9a880:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009A890(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026D404@ha
    lfs f0, lbl_803697E4(r0)
    stw r0, 0x14(r1)
    li r8, 0x0
    li r7, 0xc0
    li r0, 0xa
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, fn_8009A934@ha
    addi r6, r4, lbl_8026D404@l
    stfs f0, 0x30(r31)
    addi r4, r3, fn_8009A934@l
    mr r5, r31
    addi r3, r6, 0xd8
    stfs f0, 0x34(r31)
    stb r8, 0x3d(r31)
    stb r7, 0x3f(r31)
    stb r0, 0x40(r31)
    stb r8, 0x3e(r31)
    stb r8, 0x3c(r31)
    sth r8, 0x42(r31)
    stw r8, 0x4c(r31)
    sth r8, 0x44(r31)
    stw r8, 0x50(r31)
    sth r8, 0x46(r31)
    stw r8, 0x54(r31)
    sth r8, 0x48(r31)
    stw r8, 0x58(r31)
    stw r8, 0x38(r31)
    bl fn_80055C8C
    lis r3, fn_8009A970@ha
    mr r4, r31
    addi r3, r3, fn_8009A970@l
    bl fn_80059208
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009A934(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026D404@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026D404@l
    addi r3, r3, 0xd8
    bl fn_8006D948
    stw r3, 0x38(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009A970(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stmw r24, 0x10(r1)
    mr r30, r3
    lbz r5, 0x3d(r3)
    cmplwi r5, 0x0
    beq L9ad94
    lwz r4, 0x38(r30)
    cmplwi r4, 0x0
    beq L9ad94
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 1, 29
    cmplwi r0, 0x1
    beq L9ad94
    clrlslwi r0, r5, 24, 1
    cmpwi r0, 0xff
    mr r31, r0
    ble L9a9e0
    li r31, 0xff
    L9a9e0:
    lfs f2, lbl_803697F8(r0)
    mr r3, r30
    lfs f1, 0x30(r30)
    mr r5, r31
    lfs f0, 0x34(r30)
    fadds f1, f2, f1
    fadds f2, f2, f0
    bl fn_8009B028
    lfs f3, lbl_803697FC(r0)
    mr r4, r31
    lfs f1, 0x30(r30)
    lfs f2, lbl_80369800(r0)
    lfs f0, 0x34(r30)
    fadds f1, f3, f1
    lwz r3, 0x38(r30)
    fadds f2, f2, f0
    bl fn_8009ADC0
    lfs f1, lbl_80369804(r0)
    addi r0, r3, 0x7
    lfs f0, 0x34(r30)
    srawi r0, r0, 3
    lfs f31, 0x30(r30)
    addze r25, r0
    fadds f29, f1, f0
    lwz r26, 0x38(r30)
    bl Prim2DBeginStateSetup
    fmr f1, f31
    lfs f3, lbl_80369808(r0)
    fmr f2, f29
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r26
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    clrlwi r3, r31, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r27, 0x0
    lfd f30, lbl_80369848(r0)
    mr r24, r27
    subi r28, r25, 0x1
    lis r29, 0x4330
    b L9aad4
    L9aa90:
    li r3, 0x1
    bl Prim2DAddPrimitive
    xoris r0, r24, 0x8000
    lfs f2, lbl_803697E4(r0)
    stw r0, 0xc(r1)
    lfs f5, lbl_80369810(r0)
    fmr f3, f2
    stw r29, 0x8(r1)
    fmr f4, f2
    fmr f6, f5
    lfd f0, 0x8(r1)
    fsubs f1, f0, f30
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    addi r24, r24, 0x8
    addi r27, r27, 0x1
    L9aad4:
    cmpw r27, r28
    blt L9aa90
    bl Prim2DBeginStateSetup
    fmr f1, f31
    lfs f3, lbl_80369808(r0)
    fmr f2, f29
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r26
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    clrlwi r3, r31, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subi r3, r25, 0x1
    lis r0, 0x4330
    slwi r3, r3, 3
    lfs f3, lbl_803697E4(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80369848(r0)
    fmr f4, f3
    stw r3, 0xc(r1)
    lfs f2, lbl_80369814(r0)
    lfd f0, 0x8(r1)
    lfs f5, lbl_80369818(r0)
    fsubs f1, f0, f1
    lfs f6, lbl_8036981C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl fn_80009B28
    lis r3, lbl_80330708@ha
    addi r28, r3, lbl_80330708@l
    lha r0, 0x12(r28)
    cmpwi r0, 0x0
    beq L9ad90
    lfs f1, lbl_80369820(r0)
    lfs f0, 0x34(r30)
    lfs f29, 0x30(r30)
    fadds f31, f1, f0
    lwz r26, 0x38(r30)
    bl Prim2DBeginStateSetup
    fmr f1, f29
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r26
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    clrlwi r3, r31, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r25, 0x0
    lfd f30, lbl_80369848(r0)
    mr r24, r25
    lis r29, 0x4330
    L9abcc:
    li r3, 0x1
    bl Prim2DAddPrimitive
    xoris r0, r24, 0x8000
    lfs f2, lbl_803697E4(r0)
    stw r0, 0xc(r1)
    lfs f5, lbl_80369810(r0)
    fmr f3, f2
    stw r29, 0x8(r1)
    fmr f4, f2
    fmr f6, f5
    lfd f0, 0x8(r1)
    fsubs f1, f0, f30
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    addi r25, r25, 0x1
    addi r24, r24, 0x8
    cmpwi r25, 0xd
    blt L9abcc
    bl Prim2DBeginStateSetup
    fmr f1, f29
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r26
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    clrlwi r3, r31, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_803697E4(r0)
    lfs f1, lbl_80369824(r0)
    fmr f4, f3
    lfs f2, lbl_80369814(r0)
    lfs f5, lbl_80369818(r0)
    lfs f6, lbl_8036981C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl fn_80009B28
    lfs f3, lbl_80369828(r0)
    lfs f2, 0x34(r30)
    lfs f1, lbl_803697FC(r0)
    lfs f0, 0x30(r30)
    fadds f30, f3, f2
    lha r26, 0x12(r28)
    fadds f29, f1, f0
    lwz r25, 0x38(r30)
    bl Prim2DBeginStateSetup
    fmr f1, f29
    lfs f3, lbl_80369808(r0)
    fmr f2, f30
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r25
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    clrlwi r3, r31, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_803697E4(r0)
    lfs f2, lbl_8036982C(r0)
    lfs f3, lbl_8036980C(r0)
    lfs f4, lbl_80369830(r0)
    lfs f5, lbl_80369834(r0)
    lfs f6, lbl_80369838(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lis r3, 0x6666
    lfs f29, lbl_8036983C(r0)
    lfd f30, lbl_80369848(r0)
    addi r31, r3, 0x6667
    lfs f31, lbl_80369844(r0)
    lis r30, 0x4330
    b L9ad84
    L9ad18:
    li r3, 0x1
    bl Prim2DAddPrimitive
    mulhw r0, r31, r26
    lfs f2, lbl_803697E4(r0)
    stw r30, 0x8(r1)
    fmr f1, f29
    fmr f4, f2
    lfs f5, lbl_80369840(r0)
    srawi r0, r0, 2
    lfs f6, lbl_803697FC(r0)
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0xa
    subf r0, r0, r26
    mulli r0, r0, 0x13
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f30
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    mulhw r0, r31, r26
    fsubs f29, f29, f31
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r26, r0, r3
    L9ad84:
    cmpwi r26, 0x0
    bne L9ad18
    bl fn_80009B28
    L9ad90:
    bl fn_80009B28
    L9ad94:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lmw r24, 0x10(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8009ADC0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    li r0, 0x0
    lis r5, lbl_80330708@ha
    fmr f30, f1
    stb r0, 0x9(r1)
    mr r29, r4
    fmr f31, f2
    stb r0, 0x8(r1)
    addi r0, r5, lbl_80330708@l
    mr r31, r3
    mr r3, r0
    addi r5, r1, 0x9
    addi r6, r1, 0x8
    li r4, 0x0
    bl fn_8014C880
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r31
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    clrlwi r3, r29, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_803697E4(r0)
    lfs f2, lbl_80369850(r0)
    lfs f3, lbl_80369854(r0)
    lfs f4, lbl_80369830(r0)
    lfs f5, lbl_80369834(r0)
    lfs f6, lbl_80369844(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lis r4, lbl_8026D3F8@ha
    lbz r3, 0x9(r1)
    addi r5, r4, lbl_8026D3F8@l
    lbz r0, 0x8(r1)
    lwz r7, 0x0(r5)
    extsb r4, r3
    lwz r6, 0x4(r5)
    addi r3, r1, 0xc
    lbz r5, 0x8(r5)
    extsb. r0, r0
    stw r7, 0xc(r1)
    li r30, 0x30
    stw r6, 0x10(r1)
    stb r5, 0x14(r1)
    lbzx r29, r3, r4
    beq L9af64
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x6
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    lbz r10, 0x8(r1)
    li r3, 0x38
    li r4, 0xb
    li r5, 0x0
    extsb r10, r10
    li r6, 0x0
    li r7, 0x10
    li r8, 0x18
    li r9, 0xc
    bl fn_8005926C
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x7
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    li r3, 0x46
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_803697E4(r0)
    stw r3, 0x1c(r1)
    lfd f1, lbl_80369848(r0)
    fmr f4, f3
    stw r0, 0x18(r1)
    lfs f2, lbl_8036982C(r0)
    lfd f0, 0x18(r1)
    lfs f5, lbl_80369858(r0)
    fsubs f1, f0, f1
    lfs f6, lbl_803697FC(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r30, 0x82
    L9af64:
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lbz r3, 0x9(r1)
    lis r4, 0x4330
    subi r5, r30, 0x8
    xoris r0, r29, 0x8000
    extsb r3, r3
    stw r4, 0x18(r1)
    mulli r3, r3, 0x19
    xoris r5, r5, 0x8000
    stw r5, 0x1c(r1)
    lfd f5, lbl_80369848(r0)
    xoris r3, r3, 0x8000
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f1, f0, f5
    lfs f2, lbl_8036985C(r0)
    stw r4, 0x20(r1)
    lfs f3, lbl_803697E4(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f4, f0, f5
    lfs f6, lbl_80369860(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f5, f0, f5
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    add r30, r30, r29
    bl fn_80009B28
    mr r3, r30
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r0, 0x64(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8009B028(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r25, 0x24(r1)
    fmr f30, f1
    mr r28, r3
    fmr f31, f2
    mr r29, r4
    mr r25, r5
    li r30, 0x0
    bl Prim2DBeginStateSetup
    clrlwi r3, r25, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lis r4, lbl_80330708@ha
    lis r3, lbl_802CA518@ha
    addi r4, r4, lbl_80330708@l
    lfs f1, 0x524(r4)
    addi r0, r3, lbl_802CA518@l
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r3, 0x14(r1)
    extsb r27, r4
    extsb r26, r3
    add r3, r0, r27
    slwi r0, r26, 6
    add r3, r3, r0
    lbz r25, 0x100d(r3)
    cmpwi r25, 0x0
    blt L9b414
    mr r3, r25
    bl fn_80019DBC
    cmpwi r25, 0x21
    mr r31, r3
    beq L9b104
    bge L9b0f0
    cmpwi r25, 0x1c
    beq L9b104
    bge L9b340
    cmpwi r25, 0x9
    beq L9b104
    b L9b340
    L9b0f0:
    cmpwi r25, 0x2d
    bge L9b340
    cmpwi r25, 0x2b
    bge L9b1a8
    b L9b340
    L9b104:
    mr r3, r31
    bl fn_8005B73C
    lis r4, lbl_8032BB58@ha
    mr r30, r3
    addi r0, r4, lbl_8032BB58@l
    mr r5, r26
    mr r4, r27
    li r6, 0x4
    mr r3, r0
    bl fn_8010FF24
    mr. r28, r3
    beq L9b340
    lbz r0, 0x4(r28)
    cmplwi r0, 0x0
    beq L9b340
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    li r4, 0x2
    bl fn_8009B55C
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r29
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    lbz r10, 0x4(r28)
    li r3, 0x68
    li r4, 0x1b
    li r5, 0x0
    li r6, 0x0
    li r7, 0xb
    li r8, 0x1a
    li r9, 0x9
    bl fn_8005926C
    b L9b414
    L9b1a8:
    lis r3, lbl_8032BB58@ha
    mr r4, r27
    addi r3, r3, lbl_8032BB58@l
    mr r5, r26
    li r6, 0x7
    bl fn_8010F9BC
    fmr f1, f30
    mr r31, r3
    fmr f2, f31
    mr r3, r29
    li r4, 0x1
    bl fn_8009B55C
    cmplwi r31, 0x0
    beq L9b330
    lbz r25, 0x5(r31)
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r29
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    mr r10, r25
    li r3, 0x48
    li r4, 0x1b
    li r5, 0x0
    li r6, 0x0
    li r7, 0xb
    li r8, 0x1a
    li r9, 0x9
    bl fn_8005926C
    lhz r0, 0x42(r28)
    cmplwi r0, 0x0
    bne L9b2f0
    lis r3, lbl_8026D404@ha
    addi r3, r3, lbl_8026D404@l
    addi r3, r3, 0xee
    bl fn_80019E04
    lhz r0, 0xe(r3)
    lis r3, lbl_8026D404@ha
    addi r3, r3, lbl_8026D404@l
    sth r0, 0x42(r28)
    addi r3, r3, 0xfb
    bl fn_80019E04
    lhz r0, 0xe(r3)
    lis r3, lbl_8026D404@ha
    addi r3, r3, lbl_8026D404@l
    sth r0, 0x44(r28)
    addi r3, r3, 0x108
    bl fn_80019E04
    lhz r0, 0xe(r3)
    lis r3, lbl_8026D404@ha
    addi r3, r3, lbl_8026D404@l
    sth r0, 0x46(r28)
    addi r3, r3, 0x117
    bl fn_80019E04
    lhz r0, 0xe(r3)
    lis r3, lbl_8026D404@ha
    addi r3, r3, lbl_8026D404@l
    sth r0, 0x48(r28)
    addi r3, r3, 0x122
    bl ResolveMessageText
    lis r4, lbl_8026D404@ha
    stw r3, 0x4c(r28)
    addi r3, r4, lbl_8026D404@l
    addi r3, r3, 0x12e
    bl ResolveMessageText
    lis r4, lbl_8026D404@ha
    stw r3, 0x50(r28)
    addi r3, r4, lbl_8026D404@l
    addi r3, r3, 0x13a
    bl ResolveMessageText
    lis r4, lbl_8026D404@ha
    stw r3, 0x54(r28)
    addi r3, r4, lbl_8026D404@l
    addi r3, r3, 0x146
    bl ResolveMessageText
    stw r3, 0x58(r28)
    L9b2f0:
    li r0, 0x4
    mr r4, r28
    li r5, 0x0
    mtctr r0
    L9b300:
    lhz r3, 0x42(r4)
    lbz r0, 0x4(r31)
    cmpw r3, r0
    bne L9b320
    slwi r0, r5, 2
    add r3, r28, r0
    lwz r30, 0x4c(r3)
    b L9b414
    L9b320:
    addi r4, r4, 0x2
    addi r5, r5, 0x1
    bdnz L9b300
    b L9b414
    L9b330:
    lis r3, lbl_8026D404@ha
    addi r3, r3, lbl_8026D404@l
    addi r30, r3, 0x150
    b L9b414
    L9b340:
    lwz r5, 0x8(r31)
    fmr f1, f30
    fmr f2, f31
    mr r3, r29
    lbz r25, 0x0(r5)
    li r4, 0x0
    lbz r26, 0x1(r5)
    lbz r27, 0x2(r5)
    extsb r25, r25
    extsb r26, r26
    extsb r27, r27
    bl fn_8009B55C
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r29
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    mr r10, r25
    li r3, 0x28
    li r4, 0x1a
    li r5, 0x0
    li r6, 0x0
    li r7, 0xb
    li r8, 0x1a
    li r9, 0x9
    bl fn_8005926C
    mr r10, r26
    li r3, 0x50
    li r4, 0x1a
    li r5, 0x0
    li r6, 0x0
    li r7, 0xb
    li r8, 0x1a
    li r9, 0x9
    bl fn_8005926C
    mr r10, r27
    li r3, 0x80
    li r4, 0x1a
    li r5, 0x0
    li r6, 0x0
    li r7, 0xb
    li r8, 0x1a
    li r9, 0x9
    bl fn_8005926C
    mr r3, r31
    bl fn_8005B73C
    mr r30, r3
    L9b414:
    cmplwi r30, 0x0
    beq L9b47c
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036980C(r0)
    mr r3, r30
    li r4, -0x1
    bl MeasureTextWidth
    subfic r3, r3, 0x90
    mr r6, r30
    srwi r0, r3, 31
    li r4, -0x1
    add r0, r0, r3
    li r5, 0x1
    srawi r0, r0, 1
    extsh r3, r0
    crxor 6, 6, 6
    bl DrawText
    L9b47c:
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r29
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_803697E4(r0)
    lfs f5, lbl_80369864(r0)
    fmr f2, f1
    lfs f6, lbl_80369868(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x2
    bl Prim2DAddPrimitive
    lfs f3, lbl_803697E4(r0)
    lfs f1, lbl_8036986C(r0)
    fmr f4, f3
    lfs f2, lbl_80369870(r0)
    bl Prim2DSetVertex0
    lfs f3, lbl_803697E4(r0)
    lfs f1, lbl_80369874(r0)
    fmr f4, f3
    lfs f2, lbl_80369878(r0)
    bl Prim2DSetVertex1
    li r3, 0x0
    li r4, 0x0
    li r5, 0x2c
    li r6, 0x66
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl fn_80009B28
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r25, 0x24(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8009B55C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stfd f30, 0x10(r1)
    psq_st f30, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    fmr f30, f1
    cmpwi r4, 0x1
    fmr f31, f2
    mr r31, r3
    beq L9b660
    bge L9b5a0
    cmpwi r4, 0x0
    bge L9b5ac
    b L9b714
    L9b5a0:
    cmpwi r4, 0x3
    bge L9b714
    b L9b6bc
    L9b5ac:
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r31
    li r4, 0x8
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_803697E4(r0)
    lfs f1, lbl_8036987C(r0)
    fmr f4, f3
    lfs f2, lbl_803697FC(r0)
    lfs f5, lbl_80369860(r0)
    lfs f6, lbl_8036981C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369880(r0)
    lfs f2, lbl_803697FC(r0)
    lfs f3, lbl_80369830(r0)
    lfs f4, lbl_803697E4(r0)
    lfs f5, lbl_80369884(r0)
    lfs f6, lbl_8036981C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f2, lbl_803697FC(r0)
    lfs f1, lbl_80369888(r0)
    fmr f5, f2
    lfs f3, lbl_80369868(r0)
    lfs f4, lbl_803697E4(r0)
    lfs f6, lbl_8036981C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    b L9b714
    L9b660:
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r31
    li r4, 0x9
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_803697F8(r0)
    lfs f3, lbl_803697E4(r0)
    fmr f5, f1
    lfs f2, lbl_803697FC(r0)
    fmr f4, f3
    lfs f6, lbl_8036981C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    b L9b714
    L9b6bc:
    bl Prim2DBeginStateSetup
    fmr f1, f30
    lfs f3, lbl_80369808(r0)
    fmr f2, f31
    lfs f4, lbl_8036980C(r0)
    bl Prim2DSetStateTransform
    mr r3, r31
    li r4, 0xa
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f2, lbl_803697FC(r0)
    lfs f3, lbl_803697E4(r0)
    fmr f6, f2
    lfs f1, lbl_80369844(r0)
    fmr f4, f3
    lfs f5, lbl_8036988C(r0)
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    L9b714:
    psq_l f31, 0x28(r1), 0, 0
    lfd f31, 0x20(r1)
    psq_l f30, 0x18(r1), 0, 0
    lfd f30, 0x10(r1)
    lwz r0, 0x34(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8009B738(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    stw r30, 0x48(r1)
    mr r30, r3
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x28(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r5, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r3, r3, r4
    lwz r4, 0xb8(r5)
    lis r5, lbl_8026D568@ha
    stw r0, 0x38(r1)
    slwi r4, r4, 3
    lfd f2, lbl_80369910(r0)
    srwi r0, r3, 15
    addi r5, r5, lbl_8026D568@l
    divwu r0, r4, r0
    lfs f0, lbl_80369904(r0)
    addi r3, r1, 0x18
    addi r4, r5, 0x8
    stw r0, 0x3c(r1)
    lfd f1, 0x38(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    creqv 6, 6, 6
    bl sprintf
    lwz r0, lbl_803698E8(r0)
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    li r3, 0x0
    stw r0, 0x14(r1)
    li r4, 0x0
    bl fn_8014BB58
    lis r3, lbl_80312100@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_80312100@l
    addi r3, r1, 0x18
    addi r6, r5, lbl_8026D568@l
    lha r5, 0xbc(r4)
    addi r4, r6, 0x13
    crxor 6, 6, 6
    bl sprintf
    lwz r0, lbl_803698EC(r0)
    addi r5, r1, 0x10
    addi r6, r1, 0x18
    li r3, 0x0
    stw r0, 0x10(r1)
    li r4, 0x8
    bl fn_8014BB58
    lis r3, lbl_80312100@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_80312100@l
    addi r3, r1, 0x18
    addi r6, r5, lbl_8026D568@l
    lha r5, 0xbe(r4)
    addi r4, r6, 0x1d
    crxor 6, 6, 6
    bl sprintf
    lwz r0, lbl_803698F0(r0)
    addi r5, r1, 0xc
    addi r6, r1, 0x18
    li r3, 0x0
    stw r0, 0xc(r1)
    li r4, 0x10
    bl fn_8014BB58
    lis r3, lbl_80312100@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_80312100@l
    addi r3, r1, 0x18
    addi r6, r5, lbl_8026D568@l
    lwz r5, 0xc0(r4)
    addi r4, r6, 0x28
    crxor 6, 6, 6
    bl sprintf
    lwz r0, lbl_803698F4(r0)
    addi r5, r1, 0x8
    addi r6, r1, 0x18
    li r3, 0x0
    stw r0, 0x8(r1)
    li r4, 0x18
    bl fn_8014BB58
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8009B900(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stfd f31, 0x130(r1)
    psq_st f31, 0x138(r1), 0, 0
    stfd f30, 0x120(r1)
    psq_st f30, 0x128(r1), 0, 0
    stfd f29, 0x110(r1)
    psq_st f29, 0x118(r1), 0, 0
    stfd f28, 0x100(r1)
    psq_st f28, 0x108(r1), 0, 0
    stfd f27, 0xf0(r1)
    psq_st f27, 0xf8(r1), 0, 0
    stfd f26, 0xe0(r1)
    psq_st f26, 0xe8(r1), 0, 0
    stmw r14, 0x98(r1)
    mr r18, r3
    mr r14, r4
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r18, 0x8000
    xoris r0, r14, 0x8000
    stw r4, 0x74(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x70(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lwz r0, lbl_803698B8(r0)
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r5, r1, 0x34
    stw r0, 0x34(r1)
    addi r6, r3, 0x2f
    li r3, 0x13a
    li r4, 0x20
    bl fn_8014BB58
    lwz r0, lbl_803698BC(r0)
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r5, r1, 0x30
    stw r0, 0x30(r1)
    addi r6, r3, 0x32
    li r3, 0x13a
    li r4, 0x38
    bl fn_8014BB58
    lwz r0, lbl_803698C0(r0)
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r5, r1, 0x2c
    stw r0, 0x2c(r1)
    addi r6, r3, 0x37
    li r3, 0x13a
    li r4, 0x78
    bl fn_8014BB58
    lwz r0, lbl_803698C4(r0)
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r5, r1, 0x28
    stw r0, 0x28(r1)
    addi r6, r3, 0x3b
    li r3, 0x10a
    li r4, 0x20
    bl fn_8014BB58
    lwz r0, lbl_803698C8(r0)
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r5, r1, 0x24
    stw r0, 0x24(r1)
    addi r6, r3, 0x3f
    li r3, 0x10a
    li r4, 0x90
    bl fn_8014BB58
    lwz r0, lbl_803698CC(r0)
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r5, r1, 0x20
    stw r0, 0x20(r1)
    addi r6, r3, 0x43
    li r3, 0x10a
    li r4, 0x40
    bl fn_8014BB58
    li r3, 0x0
    addi r0, r1, 0x44
    stb r3, 0x38(r1)
    addi r14, r1, 0x38
    addi r20, r1, 0x3c
    stw r0, 0x90(r1)
    stb r3, 0x39(r1)
    stb r3, 0x3a(r1)
    stb r3, 0x3c(r1)
    stb r3, 0x3d(r1)
    stb r3, 0x3e(r1)
    stb r3, 0x3f(r1)
    stb r3, 0x40(r1)
    stb r3, 0x41(r1)
    stb r3, 0x42(r1)
    stb r3, 0x43(r1)
    stb r3, 0x44(r1)
    stb r3, 0x45(r1)
    stb r3, 0x46(r1)
    stb r3, 0x47(r1)
    stb r3, 0x48(r1)
    stb r3, 0x49(r1)
    stb r3, 0x4a(r1)
    stb r3, 0x4b(r1)
    stb r3, 0x4c(r1)
    stb r3, 0x4d(r1)
    stb r3, 0x4e(r1)
    stb r3, 0x4f(r1)
    stb r3, 0x50(r1)
    stb r3, 0x51(r1)
    stb r3, 0x52(r1)
    stb r3, 0x53(r1)
    stb r3, 0x54(r1)
    stb r3, 0x55(r1)
    stb r3, 0x56(r1)
    stb r3, 0x57(r1)
    stb r3, 0x58(r1)
    stb r3, 0x59(r1)
    stb r3, 0x5a(r1)
    stb r3, 0x5b(r1)
    stb r3, 0x5c(r1)
    stb r3, 0x5d(r1)
    stb r3, 0x5e(r1)
    stb r3, 0x5f(r1)
    stb r3, 0x60(r1)
    stb r3, 0x61(r1)
    stb r3, 0x62(r1)
    stb r3, 0x63(r1)
    stb r3, 0x64(r1)
    stb r3, 0x65(r1)
    stb r3, 0x66(r1)
    stb r3, 0x67(r1)
    stb r3, 0x68(r1)
    stb r3, 0x69(r1)
    stb r3, 0x6a(r1)
    stb r3, 0x6b(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8032FF08@ha
    li r18, 0x0
    addi r0, r3, lbl_8032FF08@l
    stw r0, 0x94(r1)
    L9bb68:
    clrlwi r0, r18, 24
    li r19, 0x0
    mulli r3, r0, 0x30
    lwz r0, 0x94(r1)
    add r22, r0, r3
    lbz r0, 0xc(r22)
    clrlwi. r0, r0, 31
    beq L9bba8
    mr r3, r22
    lwz r12, 0x8(r22)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L9bba8
    li r19, 0x1
    L9bba8:
    clrlwi. r0, r19, 24
    beq L9be88
    lwz r3, 0x0(r22)
    lbz r29, 0x4(r22)
    lbz r0, 0x5(r3)
    clrlwi r30, r0, 30
    cmpwi r30, 0x1
    beq L9bbe8
    bge L9bbd8
    cmpwi r30, 0x0
    bge L9bbf0
    b L9bbf4
    L9bbd8:
    cmpwi r30, 0x3
    bge L9bbf4
    li r17, 0x0
    b L9bbf4
    L9bbe8:
    li r17, 0x3
    b L9bbf4
    L9bbf0:
    li r17, 0xb
    L9bbf4:
    clrlwi r0, r29, 24
    slwi r19, r18, 3
    add r17, r17, r0
    slwi r17, r17, 3
    addi r25, r19, 0x23
    addi r17, r17, 0x20
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    bl GetFrameCounter
    clrlwi r3, r3, 29
    addi r0, r17, 0x3
    subfic r26, r3, 0x7
    li r28, 0x0
    subf r0, r25, r0
    lfd f31, lbl_80369908(r0)
    srawi r0, r0, 3
    lfs f30, lbl_80369900(r0)
    mr r24, r28
    mr r23, r28
    addze r21, r0
    lis r31, 0x4330
    L9bc54:
    addi r6, r28, 0x1
    addi r5, r24, 0x103
    mullw r3, r6, r21
    add r0, r26, r28
    xoris r7, r5, 0x8000
    stw r31, 0x78(r1)
    add r4, r25, r23
    stw r7, 0x7c(r1)
    xoris r5, r4, 0x8000
    add r3, r25, r3
    xoris r4, r3, 0x8000
    lfd f0, 0x78(r1)
    mulli r6, r6, 0x6
    stw r31, 0x70(r1)
    fsubs f26, f0, f31
    clrlslwi r27, r0, 29, 5
    stw r5, 0x84(r1)
    addi r3, r6, 0x103
    xoris r3, r3, 0x8000
    stw r31, 0x80(r1)
    stw r3, 0x74(r1)
    li r3, 0x4
    lfd f0, 0x70(r1)
    stw r4, 0x8c(r1)
    fsubs f28, f0, f31
    lfd f0, 0x80(r1)
    stw r31, 0x88(r1)
    fsubs f27, f0, f31
    lfd f0, 0x88(r1)
    fsubs f29, f0, f31
    bl Prim2DAddPrimitive
    fmr f1, f26
    fmr f2, f27
    fmr f3, f28
    fmr f4, f29
    bl fn_80007790
    mr r4, r27
    li r3, 0xff
    mr r5, r4
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    fmr f1, f26
    fmr f3, f28
    fadds f2, f30, f27
    fadds f4, f30, f29
    bl fn_80007790
    mr r4, r27
    li r3, 0xff
    mr r5, r4
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r28, r28, 0x1
    add r23, r23, r21
    cmpwi r28, 0x8
    addi r24, r24, 0x6
    blt L9bc54
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r19, 0x21
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036991C(r0)
    stw r3, 0x8c(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x88(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r21, r19, 0x20
    lis r0, 0x4330
    xoris r3, r21, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r3, 0x0(r22)
    lwz r19, 0x0(r3)
    mr r3, r19
    bl strlen
    lwz r5, lbl_803698D0(r0)
    slwi r0, r3, 3
    mr r4, r21
    mr r6, r19
    stw r5, 0x1c(r1)
    subfic r3, r0, 0x100
    addi r5, r1, 0x1c
    bl fn_8014BB58
    cmpwi r30, 0x1
    beq L9be74
    bge L9be40
    cmpwi r30, 0x0
    bge L9be4c
    b L9c038
    L9be40:
    cmpwi r30, 0x3
    bge L9c038
    b L9be60
    L9be4c:
    clrlwi r0, r29, 24
    addi r3, r1, 0x44
    li r4, 0x1
    stbx r4, r3, r0
    b L9c038
    L9be60:
    clrlwi r0, r29, 24
    addi r3, r1, 0x38
    li r4, 0x1
    stbx r4, r3, r0
    b L9c038
    L9be74:
    clrlwi r0, r29, 24
    addi r3, r1, 0x3c
    li r4, 0x1
    stbx r4, r3, r0
    b L9c038
    L9be88:
    lbz r0, 0xc(r22)
    clrlwi. r0, r0, 31
    beq L9bf80
    lwz r3, 0x0(r22)
    lwz r19, 0x0(r3)
    mr r3, r19
    bl strlen
    lwz r4, lbl_803698D4(r0)
    slwi r21, r18, 3
    slwi r0, r3, 3
    mr r6, r19
    addi r19, r21, 0x20
    stw r4, 0x18(r1)
    mr r4, r19
    subfic r3, r0, 0x100
    addi r5, r1, 0x18
    bl fn_8014BB58
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r21, 0x21
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036991C(r0)
    stw r3, 0x8c(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x88(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    xoris r3, r19, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfs f3, lbl_80369924(r0)
    stw r0, 0x80(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    lfd f0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    b L9c038
    L9bf80:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r19, r18, 3
    lis r0, 0x4330
    addi r3, r19, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xc0
    li r4, 0xa0
    li r5, 0x40
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r19, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L9c038:
    addi r18, r18, 0x1
    cmpwi r18, 0x4
    blt L9bb68
    lis r3, lbl_803301A8@ha
    li r30, 0x0
    addi r31, r3, lbl_803301A8@l
    L9c050:
    clrlwi r0, r30, 24
    addi r17, r30, 0xe
    mulli r0, r0, 0x30
    li r18, 0x0
    add r27, r31, r0
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L9c090
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L9c090
    li r18, 0x1
    L9c090:
    clrlwi. r0, r18, 24
    beq L9c370
    lwz r3, 0x0(r27)
    lbz r19, 0x4(r27)
    lbz r0, 0x5(r3)
    clrlwi r18, r0, 30
    cmpwi r18, 0x1
    beq L9c0d0
    bge L9c0c0
    cmpwi r18, 0x0
    bge L9c0d8
    b L9c0dc
    L9c0c0:
    cmpwi r18, 0x3
    bge L9c0dc
    li r16, 0x0
    b L9c0dc
    L9c0d0:
    li r16, 0x3
    b L9c0dc
    L9c0d8:
    li r16, 0xb
    L9c0dc:
    clrlwi r0, r19, 24
    slwi r29, r17, 3
    add r16, r16, r0
    slwi r16, r16, 3
    addi r24, r29, 0x23
    addi r16, r16, 0x20
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    bl GetFrameCounter
    clrlwi r3, r3, 29
    addi r0, r16, 0x3
    subfic r23, r3, 0x7
    li r21, 0x0
    subf r0, r24, r0
    lfd f31, lbl_80369908(r0)
    srawi r0, r0, 3
    lfs f30, lbl_80369900(r0)
    mr r25, r21
    mr r26, r21
    addze r28, r0
    lis r17, 0x4330
    L9c13c:
    addi r6, r21, 0x1
    addi r5, r25, 0x103
    mullw r3, r6, r28
    add r0, r23, r21
    xoris r7, r5, 0x8000
    stw r17, 0x88(r1)
    add r4, r24, r26
    stw r7, 0x8c(r1)
    xoris r5, r4, 0x8000
    add r3, r24, r3
    xoris r4, r3, 0x8000
    lfd f0, 0x88(r1)
    mulli r6, r6, 0x6
    stw r17, 0x80(r1)
    fsubs f29, f0, f31
    clrlslwi r22, r0, 29, 5
    stw r5, 0x7c(r1)
    addi r3, r6, 0x103
    xoris r3, r3, 0x8000
    stw r17, 0x78(r1)
    stw r3, 0x84(r1)
    li r3, 0x4
    lfd f0, 0x80(r1)
    stw r4, 0x74(r1)
    fsubs f27, f0, f31
    lfd f0, 0x78(r1)
    stw r17, 0x70(r1)
    fsubs f28, f0, f31
    lfd f0, 0x70(r1)
    fsubs f26, f0, f31
    bl Prim2DAddPrimitive
    fmr f1, f29
    fmr f2, f28
    fmr f3, f27
    fmr f4, f26
    bl fn_80007790
    mr r4, r22
    li r3, 0xff
    mr r5, r4
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    fmr f1, f29
    fmr f3, f27
    fadds f2, f30, f28
    fadds f4, f30, f26
    bl fn_80007790
    mr r4, r22
    li r3, 0xff
    mr r5, r4
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r21, r21, 0x1
    add r26, r26, r28
    cmpwi r21, 0x8
    addi r25, r25, 0x6
    blt L9c13c
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r29, 0x21
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036991C(r0)
    stw r3, 0x8c(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x88(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r21, r29, 0x20
    lis r0, 0x4330
    xoris r3, r21, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r3, 0x0(r27)
    lwz r17, 0x0(r3)
    mr r3, r17
    bl strlen
    lwz r5, lbl_803698D8(r0)
    slwi r0, r3, 3
    mr r4, r21
    mr r6, r17
    stw r5, 0x14(r1)
    subfic r3, r0, 0x100
    addi r5, r1, 0x14
    bl fn_8014BB58
    cmpwi r18, 0x1
    beq L9c35c
    bge L9c328
    cmpwi r18, 0x0
    bge L9c334
    b L9c520
    L9c328:
    cmpwi r18, 0x3
    bge L9c520
    b L9c348
    L9c334:
    clrlwi r0, r19, 24
    addi r3, r1, 0x44
    li r4, 0x1
    stbx r4, r3, r0
    b L9c520
    L9c348:
    clrlwi r0, r19, 24
    addi r3, r1, 0x38
    li r4, 0x1
    stbx r4, r3, r0
    b L9c520
    L9c35c:
    clrlwi r0, r19, 24
    addi r3, r1, 0x3c
    li r4, 0x1
    stbx r4, r3, r0
    b L9c520
    L9c370:
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L9c468
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r17, r17, 3
    lis r0, 0x4330
    addi r3, r17, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r18, r17, 0x20
    lis r0, 0x4330
    xoris r3, r18, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r3, 0x0(r27)
    lwz r17, 0x0(r3)
    mr r3, r17
    bl strlen
    lwz r5, lbl_803698DC(r0)
    slwi r0, r3, 3
    mr r4, r18
    mr r6, r17
    stw r5, 0x10(r1)
    subfic r3, r0, 0x100
    addi r5, r1, 0x10
    bl fn_8014BB58
    b L9c520
    L9c468:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r17, r17, 3
    lis r0, 0x4330
    addi r3, r17, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x40
    li r4, 0x80
    li r5, 0xc0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r17, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L9c520:
    addi r30, r30, 0x1
    cmpwi r30, 0x1c
    blt L9c050
    lis r3, lbl_8032FFC8@ha
    li r16, 0x0
    addi r21, r3, lbl_8032FFC8@l
    L9c538:
    clrlwi r0, r16, 24
    addi r17, r16, 0x4
    mulli r0, r0, 0x30
    li r18, 0x0
    add r28, r21, r0
    lbz r0, 0xc(r28)
    clrlwi. r0, r0, 31
    beq L9c578
    mr r3, r28
    lwz r12, 0x8(r28)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L9c578
    li r18, 0x1
    L9c578:
    clrlwi. r0, r18, 24
    beq L9c858
    lwz r3, 0x0(r28)
    lbz r19, 0x4(r28)
    lbz r0, 0x5(r3)
    clrlwi r18, r0, 30
    cmpwi r18, 0x1
    beq L9c5b8
    bge L9c5a8
    cmpwi r18, 0x0
    bge L9c5c0
    b L9c5c4
    L9c5a8:
    cmpwi r18, 0x3
    bge L9c5c4
    li r15, 0x0
    b L9c5c4
    L9c5b8:
    li r15, 0x3
    b L9c5c4
    L9c5c0:
    li r15, 0xb
    L9c5c4:
    clrlwi r0, r19, 24
    slwi r30, r17, 3
    add r15, r15, r0
    slwi r15, r15, 3
    addi r25, r30, 0x23
    addi r15, r15, 0x20
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    bl GetFrameCounter
    clrlwi r3, r3, 29
    addi r0, r15, 0x3
    subfic r24, r3, 0x7
    li r22, 0x0
    subf r0, r25, r0
    lfd f30, lbl_80369908(r0)
    srawi r0, r0, 3
    lfs f31, lbl_80369900(r0)
    mr r26, r22
    mr r27, r22
    addze r29, r0
    lis r17, 0x4330
    L9c624:
    addi r5, r22, 0x1
    addi r4, r26, 0x103
    xoris r6, r4, 0x8000
    add r3, r25, r27
    xoris r4, r3, 0x8000
    add r7, r24, r22
    mulli r3, r5, 0x6
    stw r17, 0x88(r1)
    clrlslwi r23, r7, 29, 5
    stw r6, 0x8c(r1)
    mullw r0, r5, r29
    addi r3, r3, 0x103
    lfd f0, 0x88(r1)
    stw r17, 0x80(r1)
    xoris r3, r3, 0x8000
    fsubs f29, f0, f30
    stw r3, 0x84(r1)
    add r0, r25, r0
    xoris r0, r0, 0x8000
    li r3, 0x4
    lfd f0, 0x80(r1)
    stw r4, 0x7c(r1)
    fsubs f27, f0, f30
    stw r17, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f28, f0, f30
    stw r17, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f26, f0, f30
    bl Prim2DAddPrimitive
    fmr f1, f29
    fmr f2, f28
    fmr f3, f27
    fmr f4, f26
    bl fn_80007790
    mr r4, r23
    li r3, 0xff
    mr r5, r4
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    fmr f1, f29
    fmr f3, f27
    fadds f2, f31, f28
    fadds f4, f31, f26
    bl fn_80007790
    mr r4, r23
    li r3, 0xff
    mr r5, r4
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r22, r22, 0x1
    add r27, r27, r29
    cmpwi r22, 0x8
    addi r26, r26, 0x6
    blt L9c624
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r30, 0x21
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036991C(r0)
    stw r3, 0x8c(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x88(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r22, r30, 0x20
    lis r0, 0x4330
    xoris r3, r22, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r3, 0x0(r28)
    lwz r17, 0x0(r3)
    mr r3, r17
    bl strlen
    lwz r5, lbl_803698E0(r0)
    slwi r0, r3, 3
    mr r4, r22
    mr r6, r17
    stw r5, 0xc(r1)
    subfic r3, r0, 0x100
    addi r5, r1, 0xc
    bl fn_8014BB58
    cmpwi r18, 0x1
    beq L9c844
    bge L9c810
    cmpwi r18, 0x0
    bge L9c81c
    b L9ca08
    L9c810:
    cmpwi r18, 0x3
    bge L9ca08
    b L9c830
    L9c81c:
    clrlwi r0, r19, 24
    addi r3, r1, 0x44
    li r4, 0x1
    stbx r4, r3, r0
    b L9ca08
    L9c830:
    clrlwi r0, r19, 24
    addi r3, r1, 0x38
    li r4, 0x1
    stbx r4, r3, r0
    b L9ca08
    L9c844:
    clrlwi r0, r19, 24
    addi r3, r1, 0x3c
    li r4, 0x1
    stbx r4, r3, r0
    b L9ca08
    L9c858:
    lbz r0, 0xc(r28)
    clrlwi. r0, r0, 31
    beq L9c950
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r17, r17, 3
    lis r0, 0x4330
    addi r3, r17, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r18, r17, 0x20
    lis r0, 0x4330
    xoris r3, r18, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r3, 0x0(r28)
    lwz r17, 0x0(r3)
    mr r3, r17
    bl strlen
    lwz r5, lbl_803698E4(r0)
    slwi r0, r3, 3
    mr r4, r18
    mr r6, r17
    stw r5, 0x8(r1)
    subfic r3, r0, 0x100
    addi r5, r1, 0x8
    bl fn_8014BB58
    b L9ca08
    L9c950:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r17, r17, 3
    lis r0, 0x4330
    addi r3, r17, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369918(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xc8
    li r4, 0xa
    li r5, 0xa
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r17, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_80369920(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L9ca08:
    addi r16, r16, 0x1
    cmpwi r16, 0xa
    blt L9c538
    li r15, 0x0
    L9ca18:
    lbz r0, 0x0(r14)
    cmplwi r0, 0x0
    beq L9cae0
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r16, r15, 3
    lis r0, 0x4330
    addi r3, r16, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369928(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r16, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_8036992C(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    b L9cb98
    L9cae0:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r16, r15, 3
    lis r0, 0x4330
    addi r3, r16, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369928(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xc8
    li r4, 0x80
    li r5, 0x80
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r16, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_8036992C(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L9cb98:
    addi r15, r15, 0x1
    addi r14, r14, 0x1
    cmpwi r15, 0x3
    blt L9ca18
    li r14, 0x0
    L9cbac:
    lbz r0, 0x0(r20)
    addi r15, r14, 0x3
    cmplwi r0, 0x0
    beq L9cc78
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r15, r15, 3
    lis r0, 0x4330
    addi r3, r15, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369928(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r15, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_8036992C(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    b L9cd30
    L9cc78:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r15, r15, 3
    lis r0, 0x4330
    addi r3, r15, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369928(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x80
    li r4, 0xc0
    li r5, 0x80
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r15, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_8036992C(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L9cd30:
    addi r14, r14, 0x1
    addi r20, r20, 0x1
    cmpwi r14, 0x8
    blt L9cbac
    li r14, 0x0
    L9cd44:
    lwz r3, 0x90(r1)
    addi r15, r14, 0xb
    lbz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L9ce14
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r15, r15, 3
    lis r0, 0x4330
    addi r3, r15, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369928(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r15, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_8036992C(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    b L9cecc
    L9ce14:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    slwi r15, r15, 3
    lis r0, 0x4330
    addi r3, r15, 0x21
    lfs f3, lbl_8036991C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r3, 0x8c(r1)
    lfs f1, lbl_80369928(r0)
    lfd f0, 0x88(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x80
    li r4, 0x80
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r15, 0x20
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_80369924(r0)
    stw r3, 0x84(r1)
    lfd f2, lbl_80369908(r0)
    fmr f4, f3
    stw r0, 0x80(r1)
    lfs f1, lbl_8036992C(r0)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L9cecc:
    lwz r3, 0x90(r1)
    addi r14, r14, 0x1
    cmpwi r14, 0x28
    addi r3, r3, 0x1
    stw r3, 0x90(r1)
    blt L9cd44
    psq_l f31, 0x138(r1), 0, 0
    lfd f31, 0x130(r1)
    psq_l f30, 0x128(r1), 0, 0
    lfd f30, 0x120(r1)
    psq_l f29, 0x118(r1), 0, 0
    lfd f29, 0x110(r1)
    psq_l f28, 0x108(r1), 0, 0
    lfd f28, 0x100(r1)
    psq_l f27, 0xf8(r1), 0, 0
    lfd f27, 0xf0(r1)
    psq_l f26, 0xe8(r1), 0, 0
    lfd f26, 0xe0(r1)
    lmw r14, 0x98(r1)
    lwz r0, 0x144(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_8009CF28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803698FC(r0)
    lfs f4, lbl_80369900(r0)
    fmr f2, f1
    fmr f3, f1
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f2, lbl_80369934(r0)
    lfs f1, lbl_80369930(r0)
    fmr f4, f2
    lfs f3, lbl_80369938(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369938(r0)
    lfs f2, lbl_80369934(r0)
    fmr f3, f1
    lfs f4, lbl_8036993C(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f2, lbl_8036993C(r0)
    lfs f1, lbl_80369938(r0)
    fmr f4, f2
    lfs f3, lbl_80369930(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369930(r0)
    lfs f2, lbl_80369934(r0)
    fmr f3, f1
    lfs f4, lbl_8036993C(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f2, lbl_80369944(r0)
    lfs f1, lbl_80369940(r0)
    fmr f4, f2
    lfs f3, lbl_80369948(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036992C(r0)
    lfs f2, lbl_8036994C(r0)
    fmr f3, f1
    lfs f4, lbl_80369950(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f2, lbl_80369944(r0)
    lfs f1, lbl_80369954(r0)
    fmr f4, f2
    lfs f3, lbl_80369958(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036995C(r0)
    lfs f2, lbl_80369960(r0)
    fmr f3, f1
    lfs f4, lbl_80369964(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x3
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 30, 30
    beq L9d0a4
    li r3, 0x7
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369930(r0)
    lfs f2, lbl_80369934(r0)
    bl Prim2DSetPosition
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r3, r3, 0x47
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L9d0a4:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9d0d8
    li r3, 0x7
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369968(r0)
    lfs f2, lbl_80369934(r0)
    bl Prim2DSetPosition
    lis r3, lbl_8026D568@ha
    addi r3, r3, lbl_8026D568@l
    addi r3, r3, 0x49
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L9d0d8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009D0E8(...) {
    nofralloc
    stwu r1, -0x3a0(r1)
    mflr r0
    stw r0, 0x3a4(r1)
    stw r31, 0x39c(r1)
    mr r31, r4
    stw r30, 0x398(r1)
    mr r30, r3
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0x38c(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x388(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0x388(r1)
    stw r0, 0x394(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0x390(r1)
    lfd f0, 0x390(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x23
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x368
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x0(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x54
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    fmr f2, f1
    bl Prim2DSetPosition
    addi r3, r1, 0x368
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x348
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x4(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x5d
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_8036996C(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x348
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x328
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x8(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x67
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369930(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x328
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x308
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0xc(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x72
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369970(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x308
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x2e8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x10(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x7e
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369968(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x2e8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x2c8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x14(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x8b
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369974(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x2c8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x2a8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x18(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x97
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369978(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x2a8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x288
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x1c(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xa3
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_8036997C(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x288
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x268
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x20(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xb1
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369980(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x268
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x248
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x24(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xbf
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369984(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x248
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x228
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x28(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xc9
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369988(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x228
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x208
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x2c(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xda
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_8036998C(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x208
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x1e8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x40(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xee
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369990(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x1e8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x1c8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x44(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xf5
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369994(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x1c8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x1a8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x48(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0xfd
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369998(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x1a8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x188
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x4c(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x105
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_8036999C(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x188
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x168
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x50(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x111
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699A0(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x168
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x148
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x54(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x119
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699A4(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x148
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x128
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x58(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x122
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699A8(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x128
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x108
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x5c(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x12b
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699AC(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x108
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0xe8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x60(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x134
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699B0(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0xe8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0xc8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x64(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x140
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699B4(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0xc8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0xa8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x84(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x147
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699B8(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0xa8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x88
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x88(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x155
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699BC(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x88
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x68
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x8c(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x164
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699C0(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x68
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x48
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x90(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x172
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699C4(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x48
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x28
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x94(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x181
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699C8(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x28
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    lis r5, lbl_8026D568@ha
    addi r4, r3, lbl_803121C8@l
    addi r3, r1, 0x8
    addi r5, r5, lbl_8026D568@l
    lwz r6, 0x98(r4)
    addi r4, r5, 0x4b
    addi r5, r5, 0x18f
    crxor 6, 6, 6
    bl sprintf
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699CC(r0)
    bl Prim2DSetPosition
    addi r3, r1, 0x8
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_803121C8@ha
    addi r3, r3, lbl_803121C8@l
    lwz r0, 0x9c(r3)
    stw r0, 0xa0(r3)
    lwz r31, 0x39c(r1)
    lwz r30, 0x398(r1)
    lwz r0, 0x3a4(r1)
    mtlr r0
    addi r1, r1, 0x3a0
    blr
}

asm void fn_8009D95C(...) {
    nofralloc
    stwu r1, -0x1a0(r1)
    mflr r0
    stw r0, 0x1a4(r1)
    stfd f31, 0x190(r1)
    psq_st f31, 0x198(r1), 0, 0
    stfd f30, 0x180(r1)
    psq_st f30, 0x188(r1), 0, 0
    stfd f29, 0x170(r1)
    psq_st f29, 0x178(r1), 0, 0
    stmw r25, 0x154(r1)
    mr r25, r3
    mr r26, r4
    bl Prim2DBeginStateSetup
    addi r0, r26, 0x28
    lis r3, 0x4330
    xoris r4, r25, 0x8000
    stw r3, 0xc0(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369908(r0)
    stw r4, 0xc4(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f2, lbl_8036996C(r0)
    lfs f1, lbl_803698FC(r0)
    fmr f4, f2
    lfs f3, lbl_803699D0(r0)
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f4, lbl_803699D4(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80007790
    bl Prim2DIncrementPrimCount
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r27, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r4, r3, r4
    lwz r5, 0x8(r27)
    lwz r7, lbl_80369894(r0)
    li r3, 0x3
    lwz r6, lbl_80369890(r0)
    slwi r5, r5, 3
    srwi r4, r4, 15
    stw r0, 0xd0(r1)
    divwu r0, r5, r4
    lfd f2, lbl_80369910(r0)
    lfs f0, lbl_803699D8(r0)
    lfs f3, lbl_803699D0(r0)
    stw r7, 0x78(r1)
    stw r6, 0x7c(r1)
    stw r0, 0xd4(r1)
    lfd f1, 0xd0(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f31, f3, f0
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    fmr f3, f31
    lfs f4, lbl_8036996C(r0)
    fmr f2, f1
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r7, 0x78(r1)
    addi r3, r1, 0x48
    lwz r0, 0x7c(r1)
    addi r4, r1, 0x4c
    stw r7, 0x54(r1)
    addi r5, r1, 0x50
    addi r6, r1, 0x54
    stw r7, 0x50(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r28, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r4, r3, r4
    lwz r5, 0xc(r28)
    lfs f0, lbl_803698FC(r0)
    li r3, 0x3
    lwz r7, lbl_8036989C(r0)
    slwi r5, r5, 3
    srwi r4, r4, 15
    lwz r6, lbl_80369898(r0)
    divwu r4, r5, r4
    stw r0, 0xd8(r1)
    lfd f2, lbl_80369910(r0)
    fadds f30, f0, f31
    lfs f0, lbl_803699D8(r0)
    lfs f3, lbl_803699D0(r0)
    stw r4, 0xdc(r1)
    lfd f1, 0xd8(r1)
    stw r7, 0x70(r1)
    fsubs f1, f1, f2
    stw r6, 0x74(r1)
    fdivs f0, f1, f0
    fmuls f31, f3, f0
    bl Prim2DAddPrimitive
    fmr f1, f30
    lfs f2, lbl_803698FC(r0)
    fmr f3, f31
    lfs f4, lbl_8036996C(r0)
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r7, 0x70(r1)
    addi r3, r1, 0x38
    lwz r0, 0x74(r1)
    addi r4, r1, 0x3c
    stw r7, 0x44(r1)
    addi r5, r1, 0x40
    addi r6, r1, 0x44
    stw r7, 0x40(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r5, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r3, r3, r4
    lwz r4, 0x10(r5)
    lwz r6, lbl_803698A4(r0)
    fadds f30, f30, f31
    lwz r5, lbl_803698A0(r0)
    slwi r4, r4, 3
    srwi r3, r3, 15
    stw r0, 0xe0(r1)
    divwu r0, r4, r3
    lfd f2, lbl_80369910(r0)
    lfs f0, lbl_803699D8(r0)
    li r3, 0x3
    lfs f3, lbl_803699D0(r0)
    stw r6, 0x68(r1)
    stw r0, 0xe4(r1)
    lfd f1, 0xe0(r1)
    stw r5, 0x6c(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f31, f3, f0
    bl Prim2DAddPrimitive
    fmr f1, f30
    lfs f2, lbl_803698FC(r0)
    fmr f3, f31
    lfs f4, lbl_8036996C(r0)
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r7, 0x68(r1)
    addi r3, r1, 0x28
    lwz r0, 0x6c(r1)
    addi r4, r1, 0x2c
    stw r7, 0x34(r1)
    addi r5, r1, 0x30
    addi r6, r1, 0x34
    stw r7, 0x30(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r29, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r3, r3, r4
    lwz r4, 0x1c(r29)
    lwz r6, lbl_803698AC(r0)
    fadds f29, f30, f31
    lwz r5, lbl_803698A8(r0)
    slwi r4, r4, 3
    srwi r3, r3, 15
    stw r0, 0xe8(r1)
    divwu r0, r4, r3
    lfd f2, lbl_80369910(r0)
    lfs f0, lbl_803699D8(r0)
    li r3, 0x3
    lfs f3, lbl_803699D0(r0)
    stw r6, 0x60(r1)
    stw r0, 0xec(r1)
    lfd f1, 0xe8(r1)
    stw r5, 0x64(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f31, f3, f0
    bl Prim2DAddPrimitive
    fmr f1, f29
    lfs f2, lbl_803698FC(r0)
    fmr f3, f31
    lfs f4, lbl_8036996C(r0)
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r7, 0x60(r1)
    addi r3, r1, 0x18
    lwz r0, 0x64(r1)
    addi r4, r1, 0x1c
    stw r7, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    stw r7, 0x20(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r30, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r4, r3, r4
    lwz r5, 0x4(r30)
    lwz r7, lbl_803698B4(r0)
    li r3, 0x3
    lwz r6, lbl_803698B0(r0)
    slwi r5, r5, 3
    srwi r4, r4, 15
    stw r0, 0xf0(r1)
    divwu r0, r5, r4
    lfd f2, lbl_80369910(r0)
    lfs f0, lbl_803699D8(r0)
    lfs f3, lbl_803699D0(r0)
    stw r7, 0x58(r1)
    stw r6, 0x5c(r1)
    stw r0, 0xf4(r1)
    lfd f1, 0xf0(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f30, f3, f0
    bl Prim2DAddPrimitive
    fmr f3, f30
    lfs f2, lbl_803698FC(r0)
    fadds f1, f29, f31
    lfs f4, lbl_8036996C(r0)
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r7, 0x58(r1)
    addi r3, r1, 0x8
    lwz r0, 0x5c(r1)
    addi r4, r1, 0xc
    stw r7, 0x14(r1)
    addi r5, r1, 0x10
    addi r6, r1, 0x14
    stw r7, 0x10(r1)
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r4, 0x8000
    lis r3, 0x431c
    lwz r4, 0xf8(r4)
    lis r5, lbl_80312100@ha
    addi r31, r5, lbl_80312100@l
    lis r0, 0x4330
    srwi r4, r4, 2
    subi r3, r3, 0x217d
    mulhwu r3, r3, r4
    lwz r4, 0x18(r31)
    stw r0, 0xf8(r1)
    slwi r4, r4, 3
    lfd f5, lbl_80369910(r0)
    lfs f0, lbl_803699D8(r0)
    srwi r0, r3, 15
    lfs f6, lbl_803699D0(r0)
    divwu r0, r4, r0
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_8036996C(r0)
    lfs f4, lbl_803699DC(r0)
    stw r0, 0xfc(r1)
    lfd f3, 0xf8(r1)
    fsubs f3, f3, f5
    fdivs f0, f3, f0
    fmuls f3, f6, f0
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xa0
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r25, 0x8000
    xoris r0, r26, 0x8000
    stw r4, 0x104(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x100(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0x100(r1)
    stw r0, 0x10c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0x108(r1)
    lfd f0, 0x108(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x23
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    fmr f2, f1
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lwz r6, 0x8(r27)
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r5, r4, r5
    addi r4, r3, lbl_8026D568@l
    slwi r6, r6, 3
    stw r0, 0x118(r1)
    lfd f5, lbl_80369910(r0)
    addi r3, r1, 0x80
    srwi r5, r5, 15
    lfs f0, lbl_803699D8(r0)
    divwu r5, r6, r5
    stw r0, 0x110(r1)
    lfs f3, lbl_80369904(r0)
    addi r4, r4, 0x199
    lfs f2, lbl_803698F8(r0)
    stw r5, 0x11c(r1)
    lfd f1, 0x118(r1)
    stw r5, 0x114(r1)
    fsubs f1, f1, f5
    lfd f4, 0x110(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x120(r1)
    lwz r5, 0x124(r1)
    creqv 6, 6, 6
    bl sprintf
    li r3, 0x80
    li r4, 0xc8
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_8036996C(r0)
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lwz r6, 0xc(r28)
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r5, r4, r5
    addi r4, r3, lbl_8026D568@l
    slwi r6, r6, 3
    stw r0, 0x130(r1)
    lfd f5, lbl_80369910(r0)
    addi r3, r1, 0x80
    srwi r5, r5, 15
    lfs f0, lbl_803699D8(r0)
    divwu r5, r6, r5
    stw r0, 0x128(r1)
    lfs f3, lbl_80369904(r0)
    addi r4, r4, 0x1af
    lfs f2, lbl_803698F8(r0)
    stw r5, 0x134(r1)
    lfd f1, 0x130(r1)
    stw r5, 0x12c(r1)
    fsubs f1, f1, f5
    lfd f4, 0x128(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x138(r1)
    lwz r5, 0x13c(r1)
    creqv 6, 6, 6
    bl sprintf
    li r3, 0xa0
    li r4, 0xff
    li r5, 0xa0
    li r6, 0xff
    bl Prim2DSetColor
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lwz r3, 0x1c(r29)
    lis r0, 0x4330
    stw r0, 0x140(r1)
    lfd f2, lbl_80369910(r0)
    stw r3, 0x144(r1)
    lfs f0, lbl_803699E0(r0)
    lfd f1, 0x140(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    ble L9e108
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_803699E4(r0)
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lwz r6, 0x1c(r29)
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r5, r4, r5
    addi r4, r3, lbl_8026D568@l
    slwi r6, r6, 3
    stw r0, 0x138(r1)
    lfd f5, lbl_80369910(r0)
    addi r3, r1, 0x80
    srwi r5, r5, 15
    lfs f0, lbl_803699D8(r0)
    divwu r5, r6, r5
    stw r0, 0x140(r1)
    lfs f3, lbl_80369904(r0)
    addi r4, r4, 0x1c5
    lfs f2, lbl_803698F8(r0)
    stw r5, 0x13c(r1)
    lfd f1, 0x138(r1)
    stw r5, 0x144(r1)
    fsubs f1, f1, f5
    lfd f4, 0x140(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x130(r1)
    lwz r5, 0x134(r1)
    creqv 6, 6, 6
    bl sprintf
    li r3, 0xff
    li r4, 0xa0
    li r5, 0xa0
    li r6, 0xff
    bl Prim2DSetColor
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L9e108:
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369930(r0)
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lwz r6, 0x4(r30)
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r5, r4, r5
    addi r4, r3, lbl_8026D568@l
    slwi r6, r6, 3
    stw r0, 0x138(r1)
    lfd f5, lbl_80369910(r0)
    addi r3, r1, 0x80
    srwi r5, r5, 15
    lfs f0, lbl_803699D8(r0)
    divwu r5, r6, r5
    stw r0, 0x140(r1)
    lfs f3, lbl_80369904(r0)
    addi r4, r4, 0x1db
    lfs f2, lbl_803698F8(r0)
    stw r5, 0x13c(r1)
    lfd f1, 0x138(r1)
    stw r5, 0x144(r1)
    fsubs f1, f1, f5
    lfd f4, 0x140(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x130(r1)
    lwz r5, 0x134(r1)
    creqv 6, 6, 6
    bl sprintf
    li r3, 0xff
    li r4, 0xff
    li r5, 0x80
    li r6, 0xff
    bl Prim2DSetColor
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369970(r0)
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lis r6, lbl_80312100@ha
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r5, r4, r5
    addi r4, r6, lbl_80312100@l
    lwz r6, 0x14(r4)
    addi r4, r3, lbl_8026D568@l
    stw r0, 0x120(r1)
    addi r3, r1, 0x80
    slwi r6, r6, 3
    srwi r5, r5, 15
    divwu r5, r6, r5
    lfd f5, lbl_80369910(r0)
    lfs f0, lbl_803699D8(r0)
    addi r4, r4, 0x1f1
    stw r0, 0x128(r1)
    lfs f3, lbl_80369904(r0)
    stw r5, 0x124(r1)
    lfs f2, lbl_803698F8(r0)
    lfd f1, 0x120(r1)
    stw r5, 0x12c(r1)
    fsubs f1, f1, f5
    lfd f4, 0x128(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x118(r1)
    lwz r5, 0x11c(r1)
    creqv 6, 6, 6
    bl sprintf
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    li r3, 0xa
    bl Prim2DAddPrimitive
    lfs f1, lbl_803698FC(r0)
    lfs f2, lbl_80369968(r0)
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lwz r6, 0x18(r31)
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r5, r4, r5
    addi r4, r3, lbl_8026D568@l
    slwi r6, r6, 3
    stw r0, 0x108(r1)
    lfd f5, lbl_80369910(r0)
    addi r3, r1, 0x80
    srwi r5, r5, 15
    lfs f0, lbl_803699D8(r0)
    divwu r5, r6, r5
    stw r0, 0x110(r1)
    lfs f3, lbl_80369904(r0)
    addi r4, r4, 0x207
    lfs f2, lbl_803698F8(r0)
    stw r5, 0x10c(r1)
    lfd f1, 0x108(r1)
    stw r5, 0x114(r1)
    fsubs f1, f1, f5
    lfd f4, 0x110(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x100(r1)
    lwz r5, 0x104(r1)
    creqv 6, 6, 6
    bl sprintf
    li r3, 0xff
    li r4, 0xb4
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lis r3, lbl_80312100@ha
    li r30, 0x0
    addi r29, r3, lbl_80312100@l
    li r28, 0x0
    mr r27, r29
    L9e350:
    lwz r0, 0x24(r27)
    cmplwi r0, 0x0
    beq L9e46c
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r25, 0x8000
    xoris r0, r26, 0x8000
    stw r4, 0x144(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x140(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0x140(r1)
    stw r0, 0x13c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    li r3, 0xa
    bl Prim2DAddPrimitive
    subfic r3, r28, -0xc
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x130(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x134(r1)
    lfs f1, lbl_803698FC(r0)
    lfd f0, 0x130(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lis r3, 0x8000
    lis r0, 0x4330
    lwz r5, 0xf8(r3)
    lis r4, 0x431c
    lwz r7, 0x24(r27)
    lis r3, lbl_8026D568@ha
    srwi r5, r5, 2
    subi r4, r4, 0x217d
    mulhwu r6, r4, r5
    addi r4, r3, lbl_8026D568@l
    slwi r7, r7, 3
    stw r0, 0x120(r1)
    lfd f5, lbl_80369910(r0)
    mr r5, r30
    srwi r3, r6, 15
    lfs f0, lbl_803699D8(r0)
    divwu r6, r7, r3
    stw r0, 0x128(r1)
    lfs f3, lbl_80369904(r0)
    addi r3, r1, 0x80
    lfs f2, lbl_803698F8(r0)
    addi r4, r4, 0x21d
    stw r6, 0x124(r1)
    lfd f1, 0x120(r1)
    stw r6, 0x12c(r1)
    fsubs f1, f1, f5
    lfd f4, 0x128(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f0, f2, f0
    fdivs f1, f1, f3
    fctiwz f0, f0
    stfd f0, 0x118(r1)
    lwz r6, 0x11c(r1)
    creqv 6, 6, 6
    bl sprintf
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L9e46c:
    addi r30, r30, 0x1
    addi r28, r28, 0x8
    cmpwi r30, 0x8
    addi r27, r27, 0x4
    blt L9e350
    li r28, 0x0
    li r27, 0x0
    L9e488:
    lwz r0, 0x64(r29)
    cmplwi r0, 0x0
    beq L9e534
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r25, 0x8000
    xoris r0, r26, 0x8000
    stw r4, 0x144(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x140(r1)
    lfs f3, lbl_803698FC(r0)
    lfd f0, 0x140(r1)
    stw r0, 0x13c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369900(r0)
    stw r3, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    li r3, 0xa
    bl Prim2DAddPrimitive
    subfic r3, r27, -0xc
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x130(r1)
    lfd f2, lbl_80369908(r0)
    stw r3, 0x134(r1)
    lfs f1, lbl_803698FC(r0)
    lfd f0, 0x130(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lis r3, lbl_8026D568@ha
    lwz r6, 0x64(r29)
    addi r4, r3, lbl_8026D568@l
    mr r5, r28
    addi r3, r1, 0x80
    addi r4, r4, 0x234
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x80
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L9e534:
    addi r28, r28, 0x1
    addi r27, r27, 0x8
    cmpwi r28, 0x4
    addi r29, r29, 0x4
    blt L9e488
    psq_l f31, 0x198(r1), 0, 0
    lfd f31, 0x190(r1)
    psq_l f30, 0x188(r1), 0, 0
    lfd f30, 0x180(r1)
    psq_l f29, 0x178(r1), 0, 0
    lfd f29, 0x170(r1)
    lmw r25, 0x154(r1)
    lwz r0, 0x1a4(r1)
    mtlr r0
    addi r1, r1, 0x1a0
    blr
}
