
extern void fn_80006160(...);
extern void fn_80006220(...);
extern void fn_800066B4(...);
extern void EvaluateEaseCurve(...);
extern void Prim2DCompleteQuad(...);
extern void fn_80007698(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void CreateProcChild(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void fn_80013D4C(...);
extern void fn_80013E24(...);
extern void fn_80019F04(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_80050E80(...);
extern void fn_80050F64(...);
extern void fn_80059208(...);
extern void fn_8005BCAC(...);
extern void fn_8005C6A0(...);
extern void fn_8005C7C8(...);
extern void fn_8005C84C(...);
extern void fn_8006EDA0(...);
extern void GetEntryByIndex(...);
extern void fn_8006EEFC(...);
extern void fn_8007CB3C(...);
extern void fn_8007D024(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800C08AC(...);
extern void HeapFree(...);
extern void fn_800C469C(...);
extern void fn_800C4B8C(...);
extern void fn_800C50FC(...);
extern void fn_800C52C8(...);
extern void fn_80147188(...);
extern void StartSoundEffect(...);
extern void fn_8014BC10(...);
extern void fn_8014BEE0(...);
extern void fn_8014C078(...);
extern void fn_8015A2D8(...);
extern void fn_80161FB8(...);
extern void fn_80162018(...);
extern void fn_80162054(...);
extern void fn_8016614C(...);
extern void GetPaletteColor(...);
extern void fn_801F676C(...);
extern void fn_801F690C(...);
extern void memcpy(...);
extern void memset(...);
extern void monster_stat_grade_letter(...);
extern void strcat(...);
extern void strcpy(...);

extern unsigned char lbl_80280D38[];
extern unsigned char lbl_80281028[];
extern unsigned char lbl_8029B41C[];
extern unsigned char lbl_8029B438[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];
extern int lbl_80367240;
extern char lbl_80367708;
extern int lbl_80368408;
extern int lbl_8036840C;
extern float lbl_8036B910;
extern float lbl_8036B914;
extern float lbl_8036B918;
extern float lbl_8036B91C;
extern float lbl_8036B920;
extern float lbl_8036B924;
extern float lbl_8036B928;
extern float lbl_8036B92C;
extern float lbl_8036B930;
extern float lbl_8036B934;
extern float lbl_8036B938;
extern float lbl_8036B93C;
extern float lbl_8036B940;
extern float lbl_8036B944;
extern double lbl_8036B948;
extern float lbl_8036B950;
extern float lbl_8036B954;
extern float lbl_8036B958;
extern float lbl_8036B95C;
extern float lbl_8036B960;
extern float lbl_8036B964;
extern float lbl_8036B968;
extern float lbl_8036B96C;
extern float lbl_8036B970;
extern float lbl_8036B974;
extern float lbl_8036B978;
extern float lbl_8036B97C;
extern float lbl_8036B980;
extern float lbl_8036B984;
extern float lbl_8036B988;
extern float lbl_8036B98C;
extern float lbl_8036B990;
extern float lbl_8036B994;
extern float lbl_8036B998;
extern double lbl_8036B9A0;
extern float lbl_8036B9A8;
extern float lbl_8036B9AC;
extern float lbl_8036B9B0;
extern float lbl_8036B9B4;
extern float lbl_8036B9B8;
extern float lbl_8036B9BC;
extern float lbl_8036B9C0;
extern float lbl_8036B9C4;
extern float lbl_8036B9C8;
extern float lbl_8036B9CC;
extern float lbl_8036B9D0;
extern float lbl_8036B9D4;
extern float lbl_8036B9D8;
extern float lbl_8036B9DC;
extern float lbl_8036B9E0;
extern float lbl_8036B9E4;
extern float lbl_8036B9E8;
extern float lbl_8036B9EC;
extern float lbl_8036B9F0;
extern float lbl_8036B9F4;
extern float lbl_8036B9F8;
extern float lbl_8036B9FC;

asm void fn_801F676C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r30, 0x30(r3)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B910(r0)
    lfs f3, lbl_8036B914(r0)
    fmr f2, f1
    lfs f4, lbl_8036B918(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lwz r3, 0x10(r30)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B920(r0)
    fmr f4, f3
    lfs f2, lbl_8036B924(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B928(r0)
    lfs f2, lbl_8036B92C(r0)
    lfs f3, lbl_8036B920(r0)
    lfs f4, lbl_8036B930(r0)
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B910(r0)
    lfs f2, lbl_8036B924(r0)
    fmr f4, f1
    lfs f3, lbl_8036B920(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B920(r0)
    lfs f2, lbl_8036B92C(r0)
    lfs f3, lbl_8036B910(r0)
    lfs f4, lbl_8036B930(r0)
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x6b
    bl ResolveMessageText
    lfs f1, lbl_8036B934(r0)
    mr r31, r3
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r8, r31
    lfd f2, lbl_8036B948(r0)
    li r4, 0x1e
    stw r0, 0x8(r1)
    li r5, 0x2
    lfs f3, lbl_8036B938(r0)
    li r6, 0x0
    lfd f1, 0x8(r1)
    li r7, 0x0
    lfs f0, lbl_8036B920(r0)
    fsubs f4, f1, f2
    lfs f1, lbl_8036B934(r0)
    lfs f2, lbl_8036B910(r0)
    fnmsubs f0, f3, f4, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B93C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036B940(r0)
    mr r3, r30
    lfs f2, lbl_8036B944(r0)
    bl fn_801F690C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F690C(...) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stfd f31, 0x170(r1)
    psq_st f31, 0x178(r1), 0, 0
    stfd f30, 0x160(r1)
    psq_st f30, 0x168(r1), 0, 0
    stfd f29, 0x150(r1)
    psq_st f29, 0x158(r1), 0, 0
    stfd f28, 0x140(r1)
    psq_st f28, 0x148(r1), 0, 0
    stfd f27, 0x130(r1)
    psq_st f27, 0x138(r1), 0, 0
    stw r31, 0x12c(r1)
    stw r30, 0x128(r1)
    stw r29, 0x124(r1)
    stw r28, 0x120(r1)
    mr r28, r3
    fmr f29, f1
    fmr f30, f2
    lwz r3, 0x8(r3)
    lwz r4, 0xc(r28)
    addi r5, r1, 0x1c
    addi r6, r1, 0x18
    addi r7, r1, 0x14
    bl fn_800066B4
    lwz r0, 0x1c(r1)
    cmplwi r0, 0x63
    ble LF6994
    li r0, 0x3b
    li r3, 0x63
    stw r3, 0x1c(r1)
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    LF6994:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x10(r28)
    stw r0, 0x10(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r30, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x10(r28)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r29, 0x24(r1)
    lfd f4, lbl_8036B9A0(r0)
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r30, 0x2c(r1)
    fsubs f1, f0, f4
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f29, f1
    stw r29, 0x34(r1)
    fsubs f2, f0, f4
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    fadds f2, f30, f2
    stw r30, 0x3c(r1)
    fsubs f3, f0, f4
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x7d
    bl ResolveMessageText
    lfs f1, lbl_8036B950(r0)
    mr r8, r3
    lfs f0, lbl_8036B954(r0)
    li r5, 0x1
    fadds f3, f1, f29
    lfs f1, lbl_8036B918(r0)
    fadds f0, f0, f30
    lfs f2, lbl_8036B910(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x40(r1)
    stfd f0, 0x48(r1)
    lwz r3, 0x44(r1)
    lwz r4, 0x4c(r1)
    crset 6
    bl DrawFormattedText
    lfs f1, lbl_8036B958(r0)
    lis r3, lbl_80330708@ha
    lfs f0, lbl_8036B95C(r0)
    addi r3, r3, lbl_80330708@l
    fadds f2, f1, f29
    lis r4, lbl_80280D38@ha
    fadds f0, f0, f30
    addi r4, r4, lbl_80280D38@l
    lfs f1, lbl_8036B934(r0)
    addi r8, r4, 0x93
    fctiwz f3, f2
    lfs f2, lbl_8036B910(r0)
    fctiwz f0, f0
    lha r9, 0x12(r3)
    li r5, 0x6
    li r6, 0x1
    stfd f3, 0x50(r1)
    li r7, 0x0
    stfd f0, 0x58(r1)
    lwz r3, 0x54(r1)
    lwz r4, 0x5c(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0xb4
    bl ResolveMessageText
    lfs f1, lbl_8036B960(r0)
    lis r4, lbl_80280D38@ha
    lfs f0, lbl_8036B964(r0)
    addi r4, r4, lbl_80280D38@l
    fadds f31, f1, f29
    lwz r0, 0x18(r1)
    fadds f0, f0, f30
    mr r9, r3
    stw r0, 0x8(r1)
    addi r8, r4, 0x96
    fctiwz f2, f31
    lwz r0, 0x14(r1)
    fctiwz f0, f0
    lfs f1, lbl_8036B918(r0)
    stw r0, 0xc(r1)
    li r5, 0x1
    stfd f2, 0x60(r1)
    li r6, 0x1
    lfs f2, lbl_8036B910(r0)
    li r7, 0x0
    stfd f0, 0x68(r1)
    lwz r3, 0x64(r1)
    lwz r4, 0x6c(r1)
    lwz r10, 0x1c(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0xc9
    bl ResolveMessageText
    lfs f0, lbl_8036B968(r0)
    fctiwz f3, f31
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    fadds f28, f0, f30
    lfs f2, lbl_8036B910(r0)
    stfd f3, 0x70(r1)
    li r5, 0x1
    li r6, 0x1
    fctiwz f0, f28
    lwz r3, 0x74(r1)
    li r7, 0x0
    stfd f0, 0x78(r1)
    lwz r4, 0x7c(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl monster_stat_grade_letter
    lis r4, lbl_80280D38@ha
    clrlwi r30, r3, 24
    addi r3, r4, lbl_80280D38@l
    addi r3, r3, 0xc9
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lis r3, lbl_80280D38@ha
    lfs f0, lbl_8036B970(r0)
    addi r3, r3, lbl_80280D38@l
    stw r0, 0x80(r1)
    addi r8, r3, 0xdf
    fadds f27, f0, f30
    lfd f1, lbl_8036B948(r0)
    lfd f0, 0x80(r1)
    mr r9, r30
    lfs f3, lbl_8036B96C(r0)
    li r5, 0x6
    fsubs f4, f0, f1
    lfs f1, lbl_8036B934(r0)
    fctiwz f0, f27
    lfs f2, lbl_8036B910(r0)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x90(r1)
    fadds f4, f31, f4
    lwz r4, 0x94(r1)
    fadds f0, f3, f4
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r3, 0x8c(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0xe2
    bl ResolveMessageText
    lfs f2, lbl_8036B974(r0)
    fctiwz f0, f28
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    fadds f28, f2, f29
    lfs f2, lbl_8036B910(r0)
    stfd f0, 0xa0(r1)
    li r5, 0x1
    li r6, 0x1
    fctiwz f0, f28
    lwz r4, 0xa4(r1)
    li r7, 0x0
    stfd f0, 0x98(r1)
    lwz r3, 0x9c(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C078
    lis r4, lbl_80280D38@ha
    clrlwi r30, r3, 24
    addi r3, r4, lbl_80280D38@l
    addi r3, r3, 0xe2
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xac(r1)
    fctiwz f0, f27
    lis r3, lbl_80280D38@ha
    lfd f2, lbl_8036B948(r0)
    stw r0, 0xa8(r1)
    addi r3, r3, lbl_80280D38@l
    lfs f3, lbl_8036B96C(r0)
    stfd f0, 0xb8(r1)
    addi r8, r3, 0xdf
    lfd f1, 0xa8(r1)
    mr r9, r30
    lwz r4, 0xbc(r1)
    li r5, 0x6
    fsubs f0, f1, f2
    lfs f1, lbl_8036B934(r0)
    lfs f2, lbl_8036B910(r0)
    li r6, 0x1
    li r7, 0x0
    fadds f0, f28, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xb0(r1)
    lwz r3, 0xb4(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0xf9
    bl ResolveMessageText
    lfs f0, lbl_8036B978(r0)
    fctiwz f3, f31
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    fadds f0, f0, f30
    lfs f2, lbl_8036B910(r0)
    stfd f3, 0xc0(r1)
    li r5, 0x1
    li r6, 0x1
    fctiwz f0, f0
    lwz r3, 0xc4(r1)
    li r7, 0x0
    stfd f0, 0xc8(r1)
    lwz r4, 0xcc(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014BEE0
    lis r4, lbl_80280D38@ha
    clrlwi r30, r3, 24
    addi r3, r4, lbl_80280D38@l
    addi r3, r3, 0xf9
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xd4(r1)
    lis r3, lbl_80280D38@ha
    lfs f0, lbl_8036B97C(r0)
    addi r3, r3, lbl_80280D38@l
    stw r0, 0xd0(r1)
    addi r8, r3, 0xdf
    lfd f2, lbl_8036B948(r0)
    fadds f0, f0, f30
    lfd f1, 0xd0(r1)
    mr r9, r30
    lfs f3, lbl_8036B96C(r0)
    li r5, 0x6
    fsubs f4, f1, f2
    fctiwz f0, f0
    lfs f1, lbl_8036B934(r0)
    lfs f2, lbl_8036B910(r0)
    li r6, 0x1
    fadds f4, f31, f4
    stfd f0, 0xe0(r1)
    li r7, 0x0
    fadds f0, f3, f4
    lwz r4, 0xe4(r1)
    fctiwz f0, f0
    stfd f0, 0xd8(r1)
    lwz r3, 0xdc(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x10e
    bl ResolveMessageText
    lfs f1, lbl_8036B980(r0)
    mr r8, r3
    lfs f0, lbl_8036B984(r0)
    li r5, 0x19
    fadds f28, f1, f29
    lfs f1, lbl_8036B934(r0)
    fadds f27, f0, f30
    lfs f2, lbl_8036B910(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f28
    fctiwz f0, f27
    stfd f3, 0xe8(r1)
    stfd f0, 0xf0(r1)
    lwz r3, 0xec(r1)
    lwz r4, 0xf4(r1)
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014BC10
    lis r4, lbl_80280D38@ha
    clrlwi r30, r3, 24
    addi r3, r4, lbl_80280D38@l
    addi r3, r3, 0x10e
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xfc(r1)
    fctiwz f0, f27
    lis r3, lbl_80280D38@ha
    lfd f2, lbl_8036B948(r0)
    stw r0, 0xf8(r1)
    addi r3, r3, lbl_80280D38@l
    lfs f3, lbl_8036B96C(r0)
    stfd f0, 0x108(r1)
    addi r8, r3, 0xdf
    lfd f1, 0xf8(r1)
    mr r9, r30
    lwz r4, 0x10c(r1)
    li r5, 0x6
    fsubs f0, f1, f2
    lfs f1, lbl_8036B934(r0)
    lfs f2, lbl_8036B910(r0)
    li r6, 0x1
    li r7, 0x0
    fadds f0, f28, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x100(r1)
    lwz r3, 0x104(r1)
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B988(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036B968(r0)
    li r5, 0x10a
    lfs f0, lbl_8036B98C(r0)
    li r6, 0x30
    fadds f1, f1, f29
    li r7, 0xff
    fsubs f0, f30, f0
    li r8, 0x10
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x110(r1)
    stfd f0, 0x118(r1)
    lwz r3, 0x114(r1)
    lwz r4, 0x11c(r1)
    bl fn_8015A2D8
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x10(r3)
    cmpwi r0, 0x5e
    beq LF7070
    bge LF7018
    cmpwi r0, 0x5c
    beq LF7040
    bge LF7058
    cmpwi r0, 0x5b
    bge LF7028
    b LF70b4
    LF7018:
    cmpwi r0, 0x60
    beq LF70a0
    bge LF70b4
    b LF7088
    LF7028:
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x125
    bl ResolveMessageText
    mr r31, r3
    b LF70b4
    LF7040:
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x132
    bl ResolveMessageText
    mr r31, r3
    b LF70b4
    LF7058:
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x13f
    bl ResolveMessageText
    mr r31, r3
    b LF70b4
    LF7070:
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x14c
    bl ResolveMessageText
    mr r31, r3
    b LF70b4
    LF7088:
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x159
    bl ResolveMessageText
    mr r31, r3
    b LF70b4
    LF70a0:
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x166
    bl ResolveMessageText
    mr r31, r3
    LF70b4:
    lfs f1, lbl_8036B918(r0)
    mr r3, r31
    li r4, -0x1
    bl MeasureTextWidth
    extsh r4, r3
    lis r0, 0x4330
    srwi r3, r4, 31
    lfs f1, lbl_8036B990(r0)
    add r3, r3, r4
    lfs f0, lbl_8036B994(r0)
    srawi r3, r3, 1
    stw r0, 0x118(r1)
    xoris r0, r3, 0x8000
    fsubs f0, f30, f0
    stw r0, 0x11c(r1)
    fadds f4, f1, f29
    lfd f3, lbl_8036B948(r0)
    mr r8, r31
    lfd f2, 0x118(r1)
    fctiwz f0, f0
    lfs f1, lbl_8036B918(r0)
    fsubs f3, f2, f3
    lfs f2, lbl_8036B910(r0)
    li r5, 0x1
    li r6, 0x1
    fsubs f3, f4, f3
    stfd f0, 0x108(r1)
    li r7, 0x0
    lwz r4, 0x10c(r1)
    fctiwz f0, f3
    stfd f0, 0x110(r1)
    lwz r3, 0x114(r1)
    crset 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B998(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x178(r1), 0, 0
    lfd f31, 0x170(r1)
    psq_l f30, 0x168(r1), 0, 0
    lfd f30, 0x160(r1)
    psq_l f29, 0x158(r1), 0, 0
    lfd f29, 0x150(r1)
    psq_l f28, 0x148(r1), 0, 0
    lfd f28, 0x140(r1)
    psq_l f27, 0x138(r1), 0, 0
    lfd f27, 0x130(r1)
    lwz r31, 0x12c(r1)
    lwz r30, 0x128(r1)
    lwz r29, 0x124(r1)
    lwz r0, 0x184(r1)
    lwz r28, 0x120(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}

asm void fn_801F7194(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80280D38@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80280D38@l
    addi r3, r3, 0x173
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq LF71ec
    bl fn_80161FB8
    cmpwi r3, 0x0
    beq LF71ec
    bl fn_80162054
    lis r3, fn_801F676C@ha
    mr r4, r31
    addi r3, r3, fn_801F676C@l
    bl fn_80059208
    stw r3, 0x34(r31)
    mr r3, r31
    bl ProcClearCallback
    LF71ec:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    li r3, 0x3e8
    bl fn_80147188
    li r0, 0x0
    lis r5, lbl_80330708@ha
    stw r0, 0x0(r31)
    lis r3, lbl_80280D38@ha
    addi r4, r3, lbl_80280D38@l
    addi r5, r5, lbl_80330708@l
    stw r0, 0x4(r31)
    addi r3, r31, 0x10
    addi r4, r4, 0x173
    lwz r0, 0x60(r5)
    lwz r5, 0x64(r5)
    stw r5, 0xc(r31)
    stw r0, 0x8(r31)
    bl fn_8006EEFC
    bl fn_80162018
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F726C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    mr r3, r31
    bl fn_8006EDA0
    mr r3, r31
    bl HeapFree
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F72A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, lbl_80367240(r0)
    lwz r31, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r5, 0xc(r4)
    xor r0, r0, r3
    lha r6, 0x18(r31)
    and r3, r3, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LF7350
    cmpwi r6, 0x0
    bne LF732c
    lis r3, lbl_80280D38@ha
    li r4, 0x64
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x186
    bl StartSoundEffect
    lha r0, 0x6(r31)
    add r3, r31, r0
    lbz r3, 0xc8(r3)
    addi r3, r3, 0x5b
    bl fn_80006160
    li r3, 0x1f
    bl fn_80006220
    mr r3, r30
    li r4, 0x2
    bl ProcJumpToLabel
    b LF741c
    LF732c:
    lis r3, lbl_80280D38@ha
    li r4, 0x64
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x196
    bl StartSoundEffect
    mr r3, r30
    li r4, 0x0
    bl ProcJumpToLabel
    b LF741c
    LF7350:
    rlwinm. r0, r3, 0, 22, 22
    beq LF737c
    lis r3, lbl_80280D38@ha
    li r4, 0x64
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x1a6
    bl StartSoundEffect
    mr r3, r30
    li r4, 0x0
    bl ProcJumpToLabel
    b LF741c
    LF737c:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r5, r0
    beq LF73bc
    li r0, 0x0
    li r4, 0x4
    sth r0, 0x18(r31)
    li r3, 0x1bd
    li r0, 0x3d
    sth r4, 0x1e(r31)
    lha r4, 0x1a(r31)
    sth r4, 0x20(r31)
    lha r4, 0x1c(r31)
    sth r4, 0x22(r31)
    sth r3, 0x24(r31)
    sth r0, 0x26(r31)
    LF73bc:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r5, r0
    beq LF73fc
    li r0, 0x1
    li r4, 0x4
    sth r0, 0x18(r31)
    li r3, 0x1fe
    li r0, 0x3d
    sth r4, 0x1e(r31)
    lha r4, 0x1a(r31)
    sth r4, 0x20(r31)
    lha r4, 0x1c(r31)
    sth r4, 0x22(r31)
    sth r3, 0x24(r31)
    sth r0, 0x26(r31)
    LF73fc:
    lha r0, 0x18(r31)
    cmpw r6, r0
    beq LF741c
    lis r3, lbl_80280D38@ha
    li r4, 0x64
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x1b6
    bl StartSoundEffect
    LF741c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7434(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x1
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, 0x3d
    stmw r27, 0xc(r1)
    lwz r31, 0x30(r3)
    li r3, 0x1c2
    stb r5, 0x88(r31)
    stb r4, 0x5(r31)
    stb r5, 0x16(r31)
    stb r5, 0x17(r31)
    sth r4, 0x18(r31)
    sth r3, 0x1a(r31)
    sth r0, 0x1c(r31)
    stb r4, 0xce(r31)
    stb r4, 0x10e(r31)
    stb r4, 0x14e(r31)
    stb r4, 0x18e(r31)
    stb r4, 0x1ce(r31)
    lha r0, 0x6(r31)
    slwi r0, r0, 2
    add r3, r31, r0
    lwz r3, 0xb0(r3)
    bl ResolveMessageText
    li r29, 0x0
    mr r30, r3
    slwi r0, r29, 6
    li r28, 0x0
    mr r4, r30
    add r27, r31, r0
    LF74b4:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq LF74cc
    extsb r0, r3
    cmpwi r0, 0xa
    bne LF750c
    LF74cc:
    cmpwi r29, 0x0
    ble LF74e0
    mr r5, r29
    addi r3, r27, 0xce
    bl memcpy
    LF74e0:
    addi r0, r29, 0xce
    li r29, 0x0
    stbx r29, r27, r0
    addi r27, r27, 0x40
    addi r28, r28, 0x1
    lbz r0, 0x0(r30)
    extsb. r0, r0
    beq LF7518
    addi r30, r30, 0x1
    mr r4, r30
    b LF74b4
    LF750c:
    addi r30, r30, 0x1
    addi r29, r29, 0x1
    b LF74b4
    LF7518:
    lis r3, lbl_80280D38@ha
    stb r28, 0x95(r31)
    addi r3, r3, lbl_80280D38@l
    li r4, 0x64
    addi r3, r3, 0x1d2
    bl StartSoundEffect
    lis r4, lbl_80280D38@ha
    addi r3, r31, 0x28
    addi r4, r4, lbl_80280D38@l
    addi r4, r4, 0x1eb
    bl strcpy
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x1f1
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x28
    bl strcat
    lis r4, lbl_80280D38@ha
    addi r3, r31, 0x28
    addi r4, r4, lbl_80280D38@l
    addi r4, r4, 0x1fc
    bl strcat
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x204
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x28
    bl strcat
    lis r4, lbl_80280D38@ha
    addi r3, r31, 0x28
    addi r4, r4, lbl_80280D38@l
    addi r4, r4, 0x20f
    bl strcat
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x217
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x28
    bl strcat
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F75D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, lbl_80367240(r0)
    lwz r31, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r4, 0xc(r4)
    xor r0, r0, r3
    lha r5, 0x6(r31)
    and r3, r3, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LF7638
    lis r3, lbl_80280D38@ha
    li r4, 0x64
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x196
    bl StartSoundEffect
    mr r3, r30
    li r4, 0x1
    bl ProcJumpToLabel
    b LF7738
    LF7638:
    rlwinm. r0, r3, 0, 22, 22
    beq LF766c
    lis r3, lbl_80280D38@ha
    li r4, 0x64
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x1a6
    bl StartSoundEffect
    li r3, 0x6
    bl fn_80006220
    mr r3, r30
    li r4, 0x2
    bl ProcJumpToLabel
    b LF7738
    LF766c:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r4, r0
    beq LF7698
    subi r0, r5, 0x1
    sth r0, 0x6(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bge LF7698
    li r0, 0x0
    sth r0, 0x6(r31)
    LF7698:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r4, r0
    beq LF76cc
    lha r3, 0x6(r31)
    addi r0, r3, 0x1
    sth r0, 0x6(r31)
    lbz r3, 0x94(r31)
    lha r0, 0x6(r31)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble LF76cc
    sth r3, 0x6(r31)
    LF76cc:
    lha r4, 0x6(r31)
    cmpw r5, r4
    beq LF7738
    li r0, 0x4
    lis r3, lbl_80280D38@ha
    sth r0, 0xc(r31)
    mulli r4, r4, 0x18
    addi r3, r3, lbl_80280D38@l
    lha r6, 0x8(r31)
    li r5, 0x31
    addi r0, r4, 0x78
    addi r3, r3, 0x222
    sth r6, 0xe(r31)
    li r4, 0x64
    lha r6, 0xa(r31)
    sth r6, 0x10(r31)
    sth r5, 0x12(r31)
    sth r0, 0x14(r31)
    bl StartSoundEffect
    lbz r3, 0x89(r31)
    li r0, 0x0
    stb r3, 0x8a(r31)
    lha r3, 0x6(r31)
    add r3, r31, r3
    lbz r3, 0xc8(r3)
    stb r3, 0x89(r31)
    sth r0, 0x8c(r31)
    LF7738:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7750(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r5, 0x1
    stw r0, 0x14(r1)
    li r0, 0x31
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    lis r3, lbl_80280D38@ha
    addi r4, r3, lbl_80280D38@l
    stb r6, 0x88(r31)
    addi r3, r31, 0x28
    addi r4, r4, 0x23e
    stb r5, 0x4(r31)
    stb r5, 0x5(r31)
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    mulli r5, r0, 0x18
    addi r0, r5, 0x78
    sth r0, 0xa(r31)
    stb r6, 0x16(r31)
    bl strcpy
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x1f1
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x28
    bl strcat
    lis r4, lbl_80280D38@ha
    addi r3, r31, 0x28
    addi r4, r4, lbl_80280D38@l
    addi r4, r4, 0x1fc
    bl strcat
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x204
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x28
    bl strcat
    lis r4, lbl_80280D38@ha
    addi r3, r31, 0x28
    addi r4, r4, lbl_80280D38@l
    addi r4, r4, 0x20f
    bl strcat
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x244
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x28
    bl strcat
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7838(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80280D38@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80280D38@l
    addi r3, r3, 0x24f
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq LF786c
    mr r3, r31
    bl ProcClearCallback
    LF786c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x210
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    mr r3, r31
    bl memset
    li r0, 0xff
    lis r3, lbl_80331FB8@ha
    sth r0, 0x8c(r31)
    addi r3, r3, lbl_80331FB8@l
    li r4, 0x0
    lhz r0, 0x10(r3)
    clrlwi. r0, r0, 31
    beq LF78e8
    lis r4, lbl_80280D38@ha
    li r0, 0x0
    addi r6, r4, lbl_80280D38@l
    li r4, 0x1
    addi r5, r6, 0x125
    stw r5, 0x98(r31)
    addi r5, r6, 0x264
    stw r5, 0xb0(r31)
    stb r0, 0xc8(r31)
    LF78e8:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq LF7924
    lis r5, lbl_80280D38@ha
    slwi r7, r4, 2
    addi r6, r5, lbl_80280D38@l
    addi r0, r6, 0x132
    add r7, r31, r7
    stw r0, 0x98(r7)
    addi r6, r6, 0x274
    add r5, r31, r4
    li r0, 0x1
    stw r6, 0xb0(r7)
    addi r4, r4, 0x1
    stb r0, 0xc8(r5)
    LF7924:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq LF7960
    lis r5, lbl_80280D38@ha
    slwi r7, r4, 2
    addi r6, r5, lbl_80280D38@l
    addi r0, r6, 0x13f
    add r7, r31, r7
    stw r0, 0x98(r7)
    addi r6, r6, 0x284
    add r5, r31, r4
    li r0, 0x2
    stw r6, 0xb0(r7)
    addi r4, r4, 0x1
    stb r0, 0xc8(r5)
    LF7960:
    lhz r5, 0x10(r3)
    rlwinm. r0, r5, 0, 27, 27
    bne LF7974
    rlwinm. r0, r5, 0, 26, 26
    beq LF79a4
    LF7974:
    lis r5, lbl_80280D38@ha
    slwi r7, r4, 2
    addi r6, r5, lbl_80280D38@l
    addi r0, r6, 0x14c
    add r7, r31, r7
    stw r0, 0x98(r7)
    addi r6, r6, 0x294
    add r5, r31, r4
    li r0, 0x3
    stw r6, 0xb0(r7)
    addi r4, r4, 0x1
    stb r0, 0xc8(r5)
    LF79a4:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq LF79e0
    lis r5, lbl_80280D38@ha
    slwi r7, r4, 2
    addi r6, r5, lbl_80280D38@l
    addi r0, r6, 0x159
    add r7, r31, r7
    stw r0, 0x98(r7)
    addi r6, r6, 0x2a4
    add r5, r31, r4
    li r0, 0x4
    stw r6, 0xb0(r7)
    addi r4, r4, 0x1
    stb r0, 0xc8(r5)
    LF79e0:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 26, 26
    beq LF7a1c
    lis r3, lbl_80280D38@ha
    slwi r6, r4, 2
    addi r5, r3, lbl_80280D38@l
    addi r0, r5, 0x166
    add r6, r31, r6
    stw r0, 0x98(r6)
    addi r5, r5, 0x2b4
    add r3, r31, r4
    li r0, 0x5
    stw r5, 0xb0(r6)
    addi r4, r4, 0x1
    stb r0, 0xc8(r3)
    LF7a1c:
    stb r4, 0x94(r31)
    li r0, -0x1
    lis r4, lbl_80280D38@ha
    mr r3, r31
    stb r0, 0x8a(r31)
    addi r4, r4, lbl_80280D38@l
    addi r4, r4, 0x24f
    lha r0, 0x6(r31)
    add r5, r31, r0
    lbz r0, 0xc8(r5)
    stb r0, 0x89(r31)
    bl fn_8006EEFC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F7A60(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    stw r28, 0xa0(r1)
    lwz r30, 0x30(r3)
    lbz r0, 0x88(r30)
    extsb. r0, r0
    bne LF7ad8
    lha r3, 0x8e(r30)
    subi r0, r3, 0x1e
    sth r0, 0x8e(r30)
    lha r0, 0x8e(r30)
    cmpwi r0, 0x0
    bge LF7ab4
    li r0, 0x0
    sth r0, 0x8e(r30)
    LF7ab4:
    lfs f2, 0x90(r30)
    lfs f1, lbl_8036B9A8(r0)
    lfs f0, lbl_8036B910(r0)
    fsubs f1, f2, f1
    stfs f1, 0x90(r30)
    lfs f1, 0x90(r30)
    fcmpo cr0, f1, f0
    bge LF7ad8
    stfs f0, 0x90(r30)
    LF7ad8:
    lbz r0, 0x88(r30)
    cmpwi r0, 0x1
    bne LF7b28
    lha r3, 0x8e(r30)
    addi r0, r3, 0x1e
    sth r0, 0x8e(r30)
    lha r0, 0x8e(r30)
    cmpwi r0, 0x80
    ble LF7b04
    li r0, 0x80
    sth r0, 0x8e(r30)
    LF7b04:
    lfs f2, 0x90(r30)
    lfs f1, lbl_8036B9A8(r0)
    lfs f0, lbl_8036B918(r0)
    fadds f1, f2, f1
    stfs f1, 0x90(r30)
    lfs f1, 0x90(r30)
    fcmpo cr0, f1, f0
    ble LF7b28
    stfs f0, 0x90(r30)
    LF7b28:
    lha r3, 0x8c(r30)
    addi r0, r3, 0x14
    sth r0, 0x8c(r30)
    lha r0, 0x8c(r30)
    cmpwi r0, 0xff
    ble LF7b48
    li r0, 0xff
    sth r0, 0x8c(r30)
    LF7b48:
    li r29, 0x0
    mr r31, r30
    LF7b50:
    lha r3, 0xc(r31)
    cmpwi r3, 0x0
    ble LF7c3c
    subi r0, r3, 0x1
    lis r5, 0x4330
    sth r0, 0xc(r31)
    li r3, 0x4
    lfd f3, lbl_8036B948(r0)
    lha r6, 0xc(r31)
    lha r4, 0xe(r31)
    lha r0, 0x12(r31)
    subfic r28, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x20(r1)
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r6, 0x24(r1)
    lfs f4, lbl_8036B9AC(r0)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f1, f0, f3
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r28, 0x8000
    stw r5, 0x40(r1)
    lfd f3, lbl_8036B948(r0)
    li r3, 0x4
    stfd f0, 0x38(r1)
    lfs f4, lbl_8036B9AC(r0)
    lwz r4, 0x3c(r1)
    stw r5, 0x48(r1)
    sth r4, 0x8(r31)
    lha r6, 0x10(r31)
    lha r4, 0x14(r31)
    xoris r6, r6, 0x8000
    stw r0, 0x54(r1)
    xoris r0, r4, 0x8000
    stw r6, 0x44(r1)
    stw r0, 0x4c(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x50(r1)
    lfd f2, 0x48(r1)
    fsubs f1, f0, f3
    lfd f0, 0x50(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x58(r1)
    lwz r0, 0x5c(r1)
    sth r0, 0xa(r31)
    LF7c3c:
    addi r29, r29, 0x1
    addi r31, r31, 0x12
    cmpwi r29, 0x2
    blt LF7b50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B910(r0)
    lfs f3, lbl_8036B9B0(r0)
    fmr f2, f1
    lfs f4, lbl_8036B918(r0)
    bl Prim2DSetStateTransform
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lbz r0, 0x8a(r30)
    extsb r0, r0
    cmpwi r0, -0x1
    beq LF7cdc
    bl Prim2DBeginStateSetup
    lbz r0, 0x8a(r30)
    li r5, 0x11
    lwz r3, 0x0(r30)
    extsb r4, r0
    addi r4, r4, 0x4
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B9B4(r0)
    fmr f4, f3
    lfs f2, lbl_8036B9B8(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B9BC(r0)
    lfs f2, lbl_8036B9C0(r0)
    lfs f3, lbl_8036B9C4(r0)
    lfs f4, lbl_8036B9C8(r0)
    bl Prim2DSetVertex1
    li r3, 0xff
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    LF7cdc:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lbz r0, 0x89(r30)
    li r5, 0x11
    lwz r3, 0x0(r30)
    extsb r4, r0
    addi r4, r4, 0x4
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B9B4(r0)
    fmr f4, f3
    lfs f2, lbl_8036B9B8(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B9BC(r0)
    lfs f2, lbl_8036B9C0(r0)
    lfs f3, lbl_8036B9C4(r0)
    lfs f4, lbl_8036B9C8(r0)
    bl Prim2DSetVertex1
    lha r0, 0x8c(r30)
    clrlwi r3, r0, 24
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    lbz r4, 0x94(r30)
    lis r0, 0x4330
    stw r0, 0x58(r1)
    li r3, 0xb3
    mulli r5, r4, 0x18
    lfd f4, lbl_8036B948(r0)
    lfs f1, lbl_8036B95C(r0)
    li r4, 0xfb
    lfs f2, lbl_8036B9B8(r0)
    addi r0, r5, 0x18
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036B9CC(r0)
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl fn_8007D024
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mr r29, r30
    li r28, 0x0
    li r31, 0x78
    b LF7dfc
    LF7dc0:
    lwz r3, 0x98(r29)
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    extsh r4, r31
    li r3, 0x38
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    addi r29, r29, 0x4
    addi r31, r31, 0x18
    addi r28, r28, 0x1
    LF7dfc:
    lbz r0, 0x94(r30)
    cmpw r28, r0
    blt LF7dc0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B918(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B9D0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r0, 0x4(r30)
    cmplwi r0, 0x0
    beq LF7e6c
    lha r3, 0x8(r30)
    lha r4, 0xa(r30)
    lbz r5, 0x5(r30)
    bl fn_8008BF68
    lha r3, 0x8(r30)
    li r5, 0xa0
    lha r4, 0xa(r30)
    li r6, 0x17
    lbz r9, 0x5(r30)
    addi r3, r3, 0x50
    addi r4, r4, 0xe
    li r7, 0x19
    li r8, 0x64
    bl fn_8008AB7C
    LF7e6c:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B9D0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B910(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B9D4(r0)
    fmr f4, f3
    lfs f2, lbl_8036B9D8(r0)
    bl Prim2DSetVertex1
    lha r0, 0x8e(r30)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    clrlwi r6, r0, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B988(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x0(r30)
    stw r0, 0x18(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r31, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r30)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B9DC(r0)
    fmr f4, f3
    lfs f2, lbl_8036B924(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r31, 0x5c(r1)
    lfd f5, lbl_8036B9A0(r0)
    stw r0, 0x58(r1)
    lfs f2, lbl_8036B9DC(r0)
    lfd f0, 0x58(r1)
    stw r29, 0x54(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B924(r0)
    stw r0, 0x50(r1)
    lfs f4, lbl_8036B910(r0)
    lfd f0, 0x50(r1)
    fadds f1, f2, f1
    stw r31, 0x4c(r1)
    fsubs f2, f0, f5
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f2, f3, f2
    stw r29, 0x44(r1)
    fsubs f3, f0, f5
    stw r0, 0x40(r1)
    lfd f0, 0x40(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x0(r30)
    stw r0, 0x14(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r31, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r30)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B9E0(r0)
    fmr f4, f3
    lfs f2, lbl_8036B9E4(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r31, 0x3c(r1)
    lfd f5, lbl_8036B9A0(r0)
    stw r0, 0x38(r1)
    lfs f2, lbl_8036B9E0(r0)
    lfd f0, 0x38(r1)
    stw r29, 0x34(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B9E4(r0)
    stw r0, 0x30(r1)
    lfs f4, lbl_8036B910(r0)
    lfd f0, 0x30(r1)
    fadds f1, f2, f1
    stw r31, 0x2c(r1)
    fsubs f2, f0, f5
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f2, f3, f2
    stw r29, 0x24(r1)
    fsubs f3, f0, f5
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B93C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r30)
    stw r0, 0x10(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r31, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r30)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B910(r0)
    lfs f2, lbl_8036B9E8(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r31, 0x64(r1)
    lfd f5, lbl_8036B9A0(r0)
    stw r0, 0x60(r1)
    lfs f6, lbl_8036B910(r0)
    lfd f0, 0x60(r1)
    stw r29, 0x6c(r1)
    fsubs f0, f0, f5
    lfs f4, lbl_8036B9E8(r0)
    stw r0, 0x68(r1)
    fadds f1, f6, f0
    lfd f0, 0x68(r1)
    stw r29, 0x74(r1)
    fsubs f2, f0, f5
    stw r0, 0x70(r1)
    fmr f3, f1
    lfd f0, 0x70(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f6, f0
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r30)
    stw r0, 0xc(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r31, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r30)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r0, 0x4330
    stw r31, 0x7c(r1)
    lfd f3, lbl_8036B9A0(r0)
    stw r0, 0x78(r1)
    lfs f4, lbl_8036B910(r0)
    lfd f0, 0x78(r1)
    lfs f1, lbl_8036B920(r0)
    fsubs f0, f0, f3
    lfs f2, lbl_8036B9E8(r0)
    fadds f3, f4, f0
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r31, 0x84(r1)
    lfd f5, lbl_8036B9A0(r0)
    stw r0, 0x80(r1)
    lfs f2, lbl_8036B920(r0)
    lfd f0, 0x80(r1)
    stw r29, 0x8c(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036B9E8(r0)
    stw r0, 0x88(r1)
    lfs f3, lbl_8036B910(r0)
    lfd f0, 0x88(r1)
    fadds f1, f2, f1
    stw r29, 0x94(r1)
    fsubs f2, f0, f5
    stw r0, 0x90(r1)
    lfd f0, 0x90(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f3, f0
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lbz r0, 0x88(r30)
    extsb. r0, r0
    bne LF8304
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x2c4
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    li r3, 0xf0
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    LF8304:
    lbz r0, 0x88(r30)
    cmpwi r0, 0x1
    bne LF83b8
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x2d4
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    li r3, 0x8c
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x2e0
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    li r3, 0x1c2
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    lis r3, lbl_80280D38@ha
    addi r3, r3, lbl_80280D38@l
    addi r3, r3, 0x2e8
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    li r3, 0x1fe
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    LF83b8:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B93C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B9D0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r0, 0x16(r30)
    cmplwi r0, 0x0
    beq LF841c
    lha r3, 0x1a(r30)
    lha r4, 0x1c(r30)
    lbz r5, 0x17(r30)
    bl fn_8008BF68
    lha r3, 0x1a(r30)
    li r5, 0x50
    lha r4, 0x1c(r30)
    li r6, 0x18
    lbz r9, 0x17(r30)
    addi r3, r3, 0x1c
    addi r4, r4, 0xc
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    LF841c:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B9EC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036B910(r0)
    lfs f0, 0x90(r30)
    fcmpu cr0, f1, f0
    beq LF8738
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B920(r0)
    lfs f2, lbl_8036B9F0(r0)
    lfs f3, lbl_8036B9F4(r0)
    lfs f4, 0x90(r30)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r30)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r31, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r30)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B910(r0)
    lfs f1, lbl_8036B9F8(r0)
    fmr f4, f3
    lfs f2, lbl_8036B9FC(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r31, 0x94(r1)
    lfd f5, lbl_8036B9A0(r0)
    stw r0, 0x90(r1)
    lfs f2, lbl_8036B9F8(r0)
    lfd f0, 0x90(r1)
    stw r29, 0x8c(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B9FC(r0)
    stw r0, 0x88(r1)
    lfs f4, lbl_8036B910(r0)
    lfd f0, 0x88(r1)
    fadds f1, f2, f1
    stw r31, 0x84(r1)
    fsubs f2, f0, f5
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f2, f3, f2
    stw r29, 0x7c(r1)
    fsubs f3, f0, f5
    stw r0, 0x78(r1)
    lfd f0, 0x78(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B91C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r0, 0x6(r30)
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x98(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r0, 0x6(r30)
    extsh r28, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x98(r3)
    bl ResolveMessageText
    srwi r0, r28, 31
    lfs f1, lbl_8036B918(r0)
    add r0, r0, r28
    lfs f2, lbl_8036B910(r0)
    srawi r0, r0, 1
    mr r8, r3
    subfic r0, r0, -0x6
    li r4, -0x68
    extsh r3, r0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    lha r0, 0x6(r30)
    add r3, r30, r0
    lbz r3, 0xc8(r3)
    addi r3, r3, 0x5b
    bl fn_80019F04
    li r4, 0x0
    mr r28, r3
    bl fn_8016614C
    cmplwi r3, 0x0
    beq LF8618
    mr r3, r28
    li r4, 0x0
    bl fn_8016614C
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    li r3, -0x50
    li r4, -0x42
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    LF8618:
    mr r3, r28
    li r4, 0x1
    bl fn_8016614C
    cmplwi r3, 0x0
    beq LF8664
    mr r3, r28
    li r4, 0x1
    bl fn_8016614C
    bl ResolveMessageText
    lfs f1, lbl_8036B918(r0)
    mr r8, r3
    lfs f2, lbl_8036B910(r0)
    li r3, 0x28
    li r4, -0x42
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    LF8664:
    mr r29, r30
    li r31, 0x0
    li r28, 0x0
    b LF8698
    LF8674:
    lfs f1, lbl_8036B918(r0)
    addi r3, r29, 0xce
    li r4, -0x1
    bl MeasureTextWidth
    cmpw r3, r31
    ble LF8690
    mr r31, r3
    LF8690:
    addi r29, r29, 0x40
    addi r28, r28, 0x1
    LF8698:
    lbz r0, 0x95(r30)
    cmpw r28, r0
    blt LF8674
    subfic r3, r31, 0x1d0
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x90(r1)
    lfd f2, lbl_8036B948(r0)
    mr r29, r30
    stw r3, 0x94(r1)
    li r28, 0x0
    lfs f3, lbl_8036B938(r0)
    li r31, -0x16
    lfd f1, 0x90(r1)
    lfs f0, lbl_8036B9F8(r0)
    fsubs f1, f1, f2
    fmadds f0, f3, f1, f0
    fctiwz f31, f0
    b LF871c
    LF86e4:
    stfd f31, 0x90(r1)
    extsh r4, r31
    lfs f1, lbl_8036B918(r0)
    addi r8, r29, 0xce
    lwz r3, 0x94(r1)
    li r5, 0xf
    lfs f2, lbl_8036B910(r0)
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl DrawFormattedText
    addi r29, r29, 0x40
    addi r31, r31, 0x18
    addi r28, r28, 0x1
    LF871c:
    lbz r0, 0x95(r30)
    cmpw r28, r0
    blt LF86e4
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B918(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    LF8738:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B910(r0)
    lfs f3, lbl_8036B9F4(r0)
    fmr f2, f1
    lfs f4, lbl_8036B918(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    addi r3, r30, 0x28
    li r4, 0x0
    bl fn_8007CB3C
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    psq_l f31, 0xb8(r1), 0, 0
    lwz r0, 0xc4(r1)
    lfd f31, 0xb0(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801F8798(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029B438@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8029B438@l
    bl CreateProcChild
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F87C4(...) {
    nofralloc
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x10(r3)
    subfic r0, r0, 0x20
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_801F87E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80050E80
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x1fe
    bl fn_8005C7C8
    lwz r3, lbl_80368408(r0)
    cmplwi r3, 0x0
    beq LF8818
    bl fn_8003F670
    li r0, 0x0
    stw r0, lbl_80368408(r0)
    LF8818:
    lwz r3, lbl_8036840C(r0)
    cmplwi r3, 0x0
    beq LF8830
    bl fn_8003F670
    li r0, 0x0
    stw r0, lbl_8036840C(r0)
    LF8830:
    bl fn_80013D4C
    bl fn_8005BCAC
    bl fn_800C4B8C
    bl fn_800C4B8C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8850(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80281028@ha
    addi r5, r4, lbl_80281028@l
    stw r0, 0x14(r1)
    mr r4, r3
    addi r3, r5, 0x20e
    bl fn_800C08AC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80281028@ha
    lis r4, 0x18
    addi r3, r3, lbl_80281028@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x215
    bl fn_800C50FC
    bl fn_800C52C8
    lis r4, lbl_80281028@ha
    addi r5, r4, lbl_80281028@l
    mr r4, r3
    addi r3, r5, 0x220
    bl fn_800C50FC
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x215
    bl fn_800C469C
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x22c
    bl fn_80013E24
    lis r3, lbl_8029B41C@ha
    addi r3, r3, lbl_8029B41C@l
    lwz r3, 0x4(r3)
    bl fn_8003FCCC
    lis r4, lbl_80281028@ha
    stw r3, lbl_80368408(r0)
    addi r3, r4, lbl_80281028@l
    addi r3, r3, 0x23f
    bl fn_8003FCCC
    lis r4, lbl_80281028@ha
    stw r3, lbl_8036840C(r0)
    addi r3, r4, lbl_80281028@l
    addi r3, r3, 0x1fe
    bl fn_8005C84C
    bl fn_80050F64
    li r0, 0x0
    stb r0, lbl_80367708(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
