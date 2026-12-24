
extern void Prim2DSetText(...);
extern void Prim2DCopyColor(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ResolveMessageText(...);
extern void GetScaledFontHeight(...);
extern void MeasureTextWidth(...);
extern void GetStringData(...);
extern void SetString(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void IsHelpProcActive(...);
extern void GetPaletteColor(...);
extern void strcat(...);
extern void strcpy(...);
extern void strlen(...);
extern void strstr(...);
extern unsigned char lbl_80277720[];
extern unsigned char HelpWindowState[];
extern float lbl_8036A8B4;
extern float lbl_8036A8B8;
extern double lbl_8036A8C0;

asm void fn_8016533C(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    mr r30, r4
    stw r29, 0x134(r1)
    mr r29, r3
    addi r3, r29, 0x3c
    stw r28, 0x130(r1)
    bl GetStringData
    mr r4, r3
    addi r3, r1, 0x10
    addi r5, r1, 0x8
    bl ConstructString
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L65424
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    lha r0, 0xd8(r3)
    cmpwi r0, 0x0
    bne L653F8
    addi r3, r1, 0x10
    bl GetStringData
    mr r4, r3
    addi r3, r1, 0x1c
    bl strcpy
    lis r4, lbl_80277720@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80277720@l
    addi r4, r4, 0x1d
    bl strstr
    cmplwi r3, 0x0
    beq L65424
    li r0, 0x0
    lis r4, lbl_80277720@ha
    stb r0, 0x5(r3)
    addi r3, r4, lbl_80277720@l
    addi r3, r3, 0x22
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x1c
    bl strcat
    b L6540C
    L653F8:
    lis r4, lbl_80277720@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80277720@l
    addi r4, r4, 0x36
    bl strcpy
    L6540C:
    addi r3, r1, 0x1c
    bl strlen
    mr r5, r3
    addi r3, r29, 0x3c
    addi r4, r1, 0x1c
    bl SetString
    L65424:
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A8B4(r0)
    bl Prim2DAddStateDepth
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lha r4, 0xa(r29)
    addi r3, r29, 0x3c
    lha r0, 0xe(r29)
    lha r6, 0x4e(r29)
    lha r5, 0x52(r29)
    subf r0, r4, r0
    extsh r0, r0
    add r4, r6, r5
    subf r0, r4, r0
    extsh r28, r0
    bl GetStringData
    cmplwi r3, 0x0
    beq L655E0
    lwz r0, 0x48(r29)
    cmpwi r0, 0x1
    beq L654DC
    bge L654C8
    cmpwi r0, 0x0
    bge L654D4
    b L65544
    L654C8:
    cmpwi r0, 0x3
    bge L65544
    b L6550C
    L654D4:
    lha r31, 0x4e(r29)
    b L65544
    L654DC:
    addi r3, r29, 0x3c
    bl GetStringData
    lha r30, 0x4e(r29)
    li r4, -0x1
    lfs f1, lbl_8036A8B8(r0)
    bl MeasureTextWidth
    subf r3, r3, r28
    extsh r0, r30
    srawi r3, r3, 1
    add r0, r0, r3
    extsh r31, r0
    b L65544
    L6550C:
    addi r3, r29, 0x3c
    bl GetStringData
    lha r5, 0xa(r29)
    li r4, -0x1
    lha r0, 0xe(r29)
    lha r30, 0x52(r29)
    subf r0, r5, r0
    lfs f1, lbl_8036A8B8(r0)
    extsh r28, r0
    bl MeasureTextWidth
    extsh r0, r30
    add r0, r0, r3
    subf r0, r0, r28
    extsh r31, r0
    L65544:
    lha r4, 0xc(r29)
    li r3, -0x1
    lha r0, 0x10(r29)
    lha r30, 0x50(r29)
    subf r0, r4, r0
    lfs f1, lbl_8036A8B8(r0)
    extsh r28, r0
    bl GetScaledFontHeight
    subf r3, r3, r28
    extsh r0, r30
    add r0, r0, r3
    li r3, 0x6
    srawi r0, r0, 1
    extsh r30, r0
    bl Prim2DAddPrimitive
    extsh r0, r31
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x124(r1)
    lfd f2, lbl_8036A8C0(r0)
    stw r3, 0x120(r1)
    lfd f0, 0x120(r1)
    stw r0, 0x12c(r1)
    fsubs f1, f0, f2
    stw r3, 0x128(r1)
    lfd f0, 0x128(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lbz r3, 0x4c(r29)
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    addi r3, r29, 0x3c
    bl GetStringData
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L655E0:
    addi r3, r1, 0x10
    bl GetStringData
    mr r28, r3
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x3c
    bl SetString
    addi r3, r1, 0x10
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x144(r1)
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r29, 0x134(r1)
    lwz r28, 0x130(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}
