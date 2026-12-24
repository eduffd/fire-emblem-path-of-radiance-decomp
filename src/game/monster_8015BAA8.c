
extern void fn_800072B0(...);
extern void fn_80007358(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DCopyColor(...);
extern void fn_800076CC(...);
extern void Prim2DSetQuadOffset(...);
extern void fn_80007790(...);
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
extern void GXInitTexObjFromEntry(...);
extern void fn_80161778(...);
extern void fn_80161B98(...);

extern short lbl_80367BC0;
extern short lbl_80367C10;
extern int lbl_80367C18;
extern short lbl_80367C20;
extern short lbl_80367C28;
extern short lbl_80367C30;
extern short lbl_80367C38;
extern short lbl_80367C40;
extern short lbl_80367C48;
extern short lbl_80367C50;
extern short lbl_80367C58;
extern short lbl_80367C60;
extern short lbl_80367CA8;
extern short lbl_80367CB0;
extern short lbl_80367CB8;
extern short lbl_80367CC0;
extern short lbl_80367CC8;
extern short lbl_80367CD0;
extern short lbl_80367CD8;
extern short lbl_80367CE0;
extern short lbl_80367D38;
extern short lbl_80367D40;
extern short lbl_80367D48;
extern short lbl_80367D50;
extern short lbl_80367D58;
extern short lbl_80367D60;
extern short lbl_80367D68;
extern short lbl_80367D70;
extern short lbl_80367E38;
extern short lbl_80367E40;
extern short lbl_80367E48;
extern short lbl_80367E50;
extern short lbl_80367E58;
extern short lbl_80367E60;
extern short lbl_80367E68;
extern short lbl_80367E70;
extern short lbl_80367E78;
extern short lbl_80367E80;
extern short lbl_80367E88;
extern short lbl_80367E90;
extern short lbl_80367E98;
extern short lbl_80367EA0;
extern short lbl_80367EA8;
extern short lbl_80367EB0;
extern short lbl_80367EB8;
extern short lbl_80367EC0;
extern short lbl_80367EC8;
extern short lbl_80367ED0;
extern short lbl_80367ED8;
extern short lbl_80367EE0;
extern short lbl_80367EE8;
extern short lbl_80367EF0;
extern short lbl_80367EF8;
extern short lbl_80367F00;
extern short lbl_80367F08;
extern short lbl_80367F20;
extern short lbl_80367F28;
extern short lbl_80368080;
extern int lbl_803680C0;
extern int lbl_803680C8;
extern char lbl_803680D4;
extern char lbl_803680D5;
extern char lbl_803680D6;
extern char lbl_803680D7;
extern char lbl_803680D8;
extern float lbl_8036A860;
extern float lbl_8036A870;
extern float lbl_8036A880;
extern float lbl_8036A888;
extern float lbl_8036A88C;

extern unsigned char lbl_80330CE8[];
extern unsigned char MonsterTexObj[];
extern unsigned char lbl_80330D38[];
extern unsigned char lbl_80330D48[];
extern unsigned char lbl_80330D58[];

asm void fn_8015BAA8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r14, 0x58(r1)
    la r24, lbl_80367EF8
    mr r22, r3
    mr r23, r4
    extsh r30, r22
    la r28, lbl_80367ED0
    add r10, r30, r5
    extsh r29, r23
    add r9, r29, r6
    mr r31, r8
    extsh r26, r10
    extsh r27, r9
    lha r7, 0x2(r24)
    lha r4, 0x6(r24)
    lha r3, lbl_80367EF8(r0)
    lha r0, 0x4(r24)
    subf r7, r7, r4
    lha r5, 0x2(r28)
    subf r6, r3, r0
    lha r4, 0x6(r28)
    lha r3, lbl_80367ED0(r0)
    lha r0, 0x4(r28)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r7
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r26
    subf r5, r6, r27
    extsh r0, r0
    add r3, r29, r3
    add r0, r30, r0
    extsh r15, r5
    extsh r21, r3
    extsh r19, r4
    extsh r20, r0
    addi r3, r1, 0x8
    bl fn_80009E44
    mr r14, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x98
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367ED0(r0)
    lha r0, 0x4(r28)
    lha r4, 0x2(r28)
    subf r0, r3, r0
    lha r3, 0x6(r28)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L8015BC5C
    extsh. r0, r16
    beq L8015BC5C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r30
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x14(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367ED0(r0)
    stw r7, 0x10(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r28)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    xoris r0, r16, 0x8000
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
    L8015BC5C:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9e
    bl GXInitTexObjFromEntry
    la r25, lbl_80367F00
    lha r4, lbl_80367F00(r0)
    lha r0, 0x4(r25)
    lha r3, 0x2(r25)
    subf r5, r4, r0
    lha r0, 0x6(r25)
    extsh r4, r5
    subf r4, r4, r26
    subf r0, r3, r0
    extsh. r16, r5
    extsh r18, r4
    extsh r17, r0
    beq L8015BD64
    extsh. r0, r17
    beq L8015BD64
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367F00(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    extsh r4, r23
    xoris r8, r18, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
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
    L8015BD64:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x97
    bl GXInitTexObjFromEntry
    la r23, lbl_80367EC8
    lha r3, lbl_80367EC8(r0)
    lha r0, 0x4(r23)
    lha r5, 0x2(r23)
    lha r4, 0x6(r23)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r18, r0
    subf r0, r18, r27
    extsh r17, r0
    beq L8015BE68
    extsh. r0, r18
    beq L8015BE68
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367EC8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r23)
    extsh r4, r22
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r18, 0x8000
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
    L8015BE68:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9d
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r24)
    lha r4, 0x6(r24)
    lha r3, lbl_80367EF8(r0)
    lha r0, 0x4(r24)
    subf r4, r5, r4
    extsh r22, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r22, r27
    subf r0, r0, r26
    extsh. r16, r4
    extsh r18, r3
    extsh r17, r0
    beq L8015BF70
    extsh. r0, r22
    beq L8015BF70
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367EF8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r24)
    xoris r8, r17, 0x8000
    xoris r6, r18, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r22, 0x8000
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
    L8015BF70:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9b
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367ED0(r0)
    la r16, lbl_80367EE8
    lha r0, 0x4(r28)
    subf r24, r20, r19
    lha r4, 0x2(r16)
    extsh. r19, r24
    subf r0, r3, r0
    lha r3, 0x6(r16)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r30, r0
    extsh r18, r3
    extsh r17, r0
    beq L8015C0DC
    extsh. r0, r18
    beq L8015C0DC
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r29, 0x1
    lis r5, 0x4330
    extsh r0, r0
    xoris r6, r17, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r18, 0x8000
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
    la r3, lbl_80367EE8
    lis r5, 0x4330
    lha r7, 0x2(r16)
    lha r8, lbl_80367EE8(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r16)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015C0DC:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9c
    bl GXInitTexObjFromEntry
    la r18, lbl_80367EF0
    lha r3, lbl_80367EC8(r0)
    lha r0, 0x4(r23)
    extsh. r17, r24
    lha r5, 0x2(r18)
    lha r4, 0x6(r18)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r16, r3
    add r0, r30, r0
    subf r3, r16, r27
    extsh r22, r3
    extsh r19, r0
    beq L8015C244
    extsh. r0, r16
    beq L8015C244
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r19, 0x8000
    xoris r4, r22, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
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
    la r3, lbl_80367EF0
    lis r5, 0x4330
    lha r7, 0x2(r18)
    lha r8, lbl_80367EF0(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r18)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015C244:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x99
    bl GXInitTexObjFromEntry
    la r19, lbl_80367ED8
    subf r15, r21, r15
    lha r5, lbl_80367ED8(r0)
    extsh r17, r15
    lha r4, 0x4(r19)
    lha r3, 0x2(r28)
    lha r0, 0x6(r28)
    subf r4, r5, r4
    extsh. r18, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r16, r0
    beq L8015C3B0
    extsh. r0, r17
    beq L8015C3B0
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r30, 0x2
    lis r5, 0x4330
    extsh r0, r0
    xoris r4, r16, 0x8000
    xoris r6, r0, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r17, 0x8000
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
    la r6, lbl_80367ED8
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367ED8(r0)
    lha r3, 0x4(r19)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015C3B0:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9a
    bl GXInitTexObjFromEntry
    la r19, lbl_80367EE0
    lha r3, lbl_80367EE0(r0)
    lha r0, 0x4(r19)
    extsh r17, r15
    lha r4, 0x2(r25)
    subf r5, r3, r0
    lha r3, 0x6(r25)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r18, r5
    extsh r3, r3
    subf r0, r0, r26
    add r3, r29, r3
    extsh r16, r3
    extsh r22, r0
    beq L8015C51C
    extsh. r0, r17
    beq L8015C51C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r22, 0x8000
    xoris r4, r16, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r17, 0x8000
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
    la r6, lbl_80367EE0
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367EE0(r0)
    lha r3, 0x4(r19)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015C51C:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x9f
    bl GXInitTexObjFromEntry
    extsh. r16, r24
    extsh r15, r15
    beq L8015C654
    extsh. r0, r15
    beq L8015C654
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r20, 0x8000
    xoris r4, r21, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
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
    la r6, lbl_80367F08
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367F08(r0)
    lha r3, 0x4(r6)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015C654:
    lfs f1, 0x8(r1)
    mr r3, r14
    bl fn_80009E64
    lmw r14, 0x58(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8015C674(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r14, 0x58(r1)
    la r24, lbl_80367EB0
    mr r22, r3
    mr r23, r4
    extsh r30, r22
    la r28, lbl_80367E88
    add r10, r30, r5
    extsh r29, r23
    add r9, r29, r6
    mr r31, r8
    extsh r26, r10
    extsh r27, r9
    lha r7, 0x2(r24)
    lha r4, 0x6(r24)
    lha r3, lbl_80367EB0(r0)
    lha r0, 0x4(r24)
    subf r7, r7, r4
    lha r5, 0x2(r28)
    subf r6, r3, r0
    lha r4, 0x6(r28)
    lha r3, lbl_80367E88(r0)
    lha r0, 0x4(r28)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r7
    subf r0, r3, r0
    extsh r3, r4
    subf r4, r5, r26
    subf r5, r6, r27
    extsh r0, r0
    add r3, r29, r3
    add r0, r30, r0
    extsh r15, r5
    extsh r21, r3
    extsh r19, r4
    extsh r20, r0
    addi r3, r1, 0x8
    bl fn_80009E44
    mr r14, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x8f
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E88(r0)
    lha r0, 0x4(r28)
    lha r4, 0x2(r28)
    subf r0, r3, r0
    lha r3, 0x6(r28)
    extsh. r17, r0
    subf r0, r4, r3
    extsh r16, r0
    beq L8015C828
    extsh. r0, r16
    beq L8015C828
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r30
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r29
    stw r8, 0x14(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367E88(r0)
    stw r7, 0x10(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r28)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r17, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    xoris r0, r16, 0x8000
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
    L8015C828:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x95
    bl GXInitTexObjFromEntry
    la r25, lbl_80367EB8
    lha r4, lbl_80367EB8(r0)
    lha r0, 0x4(r25)
    lha r3, 0x2(r25)
    subf r5, r4, r0
    lha r0, 0x6(r25)
    extsh r4, r5
    subf r4, r4, r26
    subf r0, r3, r0
    extsh. r16, r5
    extsh r18, r4
    extsh r17, r0
    beq L8015C930
    extsh. r0, r17
    beq L8015C930
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367EB8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r25)
    extsh r4, r23
    xoris r8, r18, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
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
    L8015C930:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x8e
    bl GXInitTexObjFromEntry
    la r23, lbl_80367E80
    lha r3, lbl_80367E80(r0)
    lha r0, 0x4(r23)
    lha r5, 0x2(r23)
    lha r4, 0x6(r23)
    subf r0, r3, r0
    extsh. r16, r0
    subf r0, r5, r4
    extsh r18, r0
    subf r0, r18, r27
    extsh r17, r0
    beq L8015CA34
    extsh. r0, r18
    beq L8015CA34
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E80(r0)
    lis r7, 0x4330
    lha r0, 0x2(r23)
    extsh r4, r22
    xoris r8, r4, 0x8000
    xoris r6, r17, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r18, 0x8000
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
    L8015CA34:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x94
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r24)
    lha r4, 0x6(r24)
    lha r3, lbl_80367EB0(r0)
    lha r0, 0x4(r24)
    subf r4, r5, r4
    extsh r22, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r22, r27
    subf r0, r0, r26
    extsh. r16, r4
    extsh r18, r3
    extsh r17, r0
    beq L8015CB3C
    extsh. r0, r22
    beq L8015CB3C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367EB0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r24)
    xoris r8, r17, 0x8000
    xoris r6, r18, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r22, 0x8000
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
    L8015CB3C:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x92
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E88(r0)
    la r16, lbl_80367EA0
    lha r0, 0x4(r28)
    subf r24, r20, r19
    lha r4, 0x2(r16)
    extsh. r19, r24
    subf r0, r3, r0
    lha r3, 0x6(r16)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r30, r0
    extsh r18, r3
    extsh r17, r0
    beq L8015CCA8
    extsh. r0, r18
    beq L8015CCA8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r29, 0x1
    lis r5, 0x4330
    extsh r0, r0
    xoris r6, r17, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r18, 0x8000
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
    la r3, lbl_80367EA0
    lis r5, 0x4330
    lha r7, 0x2(r16)
    lha r8, lbl_80367EA0(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r16)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015CCA8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x93
    bl GXInitTexObjFromEntry
    la r18, lbl_80367EA8
    lha r3, lbl_80367E80(r0)
    lha r0, 0x4(r23)
    extsh. r17, r24
    lha r5, 0x2(r18)
    lha r4, 0x6(r18)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r16, r3
    add r0, r30, r0
    subf r3, r16, r27
    extsh r22, r3
    extsh r19, r0
    beq L8015CE10
    extsh. r0, r16
    beq L8015CE10
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r19, 0x8000
    xoris r4, r22, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r16, 0x8000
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
    la r3, lbl_80367EA8
    lis r5, 0x4330
    lha r7, 0x2(r18)
    lha r8, lbl_80367EA8(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r18)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015CE10:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x90
    bl GXInitTexObjFromEntry
    la r19, lbl_80367E90
    subf r15, r21, r15
    lha r5, lbl_80367E90(r0)
    extsh r17, r15
    lha r4, 0x4(r19)
    lha r3, 0x2(r28)
    lha r0, 0x6(r28)
    subf r4, r5, r4
    extsh. r18, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r29, r0
    extsh r16, r0
    beq L8015CF7C
    extsh. r0, r17
    beq L8015CF7C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    addi r0, r30, 0x2
    lis r5, 0x4330
    extsh r0, r0
    xoris r4, r16, 0x8000
    xoris r6, r0, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r17, 0x8000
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
    la r6, lbl_80367E90
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367E90(r0)
    lha r3, 0x4(r19)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015CF7C:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x91
    bl GXInitTexObjFromEntry
    la r19, lbl_80367E98
    lha r3, lbl_80367E98(r0)
    lha r0, 0x4(r19)
    extsh r17, r15
    lha r4, 0x2(r25)
    subf r5, r3, r0
    lha r3, 0x6(r25)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r18, r5
    extsh r3, r3
    subf r0, r0, r26
    add r3, r29, r3
    extsh r16, r3
    extsh r22, r0
    beq L8015D0E8
    extsh. r0, r17
    beq L8015D0E8
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r22, 0x8000
    xoris r4, r16, 0x8000
    xoris r3, r18, 0x8000
    xoris r0, r17, 0x8000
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
    la r6, lbl_80367E98
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367E98(r0)
    lha r3, 0x4(r19)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015D0E8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x96
    bl GXInitTexObjFromEntry
    extsh. r16, r24
    extsh r15, r15
    beq L8015D220
    extsh. r0, r15
    beq L8015D220
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r31, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r20, 0x8000
    xoris r4, r21, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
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
    la r6, lbl_80367EC0
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367EC0(r0)
    lha r3, 0x4(r6)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015D220:
    lfs f1, 0x8(r1)
    mr r3, r14
    bl fn_80009E64
    lmw r14, 0x58(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8015D240(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r14, 0x58(r1)
    la r18, lbl_80367E68
    mr r15, r3
    mr r16, r4
    extsh r21, r15
    la r20, lbl_80367E40
    add r10, r21, r5
    extsh r22, r16
    add r9, r22, r6
    mr r17, r8
    extsh r23, r9
    extsh r24, r10
    lha r7, 0x2(r18)
    lha r4, 0x6(r18)
    lha r3, lbl_80367E68(r0)
    lha r0, 0x4(r18)
    subf r7, r7, r4
    lha r5, 0x2(r20)
    subf r6, r3, r0
    lha r4, 0x6(r20)
    lha r3, lbl_80367E40(r0)
    lha r0, 0x4(r20)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r7
    subf r0, r3, r0
    extsh r3, r4
    add r4, r22, r3
    subf r5, r5, r24
    extsh r0, r0
    subf r6, r6, r23
    add r3, r21, r0
    extsh r14, r5
    extsh r0, r6
    extsh r28, r4
    extsh r29, r3
    sth r0, 0x54(r1)
    addi r3, r1, 0x8
    bl fn_80009E44
    stw r3, 0x50(r1)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x78
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E40(r0)
    lha r0, 0x4(r20)
    lha r4, 0x2(r20)
    subf r0, r3, r0
    lha r3, 0x6(r20)
    extsh. r25, r0
    subf r0, r4, r3
    extsh r19, r0
    beq L8015D3F8
    extsh. r0, r19
    beq L8015D3F8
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
    stw r8, 0x14(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367E40(r0)
    stw r7, 0x10(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r20)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r25, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x10(r1)
    stw r6, 0x1c(r1)
    xoris r0, r19, 0x8000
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
    L8015D3F8:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7e
    bl GXInitTexObjFromEntry
    la r30, lbl_80367E70
    lha r4, lbl_80367E70(r0)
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
    beq L8015D500
    extsh. r0, r25
    beq L8015D500
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E70(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r16
    xoris r8, r19, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r25, 0x8000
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
    L8015D500:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x77
    bl GXInitTexObjFromEntry
    la r19, lbl_80367E38
    lha r3, lbl_80367E38(r0)
    lha r0, 0x4(r19)
    lha r5, 0x2(r19)
    lha r4, 0x6(r19)
    subf r0, r3, r0
    extsh. r27, r0
    subf r0, r5, r4
    extsh r25, r0
    subf r0, r25, r23
    extsh r26, r0
    beq L8015D604
    extsh. r0, r25
    beq L8015D604
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E38(r0)
    lis r7, 0x4330
    lha r0, 0x2(r19)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r25, 0x8000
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
    L8015D604:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7d
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r18)
    lha r4, 0x6(r18)
    lha r3, lbl_80367E68(r0)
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
    beq L8015D70C
    extsh. r0, r31
    beq L8015D70C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367E68(r0)
    lis r7, 0x4330
    lha r0, 0x2(r18)
    xoris r8, r27, 0x8000
    xoris r6, r26, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r31, 0x8000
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
    L8015D70C:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7b
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367E40(r0)
    la r18, lbl_80367E58
    lha r0, 0x4(r20)
    subf r14, r29, r14
    lha r4, 0x2(r18)
    extsh. r27, r14
    subf r0, r3, r0
    lha r3, 0x6(r18)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r21, r0
    extsh r26, r3
    extsh r25, r0
    beq L8015D874
    extsh. r0, r26
    beq L8015D874
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r16
    lis r5, 0x4330
    xoris r6, r25, 0x8000
    xoris r3, r27, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r26, 0x8000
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
    la r3, lbl_80367E58
    lis r5, 0x4330
    lha r7, 0x2(r18)
    lha r8, lbl_80367E58(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r18)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015D874:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7c
    bl GXInitTexObjFromEntry
    la r26, lbl_80367E60
    lha r3, lbl_80367E38(r0)
    lha r0, 0x4(r19)
    extsh. r25, r14
    lha r5, 0x2(r26)
    lha r4, 0x6(r26)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r19, r3
    add r0, r21, r0
    subf r3, r19, r23
    extsh r18, r3
    extsh r16, r0
    beq L8015D9DC
    extsh. r0, r19
    beq L8015D9DC
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r16, 0x8000
    xoris r4, r18, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r19, 0x8000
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
    la r3, lbl_80367E60
    lis r5, 0x4330
    lha r7, 0x2(r26)
    lha r8, lbl_80367E60(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r26)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015D9DC:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x79
    bl GXInitTexObjFromEntry
    lha r0, 0x54(r1)
    la r21, lbl_80367E48
    lha r5, lbl_80367E48(r0)
    subf r23, r28, r0
    lha r4, 0x4(r21)
    lha r3, 0x2(r20)
    extsh r18, r23
    lha r0, 0x6(r20)
    subf r4, r5, r4
    extsh. r19, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r22, r0
    extsh r16, r0
    beq L8015DB48
    extsh. r0, r18
    beq L8015DB48
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    extsh r0, r15
    lis r5, 0x4330
    xoris r6, r0, 0x8000
    xoris r4, r16, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r18, 0x8000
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
    la r6, lbl_80367E48
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367E48(r0)
    lha r3, 0x4(r21)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015DB48:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7a
    bl GXInitTexObjFromEntry
    la r18, lbl_80367E50
    lha r3, lbl_80367E50(r0)
    lha r0, 0x4(r18)
    extsh r15, r23
    lha r4, 0x2(r30)
    subf r5, r3, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r16, r5
    extsh r3, r3
    subf r0, r0, r24
    add r3, r22, r3
    extsh r20, r3
    extsh r19, r0
    beq L8015DCB4
    extsh. r0, r15
    beq L8015DCB4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r19, 0x8000
    xoris r4, r20, 0x8000
    xoris r3, r16, 0x8000
    xoris r0, r15, 0x8000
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
    la r6, lbl_80367E50
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367E50(r0)
    lha r3, 0x4(r18)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015DCB4:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x7f
    bl GXInitTexObjFromEntry
    extsh. r15, r14
    extsh r14, r23
    beq L8015DDEC
    extsh. r0, r14
    beq L8015DDEC
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r17, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x9
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r29, 0x8000
    xoris r4, r28, 0x8000
    xoris r3, r15, 0x8000
    xoris r0, r14, 0x8000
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
    la r6, lbl_80367E78
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80367E78(r0)
    lha r3, 0x4(r6)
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
    lfs f1, lbl_8036A880(r0)
    fmr f2, f1
    bl fn_80007358
    bl Prim2DIncrementPrimCount
    L8015DDEC:
    lfs f1, 0x8(r1)
    lwz r3, 0x50(r1)
    bl fn_80009E64
    lmw r14, 0x58(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8015DE0C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r20, lbl_80367D68
    mr r16, r4
    mr r15, r3
    extsh r23, r15
    la r22, lbl_80367D40
    add r12, r23, r5
    extsh r24, r16
    add r11, r24, r6
    mr r17, r7
    extsh r25, r11
    extsh r26, r12
    mr r18, r8
    lha r4, lbl_80367D68(r0)
    lha r0, 0x4(r20)
    lha r9, 0x2(r20)
    lha r3, 0x6(r20)
    subf r0, r4, r0
    lha r4, lbl_80367D40(r0)
    subf r10, r9, r3
    extsh r9, r0
    lha r0, 0x4(r22)
    lis r3, lbl_80330CE8@ha
    lha r6, 0x2(r22)
    addi r29, r3, lbl_80330CE8@l
    subf r0, r4, r0
    lha r5, 0x6(r22)
    extsh r4, r10
    addi r3, r1, 0x28
    subf r5, r6, r5
    extsh r0, r0
    subf r7, r4, r25
    subf r6, r9, r26
    extsh r5, r5
    add r4, r23, r0
    extsh r0, r7
    sth r0, 0x60(r1)
    extsh r0, r6
    add r5, r24, r5
    sth r0, 0x62(r1)
    extsh r0, r5
    sth r0, 0x64(r1)
    extsh r0, r4
    sth r0, 0x66(r1)
    bl fn_80009E44
    mr r0, r3
    lwz r3, lbl_803680C8(r0)
    mr r19, r0
    addi r4, r29, 0x30
    li r5, 0x3e
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367D40(r0)
    lha r0, 0x4(r22)
    lha r4, 0x2(r22)
    subf r0, r3, r0
    lha r3, 0x6(r22)
    extsh. r21, r0
    subf r0, r4, r3
    extsh r14, r0
    beq L8015DFC8
    extsh. r0, r14
    beq L8015DFC8
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r23
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r24
    stw r8, 0x34(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367D40(r0)
    stw r7, 0x30(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r22)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r21, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x30(r1)
    stw r6, 0x3c(r1)
    xoris r0, r14, 0x8000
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
    L8015DFC8:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x44
    bl GXInitTexObjFromEntry
    la r30, lbl_80367D70
    lha r4, lbl_80367D70(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r26
    subf r0, r3, r0
    extsh. r27, r5
    extsh r14, r4
    extsh r21, r0
    beq L8015E0C8
    extsh. r0, r21
    beq L8015E0C8
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D70(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r21, 0x8000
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
    L8015E0C8:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x3d
    bl GXInitTexObjFromEntry
    la r21, lbl_80367D38
    lha r3, lbl_80367D38(r0)
    lha r0, 0x4(r21)
    lha r5, 0x2(r21)
    lha r4, 0x6(r21)
    subf r0, r3, r0
    extsh. r28, r0
    subf r0, r5, r4
    extsh r14, r0
    subf r0, r14, r25
    extsh r27, r0
    beq L8015E1C4
    extsh. r0, r14
    beq L8015E1C4
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D38(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r14, 0x8000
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
    L8015E1C4:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x43
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r20)
    lha r4, 0x6(r20)
    lha r3, lbl_80367D68(r0)
    lha r0, 0x4(r20)
    subf r4, r5, r4
    extsh r31, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r31, r25
    subf r0, r0, r26
    extsh. r27, r4
    extsh r28, r3
    extsh r14, r0
    beq L8015E2C4
    extsh. r0, r31
    beq L8015E2C4
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D68(r0)
    lis r7, 0x4330
    lha r0, 0x2(r20)
    xoris r8, r14, 0x8000
    xoris r6, r28, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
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
    L8015E2C4:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x41
    bl GXInitTexObjFromEntry
    lha r5, lbl_80367D40(r0)
    la r31, lbl_80367D58
    lha r4, 0x4(r22)
    lha r3, 0x66(r1)
    lha r0, 0x62(r1)
    lha r6, 0x2(r31)
    subf r28, r3, r0
    subf r0, r5, r4
    lha r3, 0x6(r31)
    extsh r0, r0
    add r0, r23, r0
    extsh. r27, r28
    subf r3, r6, r3
    extsh r20, r3
    extsh r14, r0
    beq L8015E3D0
    extsh. r0, r20
    beq L8015E3D0
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D58(r0)
    lis r7, 0x4330
    lha r0, 0x2(r31)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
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
    bl Prim2DIncrementPrimCount
    L8015E3D0:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x42
    bl GXInitTexObjFromEntry
    la r14, lbl_80367D60
    lha r3, lbl_80367D38(r0)
    lha r0, 0x4(r21)
    extsh. r28, r28
    lha r5, 0x2(r14)
    lha r4, 0x6(r14)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r27, r3
    add r0, r23, r0
    subf r3, r27, r25
    extsh r21, r3
    extsh r20, r0
    beq L8015E4D4
    extsh. r0, r27
    beq L8015E4D4
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367D60(r0)
    lis r7, 0x4330
    lha r0, 0x2(r14)
    xoris r8, r20, 0x8000
    xoris r6, r21, 0x8000
    xoris r5, r3, 0x8000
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
    L8015E4D4:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x3f
    bl GXInitTexObjFromEntry
    lha r3, 0x64(r1)
    la r4, lbl_80367D48
    lha r0, 0x60(r1)
    lha r5, lbl_80367D48(r0)
    subf r27, r3, r0
    lha r4, 0x4(r4)
    lha r3, 0x2(r22)
    extsh r20, r27
    lha r0, 0x6(r22)
    subf r4, r5, r4
    extsh. r21, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r24, r0
    extsh r14, r0
    beq L8015E5E4
    extsh. r0, r20
    beq L8015E5E4
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367D48
    lis r7, 0x4330
    lha r4, lbl_80367D48(r0)
    extsh r5, r15
    lha r0, 0x2(r3)
    xoris r8, r5, 0x8000
    xoris r6, r14, 0x8000
    xoris r5, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r21, 0x8000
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
    bl Prim2DIncrementPrimCount
    L8015E5E4:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x40
    bl GXInitTexObjFromEntry
    la r3, lbl_80367D50
    lha r5, lbl_80367D50(r0)
    lha r0, 0x4(r3)
    extsh r20, r27
    lha r4, 0x2(r30)
    subf r5, r5, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r21, r5
    extsh r3, r3
    subf r0, r0, r26
    add r3, r24, r3
    extsh r15, r3
    extsh r14, r0
    beq L8015E6F0
    extsh. r0, r20
    beq L8015E6F0
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367D50
    lis r7, 0x4330
    lha r4, lbl_80367D50(r0)
    xoris r8, r14, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r15, 0x8000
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
    bl Prim2DIncrementPrimCount
    L8015E6F0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    addi r4, r29, 0x20
    addi r5, r29, 0x10
    subi r3, r26, 0x1
    addi r0, r23, 0x1
    stb r17, 0x3(r4)
    extsh r15, r3
    extsh r14, r0
    stb r17, 0x3(r5)
    stb r17, 0x7(r4)
    stb r17, 0x7(r5)
    stb r17, 0xb(r4)
    stb r17, 0xb(r5)
    stb r17, 0xf(r4)
    stb r17, 0xf(r5)
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x2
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
    subf r3, r14, r15
    subf r0, r24, r25
    extsh r4, r16
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r14, 0x8000
    xoris r4, r4, 0x8000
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
    mr r3, r19
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8015E848(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r14, 0x58(r1)
    la r19, lbl_80367CD8
    mr r15, r3
    mr r16, r4
    extsh r22, r15
    la r21, lbl_80367CB0
    add r11, r22, r5
    extsh r23, r16
    add r10, r23, r6
    mr r17, r7
    extsh r24, r10
    extsh r25, r11
    mr r18, r8
    lha r9, 0x2(r19)
    lha r4, 0x6(r19)
    lha r3, lbl_80367CD8(r0)
    lha r0, 0x4(r19)
    subf r9, r9, r4
    lha r5, 0x2(r21)
    subf r6, r3, r0
    lha r4, 0x6(r21)
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r21)
    subf r4, r5, r4
    extsh r5, r6
    extsh r6, r9
    subf r0, r3, r0
    extsh r3, r4
    subf r5, r5, r25
    subf r6, r6, r24
    extsh r0, r0
    add r4, r23, r3
    add r3, r22, r0
    extsh r29, r5
    extsh r0, r6
    sth r0, 0x4c(r1)
    extsh r0, r4
    extsh r14, r3
    addi r3, r1, 0x10
    sth r0, 0x4e(r1)
    bl fn_80009E44
    mr r0, r3
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    stw r0, 0x48(r1)
    li r5, 0x36
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r21)
    lha r4, 0x2(r21)
    subf r0, r3, r0
    lha r3, 0x6(r21)
    extsh. r26, r0
    subf r0, r4, r3
    extsh r20, r0
    beq L8015E9FC
    extsh. r0, r20
    beq L8015E9FC
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r22
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r23
    stw r8, 0x1c(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367CB0(r0)
    stw r7, 0x18(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r21)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r26, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    xoris r0, r20, 0x8000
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
    L8015E9FC:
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
    subf r4, r4, r25
    subf r0, r3, r0
    extsh. r27, r5
    extsh r20, r4
    extsh r26, r0
    beq L8015EB04
    extsh. r0, r26
    beq L8015EB04
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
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
    xoris r8, r20, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r26, 0x8000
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
    L8015EB04:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x35
    bl GXInitTexObjFromEntry
    la r20, lbl_80367CA8
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r20)
    lha r5, 0x2(r20)
    lha r4, 0x6(r20)
    subf r0, r3, r0
    extsh. r28, r0
    subf r0, r5, r4
    extsh r26, r0
    subf r0, r26, r24
    extsh r27, r0
    beq L8015EC08
    extsh. r0, r26
    beq L8015EC08
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CA8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r20)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r26, 0x8000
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
    L8015EC08:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3b
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r19)
    lha r4, 0x6(r19)
    lha r3, lbl_80367CD8(r0)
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
    beq L8015ED10
    extsh. r0, r31
    beq L8015ED10
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r19)
    xoris r8, r28, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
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
    L8015ED10:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x39
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    la r27, lbl_80367CC8
    lha r0, 0x4(r21)
    subf r28, r14, r29
    lha r4, 0x2(r27)
    extsh. r26, r28
    subf r0, r3, r0
    lha r3, 0x6(r27)
    extsh r0, r0
    subf r3, r4, r3
    add r0, r22, r0
    extsh r19, r3
    extsh r14, r0
    beq L8015EE1C
    extsh. r0, r19
    beq L8015EE1C
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CC8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r19, 0x8000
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
    L8015EE1C:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x3a
    bl GXInitTexObjFromEntry
    la r27, lbl_80367CD0
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r20)
    extsh. r26, r28
    lha r5, 0x2(r27)
    lha r4, 0x6(r27)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r20, r3
    add r0, r22, r0
    subf r3, r20, r24
    extsh r19, r3
    extsh r14, r0
    beq L8015EF28
    extsh. r0, r20
    beq L8015EF28
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r27)
    xoris r8, r14, 0x8000
    xoris r6, r19, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r26, 0x8000
    xoris r0, r20, 0x8000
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
    L8015EF28:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x37
    bl GXInitTexObjFromEntry
    lha r3, 0x4e(r1)
    la r4, lbl_80367CB8
    lha r0, 0x4c(r1)
    lha r5, lbl_80367CB8(r0)
    subf r26, r3, r0
    lha r4, 0x4(r4)
    lha r3, 0x2(r21)
    extsh r19, r26
    lha r0, 0x6(r21)
    subf r4, r5, r4
    extsh. r20, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r23, r0
    extsh r14, r0
    beq L8015F040
    extsh. r0, r19
    beq L8015F040
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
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
    xoris r3, r20, 0x8000
    xoris r0, r19, 0x8000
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
    L8015F040:
    lis r4, MonsterTexObj@ha
    lwz r3, lbl_803680C8(r0)
    addi r4, r4, MonsterTexObj@l
    li r5, 0x38
    bl GXInitTexObjFromEntry
    la r3, lbl_80367CC0
    lha r5, lbl_80367CC0(r0)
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
    beq L8015F154
    extsh. r0, r20
    beq L8015F154
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r18, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367CC0
    lis r7, 0x4330
    lha r4, lbl_80367CC0(r0)
    xoris r8, r14, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r19, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r21, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r20, 0x8000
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
    L8015F154:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r5, 0x0(r17)
    lbz r4, 0x1(r17)
    lbz r3, 0x2(r17)
    lbz r0, 0x3(r17)
    stb r5, 0xc(r1)
    stb r4, 0xd(r1)
    stb r3, 0xe(r1)
    stb r0, 0xf(r1)
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r22, r25
    subf r0, r23, r24
    extsh r6, r15
    extsh r4, r16
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r6, 0x8000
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
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    lfs f1, 0x10(r1)
    lwz r3, 0x48(r1)
    bl fn_80009E64
    lmw r14, 0x58(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8015F24C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r14, 0x68(r1)
    la r20, lbl_80367CD8
    mr r16, r4
    mr r15, r3
    extsh r23, r15
    la r22, lbl_80367CB0
    add r12, r23, r5
    extsh r24, r16
    add r11, r24, r6
    mr r17, r7
    extsh r25, r11
    extsh r26, r12
    mr r18, r8
    lha r4, lbl_80367CD8(r0)
    lha r0, 0x4(r20)
    lha r9, 0x2(r20)
    lha r3, 0x6(r20)
    subf r0, r4, r0
    lha r4, lbl_80367CB0(r0)
    subf r10, r9, r3
    extsh r9, r0
    lha r0, 0x4(r22)
    lis r3, lbl_80330CE8@ha
    lha r6, 0x2(r22)
    addi r29, r3, lbl_80330CE8@l
    subf r0, r4, r0
    lha r5, 0x6(r22)
    extsh r4, r10
    addi r3, r1, 0x28
    subf r5, r6, r5
    extsh r0, r0
    subf r7, r4, r25
    subf r6, r9, r26
    extsh r5, r5
    add r4, r23, r0
    extsh r0, r7
    sth r0, 0x60(r1)
    extsh r0, r6
    add r5, r24, r5
    sth r0, 0x62(r1)
    extsh r0, r5
    sth r0, 0x64(r1)
    extsh r0, r4
    sth r0, 0x66(r1)
    bl fn_80009E44
    mr r0, r3
    lwz r3, lbl_803680C8(r0)
    mr r19, r0
    addi r4, r29, 0x30
    li r5, 0x36
    bl GXInitTexObjFromEntry
    lha r3, lbl_80367CB0(r0)
    lha r0, 0x4(r22)
    lha r4, 0x2(r22)
    subf r0, r3, r0
    lha r3, 0x6(r22)
    extsh. r21, r0
    subf r0, r4, r3
    extsh r14, r0
    beq L8015F408
    extsh. r0, r14
    beq L8015F408
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mr r4, r23
    lis r7, 0x4330
    xoris r8, r4, 0x8000
    mr r6, r24
    stw r8, 0x34(r1)
    xoris r6, r6, 0x8000
    lha r3, lbl_80367CB0(r0)
    stw r7, 0x30(r1)
    xoris r5, r3, 0x8000
    lha r0, 0x2(r22)
    lfd f6, lbl_8036A860+8(r0)
    xoris r3, r21, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x30(r1)
    stw r6, 0x3c(r1)
    xoris r0, r14, 0x8000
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
    L8015F408:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x3c
    bl GXInitTexObjFromEntry
    la r30, lbl_80367CE0
    lha r4, lbl_80367CE0(r0)
    lha r0, 0x4(r30)
    lha r3, 0x2(r30)
    subf r5, r4, r0
    lha r0, 0x6(r30)
    extsh r4, r5
    subf r4, r4, r26
    subf r0, r3, r0
    extsh. r27, r5
    extsh r14, r4
    extsh r21, r0
    beq L8015F508
    extsh. r0, r21
    beq L8015F508
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CE0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r30)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r21, 0x8000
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
    L8015F508:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x35
    bl GXInitTexObjFromEntry
    la r21, lbl_80367CA8
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r21)
    lha r5, 0x2(r21)
    lha r4, 0x6(r21)
    subf r0, r3, r0
    extsh. r28, r0
    subf r0, r5, r4
    extsh r14, r0
    subf r0, r14, r25
    extsh r27, r0
    beq L8015F604
    extsh. r0, r14
    beq L8015F604
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CA8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r21)
    extsh r4, r15
    xoris r8, r4, 0x8000
    xoris r6, r27, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r28, 0x8000
    xoris r0, r14, 0x8000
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
    L8015F604:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x3b
    bl GXInitTexObjFromEntry
    lha r5, 0x2(r20)
    lha r4, 0x6(r20)
    lha r3, lbl_80367CD8(r0)
    lha r0, 0x4(r20)
    subf r4, r5, r4
    extsh r31, r4
    subf r4, r3, r0
    extsh r0, r4
    subf r3, r31, r25
    subf r0, r0, r26
    extsh. r27, r4
    extsh r28, r3
    extsh r14, r0
    beq L8015F704
    extsh. r0, r31
    beq L8015F704
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r20)
    xoris r8, r14, 0x8000
    xoris r6, r28, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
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
    L8015F704:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x39
    bl GXInitTexObjFromEntry
    lha r5, lbl_80367CB0(r0)
    la r31, lbl_80367CC8
    lha r4, 0x4(r22)
    lha r3, 0x66(r1)
    lha r0, 0x62(r1)
    lha r6, 0x2(r31)
    subf r28, r3, r0
    subf r0, r5, r4
    lha r3, 0x6(r31)
    extsh r0, r0
    add r0, r23, r0
    extsh. r27, r28
    subf r3, r6, r3
    extsh r20, r3
    extsh r14, r0
    beq L8015F810
    extsh. r0, r20
    beq L8015F810
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CC8(r0)
    lis r7, 0x4330
    lha r0, 0x2(r31)
    extsh r4, r16
    xoris r8, r14, 0x8000
    xoris r5, r3, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r27, 0x8000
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
    bl Prim2DIncrementPrimCount
    L8015F810:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x3a
    bl GXInitTexObjFromEntry
    la r14, lbl_80367CD0
    lha r3, lbl_80367CA8(r0)
    lha r0, 0x4(r21)
    extsh. r28, r28
    lha r5, 0x2(r14)
    lha r4, 0x6(r14)
    subf r0, r3, r0
    extsh r0, r0
    subf r3, r5, r4
    extsh r27, r3
    add r0, r23, r0
    subf r3, r27, r25
    extsh r21, r3
    extsh r20, r0
    beq L8015F914
    extsh. r0, r27
    beq L8015F914
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367CD0(r0)
    lis r7, 0x4330
    lha r0, 0x2(r14)
    xoris r8, r20, 0x8000
    xoris r6, r21, 0x8000
    xoris r5, r3, 0x8000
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
    L8015F914:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x37
    bl GXInitTexObjFromEntry
    lha r3, 0x64(r1)
    la r4, lbl_80367CB8
    lha r0, 0x60(r1)
    lha r5, lbl_80367CB8(r0)
    subf r27, r3, r0
    lha r4, 0x4(r4)
    lha r3, 0x2(r22)
    extsh r20, r27
    lha r0, 0x6(r22)
    subf r4, r5, r4
    extsh. r21, r4
    subf r0, r3, r0
    extsh r0, r0
    add r0, r24, r0
    extsh r14, r0
    beq L8015FA24
    extsh. r0, r20
    beq L8015FA24
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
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
    xoris r3, r21, 0x8000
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
    bl Prim2DIncrementPrimCount
    L8015FA24:
    lwz r3, lbl_803680C8(r0)
    addi r4, r29, 0x30
    li r5, 0x38
    bl GXInitTexObjFromEntry
    la r3, lbl_80367CC0
    lha r5, lbl_80367CC0(r0)
    lha r0, 0x4(r3)
    extsh r21, r27
    lha r4, 0x2(r30)
    subf r5, r5, r0
    lha r3, 0x6(r30)
    extsh r0, r5
    subf r3, r4, r3
    extsh. r22, r5
    extsh r3, r3
    subf r0, r0, r26
    add r3, r24, r3
    extsh r20, r3
    extsh r14, r0
    beq L8015FB30
    extsh. r0, r21
    beq L8015FB30
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x1
    addi r3, r29, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    la r3, lbl_80367CC0
    lis r7, 0x4330
    lha r4, lbl_80367CC0(r0)
    xoris r8, r14, 0x8000
    lha r0, 0x2(r3)
    xoris r6, r20, 0x8000
    xoris r5, r4, 0x8000
    xoris r3, r22, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r21, 0x8000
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
    L8015FB30:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    addi r3, r29, 0x20
    addi r4, r29, 0x10
    stb r17, 0x3(r3)
    stb r17, 0x3(r4)
    stb r17, 0x7(r3)
    stb r17, 0x7(r4)
    stb r17, 0xb(r3)
    stb r17, 0xb(r4)
    stb r17, 0xf(r3)
    stb r17, 0xf(r4)
    bl Prim2DBeginStateSetup
    ori r0, r18, 0x2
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
    subf r3, r23, r26
    subf r0, r24, r25
    extsh r6, r15
    extsh r4, r16
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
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
    mr r3, r19
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8015FC7C(...) {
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
    beq L8015FE28
    extsh. r0, r16
    beq L8015FE28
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
    L8015FE28:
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
    beq L8015FF30
    extsh. r0, r17
    beq L8015FF30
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
    L8015FF30:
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
    beq L80160034
    extsh. r0, r22
    beq L80160034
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
    L80160034:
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
    beq L8016013C
    extsh. r0, r22
    beq L8016013C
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
    L8016013C:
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
    beq L80160248
    extsh. r0, r16
    beq L80160248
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
    L80160248:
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
    beq L80160340
    extsh. r0, r17
    beq L80160340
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
    L80160340:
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
    beq L80160454
    extsh. r0, r15
    beq L80160454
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
    L80160454:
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
    beq L8016056C
    extsh. r0, r15
    beq L8016056C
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
    L8016056C:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, MonsterTexObj@ha
    addi r0, r28, 0x1
    addi r4, r3, MonsterTexObj@l
    lwz r3, lbl_803680C8(r0)
    extsh r14, r0
    li r5, 0xa7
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
    beq L801606EC
    extsh. r0, r15
    beq L801606EC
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
    la r6, lbl_80368080
    lis r5, 0x4330
    lha r7, 0x2(r6)
    lha r8, lbl_80368080(r0)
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
    L801606EC:
    lfs f1, 0x14(r1)
    lwz r3, 0x58(r1)
    bl fn_80009E64
    lmw r14, 0x68(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8016070C(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stmw r17, 0xd4(r1)
    lis r9, lbl_80330CE8@ha
    mr r23, r3
    addi r24, r9, lbl_80330CE8@l
    lwz r3, lbl_803680C8(r0)
    mr r19, r4
    mr r18, r5
    mr r17, r6
    mr r26, r7
    mr r27, r8
    addi r4, r24, 0x30
    li r5, 0x0
    bl GXInitTexObjFromEntry
    addi r3, r1, 0x38
    bl fn_80009E44
    la r21, lbl_80367BC0
    add r7, r23, r18
    lha r5, 0x2(r21)
    extsh. r0, r18
    lha r4, 0x6(r21)
    add r6, r19, r17
    sth r23, 0x44(r1)
    mr r28, r3
    subf r0, r5, r4
    sth r19, 0x46(r1)
    extsh r22, r0
    sth r7, 0x48(r1)
    sth r6, 0x4a(r1)
    beq L801608B0
    extsh. r0, r22
    beq L801608B0
    bl Prim2DBeginStateSetup
    ori r0, r27, 0x1
    addi r3, r24, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r4, r23
    extsh r3, r19
    lis r5, 0x4330
    extsh r0, r18
    xoris r6, r4, 0x8000
    xoris r4, r3, 0x8000
    xoris r3, r0, 0x8000
    xoris r0, r22, 0x8000
    stw r6, 0x54(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r4, 0x5c(r1)
    fsubs f1, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r3, 0x64(r1)
    fsubs f2, f0, f4
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f3, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    la r3, lbl_80367BC0
    lis r5, 0x4330
    lha r7, 0x2(r21)
    lha r8, lbl_80367BC0(r0)
    lha r3, 0x4(r3)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r21)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x74(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x70(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x70(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x7c(r1)
    fsubs f1, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r3, 0x84(r1)
    fsubs f2, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f3, f0, f4
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    bl Prim2DIncrementPrimCount
    L801608B0:
    la r20, lbl_80367C10
    lha r29, 0x4a(r1)
    lha r4, 0x2(r20)
    mr r3, r23
    lha r0, 0x6(r20)
    mr r5, r18
    mr r6, r27
    subf r0, r4, r0
    extsh r0, r0
    subf r0, r0, r29
    extsh r4, r0
    bl fn_80161778
    lha r3, 0x2(r21)
    lha r0, 0x6(r21)
    lha r31, 0x46(r1)
    subf r0, r3, r0
    lha r4, 0x2(r20)
    lha r3, 0x6(r20)
    extsh r5, r0
    subf r0, r31, r29
    lha r18, 0x44(r1)
    subf r3, r4, r3
    add r4, r31, r5
    extsh r3, r3
    extsh r25, r0
    add r0, r5, r3
    extsh r23, r4
    subf r3, r0, r25
    addi r30, r18, 0x1
    addi r0, r3, 0x4
    extsh r0, r0
    add r0, r23, r0
    extsh r22, r0
    bl Prim2DBeginStateSetup
    ori r19, r27, 0x2
    li r3, 0x0
    clrlwi r4, r19, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lis r4, 0x4330
    xoris r3, r23, 0x8000
    xoris r0, r22, 0x8000
    stw r3, 0x84(r1)
    xoris r3, r18, 0x8000
    lfd f3, lbl_8036A860+8(r0)
    stw r4, 0x80(r1)
    lfs f5, lbl_8036A870(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f3
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fadds f30, f5, f1
    stw r3, 0x8c(r1)
    fsubs f0, f0, f3
    stw r4, 0x88(r1)
    fmr f2, f30
    lfd f1, 0x88(r1)
    fadds f31, f5, f0
    stw r3, 0x7c(r1)
    fsubs f1, f1, f3
    stw r4, 0x78(r1)
    fmr f4, f31
    lfd f0, 0x78(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, lbl_803680C0(r0)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    clrlwi r4, r19, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    extsh r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x68(r1)
    lfd f3, lbl_8036A860+8(r0)
    fmr f2, f30
    stw r3, 0x6c(r1)
    fmr f4, f31
    lfs f5, lbl_8036A870(r0)
    lfd f0, 0x68(r1)
    stw r3, 0x64(r1)
    fsubs f1, f0, f3
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    la r18, lbl_803680C0
    addi r3, r1, 0x10
    lwz r0, 0x4(r18)
    stw r0, 0x10(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    la r4, lbl_80367C20
    lha r30, 0x48(r1)
    lha r6, 0x2(r21)
    lha r5, 0x6(r21)
    subi r0, r30, 0x2
    lha r3, 0x2(r4)
    extsh r22, r0
    lha r0, 0x6(r4)
    subf r4, r6, r5
    extsh r5, r4
    addi r23, r22, 0x1
    subf r0, r3, r0
    extsh r0, r0
    subi r4, r5, 0x4
    add r0, r5, r0
    subf r3, r0, r25
    add r4, r31, r4
    addi r0, r3, 0x4
    extsh r25, r4
    extsh r0, r0
    add r0, r25, r0
    extsh r17, r0
    bl Prim2DBeginStateSetup
    clrlwi r4, r19, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lis r4, 0x4330
    xoris r3, r25, 0x8000
    xoris r0, r17, 0x8000
    stw r3, 0x54(r1)
    xoris r3, r22, 0x8000
    lfd f3, lbl_8036A860+8(r0)
    stw r4, 0x50(r1)
    lfs f5, lbl_8036A870(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x9c(r1)
    fsubs f1, f0, f3
    stw r4, 0x98(r1)
    lfd f0, 0x98(r1)
    fadds f31, f5, f1
    stw r3, 0x5c(r1)
    fsubs f0, f0, f3
    stw r4, 0x58(r1)
    fmr f2, f31
    lfd f1, 0x58(r1)
    fadds f30, f5, f0
    stw r3, 0x94(r1)
    fsubs f1, f1, f3
    stw r4, 0x90(r1)
    fmr f4, f30
    lfd f0, 0x90(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, lbl_803680C0(r0)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    clrlwi r4, r19, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    extsh r3, r23
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0xa0(r1)
    lfd f3, lbl_8036A860+8(r0)
    fmr f2, f31
    stw r3, 0xa4(r1)
    fmr f4, f30
    lfs f5, lbl_8036A870(r0)
    lfd f0, 0xa0(r1)
    stw r3, 0xac(r1)
    fsubs f1, f0, f3
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, 0x4(r18)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A888(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r0, 0x44(r1)
    addi r3, r24, 0x20
    addi r4, r24, 0x10
    lwz r6, 0x48(r1)
    stw r0, 0x3c(r1)
    lha r5, 0x2(r21)
    lha r0, 0x6(r21)
    stw r6, 0x40(r1)
    subf r6, r5, r0
    lha r5, 0x2(r20)
    lha r0, 0x6(r20)
    extsh r6, r6
    srawi r6, r6, 1
    lha r7, 0x3e(r1)
    subf r5, r5, r0
    lha r0, 0x42(r1)
    extsh r5, r5
    add r6, r7, r6
    srawi r5, r5, 1
    stb r26, 0x3(r3)
    subf r0, r5, r0
    sth r6, 0x3e(r1)
    sth r0, 0x42(r1)
    stb r26, 0x3(r4)
    stb r26, 0x7(r3)
    stb r26, 0x7(r4)
    stb r26, 0xb(r3)
    stb r26, 0xb(r4)
    stb r26, 0xf(r3)
    stb r26, 0xf(r4)
    bl Prim2DBeginStateSetup
    clrlwi r4, r19, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    addi r6, r24, 0x20
    lwz r7, 0x20(r24)
    lwz r5, 0x4(r6)
    li r3, 0x3
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r7, 0x18(r1)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    bl Prim2DAddPrimitive
    lha r7, 0x3e(r1)
    lis r5, 0x4330
    lha r8, 0x3c(r1)
    lha r3, 0x40(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x42(r1)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0xb4(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0xb0(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0xb0(r1)
    xoris r0, r0, 0x8000
    stw r4, 0xbc(r1)
    fsubs f1, f0, f4
    stw r5, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stw r3, 0xc4(r1)
    fsubs f2, f0, f4
    stw r5, 0xc0(r1)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f3, f0, f4
    stw r5, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r9, 0x24(r1)
    addi r3, r1, 0x28
    lwz r8, 0x20(r1)
    addi r4, r1, 0x2c
    lwz r7, 0x1c(r1)
    addi r5, r1, 0x30
    lwz r0, 0x18(r1)
    addi r6, r1, 0x34
    stw r9, 0x34(r1)
    stw r8, 0x30(r1)
    stw r7, 0x2c(r1)
    stw r0, 0x28(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803680C8(r0)
    addi r4, r24, 0x30
    li r5, 0x1
    bl GXInitTexObjFromEntry
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A88C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r5, 0x2(r21)
    la r18, lbl_80367C28
    lha r4, 0x6(r21)
    lha r3, 0x2(r20)
    lha r0, 0x6(r20)
    subf r5, r5, r4
    lha r4, 0x44(r1)
    extsh r5, r5
    subf r0, r3, r0
    lha r7, 0x2(r18)
    extsh r0, r0
    lha r6, 0x6(r18)
    add r3, r31, r5
    subf r5, r4, r30
    subf r0, r0, r29
    subf r6, r7, r6
    extsh r26, r6
    sth r31, 0x3e(r1)
    lha r7, lbl_80367C28(r0)
    extsh r10, r3
    lha r6, 0x4(r18)
    extsh r8, r0
    subf r8, r10, r8
    sth r29, 0x42(r1)
    subf r11, r7, r6
    srawi r9, r26, 1
    extsh r7, r8
    extsh r5, r5
    extsh r6, r11
    extsh. r22, r11
    srawi r7, r7, 1
    sth r4, 0x3c(r1)
    subf r5, r6, r5
    add r6, r10, r7
    sth r30, 0x40(r1)
    srawi r5, r5, 1
    subf r6, r9, r6
    sth r3, 0x3e(r1)
    add r3, r4, r5
    sth r0, 0x42(r1)
    extsh r19, r6
    extsh r17, r3
    beq L80160ED0
    extsh. r0, r26
    beq L80160ED0
    bl Prim2DBeginStateSetup
    ori r0, r27, 0x1
    addi r3, r24, 0x30
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C28(r0)
    lis r7, 0x4330
    lha r0, 0x2(r18)
    xoris r8, r17, 0x8000
    xoris r6, r19, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r26, 0x8000
    stw r8, 0xcc(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r7, 0xc8(r1)
    lfd f0, 0xc8(r1)
    stw r6, 0xc4(r1)
    fsubs f1, f0, f6
    stw r7, 0xc0(r1)
    lfd f0, 0xc0(r1)
    stw r5, 0xbc(r1)
    fsubs f2, f0, f6
    stw r7, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stw r4, 0xb4(r1)
    fsubs f3, f0, f6
    stw r7, 0xb0(r1)
    lfd f0, 0xb0(r1)
    stw r3, 0xac(r1)
    fsubs f4, f0, f6
    stw r7, 0xa8(r1)
    lfd f0, 0xa8(r1)
    stw r0, 0xa4(r1)
    fsubs f5, f0, f6
    stw r7, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80160ED0:
    lfs f1, 0x38(r1)
    mr r3, r28
    bl fn_80009E64
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    lmw r17, 0xd4(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_80160F00(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r28, r5
    mr r26, r3
    lis r5, MonsterTexObj@ha
    clrlwi. r0, r28, 24
    mr r27, r4
    addi r0, r5, MonsterTexObj@l
    mr r29, r6
    li r5, 0x15
    mr r4, r0
    lwz r3, lbl_803680C8(r0)
    beq L80160F40
    li r5, 0x14
    L80160F40:
    bl GXInitTexObjFromEntry
    clrlwi. r0, r28, 24
    la r3, lbl_80367F28
    beq L80160F54
    la r3, lbl_80367F20
    L80160F54:
    clrlwi. r0, r28, 24
    lha r5, 0x2(r3)
    la r3, lbl_80367F28
    beq L80160F68
    la r3, lbl_80367F20
    L80160F68:
    lha r4, 0x6(r3)
    clrlwi. r0, r28, 24
    la r3, lbl_80367F28
    subf r0, r5, r4
    extsh r31, r0
    beq L80160F84
    la r3, lbl_80367F20
    L80160F84:
    clrlwi. r0, r28, 24
    lha r4, 0x0(r3)
    la r3, lbl_80367F28
    beq L80160F98
    la r3, lbl_80367F20
    L80160F98:
    lha r0, 0x4(r3)
    subf r0, r4, r0
    extsh. r30, r0
    beq L80161094
    extsh. r0, r31
    beq L80161094
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r29, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    clrlwi. r0, r28, 24
    la r7, lbl_80367F28
    beq L80160FE4
    la r7, lbl_80367F20
    L80160FE4:
    extsh r4, r26
    lis r5, 0x4330
    xoris r6, r4, 0x8000
    extsh r3, r27
    stw r6, 0xc(r1)
    xoris r4, r3, 0x8000
    lfd f2, lbl_8036A860+8(r0)
    clrlwi. r0, r28, 24
    stw r5, 0x8(r1)
    la r3, lbl_80367F28
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    beq L8016102C
    la r3, lbl_80367F20
    L8016102C:
    lha r0, 0x0(r3)
    lis r5, 0x4330
    lha r4, 0x2(r7)
    xoris r3, r30, 0x8000
    xoris r6, r0, 0x8000
    xoris r0, r31, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x1c(r1)
    lfd f6, lbl_8036A860+8(r0)
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl Prim2DSetQuadOffset
    bl Prim2DIncrementPrimCount
    L80161094:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801610A8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r8, 0x5555
    extsh r9, r6
    stw r0, 0xa4(r1)
    stmw r24, 0x80(r1)
    mr r24, r3
    addi r3, r8, 0x5556
    mr r25, r4
    mulhw r6, r3, r9
    extsh r27, r24
    extsh r3, r5
    extsh r28, r25
    add r5, r27, r3
    add r3, r28, r9
    srwi r4, r6, 31
    mr r26, r7
    extsh r31, r5
    extsh r29, r3
    lbz r0, lbl_803680D6(r0)
    extsb. r0, r0
    add r0, r6, r4
    extsh r0, r0
    add r0, r28, r0
    extsh r30, r0
    bne L80161188
    li r8, 0x0
    li r3, 0xff
    stb r8, 0x38(r1)
    lis r4, lbl_80330D58@ha
    li r0, 0x1
    stb r8, 0x39(r1)
    addi r7, r4, lbl_80330D58@l
    stb r8, 0x3a(r1)
    stb r8, 0x3b(r1)
    lwz r6, 0x38(r1)
    stb r8, 0x34(r1)
    stb r8, 0x35(r1)
    stb r8, 0x36(r1)
    stb r8, 0x37(r1)
    lwz r5, 0x34(r1)
    stb r8, 0x30(r1)
    stb r8, 0x31(r1)
    stb r8, 0x32(r1)
    stb r3, 0x33(r1)
    lwz r4, 0x30(r1)
    stb r8, 0x2c(r1)
    stb r8, 0x2d(r1)
    stb r8, 0x2e(r1)
    stb r3, 0x2f(r1)
    lwz r3, 0x2c(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r3, 0xc(r7)
    stb r0, lbl_803680D6(r0)
    L80161188:
    lbz r0, lbl_803680D7(r0)
    extsb. r0, r0
    bne L801611B8
    li r5, 0x0
    la r4, lbl_803680D8
    li r3, 0xff
    li r0, 0x1
    stb r5, lbl_803680D8(r0)
    stb r5, 0x1(r4)
    stb r5, 0x2(r4)
    stb r3, 0x3(r4)
    stb r0, lbl_803680D7(r0)
    L801611B8:
    bl Prim2DBeginStateSetup
    ori r26, r26, 0x2
    li r3, 0x0
    clrlwi r4, r26, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r4, lbl_80330D58@ha
    li r3, 0x3
    addi r7, r4, lbl_80330D58@l
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r7)
    lwz r4, 0x8(r7)
    lwz r0, 0xc(r7)
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r4, 0x14(r1)
    stw r0, 0x18(r1)
    bl Prim2DAddPrimitive
    subf r3, r27, r31
    subf r0, r28, r30
    extsh r6, r24
    extsh r4, r25
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x44(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r4, 0x4c(r1)
    fsubs f1, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r3, 0x54(r1)
    fsubs f2, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f3, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r9, 0x18(r1)
    addi r3, r1, 0x1c
    lwz r8, 0x14(r1)
    addi r4, r1, 0x20
    lwz r7, 0x10(r1)
    addi r5, r1, 0x24
    lwz r0, 0xc(r1)
    addi r6, r1, 0x28
    stw r9, 0x28(r1)
    stw r8, 0x24(r1)
    stw r7, 0x20(r1)
    stw r0, 0x1c(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    clrlwi r4, r26, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r27, r31
    subf r0, r30, r29
    extsh r4, r24
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r4, 0x8000
    xoris r4, r30, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x64(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r4, 0x6c(r1)
    fsubs f1, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r3, 0x74(r1)
    fsubs f2, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f3, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lwz r0, lbl_803680D8(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80161364(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    lis r8, 0x5555
    extsh r6, r6
    stw r0, 0x104(r1)
    stmw r23, 0xdc(r1)
    mr r23, r3
    mr r24, r4
    addi r3, r8, 0x5556
    mulhw r3, r3, r6
    extsh r26, r23
    extsh r4, r5
    extsh r27, r24
    add r4, r26, r4
    mr r25, r7
    extsh r31, r4
    lbz r0, lbl_803680D4(r0)
    extsb. r0, r0
    srwi r0, r3, 31
    add r0, r3, r0
    extsh r4, r0
    mulli r0, r4, 0x3
    slwi r3, r4, 1
    add r4, r27, r4
    add r3, r27, r3
    add r0, r27, r0
    extsh r30, r4
    extsh r29, r3
    extsh r28, r0
    bne L80161454
    li r8, 0x0
    li r3, 0xff
    stb r8, 0x68(r1)
    lis r4, lbl_80330D38@ha
    li r0, 0x1
    stb r8, 0x69(r1)
    addi r7, r4, lbl_80330D38@l
    stb r8, 0x6a(r1)
    stb r8, 0x6b(r1)
    lwz r6, 0x68(r1)
    stb r8, 0x64(r1)
    stb r8, 0x65(r1)
    stb r8, 0x66(r1)
    stb r8, 0x67(r1)
    lwz r5, 0x64(r1)
    stb r8, 0x60(r1)
    stb r8, 0x61(r1)
    stb r8, 0x62(r1)
    stb r3, 0x63(r1)
    lwz r4, 0x60(r1)
    stb r8, 0x5c(r1)
    stb r8, 0x5d(r1)
    stb r8, 0x5e(r1)
    stb r3, 0x5f(r1)
    lwz r3, 0x5c(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r3, 0xc(r7)
    stb r0, lbl_803680D4(r0)
    L80161454:
    lbz r0, lbl_803680D5(r0)
    extsb. r0, r0
    bne L801614D8
    li r8, 0x0
    li r4, 0xff
    stb r8, 0x58(r1)
    lis r3, lbl_80330D48@ha
    li r0, 0x1
    stb r8, 0x59(r1)
    addi r7, r3, lbl_80330D48@l
    stb r8, 0x5a(r1)
    stb r4, 0x5b(r1)
    lwz r6, 0x58(r1)
    stb r8, 0x54(r1)
    stb r8, 0x55(r1)
    stb r8, 0x56(r1)
    stb r4, 0x57(r1)
    lwz r5, 0x54(r1)
    stb r8, 0x50(r1)
    stb r8, 0x51(r1)
    stb r8, 0x52(r1)
    stb r8, 0x53(r1)
    lwz r4, 0x50(r1)
    stb r8, 0x4c(r1)
    stb r8, 0x4d(r1)
    stb r8, 0x4e(r1)
    stb r8, 0x4f(r1)
    lwz r3, 0x4c(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r3, 0xc(r7)
    stb r0, lbl_803680D5(r0)
    L801614D8:
    bl Prim2DBeginStateSetup
    ori r25, r25, 0x2
    li r3, 0x0
    clrlwi r4, r25, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r4, lbl_80330D38@ha
    li r3, 0x3
    addi r7, r4, lbl_80330D38@l
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r7)
    lwz r4, 0x8(r7)
    lwz r0, 0xc(r7)
    stw r6, 0x2c(r1)
    stw r5, 0x30(r1)
    stw r4, 0x34(r1)
    stw r0, 0x38(r1)
    bl Prim2DAddPrimitive
    subf r3, r26, r31
    subf r0, r27, r30
    extsh r6, r23
    extsh r4, r24
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x74(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r4, 0x7c(r1)
    fsubs f1, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r3, 0x84(r1)
    fsubs f2, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f3, f0, f4
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    lwz r9, 0x38(r1)
    addi r3, r1, 0x3c
    lwz r8, 0x34(r1)
    addi r4, r1, 0x40
    lwz r7, 0x30(r1)
    addi r5, r1, 0x44
    lwz r0, 0x2c(r1)
    addi r6, r1, 0x48
    stw r9, 0x48(r1)
    stw r8, 0x44(r1)
    stw r7, 0x40(r1)
    stw r0, 0x3c(r1)
    bl fn_800072B0
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    clrlwi r4, r25, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r26, r31
    subf r0, r30, r29
    extsh r4, r23
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r4, 0x8000
    xoris r4, r30, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x94(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r4, 0x9c(r1)
    fsubs f1, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    stw r3, 0xa4(r1)
    fsubs f2, f0, f4
    stw r5, 0xa0(r1)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f3, f0, f4
    stw r5, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lis r4, lbl_80330D48@ha
    addi r3, r1, 0x28
    lwz r0, lbl_80330D48@l(r4)
    stw r0, 0x28(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    clrlwi r4, r25, 16
    li r3, 0x0
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r4, lbl_80330D48@ha
    li r3, 0x3
    addi r7, r4, lbl_80330D48@l
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r7)
    lwz r4, 0x8(r7)
    lwz r0, 0xc(r7)
    stw r6, 0x8(r1)
    stw r5, 0xc(r1)
    stw r4, 0x10(r1)
    stw r0, 0x14(r1)
    bl Prim2DAddPrimitive
    subf r3, r26, r31
    subf r0, r29, r28
    extsh r4, r23
    lis r5, 0x4330
    extsh r3, r3
    extsh r0, r0
    xoris r6, r4, 0x8000
    xoris r4, r29, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0xb4(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0xb0(r1)
    lfd f0, 0xb0(r1)
    stw r4, 0xbc(r1)
    fsubs f1, f0, f4
    stw r5, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stw r3, 0xc4(r1)
    fsubs f2, f0, f4
    stw r5, 0xc0(r1)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f3, f0, f4
    stw r5, 0xc8(r1)
    lfd f0, 0xc8(r1)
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
    lmw r23, 0xdc(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_80161778(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r24, 0x40(r1)
    la r29, lbl_80367C10
    mr r25, r4
    mr r24, r3
    la r28, lbl_80367C20
    mr r26, r6
    lha r7, lbl_80367C10(r0)
    lha r0, 0x4(r29)
    lha r4, lbl_80367C20(r0)
    subf r7, r7, r0
    lha r0, 0x4(r28)
    extsh r6, r7
    lha r3, 0x2(r29)
    subf r4, r4, r0
    lha r0, 0x6(r29)
    extsh r4, r4
    extsh. r30, r7
    subf r0, r3, r0
    add r4, r6, r4
    subf r3, r4, r5
    extsh r31, r0
    extsh r27, r3
    beq L801618A4
    extsh. r0, r31
    beq L801618A4
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C10(r0)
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
    L801618A4:
    lha r4, lbl_80367C10(r0)
    li r0, 0xff
    lha r3, 0x4(r29)
    stb r0, 0xc(r1)
    subf r3, r4, r3
    extsh r3, r3
    stb r0, 0xd(r1)
    add r24, r24, r3
    stb r0, 0xe(r1)
    stb r0, 0xf(r1)
    bl Prim2DBeginStateSetup
    ori r0, r26, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    extsh r0, r25
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    stw r4, 0x38(r1)
    add r0, r24, r27
    lfd f3, lbl_8036A860+8(r0)
    stw r3, 0x3c(r1)
    extsh r3, r24
    xoris r3, r3, 0x8000
    extsh r0, r0
    lfd f0, 0x38(r1)
    xoris r0, r0, 0x8000
    lfs f5, lbl_8036A870(r0)
    fsubs f0, f0, f3
    stw r3, 0x34(r1)
    stw r4, 0x30(r1)
    fadds f2, f5, f0
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f3
    stw r4, 0x28(r1)
    fmr f4, f2
    lfd f0, 0x28(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80007790
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    bl Prim2DIncrementPrimCount
    la r4, lbl_80367C18
    lis r3, lbl_80330CE8@ha
    lha r6, 0x2(r4)
    addi r9, r3, lbl_80330CE8@l
    lha r0, 0x6(r4)
    mr r3, r24
    mr r4, r25
    mr r5, r27
    subf r0, r6, r0
    mr r7, r26
    la r8, lbl_80367C18
    li r10, 0x0
    extsh r6, r0
    bl fn_80161B98
    lha r3, lbl_80367C20(r0)
    la r29, lbl_80367C20
    lha r0, 0x4(r28)
    add r24, r24, r27
    lha r4, 0x2(r29)
    subf r0, r3, r0
    lha r3, 0x6(r29)
    extsh. r31, r0
    subf r0, r4, r3
    extsh r30, r0
    beq L80161A94
    extsh. r0, r30
    beq L80161A94
    bl Prim2DBeginStateSetup
    lis r3, MonsterTexObj@ha
    ori r0, r26, 0x1
    addi r3, r3, MonsterTexObj@l
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lha r3, lbl_80367C20(r0)
    lis r7, 0x4330
    lha r0, 0x2(r29)
    extsh r4, r24
    extsh r6, r25
    xoris r5, r3, 0x8000
    xoris r8, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r6, r6, 0x8000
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
    L80161A94:
    lmw r24, 0x40(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

