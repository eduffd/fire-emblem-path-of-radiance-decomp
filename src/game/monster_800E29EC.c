
extern void Prim2DSetText(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void FindTableRecord(...);
extern void GetStringData(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DF7A0(...);
extern unsigned char lbl_80271DB0[];
extern unsigned char lbl_8028E090[];
extern float lbl_80369F00;
extern float lbl_80369F04;
extern float lbl_80369F10;
extern double lbl_80369F08;
extern double lbl_80369F18;

asm void fn_800E2A00(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    lwz r0, 0xc(r4)
    stmw r23, 0x3c(r1)
    mr r23, r3
    lwz r24, 0x4(r4)
    mr r28, r5
    lwz r25, 0x0(r4)
    mr r29, r6
    lwz r3, 0x8(r4)
    mr r30, r7
    mr r31, r8
    subf r26, r24, r0
    subf r27, r25, r3
    bl Prim2DBeginStateSetup
    lwz r3, 0x44(r23)
    lis r0, 0x4330
    lfs f1, lbl_80369F00(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_80369F08(r0)
    fmr f2, f1
    stw r3, 0xc(r1)
    lfs f4, lbl_80369F04(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r5, 0x4330
    xoris r6, r25, 0x8000
    xoris r4, r24, 0x8000
    xoris r3, r27, 0x8000
    xoris r0, r26, 0x8000
    stw r6, 0x14(r1)
    lfd f4, lbl_80369F08(r0)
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
    clrlwi r3, r28, 24
    clrlwi r4, r29, 24
    clrlwi r5, r30, 24
    clrlwi r6, r31, 24
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lmw r23, 0x3c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800E2B10(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stmw r25, 0x24(r1)
    mr r25, r3
    lis r0, 0x4330
    lbz r3, 0x53(r3)
    fmr f31, f1
    lwz r9, 0x38(r25)
    mr r29, r4
    stw r3, 0xc(r1)
    mr r30, r5
    lfd f1, lbl_80369F18(r0)
    stw r0, 0x8(r1)
    mr r31, r6
    lfs f2, 0x6c(r9)
    mr r26, r7
    lfd f0, 0x8(r1)
    mr r27, r8
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r28, 0x14(r1)
    bl Prim2DBeginStateSetup
    lwz r3, 0x44(r25)
    lis r0, 0x4330
    lfs f1, lbl_80369F00(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x18(r1)
    lfd f3, lbl_80369F08(r0)
    fmr f2, f1
    stw r3, 0x1c(r1)
    lfs f4, lbl_80369F04(r0)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl Prim2DSetStateTransform
    clrlwi. r0, r26, 24
    beq LE2BC4
    li r3, 0x0
    li r4, 0x33
    bl Prim2DSetTextureObject
    b LE2BD0
    LE2BC4:
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    LE2BD0:
    bl Prim2DEndStateSetup
    clrlwi r0, r27, 24
    cmplwi r0, 0xff
    bne LE2BE4
    li r27, 0x5
    LE2BE4:
    mr r3, r27
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80369F08(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lfs f0, lbl_80369F10(r0)
    fdivs f31, f31, f0
    fmr f1, f31
    bl fn_8000727C
    mr r3, r31
    bl GetStringData
    bl Prim2DSetText
    clrlwi r6, r28, 24
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    bl fn_80007290
    clrlwi r6, r28, 24
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    clrlwi. r0, r26, 24
    beq LE2CD8
    mr r3, r27
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80369F08(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    mr r3, r31
    bl GetStringData
    bl Prim2DSetText
    fmr f1, f31
    bl fn_8000727C
    clrlwi r6, r28, 24
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_80007290
    bl Prim2DIncrementPrimCount
    LE2CD8:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    lmw r25, 0x24(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800E2CF4(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r5
    stw r30, 0x88(r1)
    mr r30, r3
    bl fn_800DF7A0
    lis r3, lbl_8028E090@ha
    lis r4, lbl_80271DB0@ha
    addi r0, r3, lbl_8028E090@l
    addi r5, r1, 0xc
    stw r0, 0x40(r30)
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80271DB0@l
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x48
    addi r5, r1, 0x1c
    bl FindTableRecord
    lwz r11, 0x48(r1)
    addi r3, r1, 0x1c
    lwz r10, 0x4c(r1)
    li r4, -0x1
    lwz r9, 0x50(r1)
    lwz r8, 0x54(r1)
    lwz r7, 0x58(r1)
    lwz r6, 0x5c(r1)
    lwz r5, 0x60(r1)
    lwz r0, 0x64(r1)
    stw r11, 0x68(r1)
    stw r10, 0x6c(r1)
    stw r9, 0x70(r1)
    stw r8, 0x74(r1)
    stw r7, 0x78(r1)
    stw r6, 0x7c(r1)
    stw r5, 0x80(r1)
    stw r0, 0x84(r1)
    bl DestroyString
    lwz r5, 0x68(r1)
    lis r3, lbl_80271DB0@ha
    addi r4, r3, lbl_80271DB0@l
    lwz r0, 0x6c(r1)
    stw r5, 0x48(r30)
    addi r3, r1, 0x10
    addi r4, r4, 0x4
    addi r5, r1, 0x8
    stw r0, 0x4c(r30)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x28
    addi r5, r1, 0x10
    bl FindTableRecord
    lwz r11, 0x28(r1)
    addi r3, r1, 0x10
    lwz r10, 0x2c(r1)
    li r4, -0x1
    lwz r9, 0x30(r1)
    lwz r8, 0x34(r1)
    lwz r7, 0x38(r1)
    lwz r6, 0x3c(r1)
    lwz r5, 0x40(r1)
    lwz r0, 0x44(r1)
    stw r11, 0x68(r1)
    stw r10, 0x6c(r1)
    stw r9, 0x70(r1)
    stw r8, 0x74(r1)
    stw r7, 0x78(r1)
    stw r6, 0x7c(r1)
    stw r5, 0x80(r1)
    stw r0, 0x84(r1)
    bl DestroyString
    lwz r4, 0x68(r1)
    mr r3, r30
    lwz r0, 0x6c(r1)
    stb r4, 0x50(r30)
    lwz r4, 0x70(r1)
    stb r0, 0x51(r30)
    lwz r0, 0x74(r1)
    stb r4, 0x52(r30)
    stb r0, 0x53(r30)
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
