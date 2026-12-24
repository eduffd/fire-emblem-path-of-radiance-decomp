extern void EvaluateEaseCurve(...);
extern void Prim2DSetText(...);
extern void fn_80007220(...);
extern void Prim2DCopyColor(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetRgbScale(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void fn_80009C20(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetProcInstanceByIndex(...);
extern void ResolveMessageText(...);
extern void GetScaledFontHeight(...);
extern void MeasureTextWidth(...);
extern void fn_80023EE0(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void StartSoundEffect(...);
extern void fn_801533F8(...);
extern void fn_8015B954(...);
extern void IsHelpProcActive(...);
extern void fn_80167190(...);
extern void GetPaletteColor(...);

extern unsigned char lbl_80276908[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80291BEC[];
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_80291E48[];
extern unsigned char lbl_80291EAC[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char BMapMenuState[];
extern unsigned char HelpWindowState[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A6B8;
extern float lbl_8036A6C0;
extern float lbl_8036A6C4;
extern double lbl_8036A6C8;
extern float lbl_8036A6D0;
extern float lbl_8036A6D4;
extern float lbl_8036A6D8;
extern float lbl_8036A6DC;
extern float lbl_8036A6E0;
extern float lbl_8036A6E4;
extern float lbl_8036A6E8;
extern float lbl_8036A6EC;

asm void fn_8013C3B4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r5, lbl_80367110(r0)
    mr r31, r4
    li r3, 0x0
    rlwinm. r0, r5, 0, 27, 27
    beq L3c3f4
    rlwinm. r0, r5, 0, 26, 26
    bne L3c3f4
    li r3, 0x1
    L3c3f4:
    clrlwi. r0, r3, 24
    bne L3c5dc
    lwz r3, lbl_80367240(r0)
    lbz r0, 0x62(r31)
    lwz r4, 0x4(r3)
    lwz r3, 0x8(r3)
    stb r0, 0x63(r31)
    xor r0, r3, r4
    and r6, r4, r0
    lbz r4, 0x62(r31)
    extsb. r0, r4
    beq L3c43c
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r6, r0
    beq L3c43c
    subi r0, r4, 0x1
    stb r0, 0x62(r31)
    L3c43c:
    lbz r0, 0x60(r31)
    lbz r5, 0x62(r31)
    extsb r3, r0
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L3c470
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq L3c470
    addi r0, r5, 0x1
    stb r0, 0x62(r31)
    L3c470:
    lbz r3, 0x62(r31)
    lbz r0, 0x63(r31)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    beq L3c558
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L3c558
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r31, r0
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl GetProcInstanceByIndex
    lha r5, 0x32(r31)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r31, r0
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl GetProcInstanceByIndex
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq L3c558
    fmr f1, f31
    lis r3, HelpWindowState@ha
    fmr f2, f30
    addi r3, r3, HelpWindowState@l
    bl fn_80167190
    L3c558:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L3c5dc
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80276908@ha
    li r4, 0x64
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x56
    bl StartSoundEffect
    L3c5dc:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013C600(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r28, r4
    mr r27, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r28, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    mr r29, r3
    lfs f1, lbl_8036A6C0(r0)
    lha r26, 0x30(r3)
    li r3, -0x1
    lha r31, 0x32(r29)
    bl GetScaledFontHeight
    extsh r30, r3
    lwz r3, 0x34(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    extsh r29, r3
    lha r4, 0x38(r28)
    srwi r0, r29, 31
    add r3, r0, r29
    extsh. r0, r4
    srawi r0, r3, 1
    subf r0, r0, r26
    extsh r26, r0
    blt L3c698
    lha r0, 0x3a(r28)
    cmpwi r0, 0x0
    bge L3c6a4
    L3c698:
    sth r26, 0x38(r28)
    sth r31, 0x3a(r28)
    b L3c6d0
    L3c6a4:
    add r3, r4, r26
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r28)
    lha r0, 0x3a(r28)
    add r3, r0, r31
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r28)
    L3c6d0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A6D0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    subf r3, r30, r0
    lha r0, 0x3a(r28)
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036A6C8(r0)
    stw r3, 0xc(r1)
    li r5, 0x1
    lfs f1, lbl_8036A6D4(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f3
    lha r3, 0x38(r28)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f1, f1, f2
    fsubs f0, f0, f3
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8008BF68
    lbz r0, 0x24(r27)
    cmplwi r0, 0x0
    beq L3c800
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r27, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A6D8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r0, 0x2d(r28)
    srawi r5, r29, 1
    extsh r3, r27
    lha r6, 0x38(r28)
    cmplwi r0, 0x0
    lha r4, 0x3a(r28)
    srawi r0, r3, 1
    add r3, r6, r5
    add r4, r4, r0
    extsh r5, r30
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    li r9, 0x0
    bne L3c7ec
    lbz r0, 0x2e(r28)
    cmplwi r0, 0x0
    bne L3c7ec
    li r9, 0x1
    L3c7ec:
    bl fn_8008AB7C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A6DC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L3c800:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013C814(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r12, 0x4(r3)
    mr r31, r3
    lwz r12, 0xa4(r12)
    mtctr r12
    bctrl
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L3c864
    bl ResolveMessageText
    b L3c870
    L3c864:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x72
    L3c870:
    cmplwi r3, 0x0
    beq L3c9f0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A6D0(r0)
    bl Prim2DAddStateDepth
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L3c8ac
    bl ResolveMessageText
    mr r29, r3
    b L3c8b8
    L3c8ac:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r29, r3, 0x72
    L3c8b8:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    lfs f1, lbl_8036A6C0(r0)
    srwi r0, r4, 31
    mr r3, r29
    add r0, r0, r4
    li r4, -0x1
    srawi r29, r0, 1
    bl MeasureTextWidth
    srwi r4, r3, 31
    lis r0, 0x4330
    add r4, r4, r3
    mr r3, r31
    srawi r4, r4, 1
    lwz r12, 0x4(r31)
    subf r4, r4, r29
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A6C8(r0)
    stw r0, 0xc(r1)
    lwz r12, 0xa0(r12)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    extsh r29, r3
    li r3, -0x1
    bl GetScaledFontHeight
    subf r4, r3, r29
    mr r3, r31
    lwz r12, 0x4(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    lwz r12, 0x98(r12)
    srawi r29, r0, 1
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    subf r3, r3, r30
    stw r0, 0x10(r1)
    add r0, r3, r29
    lfd f1, lbl_8036A6C8(r0)
    xoris r0, r0, 0x8000
    li r3, 0x6
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl Prim2DAddPrimitive
    fmr f1, f31
    fmr f2, f30
    bl Prim2DSetPosition
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    lwz r3, 0x20(r31)
    cmplwi r3, 0x0
    beq L3c9dc
    bl ResolveMessageText
    b L3c9e8
    L3c9dc:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x72
    L3c9e8:
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    L3c9f0:
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8013CA2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_8015B954
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013CA68(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stfd f26, 0x40(r1)
    psq_st f26, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r31, r4
    mr r30, r3
    mr r3, r31
    bl fn_80023EE0
    fmr f0, f1
    lfs f2, lbl_8036A6C0(r0)
    lfs f1, lbl_8036A6E0(r0)
    li r3, 0x5
    fmr f4, f2
    fmr f27, f0
    fmr f3, f27
    bl EvaluateEaseCurve
    fmr f26, f1
    bl Prim2DBeginStateSetup
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r5, r3
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A6C8(r0)
    stw r0, 0xc(r1)
    lwz r12, 0x50(r12)
    lfd f0, 0x8(r1)
    fsubs f28, f0, f1
    mtctr r12
    bctrl
    extsh r5, r3
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036A6C8(r0)
    stw r0, 0x14(r1)
    lwz r12, 0x6c(r12)
    lfd f0, 0x10(r1)
    fsubs f29, f0, f1
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x1c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x18(r1)
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A6C8(r0)
    fmr f2, f31
    stw r3, 0x24(r1)
    fmr f3, f30
    fmr f4, f29
    lfs f8, lbl_8036A6E0(r0)
    lfd f0, 0x20(r1)
    fmr f5, f28
    fsubs f1, f0, f1
    fmr f6, f26
    fmr f7, f26
    bl fn_80009C20
    lfs f0, lbl_8036A6E4(r0)
    fmuls f0, f0, f27
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    bl Prim2DSetAlphaScale
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L3cc3c
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L3cc3c
    li r3, 0x1
    L3cc3c:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L3cc4c
    li r3, 0x80
    L3cc4c:
    clrlwi r3, r3, 24
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    psq_l f26, 0x48(r1), 0, 0
    lfd f26, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0xa4(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8013CCA0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    li r29, 0x0
    b L3cd58
    L3ccc0:
    addi r0, r29, 0x40
    lbzx r3, r28, r0
    bl GetProcInstanceByIndex
    mr r30, r3
    lwz r3, 0x3c(r28)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r28)
    extsh r5, r3
    lwz r3, 0x3c(r28)
    extsb r4, r0
    addi r0, r4, 0x1
    lwz r12, 0x4(r3)
    divw r0, r5, r0
    lwz r12, 0x48(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    addi r0, r29, 0x1
    mullw r0, r0, r31
    add r0, r0, r3
    mr r3, r27
    sth r0, 0x30(r30)
    lwz r12, 0x4(r27)
    lwz r12, 0x9c(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    subf r0, r3, r31
    addi r29, r29, 0x1
    sth r0, 0x32(r30)
    L3cd58:
    lbz r0, 0x60(r28)
    extsb r0, r0
    cmpw r29, r0
    blt L3ccc0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013CD7C(...) {
    nofralloc
    lis r3, BMapMenuState@ha
    li r0, 0x80
    addi r3, r3, BMapMenuState@l
    stb r0, 0x8(r3)
    blr
}

asm void fn_8013CD90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lwz r3, 0x20(r3)
    stw r0, 0x14(r1)
    cmplwi r3, 0x0
    beq L3cdb0
    bl ResolveMessageText
    b L3cdbc
    L3cdb0:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x72
    L3cdbc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013CDCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    lis r3, lbl_80276908@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80276908@l
    addi r4, r4, BMapMenuState@l
    li r0, 0x80
    stb r0, 0x8(r4)
    addi r3, r3, 0x73
    li r4, 0x64
    bl StartSoundEffect
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013CE10(...) {
    nofralloc
    lis r5, lbl_8028459C@ha
    lis r4, lbl_80292090@ha
    addi r0, r5, lbl_8028459C@l
    lis r6, lbl_80291BEC@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_80292090@l
    lis r5, lbl_80276908@ha
    lis r4, lbl_80291E48@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_80291BEC@l
    addi r5, r5, lbl_80276908@l
    li r6, 0x2
    stw r0, 0x0(r3)
    addi r7, r5, 0x4e
    li r5, 0x0
    addi r0, r4, lbl_80291E48@l
    stw r7, 0x4(r3)
    stb r6, 0x8(r3)
    stb r5, 0x9(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_8013CE64(...) {
    nofralloc
    lis r3, BMapMenuState@ha
    li r0, 0x81
    addi r4, r3, BMapMenuState@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_8013CE7C(...) {
    nofralloc
    lis r5, lbl_8028459C@ha
    lis r4, lbl_80292090@ha
    addi r0, r5, lbl_8028459C@l
    lis r6, lbl_80291BEC@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_80292090@l
    lis r5, lbl_80276908@ha
    lis r4, lbl_80291EAC@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_80291BEC@l
    addi r5, r5, lbl_80276908@l
    li r6, 0x2
    stw r0, 0x0(r3)
    addi r7, r5, 0x46
    li r5, 0x0
    addi r0, r4, lbl_80291EAC@l
    stw r7, 0x4(r3)
    stb r6, 0x8(r3)
    stb r5, 0x9(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_8013CED0(...) {
    nofralloc
    lis r7, lbl_802845E8@ha
    lis r6, lbl_802920E0@ha
    addi r7, r7, lbl_802845E8@l
    li r11, 0x80
    stw r7, 0x4(r3)
    addi r0, r6, lbl_802920E0@l
    li r10, 0x9c
    li r9, 0x160
    stw r4, 0x0(r3)
    li r8, 0x88
    li r7, 0x0
    lfs f0, lbl_8036A6B8(r0)
    stw r0, 0x4(r3)
    lis r5, lbl_80291DA0@ha
    li r6, 0x20
    li r4, 0x4
    sth r11, 0x8(r3)
    addi r0, r5, lbl_80291DA0@l
    sth r10, 0xa(r3)
    sth r9, 0xc(r3)
    sth r8, 0xe(r3)
    sth r7, 0x10(r3)
    sth r7, 0x12(r3)
    sth r7, 0x14(r3)
    sth r7, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r4, 0x1e(r3)
    stw r0, 0x4(r3)
    stw r7, 0x20(r3)
    stb r7, 0x24(r3)
    blr
}

asm void fn_8013CF50(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    lwz r12, 0x0(r3)
    mr r29, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A6E8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    subfic r0, r3, 0x9a
    lfs f1, lbl_8036A6C0(r0)
    srawi r31, r0, 1
    li r3, -0x1
    bl GetScaledFontHeight
    lha r5, 0x30(r29)
    lis r4, 0x4330
    lha r0, 0x32(r29)
    subfic r6, r3, 0x24
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036A6C8(r0)
    stw r3, 0x14(r1)
    srawi r30, r6, 1
    li r3, 0x6
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_8036A6C8(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f31, f1
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl Prim2DSetPosition
    lbz r0, 0x39(r29)
    cmplwi r0, 0x2
    bne L3d080
    li r3, 0x0
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    b L3d08c
    L3d080:
    lfs f1, lbl_8036A6C4(r0)
    li r3, 0x1
    bl fn_80007220
    L3d08c:
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036A6EC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    fctiwz f1, f31
    lbz r5, 0x38(r29)
    fctiwz f0, f30
    li r6, 0x10
    stfd f1, 0x28(r1)
    stfd f0, 0x20(r1)
    lwz r3, 0x2c(r1)
    lwz r4, 0x24(r1)
    bl fn_801533F8
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r0, 0x64(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013D10C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
