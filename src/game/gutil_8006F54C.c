extern void Prim2DSetText(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetRgbScale(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetProcInstanceByIndex(...);
extern void GetScaledFontHeight(...);
extern void fn_80010428(...);
extern void MeasureTextWidth(...);
extern void fn_80023EE0(...);
extern void BuildMenuItems(...);
extern void fn_8008AF9C(...);
extern void fn_8008B1B0(...);
extern void fn_800C426C(...);
extern void fn_800C42AC(...);
extern void strcpy(...);
extern void strlen(...);

extern unsigned char lbl_80311CA8[];
extern unsigned char lbl_80311CB8[];
extern unsigned char lbl_80311CE0[];
extern char lbl_80366DE8;
extern char lbl_80366DE9;
extern int lbl_80367350;
extern int lbl_80367358;
extern float lbl_803692E0;
extern double lbl_803692E8;
extern float lbl_803692F8;
extern float lbl_803692FC;
extern float lbl_80369300;
extern float lbl_80369304;
extern float lbl_80369308;

asm void fn_8006F54C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    sth r0, 0xc(r3)
    lwz r12, 0x4(r3)
    lbz r29, 0x60(r4)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsb r0, r29
    li r28, 0x0
    mullw r0, r0, r3
    extsh r29, r0
    b L6f5d8
    L6f594:
    addi r0, r28, 0x40
    lbzx r3, r31, r0
    bl GetProcInstanceByIndex
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r0, 0xc(r30)
    extsh r3, r3
    cmpw r3, r0
    blt L6f5d4
    sth r3, 0xc(r30)
    L6f5d4:
    addi r28, r28, 0x1
    L6f5d8:
    lbz r0, 0x60(r31)
    extsb r0, r0
    cmpw r28, r0
    blt L6f594
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lha r0, 0xc(r30)
    extsh r4, r3
    mr r3, r30
    subf r0, r0, r4
    srawi r0, r0, 1
    sth r0, 0xe(r30)
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    li r28, 0x0
    subf r0, r29, r0
    srawi r0, r0, 1
    sth r0, 0x10(r30)
    lha r27, 0xe(r30)
    lha r26, 0x10(r30)
    b L6f680
    L6f644:
    addi r29, r28, 0x40
    lbzx r3, r31, r29
    bl GetProcInstanceByIndex
    sth r27, 0x30(r3)
    lbzx r3, r31, r29
    bl GetProcInstanceByIndex
    sth r26, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    addi r28, r28, 0x1
    bctrl
    extsh r0, r3
    add r26, r26, r0
    L6f680:
    lbz r0, 0x60(r31)
    extsb r0, r0
    cmpw r28, r0
    blt L6f644
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006F6A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, -0x1
    stb r0, lbl_80366DE8(r0)
    beq L6f6cc
    lis r7, lbl_80311CE0@ha
    addi r7, r7, lbl_80311CE0@l
    stw r4, 0xc(r7)
    L6f6cc:
    cmplwi r5, 0x0
    beq L6f6dc
    la r4, lbl_80367350
    stw r5, 0x4(r4)
    L6f6dc:
    cmplwi r6, 0x0
    beq L6f6ec
    la r4, lbl_80367358
    stw r6, 0x4(r4)
    L6f6ec:
    lis r5, lbl_80311CE0@ha
    mr r4, r3
    addi r3, r5, lbl_80311CE0@l
    li r5, 0x0
    bl BuildMenuItems
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006F710(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    bl Prim2DBeginStateSetup
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    fmr f3, f1
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803692E8(r0)
    stw r4, 0xc(r1)
    lfs f4, lbl_803692E0(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    mr r3, r31
    bl fn_80023EE0
    lfs f0, lbl_803692F8(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl Prim2DSetAlphaScale
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L6f7c0
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L6f7c0
    li r3, 0x1
    L6f7c0:
    clrlwi. r0, r3, 24
    li r3, 0x58
    beq L6f7d0
    li r3, 0x80
    L6f7d0:
    clrlwi r3, r3, 24
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006F7F0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    lwz r12, 0x4(r3)
    mr r28, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_8008AF9C
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl strlen
    addi r3, r3, 0x1
    bl fn_800C42AC
    mr r0, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    mr r31, r0
    mr r27, r31
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r31
    bl strcpy
    lha r3, 0x10(r28)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r30, 0x0
    xoris r0, r3, 0x8000
    lfd f1, lbl_803692E8(r0)
    stw r0, 0xc(r1)
    lfs f30, lbl_803692FC(r0)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369300(r0)
    bl Prim2DAddStateDepth
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mr r29, r31
    b L6f978
    L6f8c8:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L6f974
    li r0, 0x0
    li r3, 0x6
    stb r0, 0x0(r29)
    bl Prim2DAddPrimitive
    fmr f1, f31
    fmr f2, f30
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r27
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    addi r30, r30, 0x1
    lis r0, 0x4330
    extsh r3, r30
    stw r0, 0x8(r1)
    slwi r3, r3, 1
    lfd f2, lbl_803692E8(r0)
    addi r0, r3, 0x10
    lfs f1, lbl_803692E0(r0)
    lhax r0, r28, r0
    li r3, -0x1
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f2
    bl GetScaledFontHeight
    addi r3, r3, 0x2
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f1, lbl_803692E8(r0)
    addi r27, r29, 0x1
    stw r3, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    L6f974:
    addi r29, r29, 0x1
    L6f978:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L6f8c8
    li r3, 0x6
    bl Prim2DAddPrimitive
    fmr f1, f31
    fmr f2, f30
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r27
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    mr r3, r31
    bl fn_800C426C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803692E0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8006F9F4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    li r25, 0x0
    mr r30, r3
    mr r31, r4
    sth r25, 0x8(r3)
    b L6fa6c
    L6fa18:
    addi r27, r25, 0x40
    lbzx r3, r31, r27
    bl GetProcInstanceByIndex
    mr r26, r3
    lbzx r3, r31, r27
    bl GetProcInstanceByIndex
    lwz r3, 0x34(r3)
    mr r4, r26
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r0, 0x8(r30)
    extsh r3, r3
    cmpw r3, r0
    blt L6fa68
    sth r3, 0x8(r30)
    L6fa68:
    addi r25, r25, 0x1
    L6fa6c:
    lbz r26, 0x60(r31)
    extsb r0, r26
    cmpw r25, r0
    blt L6fa18
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsb r28, r26
    extsh r4, r3
    addi r0, r28, 0x1
    mr r3, r30
    divw r0, r4, r0
    lwz r12, 0x4(r30)
    lwz r12, 0x4c(r12)
    extsh r25, r0
    mr r26, r25
    mtctr r12
    bctrl
    mr r29, r3
    li r27, 0x0
    b L6faec
    L6fac8:
    addi r24, r27, 0x40
    lbzx r3, r31, r24
    bl GetProcInstanceByIndex
    sth r26, 0x30(r3)
    lbzx r3, r31, r24
    bl GetProcInstanceByIndex
    sth r29, 0x32(r3)
    add r26, r26, r25
    addi r27, r27, 0x1
    L6faec:
    cmpw r27, r28
    blt L6fac8
    mr r3, r30
    li r24, 0x0
    lwz r12, 0x4(r30)
    li r25, 0x0
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    stw r3, 0x8(r1)
    b L6fb8c
    L6fb18:
    extsb r0, r3
    cmpwi r0, 0xa
    beq L6fb28
    b L6fb74
    L6fb28:
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r25
    extsh r4, r24
    extsh r3, r3
    li r24, 0x0
    subf r4, r4, r3
    addi r25, r25, 0x1
    slwi r3, r0, 1
    srawi r4, r4, 1
    addi r0, r3, 0x10
    sthx r4, r30, r0
    lwz r3, 0x8(r1)
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    b L6fb8c
    L6fb74:
    lfs f1, lbl_803692E0(r0)
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_80010428
    add r0, r24, r3
    extsh r24, r0
    L6fb8c:
    lwz r3, 0x8(r1)
    lbz r3, 0x0(r3)
    extsb. r0, r3
    bne L6fb18
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r25
    extsh r4, r3
    extsh r3, r24
    subf r3, r3, r4
    slwi r0, r0, 1
    srawi r4, r3, 1
    add r3, r30, r0
    sth r4, 0x10(r3)
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006FBE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, -0x1
    stb r0, lbl_80366DE8(r0)
    beq L6fc0c
    lis r7, lbl_80311CB8@ha
    addi r7, r7, lbl_80311CB8@l
    stw r4, 0xc(r7)
    L6fc0c:
    cmplwi r5, 0x0
    beq L6fc1c
    la r4, lbl_80367350
    stw r5, 0x4(r4)
    L6fc1c:
    cmplwi r6, 0x0
    beq L6fc2c
    la r4, lbl_80367358
    stw r6, 0x4(r4)
    L6fc2c:
    lis r5, lbl_80311CB8@ha
    mr r4, r3
    addi r3, r5, lbl_80311CB8@l
    li r5, 0x0
    bl BuildMenuItems
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006FC50(...) {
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
    stw r29, 0x14(r1)
    lwz r12, 0x4(r3)
    mr r29, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_8008B1B0
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl strlen
    addi r3, r3, 0x1
    bl fn_800C42AC
    mr r0, r3
    mr r3, r29
    lwz r12, 0x4(r29)
    mr r31, r0
    mr r30, r31
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r31
    bl strcpy
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_803692E8(r0)
    stw r3, 0xc(r1)
    lfs f30, lbl_803692FC(r0)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369300(r0)
    bl Prim2DAddStateDepth
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mr r29, r31
    b L6fdc0
    L6fd40:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L6fdbc
    li r0, 0x0
    li r3, 0x6
    stb r0, 0x0(r29)
    bl Prim2DAddPrimitive
    fmr f1, f31
    fmr f2, f30
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r30
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lfs f1, lbl_803692E0(r0)
    li r3, -0x1
    bl GetScaledFontHeight
    addi r3, r3, 0x2
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_803692E8(r0)
    addi r30, r29, 0x1
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    L6fdbc:
    addi r29, r29, 0x1
    L6fdc0:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L6fd40
    li r3, 0x6
    bl Prim2DAddPrimitive
    fmr f1, f31
    fmr f2, f30
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r30
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    mr r3, r31
    bl fn_800C426C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803692E0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006FE44(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    li r25, 0x0
    mr r30, r3
    mr r31, r4
    sth r25, 0x8(r3)
    b L6febc
    L6fe68:
    addi r27, r25, 0x40
    lbzx r3, r31, r27
    bl GetProcInstanceByIndex
    mr r26, r3
    lbzx r3, r31, r27
    bl GetProcInstanceByIndex
    lwz r3, 0x34(r3)
    mr r4, r26
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r0, 0x8(r30)
    extsh r3, r3
    cmpw r3, r0
    blt L6feb8
    sth r3, 0x8(r30)
    L6feb8:
    addi r25, r25, 0x1
    L6febc:
    lbz r26, 0x60(r31)
    extsb r0, r26
    cmpw r25, r0
    blt L6fe68
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsb r28, r26
    extsh r4, r3
    addi r0, r28, 0x1
    mr r3, r30
    divw r0, r4, r0
    lwz r12, 0x4(r30)
    lwz r12, 0x4c(r12)
    extsh r25, r0
    mr r26, r25
    mtctr r12
    bctrl
    mr r29, r3
    li r27, 0x0
    b L6ff3c
    L6ff18:
    addi r24, r27, 0x40
    lbzx r3, r31, r24
    bl GetProcInstanceByIndex
    sth r26, 0x30(r3)
    lbzx r3, r31, r24
    bl GetProcInstanceByIndex
    sth r29, 0x32(r3)
    add r26, r26, r25
    addi r27, r27, 0x1
    L6ff3c:
    cmpw r27, r28
    blt L6ff18
    mr r3, r30
    li r24, 0x0
    lwz r12, 0x4(r30)
    li r25, -0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    stw r3, 0x8(r1)
    b L6ffb8
    L6ff68:
    extsb r0, r3
    cmpwi r0, 0xa
    beq L6ff78
    b L6ffa0
    L6ff78:
    extsh r3, r24
    extsh r0, r25
    cmpw r3, r0
    ble L6ff8c
    mr r25, r24
    L6ff8c:
    lwz r3, 0x8(r1)
    li r24, 0x0
    addi r0, r3, 0x1
    stw r0, 0x8(r1)
    b L6ffb8
    L6ffa0:
    lfs f1, lbl_803692E0(r0)
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_80010428
    add r0, r24, r3
    extsh r24, r0
    L6ffb8:
    lwz r3, 0x8(r1)
    lbz r3, 0x0(r3)
    extsb. r0, r3
    bne L6ff68
    extsh r3, r24
    extsh r0, r25
    cmpw r3, r0
    ble L6ffdc
    mr r25, r24
    L6ffdc:
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r25
    subf r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x10(r30)
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80070018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, -0x1
    stb r0, lbl_80366DE8(r0)
    beq L70040
    lis r7, lbl_80311CA8@ha
    addi r7, r7, lbl_80311CA8@l
    stw r4, 0xc(r7)
    L70040:
    cmplwi r5, 0x0
    beq L70050
    la r4, lbl_80367350
    stw r5, 0x4(r4)
    L70050:
    cmplwi r6, 0x0
    beq L70060
    la r4, lbl_80367358
    stw r6, 0x4(r4)
    L70060:
    lis r5, lbl_80311CA8@ha
    mr r4, r3
    addi r3, r5, lbl_80311CA8@l
    li r5, 0x0
    bl BuildMenuItems
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80070084(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0x30(r30)
    srawi r5, r3, 1
    lis r0, 0x4330
    lwz r3, 0x3c(r29)
    subf r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_803692E8(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r31, r3
    li r3, -0x1
    bl GetScaledFontHeight
    subf r0, r3, r31
    mr r3, r28
    lwz r12, 0x0(r28)
    srawi r5, r0, 1
    lha r0, 0x32(r30)
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    extsh r31, r0
    mtctr r12
    bctrl
    li r3, 0x6
    bl Prim2DAddPrimitive
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_803692E8(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803692E0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800701E0(...) {
    nofralloc
    lbz r0, lbl_80366DE9(r0)
    clrlwi r3, r5, 24
    extsb r0, r0
    subf r0, r3, r0
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_800701FC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r12, 0x4(r3)
    mr r30, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_8008B1B0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369300(r0)
    bl Prim2DAddStateDepth
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    subf r4, r3, r31
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x8(r1)
    add r0, r3, r4
    lfd f1, lbl_803692E8(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl Prim2DAddPrimitive
    fmr f1, f31
    lfs f2, lbl_80369304(r0)
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    subf r4, r3, r31
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x10(r1)
    add r0, r3, r4
    lfd f1, lbl_803692E8(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    bl Prim2DAddPrimitive
    fmr f1, f31
    lfs f2, lbl_80369308(r0)
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800703C4(...) {
    nofralloc
    li r0, 0x0
    li r3, 0x9
    stb r0, lbl_80366DE8(r0)
    blr
}
