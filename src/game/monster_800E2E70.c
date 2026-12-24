
extern void Prim2DSetColor(...);
extern void fn_80007770(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void fn_8006EDA0(...);
extern void GetEntryByIndex(...);
extern void fn_8006EEFC(...);
extern void OperatorDelete(...);
extern void FindTableRecord(...);
extern void GetStringData(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800C9B6C(...);
extern void ConcatString(...);
extern void fn_800CBF24(...);
extern void fn_800DF724(...);
extern void fn_800DF7A0(...);
extern void fn_800E3040(...);
extern void fn_800E378C(...);
extern void fn_800E4550(...);
extern void fn_800E45EC(...);
extern void fn_800E4688(...);
extern void fn_800E7FB4(...);
extern void strlen(...);

extern unsigned char lbl_80271DF8[];
extern unsigned char lbl_80271F28[];
extern unsigned char lbl_8028E0C8[];
extern unsigned char lbl_8028E0E8[];

extern float lbl_80369F20;
extern float lbl_80369F24;
extern double lbl_80369F28;
extern float lbl_80369F30;

asm void fn_800E2E70(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r17, 0x54(r1)
    mr r23, r3
    mr r24, r6
    mr r25, r7
    lwz r29, 0x98(r1)
    mr r26, r8
    lwz r30, 0x9c(r1)
    mr r27, r9
    lwz r31, 0xa0(r1)
    mr r28, r10
    lwz r4, 0x60(r3)
    lwz r0, 0x54(r3)
    lwz r3, 0x58(r3)
    cmpw r5, r4
    add r22, r24, r0
    add r21, r25, r3
    blt Le2ec4
    subi r5, r4, 0x1
    Le2ec4:
    lwz r9, 0x5c(r23)
    lwz r4, 0x48(r23)
    divw r7, r5, r9
    lwz r8, 0x64(r23)
    lwz r6, 0x68(r23)
    cmplwi r4, 0x0
    mullw r4, r7, r9
    subf r4, r4, r5
    mullw r5, r0, r4
    mullw r4, r3, r7
    add r18, r8, r5
    mr r17, r18
    add r18, r18, r0
    add r19, r6, r4
    add r20, r19, r3
    beq Le302c
    bl Prim2DBeginStateSetup
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_80369F20(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_80369F28(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_80369F24(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r0, 0x6c(r23)
    mr r4, r31
    lwz r3, 0x48(r23)
    clrlwi r5, r0, 16
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r24, r22
    subf r0, r25, r21
    lis r5, 0x4330
    xoris r6, r24, 0x8000
    xoris r4, r25, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x14(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lis r5, 0x4330
    xoris r6, r18, 0x8000
    xoris r4, r19, 0x8000
    xoris r3, r17, 0x8000
    xoris r0, r20, 0x8000
    stw r6, 0x34(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    clrlwi r3, r27, 24
    clrlwi r4, r28, 24
    clrlwi r5, r29, 24
    clrlwi r6, r30, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    Le302c:
    lmw r17, 0x54(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800E3040(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r17, 0x54(r1)
    mr r24, r3
    mr r25, r6
    mr r26, r7
    lwz r28, 0x98(r1)
    mr r27, r8
    lwz r29, 0x9c(r1)
    add r19, r25, r9
    lwz r30, 0xa0(r1)
    add r18, r26, r10
    lwz r31, 0xa4(r1)
    lwz r17, 0xa8(r1)
    lwz r3, 0x60(r3)
    cmpw r5, r3
    blt Le308c
    subi r5, r3, 0x1
    Le308c:
    lwz r4, 0x5c(r24)
    lwz r0, 0x48(r24)
    divw r6, r5, r4
    lwz r9, 0x58(r24)
    lwz r8, 0x54(r24)
    cmplwi r0, 0x0
    lwz r7, 0x64(r24)
    lwz r3, 0x68(r24)
    mullw r0, r6, r4
    subf r0, r0, r5
    mullw r4, r8, r0
    mullw r0, r9, r6
    add r20, r7, r4
    add r22, r20, r8
    add r21, r3, r0
    add r23, r21, r9
    beq Le31f8
    bl Prim2DBeginStateSetup
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_80369F20(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_80369F28(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_80369F24(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r0, 0x6c(r24)
    mr r4, r17
    lwz r3, 0x48(r24)
    clrlwi r5, r0, 16
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r25, r19
    subf r0, r26, r18
    lis r5, 0x4330
    xoris r6, r25, 0x8000
    xoris r4, r26, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x14(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lis r5, 0x4330
    xoris r6, r20, 0x8000
    xoris r4, r21, 0x8000
    xoris r3, r22, 0x8000
    xoris r0, r23, 0x8000
    stw r6, 0x34(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    clrlwi r3, r28, 24
    clrlwi r4, r29, 24
    clrlwi r5, r30, 24
    clrlwi r6, r31, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    Le31f8:
    lmw r17, 0x54(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800E320C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lis r11, 0x4330
    lfd f3, lbl_80369F28(r0)
    stw r0, 0x94(r1)
    stmw r17, 0x54(r1)
    mr r23, r3
    mr r24, r6
    mr r25, r7
    stw r11, 0x8(r1)
    mr r26, r8
    lwz r29, 0x98(r1)
    mr r27, r9
    stw r11, 0x18(r1)
    mr r28, r10
    lwz r30, 0x9c(r1)
    lwz r31, 0xa0(r1)
    lwz r0, 0x54(r3)
    lwz r3, 0x58(r3)
    xoris r6, r0, 0x8000
    lwz r12, 0x60(r23)
    stw r6, 0xc(r1)
    xoris r4, r3, 0x8000
    cmpw r5, r12
    lfd f0, 0x8(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f3
    lfd f0, 0x18(r1)
    fsubs f0, f0, f3
    fmuls f2, f2, f1
    fmuls f0, f0, f1
    fctiwz f2, f2
    fctiwz f0, f0
    stfd f2, 0x10(r1)
    lwz r4, 0x14(r1)
    stfd f0, 0x20(r1)
    add r18, r24, r4
    lwz r4, 0x24(r1)
    add r17, r25, r4
    blt Le32b0
    subi r5, r12, 0x1
    Le32b0:
    lwz r9, 0x5c(r23)
    lwz r4, 0x48(r23)
    divw r7, r5, r9
    lwz r8, 0x64(r23)
    lwz r6, 0x68(r23)
    cmplwi r4, 0x0
    mullw r4, r7, r9
    subf r4, r4, r5
    mullw r5, r0, r4
    mullw r4, r3, r7
    add r19, r8, r5
    add r21, r19, r0
    add r20, r6, r4
    add r22, r20, r3
    beq Le3414
    bl Prim2DBeginStateSetup
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfs f1, lbl_80369F20(r0)
    stw r0, 0x20(r1)
    lfd f3, lbl_80369F28(r0)
    fmr f2, f1
    lfd f0, 0x20(r1)
    lfs f4, lbl_80369F24(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r0, 0x6c(r23)
    mr r4, r31
    lwz r3, 0x48(r23)
    clrlwi r5, r0, 16
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r24, r18
    subf r0, r25, r17
    lis r5, 0x4330
    xoris r6, r24, 0x8000
    xoris r4, r25, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0xc(r1)
    fsubs f2, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lis r5, 0x4330
    xoris r6, r19, 0x8000
    xoris r4, r20, 0x8000
    xoris r3, r21, 0x8000
    xoris r0, r22, 0x8000
    stw r6, 0x34(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    clrlwi r3, r27, 24
    clrlwi r4, r28, 24
    clrlwi r5, r29, 24
    clrlwi r6, r30, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    Le3414:
    lmw r17, 0x54(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800E3428(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r17, 0x54(r1)
    mr r23, r3
    mr r24, r6
    mr r25, r7
    lwz r29, 0x98(r1)
    mr r26, r8
    lwz r30, 0x9c(r1)
    mr r27, r9
    lwz r31, 0xa0(r1)
    mr r28, r10
    lwz r4, 0x60(r3)
    lwz r0, 0x54(r3)
    lwz r3, 0x58(r3)
    cmpw r5, r4
    add r22, r24, r0
    add r21, r25, r3
    blt Le347c
    subi r5, r4, 0x1
    Le347c:
    lwz r9, 0x5c(r23)
    lwz r4, 0x48(r23)
    divw r7, r5, r9
    lwz r8, 0x64(r23)
    lwz r6, 0x68(r23)
    cmplwi r4, 0x0
    mullw r4, r7, r9
    subf r4, r4, r5
    mullw r5, r0, r4
    mullw r4, r3, r7
    add r17, r8, r5
    add r19, r17, r0
    add r18, r6, r4
    add r20, r18, r3
    beq Le35e0
    bl Prim2DBeginStateSetup
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_80369F20(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_80369F28(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_80369F24(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r0, 0x6c(r23)
    mr r4, r31
    lwz r3, 0x48(r23)
    clrlwi r5, r0, 16
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    subf r3, r24, r22
    subf r0, r25, r21
    lis r5, 0x4330
    xoris r6, r24, 0x8000
    xoris r4, r25, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x14(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lis r5, 0x4330
    xoris r6, r17, 0x8000
    xoris r4, r18, 0x8000
    xoris r3, r19, 0x8000
    xoris r0, r20, 0x8000
    stw r6, 0x34(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    clrlwi r3, r27, 24
    clrlwi r4, r28, 24
    clrlwi r5, r29, 24
    clrlwi r6, r30, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    Le35e0:
    lmw r17, 0x54(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800E35F4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r20, 0x50(r1)
    mr r26, r3
    lwz r31, 0x88(r1)
    mr r27, r5
    lwz r21, 0x8c(r1)
    mr r20, r7
    mr r28, r8
    mr r29, r9
    mr r30, r10
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    beq Le3778
    lwz r23, 0x0(r6)
    lwz r3, 0x8(r6)
    lwz r22, 0x4(r6)
    lwz r0, 0xc(r6)
    subf r25, r23, r3
    subf r24, r22, r0
    bl Prim2DBeginStateSetup
    xoris r3, r20, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_80369F20(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_80369F28(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_80369F24(r0)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    lwz r0, 0x6c(r26)
    mr r4, r21
    lwz r3, 0x48(r26)
    clrlwi r5, r0, 16
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r23, 0x8000
    xoris r4, r22, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r24, 0x8000
    stw r6, 0x14(r1)
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    lwz r0, 0x0(r27)
    lis r5, 0x4330
    lwz r4, 0x4(r27)
    lwz r3, 0x8(r27)
    xoris r6, r0, 0x8000
    lwz r0, 0xc(r27)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80369F28(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    clrlwi r3, r28, 24
    clrlwi r4, r29, 24
    clrlwi r5, r30, 24
    clrlwi r6, r31, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    Le3778:
    lmw r20, 0x50(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800E378C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl GetStringData
    mr r4, r3
    addi r3, r31, 0x48
    bl fn_8006EEFC
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E37CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq Le381c
    lis r4, lbl_8028E0C8@ha
    addi r3, r30, 0x48
    addi r0, r4, lbl_8028E0C8@l
    stw r0, 0x40(r30)
    bl fn_8006EDA0
    mr r3, r30
    li r4, 0x0
    bl fn_800DF724
    extsh. r0, r31
    ble Le381c
    mr r3, r30
    bl OperatorDelete
    Le381c:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E3838(...) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stw r31, 0x17c(r1)
    mr r31, r5
    stw r30, 0x178(r1)
    mr r30, r3
    stw r29, 0x174(r1)
    bl fn_800DF7A0
    lis r4, lbl_8028E0C8@ha
    lis r3, lbl_80271DF8@ha
    addi r0, r4, lbl_8028E0C8@l
    li r6, 0x0
    stw r0, 0x40(r30)
    addi r4, r3, lbl_80271DF8@l
    li r0, -0x2f
    addi r3, r1, 0x80
    stw r6, 0x9c(r1)
    addi r4, r4, 0x8
    addi r5, r1, 0x1c
    stw r6, 0x90(r1)
    stw r6, 0x98(r1)
    stw r6, 0xa0(r1)
    stw r6, 0x9c(r1)
    stw r6, 0x8c(r1)
    stw r6, 0x94(r1)
    stw r6, 0x90(r1)
    stw r0, 0x28(r30)
    stw r6, 0x48(r30)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x144
    addi r5, r1, 0x80
    bl FindTableRecord
    addi r29, r1, 0x144
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x98
    bl SetString
    addi r3, r1, 0x80
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x74
    addi r4, r4, lbl_80271DF8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x11
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x124
    addi r5, r1, 0x74
    bl FindTableRecord
    lwz r0, 0x124(r1)
    addi r3, r1, 0x74
    li r4, -0x1
    stw r0, 0x54(r30)
    bl DestroyString
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x68
    addi r4, r4, lbl_80271DF8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x11
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x104
    addi r5, r1, 0x68
    bl FindTableRecord
    lwz r0, 0x108(r1)
    addi r3, r1, 0x68
    li r4, -0x1
    stw r0, 0x58(r30)
    bl DestroyString
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_80271DF8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1a
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xe4
    addi r5, r1, 0x5c
    bl FindTableRecord
    lwz r0, 0xe4(r1)
    addi r3, r1, 0x5c
    li r4, -0x1
    stw r0, 0x64(r30)
    bl DestroyString
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_80271DF8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x1a
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xc4
    addi r5, r1, 0x50
    bl FindTableRecord
    lwz r0, 0xc8(r1)
    addi r3, r1, 0x50
    li r4, -0x1
    stw r0, 0x68(r30)
    bl DestroyString
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_80271DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x21
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xa4
    addi r5, r1, 0x44
    bl FindTableRecord
    lwz r29, 0xa4(r1)
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_80271DF8@l
    addi r5, r1, 0x98
    addi r4, r4, 0x25
    bl fn_800CBF24
    lis r4, lbl_80271DF8@ha
    addi r3, r1, 0x2c
    addi r5, r4, lbl_80271DF8@l
    addi r4, r1, 0x38
    addi r5, r5, 0x26
    bl ConcatString
    addi r3, r1, 0x8c
    addi r4, r1, 0x2c
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x20
    addi r4, r1, 0x8c
    bl fn_800C9B6C
    mr r3, r30
    addi r4, r1, 0x20
    bl fn_800E378C
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    lwz r3, 0x48(r30)
    cmplwi r3, 0x0
    beq Le3abc
    li r4, 0x0
    bl GetEntryByIndex
    lwz r4, 0x0(r3)
    lhz r0, 0x2(r4)
    stw r0, 0x4c(r30)
    lwz r3, 0x0(r3)
    lhz r0, 0x0(r3)
    stw r0, 0x50(r30)
    Le3abc:
    cmpwi r29, 0x0
    beq Le3ad0
    li r0, 0x21
    stw r0, 0x6c(r30)
    b Le3ad8
    Le3ad0:
    li r0, 0x11
    stw r0, 0x6c(r30)
    Le3ad8:
    lwz r0, 0x54(r30)
    cmpwi r0, 0x0
    bne Le3aec
    lwz r0, 0x4c(r30)
    stw r0, 0x54(r30)
    Le3aec:
    lwz r0, 0x58(r30)
    cmpwi r0, 0x0
    bne Le3b00
    lwz r0, 0x50(r30)
    stw r0, 0x58(r30)
    Le3b00:
    lwz r5, 0x4c(r30)
    addi r3, r1, 0x8c
    lwz r0, 0x54(r30)
    li r4, -0x1
    divw r0, r5, r0
    stw r0, 0x5c(r30)
    lwz r7, 0x4c(r30)
    lwz r6, 0x54(r30)
    lwz r5, 0x50(r30)
    lwz r0, 0x58(r30)
    divw r6, r7, r6
    divw r0, r5, r0
    mullw r0, r6, r0
    stw r0, 0x60(r30)
    bl DestroyString
    addi r3, r1, 0x98
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x184(r1)
    mr r3, r30
    lwz r31, 0x17c(r1)
    lwz r30, 0x178(r1)
    lwz r29, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}

asm void fn_800E3B68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq Le3bbc
    lis r4, lbl_8028E0E8@ha
    addi r3, r30, 0xac
    addi r0, r4, lbl_8028E0E8@l
    li r4, -0x1
    stw r0, 0x40(r30)
    bl DestroyString
    mr r3, r30
    li r4, 0x0
    bl fn_800E45EC
    extsh. r0, r31
    ble Le3bbc
    mr r3, r30
    bl OperatorDelete
    Le3bbc:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void fn_800E3BD8(void *arg0, int arg1, int arg2) {
    *(int *)((char *)arg0 + 0x58) = arg1 + (*(int *)((char *)arg0 + 0x7c) - *(int *)((char *)arg0 + 0x74));
    *(int *)((char *)arg0 + 0x5c) = arg2 + (*(int *)((char *)arg0 + 0x80) - *(int *)((char *)arg0 + 0x78));
}

asm void fn_800E3C04(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r28, r3
    mr r29, r4
    li r31, 0x80
    lbz r0, 0x9c(r3)
    lwz r30, 0x0(r3)
    cmplwi r0, 0x0
    beq Le3c34
    li r31, 0xff
    Le3c34:
    mr r3, r28
    lwz r9, 0x48(r28)
    lwz r12, 0x40(r28)
    addi r6, r28, 0xac
    lwz r4, 0x68(r28)
    li r7, 0x1
    lwz r5, 0x4c(r28)
    li r8, 0xff
    lwz r0, 0x6c(r28)
    add r4, r9, r4
    lwz r12, 0x20(r12)
    add r5, r5, r0
    lfs f1, lbl_80369F30(r0)
    mtctr r12
    bctrl
    lis r4, lbl_80271F28@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_80271F28@l
    addi r5, r1, 0x28
    bl ConstructString
    mr r3, r30
    addi r4, r1, 0x44
    bl fn_800E7FB4
    mr r0, r3
    addi r3, r1, 0x44
    mr r27, r0
    li r4, -0x1
    bl DestroyString
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r27
    mr r4, r29
    li r5, 0x3
    stw r6, 0xc(r1)
    li r9, 0x10
    li r10, 0x10
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x60(r28)
    lwz r0, 0x48(r28)
    subi r6, r6, 0x14
    lwz r7, 0x4c(r28)
    lwz r8, 0x44(r28)
    add r6, r0, r6
    bl fn_800E3040
    lis r4, lbl_80271F28@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_80271F28@l
    addi r5, r1, 0x24
    addi r4, r4, 0x6
    bl ConstructString
    mr r3, r30
    addi r4, r1, 0x38
    bl fn_800E7FB4
    mr r27, r3
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    stw r31, 0x8(r1)
    li r6, 0xff
    li r0, 0x0
    mr r3, r27
    stw r31, 0xc(r1)
    mr r4, r29
    li r5, 0x0
    li r10, 0x10
    stw r31, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x48(r28)
    lwz r7, 0x4c(r28)
    lwz r8, 0x44(r28)
    lwz r9, 0x60(r28)
    bl fn_800E3040
    lis r4, lbl_80271F28@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_80271F28@l
    addi r5, r1, 0x20
    addi r4, r4, 0xb
    bl ConstructString
    mr r3, r30
    addi r4, r1, 0x2c
    bl fn_800E7FB4
    mr r30, r3
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r30
    mr r4, r29
    li r5, 0x0
    stw r6, 0xc(r1)
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x48(r28)
    lwz r7, 0x4c(r28)
    lwz r8, 0x44(r28)
    lwz r9, 0x60(r28)
    lwz r10, 0x64(r28)
    bl fn_800E3040
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800E3DEC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    mr r29, r4
    bl fn_800E4688
    lis r3, lbl_8028E0E8@ha
    li r0, 0x0
    addi r3, r3, lbl_8028E0E8@l
    stw r3, 0x40(r30)
    stw r0, 0xac(r30)
    stw r0, 0xb0(r30)
    stw r0, 0xb4(r30)
    stw r0, 0xb0(r30)
    lwz r0, 0x60(r30)
    cmpwi r0, 0x0
    bne Le3e48
    li r0, 0x80
    stw r0, 0x60(r30)
    Le3e48:
    lwz r0, 0x64(r30)
    cmpwi r0, 0x0
    bne Le3e5c
    li r0, 0x80
    stw r0, 0x64(r30)
    Le3e5c:
    mr r3, r29
    lis r4, lbl_80271F28@ha
    lwz r12, 0x10(r29)
    addi r5, r4, lbl_80271F28@l
    addi r4, r5, 0x12
    lwz r12, 0x10(r12)
    addi r5, r5, 0x1a
    mtctr r12
    bctrl
    stw r3, 0x54(r30)
    mr r4, r30
    lwz r3, 0x54(r30)
    bl fn_800E4550
    lis r3, lbl_80271F28@ha
    addi r3, r3, lbl_80271F28@l
    addi r3, r3, 0x1a
    bl strlen
    lis r4, lbl_80271F28@ha
    mr r5, r3
    addi r4, r4, lbl_80271F28@l
    addi r3, r30, 0x1c
    addi r4, r4, 0x1a
    bl SetString
    lis r4, lbl_80271F28@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80271F28@l
    addi r5, r1, 0x8
    addi r4, r4, 0x22
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x18
    addi r5, r1, 0xc
    bl FindTableRecord
    addi r31, r1, 0x18
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r30, 0xac
    bl SetString
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    lwz r5, 0x58(r30)
    li r4, 0x10
    li r0, 0x1
    mr r3, r30
    stw r5, 0x7c(r30)
    lwz r5, 0x5c(r30)
    stw r5, 0x80(r30)
    stw r4, 0x68(r30)
    stw r0, 0x6c(r30)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
