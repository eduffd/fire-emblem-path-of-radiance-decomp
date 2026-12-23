
extern void cos(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadOffset(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void fn_80009B28(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void DrawText(...);
extern void MeasureTextWidth(...);
extern void fn_8005926C(...);
extern void fn_80059EB8(...);
extern void LinearInterpolate(...);
extern void fn_80098170(...);
extern void fn_800981D0(...);
extern void fn_8017EE3C(...);
extern void sin(...);
extern float lbl_8036AC2C;
extern float lbl_8036AC30;
extern float lbl_8036AC34;
extern float lbl_8036AC40;
extern float lbl_8036AC44;
extern float lbl_8036AC48;
extern float lbl_8036AC4C;
extern float lbl_8036AC5C;
extern float lbl_8036AC60;
extern float lbl_8036AC64;
extern float lbl_8036AC68;
extern float lbl_8036AC6C;
extern float lbl_8036AC70;
extern float lbl_8036AC74;
extern float lbl_8036AC78;
extern double lbl_8036AC38;
extern double lbl_8036AC50;

asm void fn_8017E8C0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stmw r23, 0x4c(r1)
    mr r23, r3
    lwz r3, 0x38(r3)
    cmplwi r3, 0x0
    beq L7EE20
    lwz r0, 0x3c(r23)
    cmplwi r0, 0x0
    beq L7EE20
    lbz r0, 0x40(r23)
    cmplwi r0, 0x0
    beq L7EE20
    bl fn_800981D0
    mr r0, r3
    lwz r3, 0x38(r23)
    mr r29, r0
    bl fn_80098170
    lfs f2, 0x30(r23)
    mr r28, r3
    lwz r4, 0x38(r23)
    lfs f1, lbl_8036AC30(r0)
    lfs f0, 0x34(r23)
    fadds f2, f2, f1
    lfs f4, 0x4(r4)
    fadds f0, f0, f1
    lfs f3, 0x8(r4)
    fctiwz f4, f4
    lbz r0, 0x42(r23)
    fctiwz f3, f3
    cmplwi r0, 0x0
    fctiwz f2, f2
    stfd f4, 0x8(r1)
    fctiwz f0, f0
    stfd f3, 0x10(r1)
    lwz r27, 0xc(r1)
    stfd f2, 0x18(r1)
    lwz r26, 0x14(r1)
    stfd f0, 0x20(r1)
    lwz r25, 0x1c(r1)
    lwz r24, 0x24(r1)
    beq L7E9FC
    lbz r4, 0x41(r23)
    lis r3, 0x4330
    stw r3, 0x20(r1)
    addi r0, r4, 0x1
    lfd f5, lbl_8036AC50(r0)
    stb r0, 0x41(r23)
    lfs f3, lbl_8036AC34(r0)
    lbz r4, 0x42(r23)
    lbz r0, 0x41(r23)
    stw r4, 0x24(r1)
    lfs f2, lbl_8036AC40(r0)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f0, f0, f5
    stw r3, 0x18(r1)
    fmuls f4, f3, f0
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f5
    fdivs f2, f4, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f5
    bl LinearInterpolate
    fmr f31, f1
    bl sin
    fmr f1, f31
    bl cos
    lbz r3, 0x41(r23)
    lbz r0, 0x42(r23)
    cmplw r3, r0
    blt L7E9FC
    li r0, 0x0
    stb r0, 0x42(r23)
    L7E9FC:
    lbz r0, 0x45(r23)
    cmplwi r0, 0x0
    beq L7EB14
    lbz r3, 0x44(r23)
    lfs f1, lbl_8036AC30(r0)
    addi r0, r3, 0x1
    lfs f2, lbl_8036AC2C(r0)
    stb r0, 0x44(r23)
    lbz r3, 0x45(r23)
    lbz r4, 0x44(r23)
    bl fn_80059EB8
    lbz r3, 0x44(r23)
    lbz r0, 0x45(r23)
    cmplw r3, r0
    blt L7EA44
    li r0, 0x0
    stb r0, 0x45(r23)
    b L7EB14
    L7EA44:
    lbz r3, 0x40(r23)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    lfd f3, lbl_8036AC50(r0)
    stw r3, 0x24(r1)
    lfs f2, lbl_8036AC2C(r0)
    lfd f0, 0x20(r1)
    lfs f31, lbl_8036AC5C(r0)
    fsubs f3, f0, f3
    lfs f0, lbl_8036AC48(r0)
    lwz r30, 0x3c(r23)
    fsubs f31, f31, f0
    fmuls f0, f3, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r31, 0x1c(r1)
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r25, 0x8000
    xoris r0, r24, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_8036AC38(r0)
    fmr f3, f31
    stw r3, 0x10(r1)
    lfs f4, lbl_8036AC48(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    mr r3, r30
    mr r4, r29
    li r5, 0x21
    bl Prim2DLoadTexture
    clrlwi r3, r31, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AC30(r0)
    lfs f5, lbl_8036AC60(r0)
    fmr f2, f1
    lfs f6, lbl_8036AC64(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl fn_80009B28
    L7EB14:
    cmplwi r28, 0x0
    lbz r30, 0x40(r23)
    lwz r31, 0x3c(r23)
    beq L7EC50
    bl Prim2DBeginStateSetup
    addi r4, r25, 0x2e
    subi r0, r24, 0xc
    lis r3, 0x4330
    lfd f2, lbl_8036AC38(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    lfs f3, lbl_8036AC68(r0)
    stw r3, 0x20(r1)
    lfs f4, lbl_8036AC48(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    mr r3, r30
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036AC48(r0)
    mr r3, r28
    li r4, -0x1
    bl MeasureTextWidth
    subfic r3, r3, 0xb0
    mr r6, r28
    srwi r0, r3, 31
    li r4, 0x0
    add r0, r0, r3
    li r5, 0x1
    srawi r0, r0, 1
    extsh r3, r0
    crxor 6, 6, 6
    bl DrawText
    bl Prim2DBeginStateSetup
    addi r4, r25, 0x2e
    subi r0, r24, 0xc
    lis r3, 0x4330
    lfd f2, lbl_8036AC38(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfs f3, lbl_8036AC6C(r0)
    stw r3, 0x10(r1)
    lfs f4, lbl_8036AC48(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    mr r3, r30
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x2
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AC30(r0)
    lfs f5, lbl_8036AC70(r0)
    fmr f2, f1
    lfs f6, lbl_8036AC74(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl fn_80009B28
    L7EC50:
    addi r3, r25, 0x32
    addi r0, r24, 0x1e
    lis r9, 0x4330
    lfd f2, lbl_8036AC38(r0)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    mr r6, r27
    lwz r3, 0x3c(r23)
    mr r7, r26
    stw r9, 0x20(r1)
    li r5, 0xff
    lbz r4, 0x40(r23)
    li r8, 0x0
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r9, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_8017EE3C
    addi r3, r25, 0x32
    addi r0, r24, 0x1e
    lis r9, 0x4330
    lfd f2, lbl_8036AC38(r0)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    mr r6, r26
    lwz r3, 0x3c(r23)
    mr r7, r26
    stw r9, 0x10(r1)
    li r5, 0x60
    lbz r4, 0x40(r23)
    li r8, 0x0
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r9, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl fn_8017EE3C
    lbz r28, 0x40(r23)
    lwz r26, 0x3c(r23)
    bl Prim2DBeginStateSetup
    addi r4, r25, 0x1f
    addi r0, r24, 0x17
    lis r3, 0x4330
    lfd f2, lbl_8036AC38(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    lfs f3, lbl_8036AC78(r0)
    stw r3, 0x28(r1)
    lfs f4, lbl_8036AC48(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    mr r3, r26
    li r4, 0x7
    li r5, 0x11
    bl Prim2DLoadTexture
    mr r3, r28
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    mr r10, r27
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x14
    li r8, 0x1c
    li r9, 0xf
    bl fn_8005926C
    bl fn_80009B28
    lbz r26, 0x40(r23)
    lwz r23, 0x3c(r23)
    bl Prim2DBeginStateSetup
    lis r3, 0x4330
    xoris r4, r25, 0x8000
    xoris r0, r24, 0x8000
    stw r4, 0x3c(r1)
    lfd f2, lbl_8036AC38(r0)
    stw r3, 0x38(r1)
    lfs f3, lbl_8036AC5C(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036AC48(r0)
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    mr r3, r23
    mr r4, r29
    li r5, 0x11
    bl Prim2DLoadTexture
    mr r3, r26
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AC30(r0)
    lfs f5, lbl_8036AC60(r0)
    fmr f2, f1
    lfs f6, lbl_8036AC64(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetQuadOffset
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl fn_80009B28
    L7EE20:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    lmw r23, 0x4c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8017EE3C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr. r28, r6
    fmr f29, f1
    fmr f30, f2
    mr r31, r3
    mr r29, r4
    mr r27, r5
    beq L7F014
    clrlwi. r0, r8, 24
    lfs f31, lbl_8036AC44(r0)
    li r30, 0x10
    beq L7EE9C
    lfs f0, lbl_8036AC48(r0)
    li r30, 0x20
    fsubs f31, f31, f0
    L7EE9C:
    cmpwi r7, 0x28
    ble L7EF78
    bl Prim2DBeginStateSetup
    fmr f1, f29
    lfs f4, lbl_8036AC48(r0)
    fmr f2, f30
    fmr f3, f31
    bl Prim2DSetStateTransform
    ori r0, r30, 0x1
    mr r3, r31
    clrlwi r5, r0, 16
    li r4, 0x6
    bl Prim2DLoadTexture
    clrlwi r3, r29, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lfd f31, lbl_8036AC38(r0)
    li r29, -0x6
    lis r31, 0x4330
    b L7EF6C
    L7EEEC:
    cmpwi r28, 0x28
    li r30, 0x28
    bgt L7EEFC
    mr r30, r28
    L7EEFC:
    li r3, 0x1
    bl Prim2DAddPrimitive
    mulli r3, r30, 0x5
    lfs f1, lbl_8036AC30(r0)
    xoris r4, r29, 0x8000
    stw r31, 0x8(r1)
    fmr f3, f1
    lfs f6, lbl_8036AC4C(r0)
    addi r0, r3, 0x1
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    fmr f4, f1
    stw r0, 0x14(r1)
    lfd f0, 0x8(r1)
    stw r31, 0x10(r1)
    fsubs f2, f0, f31
    lfd f0, 0x10(r1)
    fsubs f5, f0, f31
    bl Prim2DSetQuadOffset
    clrlwi r3, r27, 24
    li r6, 0xff
    mr r4, r3
    mr r5, r3
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    subi r28, r28, 0x28
    addi r29, r29, 0xe
    L7EF6C:
    cmpwi r28, 0x0
    bgt L7EEEC
    b L7F010
    L7EF78:
    bl Prim2DBeginStateSetup
    fmr f1, f29
    lfs f4, lbl_8036AC48(r0)
    fmr f2, f30
    fmr f3, f31
    bl Prim2DSetStateTransform
    ori r0, r30, 0x1
    mr r3, r31
    clrlwi r5, r0, 16
    li r4, 0x5
    bl Prim2DLoadTexture
    clrlwi r3, r29, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    mulli r3, r28, 0x5
    lfs f1, lbl_8036AC30(r0)
    lis r0, 0x4330
    lfd f5, lbl_8036AC38(r0)
    stw r0, 0x10(r1)
    fmr f2, f1
    addi r0, r3, 0x1
    fmr f3, f1
    xoris r0, r0, 0x8000
    fmr f4, f1
    stw r0, 0x14(r1)
    lfs f6, lbl_8036AC4C(r0)
    lfd f0, 0x10(r1)
    fsubs f5, f0, f5
    bl Prim2DSetQuadOffset
    clrlwi r3, r27, 24
    li r6, 0xff
    mr r4, r3
    mr r5, r3
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    L7F010:
    bl fn_80009B28
    L7F014:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
