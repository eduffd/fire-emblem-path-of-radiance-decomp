
extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void EvaluateEaseCurve(...);
extern void Prim2DSetText(...);
extern void Prim2DCopyColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void FindProcInstance(...);
extern void DestroyProcInstance(...);
extern void CreateProcInstance(...);
extern void MeasureTextWidth(...);
extern void GXInitTexObjFromEntry(...);
extern void fn_8007C378(...);
extern void GetPaletteColor(...);
extern void strcpy(...);
extern unsigned char lbl_80290200[];
extern short lbl_80367A58;
extern int lbl_80367110;
extern int lbl_803674F4;
extern float lbl_8036A258;
extern float lbl_8036A268;
extern float lbl_8036A26C;
extern float lbl_8036A270;
extern double lbl_8036A250;
extern double lbl_8036A260;

asm void fn_80120FE8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80290200@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r7, lbl_80290200@l
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L21058
    lwz r0, 0x44(r3)
    cmplw r0, r28
    bne L21054
    lha r4, 0x48(r3)
    extsh r0, r29
    cmpw r4, r0
    bne L21054
    lha r4, 0x4a(r3)
    extsh r0, r30
    cmpw r4, r0
    beq L210AC
    L21054:
    bl DestroyProcInstance
    L21058:
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 25, 25
    bne L210AC
    lis r3, lbl_80290200@ha
    mr r4, r31
    addi r3, r3, lbl_80290200@l
    bl CreateProcInstance
    mr r31, r3
    mr r3, r28
    stw r28, 0x44(r31)
    bl fn_8007C378
    mr r4, r3
    addi r3, r31, 0x30
    bl strcpy
    sth r29, 0x48(r31)
    addi r3, r31, 0x30
    lfs f1, lbl_8036A268(r0)
    li r4, -0x1
    sth r30, 0x4a(r31)
    bl MeasureTextWidth
    stb r3, 0x51(r31)
    L210AC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801210CC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r3
    stw r30, 0x88(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L21310
    lha r30, 0x48(r31)
    cmpwi r30, 0x3e8
    blt L21100
    subi r30, r30, 0x3e8
    L21100:
    extsh r0, r30
    cmpwi r0, 0x1f8
    ble L21110
    li r30, 0x1f8
    L21110:
    extsh r0, r30
    cmpwi r0, 0x68
    bge L21120
    li r30, 0x68
    L21120:
    lbz r7, 0x4c(r31)
    lis r6, 0x4330
    lbz r5, 0x4d(r31)
    li r3, 0x0
    lbz r4, 0x4e(r31)
    lbz r0, 0x4f(r31)
    stw r7, 0x34(r1)
    lfd f4, lbl_8036A250(r0)
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r5, 0x3c(r1)
    fsubs f1, f0, f4
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f2, f0, f4
    stw r6, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r6, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    stb r0, 0x50(r31)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A258(r0)
    lfs f3, lbl_8036A26C(r0)
    fmr f2, f1
    lfs f4, lbl_8036A268(r0)
    bl Prim2DSetStateTransform
    lbz r3, 0x50(r31)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    addi r4, r1, 0xc
    li r5, 0x1e
    bl GXInitTexObjFromEntry
    addi r3, r1, 0xc
    bl GXGetTexObjWidth
    sth r3, 0x2c(r1)
    addi r3, r1, 0xc
    bl GXGetTexObjHeight
    sth r3, 0x2e(r1)
    bl Prim2DBeginStateSetup
    addi r3, r1, 0xc
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r6, 0x2c(r1)
    lis r4, 0x4330
    lha r3, 0x4a(r31)
    extsh r30, r30
    extrwi r5, r6, 15, 16
    lhz r0, 0x2e(r1)
    subf r5, r5, r30
    subi r3, r3, 0xc
    xoris r5, r5, 0x8000
    stw r4, 0x58(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036A260(r0)
    stw r5, 0x5c(r1)
    lfd f4, lbl_8036A250(r0)
    lfd f0, 0x58(r1)
    stw r3, 0x64(r1)
    fsubs f1, f0, f2
    stw r4, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r6, 0x6c(r1)
    fsubs f2, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    lfs f1, lbl_8036A270(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x6
    bl Prim2DAddPrimitive
    lbz r0, 0x51(r31)
    lis r4, 0x4330
    lha r3, 0x4a(r31)
    srwi r0, r0, 1
    stw r4, 0x78(r1)
    subf r5, r0, r30
    subi r0, r3, 0xc
    xoris r3, r5, 0x8000
    stw r4, 0x80(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A260(r0)
    stw r3, 0x7c(r1)
    stw r0, 0x84(r1)
    lfd f1, 0x78(r1)
    lfd f0, 0x80(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    addi r3, r31, 0x30
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    L21310:
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
