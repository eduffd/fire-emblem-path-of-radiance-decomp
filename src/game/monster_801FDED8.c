

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSRestoreInterrupts(...);
extern void OSSetProgressiveMode(...);
extern void EvaluateEaseCurve(...);
extern void Prim2DCopyColor(...);
extern void fn_80007698(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetRgbScale(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void fn_80009C20(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void FindProcInstance(...);
extern void ProcClearCallback(...);
extern void DestroyProcInstance(...);
extern void CreateProcInstance(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void GetScaledFontHeight(...);
extern void MeasureTextWidth(...);
extern void BuildMenuItems(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8005BA08(...);
extern void fn_8005BA10(...);
extern void fn_8005C870(...);
extern void GXInitTexObjFromEntry(...);
extern void fn_8006EDA0(...);
extern void fn_8006EEFC(...);
extern void HeapAlloc(...);
extern void fn_800C4304(...);
extern void fn_800C4740(...);
extern void fn_8013CE10(...);
extern void fn_8013CE7C(...);
extern void fn_8013CED0(...);
extern void fn_801FE84C(...);

extern unsigned char lbl_80281F00[];
extern unsigned char lbl_8029B5D0[];
extern unsigned char lbl_8029B5DC[];
extern unsigned char lbl_8029B634[];
extern unsigned char lbl_8029B69C[];
extern unsigned char BMapMenuState[];
extern unsigned char lbl_803392D0[];
extern unsigned char lbl_803392DC[];

extern int lbl_803682A4;
extern int lbl_80368418;
extern int lbl_80368438;
extern char lbl_8036843C;
extern char lbl_8036843D;
extern float lbl_8036BADC;
extern float lbl_8036BAE0;
extern double lbl_8036BAF8;
extern int lbl_8036BB54;
extern float lbl_8036BB58;
extern float lbl_8036BB5C;
extern float lbl_8036BB60;
extern float lbl_8036BB64;
extern float lbl_8036BB68;
extern float lbl_8036BB6C;
extern double lbl_8036BB70;
extern float lbl_8036BB78;
extern double lbl_8036BB80;

asm void fn_801FDED8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x0
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    lha r0, 0x30(r3)
    cmpwi r0, 0x0
    blt Lfe050
    lbz r0, 0x32(r30)
    li r29, 0x50
    li r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x8
    bge Lfdf20
    li r29, 0x6e
    Lfdf20:
    bl Prim2DBeginStateSetup
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_8036BADC(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_8036BAF8(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_8036BAE0(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r3, lbl_80368418(r0)
    li r4, 0x7
    li r5, 0x10
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lwz r0, 0x34(r30)
    lis r4, 0x4330
    lbz r6, 0x32(r30)
    srawi r5, r0, 16
    lwz r3, 0x38(r30)
    extsb r0, r6
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    srawi r3, r3, 16
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036BAF8(r0)
    stw r5, 0x14(r1)
    stw r3, 0x1c(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lbz r3, 0x33(r30)
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    lwz r4, 0x34(r30)
    lis r0, 0xfff8
    lwz r3, 0x3c(r30)
    add r3, r4, r3
    stw r3, 0x34(r30)
    lwz r4, 0x38(r30)
    lwz r3, 0x40(r30)
    add r3, r4, r3
    stw r3, 0x38(r30)
    lwz r3, 0x34(r30)
    cmpw r3, r0
    bge Lfe020
    lis r0, 0x260
    stw r0, 0x34(r30)
    Lfe020:
    lwz r3, 0x34(r30)
    lis r0, 0x261
    cmpw r3, r0
    ble Lfe038
    lis r0, 0xfff9
    stw r0, 0x34(r30)
    Lfe038:
    lwz r3, 0x38(r30)
    lis r0, 0x122
    cmpw r3, r0
    ble Lfe050
    li r0, -0x1
    sth r0, 0x30(r30)
    Lfe050:
    lha r0, 0x44(r30)
    cmpwi r0, 0x0
    blt Lfe1a8
    lbz r0, 0x46(r30)
    li r29, 0x50
    addi r31, r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x8
    bge Lfe078
    li r29, 0x6e
    Lfe078:
    bl Prim2DBeginStateSetup
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    lfs f1, lbl_8036BADC(r0)
    stw r0, 0x28(r1)
    lfd f3, lbl_8036BAF8(r0)
    fmr f2, f1
    lfd f0, 0x28(r1)
    lfs f4, lbl_8036BAE0(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r3, lbl_80368418(r0)
    li r4, 0x7
    li r5, 0x10
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lwz r0, 0x48(r30)
    lis r4, 0x4330
    lbz r6, 0x46(r30)
    srawi r5, r0, 16
    lwz r3, 0x4c(r30)
    extsb r0, r6
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    srawi r3, r3, 16
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036BAF8(r0)
    stw r5, 0x24(r1)
    stw r3, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lbz r3, 0x47(r30)
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    lwz r4, 0x48(r30)
    lis r0, 0xfff8
    lwz r3, 0x50(r30)
    add r3, r4, r3
    stw r3, 0x48(r30)
    lwz r4, 0x4c(r30)
    lwz r3, 0x54(r30)
    add r3, r4, r3
    stw r3, 0x4c(r30)
    lwz r3, 0x48(r30)
    cmpw r3, r0
    bge Lfe178
    lis r0, 0x260
    stw r0, 0x48(r30)
    Lfe178:
    lwz r3, 0x48(r30)
    lis r0, 0x261
    cmpw r3, r0
    ble Lfe190
    lis r0, 0xfff9
    stw r0, 0x48(r30)
    Lfe190:
    lwz r3, 0x4c(r30)
    lis r0, 0x122
    cmpw r3, r0
    ble Lfe1a8
    li r0, -0x1
    sth r0, 0x44(r30)
    Lfe1a8:
    lha r0, 0x58(r30)
    cmpwi r0, 0x0
    blt Lfe300
    lbz r0, 0x5a(r30)
    li r29, 0x50
    addi r31, r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x8
    bge Lfe1d0
    li r29, 0x6e
    Lfe1d0:
    bl Prim2DBeginStateSetup
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    lfs f1, lbl_8036BADC(r0)
    stw r0, 0x28(r1)
    lfd f3, lbl_8036BAF8(r0)
    fmr f2, f1
    lfd f0, 0x28(r1)
    lfs f4, lbl_8036BAE0(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r3, lbl_80368418(r0)
    li r4, 0x7
    li r5, 0x10
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lwz r0, 0x5c(r30)
    lis r4, 0x4330
    lbz r6, 0x5a(r30)
    srawi r5, r0, 16
    lwz r3, 0x60(r30)
    extsb r0, r6
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    srawi r3, r3, 16
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036BAF8(r0)
    stw r5, 0x24(r1)
    stw r3, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lbz r3, 0x5b(r30)
    bl fn_80007698
    bl Prim2DIncrementPrimCount
    lwz r4, 0x5c(r30)
    lis r0, 0xfff8
    lwz r3, 0x64(r30)
    add r3, r4, r3
    stw r3, 0x5c(r30)
    lwz r4, 0x60(r30)
    lwz r3, 0x68(r30)
    add r3, r4, r3
    stw r3, 0x60(r30)
    lwz r3, 0x5c(r30)
    cmpw r3, r0
    bge Lfe2d0
    lis r0, 0x260
    stw r0, 0x5c(r30)
    Lfe2d0:
    lwz r3, 0x5c(r30)
    lis r0, 0x261
    cmpw r3, r0
    ble Lfe2e8
    lis r0, 0xfff9
    stw r0, 0x5c(r30)
    Lfe2e8:
    lwz r3, 0x60(r30)
    lis r0, 0x122
    cmpw r3, r0
    ble Lfe300
    li r0, -0x1
    sth r0, 0x58(r30)
    Lfe300:
    cmpwi r31, 0x0
    bne Lfe310
    mr r3, r30
    bl DestroyProcInstance
    Lfe310:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801FE32C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029B634@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029B634@l
    bl FindProcInstance
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE360(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 26, 26
    beq Lfe380
    li r3, 0x0
    b Lfe3cc
    Lfe380:
    rlwinm. r0, r3, 0, 25, 25
    beq Lfe3ac
    lis r3, lbl_8029B634@ha
    li r4, 0x3
    addi r3, r3, lbl_8029B634@l
    bl CreateProcInstance
    lis r4, lbl_80281F00@ha
    addi r4, r4, lbl_80281F00@l
    addi r0, r4, 0x2f
    stw r0, 0x34(r3)
    b Lfe3cc
    Lfe3ac:
    lis r3, lbl_8029B634@ha
    li r4, 0x3
    addi r3, r3, lbl_8029B634@l
    bl CreateProcInstance
    lis r4, lbl_80281F00@ha
    addi r4, r4, lbl_80281F00@l
    addi r0, r4, 0x3e
    stw r0, 0x34(r3)
    Lfe3cc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE3DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80368438(r0)
    cmplwi r0, 0x0
    beq Lfe404
    la r3, lbl_80368438
    bl fn_8006EDA0
    Lfe404:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq Lfe41c
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x44(r31)
    Lfe41c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE430(...) {
    nofralloc
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 26
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_801FE444(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80281F00@ha
    li r4, 0x0
    addi r3, r3, lbl_80281F00@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4d
    bl fn_8005C870
    lis r3, lbl_80281F00@ha
    li r4, 0x0
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x64
    bl fn_8005C870
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE488(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80281F00@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80281F00@l
    addi r3, r3, 0x4d
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq Lfe50c
    lis r3, lbl_80281F00@ha
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x64
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne Lfe4d0
    b Lfe50c
    Lfe4d0:
    lwz r0, lbl_80368438(r0)
    cmplwi r0, 0x0
    bne Lfe4f0
    lis r4, lbl_80281F00@ha
    la r3, lbl_80368438
    addi r4, r4, lbl_80281F00@l
    addi r4, r4, 0x4d
    bl fn_8006EEFC
    Lfe4f0:
    lis r3, lbl_80281F00@ha
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x64
    bl fn_8003FCCC
    stw r3, 0x44(r31)
    mr r3, r31
    bl ProcClearCallback
    Lfe50c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE520(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x34(r3)
    bl ResolveMessageText
    lfs f1, lbl_8036BB58(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lfs f1, lbl_8036BB58(r0)
    extsh r31, r3
    li r3, -0x1
    bl GetScaledFontHeight
    addi r0, r31, 0x20
    extsh r3, r3
    sth r0, 0x3e(r30)
    addi r3, r3, 0x40
    li r0, 0xa
    sth r3, 0x40(r30)
    lha r3, 0x3e(r30)
    subfic r3, r3, 0x260
    srawi r3, r3, 1
    sth r3, 0x38(r30)
    lha r3, 0x40(r30)
    subfic r3, r3, 0x1c0
    srawi r3, r3, 1
    sth r3, 0x3a(r30)
    sth r0, 0x3c(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FE5B0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f3, lbl_8036BB58(r0)
    lbz r0, 0x30(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    addi r3, r3, 0x1
    beq Lfe650
    bge Lfe5f4
    cmpwi r0, 0x0
    bge Lfe600
    b Lfe650
    Lfe5f4:
    cmpwi r0, 0x3
    bge Lfe650
    b Lfe62c
    Lfe600:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_8036BB5C(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    b Lfe650
    Lfe62c:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_8036BB5C(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    Lfe650:
    lfs f2, lbl_8036BB58(r0)
    li r3, 0x5
    lfs f1, lbl_8036BB60(r0)
    fmr f4, f2
    bl EvaluateEaseCurve
    fmr f31, f1
    bl Prim2DBeginStateSetup
    lha r3, 0x3e(r31)
    lis r6, 0x4330
    lha r0, 0x40(r31)
    fmr f6, f31
    srawi r3, r3, 1
    lha r7, 0x38(r31)
    lha r5, 0x3a(r31)
    srawi r0, r0, 1
    lha r4, 0x3c(r31)
    xoris r7, r7, 0x8000
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r7, 0x14(r1)
    lfd f5, lbl_8036BB70(r0)
    fmr f7, f31
    stw r6, 0x10(r1)
    lfs f8, lbl_8036BB60(r0)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f5
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f2, f0, f5
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f3, f0, f5
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f4, f0, f5
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f5, f0, f5
    bl fn_80009C20
    lbz r0, 0x30(r31)
    lha r3, 0x28(r31)
    cmpwi r0, 0x1
    lfs f1, lbl_8036BB58(r0)
    addi r3, r3, 0x1
    beq Lfe788
    bge Lfe72c
    cmpwi r0, 0x0
    bge Lfe738
    b Lfe788
    Lfe72c:
    cmpwi r0, 0x3
    bge Lfe788
    b Lfe764
    Lfe738:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x30(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r3, 0x34(r1)
    lfs f0, lbl_8036BB5C(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    b Lfe788
    Lfe764:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r0, 0x30(r1)
    lfs f0, lbl_8036BB5C(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    Lfe788:
    lfs f0, lbl_8036BB64(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    bl Prim2DSetAlphaScale
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lwz r0, lbl_8036BB54(r0)
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x8(r1)
    lha r5, 0x3e(r31)
    lha r6, 0x40(r31)
    bl fn_801FE84C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BB68(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x34(r31)
    bl ResolveMessageText
    lfs f1, lbl_8036BB58(r0)
    mr r8, r3
    lfs f2, lbl_8036BB60(r0)
    li r3, 0x10
    li r4, 0x20
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BB6C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801FE84C(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    stw r0, 0x284(r1)
    stmw r23, 0x25c(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    mr r27, r6
    mr r26, r7
    addi r4, r1, 0x108
    li r5, 0x3
    lwz r3, lbl_80368438(r0)
    bl GXInitTexObjFromEntry
    addi r3, r1, 0x108
    bl GXGetTexObjWidth
    sth r3, 0x128(r1)
    addi r3, r1, 0x108
    bl GXGetTexObjHeight
    sth r3, 0x12a(r1)
    addi r4, r1, 0xe4
    lwz r3, lbl_80368438(r0)
    li r5, 0x4
    bl GXInitTexObjFromEntry
    addi r3, r1, 0xe4
    bl GXGetTexObjWidth
    sth r3, 0x104(r1)
    addi r3, r1, 0xe4
    bl GXGetTexObjHeight
    sth r3, 0x106(r1)
    addi r4, r1, 0xc0
    lwz r3, lbl_80368438(r0)
    li r5, 0x5
    bl GXInitTexObjFromEntry
    addi r3, r1, 0xc0
    bl GXGetTexObjWidth
    sth r3, 0xe0(r1)
    addi r3, r1, 0xc0
    bl GXGetTexObjHeight
    sth r3, 0xe2(r1)
    addi r4, r1, 0x9c
    lwz r3, lbl_80368438(r0)
    li r5, 0x6
    bl GXInitTexObjFromEntry
    addi r3, r1, 0x9c
    bl GXGetTexObjWidth
    sth r3, 0xbc(r1)
    addi r3, r1, 0x9c
    bl GXGetTexObjHeight
    sth r3, 0xbe(r1)
    addi r4, r1, 0x78
    lwz r3, lbl_80368438(r0)
    li r5, 0x7
    bl GXInitTexObjFromEntry
    addi r3, r1, 0x78
    bl GXGetTexObjWidth
    sth r3, 0x98(r1)
    addi r3, r1, 0x78
    bl GXGetTexObjHeight
    sth r3, 0x9a(r1)
    addi r4, r1, 0x54
    lwz r3, lbl_80368438(r0)
    li r5, 0x8
    bl GXInitTexObjFromEntry
    addi r3, r1, 0x54
    bl GXGetTexObjWidth
    sth r3, 0x74(r1)
    addi r3, r1, 0x54
    bl GXGetTexObjHeight
    sth r3, 0x76(r1)
    addi r4, r1, 0x30
    lwz r3, lbl_80368438(r0)
    li r5, 0x9
    bl GXInitTexObjFromEntry
    addi r3, r1, 0x30
    bl GXGetTexObjWidth
    sth r3, 0x50(r1)
    addi r3, r1, 0x30
    bl GXGetTexObjHeight
    sth r3, 0x52(r1)
    addi r4, r1, 0xc
    lwz r3, lbl_80368438(r0)
    li r5, 0xa
    bl GXInitTexObjFromEntry
    addi r3, r1, 0xc
    bl GXGetTexObjWidth
    sth r3, 0x2c(r1)
    addi r3, r1, 0xc
    bl GXGetTexObjHeight
    sth r3, 0x2e(r1)
    bl Prim2DBeginStateSetup
    addi r3, r1, 0x108
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r6, r23
    extsh r4, r24
    lis r5, 0x4330
    lhz r3, 0x128(r1)
    lhz r0, 0x12a(r1)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x134(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r5, 0x130(r1)
    lfd f4, lbl_8036BB80(r0)
    lfd f0, 0x130(r1)
    stw r4, 0x13c(r1)
    fsubs f1, f0, f2
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    stw r3, 0x144(r1)
    fsubs f2, f0, f2
    stw r5, 0x140(r1)
    lfd f0, 0x140(r1)
    stw r0, 0x14c(r1)
    fsubs f3, f0, f4
    stw r5, 0x148(r1)
    lfd f0, 0x148(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0xe4
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r6, 0x106(r1)
    lis r4, 0x4330
    extsh r31, r27
    extsh r5, r23
    extsh r30, r24
    lhz r0, 0x104(r1)
    subf r3, r6, r31
    xoris r5, r5, 0x8000
    add r3, r30, r3
    stw r5, 0x154(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036BB70(r0)
    stw r4, 0x150(r1)
    lfd f4, lbl_8036BB80(r0)
    lfd f0, 0x150(r1)
    stw r3, 0x15c(r1)
    fsubs f1, f0, f2
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    stw r0, 0x164(r1)
    fsubs f2, f0, f2
    stw r4, 0x160(r1)
    lfd f0, 0x160(r1)
    stw r6, 0x16c(r1)
    fsubs f3, f0, f4
    stw r4, 0x168(r1)
    lfd f0, 0x168(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0xc0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r7, 0x12a(r1)
    lis r5, 0x4330
    lhz r0, 0x106(r1)
    extsh r6, r23
    add r4, r30, r7
    lhz r3, 0xe0(r1)
    add r0, r7, r0
    xoris r6, r6, 0x8000
    subf r0, r0, r31
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x174(r1)
    lfd f4, lbl_8036BB70(r0)
    stw r5, 0x170(r1)
    lfd f3, lbl_8036BB80(r0)
    lfd f0, 0x170(r1)
    stw r4, 0x17c(r1)
    fsubs f1, f0, f4
    stw r5, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r3, 0x184(r1)
    fsubs f2, f0, f4
    stw r5, 0x180(r1)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f3, f0, f3
    stw r5, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0x9c
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r7, 0xbc(r1)
    lis r4, 0x4330
    extsh r29, r25
    lhz r6, 0x52(r1)
    lhz r0, 0x2e(r1)
    subf r5, r7, r29
    extsh r28, r23
    add r3, r30, r6
    addi r5, r5, 0x4
    add r0, r6, r0
    add r5, r28, r5
    xoris r3, r3, 0x8000
    subf r0, r0, r31
    stw r4, 0x190(r1)
    xoris r5, r5, 0x8000
    lfd f4, lbl_8036BB70(r0)
    xoris r0, r0, 0x8000
    stw r5, 0x194(r1)
    lfd f3, lbl_8036BB80(r0)
    lfd f0, 0x190(r1)
    stw r3, 0x19c(r1)
    fsubs f1, f0, f4
    stw r4, 0x198(r1)
    lfd f0, 0x198(r1)
    stw r7, 0x1a4(r1)
    fsubs f2, f0, f4
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    stw r0, 0x1ac(r1)
    fsubs f3, f0, f3
    stw r4, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0x78
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r4, 0x128(r1)
    lis r5, 0x4330
    lhz r3, 0x50(r1)
    addi r27, r30, 0x2
    add r6, r28, r4
    lhz r0, 0x9a(r1)
    add r3, r4, r3
    xoris r4, r27, 0x8000
    subf r3, r3, r29
    xoris r6, r6, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x1b4(r1)
    lfd f3, lbl_8036BB70(r0)
    stw r5, 0x1b0(r1)
    lfd f4, lbl_8036BB80(r0)
    lfd f0, 0x1b0(r1)
    stw r4, 0x1bc(r1)
    fsubs f1, f0, f3
    stw r5, 0x1b8(r1)
    lfd f0, 0x1b8(r1)
    stw r3, 0x1c4(r1)
    fsubs f2, f0, f3
    stw r5, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    stw r0, 0x1cc(r1)
    fsubs f3, f0, f3
    stw r5, 0x1c8(r1)
    lfd f0, 0x1c8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0x54
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r6, 0x76(r1)
    lis r4, 0x4330
    lhz r7, 0x104(r1)
    lhz r0, 0x2c(r1)
    subf r3, r6, r31
    subi r3, r3, 0x1
    add r5, r28, r7
    add r0, r7, r0
    stw r4, 0x1d0(r1)
    add r3, r30, r3
    xoris r5, r5, 0x8000
    subf r0, r0, r29
    stw r5, 0x1d4(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_8036BB70(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x1d0(r1)
    stw r3, 0x1dc(r1)
    lfd f4, lbl_8036BB80(r0)
    fsubs f1, f0, f3
    stw r4, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1e4(r1)
    fsubs f2, f0, f3
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r6, 0x1ec(r1)
    fsubs f3, f0, f3
    stw r4, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0x30
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r6, 0x50(r1)
    lis r4, 0x4330
    mr r3, r30
    lhz r0, 0x52(r1)
    subf r5, r6, r29
    stw r4, 0x1f0(r1)
    add r5, r28, r5
    xoris r3, r3, 0x8000
    xoris r5, r5, 0x8000
    stw r3, 0x1fc(r1)
    lfd f2, lbl_8036BB70(r0)
    stw r5, 0x1f4(r1)
    lfd f4, lbl_8036BB80(r0)
    stw r4, 0x1f8(r1)
    lfd f1, 0x1f0(r1)
    lfd f0, 0x1f8(r1)
    fsubs f1, f1, f2
    stw r6, 0x204(r1)
    fsubs f2, f0, f2
    stw r4, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r0, 0x20c(r1)
    fsubs f3, f0, f4
    stw r4, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    addi r3, r1, 0xc
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r6, 0x2e(r1)
    lis r4, 0x4330
    lhz r5, 0x50(r1)
    subf r3, r6, r31
    lhz r0, 0x2c(r1)
    subf r5, r5, r29
    stw r4, 0x210(r1)
    add r5, r28, r5
    add r3, r30, r3
    xoris r5, r5, 0x8000
    stw r4, 0x218(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036BB70(r0)
    stw r5, 0x214(r1)
    lfd f4, lbl_8036BB80(r0)
    stw r3, 0x21c(r1)
    lfd f1, 0x210(r1)
    lfd f0, 0x218(r1)
    stw r0, 0x224(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    stw r4, 0x220(r1)
    lfd f0, 0x220(r1)
    stw r6, 0x22c(r1)
    fsubs f3, f0, f4
    stw r4, 0x228(r1)
    lfd f0, 0x228(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BB58(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r28
    lis r5, 0x4330
    xoris r6, r4, 0x8000
    mr r3, r29
    stw r6, 0x234(r1)
    xoris r4, r27, 0x8000
    xoris r3, r3, 0x8000
    subi r0, r31, 0x4
    stw r5, 0x230(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036BB70(r0)
    lfd f0, 0x230(r1)
    stw r4, 0x23c(r1)
    fsubs f1, f0, f4
    stw r5, 0x238(r1)
    lfd f0, 0x238(r1)
    stw r3, 0x244(r1)
    fsubs f2, f0, f4
    stw r5, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r0, 0x24c(r1)
    fsubs f3, f0, f4
    stw r5, 0x248(r1)
    lfd f0, 0x248(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lwz r0, 0x0(r26)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BB78(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lmw r23, 0x25c(r1)
    lwz r0, 0x284(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}

asm void fn_801FEF30(...) {
    nofralloc
    li r4, 0x0
    li r0, 0x4
    stb r4, 0x30(r3)
    sth r0, 0x28(r3)
    blr
}

asm void fn_801FEF44(...) {
    nofralloc
    li r4, 0x1
    li r0, 0xd2
    stb r4, 0x30(r3)
    sth r0, 0x28(r3)
    blr
}

asm void fn_801FEF58(...) {
    nofralloc
    li r4, 0x2
    li r0, 0x4
    stb r4, 0x30(r3)
    sth r0, 0x28(r3)
    blr
}

asm void fn_801FEF6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029B5DC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029B5DC@l
    bl FindProcInstance
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FEFA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029B5DC@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029B5DC@l
    stw r31, 0xc(r1)
    bl CreateProcInstance
    mr r31, r3
    bl fn_800C4740
    lis r4, lbl_80281F00@ha
    stw r3, 0x34(r31)
    addi r3, r4, lbl_80281F00@l
    addi r3, r3, 0x75
    bl fn_800C4304
    stw r3, 0x38(r31)
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FEFF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80368438(r0)
    cmplwi r0, 0x0
    beq Lff020
    la r3, lbl_80368438
    bl fn_8006EDA0
    Lff020:
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq Lff038
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x30(r31)
    Lff038:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF04C(...) {
    nofralloc
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 26
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_801FF060(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x38(r30)
    extsb r3, r0
    bl fn_8005BA08
    lis r3, lbl_80281F00@ha
    li r4, 0x0
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x4d
    bl fn_8005C870
    lis r3, lbl_80281F00@ha
    li r4, 0x0
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x64
    bl fn_8005C870
    lwz r0, 0x34(r30)
    extsb r3, r0
    bl fn_8005BA08
    bl OSDisableInterrupts
    mr r31, r3
    bl OSEnableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF0F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80281F00@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80281F00@l
    addi r3, r3, 0x4d
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq Lff17c
    lis r3, lbl_80281F00@ha
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x64
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne Lff140
    b Lff17c
    Lff140:
    lwz r0, lbl_80368438(r0)
    cmplwi r0, 0x0
    bne Lff160
    lis r4, lbl_80281F00@ha
    la r3, lbl_80368438
    addi r4, r4, lbl_80281F00@l
    addi r4, r4, 0x4d
    bl fn_8006EEFC
    Lff160:
    lis r3, lbl_80281F00@ha
    addi r3, r3, lbl_80281F00@l
    addi r3, r3, 0x64
    bl fn_8003FCCC
    stw r3, 0x30(r31)
    mr r3, r31
    bl ProcClearCallback
    Lff17c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF190(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lbz r0, lbl_8036843C(r0)
    extsb. r0, r0
    bne Lff1c8
    lis r3, lbl_803392D0@ha
    addi r3, r3, lbl_803392D0@l
    bl fn_8013CE7C
    li r0, 0x1
    stb r0, lbl_8036843C(r0)
    Lff1c8:
    lbz r0, lbl_8036843D(r0)
    extsb. r0, r0
    bne Lff1e8
    lis r3, lbl_803392DC@ha
    addi r3, r3, lbl_803392DC@l
    bl fn_8013CE10
    li r0, 0x1
    stb r0, lbl_8036843D(r0)
    Lff1e8:
    lis r4, lbl_803392D0@ha
    lis r3, lbl_803392DC@ha
    addi r8, r4, lbl_803392D0@l
    lis r5, lbl_80281F00@ha
    addi r4, r3, lbl_803392DC@l
    lbz r3, 0x9(r8)
    addi r5, r5, lbl_80281F00@l
    lbz r0, 0x9(r4)
    li r7, 0x1
    ori r6, r3, 0x1
    addi r3, r5, 0x7a
    addi r5, r5, 0x88
    ori r0, r0, 0x1
    stw r3, 0x4(r8)
    li r3, 0x30
    stb r7, 0x8(r8)
    stb r6, 0x9(r8)
    stw r5, 0x4(r4)
    stb r7, 0x8(r4)
    stb r0, 0x9(r4)
    bl HeapAlloc
    mr. r30, r3
    beq Lff298
    lis r4, lbl_8029B5D0@ha
    addi r4, r4, lbl_8029B5D0@l
    bl fn_8013CED0
    lis r3, lbl_8029B69C@ha
    li r0, 0x180
    addi r4, r3, lbl_8029B69C@l
    mr r3, r30
    stw r4, 0x4(r30)
    sth r0, 0xc(r30)
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    li r3, 0x120
    subfic r4, r0, 0x260
    srawi r4, r4, 1
    li r0, 0x1
    sth r4, 0x8(r30)
    sth r3, 0xa(r30)
    stb r0, 0x24(r30)
    Lff298:
    lis r4, lbl_80281F00@ha
    mr r3, r30
    addi r5, r4, lbl_80281F00@l
    mr r4, r31
    addi r0, r5, 0x95
    li r5, 0x0
    stw r0, 0x20(r30)
    bl BuildMenuItems
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FF2D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x14(r1)
    addi r3, r3, BMapMenuState@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq Lff300
    bge Lff32c
    cmpwi r0, 0x80
    bge Lff318
    b Lff32c
    Lff300:
    lwz r0, lbl_803682A4(r0)
    li r3, 0x1
    ori r0, r0, 0x40
    stw r0, lbl_803682A4(r0)
    bl OSSetProgressiveMode
    b Lff32c
    Lff318:
    lwz r0, lbl_803682A4(r0)
    li r3, 0x0
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_803682A4(r0)
    bl OSSetProgressiveMode
    Lff32c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
