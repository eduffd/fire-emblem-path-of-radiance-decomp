
extern void GXSetScissor(...);
extern void OSGetTime(...);
extern void __div2i(...);
extern void __mod2i(...);
extern void EvaluateEaseCurve(...);
extern void fn_800072B0(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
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
extern void ForEachProcInstanceByDescriptor(...);
extern void ProcClearCallback(...);
extern void DestroyProcInstance(...);
extern void CreateProcChild(...);
extern void CreateProcInstance(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_80057020(...);
extern void fn_800576D4(...);
extern void fn_80057860(...);
extern void fn_80057880(...);
extern void fn_80057898(...);
extern void fn_800578A8(...);
extern void fn_800578F0(...);
extern void fn_80057998(...);
extern void fn_8005C6A0(...);
extern void fn_8006EDA0(...);
extern void GetEntryByIndex(...);
extern void fn_8006EEFC(...);
extern void fn_8007CB3C(...);
extern void fn_8008AB7C(...);
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void HeapFree(...);
extern void HeapAllocWrapper(...);
extern void fn_801090C0(...);
extern void fn_80109180(...);
extern void fn_80109BB4(...);
extern void fn_80109C80(...);
extern void fn_80146C94(...);
extern void fn_80147188(...);
extern void StartSoundEffect(...);
extern void fn_8014832C(...);
extern void fn_80148980(...);
extern void fn_80152010(...);
extern void fn_8015E848(...);
extern void fn_80161F7C(...);
extern void fn_80161FB8(...);
extern void fn_80162018(...);
extern void fn_80162054(...);
extern void GetPaletteColor(...);
extern void fn_801C18FC(...);
extern void fn_801C1970(...);
extern void fn_801C19E4(...);
extern void fn_801C1A18(...);
extern void fn_801C1AC8(...);
extern void fn_801C1BC0(...);
extern void fn_801C1C64(...);
extern void fn_801C1D54(...);
extern void fn_801C1E0C(...);
extern void fn_801C2084(...);
extern void fn_801C2250(...);
extern void fn_801C2284(...);
extern void fn_801C29E8(...);
extern void fn_801C2A3C(...);
extern void fn_801C2AD0(...);
extern void fn_801C32D4(...);
extern void fn_801C332C(...);
extern void fn_801C36E8(...);
extern void fn_801C4394(...);
extern void fn_801C43C8(...);
extern void fn_8022CB78(...);
extern void memset(...);
extern void sin(...);
extern void strcat(...);
extern void strcpy(...);

extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_803674F4;
extern char lbl_80368280;
extern char lbl_80368288;
extern short lbl_8036828C;
extern char lbl_80368294;
extern short lbl_80368298;
extern int lbl_8036B320;
extern int lbl_8036B324;
extern float lbl_8036B328;
extern double lbl_8036B330;
extern float lbl_8036B338;
extern float lbl_8036B33C;
extern float lbl_8036B340;
extern float lbl_8036B344;
extern float lbl_8036B348;
extern float lbl_8036B34C;
extern double lbl_8036B350;
extern float lbl_8036B358;
extern float lbl_8036B35C;
extern float lbl_8036B360;
extern float lbl_8036B364;
extern float lbl_8036B368;
extern float lbl_8036B36C;
extern int lbl_8036B370;
extern float lbl_8036B374;
extern float lbl_8036B378;
extern float lbl_8036B37C;
extern float lbl_8036B380;
extern float lbl_8036B384;
extern float lbl_8036B388;
extern double lbl_8036B390;
extern float lbl_8036B398;
extern float lbl_8036B39C;
extern float lbl_8036B3A0;
extern float lbl_8036B3A4;
extern float lbl_8036B3A8;
extern float lbl_8036B3AC;
extern float lbl_8036B3B0;
extern float lbl_8036B3B4;
extern float lbl_8036B3B8;
extern float lbl_8036B3BC;
extern float lbl_8036B3C0;
extern float lbl_8036B3C4;
extern float lbl_8036B3C8;
extern float lbl_8036B3CC;
extern float lbl_8036B3D0;
extern double lbl_8036B3D8;
extern int lbl_8036C508;
extern int lbl_8036C50C;
extern unsigned char lbl_8027D030[];
extern unsigned char lbl_80297FF8[];
extern unsigned char lbl_8029801C[];
extern unsigned char lbl_80298040[];
extern unsigned char lbl_80298140[];
extern unsigned char lbl_802981AC[];
extern unsigned char lbl_8032FF08[];

asm void fn_801C18FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    xoris r3, r3, 0x8000
    lis r4, fn_801C19E4@ha
    stw r0, 0x24(r1)
    lis r0, 0x4330
    li r5, -0x1
    lfd f2, lbl_8036B330(r0)
    stw r3, 0xc(r1)
    lis r3, lbl_80297FF8@ha
    lfs f0, lbl_8036B328(r0)
    la r6, lbl_80368280
    stw r0, 0x8(r1)
    addi r3, r3, lbl_80297FF8@l
    addi r4, r4, fn_801C19E4@l
    lfd f1, 0x8(r1)
    stb r5, lbl_80368280(r0)
    la r5, lbl_80368280
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x4(r6)
    bl ForEachProcInstanceByDescriptor
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C1970(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    xoris r4, r4, 0x8000
    lfd f2, lbl_8036B330(r0)
    stw r0, 0x24(r1)
    lis r0, 0x4330
    lfs f0, lbl_8036B328(r0)
    lis r5, lbl_80297FF8@ha
    stw r4, 0xc(r1)
    lis r4, fn_801C19E4@ha
    la r6, lbl_80368280
    stw r0, 0x8(r1)
    addi r0, r5, lbl_80297FF8@l
    addi r4, r4, fn_801C19E4@l
    la r5, lbl_80368280
    lfd f1, 0x8(r1)
    stb r3, lbl_80368280(r0)
    mr r3, r0
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x4(r6)
    bl ForEachProcInstanceByDescriptor
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C19E4(...) {
    nofralloc
    lbz r0, 0x30(r3)
    lbz r6, 0x0(r4)
    extsb r5, r0
    extsb r0, r6
    cmpw r5, r0
    beq L801C1A04
    cmpwi r0, -0x1
    bnelr
    L801C1A04:
    li r0, 0xa
    stb r0, 0x31(r3)
    lwz r0, 0x4(r4)
    sth r0, 0x3a(r3)
    blr
}

asm void fn_801C1A18(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r10, lbl_80297FF8@ha
    stw r0, 0x34(r1)
    addi r0, r10, lbl_80297FF8@l
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    mr r3, r0
    mr r4, r9
    bl CreateProcInstance
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    li r5, -0x1
    lfd f2, lbl_8036B330(r0)
    li r4, 0x0
    stw r0, 0x8(r1)
    li r0, 0x1
    lfs f0, lbl_8036B328(r0)
    lfd f1, 0x8(r1)
    sth r27, 0x3c(r3)
    fsubs f1, f1, f2
    sth r28, 0x3e(r3)
    fdivs f0, f1, f0
    sth r29, 0x40(r3)
    stw r30, 0x44(r3)
    stb r26, 0x30(r3)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r6, 0x14(r1)
    sth r6, 0x36(r3)
    sth r5, 0x38(r3)
    sth r4, 0x3a(r3)
    stb r0, 0x48(r3)
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C1AC8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r11, lbl_80297FF8@ha
    stw r0, 0x64(r1)
    addi r0, r11, lbl_80297FF8@l
    stmw r25, 0x44(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    mr r30, r8
    mr r31, r9
    mr r3, r0
    mr r4, r10
    bl CreateProcInstance
    lis r6, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0xc(r1)
    xoris r5, r30, 0x8000
    xoris r4, r31, 0x8000
    lfd f4, lbl_8036B330(r0)
    stw r6, 0x8(r1)
    li r7, -0x1
    lfs f3, lbl_8036B328(r0)
    li r0, 0x1
    lfd f0, 0x8(r1)
    stw r5, 0x1c(r1)
    fsubs f0, f0, f4
    stw r6, 0x18(r1)
    lfd f1, 0x18(r1)
    fdivs f2, f0, f3
    stw r4, 0x2c(r1)
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    sth r25, 0x3c(r3)
    sth r26, 0x3e(r3)
    fsubs f1, f1, f4
    sth r27, 0x40(r3)
    fsubs f0, f0, f4
    fctiwz f2, f2
    stw r28, 0x44(r3)
    fdivs f1, f1, f3
    stb r7, 0x30(r3)
    stfd f2, 0x10(r1)
    lwz r4, 0x14(r1)
    sth r4, 0x36(r3)
    fdivs f0, f0, f3
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x20(r1)
    lwz r5, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r4, 0x34(r1)
    sth r5, 0x38(r3)
    sth r4, 0x3a(r3)
    stb r0, 0x48(r3)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801C1BC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r9, lbl_80297FF8@ha
    stw r0, 0x34(r1)
    addi r0, r9, lbl_80297FF8@l
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    mr r31, r7
    mr r3, r0
    mr r4, r8
    bl CreateProcInstance
    xoris r0, r31, 0x8000
    lis r5, 0x4330
    stw r0, 0xc(r1)
    li r4, -0x1
    lfd f2, lbl_8036B330(r0)
    li r0, 0x0
    stw r5, 0x8(r1)
    lfs f0, lbl_8036B328(r0)
    lfd f1, 0x8(r1)
    sth r28, 0x3c(r3)
    fsubs f1, f1, f2
    sth r29, 0x3e(r3)
    fdivs f0, f1, f0
    stw r30, 0x44(r3)
    stb r27, 0x30(r3)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    sth r5, 0x36(r3)
    sth r4, 0x38(r3)
    sth r0, 0x3a(r3)
    stb r0, 0x48(r3)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C1C64(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r10, lbl_80297FF8@ha
    stw r0, 0x54(r1)
    addi r0, r10, lbl_80297FF8@l
    stmw r26, 0x38(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    mr r3, r0
    mr r4, r9
    bl CreateProcInstance
    lis r6, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0xc(r1)
    xoris r5, r30, 0x8000
    xoris r4, r31, 0x8000
    lfd f4, lbl_8036B330(r0)
    stw r6, 0x8(r1)
    li r7, -0x1
    lfs f3, lbl_8036B328(r0)
    li r0, 0x0
    lfd f0, 0x8(r1)
    stw r5, 0x1c(r1)
    fsubs f0, f0, f4
    stw r6, 0x18(r1)
    lfd f1, 0x18(r1)
    fdivs f2, f0, f3
    stw r4, 0x2c(r1)
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    sth r26, 0x3c(r3)
    sth r27, 0x3e(r3)
    fsubs f1, f1, f4
    stw r28, 0x44(r3)
    fsubs f0, f0, f4
    fctiwz f2, f2
    stb r7, 0x30(r3)
    fdivs f1, f1, f3
    stfd f2, 0x10(r1)
    lwz r4, 0x14(r1)
    sth r4, 0x36(r3)
    fdivs f0, f0, f3
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x20(r1)
    lwz r5, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r4, 0x34(r1)
    sth r5, 0x38(r3)
    sth r4, 0x3a(r3)
    stb r0, 0x48(r3)
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801C1D54(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r8, lbl_8029801C@ha
    stw r0, 0x44(r1)
    addi r0, r8, lbl_8029801C@l
    stmw r27, 0x2c(r1)
    mr r28, r4
    mr r27, r3
    mr r29, r5
    mr r30, r6
    mr r31, r7
    mr r3, r0
    li r4, 0x3
    bl CreateProcInstance
    lis r4, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r31, 0x8000
    lfd f3, lbl_8036B330(r0)
    stw r4, 0x8(r1)
    lfs f2, lbl_8036B328(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f3
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fdivs f1, f1, f2
    sth r27, 0x3c(r3)
    sth r28, 0x3e(r3)
    stw r29, 0x44(r3)
    fsubs f0, f0, f3
    fctiwz f1, f1
    fdivs f0, f0, f2
    stfd f1, 0x10(r1)
    lwz r4, 0x14(r1)
    sth r4, 0x36(r3)
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x38(r3)
    sth r4, 0x3a(r3)
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801C1E0C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r3
    stw r30, 0x78(r1)
    stw r29, 0x74(r1)
    lwz r30, lbl_803674F4(r0)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B338(r0)
    lfs f3, lbl_8036B33C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B340(r0)
    bl Prim2DSetStateTransform
    lbz r3, 0x32(r31)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    mr r3, r30
    li r4, 0x1f
    bl GetEntryByIndex
    lwz r4, 0x0(r3)
    lhz r3, 0x0(r4)
    lhz r30, 0x2(r4)
    subi r0, r3, 0x4
    clrlwi r29, r0, 16
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r4, 0x3c(r31)
    lis r3, 0x4330
    lha r0, 0x3e(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B330(r0)
    stw r4, 0x1c(r1)
    lfd f4, lbl_8036B350(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r30, 0x2c(r1)
    fsubs f2, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r29, 0x34(r1)
    fsubs f3, f0, f4
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa0
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x3
    bl Prim2DAddPrimitive
    lha r4, 0x3c(r31)
    lis r3, 0x4330
    lha r0, 0x3e(r31)
    add r4, r4, r30
    stw r3, 0x38(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    lfd f2, lbl_8036B330(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    lfd f4, lbl_8036B350(r0)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfs f3, lbl_8036B344(r0)
    lfd f0, 0x40(r1)
    stw r29, 0x4c(r1)
    fsubs f2, f0, f2
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r9, lbl_8036C50C(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_8036B324(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_8036C508(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_8036B320(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B348(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x44(r31)
    bl ResolveMessageText
    lfs f1, lbl_8036B340(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0x3c(r31)
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r5, 0x50(r1)
    addi r0, r4, 0x4e
    lfd f2, lbl_8036B330(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    lfs f1, lbl_8036B34C(r0)
    stw r0, 0x5c(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x58(r1)
    fsubs f3, f0, f2
    lha r30, 0x3e(r31)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f2
    fnmsubs f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x60(r1)
    lwz r29, 0x64(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x44(r31)
    bl ResolveMessageText
    lfs f1, lbl_8036B340(r0)
    mr r8, r3
    lfs f2, lbl_8036B338(r0)
    mr r3, r29
    mr r4, r30
    li r5, 0xd
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C2084(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lha r5, 0x38(r3)
    cmpwi r5, -0x1
    beq L801C20D4
    lwz r4, lbl_80367110(r0)
    clrlwi. r0, r4, 31
    beq L801C20B8
    bl ProcClearCallback
    b L801C223C
    L801C20B8:
    rlwinm. r0, r4, 0, 30, 30
    beq L801C20D4
    li r3, 0xa
    li r0, 0x0
    stb r3, 0x31(r31)
    sth r0, 0x34(r31)
    b L801C223C
    L801C20D4:
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x5
    beq L801C2188
    bge L801C20F4
    cmpwi r0, 0x0
    beq L801C2100
    b L801C223C
    L801C20F4:
    cmpwi r0, 0xa
    beq L801C21C0
    b L801C223C
    L801C2100:
    lha r5, 0x34(r31)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_8036B330(r0)
    sth r0, 0x34(r31)
    lfs f1, lbl_8036B338(r0)
    lha r5, 0x34(r31)
    lha r0, 0x36(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_8036B358(r0)
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x32(r31)
    lha r3, 0x34(r31)
    lha r0, 0x36(r31)
    cmpw r3, r0
    blt L801C223C
    li r3, 0x5
    li r0, 0x0
    stb r3, 0x31(r31)
    sth r0, 0x34(r31)
    b L801C223C
    L801C2188:
    cmpwi r5, -0x1
    beq L801C223C
    lha r3, 0x34(r31)
    addi r0, r3, 0x1
    sth r0, 0x34(r31)
    lha r3, 0x34(r31)
    lha r0, 0x38(r31)
    cmpw r3, r0
    blt L801C223C
    li r3, 0xa
    li r0, 0x0
    stb r3, 0x31(r31)
    sth r0, 0x34(r31)
    b L801C223C
    L801C21C0:
    lha r5, 0x34(r31)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_8036B330(r0)
    sth r0, 0x34(r31)
    lfs f1, lbl_8036B358(r0)
    lha r5, 0x34(r31)
    lha r0, 0x3a(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_8036B338(r0)
    stw r5, 0x1c(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x32(r31)
    lha r3, 0x34(r31)
    lha r0, 0x3a(r31)
    cmpw r3, r0
    blt L801C223C
    mr r3, r31
    bl ProcClearCallback
    L801C223C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C2250(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L801C2274
    li r0, 0x0
    stb r0, 0x31(r3)
    sth r0, 0x34(r3)
    bl ProcClearCallback
    L801C2274:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C2284(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stmw r25, 0x44(r1)
    mr r26, r3
    lwz r30, lbl_803674F4(r0)
    lwz r3, 0x44(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036B340(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_8036B330(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B338(r0)
    lfs f3, lbl_8036B35C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B340(r0)
    bl Prim2DSetStateTransform
    lbz r3, 0x32(r26)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lbz r0, 0x48(r26)
    cmplwi r0, 0x0
    bne L801C2654
    lha r27, 0x3c(r26)
    bl Prim2DBeginStateSetup
    mr r3, r30
    li r4, 0x3d
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r0, 0x3e(r26)
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    lfs f3, lbl_8036B338(r0)
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f2, lbl_8036B330(r0)
    fmr f4, f3
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    addi r5, r27, 0x1a
    stw r4, 0x18(r1)
    addi r0, r3, 0x28
    lfd f2, lbl_8036B330(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036B360(r0)
    stw r3, 0x1c(r1)
    lfs f4, lbl_8036B364(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r27, r27, 0x1a
    bl Prim2DBeginStateSetup
    mr r3, r30
    li r4, 0x3e
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    fctiwz f0, f31
    lfd f30, lbl_8036B330(r0)
    li r28, 0x0
    lis r25, 0x4330
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    clrlwi r3, r0, 16
    subi r0, r3, 0x1
    srawi r0, r0, 4
    addze r0, r0
    slwi r3, r0, 4
    addi r0, r3, 0x10
    clrlwi r31, r0, 16
    extrwi r29, r0, 12, 16
    b L801C24DC
    L801C242C:
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, 0x3e(r26)
    extsh r0, r27
    xoris r4, r0, 0x8000
    lfs f3, lbl_8036B338(r0)
    addi r0, r3, 0x2
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    fmr f4, f3
    stw r25, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f30
    stw r25, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f30
    bl Prim2DSetVertex0
    lha r3, 0x3e(r26)
    extsh r4, r27
    addi r4, r4, 0x10
    stw r25, 0x18(r1)
    addi r0, r3, 0x22
    lfs f3, lbl_8036B368(r0)
    xoris r3, r4, 0x8000
    stw r25, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f4, lbl_8036B344(r0)
    stw r3, 0x1c(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f30
    fsubs f2, f0, f30
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r28, r28, 0x1
    addi r27, r27, 0x10
    L801C24DC:
    cmpw r28, r29
    blt L801C242C
    bl Prim2DBeginStateSetup
    mr r3, r30
    li r4, 0x3f
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r27
    stw r4, 0x28(r1)
    subi r0, r3, 0x1
    lfd f2, lbl_8036B330(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036B36C(r0)
    stw r3, 0x2c(r1)
    lfs f4, lbl_8036B338(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r27
    stw r4, 0x18(r1)
    addi r5, r5, 0x1a
    addi r0, r3, 0x27
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B330(r0)
    stw r3, 0x1c(r1)
    lfs f3, lbl_8036B344(r0)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    lfs f4, lbl_8036B364(r0)
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B348(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r5, 0x3c(r26)
    srwi r4, r31, 1
    lis r0, 0x4330
    lha r3, 0x3e(r26)
    add r4, r5, r4
    stw r0, 0x8(r1)
    addi r4, r4, 0x1a
    addi r0, r3, 0x2
    xoris r3, r4, 0x8000
    lfd f1, lbl_8036B330(r0)
    stw r3, 0xc(r1)
    extsh r27, r0
    lfs f2, lbl_8036B34C(r0)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fnmsubs f0, f2, f31, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r25, 0x34(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x44(r26)
    bl ResolveMessageText
    lfs f1, lbl_8036B340(r0)
    mr r8, r3
    lfs f2, lbl_8036B338(r0)
    mr r3, r25
    mr r4, r27
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    L801C2654:
    lbz r0, 0x48(r26)
    cmplwi r0, 0x1
    bne L801C29B4
    fctiwz f0, f31
    lha r4, 0x40(r26)
    lha r31, 0x3c(r26)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    clrlwi r3, r0, 16
    subi r0, r3, 0x1
    srawi r0, r0, 4
    addze r0, r0
    slwi r0, r0, 4
    add r3, r0, r4
    addi r0, r3, 0x30
    clrlwi r27, r0, 16
    bl Prim2DBeginStateSetup
    mr r3, r30
    li r4, 0x40
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    xoris r5, r31, 0x8000
    lfs f3, lbl_8036B338(r0)
    addi r0, r3, 0x2
    stw r5, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B330(r0)
    stw r4, 0x28(r1)
    fmr f4, f3
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    addi r5, r31, 0x1a
    stw r4, 0x18(r1)
    addi r0, r3, 0x2a
    lfd f2, lbl_8036B330(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036B360(r0)
    stw r3, 0x1c(r1)
    lfs f4, lbl_8036B364(r0)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r31, r31, 0x1a
    bl Prim2DBeginStateSetup
    mr r3, r30
    li r4, 0x41
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    lfd f30, lbl_8036B330(r0)
    extrwi r29, r27, 12, 16
    li r28, 0x0
    lis r25, 0x4330
    b L801C283C
    L801C278C:
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, 0x3e(r26)
    extsh r0, r31
    xoris r4, r0, 0x8000
    lfs f3, lbl_8036B338(r0)
    addi r0, r3, 0x2
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    fmr f4, f3
    stw r25, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f30
    stw r25, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f30
    bl Prim2DSetVertex0
    lha r3, 0x3e(r26)
    extsh r4, r31
    addi r4, r4, 0x10
    stw r25, 0x20(r1)
    addi r0, r3, 0x22
    lfs f3, lbl_8036B368(r0)
    xoris r3, r4, 0x8000
    stw r25, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f4, lbl_8036B344(r0)
    stw r3, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f30
    fsubs f2, f0, f30
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    addi r28, r28, 0x1
    addi r31, r31, 0x10
    L801C283C:
    cmpw r28, r29
    blt L801C278C
    bl Prim2DBeginStateSetup
    mr r3, r30
    li r4, 0x42
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r31
    lfs f3, lbl_8036B338(r0)
    addi r0, r3, 0x2
    stw r4, 0x30(r1)
    xoris r3, r5, 0x8000
    lfd f2, lbl_8036B330(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    fmr f4, f3
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r31
    lfs f3, lbl_8036B364(r0)
    addi r5, r5, 0x28
    addi r0, r3, 0x2a
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B330(r0)
    stw r3, 0x24(r1)
    fmr f4, f3
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B348(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r5, 0x3c(r26)
    srwi r4, r27, 1
    lis r0, 0x4330
    lha r3, 0x3e(r26)
    add r4, r5, r4
    stw r0, 0x10(r1)
    addi r4, r4, 0x28
    addi r0, r3, 0x1
    xoris r3, r4, 0x8000
    lfd f1, lbl_8036B330(r0)
    stw r3, 0x14(r1)
    extsh r27, r0
    lfs f2, lbl_8036B34C(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fnmsubs f0, f2, f31, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r25, 0xc(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x44(r26)
    bl ResolveMessageText
    lfs f1, lbl_8036B340(r0)
    mr r8, r3
    lfs f2, lbl_8036B338(r0)
    mr r3, r25
    mr r4, r27
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    L801C29B4:
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lmw r25, 0x44(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C29E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80298140@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80298140@l
    stw r31, 0xc(r1)
    bl CreateProcChild
    lis r4, lbl_8027D030@ha
    mr r31, r3
    addi r4, r4, lbl_8027D030@l
    li r3, 0x160
    addi r4, r4, 0x3f1
    li r5, 0x0
    bl HeapAllocWrapper
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C2A3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq L801C2A74
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801C2A74
    lwz r3, 0x30(r31)
    bl fn_801090C0
    bl DestroyProcInstance
    L801C2A74:
    lwz r3, 0x2c(r31)
    bl fn_801090C0
    bl DestroyProcInstance
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L801C2AA0
    lwz r12, 0x2c(r3)
    li r4, 0x1
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    L801C2AA0:
    mr r3, r31
    bl fn_8006EDA0
    bl fn_80161F7C
    lwz r3, 0x4(r31)
    bl fn_8003F670
    mr r3, r31
    bl HeapFree
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C2AD0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stmw r25, 0x54(r1)
    mr r27, r3
    lwz r3, lbl_80367240(r0)
    lwz r29, 0x30(r27)
    lfs f1, lbl_8036B374(r0)
    lfs f2, 0x140(r29)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    fcmpo cr0, f2, f1
    lwz r30, 0xc(r3)
    xor r0, r0, r4
    lwz r28, 0x24(r29)
    and r31, r4, r0
    ble L801C2B40
    lfs f0, lbl_8036B378(r0)
    fsubs f0, f2, f0
    stfs f0, 0x140(r29)
    lfs f0, 0x140(r29)
    fcmpo cr0, f0, f1
    bge L801C2B40
    stfs f1, 0x140(r29)
    L801C2B40:
    lfs f2, 0x140(r29)
    lfs f1, lbl_8036B374(r0)
    fcmpo cr0, f2, f1
    bge L801C2B6C
    lfs f0, lbl_8036B378(r0)
    fadds f0, f2, f0
    stfs f0, 0x140(r29)
    lfs f0, 0x140(r29)
    fcmpo cr0, f0, f1
    ble L801C2B6C
    stfs f1, 0x140(r29)
    L801C2B6C:
    lha r3, 0x148(r29)
    cmpwi r3, 0x0
    ble L801C2C58
    subi r0, r3, 0x1
    lis r5, 0x4330
    sth r0, 0x148(r29)
    li r3, 0x4
    lfd f3, lbl_8036B390(r0)
    lha r6, 0x148(r29)
    lha r4, 0x14a(r29)
    lha r0, 0x14e(r29)
    subfic r25, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x8(r1)
    xoris r4, r0, 0x8000
    xoris r0, r25, 0x8000
    stw r6, 0xc(r1)
    lfs f4, lbl_8036B37C(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f3
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r25, 0x8000
    stw r5, 0x28(r1)
    lfd f3, lbl_8036B390(r0)
    li r3, 0x4
    stfd f0, 0x20(r1)
    lfs f4, lbl_8036B37C(r0)
    lwz r4, 0x24(r1)
    stw r5, 0x30(r1)
    sth r4, 0x144(r29)
    lha r6, 0x14c(r29)
    lha r4, 0x150(r29)
    xoris r6, r6, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r4, 0x8000
    stw r6, 0x2c(r1)
    stw r0, 0x34(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x38(r1)
    lfd f2, 0x30(r1)
    fsubs f1, f0, f3
    lfd f0, 0x38(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x146(r29)
    L801C2C58:
    li r0, 0x78
    sth r0, 0x15a(r29)
    lwz r0, 0x28(r29)
    cmpwi r0, -0x1
    beq L801C2CB0
    lha r3, 0x15c(r29)
    subi r0, r3, 0x4
    sth r0, 0x15c(r29)
    lha r0, 0x15c(r29)
    cmpwi r0, 0x6e
    bge L801C2C8C
    li r0, 0x6e
    sth r0, 0x15c(r29)
    L801C2C8C:
    lha r3, 0x15e(r29)
    addi r0, r3, 0x8
    sth r0, 0x15e(r29)
    lha r0, 0x15e(r29)
    cmpwi r0, 0xff
    ble L801C2CF0
    li r0, 0xff
    sth r0, 0x15e(r29)
    b L801C2CF0
    L801C2CB0:
    lha r3, 0x15c(r29)
    addi r0, r3, 0x4
    sth r0, 0x15c(r29)
    lha r0, 0x15c(r29)
    lha r3, 0x154(r29)
    cmpw r0, r3
    ble L801C2CD0
    sth r3, 0x15c(r29)
    L801C2CD0:
    lha r3, 0x15e(r29)
    subi r0, r3, 0x10
    sth r0, 0x15e(r29)
    lha r0, 0x15e(r29)
    cmpwi r0, 0x0
    bge L801C2CF0
    li r0, 0x0
    sth r0, 0x15e(r29)
    L801C2CF0:
    lha r3, 0x34(r29)
    lha r0, 0x36(r29)
    cmpw r3, r0
    ble L801C2D1C
    subi r0, r3, 0x18
    sth r0, 0x34(r29)
    lha r0, 0x34(r29)
    lha r3, 0x36(r29)
    cmpw r0, r3
    bge L801C2D1C
    sth r3, 0x34(r29)
    L801C2D1C:
    lha r3, 0x34(r29)
    lha r0, 0x36(r29)
    cmpw r3, r0
    bge L801C2D48
    addi r0, r3, 0x18
    sth r0, 0x34(r29)
    lha r0, 0x34(r29)
    lha r3, 0x36(r29)
    cmpw r0, r3
    ble L801C2D48
    sth r3, 0x34(r29)
    L801C2D48:
    lwz r0, 0x20(r29)
    cmpwi r0, 0x0
    blt L801C2D88
    bne L801C2D7C
    lwz r0, 0x28(r29)
    lis r3, lbl_80298040@ha
    addi r4, r3, lbl_80298040@l
    li r3, 0x0
    slwi r0, r0, 2
    li r5, 0x64
    lwzx r4, r4, r0
    li r6, 0x1
    bl fn_8014832C
    L801C2D7C:
    lwz r3, 0x20(r29)
    subi r0, r3, 0x1
    stw r0, 0x20(r29)
    L801C2D88:
    lha r0, 0x36(r29)
    cmpwi r0, 0x0
    beq L801C3084
    rlwinm. r0, r31, 0, 23, 23
    beq L801C2F1C
    lwz r0, 0x20(r29)
    cmpwi r0, 0x0
    bge L801C32B0
    lwz r3, 0x10(r29)
    addi r0, r3, 0x1
    stw r0, 0x10(r29)
    lwz r3, 0x8(r29)
    lwz r4, 0x10(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L801C2DD0
    li r0, 0x0
    stw r0, 0x10(r29)
    L801C2DD0:
    lwz r3, 0x30(r29)
    cmplwi r3, 0x0
    beq L801C2DF4
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801C2DF4
    lwz r3, 0x30(r29)
    bl fn_801090C0
    bl DestroyProcInstance
    L801C2DF4:
    lwz r0, 0x2c(r29)
    stw r0, 0x30(r29)
    lwz r0, 0x10(r29)
    lwz r3, 0xc(r29)
    slwi r25, r0, 3
    lwzx r0, r3, r25
    stw r0, 0x2c(r29)
    lwz r3, 0x30(r29)
    bl fn_801090C0
    mr r26, r3
    li r4, 0x40
    bl fn_80109BB4
    lfs f0, lbl_8036B374(r0)
    li r4, 0x0
    stfs f0, 0x48(r26)
    lwz r3, 0x2c(r29)
    bl fn_80109180
    li r4, 0x40
    bl fn_80109C80
    lwz r0, 0xc(r29)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    add r5, r0, r25
    lfd f2, lbl_8036B390(r0)
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x2c(r29)
    stw r4, 0x44(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f1, f2
    fsubs f31, f0, f2
    bl fn_801090C0
    stfs f31, 0x40(r3)
    lis r4, lbl_80298040@ha
    lfs f0, lbl_8036B380(r0)
    addi r4, r4, lbl_80298040@l
    stfs f30, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r0, 0x24(r29)
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    bne L801C2F1C
    lis r3, lbl_8032FF08@ha
    li r27, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    beq L801C2EF0
    lwz r12, 0x8(r3)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L801C2EF0
    li r27, 0x1
    L801C2EF0:
    clrlwi. r0, r27, 24
    beq L801C2F08
    lis r3, lbl_8032FF08@ha
    li r4, 0x64
    addi r3, r3, lbl_8032FF08@l
    bl fn_80148980
    L801C2F08:
    li r0, 0xa
    stw r0, 0x20(r29)
    lwz r0, 0x24(r29)
    stw r0, 0x28(r29)
    b L801C32B0
    L801C2F1C:
    rlwinm. r0, r31, 0, 22, 22
    beq L801C2F68
    li r3, 0xfa
    bl fn_80147188
    lwz r0, 0x28(r29)
    cmpwi r0, -0x1
    beq L801C2F48
    li r0, -0x1
    stw r0, 0x20(r29)
    stw r0, 0x28(r29)
    b L801C32B0
    L801C2F48:
    lis r3, lbl_8027D030@ha
    li r4, 0x64
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x3f2
    bl StartSoundEffect
    mr r3, r27
    bl ProcClearCallback
    b L801C32B0
    L801C2F68:
    rlwinm. r0, r31, 0, 21, 21
    beq L801C2F7C
    li r0, 0x0
    sth r0, 0x36(r29)
    b L801C32B0
    L801C2F7C:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L801C2FD4
    lwz r3, 0x24(r29)
    subi r0, r3, 0x1
    stw r0, 0x24(r29)
    lwz r0, 0x24(r29)
    cmpwi r0, 0x0
    bge L801C2FAC
    li r0, 0x0
    stw r0, 0x24(r29)
    L801C2FAC:
    lwz r3, 0x13c(r29)
    lwz r0, 0x24(r29)
    subf. r0, r3, r0
    bgt L801C2FD4
    cmpwi r3, 0x0
    ble L801C2FD4
    subi r0, r3, 0x1
    lfs f0, lbl_8036B384(r0)
    stw r0, 0x13c(r29)
    stfs f0, 0x140(r29)
    L801C2FD4:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L801C3030
    lwz r3, 0x24(r29)
    addi r0, r3, 0x1
    stw r0, 0x24(r29)
    lwz r0, 0x24(r29)
    cmpwi r0, 0x40
    blt L801C3004
    li r0, 0x3f
    stw r0, 0x24(r29)
    L801C3004:
    lwz r3, 0x13c(r29)
    lwz r0, 0x24(r29)
    subf r0, r3, r0
    cmpwi r0, 0x6
    blt L801C3030
    cmpwi r3, 0x39
    bge L801C3030
    addi r0, r3, 0x1
    lfs f0, lbl_8036B388(r0)
    stw r0, 0x13c(r29)
    stfs f0, 0x140(r29)
    L801C3030:
    lwz r0, 0x24(r29)
    cmpw r28, r0
    beq L801C32B0
    li r0, 0x4
    sth r0, 0x148(r29)
    lha r0, 0x144(r29)
    sth r0, 0x14a(r29)
    lha r0, 0x146(r29)
    sth r0, 0x14c(r29)
    lha r3, 0x152(r29)
    addi r0, r3, 0x16
    sth r0, 0x14e(r29)
    lwz r3, 0x13c(r29)
    lwz r0, 0x24(r29)
    lha r4, 0x154(r29)
    subf r0, r3, r0
    mulli r0, r0, 0x1c
    add r3, r4, r0
    addi r0, r3, 0x16
    sth r0, 0x150(r29)
    b L801C32B0
    L801C3084:
    rlwinm. r0, r31, 0, 23, 23
    bne L801C309C
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq L801C3190
    L801C309C:
    lwz r3, 0x10(r29)
    addi r0, r3, 0x1
    stw r0, 0x10(r29)
    lwz r3, 0x8(r29)
    lwz r4, 0x10(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L801C30C4
    li r0, 0x0
    stw r0, 0x10(r29)
    L801C30C4:
    lwz r3, 0x30(r29)
    cmplwi r3, 0x0
    beq L801C30E8
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801C30E8
    lwz r3, 0x30(r29)
    bl fn_801090C0
    bl DestroyProcInstance
    L801C30E8:
    lwz r0, 0x2c(r29)
    stw r0, 0x30(r29)
    lwz r0, 0x10(r29)
    lwz r3, 0xc(r29)
    slwi r25, r0, 3
    lwzx r0, r3, r25
    stw r0, 0x2c(r29)
    lwz r3, 0x30(r29)
    bl fn_801090C0
    mr r27, r3
    li r4, 0x40
    bl fn_80109BB4
    lfs f0, lbl_8036B374(r0)
    li r4, 0x0
    stfs f0, 0x48(r27)
    lwz r3, 0x2c(r29)
    bl fn_80109180
    li r4, 0x40
    bl fn_80109C80
    lwz r0, 0xc(r29)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    add r5, r0, r25
    lfd f2, lbl_8036B390(r0)
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x2c(r29)
    stw r4, 0x44(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x38(r1)
    fsubs f31, f1, f2
    fsubs f30, f0, f2
    bl fn_801090C0
    stfs f30, 0x40(r3)
    lfs f0, lbl_8036B380(r0)
    stfs f31, 0x44(r3)
    stfs f0, 0x48(r3)
    b L801C32B0
    L801C3190:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq L801C3290
    lwz r3, 0x10(r29)
    subi r0, r3, 0x1
    stw r0, 0x10(r29)
    lwz r0, 0x10(r29)
    cmpwi r0, 0x0
    bge L801C31C4
    lwz r3, 0x8(r29)
    subi r0, r3, 0x1
    stw r0, 0x10(r29)
    L801C31C4:
    lwz r3, 0x30(r29)
    cmplwi r3, 0x0
    beq L801C31E8
    bl fn_801090C0
    cmplwi r3, 0x0
    beq L801C31E8
    lwz r3, 0x30(r29)
    bl fn_801090C0
    bl DestroyProcInstance
    L801C31E8:
    lwz r0, 0x2c(r29)
    stw r0, 0x30(r29)
    lwz r0, 0x10(r29)
    lwz r3, 0xc(r29)
    slwi r25, r0, 3
    lwzx r0, r3, r25
    stw r0, 0x2c(r29)
    lwz r3, 0x30(r29)
    bl fn_801090C0
    mr r27, r3
    li r4, 0x40
    bl fn_80109BB4
    lfs f0, lbl_8036B374(r0)
    li r4, 0x0
    stfs f0, 0x48(r27)
    lwz r3, 0x2c(r29)
    bl fn_80109180
    li r4, 0x40
    bl fn_80109C80
    lwz r0, 0xc(r29)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    add r5, r0, r25
    lfd f2, lbl_8036B390(r0)
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x2c(r29)
    stw r4, 0x44(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x38(r1)
    fsubs f31, f1, f2
    fsubs f30, f0, f2
    bl fn_801090C0
    stfs f30, 0x40(r3)
    lfs f0, lbl_8036B380(r0)
    stfs f31, 0x44(r3)
    stfs f0, 0x48(r3)
    b L801C32B0
    L801C3290:
    rlwinm. r0, r31, 0, 22, 22
    bne L801C32A8
    rlwinm. r0, r31, 0, 21, 21
    bne L801C32A8
    rlwinm. r0, r31, 0, 19, 19
    beq L801C32B0
    L801C32A8:
    li r0, 0xff
    sth r0, 0x36(r29)
    L801C32B0:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    lmw r25, 0x54(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801C32D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027D030@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027D030@l
    addi r3, r3, 0x402
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq L801C3318
    bl fn_80161FB8
    cmpwi r3, 0x0
    beq L801C3318
    bl fn_80162054
    mr r3, r31
    bl ProcClearCallback
    L801C3318:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C332C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lis r3, 0x1
    lwz r31, 0x30(r30)
    subi r4, r3, 0x1
    li r5, 0xc
    addi r3, r31, 0x14
    bl memset
    li r0, -0x1
    lis r3, lbl_8027D030@ha
    stw r0, 0x20(r31)
    li r9, 0x0
    addi r3, r3, lbl_8027D030@l
    li r8, 0xff
    stw r9, 0x24(r31)
    li r7, -0x64
    lfs f0, lbl_8036B374(r0)
    li r6, 0x6c
    stw r0, 0x28(r31)
    li r5, 0x98
    li r4, 0x188
    li r0, 0xf0
    sth r8, 0x34(r31)
    addi r3, r3, 0x417
    sth r8, 0x36(r31)
    stw r9, 0x13c(r31)
    stfs f0, 0x140(r31)
    sth r7, 0x144(r31)
    sth r7, 0x146(r31)
    sth r6, 0x152(r31)
    sth r5, 0x154(r31)
    sth r4, 0x156(r31)
    sth r0, 0x158(r31)
    sth r9, 0x15e(r31)
    bl fn_8003FCCC
    stw r3, 0x4(r31)
    li r0, 0x0
    mr r4, r30
    lwz r3, 0x4(r31)
    lwz r5, 0x0(r3)
    addi r3, r3, 0x4
    stw r5, 0x8(r31)
    stw r3, 0xc(r31)
    stw r0, 0x10(r31)
    lwz r0, 0x10(r31)
    lwz r3, 0xc(r31)
    slwi r30, r0, 3
    lwzx r3, r3, r30
    bl fn_80109180
    lwz r3, 0xc(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lwzx r3, r3, r30
    stw r0, 0x10(r1)
    lfd f2, lbl_8036B390(r0)
    stw r3, 0x2c(r31)
    lwz r0, 0xc(r31)
    lwz r3, 0x2c(r31)
    add r5, r0, r30
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f1, f2
    fsubs f31, f0, f2
    bl fn_801090C0
    stfs f31, 0x40(r3)
    li r0, 0x0
    lfs f0, lbl_8036B380(r0)
    stfs f30, 0x44(r3)
    stfs f0, 0x48(r3)
    li r3, 0x0
    stw r0, 0x30(r31)
    bl fn_80147188
    li r3, 0x30
    bl HeapAlloc
    mr. r30, r3
    beq L801C34A4
    bl fn_80057998
    lis r3, lbl_802981AC@ha
    addi r0, r3, lbl_802981AC@l
    stw r0, 0x2c(r30)
    L801C34A4:
    stw r30, 0x38(r31)
    li r4, 0x40
    lwz r3, 0x38(r31)
    bl fn_80057898
    lwz r3, 0x38(r31)
    li r4, 0x7
    bl fn_80057880
    lwz r3, 0x38(r31)
    li r4, 0x1
    bl fn_800576D4
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x425
    bl strcpy
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x42b
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x3c
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x436
    bl strcat
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x43d
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x3c
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x446
    bl strcat
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x44d
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x3c
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x455
    bl strcat
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x45c
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x3c
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x425
    bl strcpy
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x42b
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0xbc
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x436
    bl strcat
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x43d
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0xbc
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x446
    bl strcat
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x465
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0xbc
    bl strcat
    lis r4, lbl_8027D030@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x455
    bl strcat
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x45c
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0xbc
    bl strcat
    lis r4, lbl_8027D030@ha
    mr r3, r31
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x402
    bl fn_8006EEFC
    bl fn_80162018
    li r3, 0x4
    li r0, 0x0
    sth r3, 0x148(r31)
    lha r3, 0x144(r31)
    sth r3, 0x14a(r31)
    lha r3, 0x146(r31)
    sth r3, 0x14c(r31)
    lha r3, 0x152(r31)
    addi r3, r3, 0x16
    sth r3, 0x14e(r31)
    lwz r4, 0x13c(r31)
    lwz r3, 0x24(r31)
    lha r5, 0x154(r31)
    subf r3, r4, r3
    mulli r3, r3, 0x1c
    add r3, r5, r3
    addi r3, r3, 0x16
    sth r3, 0x150(r31)
    sth r0, 0x148(r31)
    lha r0, 0x14e(r31)
    sth r0, 0x144(r31)
    lha r0, 0x150(r31)
    sth r0, 0x146(r31)
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801C36E8(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stw r31, 0x16c(r1)
    stw r30, 0x168(r1)
    stw r29, 0x164(r1)
    stw r28, 0x160(r1)
    lbz r0, lbl_80368288(r0)
    lwz r31, 0x30(r3)
    extsb. r0, r0
    bne L801C372C
    li r0, 0x1
    stb r0, lbl_80368288(r0)
    L801C372C:
    lbz r0, lbl_80368294(r0)
    extsb. r0, r0
    bne L801C3740
    li r0, 0x1
    stb r0, lbl_80368294(r0)
    L801C3740:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B374(r0)
    lfs f3, lbl_8036B398(r0)
    fmr f2, f1
    lfs f4, lbl_8036B388(r0)
    bl Prim2DSetStateTransform
    lha r0, 0x34(r31)
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r31)
    stw r0, 0x20(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r30, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B374(r0)
    lfs f2, lbl_8036B39C(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r29, 0x8c(r1)
    lfd f5, lbl_8036B3D8(r0)
    stw r0, 0x88(r1)
    lfs f6, lbl_8036B374(r0)
    lfd f0, 0x88(r1)
    stw r30, 0x94(r1)
    fsubs f0, f0, f5
    lfs f4, lbl_8036B39C(r0)
    stw r0, 0x90(r1)
    fadds f1, f6, f0
    lfd f0, 0x90(r1)
    stw r30, 0x9c(r1)
    fsubs f2, f0, f5
    stw r0, 0x98(r1)
    fmr f3, f1
    lfd f0, 0x98(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f6, f0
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
    li r4, 0x2
    lwz r3, 0x0(r31)
    stw r0, 0x1c(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r0, 0x4330
    stw r30, 0xa4(r1)
    lfd f3, lbl_8036B3D8(r0)
    stw r0, 0xa0(r1)
    lfs f4, lbl_8036B374(r0)
    lfd f0, 0xa0(r1)
    lfs f1, lbl_8036B3A0(r0)
    fsubs f0, f0, f3
    lfs f2, lbl_8036B39C(r0)
    fadds f3, f4, f0
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0xac(r1)
    lfd f5, lbl_8036B3D8(r0)
    stw r0, 0xa8(r1)
    lfs f2, lbl_8036B3A0(r0)
    lfd f0, 0xa8(r1)
    stw r29, 0xb4(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036B39C(r0)
    stw r0, 0xb0(r1)
    lfs f3, lbl_8036B374(r0)
    lfd f0, 0xb0(r1)
    fadds f1, f2, f1
    stw r29, 0xbc(r1)
    fsubs f2, f0, f5
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f3, f0
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B384(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8027D030@ha
    addi r3, r3, lbl_8027D030@l
    addi r3, r3, 0x46e
    bl ResolveMessageText
    lfs f1, lbl_8036B388(r0)
    mr r8, r3
    lfs f2, lbl_8036B374(r0)
    li r3, 0xb4
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B384(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x0(r31)
    stw r0, 0x18(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B374(r0)
    lfs f1, lbl_8036B3A4(r0)
    fmr f4, f3
    lfs f2, lbl_8036B3A8(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0xc4(r1)
    lfd f5, lbl_8036B3D8(r0)
    stw r0, 0xc0(r1)
    lfs f2, lbl_8036B3A4(r0)
    lfd f0, 0xc0(r1)
    stw r29, 0xcc(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B3A8(r0)
    stw r0, 0xc8(r1)
    lfs f4, lbl_8036B374(r0)
    lfd f0, 0xc8(r1)
    fadds f1, f2, f1
    stw r30, 0xd4(r1)
    fsubs f2, f0, f5
    stw r0, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fadds f2, f3, f2
    stw r29, 0xdc(r1)
    fsubs f3, f0, f5
    stw r0, 0xd8(r1)
    lfd f0, 0xd8(r1)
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
    lfs f1, lbl_8036B384(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x0(r31)
    stw r0, 0x14(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B374(r0)
    lfs f1, lbl_8036B3AC(r0)
    fmr f4, f3
    lfs f2, lbl_8036B3B0(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0xe4(r1)
    lfd f5, lbl_8036B3D8(r0)
    stw r0, 0xe0(r1)
    lfs f2, lbl_8036B3AC(r0)
    lfd f0, 0xe0(r1)
    stw r29, 0xec(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B3B0(r0)
    stw r0, 0xe8(r1)
    lfs f4, lbl_8036B374(r0)
    lfd f0, 0xe8(r1)
    fadds f1, f2, f1
    stw r30, 0xf4(r1)
    fsubs f2, f0, f5
    stw r0, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fadds f2, f3, f2
    stw r29, 0xfc(r1)
    fsubs f3, f0, f5
    stw r0, 0xf8(r1)
    lfd f0, 0xf8(r1)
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
    lfs f1, lbl_8036B3B4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B3B8(r0)
    bl Prim2DAddStateDepth
    lha r4, 0x34(r31)
    lis r3, 0x8081
    lha r0, 0x15e(r31)
    subi r3, r3, 0x7f7f
    mullw r0, r4, r0
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r0, r0, r3
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lha r6, 0x15c(r31)
    la r3, lbl_8036828C
    lha r5, 0x154(r31)
    li r0, 0x170
    lha r4, 0x15a(r31)
    subf r5, r6, r5
    sth r4, lbl_8036828C(r0)
    sth r6, 0x2(r3)
    sth r0, 0x4(r3)
    sth r5, 0x6(r3)
    bl Prim2DBeginStateSetup
    lis r3, fn_801C4394@ha
    la r4, lbl_8036828C
    addi r3, r3, fn_801C4394@l
    bl fn_80009BC0
    bl Prim2DEndStateSetup
    lha r5, 0x15c(r31)
    lis r4, 0x4330
    lha r0, 0x15a(r31)
    li r3, 0x1
    xoris r5, r5, 0x8000
    stw r4, 0x100(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B390(r0)
    stw r5, 0x104(r1)
    lfd f0, 0x100(r1)
    stw r0, 0x10c(r1)
    fsubs f30, f0, f1
    stw r4, 0x108(r1)
    lfd f0, 0x108(r1)
    fsubs f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r31)
    stw r0, 0x10(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B374(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0x114(r1)
    lfd f5, lbl_8036B3D8(r0)
    stw r0, 0x110(r1)
    lfs f4, lbl_8036B374(r0)
    lfd f0, 0x110(r1)
    stw r29, 0x11c(r1)
    fsubs f1, f0, f5
    stw r0, 0x118(r1)
    lfd f0, 0x118(r1)
    fadds f1, f31, f1
    stw r30, 0x124(r1)
    fsubs f2, f0, f5
    stw r0, 0x120(r1)
    lfd f0, 0x120(r1)
    fadds f2, f30, f2
    stw r29, 0x12c(r1)
    fsubs f3, f0, f5
    stw r0, 0x128(r1)
    lfd f0, 0x128(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lha r4, 0x15a(r31)
    lis r5, 0x4330
    lha r6, 0x15c(r31)
    li r3, 0x1
    addi r0, r4, 0xb8
    stw r5, 0x130(r1)
    xoris r4, r6, 0x8000
    lfd f1, lbl_8036B390(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x134(r1)
    lfd f0, 0x130(r1)
    stw r0, 0x13c(r1)
    fsubs f31, f0, f1
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r31)
    stw r0, 0xc(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r0, 0x4330
    stw r30, 0x144(r1)
    lfd f3, lbl_8036B3D8(r0)
    fmr f1, f30
    stw r0, 0x140(r1)
    fmr f2, f31
    lfs f4, lbl_8036B374(r0)
    lfd f0, 0x140(r1)
    fsubs f0, f0, f3
    fadds f3, f4, f0
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0x14c(r1)
    lfd f4, lbl_8036B3D8(r0)
    stw r0, 0x148(r1)
    lfs f3, lbl_8036B374(r0)
    lfd f0, 0x148(r1)
    stw r29, 0x154(r1)
    fsubs f1, f0, f4
    stw r0, 0x150(r1)
    lfd f0, 0x150(r1)
    fadds f1, f30, f1
    stw r29, 0x15c(r1)
    fsubs f2, f0, f4
    stw r0, 0x158(r1)
    lfd f0, 0x158(r1)
    fadds f2, f31, f2
    fsubs f0, f0, f4
    fadds f4, f3, f0
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r0, 0x28(r31)
    cmpwi r0, -0x1
    beq L801C3F00
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B384(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, lbl_8027D030@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x47e
    bl strcpy
    lwz r0, 0x28(r31)
    lis r3, lbl_80298040@ha
    addi r4, r3, lbl_80298040@l
    addi r3, r1, 0x28
    slwi r0, r0, 2
    lwzx r4, r4, r0
    bl strcat
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lha r4, 0x15a(r31)
    lis r3, lbl_8027D030@ha
    lha r5, 0x15c(r31)
    addi r3, r3, lbl_8027D030@l
    addi r6, r4, 0x16
    lwz r4, 0x28(r31)
    addi r0, r5, 0x4
    lfs f1, lbl_8036B388(r0)
    extsh r28, r6
    lfs f2, lbl_8036B374(r0)
    extsh r29, r0
    addi r8, r3, 0x483
    mr r3, r28
    addi r9, r4, 0x1
    mr r4, r29
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    addi r3, r1, 0x28
    bl ResolveMessageText
    addi r0, r28, 0x24
    lfs f1, lbl_8036B388(r0)
    mr r8, r3
    lfs f2, lbl_8036B374(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B388(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L801C3F00:
    bl Prim2DBeginStateSetup
    bl fn_80009B98
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B3BC(r0)
    bl Prim2DAddStateDepth
    lha r0, 0x34(r31)
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lwz r0, lbl_8036B370(r0)
    addi r7, r1, 0x24
    li r8, 0x10
    stw r0, 0x24(r1)
    lha r3, 0x152(r31)
    lha r4, 0x154(r31)
    lha r5, 0x156(r31)
    lha r6, 0x158(r31)
    bl fn_8015E848
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B3B8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r4, 0x158(r31)
    la r3, lbl_80368298
    lha r6, 0x156(r31)
    lha r5, 0x154(r31)
    subi r7, r4, 0x2c
    lha r4, 0x152(r31)
    subi r6, r6, 0x28
    addi r5, r5, 0x16
    addi r0, r4, 0x8
    sth r5, 0x2(r3)
    sth r0, lbl_80368298(r0)
    sth r6, 0x4(r3)
    sth r7, 0x6(r3)
    bl Prim2DBeginStateSetup
    lis r3, fn_801C4394@ha
    la r4, lbl_80368298
    addi r3, r3, fn_801C4394@l
    bl fn_80009BC0
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r30, 0x0
    L801C3FC0:
    lwz r0, 0x13c(r31)
    subi r28, r30, 0x1
    add. r28, r0, r28
    blt L801C4100
    cmpwi r28, 0x40
    bge L801C4100
    lis r4, lbl_8027D030@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8027D030@l
    addi r4, r4, 0x47e
    bl strcpy
    lis r3, lbl_80298040@ha
    slwi r0, r28, 2
    addi r4, r3, lbl_80298040@l
    addi r3, r1, 0x28
    lwzx r4, r4, r0
    bl strcat
    subi r3, r30, 0x1
    lis r0, 0x4330
    mulli r4, r3, 0x1c
    lha r5, 0x154(r31)
    lha r6, 0x152(r31)
    lis r3, lbl_8027D030@ha
    stw r0, 0x158(r1)
    addi r9, r28, 0x1
    add r4, r5, r4
    addi r5, r6, 0x1c
    addi r0, r4, 0x16
    addi r4, r3, lbl_8027D030@l
    xoris r0, r0, 0x8000
    extsh r29, r5
    stw r0, 0x15c(r1)
    mr r3, r29
    lfd f1, lbl_8036B390(r0)
    addi r8, r4, 0x483
    lfd f0, 0x158(r1)
    li r5, 0x1
    lfs f4, lbl_8036B3C0(r0)
    li r6, 0x1
    fsubs f0, f0, f1
    lfs f3, 0x140(r31)
    lfs f1, lbl_8036B388(r0)
    li r7, 0x0
    lfs f2, lbl_8036B374(r0)
    fmadds f0, f4, f3, f0
    fctiwz f0, f0
    stfd f0, 0x150(r1)
    lwz r28, 0x154(r1)
    mr r4, r28
    creqv 6, 6, 6
    bl DrawFormattedText
    addi r3, r1, 0x28
    bl ResolveMessageText
    addi r0, r29, 0x24
    lfs f1, lbl_8036B388(r0)
    mr r8, r3
    lfs f2, lbl_8036B374(r0)
    mr r4, r28
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B388(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    subi r3, r29, 0x8
    addi r0, r28, 0xc
    extsh r3, r3
    li r5, 0x154
    extsh r4, r0
    li r6, 0x4b
    li r7, 0x10
    bl fn_80152010
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B384(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L801C4100:
    addi r30, r30, 0x1
    cmpwi r30, 0x9
    blt L801C3FC0
    bl Prim2DBeginStateSetup
    bl fn_80009B98
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B3BC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B384(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0x144(r31)
    li r5, 0x164
    lha r4, 0x146(r31)
    li r6, 0x17
    addi r3, r3, 0xa8
    li r7, 0x19
    addi r4, r4, 0xe
    li r8, 0x64
    li r9, 0x1
    bl fn_8008AB7C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B3C4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl __div2i
    li r5, 0x0
    li r6, 0x7d0
    bl __mod2i
    bl fn_8022CB78
    lfs f2, lbl_8036B3C8(r0)
    lfs f0, lbl_8036B3BC(r0)
    fdivs f2, f1, f2
    lfs f1, lbl_8036B3CC(r0)
    fmuls f0, f0, f2
    fmuls f1, f1, f0
    bl sin
    lha r5, 0x146(r31)
    lis r4, 0x4330
    lha r3, 0x144(r31)
    frsp f1, f1
    subi r0, r5, 0x8
    lfs f0, lbl_8036B37C(r0)
    xoris r5, r0, 0x8000
    subi r0, r3, 0x24
    stw r5, 0x15c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036B390(r0)
    stw r4, 0x158(r1)
    fmuls f1, f0, f1
    li r3, 0x1
    lfd f0, 0x158(r1)
    stw r0, 0x154(r1)
    fsubs f2, f0, f3
    stw r4, 0x150(r1)
    lfd f0, 0x150(r1)
    fadds f31, f2, f1
    fsubs f30, f0, f3
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r3, 0x0(r31)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x0(r31)
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B374(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0x14c(r1)
    lfd f5, lbl_8036B3D8(r0)
    stw r0, 0x148(r1)
    lfs f4, lbl_8036B374(r0)
    lfd f0, 0x148(r1)
    stw r29, 0x144(r1)
    fsubs f1, f0, f5
    stw r0, 0x140(r1)
    lfd f0, 0x140(r1)
    fadds f1, f30, f1
    stw r30, 0x13c(r1)
    fsubs f2, f0, f5
    stw r0, 0x138(r1)
    lfd f0, 0x138(r1)
    fadds f2, f31, f2
    stw r29, 0x134(r1)
    fsubs f3, f0, f5
    stw r0, 0x130(r1)
    lfd f0, 0x130(r1)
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
    lfs f1, lbl_8036B3D0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r0, 0x28(r31)
    cmpwi r0, -0x1
    bne L801C4318
    addi r3, r31, 0x3c
    li r4, 0x0
    bl fn_8007CB3C
    b L801C4324
    L801C4318:
    addi r3, r31, 0xbc
    li r4, 0x0
    bl fn_8007CB3C
    L801C4324:
    lha r4, 0x152(r31)
    li r6, 0xd0
    lha r5, 0x154(r31)
    lwz r3, 0x38(r31)
    addi r4, r4, 0x172
    addi r5, r5, 0x10
    bl fn_800578A8
    lwz r3, 0x38(r31)
    lwz r4, 0x13c(r31)
    bl fn_80057860
    lwz r3, 0x38(r31)
    bl fn_80057020
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    lwz r31, 0x16c(r1)
    lwz r30, 0x168(r1)
    lwz r29, 0x164(r1)
    lwz r0, 0x194(r1)
    lwz r28, 0x160(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_801C4394(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    stw r0, 0x14(r1)
    lha r3, 0x0(r4)
    lha r5, 0x4(r6)
    lha r4, 0x2(r4)
    lha r6, 0x6(r6)
    bl GXSetScissor
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C43C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L801C440C
    lis r5, lbl_802981AC@ha
    li r4, 0x0
    addi r0, r5, lbl_802981AC@l
    stw r0, 0x2c(r30)
    bl fn_800578F0
    extsh. r0, r31
    ble L801C440C
    mr r3, r30
    bl OperatorDelete
    L801C440C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
