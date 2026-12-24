
extern void fn_80006B18(...);
extern void fn_800072B0(...);
extern void fn_80007358(...);
extern void fn_80007538(...);
extern void fn_80007588(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DCopyColor(...);
extern void fn_800076CC(...);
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
extern void DrawText(...);
extern void GetScaledFontHeight(...);
extern void GXInitTexObjFromEntry(...);
extern void fn_8008BC94(...);
extern void fn_8015D240(...);
extern void GetPaletteColor(...);
extern void fn_80238ABC(...);
extern void strlen(...);

extern unsigned char lbl_802774F0[];
extern unsigned char lbl_80330CE8[];
extern unsigned char MonsterTexObj[];
extern short lbl_80367BD0;
extern short lbl_80367BD8;
extern short lbl_80367C30;
extern short lbl_80367C38;
extern short lbl_80367C40;
extern short lbl_80367C48;
extern short lbl_80367C50;
extern short lbl_80367C58;
extern short lbl_80367C60;
extern short lbl_80367C68;
extern short lbl_80367C70;
extern short lbl_80367C78;
extern short lbl_80367C80;
extern short lbl_80367C88;
extern short lbl_80367C90;
extern short lbl_80367C98;
extern short lbl_80367CA0;
extern short lbl_80367CA8;
extern short lbl_80367CB0;
extern short lbl_80367CB8;
extern short lbl_80367CC0;
extern short lbl_80367CC8;
extern short lbl_80367CD0;
extern short lbl_80367CD8;
extern short lbl_80367CE0;
extern short lbl_80367D78;
extern short lbl_80367D80;
extern short lbl_80367D88;
extern short lbl_80367D90;
extern short lbl_80367D98;
extern short lbl_80367DA0;
extern short lbl_80367DA8;
extern short lbl_80367DB0;
extern short lbl_80367DB8;
extern short lbl_80367DC0;
extern short lbl_80367DC8;
extern short lbl_80367DD0;
extern short lbl_80367DD8;
extern short lbl_80367DE0;
extern short lbl_80367DE8;
extern short lbl_80367DF0;
extern short lbl_80367DF8;
extern short lbl_80367E00;
extern short lbl_80367E08;
extern short lbl_80367E10;
extern short lbl_80367E18;
extern short lbl_80367E20;
extern short lbl_80367E28;
extern short lbl_80367E30;
extern short lbl_80367F10;
extern short lbl_80367F18;
extern short lbl_80367F98;
extern short lbl_80367F9C;
extern short lbl_80367FA0;
extern short lbl_80367FE0;
extern short lbl_80367FE8;
extern short lbl_80368000;
extern short lbl_80368008;
extern short lbl_80368028;
extern short lbl_80368040;
extern short lbl_80368050;
extern int lbl_803680C8;
extern float lbl_8036A860;
extern float lbl_8036A874;
extern float lbl_8036A878;
extern float lbl_8036A880;
extern float lbl_8036A884;
extern float lbl_8036A888;

asm void fn_80154C04(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r22, 0x48(r1)
    mr r24, r3
    mr r31, r4
    mr r23, r5
    mr r26, r6
    mr r22, r8
    bl fn_8015D240
    addi r3, r1, 0x8
    bl fn_80009E44
    mr r25, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    la r28, lbl_80367F18
    lis r6, 0x4330
    lha r8, lbl_80367F18(r0)
    extsh r0, r26
    lha r7, 0x4(r28)
    xoris r4, r0, 0x8000
    lha r3, 0x2(r28)
    extsh r27, r23
    subf r7, r8, r7
    lha r0, 0x6(r28)
    extsh r7, r7
    stw r4, 0x1c(r1)
    subf r0, r3, r0
    lis r3, MonsterTexObj@ha
    srawi r9, r7, 1
    stw r6, 0x18(r1)
    srawi r8, r27, 2
    extsh r0, r0
    srawi r0, r0, 1
    lfd f4, lbl_8036A860+8(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x18(r1)
    extsh r5, r31
    stw r0, 0x24(r1)
    xoris r7, r5, 0x8000
    fsubs f1, f0, f4
    stw r6, 0x20(r1)
    addi r4, r3, MonsterTexObj@l
    lfs f2, lbl_8036A884(r0)
    extsh r26, r24
    lfd f0, 0x20(r1)
    stw r7, 0x14(r1)
    subf r3, r9, r8
    fsubs f0, f0, f4
    add r3, r26, r3
    stw r6, 0x10(r1)
    extsh r24, r3
    lwz r3, lbl_803680C8(r0)
    li r5, 0x81
    lfd f3, 0x10(r1)
    fmsubs f0, f2, f1, f0
    fsubs f1, f3, f4
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r23, 0x2c(r1)
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367F18(r0)
    lha r0, 0x4(r28)
    lha r4, 0x2(r28)
    subf r0, r3, r0
    lha r3, 0x6(r28)
    extsh. r29, r0
    subf r0, r4, r3
    extsh r30, r0
    beq L54de8
    extsh. r0, r30
    beq L54de8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r22, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F18(r0)
    lis r7, 0x4330
    lha r0, 0x2(r28)
    extsh r4, r23
    xoris r8, r24, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r8, 0x2c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x14(r1)
    fsubs f3, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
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
    L54de8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x80
    bl GXInitTexObjFromEntry
    la r30, lbl_80367F10
    lha r4, lbl_80367F10(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r27
    subf r0, r3, r0
    add r3, r26, r4
    extsh. r28, r5
    srawi r3, r3, 1
    extsh r29, r0
    extsh r23, r3
    beq L54efc
    extsh. r0, r29
    beq L54efc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r22, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r4, r31, 0x28
    lha r3, lbl_80367F10(r0)
    lha r0, 0x2(r30)
    extsh r4, r4
    lis r7, 0x4330
    xoris r8, r23, 0x8000
    xoris r6, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r29, 0x8000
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
    L54efc:
    lfs f1, 0x8(r1)
    mr r3, r25
    bl fn_80009E64
    lmw r22, 0x48(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80154F1C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r25, 0x54(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r29, r7
    mr r3, r6
    addi r4, r1, 0x10
    li r5, 0xa
    bl fn_80238ABC
    addi r3, r1, 0x10
    bl strlen
    la r28, lbl_80367F98
    lha r4, lbl_80367F98(r0)
    lha r0, 0x4(r28)
    cmpwi r27, 0x1
    subf r0, r4, r0
    extsh r0, r0
    mullw r0, r3, r0
    extsh r0, r0
    beq L54f8c
    bge L54f80
    b L54fa0
    L54f80:
    cmpwi r27, 0x3
    bge L54fa0
    b L54f9c
    L54f8c:
    srawi r0, r0, 1
    subf r0, r0, r25
    extsh r25, r0
    b L54fa0
    L54f9c:
    subf r25, r0, r25
    L54fa0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x21
    bl GXInitTexObjFromEntry
    addi r27, r1, 0x10
    ori r29, r29, 0x1
    b L5510c
    L54fc0:
    lwz r0, lbl_80367F98(r0)
    lwz r3, lbl_80367F9C(r0)
    stw r0, 0x8(r1)
    lbz r0, 0x0(r27)
    stw r3, 0xc(r1)
    lha r3, 0x8(r1)
    extsb r4, r0
    lha r0, 0xc(r1)
    subi r7, r4, 0x30
    lha r5, 0x8(r1)
    subf r0, r3, r0
    lha r4, 0xc(r1)
    extsh r6, r0
    lha r3, 0xa(r1)
    addi r6, r6, 0x1
    lha r0, 0xe(r1)
    mullw r6, r7, r6
    subf r0, r3, r0
    extsh r31, r0
    extsh r3, r6
    add r0, r5, r3
    add r4, r4, r3
    sth r0, 0x8(r1)
    extsh r3, r0
    extsh r0, r4
    sth r4, 0xc(r1)
    subf r0, r3, r0
    extsh. r30, r0
    beq L550f4
    extsh. r0, r31
    beq L550f4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    clrlwi r4, r29, 16
    addi r3, r3, MonsterTexObj@l
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, 0x8(r1)
    lis r7, 0x4330
    lha r0, 0xa(r1)
    extsh r4, r25
    extsh r6, r26
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x24(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r6, 0x2c(r1)
    fsubs f1, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f3, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f4, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f5, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L550f4:
    lha r3, lbl_80367F98(r0)
    addi r27, r27, 0x1
    lha r0, 0x4(r28)
    subf r0, r3, r0
    extsh r0, r0
    add r25, r25, r0
    L5510c:
    lbz r0, 0x0(r27)
    extsb. r0, r0
    bne L54fc0
    lmw r25, 0x54(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8015512C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r7, MonsterTexObj@ha
    stw r0, 0x64(r1)
    addi r0, r7, MonsterTexObj@l
    stmw r25, 0x44(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r25, r6
    mr r4, r0
    li r5, 0x22
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r29, lbl_80367FA0
    lha r3, lbl_80367FA0(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L552c0
    extsh. r0, r31
    beq L552c0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r25, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367FA0(r0)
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
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L5525c
    li r3, 0x0
    L5525c:
    clrlwi. r0, r3, 31
    beq L55268
    bl fn_800076EC
    L55268:
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L55278
    li r3, 0x0
    L55278:
    rlwinm. r0, r3, 0, 30, 30
    beq L55284
    bl fn_800076CC
    L55284:
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L55294
    li r3, 0x0
    L55294:
    rlwinm. r0, r3, 0, 23, 23
    beq L552a0
    bl fn_80007588
    L552a0:
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L552b0
    li r3, 0x0
    L552b0:
    rlwinm. r0, r3, 0, 22, 22
    beq L552bc
    bl fn_80007538
    L552bc:
    bl Prim2DIncrementPrimCount
    L552c0:
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801552D4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r7, MonsterTexObj@ha
    stw r0, 0x64(r1)
    addi r0, r7, MonsterTexObj@l
    stmw r25, 0x44(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r25, r6
    mr r4, r0
    li r5, 0x22
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r29, lbl_80367FA0
    lha r3, lbl_80367FA0(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L55468
    extsh. r0, r31
    beq L55468
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r25, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367FA0(r0)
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
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L55404
    li r3, 0x0
    L55404:
    clrlwi. r0, r3, 31
    beq L55410
    bl fn_800076EC
    L55410:
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L55420
    li r3, 0x0
    L55420:
    rlwinm. r0, r3, 0, 30, 30
    beq L5542c
    bl fn_800076CC
    L5542c:
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L5543c
    li r3, 0x0
    L5543c:
    rlwinm. r0, r3, 0, 23, 23
    beq L55448
    bl fn_80007588
    L55448:
    clrlwi. r0, r28, 24
    li r3, 0x2
    beq L55458
    li r3, 0x0
    L55458:
    rlwinm. r0, r3, 0, 22, 22
    beq L55464
    bl fn_80007538
    L55464:
    bl Prim2DIncrementPrimCount
    L55468:
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8015547C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r18, lbl_80367CD8
    mr r15, r3
    mr r16, r4
    extsh r21, r15
    la r20, lbl_80367CB0
    add r11, r21, r5
    extsh r22, r16
    add r10, r22, r6
    stb r7, 0x8(r1)
    extsh r24, r11
    mr r17, r8
    extsh r23, r10
    lha r9, 0x2(r18)
    lha r4, 0x6(r18)
    lha r3, lbl_80367CD8(r0)
    lha r0, 0x4(r18)
    subf r9, r9, r4
    lha r5, 0x2(r20)
    subf r6, r3, r0
    lha r4, 0x6(r20)
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r20)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r5, r5, r24
    subf r6, r6, r23
    extsh r0, r0
    add r4, r22, r3
    add r3, r21, r0
    extsh r28, r6
    extsh r0, r4
    extsh r29, r5
    extsh r14, r3
    sth r0, 0x5c(r1)
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x58(r1)
    li r5, 0x36
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r20)
    lha r4, 0x2(r20)
    subf r0, r3, r0
    lha r3, 0x6(r20)
    extsh. r25, r0
    subf r0, r4, r3
    extsh r19, r0
    beq L5562c
    extsh. r0, r19
    beq L5562c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r21
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r22
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367CB0(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r20)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r25, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r19, 0x8000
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
    bl Prim2DIncrementPrimCount
    L5562c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3c
    bl GXInitTexObjFromEntry
    la r30, lbl_80367CE0
    lha r4, lbl_80367CE0(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r24
    subf r0, r3, r0
    extsh. r26, r5
    extsh r19, r4
    extsh r25, r0
    beq L55734
    extsh. r0, r25
    beq L55734
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CE0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r16
    xoris r8, r19, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r25, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55734:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x35
    bl GXInitTexObjFromEntry
    la r19, lbl_80367CA8
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r19)
    lha r5, 0x2(r19)
    lha r4, 0x6(r19)
    subf r0, r3, r0
    extsh. r27, r0
    subf r0, r5, r4
    extsh r25, r0
    subf r0, r25, r23
    extsh r26, r0
    beq L55838
    extsh. r0, r25
    beq L55838
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CA8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r19)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r25, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55838:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3b
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r18)
    lha r4, 0x6(r18)
    lha r3, lbl_80367CD8(r0)
    lha r0, 0x4(r18)
    subf r4, r5, r4
    extsh r31, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r31, r23
    subf r0, r0, r24
    extsh. r25, r4
    extsh r26, r3
    extsh r27, r0
    beq L55940
    extsh. r0, r31
    beq L55940
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r18)
    xoris r8, r27, 0x8000
    xoris r6, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55940:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x39
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    la r26, lbl_80367CC8
    lha r0, 0x4(r20)
    subf r27, r14, r29
    lha r4, 0x2(r26)
    extsh. r25, r27
    subf r0, r3, r0
    lha r3, 0x6(r26)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r21, r0
    extsh r18, r3
    extsh r14, r0
    beq L55a4c
    extsh. r0, r18
    beq L55a4c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CC8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r18, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55a4c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3a
    bl GXInitTexObjFromEntry
    la r25, lbl_80367CD0
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r19)
    extsh. r19, r27
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r18, r3
    add r0, r21, r0
    subf r3, r18, r23
    extsh r16, r3
    extsh r14, r0
    beq L55b58
    extsh. r0, r18
    beq L55b58
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r14, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r18, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55b58:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x37
    bl GXInitTexObjFromEntry
    lha r0, 0x5c(r1)
    la r3, lbl_80367CB8
    lha r4, 0x4(r3)
    subf r19, r0, r28
    lha r5, lbl_80367CB8(r0)
    lha r3, 0x2(r20)
    extsh r16, r19
    lha r0, 0x6(r20)
    subf r4, r5, r4
    extsh. r18, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r22, r0
    extsh r14, r0
    beq L55c6c
    extsh. r0, r16
    beq L55c6c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367CB8
    lis r7, 0x4330
    lha r4, lbl_80367CB8(r0)
    extsh r5, r15
    lha r0, 0x2(r3)
    xoris r8, r5, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55c6c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x38
    bl GXInitTexObjFromEntry
    la r3, lbl_80367CC0
    lha r5, lbl_80367CC0(r0)
    lha r0, 0x4(r3)
    extsh r16, r19
    lha r4, 0x2(r30)
    subf r5, r5, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r18, r5
    extsh r3, r3
    subf r0, r0, r24
    add r3, r22, r3
    extsh r14, r3
    extsh r19, r0
    beq L55d80
    extsh. r0, r16
    beq L55d80
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367CC0
    lis r7, 0x4330
    lha r4, lbl_80367CC0(r0)
    xoris r8, r19, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r18, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L55d80:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r22, 0x2
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0x74
    bl GXInitTexObjFromEntry
    lbz r0, 0x8(r1)
    li r5, 0xff
    subf r3, r21, r24
    subi r4, r23, 0x2
    stb r0, 0x13(r1)
    extsh r0, r4
    subf r0, r14, r0
    extsh. r18, r3
    stb r5, 0x10(r1)
    extsh r16, r0
    stb r5, 0x11(r1)
    stb r5, 0x12(r1)
    beq L55f00
    extsh. r0, r16
    beq L55f00
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r15
    lis r5, 0x4330
    xoris r6, r0, 0x8000
    xoris r4, r14, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r16, 0x8000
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
    la r6, lbl_80368040
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368040(r0)
    lha r3, 0x4(r6)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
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
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L55f00:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80155F20(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r18, lbl_80367CD8
    mr r15, r3
    mr r16, r4
    extsh r21, r15
    la r20, lbl_80367CB0
    add r11, r21, r5
    extsh r22, r16
    add r10, r22, r6
    stb r7, 0x8(r1)
    extsh r24, r11
    mr r17, r8
    extsh r23, r10
    lha r9, 0x2(r18)
    lha r4, 0x6(r18)
    lha r3, lbl_80367CD8(r0)
    lha r0, 0x4(r18)
    subf r9, r9, r4
    lha r5, 0x2(r20)
    subf r6, r3, r0
    lha r4, 0x6(r20)
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r20)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r5, r5, r24
    subf r6, r6, r23
    extsh r0, r0
    add r4, r22, r3
    add r3, r21, r0
    extsh r28, r6
    extsh r0, r4
    extsh r29, r5
    extsh r14, r3
    sth r0, 0x5c(r1)
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x58(r1)
    li r5, 0x36
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r20)
    lha r4, 0x2(r20)
    subf r0, r3, r0
    lha r3, 0x6(r20)
    extsh. r25, r0
    subf r0, r4, r3
    extsh r19, r0
    beq L560d0
    extsh. r0, r19
    beq L560d0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r21
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r22
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367CB0(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r20)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r25, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r19, 0x8000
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
    bl Prim2DIncrementPrimCount
    L560d0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3c
    bl GXInitTexObjFromEntry
    la r30, lbl_80367CE0
    lha r4, lbl_80367CE0(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r24
    subf r0, r3, r0
    extsh. r26, r5
    extsh r19, r4
    extsh r25, r0
    beq L561d8
    extsh. r0, r25
    beq L561d8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CE0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r16
    xoris r8, r19, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r25, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L561d8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x35
    bl GXInitTexObjFromEntry
    la r19, lbl_80367CA8
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r19)
    lha r5, 0x2(r19)
    lha r4, 0x6(r19)
    subf r0, r3, r0
    extsh. r27, r0
    subf r0, r5, r4
    extsh r25, r0
    subf r0, r25, r23
    extsh r26, r0
    beq L562dc
    extsh. r0, r25
    beq L562dc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CA8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r19)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r25, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L562dc:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3b
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r18)
    lha r4, 0x6(r18)
    lha r3, lbl_80367CD8(r0)
    lha r0, 0x4(r18)
    subf r4, r5, r4
    extsh r31, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r31, r23
    subf r0, r0, r24
    extsh. r25, r4
    extsh r26, r3
    extsh r27, r0
    beq L563e4
    extsh. r0, r31
    beq L563e4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r18)
    xoris r8, r27, 0x8000
    xoris r6, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L563e4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x39
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    la r26, lbl_80367CC8
    lha r0, 0x4(r20)
    subf r27, r14, r29
    lha r4, 0x2(r26)
    extsh. r25, r27
    subf r0, r3, r0
    lha r3, 0x6(r26)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r21, r0
    extsh r18, r3
    extsh r14, r0
    beq L564f0
    extsh. r0, r18
    beq L564f0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CC8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r18, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L564f0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3a
    bl GXInitTexObjFromEntry
    la r25, lbl_80367CD0
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r19)
    extsh. r19, r27
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r18, r3
    add r0, r21, r0
    subf r3, r18, r23
    extsh r16, r3
    extsh r14, r0
    beq L565fc
    extsh. r0, r18
    beq L565fc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r14, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r18, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L565fc:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x37
    bl GXInitTexObjFromEntry
    lha r0, 0x5c(r1)
    la r3, lbl_80367CB8
    lha r4, 0x4(r3)
    subf r19, r0, r28
    lha r5, lbl_80367CB8(r0)
    lha r3, 0x2(r20)
    extsh r16, r19
    lha r0, 0x6(r20)
    subf r4, r5, r4
    extsh. r18, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r22, r0
    extsh r14, r0
    beq L56710
    extsh. r0, r16
    beq L56710
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367CB8
    lis r7, 0x4330
    lha r4, lbl_80367CB8(r0)
    extsh r5, r15
    lha r0, 0x2(r3)
    xoris r8, r5, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L56710:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x38
    bl GXInitTexObjFromEntry
    la r3, lbl_80367CC0
    lha r5, lbl_80367CC0(r0)
    lha r0, 0x4(r3)
    extsh r16, r19
    lha r4, 0x2(r30)
    subf r5, r5, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r18, r5
    extsh r3, r3
    subf r0, r0, r24
    add r3, r22, r3
    extsh r14, r3
    extsh r19, r0
    beq L56824
    extsh. r0, r16
    beq L56824
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367CC0
    lis r7, 0x4330
    lha r4, lbl_80367CC0(r0)
    xoris r8, r19, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r18, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L56824:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r22, 0x2
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0x74
    bl GXInitTexObjFromEntry
    lbz r0, 0x8(r1)
    li r5, 0xff
    subf r3, r21, r24
    subi r4, r23, 0x2
    stb r0, 0x13(r1)
    extsh r0, r4
    subf r0, r14, r0
    extsh. r18, r3
    stb r5, 0x10(r1)
    extsh r16, r0
    stb r5, 0x11(r1)
    stb r5, 0x12(r1)
    beq L569a4
    extsh. r0, r16
    beq L569a4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r15
    lis r5, 0x4330
    xoris r6, r0, 0x8000
    xoris r4, r14, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r16, 0x8000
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
    la r6, lbl_80368040
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368040(r0)
    lha r3, 0x4(r6)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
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
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L569a4:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801569C4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r14, 0x78(r1)
    la r25, lbl_80367C98
    mr r15, r3
    mr r22, r4
    extsh r28, r15
    la r27, lbl_80367C70
    add r11, r28, r5
    extsh r29, r22
    add r10, r29, r6
    mr r23, r7
    extsh r31, r11
    mr r24, r8
    extsh r30, r10
    lha r9, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367C98(r0)
    lha r0, 0x4(r25)
    subf r9, r9, r4
    lha r5, 0x2(r27)
    subf r6, r3, r0
    lha r4, 0x6(r27)
    lha r3, lbl_80367C70(r0)
    lha r0, 0x4(r27)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r5, r5, r31
    subf r6, r6, r30
    extsh r0, r0
    add r4, r29, r3
    add r3, r28, r0
    extsh r18, r6
    extsh r0, r4
    extsh r19, r5
    extsh r14, r3
    sth r0, 0x6c(r1)
    addi r3, r1, 0x20
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x68(r1)
    li r5, 0x2a
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367C70(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L56b74
    extsh. r0, r16
    beq L56b74
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r28
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x2c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367C70(r0)
    stw r7, 0x28(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r27)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x28(r1)
    stw r6, 0x34(r1)
    xoris r0, r16, 0x8000
    fsubs f1, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r5, 0x3c(r1)
    fsubs f2, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x4c(r1)
    fsubs f4, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f5, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L56b74:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x30
    bl GXInitTexObjFromEntry
    la r20, lbl_80367CA0
    lha r4, lbl_80367CA0(r0)
    lha r0, 0x4(r20)
    lha r3, 0x2(r20)
    subf r5, r4, r0
    lha r0, 0x6(r20)
    extsh r4, r5
    subf r4, r4, r31
    subf r0, r3, r0
    extsh. r21, r5
    extsh r16, r4
    extsh r17, r0
    beq L56c7c
    extsh. r0, r17
    beq L56c7c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CA0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r20)
    extsh r4, r22
    xoris r8, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r21, 0x8000
    xoris r0, r17, 0x8000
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
    bl Prim2DIncrementPrimCount
    L56c7c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x29
    bl GXInitTexObjFromEntry
    la r26, lbl_80367C68
    lha r3, lbl_80367C68(r0)
    lha r0, 0x4(r26)
    lha r5, 0x2(r26)
    lha r4, 0x6(r26)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r21, r0
    subf r0, r21, r30
    extsh r17, r0
    beq L56d80
    extsh. r0, r21
    beq L56d80
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C68(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r21, 0x8000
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
    bl Prim2DIncrementPrimCount
    L56d80:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x2f
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367C98(r0)
    lha r0, 0x4(r25)
    subf r4, r5, r4
    extsh r21, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r21, r30
    subf r0, r0, r31
    extsh. r15, r4
    extsh r16, r3
    extsh r17, r0
    beq L56e88
    extsh. r0, r21
    beq L56e88
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C98(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r17, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r15, 0x8000
    xoris r0, r21, 0x8000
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
    bl Prim2DIncrementPrimCount
    L56e88:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x2d
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367C70(r0)
    la r17, lbl_80367C88
    lha r0, 0x4(r27)
    subf r19, r14, r19
    lha r4, 0x2(r17)
    extsh. r16, r19
    subf r0, r3, r0
    lha r3, 0x6(r17)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r28, r0
    extsh r15, r3
    extsh r14, r0
    beq L56f94
    extsh. r0, r15
    beq L56f94
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C88(r0)
    lis r7, 0x4330
    lha r0, 0x2(r17)
    extsh r4, r22
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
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
    bl Prim2DIncrementPrimCount
    L56f94:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x2e
    bl GXInitTexObjFromEntry
    la r21, lbl_80367C90
    lha r3, lbl_80367C68(r0)
    lha r0, 0x4(r26)
    extsh. r17, r19
    lha r5, 0x2(r21)
    lha r4, 0x6(r21)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r16, r3
    add r0, r28, r0
    subf r3, r16, r30
    extsh r15, r3
    extsh r14, r0
    beq L570a0
    extsh. r0, r16
    beq L570a0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C90(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    xoris r8, r14, 0x8000
    xoris r6, r15, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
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
    bl Prim2DIncrementPrimCount
    L570a0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x2b
    bl GXInitTexObjFromEntry
    lha r0, 0x6c(r1)
    la r3, lbl_80367C78
    lha r4, 0x4(r3)
    subf r17, r0, r18
    lha r5, lbl_80367C78(r0)
    lha r3, 0x2(r27)
    extsh r15, r17
    lha r0, 0x6(r27)
    subf r4, r5, r4
    extsh. r16, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r14, r0
    beq L571b8
    extsh. r0, r15
    beq L571b8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367C78
    lis r7, 0x4330
    addi r5, r28, 0x1
    lha r4, lbl_80367C78(r0)
    lha r0, 0x2(r3)
    extsh r3, r5
    xoris r8, r3, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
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
    bl Prim2DIncrementPrimCount
    L571b8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x2c
    bl GXInitTexObjFromEntry
    la r3, lbl_80367C80
    lha r5, lbl_80367C80(r0)
    lha r0, 0x4(r3)
    extsh r15, r17
    lha r4, 0x2(r20)
    subf r5, r5, r0
    lha r3, 0x6(r20)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r16, r5
    extsh r4, r3
    subf r3, r0, r31
    add r4, r29, r4
    subi r0, r3, 0x1
    extsh r14, r4
    extsh r17, r0
    beq L572d0
    extsh. r0, r15
    beq L572d0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367C80
    lis r7, 0x4330
    lha r4, lbl_80367C80(r0)
    xoris r8, r17, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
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
    bl Prim2DIncrementPrimCount
    L572d0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, MonsterTexObj@ha
    subi r5, r31, 0x1
    addi r0, r28, 0x1
    lwz r3, lbl_803680C8(r0)
    extsh r15, r5
    addi r4, r4, MonsterTexObj@l
    extsh r14, r0
    li r5, 0x45
    bl GXInitTexObjFromEntry
    la r18, lbl_80367FE0
    li r4, 0xff
    lha r3, lbl_80367FE0(r0)
    subf r19, r29, r30
    lha r0, 0x4(r18)
    extsh r16, r19
    stb r4, 0x1c(r1)
    subf r0, r3, r0
    extsh. r17, r0
    stb r4, 0x1d(r1)
    stb r4, 0x1e(r1)
    stb r23, 0x1f(r1)
    beq L57464
    extsh. r0, r16
    beq L57464
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r22
    lis r5, 0x4330
    xoris r6, r14, 0x8000
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r16, 0x8000
    stw r6, 0x54(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r4, 0x4c(r1)
    fsubs f1, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r6, lbl_80367FE0
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367FE0(r0)
    lha r3, 0x4(r18)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x34(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x30(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x30(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    fsubs f1, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x5c(r1)
    fsubs f2, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    lwz r0, 0x1c(r1)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L57464:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x46
    bl GXInitTexObjFromEntry
    la r20, lbl_80367FE8
    li r4, 0xff
    lha r3, lbl_80367FE8(r0)
    extsh r16, r19
    lha r0, 0x4(r20)
    stb r4, 0x18(r1)
    subf r3, r3, r0
    extsh r0, r3
    stb r4, 0x19(r1)
    subf r0, r0, r15
    extsh. r17, r3
    stb r4, 0x1a(r1)
    extsh r21, r0
    stb r23, 0x1b(r1)
    beq L575e0
    extsh. r0, r16
    beq L575e0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r22
    lis r5, 0x4330
    xoris r6, r21, 0x8000
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r16, 0x8000
    stw r6, 0x64(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r4, 0x5c(r1)
    fsubs f1, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r3, 0x54(r1)
    fsubs f2, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r6, lbl_80367FE8
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367FE8(r0)
    lha r3, 0x4(r20)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x44(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x40(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x40(r1)
    xoris r0, r0, 0x8000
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
    bl fn_800077B0
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    lwz r0, 0x18(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L575e0:
    lha r3, lbl_80367FE0(r0)
    subf r4, r14, r15
    lha r0, 0x4(r18)
    extsh r4, r4
    subf r0, r3, r0
    extsh r5, r0
    slwi r0, r5, 1
    cmpw r4, r0
    ble L576e0
    lha r7, lbl_80367FE8(r0)
    li r4, 0x38
    lha r6, 0x4(r20)
    li r3, 0x1f
    li r0, 0x16
    add r5, r14, r5
    subf r6, r7, r6
    stb r4, 0x14(r1)
    extsh r4, r6
    extsh r14, r5
    subf r4, r4, r15
    stb r3, 0x15(r1)
    extsh r15, r4
    stb r0, 0x16(r1)
    stb r23, 0x17(r1)
    bl Prim2DBeginStateSetup
    ori r0, r24, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r14, r15
    lis r5, 0x4330
    extsh r4, r22
    extsh r0, r19
    extsh r3, r3
    xoris r6, r14, 0x8000
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x64(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r4, 0x5c(r1)
    fsubs f1, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r3, 0x54(r1)
    fsubs f2, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lwz r0, 0x14(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L576e0:
    lfs f1, 0x20(r1)
    lwz r3, 0x68(r1)
    bl fn_80009E64
    lmw r14, 0x78(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80157700(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r24, 0x40(r1)
    mr r24, r3
    mr r25, r4
    mr r26, r5
    mr r27, r6
    addi r3, r1, 0xc
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    mr r28, r0
    li r5, 0x49
    bl GXInitTexObjFromEntry
    la r29, lbl_80368008
    lha r3, lbl_80368008(r0)
    lha r0, 0x4(r29)
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L57830
    extsh. r0, r31
    beq L57830
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r27, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80368008(r0)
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
    L57830:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    extsh r27, r24
    extsh r25, r25
    addi r3, r27, 0x18
    li r5, 0x0
    subi r4, r25, 0x3
    bl fn_8008BC94
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A878(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lha r4, 0x2(r29)
    li r3, -0x1
    lha r0, 0x6(r29)
    lfs f1, lbl_8036A874(r0)
    subf r0, r4, r0
    extsh r24, r0
    bl GetScaledFontHeight
    subf r0, r3, r24
    lis r3, lbl_802774F0@ha
    srawi r0, r0, 1
    addi r3, r3, lbl_802774F0@l
    extsh r24, r0
    addi r3, r3, 0x1f6
    bl ResolveMessageText
    add r24, r25, r24
    addi r0, r27, 0x40
    mr r6, r3
    li r5, 0xf
    extsh r3, r0
    extsh r4, r24
    crxor 6, 6, 6
    bl DrawText
    li r3, 0x6
    bl Prim2DAddPrimitive
    li r3, 0x2
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    mr r4, r24
    addi r3, r27, 0xc0
    clrlwi r7, r26, 24
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl Prim2DIncrementPrimCount
    lfs f1, 0xc(r1)
    mr r3, r28
    bl fn_80009E64
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80157930(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r25, lbl_80367C58
    mr r15, r3
    mr r23, r4
    extsh r28, r15
    la r27, lbl_80367C38
    add r11, r28, r5
    extsh r29, r23
    add r10, r29, r6
    stb r7, 0x8(r1)
    extsh r31, r11
    mr r24, r8
    extsh r30, r10
    lha r9, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367C58(r0)
    lha r0, 0x4(r25)
    subf r9, r9, r4
    lha r5, 0x2(r27)
    subf r6, r3, r0
    lha r4, 0x6(r27)
    lha r3, lbl_80367C38(r0)
    lha r0, 0x4(r27)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r31
    subf r5, r6, r30
    extsh r0, r0
    add r3, r29, r3
    add r0, r28, r0
    extsh r18, r5
    extsh r20, r3
    extsh r19, r4
    extsh r14, r0
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x58(r1)
    li r5, 0x4
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367C38(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L57adc
    extsh. r0, r16
    beq L57adc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r28
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367C38(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r27)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r16, 0x8000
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
    bl Prim2DIncrementPrimCount
    L57adc:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9
    bl GXInitTexObjFromEntry
    la r21, lbl_80367C60
    lha r4, lbl_80367C60(r0)
    lha r0, 0x4(r21)
    lha r3, 0x2(r21)
    subf r5, r4, r0
    lha r0, 0x6(r21)
    extsh r4, r5
    subf r4, r4, r31
    subf r0, r3, r0
    extsh. r22, r5
    extsh r16, r4
    extsh r17, r0
    beq L57be4
    extsh. r0, r17
    beq L57be4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C60(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r23
    xoris r8, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L57be4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3
    bl GXInitTexObjFromEntry
    la r26, lbl_80367C30
    lha r3, lbl_80367C30(r0)
    lha r0, 0x4(r26)
    lha r5, 0x2(r26)
    lha r4, 0x6(r26)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r22, r0
    subf r0, r22, r30
    extsh r17, r0
    beq L57ce8
    extsh. r0, r22
    beq L57ce8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C30(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L57ce8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x8
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367C58(r0)
    lha r0, 0x4(r25)
    subf r4, r5, r4
    extsh r22, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r22, r30
    subf r0, r0, r31
    extsh. r15, r4
    extsh r16, r3
    extsh r17, r0
    beq L57df0
    extsh. r0, r22
    beq L57df0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C58(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r17, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r15, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L57df0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367C38(r0)
    la r15, lbl_80367C50
    lha r0, 0x4(r27)
    subf r19, r14, r19
    lha r4, 0x2(r15)
    extsh. r17, r19
    subf r0, r3, r0
    lha r3, 0x6(r15)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r28, r0
    extsh r16, r3
    extsh r14, r0
    beq L57efc
    extsh. r0, r16
    beq L57efc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C50(r0)
    lis r7, 0x4330
    lha r0, 0x2(r15)
    extsh r4, r23
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L57efc:
    lha r5, 0x2(r15)
    extsh. r19, r19
    lha r4, 0x6(r15)
    lha r3, lbl_80367C30(r0)
    lha r0, 0x4(r26)
    subf r4, r5, r4
    extsh r17, r4
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r17, r30
    add r0, r28, r0
    extsh r16, r3
    extsh r14, r0
    beq L57ff4
    extsh. r0, r17
    beq L57ff4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C50(r0)
    lis r7, 0x4330
    lha r0, 0x2(r15)
    xoris r8, r14, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076CC
    bl Prim2DIncrementPrimCount
    L57ff4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x5
    bl GXInitTexObjFromEntry
    la r3, lbl_80367C40
    subf r17, r20, r18
    lha r5, lbl_80367C40(r0)
    extsh r15, r17
    lha r4, 0x4(r3)
    lha r3, 0x2(r27)
    lha r0, 0x6(r27)
    subf r4, r5, r4
    extsh. r16, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r14, r0
    beq L58108
    extsh. r0, r15
    beq L58108
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367C40
    lis r7, 0x4330
    addi r5, r28, 0x1
    lha r4, lbl_80367C40(r0)
    lha r0, 0x2(r3)
    extsh r3, r5
    xoris r8, r3, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58108:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x6
    bl GXInitTexObjFromEntry
    la r3, lbl_80367C48
    lha r5, lbl_80367C48(r0)
    lha r0, 0x4(r3)
    extsh r15, r17
    lha r4, 0x2(r21)
    subf r5, r5, r0
    lha r3, 0x6(r21)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r16, r5
    extsh r4, r3
    subf r3, r0, r31
    add r4, r29, r4
    subi r0, r3, 0x1
    extsh r14, r4
    extsh r17, r0
    beq L58220
    extsh. r0, r15
    beq L58220
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367C48
    lis r7, 0x4330
    lha r4, lbl_80367C48(r0)
    xoris r8, r17, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58220:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r28, 0x1
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0x66
    bl GXInitTexObjFromEntry
    la r16, lbl_80368050
    li r5, 0xff
    lha r3, lbl_80368050(r0)
    subf r4, r29, r30
    lha r0, 0x4(r16)
    extsh r15, r4
    stb r5, 0x10(r1)
    subf r0, r3, r0
    extsh. r17, r0
    lbz r0, 0x8(r1)
    stb r5, 0x11(r1)
    stb r5, 0x12(r1)
    stb r0, 0x13(r1)
    beq L583b0
    extsh. r0, r15
    beq L583b0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r23
    lis r5, 0x4330
    xoris r6, r14, 0x8000
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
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
    la r6, lbl_80368050
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368050(r0)
    lha r3, 0x4(r16)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L583b0:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801583D0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r14, 0x58(r1)
    la r25, lbl_80367DE8
    mr r15, r3
    mr r23, r4
    extsh r28, r15
    la r27, lbl_80367DC0
    add r11, r28, r5
    extsh r29, r23
    add r10, r29, r6
    stb r7, 0x8(r1)
    extsh r31, r11
    mr r24, r8
    extsh r30, r10
    lha r9, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367DE8(r0)
    lha r0, 0x4(r25)
    subf r9, r9, r4
    lha r5, 0x2(r27)
    subf r6, r3, r0
    lha r4, 0x6(r27)
    lha r3, lbl_80367DC0(r0)
    lha r0, 0x4(r27)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r31
    subf r5, r6, r30
    extsh r0, r0
    add r3, r29, r3
    add r0, r28, r0
    extsh r18, r5
    extsh r20, r3
    extsh r19, r4
    extsh r14, r0
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x48(r1)
    li r5, 0x57
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367DC0(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L5857c
    extsh. r0, r16
    beq L5857c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r28
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367DC0(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r27)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r16, 0x8000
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
    bl Prim2DIncrementPrimCount
    L5857c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x5d
    bl GXInitTexObjFromEntry
    la r21, lbl_80367DF0
    lha r4, lbl_80367DF0(r0)
    lha r0, 0x4(r21)
    lha r3, 0x2(r21)
    subf r5, r4, r0
    lha r0, 0x6(r21)
    extsh r4, r5
    subf r4, r4, r31
    subf r0, r3, r0
    extsh. r22, r5
    extsh r16, r4
    extsh r17, r0
    beq L58684
    extsh. r0, r17
    beq L58684
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DF0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r23
    xoris r8, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58684:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x56
    bl GXInitTexObjFromEntry
    la r26, lbl_80367DB8
    lha r3, lbl_80367DB8(r0)
    lha r0, 0x4(r26)
    lha r5, 0x2(r26)
    lha r4, 0x6(r26)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r22, r0
    subf r0, r22, r30
    extsh r17, r0
    beq L58788
    extsh. r0, r22
    beq L58788
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DB8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58788:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x5c
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367DE8(r0)
    lha r0, 0x4(r25)
    subf r4, r5, r4
    extsh r22, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r22, r30
    subf r0, r0, r31
    extsh. r15, r4
    extsh r16, r3
    extsh r17, r0
    beq L58890
    extsh. r0, r22
    beq L58890
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DE8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r17, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r15, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58890:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x5a
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367DC0(r0)
    la r17, lbl_80367DD8
    lha r0, 0x4(r27)
    subf r19, r14, r19
    lha r4, 0x2(r17)
    extsh. r16, r19
    subf r0, r3, r0
    lha r3, 0x6(r17)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r28, r0
    extsh r15, r3
    extsh r14, r0
    beq L5899c
    extsh. r0, r15
    beq L5899c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DD8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r17)
    extsh r4, r23
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5899c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x5b
    bl GXInitTexObjFromEntry
    la r22, lbl_80367DE0
    lha r3, lbl_80367DB8(r0)
    lha r0, 0x4(r26)
    extsh. r17, r19
    lha r5, 0x2(r22)
    lha r4, 0x6(r22)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r16, r3
    add r0, r28, r0
    subf r3, r16, r30
    extsh r15, r3
    extsh r14, r0
    beq L58aa8
    extsh. r0, r16
    beq L58aa8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DE0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r22)
    xoris r8, r14, 0x8000
    xoris r6, r15, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58aa8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x58
    bl GXInitTexObjFromEntry
    la r3, lbl_80367DC8
    subf r17, r20, r18
    lha r5, lbl_80367DC8(r0)
    extsh r15, r17
    lha r4, 0x4(r3)
    lha r3, 0x2(r27)
    lha r0, 0x6(r27)
    subf r4, r5, r4
    extsh. r16, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r14, r0
    beq L58bbc
    extsh. r0, r15
    beq L58bbc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367DC8
    lis r7, 0x4330
    addi r5, r28, 0x1
    lha r4, lbl_80367DC8(r0)
    lha r0, 0x2(r3)
    extsh r3, r5
    xoris r8, r3, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58bbc:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x59
    bl GXInitTexObjFromEntry
    la r3, lbl_80367DD0
    lha r5, lbl_80367DD0(r0)
    lha r0, 0x4(r3)
    extsh r15, r17
    lha r4, 0x2(r21)
    subf r5, r5, r0
    lha r3, 0x6(r21)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r16, r5
    extsh r4, r3
    subf r3, r0, r31
    add r4, r29, r4
    subi r0, r3, 0x1
    extsh r14, r4
    extsh r17, r0
    beq L58cd4
    extsh. r0, r15
    beq L58cd4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367DD0
    lis r7, 0x4330
    lha r4, lbl_80367DD0(r0)
    xoris r8, r17, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L58cd4:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r0, 0x3
    li r4, 0x24
    stb r0, 0x12(r1)
    li r3, 0x16
    lbz r0, 0x8(r1)
    addi r5, r28, 0x1
    stb r4, 0x10(r1)
    extsh r14, r5
    stb r3, 0x11(r1)
    stb r0, 0x13(r1)
    bl Prim2DBeginStateSetup
    ori r0, r24, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subi r0, r31, 0x1
    lis r5, 0x4330
    extsh r3, r0
    subf r0, r29, r30
    subf r3, r14, r3
    extsh r4, r23
    extsh r3, r3
    extsh r0, r0
    xoris r6, r14, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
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
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    lfs f1, 0x14(r1)
    lwz r3, 0x48(r1)
    bl fn_80009E64
    lmw r14, 0x58(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80158DD8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r17, lbl_80367E28
    mr r15, r3
    mr r18, r4
    extsh r20, r15
    la r19, lbl_80367E00
    add r11, r20, r5
    extsh r21, r18
    add r10, r21, r6
    stb r7, 0x8(r1)
    extsh r23, r11
    mr r16, r8
    extsh r22, r10
    lha r9, 0x2(r17)
    lha r4, 0x6(r17)
    lha r3, lbl_80367E28(r0)
    lha r0, 0x4(r17)
    subf r9, r9, r4
    lha r5, 0x2(r19)
    subf r6, r3, r0
    lha r4, 0x6(r19)
    lha r3, lbl_80367E00(r0)
    lha r0, 0x4(r19)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r23
    subf r5, r6, r22
    extsh r0, r0
    add r3, r21, r3
    add r0, r20, r0
    extsh r27, r5
    extsh r29, r3
    extsh r28, r4
    extsh r14, r0
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x58(r1)
    li r5, 0x5f
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E00(r0)
    lha r0, 0x4(r19)
    lha r4, 0x2(r19)
    subf r0, r3, r0
    lha r3, 0x6(r19)
    extsh. r25, r0
    subf r0, r4, r3
    extsh r24, r0
    beq L58f84
    extsh. r0, r24
    beq L58f84
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r20
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r21
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367E00(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r19)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r25, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r24, 0x8000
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
    bl Prim2DIncrementPrimCount
    L58f84:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x65
    bl GXInitTexObjFromEntry
    la r30, lbl_80367E30
    lha r4, lbl_80367E30(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r23
    subf r0, r3, r0
    extsh. r26, r5
    extsh r24, r4
    extsh r25, r0
    beq L5908c
    extsh. r0, r25
    beq L5908c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E30(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r18
    xoris r8, r24, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r25, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5908c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x5e
    bl GXInitTexObjFromEntry
    la r18, lbl_80367DF8
    lha r3, lbl_80367DF8(r0)
    lha r0, 0x4(r18)
    lha r5, 0x2(r18)
    lha r4, 0x6(r18)
    subf r0, r3, r0
    extsh. r26, r0
    subf r0, r5, r4
    extsh r24, r0
    subf r0, r24, r22
    extsh r25, r0
    beq L59190
    extsh. r0, r24
    beq L59190
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DF8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r18)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r25, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r24, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59190:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x64
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r17)
    lha r4, 0x6(r17)
    lha r3, lbl_80367E28(r0)
    lha r0, 0x4(r17)
    subf r4, r5, r4
    extsh r31, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r31, r22
    subf r0, r0, r23
    extsh. r24, r4
    extsh r25, r3
    extsh r26, r0
    beq L59298
    extsh. r0, r31
    beq L59298
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E28(r0)
    lis r7, 0x4330
    lha r0, 0x2(r17)
    xoris r8, r26, 0x8000
    xoris r6, r25, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59298:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x62
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E00(r0)
    la r25, lbl_80367E18
    lha r0, 0x4(r19)
    subf r26, r14, r28
    lha r4, 0x2(r25)
    extsh. r24, r26
    subf r0, r3, r0
    lha r3, 0x6(r25)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r20, r0
    extsh r17, r3
    extsh r14, r0
    beq L593a8
    extsh. r0, r17
    beq L593a8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r4, r21, 0x4
    lha r3, lbl_80367E18(r0)
    lha r0, 0x2(r25)
    extsh r4, r4
    lis r7, 0x4330
    xoris r8, r14, 0x8000
    xoris r6, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L593a8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x63
    bl GXInitTexObjFromEntry
    la r25, lbl_80367E20
    lha r3, lbl_80367DF8(r0)
    lha r5, 0x2(r25)
    extsh. r24, r26
    lha r4, 0x6(r25)
    lha r0, 0x4(r18)
    subf r4, r5, r4
    extsh r18, r4
    subf r0, r3, r0
    subf r3, r18, r22
    extsh r0, r0
    subi r3, r3, 0x4
    add r0, r20, r0
    extsh r17, r3
    extsh r14, r0
    beq L594b8
    extsh. r0, r18
    beq L594b8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E20(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r14, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r18, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L594b8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x60
    bl GXInitTexObjFromEntry
    la r3, lbl_80367E08
    subf r20, r29, r27
    lha r5, lbl_80367E08(r0)
    extsh r17, r20
    lha r4, 0x4(r3)
    lha r3, 0x2(r19)
    lha r0, 0x6(r19)
    subf r4, r5, r4
    extsh. r18, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r21, r0
    extsh r14, r0
    beq L595c8
    extsh. r0, r17
    beq L595c8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367E08
    lis r7, 0x4330
    lha r4, lbl_80367E08(r0)
    extsh r5, r15
    lha r0, 0x2(r3)
    xoris r8, r5, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L595c8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x61
    bl GXInitTexObjFromEntry
    la r3, lbl_80367E10
    lha r5, lbl_80367E10(r0)
    lha r0, 0x4(r3)
    extsh r14, r20
    lha r4, 0x2(r30)
    subf r5, r5, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r17, r5
    extsh r3, r3
    subf r0, r0, r23
    add r3, r21, r3
    extsh r19, r3
    extsh r18, r0
    beq L596e0
    extsh. r0, r14
    beq L596e0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367E10
    lis r7, 0x4330
    lha r4, lbl_80367E10(r0)
    xoris r8, r18, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r19, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r14, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    bl Prim2DIncrementPrimCount
    L596e0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r21, 0x4
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0x66
    bl GXInitTexObjFromEntry
    la r17, lbl_80368028
    li r5, 0xff
    lha r3, lbl_80368028(r0)
    subi r4, r22, 0x4
    lha r0, 0x4(r17)
    extsh r4, r4
    subf r4, r14, r4
    stb r5, 0x10(r1)
    subf r0, r3, r0
    extsh. r19, r0
    lbz r0, 0x8(r1)
    stb r5, 0x11(r1)
    extsh r18, r4
    stb r5, 0x12(r1)
    stb r0, 0x13(r1)
    beq L59878
    extsh. r0, r18
    beq L59878
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r16, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r15
    lis r5, 0x4330
    xoris r6, r0, 0x8000
    xoris r4, r14, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r18, 0x8000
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
    la r6, lbl_80368028
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368028(r0)
    lha r3, 0x4(r17)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L59878:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80159898(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r19, lbl_80367E28
    mr r20, r4
    mr r15, r3
    extsh r22, r15
    la r21, lbl_80367E00
    add r12, r22, r5
    extsh r23, r20
    add r11, r23, r6
    mr r16, r7
    extsh r25, r12
    mr r17, r8
    extsh r24, r11
    lha r4, lbl_80367E28(r0)
    lha r0, 0x4(r19)
    lha r9, 0x2(r19)
    lha r3, 0x6(r19)
    subf r0, r4, r0
    lha r6, 0x2(r21)
    subf r10, r9, r3
    lha r5, 0x6(r21)
    extsh r9, r0
    lha r4, lbl_80367E00(r0)
    subf r5, r6, r5
    lha r0, 0x4(r21)
    extsh r5, r5
    subf r6, r9, r25
    subf r0, r4, r0
    extsh r4, r10
    subf r7, r4, r24
    lis r3, lbl_80330CE8@ha
    extsh r0, r0
    add r5, r23, r5
    add r4, r22, r0
    addi r29, r3, lbl_80330CE8@l
    extsh r0, r6
    extsh r14, r7
    sth r0, 0x60(r1)
    extsh r0, r5
    addi r3, r1, 0x28
    sth r0, 0x62(r1)
    extsh r0, r4
    sth r0, 0x64(r1)
    bl fn_80009E44
    mr r0, r3
    lwz r3, lbl_803680C8(r0)
    mr r18, r0
    addi r4, r29, 0x30
    li r5, 0x5f
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E00(r0)
    lha r0, 0x4(r21)
    lha r4, 0x2(r21)
    subf r0, r3, r0
    lha r3, 0x6(r21)
    extsh. r27, r0
    subf r0, r4, r3
    extsh r26, r0
    beq L59a50
    extsh. r0, r26
    beq L59a50
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r22
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r23
    stw r8, 0x34(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367E00(r0)
    stw r7, 0x30(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r21)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r27, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x30(r1)
    stw r6, 0x3c(r1)
    xoris r0, r26, 0x8000
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x44(r1)
    fsubs f2, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r4, 0x4c(r1)
    fsubs f3, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r3, 0x54(r1)
    fsubs f4, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f5, f0, f6
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59a50:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x65
    bl GXInitTexObjFromEntry
    la r30, lbl_80367E30
    lha r4, lbl_80367E30(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r25
    subf r0, r3, r0
    extsh. r28, r5
    extsh r26, r4
    extsh r27, r0
    beq L59b50
    extsh. r0, r27
    beq L59b50
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E30(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r20
    xoris r8, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r27, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59b50:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x5e
    bl GXInitTexObjFromEntry
    la r20, lbl_80367DF8
    lha r3, lbl_80367DF8(r0)
    lha r0, 0x4(r20)
    lha r5, 0x2(r20)
    lha r4, 0x6(r20)
    subf r0, r3, r0
    extsh. r28, r0
    subf r0, r5, r4
    extsh r26, r0
    subf r0, r26, r24
    extsh r27, r0
    beq L59c4c
    extsh. r0, r26
    beq L59c4c
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DF8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r20)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r26, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59c4c:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x64
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r19)
    lha r4, 0x6(r19)
    lha r3, lbl_80367E28(r0)
    lha r0, 0x4(r19)
    subf r4, r5, r4
    extsh r31, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r31, r24
    subf r0, r0, r25
    extsh. r26, r4
    extsh r27, r3
    extsh r28, r0
    beq L59d4c
    extsh. r0, r31
    beq L59d4c
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E28(r0)
    lis r7, 0x4330
    lha r0, 0x2(r19)
    xoris r8, r28, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r31, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59d4c:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x62
    bl GXInitTexObjFromEntry
    lha r5, lbl_80367E00(r0)
    la r31, lbl_80367E18
    lha r4, 0x4(r21)
    lha r3, 0x64(r1)
    lha r0, 0x60(r1)
    lha r6, 0x2(r31)
    subf r28, r3, r0
    subf r0, r5, r4
    lha r3, 0x6(r31)
    extsh r0, r0
    add r0, r22, r0
    extsh. r27, r28
    subf r3, r6, r3
    extsh r26, r3
    extsh r19, r0
    beq L59e5c
    extsh. r0, r26
    beq L59e5c
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r4, r23, 0x4
    lha r3, lbl_80367E18(r0)
    lha r0, 0x2(r31)
    extsh r4, r4
    lis r7, 0x4330
    xoris r8, r19, 0x8000
    xoris r6, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r26, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59e5c:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x63
    bl GXInitTexObjFromEntry
    la r26, lbl_80367E20
    lha r3, lbl_80367DF8(r0)
    lha r5, 0x2(r26)
    extsh. r19, r28
    lha r4, 0x6(r26)
    lha r0, 0x4(r20)
    subf r4, r5, r4
    extsh r28, r4
    subf r0, r3, r0
    subf r3, r28, r24
    extsh r0, r0
    subi r3, r3, 0x4
    add r0, r22, r0
    extsh r27, r3
    extsh r20, r0
    beq L59f64
    extsh. r0, r28
    beq L59f64
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E20(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    xoris r8, r20, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r28, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L59f64:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x60
    bl GXInitTexObjFromEntry
    lha r0, 0x62(r1)
    la r3, lbl_80367E08
    lha r4, 0x4(r3)
    subf r26, r0, r14
    lha r5, lbl_80367E08(r0)
    lha r3, 0x2(r21)
    extsh r19, r26
    lha r0, 0x6(r21)
    subf r4, r5, r4
    extsh. r20, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r23, r0
    extsh r14, r0
    beq L5a070
    extsh. r0, r19
    beq L5a070
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367E08
    lis r7, 0x4330
    lha r4, lbl_80367E08(r0)
    extsh r5, r15
    lha r0, 0x2(r3)
    xoris r8, r5, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r20, 0x8000
    xoris r0, r19, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5a070:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x61
    bl GXInitTexObjFromEntry
    la r3, lbl_80367E10
    lha r5, lbl_80367E10(r0)
    lha r0, 0x4(r3)
    extsh r20, r26
    lha r4, 0x2(r30)
    subf r5, r5, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r21, r5
    extsh r3, r3
    subf r0, r0, r25
    add r3, r23, r3
    extsh r19, r3
    extsh r14, r0
    beq L5a180
    extsh. r0, r20
    beq L5a180
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367E10
    lis r7, 0x4330
    lha r4, lbl_80367E10(r0)
    xoris r8, r14, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r19, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r21, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r20, 0x8000
    stw r8, 0x5c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r6, 0x54(r1)
    fsubs f1, f0, f6
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x4c(r1)
    fsubs f2, f0, f6
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x44(r1)
    fsubs f3, f0, f6
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x3c(r1)
    fsubs f4, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl fn_800076EC
    bl Prim2DIncrementPrimCount
    L5a180:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    addi r4, r29, 0x20
    addi r5, r29, 0x10
    subi r3, r24, 0x4
    addi r0, r23, 0x4
    stb r16, 0x3(r4)
    extsh r19, r3
    extsh r14, r0
    stb r16, 0x3(r5)
    stb r16, 0x7(r4)
    stb r16, 0x7(r5)
    stb r16, 0xb(r4)
    stb r16, 0xb(r5)
    stb r16, 0xf(r4)
    stb r16, 0xf(r5)
    bl Prim2DBeginStateSetup
    ori r0, r17, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    addi r6, r29, 0x20
    lwz r7, 0x20(r29)
    lwz r5, 0x4(r6)
    li r3, 0x3
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r7, 0x8(r1)
    stw r5, 0xc(r1)
    stw r4, 0x10(r1)
    stw r0, 0x14(r1)
    bl Prim2DAddPrimitive
    subf r3, r22, r25
    subf r0, r14, r19
    extsh r4, r15
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r4, 0x8000
    xoris r4, r14, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x54(r1)
    fsubs f1, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r9, 0x14(r1)
    addi r3, r1, 0x18
    lwz r8, 0x10(r1)
    addi r4, r1, 0x1c
    lwz r7, 0xc(r1)
    addi r5, r1, 0x20
    lwz r0, 0x8(r1)
    addi r6, r1, 0x24
    stw r9, 0x24(r1)
    stw r8, 0x20(r1)
    stw r7, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    lfs f1, 0x28(r1)
    mr r3, r18
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8015A2D8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r25, lbl_80367DA8
    mr r15, r3
    mr r23, r4
    extsh r28, r15
    la r27, lbl_80367D80
    add r11, r28, r5
    extsh r29, r23
    add r10, r29, r6
    stb r7, 0x8(r1)
    extsh r31, r11
    mr r24, r8
    extsh r30, r10
    lha r9, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367DA8(r0)
    lha r0, 0x4(r25)
    subf r9, r9, r4
    lha r5, 0x2(r27)
    subf r6, r3, r0
    lha r4, 0x6(r27)
    lha r3, lbl_80367D80(r0)
    lha r0, 0x4(r27)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r31
    subf r5, r6, r30
    extsh r0, r0
    add r3, r29, r3
    add r0, r28, r0
    extsh r18, r5
    extsh r20, r3
    extsh r19, r4
    extsh r14, r0
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x58(r1)
    li r5, 0x4e
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367D80(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L5a484
    extsh. r0, r16
    beq L5a484
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r28
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367D80(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r27)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r16, 0x8000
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
    bl Prim2DIncrementPrimCount
    L5a484:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x54
    bl GXInitTexObjFromEntry
    la r21, lbl_80367DB0
    lha r4, lbl_80367DB0(r0)
    lha r0, 0x4(r21)
    lha r3, 0x2(r21)
    subf r5, r4, r0
    lha r0, 0x6(r21)
    extsh r4, r5
    subf r4, r4, r31
    subf r0, r3, r0
    extsh. r22, r5
    extsh r16, r4
    extsh r17, r0
    beq L5a58c
    extsh. r0, r17
    beq L5a58c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DB0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r23
    xoris r8, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5a58c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x4d
    bl GXInitTexObjFromEntry
    la r26, lbl_80367D78
    lha r3, lbl_80367D78(r0)
    lha r0, 0x4(r26)
    lha r5, 0x2(r26)
    lha r4, 0x6(r26)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r22, r0
    subf r0, r22, r30
    extsh r17, r0
    beq L5a690
    extsh. r0, r22
    beq L5a690
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D78(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5a690:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x53
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367DA8(r0)
    lha r0, 0x4(r25)
    subf r4, r5, r4
    extsh r22, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r22, r30
    subf r0, r0, r31
    extsh. r15, r4
    extsh r16, r3
    extsh r17, r0
    beq L5a798
    extsh. r0, r22
    beq L5a798
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DA8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r17, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r15, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5a798:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x51
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367D80(r0)
    la r17, lbl_80367D98
    lha r0, 0x4(r27)
    subf r19, r14, r19
    lha r4, 0x2(r17)
    extsh. r16, r19
    subf r0, r3, r0
    lha r3, 0x6(r17)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r28, r0
    extsh r15, r3
    extsh r14, r0
    beq L5a8a4
    extsh. r0, r15
    beq L5a8a4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D98(r0)
    lis r7, 0x4330
    lha r0, 0x2(r17)
    extsh r4, r23
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5a8a4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x52
    bl GXInitTexObjFromEntry
    la r22, lbl_80367DA0
    lha r3, lbl_80367D78(r0)
    lha r0, 0x4(r26)
    extsh. r17, r19
    lha r5, 0x2(r22)
    lha r4, 0x6(r22)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r16, r3
    add r0, r28, r0
    subf r3, r16, r30
    extsh r15, r3
    extsh r14, r0
    beq L5a9b0
    extsh. r0, r16
    beq L5a9b0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DA0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r22)
    xoris r8, r14, 0x8000
    xoris r6, r15, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5a9b0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x4f
    bl GXInitTexObjFromEntry
    la r3, lbl_80367D88
    subf r17, r20, r18
    lha r5, lbl_80367D88(r0)
    extsh r15, r17
    lha r4, 0x4(r3)
    lha r3, 0x2(r27)
    lha r0, 0x6(r27)
    subf r4, r5, r4
    extsh. r16, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r14, r0
    beq L5aac4
    extsh. r0, r15
    beq L5aac4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367D88
    lis r7, 0x4330
    addi r5, r28, 0x1
    lha r4, lbl_80367D88(r0)
    lha r0, 0x2(r3)
    extsh r3, r5
    xoris r8, r3, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5aac4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x50
    bl GXInitTexObjFromEntry
    la r3, lbl_80367D90
    lha r5, lbl_80367D90(r0)
    lha r0, 0x4(r3)
    extsh r15, r17
    lha r4, 0x2(r21)
    subf r5, r5, r0
    lha r3, 0x6(r21)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r16, r5
    extsh r4, r3
    subf r3, r0, r31
    add r4, r29, r4
    subi r0, r3, 0x1
    extsh r14, r4
    extsh r17, r0
    beq L5abdc
    extsh. r0, r15
    beq L5abdc
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367D90
    lis r7, 0x4330
    lha r4, lbl_80367D90(r0)
    xoris r8, r17, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5abdc:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r28, 0x1
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0x74
    bl GXInitTexObjFromEntry
    subi r0, r31, 0x1
    li r4, 0xff
    extsh r0, r0
    subf r3, r29, r30
    subf r0, r14, r0
    stb r4, 0x10(r1)
    extsh. r16, r0
    lbz r0, 0x8(r1)
    stb r4, 0x11(r1)
    extsh r15, r3
    stb r4, 0x12(r1)
    stb r0, 0x13(r1)
    beq L5ad5c
    extsh. r0, r15
    beq L5ad5c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r23
    lis r5, 0x4330
    xoris r6, r14, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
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
    la r6, lbl_80368000
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368000(r0)
    lha r3, 0x4(r6)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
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
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L5ad5c:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8015AD7C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r25, lbl_80367DA8
    mr r15, r3
    mr r23, r4
    extsh r28, r15
    la r27, lbl_80367D80
    add r11, r28, r5
    extsh r29, r23
    add r10, r29, r6
    stb r7, 0x8(r1)
    extsh r31, r11
    mr r24, r8
    extsh r30, r10
    lha r9, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367DA8(r0)
    lha r0, 0x4(r25)
    subf r9, r9, r4
    lha r5, 0x2(r27)
    subf r6, r3, r0
    lha r4, 0x6(r27)
    lha r3, lbl_80367D80(r0)
    lha r0, 0x4(r27)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r31
    subf r5, r6, r30
    extsh r0, r0
    add r3, r29, r3
    add r0, r28, r0
    extsh r18, r5
    extsh r20, r3
    extsh r19, r4
    extsh r14, r0
    addi r3, r1, 0x14
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x58(r1)
    li r5, 0x4e
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367D80(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L5af28
    extsh. r0, r16
    beq L5af28
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r28
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367D80(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r27)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r16, 0x8000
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
    bl Prim2DIncrementPrimCount
    L5af28:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x54
    bl GXInitTexObjFromEntry
    la r21, lbl_80367DB0
    lha r4, lbl_80367DB0(r0)
    lha r0, 0x4(r21)
    lha r3, 0x2(r21)
    subf r5, r4, r0
    lha r0, 0x6(r21)
    extsh r4, r5
    subf r4, r4, r31
    subf r0, r3, r0
    extsh. r22, r5
    extsh r16, r4
    extsh r17, r0
    beq L5b030
    extsh. r0, r17
    beq L5b030
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DB0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r23
    xoris r8, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r17, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b030:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x4d
    bl GXInitTexObjFromEntry
    la r26, lbl_80367D78
    lha r3, lbl_80367D78(r0)
    lha r0, 0x4(r26)
    lha r5, 0x2(r26)
    lha r4, 0x6(r26)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r22, r0
    subf r0, r22, r30
    extsh r17, r0
    beq L5b134
    extsh. r0, r22
    beq L5b134
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D78(r0)
    lis r7, 0x4330
    lha r0, 0x2(r26)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b134:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x53
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r25)
    lha r4, 0x6(r25)
    lha r3, lbl_80367DA8(r0)
    lha r0, 0x4(r25)
    subf r4, r5, r4
    extsh r22, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r22, r30
    subf r0, r0, r31
    extsh. r15, r4
    extsh r16, r3
    extsh r17, r0
    beq L5b23c
    extsh. r0, r22
    beq L5b23c
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DA8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    xoris r8, r17, 0x8000
    xoris r6, r16, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r15, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b23c:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x51
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367D80(r0)
    la r17, lbl_80367D98
    lha r0, 0x4(r27)
    subf r19, r14, r19
    lha r4, 0x2(r17)
    extsh. r16, r19
    subf r0, r3, r0
    lha r3, 0x6(r17)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r28, r0
    extsh r15, r3
    extsh r14, r0
    beq L5b348
    extsh. r0, r15
    beq L5b348
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D98(r0)
    lis r7, 0x4330
    lha r0, 0x2(r17)
    extsh r4, r23
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b348:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x52
    bl GXInitTexObjFromEntry
    la r22, lbl_80367DA0
    lha r3, lbl_80367D78(r0)
    lha r0, 0x4(r26)
    extsh. r17, r19
    lha r5, 0x2(r22)
    lha r4, 0x6(r22)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r16, r3
    add r0, r28, r0
    subf r3, r16, r30
    extsh r15, r3
    extsh r14, r0
    beq L5b454
    extsh. r0, r16
    beq L5b454
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367DA0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r22)
    xoris r8, r14, 0x8000
    xoris r6, r15, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b454:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x4f
    bl GXInitTexObjFromEntry
    la r3, lbl_80367D88
    subf r17, r20, r18
    lha r5, lbl_80367D88(r0)
    extsh r15, r17
    lha r4, 0x4(r3)
    lha r3, 0x2(r27)
    lha r0, 0x6(r27)
    subf r4, r5, r4
    extsh. r16, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r14, r0
    beq L5b568
    extsh. r0, r15
    beq L5b568
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367D88
    lis r7, 0x4330
    addi r5, r28, 0x1
    lha r4, lbl_80367D88(r0)
    lha r0, 0x2(r3)
    extsh r3, r5
    xoris r8, r3, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b568:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x50
    bl GXInitTexObjFromEntry
    la r3, lbl_80367D90
    lha r5, lbl_80367D90(r0)
    lha r0, 0x4(r3)
    extsh r15, r17
    lha r4, 0x2(r21)
    subf r5, r5, r0
    lha r3, 0x6(r21)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r16, r5
    extsh r4, r3
    subf r3, r0, r31
    add r4, r29, r4
    subi r0, r3, 0x1
    extsh r14, r4
    extsh r17, r0
    beq L5b680
    extsh. r0, r15
    beq L5b680
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367D90
    lis r7, 0x4330
    lha r4, lbl_80367D90(r0)
    xoris r8, r17, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
    stw r8, 0x44(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r6, 0x3c(r1)
    fsubs f1, f0, f6
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f2, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x24(r1)
    fsubs f4, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f5, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L5b680:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r28, 0x1
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0x55
    bl GXInitTexObjFromEntry
    subi r0, r31, 0x1
    li r4, 0xff
    extsh r0, r0
    subf r3, r29, r30
    subf r0, r14, r0
    stb r4, 0x10(r1)
    extsh. r16, r0
    lbz r0, 0x8(r1)
    stb r4, 0x11(r1)
    extsh r15, r3
    stb r4, 0x12(r1)
    stb r0, 0x13(r1)
    beq L5b800
    extsh. r0, r15
    beq L5b800
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r24, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r0, r23
    lis r5, 0x4330
    xoris r6, r14, 0x8000
    xoris r3, r16, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r15, 0x8000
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
    la r6, lbl_80368000
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368000(r0)
    lha r3, 0x4(r6)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r6)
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
    lwz r0, 0x10(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    L5b800:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8015B820(...) {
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
    la r27, lbl_80367BD8
    lha r3, lbl_80367BD8(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L5b940
    extsh. r0, r31
    beq L5b940
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367BD8(r0)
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
    L5b940:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8015B954(...) {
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
    li r5, 0x75
    lwz r3, lbl_803680C8(r0)
    bl GXInitTexObjFromEntry
    la r27, lbl_80367BD0
    lha r3, lbl_80367BD0(r0)
    lha r0, 0x4(r27)
    lha r4, 0x2(r27)
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh. r30, r0
    subf r0, r4, r3
    extsh r31, r0
    beq L5ba74
    extsh. r0, r31
    beq L5ba74
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367BD0(r0)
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
    L5ba74:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
