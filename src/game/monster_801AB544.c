
extern void EvaluateEaseCurve(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetAlphaScale(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void fn_80057AE0(...);
extern void fn_80057E64(...);
extern void GetEntryByIndex(...);
extern void fn_8007CB3C(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void GetPaletteColor(...);
extern void fn_801AB544(...);
extern void fn_801AB8A8(...);
extern void fn_801ACF4C(...);
extern void fn_801AD0B0(...);
extern void fn_801AD704(...);
extern void fn_801ADD58(...);

extern float lbl_8036AFE0;
extern float lbl_8036AFC0;
extern float lbl_8036AFC8;
extern float lbl_8036AF9C;
extern float lbl_8036AFA0;
extern float lbl_8036AFCC;
extern float lbl_8036AFD4;
extern float lbl_8036AFD0;
extern float lbl_8036AFD8;
extern float lbl_8036AFE8;
extern float lbl_8036AFEC;
extern float lbl_8036AFF0;
extern float lbl_8036AFF4;
extern float lbl_8036AFF8;
extern float lbl_8036AFFC;
extern float lbl_8036B000;
extern float lbl_8036B004;
extern float lbl_8036AF98;
extern float lbl_8036B008;
extern float lbl_8036B00C;
extern float lbl_8036B010;
extern float lbl_8036B014;
extern float lbl_8036B018;
extern float lbl_8036B01C;
extern float lbl_8036B020;
extern float lbl_8036B024;
extern short lbl_80368220;
extern short lbl_80368224;
extern float lbl_8036B028;
extern float lbl_8036B030;
extern float lbl_8036B02C;
extern float lbl_8036B034;
extern float lbl_8036B038;
extern float lbl_8036B03C;
extern float lbl_8036B040;
extern float lbl_8036B044;
extern float lbl_8036B048;
extern float lbl_8036B04C;
extern float lbl_8036B050;
extern float lbl_8036B054;
extern float lbl_8036B058;
extern float lbl_8036B05C;
extern float lbl_8036B060;
extern float lbl_8036B064;
extern float lbl_8036B068;
extern float lbl_8036B06C;
extern float lbl_8036B070;
extern float lbl_8036B074;
extern float lbl_8036B078;
extern float lbl_8036B07C;
extern float lbl_8036B080;
extern float lbl_8036B084;
extern float lbl_8036B088;
extern float lbl_8036B08C;
extern float lbl_8036B090;
extern float lbl_8036B094;
extern float lbl_8036B098;
extern float lbl_8036AFA8;
extern float lbl_8036AFAC;
extern float lbl_8036AFB0;
extern float lbl_8036AFB4;
extern float lbl_8036AFB8;

extern char jumptable_80297534[];
extern char lbl_8027B838[];
extern char lbl_802972C0[];

extern char* strcpy(char* arg0, const char* arg1);
extern char* strcat(char* arg0, const char* arg1);

asm void fn_801AB544(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r3
    lis r5, 0x4330
    lbz r0, 0x36(r3)
    li r4, 0x5
    lbz r3, 0x31(r3)
    stw r0, 0x1c(r1)
    subi r0, r3, 0x8
    lfd f1, lbl_8036AFE0(r0)
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f2, 0x38(r30)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f1
    lfd f1, lbl_8036AFC0(r0)
    stw r5, 0x20(r1)
    lfs f4, lbl_8036AFC8(r0)
    lfd f0, 0x20(r1)
    fsubs f2, f3, f2
    lwz r3, 0x50(r30)
    fsubs f0, f0, f1
    fdivs f0, f2, f0
    fmuls f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r31, 0x2c(r1)
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r30)
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r31, 0x88
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036AFA0(r0)
    stw r3, 0x44(r1)
    lfd f2, lbl_8036AFC0(r0)
    fmr f4, f3
    stw r0, 0x40(r1)
    lfs f1, lbl_8036AFCC(r0)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    addi r0, r31, 0x88
    lfs f0, lbl_8036AFA0(r0)
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    fadds f3, f0, f31
    lfs f1, lbl_8036AFCC(r0)
    fadds f4, f0, f30
    stw r0, 0x48(r1)
    lfd f2, lbl_8036AFC0(r0)
    fadds f1, f1, f31
    lfd f0, 0x48(r1)
    fsubs f0, f0, f2
    fadds f2, f0, f30
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r30)
    li r4, 0x6
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r31, 0x8c
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036AFA0(r0)
    stw r3, 0x54(r1)
    lfd f2, lbl_8036AFC0(r0)
    fmr f4, f3
    stw r0, 0x50(r1)
    lfs f1, lbl_8036AFCC(r0)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    addi r3, r31, 0x8c
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x58(r1)
    lfd f2, lbl_8036AFC0(r0)
    stw r3, 0x5c(r1)
    lfs f4, lbl_8036AFD4(r0)
    lfd f0, 0x58(r1)
    lfs f1, lbl_8036AFD0(r0)
    fsubs f0, f0, f2
    lfs f3, lbl_8036AFD8(r0)
    fadds f2, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, 0x50(r30)
    li r4, 0x7
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r30)
    li r4, 0x7
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r3, r31, 0xca
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036AFA0(r0)
    stw r3, 0x74(r1)
    lfd f2, lbl_8036AFC0(r0)
    fmr f4, f3
    stw r0, 0x70(r1)
    lfs f1, lbl_8036AFCC(r0)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    addi r0, r31, 0xca
    lfs f0, lbl_8036AFA0(r0)
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x7c(r1)
    fadds f3, f0, f30
    lfs f1, lbl_8036AFCC(r0)
    fadds f4, f0, f31
    stw r0, 0x78(r1)
    lfd f2, lbl_8036AFC0(r0)
    fadds f1, f1, f30
    lfd f0, 0x78(r1)
    fsubs f0, f0, f2
    fadds f2, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lwz r31, 0x8c(r1)
    lwz r0, 0xb4(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801AB8A8(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    fmr f27, f1
    lfs f0, lbl_8036AFE8(r0)
    fmr f30, f2
    mr r31, r3
    mr r30, r4
    fadds f31, f0, f27
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mulli r4, r30, 0xc
    lis r3, lbl_802972C0@ha
    addi r0, r3, lbl_802972C0@l
    add r3, r0, r4
    lwz r3, 0x4(r3)
    bl ResolveMessageText
    lfs f2, lbl_8036AFEC(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f2, f27
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x28(r1)
    li r5, 0x1
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x2c(r1)
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    cmplwi r30, 0x15
    bgt L801ACF0C
    lis r3, jumptable_80297534@ha
    slwi r0, r30, 2
    addi r3, r3, jumptable_80297534@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0x5e(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L801AB99C
    li r30, 0x14
    L801AB99C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x28(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r3, 0x2c(r1)
    lwz r4, 0x24(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x5e(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L801AB9F8
    li r30, 0x14
    L801AB9F8:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036AFF0(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x38(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x3c(r1)
    li r7, 0x0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x5e(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L801ABA5C
    li r30, 0x14
    L801ABA5C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x379
    bl ResolveMessageText
    lfs f2, lbl_8036AFF4(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x48(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x4c(r1)
    li r7, 0x0
    stfd f0, 0x40(r1)
    lwz r3, 0x44(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 17, 17
    beq L801ABAC4
    li r30, 0x14
    L801ABAC4:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x384
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x48(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x40(r1)
    lwz r3, 0x4c(r1)
    lwz r4, 0x44(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 17, 17
    bne L801ABB20
    li r30, 0x14
    L801ABB20:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x392
    bl ResolveMessageText
    lfs f2, lbl_8036AFF4(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x30(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lbz r0, 0x5f(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L801ABB88
    li r30, 0x14
    L801ABB88:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x39f
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x48(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x40(r1)
    lwz r3, 0x4c(r1)
    lwz r4, 0x44(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x5f(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L801ABBE4
    li r30, 0x14
    L801ABBE4:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3ab
    bl ResolveMessageText
    lfs f2, lbl_8036AFF4(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x30(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L801ABC4C
    li r30, 0x14
    L801ABC4C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3b5
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x48(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x40(r1)
    lwz r3, 0x4c(r1)
    lwz r4, 0x44(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L801ABCA8
    li r30, 0x14
    L801ABCA8:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x39f
    bl ResolveMessageText
    lfs f2, lbl_8036AFF8(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x30(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L801ABD0C
    li r30, 0x14
    L801ABD0C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3ab
    bl ResolveMessageText
    lfs f2, lbl_8036AFFC(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x20(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x24(r1)
    li r7, 0x0
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x60(r31)
    li r30, 0x1
    cmplwi r0, 0x3
    bne L801ABD70
    li r30, 0x14
    L801ABD70:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3bf
    bl ResolveMessageText
    lfs f2, lbl_8036B000(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x58(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x5c(r1)
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lwz r3, 0x50(r31)
    li r4, 0x2
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x58(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x5c(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fmuls f28, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036B004(r0)
    fmr f1, f31
    lfs f3, lbl_8036AFA0(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f2, f27
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    fadds f1, f31, f29
    fadds f2, f27, f28
    fadds f3, f0, f29
    fadds f4, f0, f28
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r4, 0x61(r31)
    lis r3, 0x51ec
    lis r0, 0x4330
    lfd f1, lbl_8036AFC0(r0)
    mulli r4, r4, 0xd0
    subi r5, r3, 0x7ae1
    stw r0, 0x48(r1)
    li r3, 0x1
    mulhw r0, r5, r4
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x1c(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B008(r0)
    lfs f0, lbl_8036B00C(r0)
    fadds f28, f1, f31
    lfs f3, lbl_8036AFA0(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f1, f28
    fmr f2, f27
    bl Prim2DSetVertex0
    lfs f4, lbl_8036AFD8(r0)
    fadds f1, f28, f29
    lfs f0, lbl_8036AFA0(r0)
    fadds f2, f27, f4
    fadds f3, f0, f29
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF9C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    clrlwi. r0, r0, 31
    beq L801ABF8C
    li r30, 0x14
    L801ABF8C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    clrlwi. r0, r0, 31
    bne L801ABFE8
    li r30, 0x14
    L801ABFE8:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 30, 30
    beq L801AC050
    li r30, 0x14
    L801AC050:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 30, 30
    bne L801AC0AC
    li r30, 0x14
    L801AC0AC:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lbz r0, 0x62(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L801AC114
    li r30, 0x14
    L801AC114:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3cd
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x62(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L801AC170
    li r30, 0x14
    L801AC170:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3d9
    bl ResolveMessageText
    lfs f2, lbl_8036B014(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x62(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L801AC1D4
    li r30, 0x14
    L801AC1D4:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B018(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x30(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lbz r0, 0x63(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L801AC23C
    li r30, 0x14
    L801AC23C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3e5
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x63(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L801AC298
    li r30, 0x14
    L801AC298:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3f1
    bl ResolveMessageText
    lfs f2, lbl_8036B014(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x63(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L801AC2FC
    li r30, 0x14
    L801AC2FC:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B018(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x30(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 26, 26
    beq L801AC364
    li r30, 0x14
    L801AC364:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 26, 26
    bne L801AC3C0
    li r30, 0x14
    L801AC3C0:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 25, 25
    beq L801AC428
    li r30, 0x14
    L801AC428:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3fe
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 25, 25
    bne L801AC484
    li r30, 0x14
    L801AC484:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x40c
    bl ResolveMessageText
    lfs f2, lbl_8036B01C(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 24, 24
    beq L801AC4EC
    li r30, 0x14
    L801AC4EC:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x3fe
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 24, 24
    bne L801AC548
    li r30, 0x14
    L801AC548:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x40c
    bl ResolveMessageText
    lfs f2, lbl_8036B01C(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x419
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    li r5, 0x1
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 23, 23
    beq L801AC5FC
    li r30, 0x14
    L801AC5FC:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 23, 23
    bne L801AC658
    li r30, 0x14
    L801AC658:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 22, 22
    beq L801AC6C0
    li r30, 0x14
    L801AC6C0:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 22, 22
    bne L801AC71C
    li r30, 0x14
    L801AC71C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 21, 21
    beq L801AC784
    li r30, 0x14
    L801AC784:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 21, 21
    bne L801AC7E0
    li r30, 0x14
    L801AC7E0:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 18, 18
    beq L801AC848
    li r30, 0x14
    L801AC848:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 18, 18
    bne L801AC8A4
    li r30, 0x14
    L801AC8A4:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lbz r0, 0x66(r31)
    li r30, 0x1
    cmplwi r0, 0x0
    bne L801AC90C
    li r30, 0x14
    L801AC90C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x427
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x66(r31)
    li r30, 0x1
    cmplwi r0, 0x1
    bne L801AC968
    li r30, 0x14
    L801AC968:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x431
    bl ResolveMessageText
    lfs f2, lbl_8036B020(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x66(r31)
    li r30, 0x1
    cmplwi r0, 0x2
    bne L801AC9CC
    li r30, 0x14
    L801AC9CC:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x43d
    bl ResolveMessageText
    lfs f2, lbl_8036B024(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x30(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lwz r3, 0x50(r31)
    li r4, 0x2
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x58(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x5c(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fmuls f29, f2, f1
    fsubs f0, f0, f3
    fmuls f28, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036B004(r0)
    fmr f1, f31
    lfs f3, lbl_8036AFA0(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f2, f27
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    fadds f1, f31, f28
    fadds f2, f27, f29
    fadds f3, f0, f28
    fadds f4, f0, f29
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r4, 0x67(r31)
    lis r3, 0x51ec
    lis r0, 0x4330
    lfd f1, lbl_8036AFC0(r0)
    mulli r4, r4, 0xd0
    subi r5, r3, 0x7ae1
    stw r0, 0x48(r1)
    li r3, 0x1
    mulhw r0, r5, r4
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x18(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B008(r0)
    lfs f0, lbl_8036B00C(r0)
    fadds f28, f1, f31
    lfs f3, lbl_8036AFA0(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f1, f28
    fmr f2, f27
    bl Prim2DSetVertex0
    lfs f4, lbl_8036AFD8(r0)
    fadds f1, f28, f29
    lfs f0, lbl_8036AFA0(r0)
    fadds f2, f27, f4
    fadds f3, f0, f29
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF9C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    b L801ACF0C
    lwz r3, 0x50(r31)
    li r4, 0x2
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x58(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x5c(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fmuls f29, f2, f1
    fsubs f0, f0, f3
    fmuls f28, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036B004(r0)
    fmr f1, f31
    lfs f3, lbl_8036AFA0(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f2, f27
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    fadds f1, f31, f28
    fadds f2, f27, f29
    fadds f3, f0, f28
    fadds f4, f0, f29
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r4, 0x68(r31)
    lis r3, 0x51ec
    lis r0, 0x4330
    lfd f1, lbl_8036AFC0(r0)
    mulli r4, r4, 0xd0
    subi r5, r3, 0x7ae1
    stw r0, 0x48(r1)
    li r3, 0x1
    mulhw r0, r5, r4
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x14(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B008(r0)
    lfs f0, lbl_8036B00C(r0)
    fadds f28, f1, f31
    lfs f3, lbl_8036AFA0(r0)
    fadds f27, f0, f30
    fmr f4, f3
    fmr f1, f28
    fmr f2, f27
    bl Prim2DSetVertex0
    lfs f4, lbl_8036AFD8(r0)
    fadds f1, f28, f29
    lfs f0, lbl_8036AFA0(r0)
    fadds f2, f27, f4
    fadds f3, f0, f29
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF9C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 20, 20
    beq L801ACD9C
    li r30, 0x14
    L801ACD9C:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 20, 20
    bne L801ACDF8
    li r30, 0x14
    L801ACDF8:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r30, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L801ACF0C
    lhz r0, 0x5c(r31)
    li r30, 0x1
    rlwinm. r0, r0, 0, 19, 19
    beq L801ACE60
    li r30, 0x14
    L801ACE60:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x368
    bl ResolveMessageText
    fctiwz f3, f31
    lfs f1, lbl_8036AF9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036AFA0(r0)
    mr r8, r3
    clrlwi r5, r30, 24
    stfd f3, 0x58(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x50(r1)
    lwz r3, 0x5c(r1)
    lwz r4, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lhz r0, 0x5c(r31)
    li r31, 0x1
    rlwinm. r0, r0, 0, 19, 19
    bne L801ACEBC
    li r31, 0x14
    L801ACEBC:
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f2, lbl_8036B010(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    fadds f3, f31, f2
    lfs f2, lbl_8036AFA0(r0)
    stfd f0, 0x40(r1)
    clrlwi r5, r31, 24
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x44(r1)
    li r7, 0x0
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L801ACF0C:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r0, 0xc4(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801ACF4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lbz r0, lbl_80368220(r0)
    extsb. r0, r0
    bne L801ACF78
    li r0, 0x1
    stb r0, lbl_80368220(r0)
    L801ACF78:
    li r6, 0x30
    li r5, 0x80
    la r4, lbl_80368224
    li r3, 0x208
    li r0, 0xfe
    sth r6, lbl_80368224(r0)
    lfs f1, lbl_8036AFA0(r0)
    sth r5, 0x2(r4)
    sth r3, 0x4(r4)
    sth r0, 0x6(r4)
    lfs f2, 0x38(r31)
    fcmpo cr0, f2, f1
    ble L801ACFC8
    lfs f0, lbl_8036B028(r0)
    fsubs f0, f2, f0
    stfs f0, 0x38(r31)
    lfs f0, 0x38(r31)
    fcmpo cr0, f0, f1
    bge L801ACFC8
    stfs f1, 0x38(r31)
    L801ACFC8:
    lfs f2, 0x38(r31)
    lfs f1, lbl_8036AFA0(r0)
    fcmpo cr0, f2, f1
    bge L801ACFF4
    lfs f0, lbl_8036B028(r0)
    fadds f0, f2, f0
    stfs f0, 0x38(r31)
    lfs f0, 0x38(r31)
    fcmpo cr0, f0, f1
    ble L801ACFF4
    stfs f1, 0x38(r31)
    L801ACFF4:
    bl Prim2DBeginStateSetup
    lis r3, fn_801ADD58@ha
    la r4, lbl_80368224
    addi r3, r3, fn_801ADD58@l
    bl fn_80009BC0
    bl Prim2DEndStateSetup
    li r30, 0x0
    L801AD010:
    lbz r0, 0x36(r31)
    subi r4, r30, 0x1
    add. r4, r0, r4
    blt L801AD080
    lbz r0, 0x31(r31)
    cmpw r4, r0
    bge L801AD080
    mulli r0, r4, 0xc
    lis r3, lbl_802972C0@ha
    addi r3, r3, lbl_802972C0@l
    lbzx r0, r3, r0
    cmplwi r0, 0x1
    bne L801AD080
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r31
    lfd f2, lbl_8036AFC0(r0)
    stw r0, 0x8(r1)
    lfs f4, lbl_8036B030(r0)
    lfd f1, 0x8(r1)
    lfs f0, lbl_8036B01C(r0)
    fsubs f2, f1, f2
    lfs f3, 0x38(r31)
    lfs f1, lbl_8036B02C(r0)
    fmadds f0, f4, f2, f0
    fmadds f2, f4, f3, f0
    bl fn_801AB8A8
    L801AD080:
    addi r30, r30, 0x1
    cmpwi r30, 0xa
    blt L801AD010
    bl Prim2DBeginStateSetup
    bl fn_80009B98
    bl Prim2DEndStateSetup
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AD0B0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x4
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x18(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B030(r0)
    fmr f4, f3
    lfs f2, lbl_8036B034(r0)
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B030(r0)
    lfs f2, lbl_8036B034(r0)
    fadds f3, f0, f31
    fadds f1, f1, f31
    fadds f2, f2, f30
    fadds f4, f0, f30
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xdf
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x8
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x14(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x8
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B030(r0)
    fmr f4, f3
    lfs f2, lbl_8036B038(r0)
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B030(r0)
    lfs f2, lbl_8036B038(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x28(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x9
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B03C(r0)
    fmr f4, f3
    lfs f2, lbl_8036B034(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B040(r0)
    lfs f2, lbl_8036B044(r0)
    lfs f3, lbl_8036B048(r0)
    lfs f4, lbl_8036B004(r0)
    bl Prim2DSetVertex1
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, 0x50(r31)
    li r4, 0xa
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x50(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x54(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0xa
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B040(r0)
    fmr f4, f3
    lfs f2, lbl_8036B034(r0)
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B040(r0)
    lfs f2, lbl_8036B034(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, 0x50(r31)
    li r4, 0xd
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0xd
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B04C(r0)
    fmr f4, f3
    lfs f2, lbl_8036B050(r0)
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B04C(r0)
    lfs f2, lbl_8036B050(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x24(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0xe
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B054(r0)
    fmr f4, f3
    lfs f2, lbl_8036B058(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B05C(r0)
    lfs f2, lbl_8036B060(r0)
    lfs f3, lbl_8036B064(r0)
    lfs f4, lbl_8036B004(r0)
    bl Prim2DSetVertex1
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, 0x50(r31)
    li r4, 0xf
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x70(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x74(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0xf
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B05C(r0)
    fmr f4, f3
    lfs f2, lbl_8036B050(r0)
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B05C(r0)
    lfs f2, lbl_8036B050(r0)
    fadds f3, f0, f30
    fadds f1, f1, f30
    fadds f2, f2, f31
    fadds f4, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x20(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0xb
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B030(r0)
    fmr f4, f3
    lfs f2, lbl_8036B068(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B06C(r0)
    lfs f2, lbl_8036B070(r0)
    lfs f3, lbl_8036B004(r0)
    lfs f4, lbl_8036B074(r0)
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x1c(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0xc
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B078(r0)
    fmr f4, f3
    lfs f2, lbl_8036B068(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B07C(r0)
    lfs f2, lbl_8036B070(r0)
    lfs f3, lbl_8036B004(r0)
    lfs f4, lbl_8036B074(r0)
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    mr r3, r31
    bl fn_801ACF4C
    mr r3, r31
    bl fn_801AB544
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B080(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lwz r0, 0xb4(r1)
    lwz r31, 0x8c(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801AD704(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B084(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x0
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1c(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x10(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B088(r0)
    fmr f4, f3
    lfs f2, lbl_8036AFEC(r0)
    bl Prim2DSetVertex0
    lfs f0, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B088(r0)
    lfs f2, lbl_8036AFEC(r0)
    fadds f3, f0, f31
    fadds f1, f1, f31
    fadds f2, f2, f30
    fadds f4, f0, f30
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B080(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x28(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x2c(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0xc(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AFA0(r0)
    lfs f2, lbl_8036B08C(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lfs f3, lbl_8036AFA0(r0)
    lfs f0, lbl_8036B08C(r0)
    fadds f1, f3, f30
    fadds f4, f3, f31
    fadds f2, f0, f31
    fmr f3, f1
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, 0x50(r31)
    li r4, 0x1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x38(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x3c(r1)
    lfd f3, lbl_8036AFE0(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036AF9C(r0)
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    stw r0, 0x8(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x50(r31)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f4, lbl_8036AFA0(r0)
    lfs f1, lbl_8036B090(r0)
    fadds f3, f4, f30
    lfs f2, lbl_8036B08C(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B090(r0)
    lfs f0, lbl_8036B08C(r0)
    lfs f3, lbl_8036AFA0(r0)
    fadds f1, f1, f30
    fadds f2, f0, f31
    fadds f4, f3, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AF98(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lbz r0, 0x3c(r31)
    lis r3, lbl_802972C0@ha
    addi r3, r3, lbl_802972C0@l
    mulli r0, r0, 0xc
    add r3, r3, r0
    lwz r3, 0x8(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036AF9C(r0)
    mr r8, r3
    lfs f2, lbl_8036AFA0(r0)
    li r3, 0x64
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B080(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r0, 0x74(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801ADA50(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stw r31, 0xcc(r1)
    mr r31, r3
    stw r30, 0xc8(r1)
    lbz r0, 0x30(r3)
    clrlwi. r0, r0, 31
    bne L801ADD40
    lfs f2, 0x40(r31)
    lfs f1, lbl_8036B094(r0)
    lfs f0, lbl_8036B098(r0)
    fadds f1, f2, f1
    stfs f1, 0x40(r31)
    lfs f1, 0x40(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L801ADAA0
    fsubs f0, f1, f0
    stfs f0, 0x40(r31)
    L801ADAA0:
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    lfs f1, lbl_8036AFA0(r0)
    lfs f3, lbl_8036AFFC(r0)
    fmr f2, f1
    lfs f4, lbl_8036AF9C(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    mr r3, r31
    bl fn_801AD704
    mr r3, r31
    bl fn_801AD0B0
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x336
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x8
    bl strcpy
    lis r4, lbl_8027B838@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027B838@l
    addi r4, r4, 0x346
    bl strcat
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x349
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x8
    bl strcat
    lis r4, lbl_8027B838@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027B838@l
    addi r4, r4, 0x346
    bl strcat
    lis r3, lbl_8027B838@ha
    addi r3, r3, lbl_8027B838@l
    addi r3, r3, 0x35c
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x8
    bl strcat
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8007CB3C
    lbz r3, 0x3d(r31)
    cmplwi r3, 0x0
    beq L801ADC48
    subi r0, r3, 0x1
    lis r5, 0x4330
    stb r0, 0x3d(r31)
    li r3, 0x4
    lfd f3, lbl_8036AFC0(r0)
    lbz r6, 0x3d(r31)
    lha r4, 0x48(r31)
    lha r0, 0x4c(r31)
    subfic r30, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x88(r1)
    xoris r4, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0x8c(r1)
    lfs f4, lbl_8036AFA8(r0)
    lfd f0, 0x88(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f3
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f2, f0, f3
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r30, 0x8000
    stw r5, 0xa8(r1)
    lfd f3, lbl_8036AFC0(r0)
    li r3, 0x4
    stfd f0, 0xa0(r1)
    lfs f4, lbl_8036AFA8(r0)
    lwz r4, 0xa4(r1)
    stw r5, 0xb0(r1)
    sth r4, 0x44(r31)
    lha r6, 0x4a(r31)
    lha r4, 0x4e(r31)
    xoris r6, r6, 0x8000
    stw r0, 0xbc(r1)
    xoris r0, r4, 0x8000
    stw r6, 0xac(r1)
    stw r0, 0xb4(r1)
    lfd f0, 0xa8(r1)
    stw r5, 0xb8(r1)
    lfd f2, 0xb0(r1)
    fsubs f1, f0, f3
    lfd f0, 0xb8(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0xc0(r1)
    lwz r0, 0xc4(r1)
    sth r0, 0x46(r31)
    L801ADC48:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AFAC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0x44(r31)
    li r5, 0x1
    lha r4, 0x46(r31)
    addi r3, r3, 0x1c
    addi r4, r4, 0x3
    bl fn_8008BF68
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AFB0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AFB4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0x44(r31)
    li r5, 0xe6
    lha r4, 0x46(r31)
    li r6, 0x18
    addi r3, r3, 0x91
    li r7, 0x19
    addi r4, r4, 0xd
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AFB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r0, 0x36(r31)
    cmplwi r0, 0x0
    bne L801ADCE4
    lwz r3, 0x54(r31)
    li r4, 0x0
    bl fn_80057E64
    b L801ADCF0
    L801ADCE4:
    lwz r3, 0x54(r31)
    li r4, 0x1
    bl fn_80057E64
    L801ADCF0:
    lbz r3, 0x31(r31)
    lbz r4, 0x36(r31)
    subi r0, r3, 0x8
    cmpw r4, r0
    bne L801ADD14
    lwz r3, 0x58(r31)
    li r4, 0x0
    bl fn_80057E64
    b L801ADD20
    L801ADD14:
    lwz r3, 0x58(r31)
    li r4, 0x1
    bl fn_80057E64
    L801ADD20:
    lwz r3, 0x54(r31)
    bl fn_80057AE0
    lwz r3, 0x58(r31)
    bl fn_80057AE0
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    L801ADD40:
    lwz r0, 0xd4(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}
