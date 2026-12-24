
extern void Prim2DCopyColor(...);
extern void fn_800076EC(...);
extern void Prim2DSetQuadOffset(...);
extern void fn_800077B0(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DAddStateDepth(...);
extern void fn_80009E44(...);
extern void fn_80009E64(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void DrawText(...);
extern void MeasureTextHeight(...);
extern void MeasureTextWidth(...);
extern void fn_80053658(...);
extern void fn_80053C30(...);
extern void GXInitTexObjFromEntry(...);
extern void fn_8007CF98(...);
extern void GetStringData(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DBE34(...);
extern void fn_8015C674(...);
extern void fn_8015FC7C(...);
extern void GetPaletteColor(...);
extern void fn_801515B8(...);
extern void fn_801515F4(...);
extern void fn_8015160C(...);

extern unsigned char lbl_80277430[];
extern unsigned char lbl_80277488[];
extern unsigned char lbl_802774D0[];
extern unsigned char lbl_802774F0[];
extern unsigned char lbl_80293A88[];
extern unsigned char MonsterTexObj[];

extern int lbl_80367BA8;
extern short lbl_80367BE8;
extern short lbl_80367C40;
extern short lbl_80367C50;
extern short lbl_80367CE8;
extern short lbl_80367CF8;
extern short lbl_80367F10;
extern short lbl_80367F30;
extern short lbl_80367F58;
extern short lbl_80367F80;
extern short lbl_80367F90;
extern short lbl_80367FA8;
extern short lbl_80367FB0;
extern short lbl_80367FB8;
extern short lbl_80367FC0;
extern short lbl_80367FC8;
extern short lbl_80367FD0;
extern short lbl_80368010;
extern short lbl_80368018;
extern short lbl_80368020;
extern short lbl_80368030;
extern short lbl_80368038;
extern short lbl_80368048;
extern short lbl_80368058;
extern short lbl_80368060;
extern short lbl_80368068;
extern short lbl_80368070;
extern short lbl_80368078;
extern short lbl_80368088;
extern short lbl_80368090;
extern short lbl_80368098;
extern short lbl_803680A0;
extern short lbl_803680A8;
extern short lbl_803680B0;
extern short lbl_803680B8;
extern int lbl_803680C8;
extern int lbl_803680CC;
extern float lbl_8036A850;
extern float lbl_8036A860;
extern float lbl_8036A874;
extern float lbl_8036A878;
extern float lbl_8036A87C;
extern float lbl_8036A880;

asm void fn_80151D50(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r9, lbl_80277430@ha
    stw r0, 0x44(r1)
    addi r9, r9, lbl_80277430@l
    stmw r26, 0x28(r1)
    mr r29, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r30, r7
    mr r31, r8
    addi r3, r1, 0x1c
    addi r4, r9, 0x8
    addi r5, r1, 0xc
    bl ConstructString
    lis r4, lbl_80277430@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_80277430@l
    addi r5, r1, 0x8
    addi r4, r4, 0xf
    bl ConstructString
    mr r3, r29
    mr r4, r26
    mr r6, r27
    addi r5, r1, 0x1c
    addi r7, r1, 0x10
    bl fn_800DBE34
    addi r3, r1, 0x10
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x1c
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_80293A88@ha
    lfs f0, lbl_8036A850(r0)
    addi r3, r3, lbl_80293A88@l
    li r0, 0x0
    stw r3, 0x40(r29)
    mr r3, r28
    stfs f0, 0xbc(r29)
    stfs f0, 0xb8(r29)
    stfs f0, 0xb4(r29)
    stb r0, 0xc4(r29)
    bl GetStringData
    li r4, 0x4
    bl fn_80053C30
    mr. r28, r3
    beq L80151E70
    lwz r7, lbl_80367BA8(r0)
    lis r6, fn_8015160C@ha
    lis r5, fn_801515F4@ha
    lis r4, fn_801515B8@ha
    addi r9, r7, 0x1
    addi r8, r6, fn_8015160C@l
    stw r9, lbl_80367BA8(r0)
    addi r7, r5, fn_801515F4@l
    addi r0, r4, fn_801515B8@l
    mr r5, r29
    stw r9, 0xac(r29)
    li r4, 0x0
    lwz r6, 0x30(r28)
    stw r8, 0x40(r6)
    lwz r6, 0x30(r28)
    stw r7, 0x3c(r6)
    lwz r6, 0x30(r28)
    stw r0, 0x44(r6)
    bl fn_80053658
    lwz r0, 0xac(r29)
    lwz r3, 0x30(r28)
    sth r0, 0x0(r3)
    b L80151E78
    L80151E70:
    li r0, -0x1
    stw r0, 0xac(r29)
    L80151E78:
    stw r28, 0xb0(r29)
    li r0, 0x0
    mr r3, r29
    lfs f1, 0x0(r30)
    stw r0, 0xc0(r29)
    lfs f2, 0x4(r30)
    lwz r12, 0x40(r29)
    lfs f3, 0x8(r30)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r3, r29
    lfs f1, 0x0(r31)
    lwz r12, 0x40(r29)
    lfs f2, 0x4(r31)
    lwz r12, 0x2c(r12)
    lfs f3, 0x8(r31)
    mtctr r12
    bctrl
    mr r3, r29
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80151EDC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0xab
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_803680A0
    lha r3, lbl_803680A0(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80151FFC
    extsh. r0, r31
    beq L80151FFC
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_803680A0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80151FFC:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80152010(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    li r9, 0xff
    lis r8, MonsterTexObj@ha
    stw r0, 0x84(r1)
    addi r0, r8, MonsterTexObj@l
    stmw r23, 0x5c(r1)
    mr r23, r3
    mr r24, r5
    mr r30, r4
    stb r9, 0x14(r1)
    mr r31, r7
    mr r4, r0
    li r5, 0xa8
    stb r9, 0x15(r1)
    stb r9, 0x16(r1)
    stb r6, 0x17(r1)
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368088
    lha r3, lbl_80368088(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r28, r0
    subf r0, r4, r3
    extsh r29, r0
    beq L80152158
    extsh. r0, r29
    beq L80152158
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368088(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r23
    extsh r6, r30
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r29, 0x8000
    stw r8, 0x1c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r5, 0x2c(r1)
    fsubs f2, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f5, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lwz r0, 0x14(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L80152158:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0xa9
    bl GXInitTexObjFromEntry
    la r26, lbl_80368098
    lha r3, lbl_80368088(r0)
    lha r0, 0x4(r27)
    la r27, lbl_80368090
    lha r5, lbl_80368098(r0)
    extsh r25, r24
    lha r4, 0x4(r26)
    subf r0, r3, r0
    extsh r0, r0
    extsh r24, r23
    subf r3, r5, r4
    lha r6, 0x2(r27)
    lha r5, 0x6(r27)
    extsh r4, r3
    subf r3, r0, r25
    add r0, r24, r0
    subf r3, r4, r3
    subf r4, r6, r5
    extsh. r29, r3
    extsh r23, r0
    extsh r28, r4
    beq L801522E4
    extsh. r0, r28
    beq L801522E4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r30
    lis r5, 0x4330
    xoris r6, r23, 0x8000
    xoris r3, r29, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r6, 0x44(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x34(r1)
    fsubs f2, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r3, lbl_80368090
    lis r5, 0x4330
    lha r7, 0x2(r27)
    lha r8, lbl_80368090(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r27)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x24(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x20(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f3, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lwz r0, 0x14(r1)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L801522E4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0xaa
    bl GXInitTexObjFromEntry
    lha r4, lbl_80368098(r0)
    la r27, lbl_80368098
    lha r0, 0x4(r26)
    lha r3, 0x2(r27)
    subf r5, r4, r0
    lha r0, 0x6(r27)
    extsh r4, r5
    subf r4, r4, r25
    subf r0, r3, r0
    add r3, r24, r4
    extsh. r29, r5
    extsh r23, r3
    extsh r28, r0
    beq L80152400
    extsh. r0, r28
    beq L80152400
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368098(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r30
    xoris r8, r23, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r29, 0x8000
    xoris r0, r28, 0x8000
    stw r8, 0x54(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r6, 0x4c(r1)
    fsubs f1, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r5, 0x44(r1)
    fsubs f2, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r4, 0x3c(r1)
    fsubs f3, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f5, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lwz r0, 0x14(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L80152400:
    lmw r23, 0x5c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80152414(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0xa6
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368078
    lha r3, lbl_80368078(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152534
    extsh. r0, r31
    beq L80152534
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368078(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152534:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80152548(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0xa5
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368070
    lha r3, lbl_80368070(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152668
    extsh. r0, r31
    beq L80152668
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368070(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152668:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8015267C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0xa4
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368068
    lha r3, lbl_80368068(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L8015279C
    extsh. r0, r31
    beq L8015279C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368068(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L8015279C:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801527B0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0xa3
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368060
    lha r3, lbl_80368060(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L801528D0
    extsh. r0, r31
    beq L801528D0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368060(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L801528D0:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801528E4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0xa2
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368058
    lha r3, lbl_80368058(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152A04
    extsh. r0, r31
    beq L80152A04
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368058(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152A04:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80152A18(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0x76
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80367BE8
    lha r3, lbl_80367BE8(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152B38
    extsh. r0, r31
    beq L80152B38
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367BE8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152B38:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80152B4C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r7, MonsterTexObj@ha
    stw r0, 0x64(r1)
    addi r0, r7, MonsterTexObj@l
    stmw r24, 0x40(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    mr r27, r6
    mr r4, r0
    li r5, 0xa0
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    ori r28, r27, 0x1
    li r27, 0x0
    la r29, lbl_80368048
    b L80152C90
    L80152B94:
    lha r3, lbl_80368048(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152C78
    extsh. r0, r31
    beq L80152C78
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    clrlwi r4, r28, 16
    addi r3, r3, MonsterTexObj@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368048(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r24
    extsh r6, r25
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152C78:
    lha r3, lbl_80368048(r0)
    addi r27, r27, 0x1
    lha r0, 0x4(r29)
    subf r0, r3, r0
    extsh r0, r0
    add r24, r24, r0
    L80152C90:
    cmpw r27, r26
    blt L80152B94
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80152CAC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0x67
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368030
    lha r3, lbl_80368030(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152DCC
    extsh. r0, r31
    beq L80152DCC
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368030(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152DCC:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80152DE0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r8, lbl_802774D0@ha
    clrlslwi r5, r5, 24, 3
    stw r0, 0x54(r1)
    lis r9, MonsterTexObj@ha
    clrlslwi r0, r6, 24, 2
    stmw r26, 0x38(r1)
    mr r28, r3
    addi r3, r8, lbl_802774D0@l
    addi r6, r9, MonsterTexObj@l
    add r5, r3, r5
    mr r29, r4
    lwzx r5, r5, r0
    mr r26, r7
    mr r4, r6
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80368038
    lha r3, lbl_80368038(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80152F14
    extsh. r0, r31
    beq L80152F14
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368038(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80152F14:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80152F28(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r24, 0x40(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    mr r27, r6
    addi r3, r1, 0x8
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680CC(r0)
    addi r4, r4, MonsterTexObj@l
    mr r28, r0
    li r5, 0x1
    bl GXInitTexObjFromEntry
    la r29, lbl_803680B0
    lha r3, lbl_803680B0(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80153058
    extsh. r0, r31
    beq L80153058
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r27, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_803680B0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r24
    extsh r6, r25
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f1, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f5, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153058:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680CC(r0)
    addi r4, r4, MonsterTexObj@l
    clrlwi r5, r26, 24
    bl GXInitTexObjFromEntry
    la r29, lbl_803680B8
    lha r3, lbl_803680B8(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r31, r0
    subf r0, r4, r3
    extsh r30, r0
    beq L80153170
    extsh. r0, r30
    beq L80153170
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r27, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r0, r24, 0x8
    addi r4, r25, 0x8
    lha r3, lbl_803680B8(r0)
    extsh r5, r0
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r4
    xoris r8, r5, 0x8000
    xoris r6, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r8, 0x3c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r6, 0x34(r1)
    fsubs f1, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r5, 0x2c(r1)
    fsubs f2, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f4, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f5, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153170:
    lfs f1, 0x8(r1)
    mr r3, r28
    bl fn_80009E64
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80153190(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r24, 0x40(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    mr r27, r6
    addi r3, r1, 0x8
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680CC(r0)
    addi r4, r4, MonsterTexObj@l
    mr r28, r0
    li r5, 0x0
    bl GXInitTexObjFromEntry
    la r29, lbl_803680A8
    lha r3, lbl_803680A8(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L801532C0
    extsh. r0, r31
    beq L801532C0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r27, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_803680A8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r24
    extsh r6, r25
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f1, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f5, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L801532C0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680CC(r0)
    addi r4, r4, MonsterTexObj@l
    clrlwi r5, r26, 24
    bl GXInitTexObjFromEntry
    la r29, lbl_803680B8
    lha r3, lbl_803680B8(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r31, r0
    subf r0, r4, r3
    extsh r30, r0
    beq L801533D8
    extsh. r0, r30
    beq L801533D8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r27, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r0, r24, 0x10
    addi r4, r25, 0x8
    lha r3, lbl_803680B8(r0)
    extsh r5, r0
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r4
    xoris r8, r5, 0x8000
    xoris r6, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r8, 0x3c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r6, 0x34(r1)
    fsubs f1, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r5, 0x2c(r1)
    fsubs f2, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f4, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f5, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L801533D8:
    lfs f1, 0x8(r1)
    mr r3, r28
    bl fn_80009E64
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801533F8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    clrlwi. r0, r5, 24
    stmw r26, 0x38(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r6
    beq L80153520
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x4b
    bl GXInitTexObjFromEntry
    la r29, lbl_80368018
    lha r3, lbl_80368018(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80153620
    extsh. r0, r31
    beq L80153620
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368018(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r26
    extsh r6, r27
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    b L80153620
    L80153520:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x4c
    bl GXInitTexObjFromEntry
    la r29, lbl_80368020
    lha r3, lbl_80368020(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r31, r0
    subf r0, r4, r3
    extsh r30, r0
    beq L80153620
    extsh. r0, r30
    beq L80153620
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368020(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r26
    extsh r6, r27
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r8, 0x34(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r6, 0x2c(r1)
    fsubs f1, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f3, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x14(r1)
    fsubs f4, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f5, f0, f6
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153620:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80153634(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r4, r0
    li r5, 0x4a
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r29, lbl_80368010
    lha r3, lbl_80368010(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80153754
    extsh. r0, r31
    beq L80153754
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368010(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r26
    extsh r6, r27
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153754:
    lha r4, lbl_80368010(r0)
    lha r0, 0x4(r29)
    lha r3, 0x2(r29)
    subf r5, r4, r0
    lha r0, 0x6(r29)
    extsh r4, r5
    add r4, r26, r4
    subf r0, r3, r0
    extsh. r31, r5
    extsh r26, r4
    extsh r30, r0
    beq L80153848
    extsh. r0, r30
    beq L80153848
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368010(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r27
    xoris r8, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r8, 0x34(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r6, 0x2c(r1)
    fsubs f1, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f3, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x14(r1)
    fsubs f4, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f5, f0, f6
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    bl Prim2DIncrementPrimCount
    L80153848:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8015385C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r19, 0x5c(r1)
    mr r20, r3
    mr r31, r4
    mr r24, r5
    mr r19, r7
    mr r26, r8
    mr r27, r9
    mr r28, r10
    addi r3, r1, 0x8
    bl fn_80009E44
    extsb r0, r20
    mr r7, r3
    mulli r6, r0, 0x18
    lis r5, lbl_80277488@ha
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r0, r5, lbl_80277488@l
    add r29, r0, r6
    lwz r5, 0x0(r29)
    addi r4, r4, MonsterTexObj@l
    mr r30, r7
    addi r29, r29, 0x4
    bl GXInitTexObjFromEntry
    la r21, lbl_80367FC0
    lha r3, lbl_80367FC0(r0)
    lha r0, 0x4(r21)
    lha r4, 0x2(r21)
    subf r0, r3, r0
    lha r3, 0x6(r21)
    extsh. r23, r0
    subf r0, r4, r3
    extsh r22, r0
    beq L801539B0
    extsh. r0, r22
    beq L801539B0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367FC0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r31
    extsh r6, r24
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r23, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f1, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f5, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L801539B0:
    lis r3, MonsterTexObj@ha
    lwz r5, 0x0(r29)
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    addi r29, r29, 0x4
    bl GXInitTexObjFromEntry
    la r25, lbl_80367FD0
    la r20, lbl_80367FC8
    lha r4, 0x2(r21)
    extsh r19, r19
    lha r3, 0x6(r21)
    extsh r24, r24
    lha r5, 0x2(r25)
    lha r0, 0x6(r25)
    subf r3, r4, r3
    extsh r6, r3
    lha r4, lbl_80367FC8(r0)
    lha r3, 0x4(r20)
    subf r0, r5, r0
    extsh r5, r0
    add r0, r24, r6
    subf r3, r4, r3
    add r4, r6, r5
    extsh r23, r0
    subf r0, r4, r19
    extsh. r21, r3
    extsh r22, r0
    beq L80153B30
    extsh. r0, r22
    beq L80153B30
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r31
    lis r5, 0x4330
    xoris r6, r0, 0x8000
    xoris r4, r23, 0x8000
    xoris r3, r21, 0x8000
    xoris r0, r22, 0x8000
    stw r6, 0x3c(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x2c(r1)
    fsubs f2, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r6, lbl_80367FC8
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367FC8(r0)
    lha r3, 0x4(r20)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x1c(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x18(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    bl Prim2DIncrementPrimCount
    L80153B30:
    lis r3, MonsterTexObj@ha
    lwz r5, 0x0(r29)
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    addi r29, r29, 0x4
    bl GXInitTexObjFromEntry
    la r3, lbl_80367FD0
    lha r6, 0x2(r25)
    lha r5, 0x6(r25)
    lha r4, lbl_80367FD0(r0)
    lha r0, 0x4(r3)
    subf r3, r6, r5
    extsh r23, r3
    subf r0, r4, r0
    subf r3, r23, r19
    add r3, r24, r3
    extsh. r21, r0
    extsh r22, r3
    beq L80153C3C
    extsh. r0, r23
    beq L80153C3C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367FD0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    extsh r4, r31
    xoris r8, r4, 0x8000
    xoris r6, r22, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r21, 0x8000
    xoris r0, r23, 0x8000
    stw r8, 0x4c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r6, 0x44(r1)
    fsubs f1, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x3c(r1)
    fsubs f2, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f5, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153C3C:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    lwz r5, 0x0(r29)
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    addi r29, r29, 0x4
    bl GXInitTexObjFromEntry
    la r19, lbl_80367FA8
    lha r3, lbl_80367FA8(r0)
    lha r0, 0x4(r19)
    lha r4, 0x2(r19)
    subf r0, r3, r0
    lha r3, 0x6(r19)
    extsh. r22, r0
    subf r0, r4, r3
    extsh r21, r0
    beq L80153D54
    extsh. r0, r21
    beq L80153D54
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    add r4, r24, r26
    lha r3, lbl_80367FA8(r0)
    lha r0, 0x2(r19)
    extsh r5, r31
    lis r7, 0x4330
    extsh r4, r4
    xoris r8, r5, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r21, 0x8000
    stw r8, 0x4c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r6, 0x44(r1)
    fsubs f1, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x3c(r1)
    fsubs f2, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f5, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153D54:
    lis r3, MonsterTexObj@ha
    lwz r5, 0x0(r29)
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    addi r29, r29, 0x4
    bl GXInitTexObjFromEntry
    la r25, lbl_80367FB8
    la r20, lbl_80367FB0
    lha r4, 0x2(r19)
    extsh r26, r26
    lha r3, 0x6(r19)
    extsh r19, r27
    lha r5, 0x2(r25)
    lha r0, 0x6(r25)
    subf r3, r4, r3
    extsh r6, r3
    lha r4, lbl_80367FB0(r0)
    lha r3, 0x4(r20)
    subf r0, r5, r0
    extsh r5, r0
    add r0, r26, r6
    subf r3, r4, r3
    add r4, r6, r5
    add r0, r24, r0
    subf r4, r4, r19
    extsh. r21, r3
    extsh r23, r4
    extsh r22, r0
    beq L80153ED8
    extsh. r0, r23
    beq L80153ED8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r31
    lis r5, 0x4330
    xoris r6, r0, 0x8000
    xoris r4, r22, 0x8000
    xoris r3, r21, 0x8000
    xoris r0, r23, 0x8000
    stw r6, 0x4c(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f1, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f2, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r6, lbl_80367FB0
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367FB0(r0)
    lha r3, 0x4(r20)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x2c(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x28(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    fsubs f1, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    bl Prim2DIncrementPrimCount
    L80153ED8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    lwz r5, 0x0(r29)
    addi r4, r4, MonsterTexObj@l
    bl GXInitTexObjFromEntry
    la r3, lbl_80367FB8
    lha r7, 0x2(r25)
    lha r6, 0x6(r25)
    add r5, r26, r19
    lha r4, lbl_80367FB8(r0)
    lha r0, 0x4(r3)
    subf r3, r7, r6
    extsh r26, r3
    subf r0, r4, r0
    subf r3, r26, r5
    add r3, r24, r3
    extsh. r21, r0
    extsh r19, r3
    beq L80153FE4
    extsh. r0, r26
    beq L80153FE4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367FB8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    extsh r4, r31
    xoris r8, r4, 0x8000
    xoris r6, r19, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r21, 0x8000
    xoris r0, r26, 0x8000
    stw r8, 0x4c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r6, 0x44(r1)
    fsubs f1, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r5, 0x3c(r1)
    fsubs f2, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f5, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80153FE4:
    lfs f1, 0x8(r1)
    mr r3, r30
    bl fn_80009E64
    lmw r19, 0x5c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80154004(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r5
    mr r4, r0
    li r5, 0x31
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80367F58
    lha r3, lbl_80367F58(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80154124
    extsh. r0, r31
    beq L80154124
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F58(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80154124:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80154138(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r6, MonsterTexObj@l
    stmw r26, 0x38(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r4, r0
    li r5, 0x33
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r29, lbl_80367F90
    lha r3, lbl_80367F90(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L80154258
    extsh. r0, r31
    beq L80154258
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F90(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r26
    extsh r6, r27
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80154258:
    la r3, lbl_80367F80
    lha r5, lbl_80367F80(r0)
    lha r4, 0x4(r3)
    lha r3, lbl_80367F90(r0)
    lha r0, 0x4(r29)
    subf r4, r5, r4
    extsh r5, r4
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    add r5, r26, r5
    subf r3, r4, r3
    extsh. r31, r0
    extsh r26, r5
    extsh r30, r3
    beq L8015435C
    extsh. r0, r30
    beq L8015435C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r28, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F90(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r27
    xoris r8, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r8, 0x34(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r6, 0x2c(r1)
    fsubs f1, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f3, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x14(r1)
    fsubs f4, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f5, f0, f6
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    bl Prim2DIncrementPrimCount
    L8015435C:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80154370(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r20, 0x50(r1)
    mr r23, r3
    mr r24, r4
    bl fn_8015FC7C
    addi r3, r1, 0x10
    bl fn_80009E44
    lis r4, lbl_802774F0@ha
    mr r22, r3
    addi r4, r4, lbl_802774F0@l
    addi r3, r4, 0x1da
    bl ResolveMessageText
    lfs f1, lbl_8036A874(r0)
    mr r21, r3
    li r4, -0x1
    bl MeasureTextWidth
    lfs f1, lbl_8036A874(r0)
    mr r30, r3
    mr r3, r21
    li r4, -0x1
    bl MeasureTextHeight
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A87C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    la r4, lbl_80367C40
    la r26, lbl_80367CE8
    lha r7, lbl_80367C40(r0)
    li r3, 0x0
    la r25, lbl_80367C50
    lha r6, 0x4(r4)
    lha r5, lbl_80367CE8(r0)
    li r0, 0xff
    lha r4, 0x4(r26)
    subf r6, r7, r6
    extsh r7, r6
    lha r9, 0x2(r25)
    lha r8, 0x6(r25)
    subf r4, r5, r4
    extsh r6, r4
    extsh r23, r23
    subf r4, r9, r8
    addi r5, r7, 0x1
    extsh r7, r4
    add r4, r30, r6
    add r5, r23, r5
    lha r9, 0x2(r26)
    lha r8, 0x6(r26)
    extsh r24, r24
    addi r7, r7, 0x8
    extsh r30, r5
    extsh r4, r4
    subf r8, r9, r8
    add r7, r24, r7
    stb r3, 0xc(r1)
    add r5, r30, r4
    extsh r4, r8
    extsh r29, r7
    stb r3, 0xd(r1)
    extsh r27, r5
    add r4, r29, r4
    stb r3, 0xe(r1)
    subf r3, r6, r27
    stb r0, 0xf(r1)
    extsh r20, r4
    extsh r28, r3
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r30, r28
    subf r0, r29, r20
    extsh r3, r3
    lis r5, 0x4330
    extsh r0, r0
    xoris r6, r30, 0x8000
    xoris r4, r29, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f1, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f2, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0xa
    bl GXInitTexObjFromEntry
    lha r4, lbl_80367CE8(r0)
    lha r0, 0x4(r26)
    lha r3, 0x2(r26)
    subf r5, r4, r0
    lha r0, 0x6(r26)
    extsh r4, r5
    subf r4, r4, r27
    subf r0, r3, r0
    extsh. r27, r5
    extsh r30, r4
    extsh r28, r0
    beq L8015461C
    extsh. r0, r28
    beq L8015461C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    li r4, 0x11
    addi r3, r3, MonsterTexObj@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CE8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    xoris r8, r30, 0x8000
    xoris r6, r29, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r8, 0x34(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r6, 0x2c(r1)
    fsubs f1, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f3, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f5, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L8015461C:
    lha r3, 0x2(r26)
    lha r0, 0x6(r26)
    subf r0, r3, r0
    extsh r0, r0
    subf r0, r31, r0
    srawi r0, r0, 1
    extsh r20, r0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0x2(r25)
    mr r6, r21
    lha r0, 0x6(r25)
    li r5, 0x9
    lha r7, lbl_80367CE8(r0)
    subf r0, r3, r0
    lha r4, 0x4(r26)
    extsh r3, r0
    subf r4, r7, r4
    addi r0, r3, 0x8
    extsh r3, r4
    add r0, r0, r20
    add r3, r23, r3
    add r0, r24, r0
    extsh r3, r3
    extsh r4, r0
    crxor 6, 6, 6
    bl DrawText
    lfs f1, 0x10(r1)
    mr r3, r22
    bl fn_80009E64
    lmw r20, 0x50(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801546B0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, MonsterTexObj@ha
    stw r0, 0x54(r1)
    addi r0, r5, MonsterTexObj@l
    li r5, 0x16
    stmw r26, 0x38(r1)
    mr r28, r3
    mr r29, r4
    mr r26, r7
    mr r4, r0
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80367F30
    lha r3, lbl_80367F30(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L801547D0
    extsh. r0, r31
    beq L801547D0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F30(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r28
    extsh r6, r29
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L801547D0:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801547E4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stmw r24, 0x50(r1)
    fmr f31, f1
    mr r26, r7
    mr r27, r9
    mr r7, r8
    mr r24, r3
    mr r25, r4
    mr r8, r27
    bl fn_8015FC7C
    addi r3, r1, 0x10
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    mr r28, r0
    li r5, 0xc
    bl GXInitTexObjFromEntry
    li r3, 0x0
    bl GetPaletteColor
    la r29, lbl_80367CF8
    lbz r7, 0x0(r3)
    lha r4, lbl_80367CF8(r0)
    lha r0, 0x4(r29)
    lbz r6, 0x1(r3)
    subf r0, r4, r0
    lbz r5, 0x2(r3)
    lbz r4, 0x3(r3)
    extsh. r30, r0
    lha r3, 0x2(r29)
    lha r0, 0x6(r29)
    stb r7, 0xc(r1)
    subf r0, r3, r0
    stb r6, 0xd(r1)
    extsh r31, r0
    stb r5, 0xe(r1)
    stb r4, 0xf(r1)
    beq L8015496C
    extsh. r0, r31
    beq L8015496C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r27, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r0, r24, 0x90
    addi r4, r25, 0x2d
    lha r3, lbl_80367CF8(r0)
    extsh r5, r0
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r4
    xoris r8, r5, 0x8000
    xoris r6, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x1c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r5, 0x2c(r1)
    fsubs f2, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f3, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f5, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L8015496C:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_802774F0@ha
    addi r3, r3, lbl_802774F0@l
    addi r3, r3, 0x1e8
    bl ResolveMessageText
    extsh r27, r24
    extsh r24, r25
    lfs f1, lbl_8036A874(r0)
    addi r4, r27, 0xa
    mr r8, r3
    addi r0, r24, 0xe
    extsh r3, r4
    lfs f2, lbl_8036A880(r0)
    extsh r4, r0
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_802774F0@ha
    addi r3, r3, lbl_802774F0@l
    addi r3, r3, 0x1ef
    bl ResolveMessageText
    addi r4, r27, 0x8c
    addi r0, r24, 0x2f
    mr r8, r3
    lfs f1, lbl_8036A874(r0)
    extsh r3, r4
    lfs f2, lbl_8036A880(r0)
    extsh r4, r0
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    addi r3, r27, 0x8
    addi r0, r24, 0x2e
    lis r4, 0x4330
    lfd f2, lbl_8036A860+8(r0)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x44(r1)
    fmr f3, f31
    mr r3, r26
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_8007CF98
    lfs f1, 0x10(r1)
    mr r3, r28
    bl fn_80009E64
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    lmw r24, 0x50(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80154A74(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r29, r3
    mr r28, r4
    mr r25, r5
    mr r26, r8
    bl fn_8015C674
    addi r3, r1, 0x8
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    mr r27, r0
    li r5, 0x80
    bl GXInitTexObjFromEntry
    la r31, lbl_80367F10
    addi r7, r28, 0x30
    lha r5, lbl_80367F10(r0)
    extsh r4, r25
    lha r0, 0x4(r31)
    extsh r6, r29
    lha r3, 0x2(r31)
    extsh r30, r7
    subf r7, r5, r0
    lha r0, 0x6(r31)
    extsh r5, r7
    subf r4, r5, r4
    extsh. r28, r7
    add r4, r6, r4
    subf r0, r3, r0
    srawi r3, r4, 1
    extsh r25, r3
    extsh r29, r0
    beq L80154BC4
    extsh. r0, r29
    beq L80154BC4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F10(r0)
    lis r7, 0x4330
    lha r0, 0x2(r31)
    xoris r8, r25, 0x8000
    xoris r6, r30, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r29, 0x8000
    stw r8, 0x14(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f1, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f2, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f5, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80154BC4:
    lfs f1, 0x8(r1)
    mr r3, r27
    bl fn_80009E64
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
