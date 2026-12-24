
extern void fn_80007340(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DSetZ(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetAlphaScale(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void fn_80037904(...);
extern void fn_800386B0(...);
extern void fn_8003A1E0(...);
extern void CalculateMovement(...);
extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003ACF8(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void CalculateMaxHp(...);
extern void fn_8003B490(...);
extern void fn_8003B4D4(...);
extern void fn_8003B518(...);
extern void fn_8003B548(...);
extern void fn_8003B58C(...);
extern void fn_8003B5D0(...);
extern void fn_8003B614(...);
extern void fn_8004BD1C(...);
extern void fn_8004DDB8(...);
extern void fn_8005AC24(...);
extern void fn_8005F780(...);
extern void fn_8005F7B0(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void GetEntryByIndex(...);
extern void fn_8007B4D8(...);
extern void fn_8007F7F8(...);
extern void fn_80081CB0(...);
extern void fn_80081CF4(...);
extern void fn_80083278(...);
extern void fn_800832C0(...);
extern void fn_80083DC0(...);
extern void fn_80083E34(...);
extern void fn_800852BC(...);
extern void GXSetScissorRect(...);
extern void fn_800875B4(...);
extern void fn_80087F50(...);
extern void fn_800A8978(...);
extern void fn_800A8A88(...);
extern void fn_801660A8(...);
extern void GetPaletteColor(...);
extern void fn_80201FF0(...);
extern void MatrixMultiply(...);
extern void BuildAxisRotationMatrix(...);
extern void BuildTranslationMatrix(...);
extern void BuildScaleMatrix(...);
extern void MatrixTransformPoint(...);

extern unsigned char lbl_8026C86C[];
extern unsigned char lbl_802F0308[];
extern unsigned char lbl_80330708[];
extern char lbl_803674B8;
extern short lbl_803674BC;
extern int lbl_803674F4;
extern float lbl_80369418;
extern float lbl_80369428;
extern float lbl_8036942C;
extern float lbl_80369430;
extern float lbl_80369434;
extern float lbl_80369438;
extern float lbl_8036943C;
extern double lbl_80369440;
extern float lbl_8036944C;
extern float lbl_80369468;
extern float lbl_80369480;
extern float lbl_80369498;
extern float lbl_8036949C;
extern float lbl_803694A4;
extern float lbl_803694B4;
extern float lbl_803694C4;
extern float lbl_803694CC;
extern float lbl_803694D4;
extern float lbl_803694E4;
extern float lbl_803694EC;
extern float lbl_80369514;
extern float lbl_80369518;
extern float lbl_8036951C;
extern float lbl_80369524;
extern float lbl_80369574;
extern float lbl_80369578;
extern float lbl_8036958C;
extern float lbl_8036959C;
extern float lbl_803695A4;
extern float lbl_803695CC;
extern float lbl_803695D0;
extern float lbl_803695D4;
extern float lbl_803695D8;
extern float lbl_803695DC;
extern float lbl_803695E0;
extern float lbl_803695E4;
extern float lbl_803695E8;
extern float lbl_803695EC;
extern float lbl_803695F0;
extern float lbl_803695F4;
extern float lbl_803695F8;
extern float lbl_803695FC;
extern float lbl_80369600;
extern float lbl_80369604;
extern float lbl_80369608;
extern float lbl_8036960C;
extern float lbl_80369610;
extern float lbl_80369614;
extern float lbl_80369618;
extern float lbl_8036961C;
extern float lbl_80369620;
extern float lbl_80369624;
extern float lbl_80369628;
extern float lbl_8036962C;
extern float lbl_80369630;
extern float lbl_80369634;
extern float lbl_80369638;
extern float lbl_8036963C;
extern float lbl_80369640;
extern float lbl_80369644;
extern float lbl_80369648;
extern float lbl_8036964C;
extern float lbl_80369650;
extern float lbl_80369654;
extern float lbl_80369658;
extern float lbl_8036965C;
extern float lbl_80369660;
extern float lbl_80369664;

asm void fn_800832C0(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stfd f27, 0x180(r1)
    psq_st f27, 0x188(r1), 0, 0
    stfd f26, 0x170(r1)
    psq_st f26, 0x178(r1), 0, 0
    stfd f25, 0x160(r1)
    psq_st f25, 0x168(r1), 0, 0
    stfd f24, 0x150(r1)
    psq_st f24, 0x158(r1), 0, 0
    stfd f23, 0x140(r1)
    psq_st f23, 0x148(r1), 0, 0
    stfd f22, 0x130(r1)
    psq_st f22, 0x138(r1), 0, 0
    stw r31, 0x12c(r1)
    stw r30, 0x128(r1)
    stw r29, 0x124(r1)
    stw r28, 0x120(r1)
    fmr f22, f1
    mr r31, r3
    fmr f25, f2
    lfs f3, lbl_803694C4(r0)
    lfs f4, lbl_803695D4(r0)
    li r3, 0xb3
    li r4, 0x0
    bl fn_800875B4
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x31b
    bl ResolveMessageText
    mr r29, r3
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036943C(r0)
    lfs f0, lbl_80369438(r0)
    fadds f30, f1, f22
    lfs f3, lbl_803694D4(r0)
    fadds f31, f0, f25
    lfs f4, lbl_80369434(r0)
    fmr f1, f30
    fmr f2, f31
    bl Prim2DSetQuadRect
    bl Prim2DCompleteQuad
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x1d
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x10(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x14(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f27, f2, f1
    fsubs f0, f0, f3
    fmuls f26, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1d
    lwz r28, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r28
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x20(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x24(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f24, f0, f1
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f23, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r28
    li r4, 0x1d
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_803694D4(r0)
    fmr f2, f31
    lfs f3, lbl_80369418(r0)
    fadds f28, f30, f0
    fmr f4, f3
    fmr f1, f28
    bl Prim2DSetVertex0
    fmr f3, f24
    fmr f4, f23
    fadds f1, f28, f26
    fadds f2, f31, f27
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lfs f1, lbl_80369438(r0)
    mr r8, r29
    lfs f0, lbl_8036943C(r0)
    li r5, 0x9
    fadds f3, f1, f30
    lfs f1, lbl_80369430(r0)
    fsubs f0, f31, f0
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x30(r1)
    stfd f0, 0x38(r1)
    lwz r3, 0x34(r1)
    lwz r4, 0x3c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369430(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4d(r4)
    extsb r28, r28
    bl fn_8003B258
    mr r30, r3
    mr r3, r31
    bl fn_8003B614
    mr r29, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x329
    bl ResolveMessageText
    lfs f1, lbl_803695D8(r0)
    mr r8, r3
    lfs f0, lbl_8036944C(r0)
    li r5, 0x6
    fadds f31, f1, f22
    lfs f1, lbl_80369430(r0)
    fadds f30, f0, f25
    lfs f2, lbl_80369418(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f31
    fctiwz f0, f30
    stfd f3, 0x40(r1)
    stfd f0, 0x48(r1)
    lwz r3, 0x44(r1)
    lwz r4, 0x4c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L83624
    li r5, 0x22
    L83624:
    lfs f1, lbl_8036958C(r0)
    fctiwz f0, f30
    lis r3, lbl_8026C86C@ha
    extsb r28, r29
    fadds f28, f1, f31
    addi r3, r3, lbl_8026C86C@l
    stfd f0, 0x58(r1)
    lfs f1, lbl_80369430(r0)
    mr r9, r28
    fctiwz f0, f28
    lwz r4, 0x5c(r1)
    clrlwi r5, r5, 24
    lfs f2, lbl_80369418(r0)
    addi r8, r3, 0x240
    stfd f0, 0x50(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0x54(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_803695D0(r0)
    extsb r0, r30
    lfs f0, lbl_803694E4(r0)
    subf r3, r28, r0
    fadds f27, f1, f31
    fadds f26, f0, f30
    fmr f1, f27
    fmr f2, f26
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4e(r4)
    extsb r28, r28
    bl fn_8003AFA0
    mr r30, r3
    mr r3, r31
    bl fn_8003B5D0
    mr r29, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x330
    bl ResolveMessageText
    lfs f0, lbl_80369574(r0)
    fctiwz f3, f31
    lfs f1, lbl_80369430(r0)
    mr r8, r3
    fadds f29, f0, f25
    lfs f2, lbl_80369418(r0)
    stfd f3, 0x60(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f29
    lwz r3, 0x64(r1)
    li r7, 0x0
    stfd f0, 0x68(r1)
    lwz r4, 0x6c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r29
    li r4, 0x1
    cmpw r0, r28
    blt L83754
    li r4, 0x22
    L83754:
    fctiwz f2, f28
    lis r3, lbl_8026C86C@ha
    fctiwz f0, f29
    addi r3, r3, lbl_8026C86C@l
    extsb r28, r29
    lfs f1, lbl_80369430(r0)
    stfd f2, 0x70(r1)
    mr r9, r28
    lfs f2, lbl_80369418(r0)
    clrlwi r5, r4, 24
    stfd f0, 0x78(r1)
    addi r8, r3, 0x240
    lwz r3, 0x74(r1)
    li r6, 0x1
    lwz r4, 0x7c(r1)
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f0, lbl_803694E4(r0)
    extsb r0, r30
    fmr f1, f27
    subf r3, r28, r0
    fadds f24, f0, f29
    fmr f2, f24
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x4f(r4)
    extsb r28, r28
    bl fn_8003AF28
    mr r30, r3
    mr r3, r31
    bl fn_8003B58C
    mr r29, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x338
    bl ResolveMessageText
    lfs f0, lbl_80369578(r0)
    fctiwz f3, f31
    lfs f1, lbl_80369430(r0)
    mr r8, r3
    fadds f31, f0, f25
    lfs f2, lbl_80369418(r0)
    stfd f3, 0x80(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f31
    lwz r3, 0x84(r1)
    li r7, 0x0
    stfd f0, 0x88(r1)
    lwz r4, 0x8c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r29
    li r4, 0x1
    cmpw r0, r28
    blt L83874
    li r4, 0x22
    L83874:
    fctiwz f2, f28
    lis r3, lbl_8026C86C@ha
    fctiwz f0, f31
    addi r3, r3, lbl_8026C86C@l
    extsb r28, r29
    lfs f1, lbl_80369430(r0)
    stfd f2, 0x90(r1)
    mr r9, r28
    lfs f2, lbl_80369418(r0)
    clrlwi r5, r4, 24
    stfd f0, 0x98(r1)
    addi r8, r3, 0x240
    lwz r3, 0x94(r1)
    li r6, 0x1
    lwz r4, 0x9c(r1)
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f0, lbl_803694E4(r0)
    extsb r0, r30
    fmr f1, f27
    subf r3, r28, r0
    fadds f23, f0, f31
    fmr f2, f23
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x50(r4)
    extsb r28, r28
    bl fn_8003AEB0
    mr r30, r3
    mr r3, r31
    bl fn_8003B548
    mr r29, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x340
    bl ResolveMessageText
    lfs f1, lbl_803695DC(r0)
    mr r8, r3
    lfs f0, lbl_803694A4(r0)
    li r5, 0x6
    fadds f27, f1, f22
    lfs f1, lbl_80369430(r0)
    fadds f22, f0, f25
    lfs f2, lbl_80369418(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f27
    fctiwz f0, f22
    stfd f3, 0xa0(r1)
    stfd f0, 0xa8(r1)
    lwz r3, 0xa4(r1)
    lwz r4, 0xac(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r29
    li r5, 0x1
    cmpw r0, r28
    blt L8399c
    li r5, 0x22
    L8399c:
    lfs f1, lbl_8036958C(r0)
    fctiwz f0, f22
    lis r3, lbl_8026C86C@ha
    extsb r28, r29
    fadds f28, f1, f27
    addi r3, r3, lbl_8026C86C@l
    stfd f0, 0xb8(r1)
    lfs f1, lbl_80369430(r0)
    mr r9, r28
    fctiwz f0, f28
    lwz r4, 0xbc(r1)
    clrlwi r5, r5, 24
    lfs f2, lbl_80369418(r0)
    addi r8, r3, 0x240
    stfd f0, 0xb0(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0xb4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_803695D0(r0)
    extsb r0, r30
    lfs f0, lbl_803694E4(r0)
    subf r3, r28, r0
    fadds f25, f1, f27
    fadds f2, f0, f22
    fmr f1, f25
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    mr r3, r31
    bl fn_8003ACF8
    mr r30, r3
    mr r3, r31
    bl fn_8003B518
    mr r29, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x349
    bl ResolveMessageText
    fctiwz f3, f27
    lfs f1, lbl_80369430(r0)
    fctiwz f0, f30
    lfs f2, lbl_80369418(r0)
    mr r8, r3
    li r5, 0x6
    stfd f3, 0xc0(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0xc8(r1)
    lwz r3, 0xc4(r1)
    lwz r4, 0xcc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r29
    li r4, 0x1
    cmpwi r0, 0x28
    blt L83ab4
    li r4, 0x22
    L83ab4:
    fctiwz f2, f28
    lis r3, lbl_8026C86C@ha
    fctiwz f0, f30
    addi r3, r3, lbl_8026C86C@l
    extsb r28, r29
    lfs f1, lbl_80369430(r0)
    stfd f2, 0xd0(r1)
    mr r9, r28
    lfs f2, lbl_80369418(r0)
    clrlwi r5, r4, 24
    stfd f0, 0xd8(r1)
    addi r8, r3, 0x240
    lwz r3, 0xd4(r1)
    li r6, 0x1
    lwz r4, 0xdc(r1)
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    fmr f1, f25
    extsb r0, r30
    fmr f2, f26
    subf r3, r28, r0
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x52(r4)
    extsb r28, r28
    bl fn_8003AA40
    mr r29, r3
    mr r3, r31
    bl fn_8003B4D4
    mr r30, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x351
    bl ResolveMessageText
    fctiwz f3, f27
    lfs f1, lbl_80369430(r0)
    fctiwz f0, f29
    lfs f2, lbl_80369418(r0)
    mr r8, r3
    li r5, 0x6
    stfd f3, 0xe0(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0xe8(r1)
    lwz r3, 0xe4(r1)
    lwz r4, 0xec(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r30
    li r4, 0x1
    cmpw r0, r28
    blt L83bc4
    li r4, 0x22
    L83bc4:
    fctiwz f2, f28
    lis r3, lbl_8026C86C@ha
    fctiwz f0, f29
    addi r3, r3, lbl_8026C86C@l
    extsb r28, r30
    lfs f1, lbl_80369430(r0)
    stfd f2, 0xf0(r1)
    mr r9, r28
    lfs f2, lbl_80369418(r0)
    clrlwi r5, r4, 24
    stfd f0, 0xf8(r1)
    addi r8, r3, 0x240
    lwz r3, 0xf4(r1)
    li r6, 0x1
    lwz r4, 0xfc(r1)
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    fmr f1, f25
    extsb r0, r29
    fmr f2, f24
    subf r3, r28, r0
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r28, 0x53(r4)
    extsb r28, r28
    bl fn_8003A778
    mr r30, r3
    mr r3, r31
    bl fn_8003B490
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_803695CC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x358
    bl ResolveMessageText
    fctiwz f3, f27
    lfs f1, lbl_80369430(r0)
    fctiwz f0, f31
    lfs f2, lbl_80369418(r0)
    mr r8, r3
    li r5, 0x6
    stfd f3, 0x100(r1)
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x108(r1)
    lwz r3, 0x104(r1)
    lwz r4, 0x10c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    extsb r0, r31
    li r4, 0x1
    cmpw r0, r28
    blt L83cd4
    li r4, 0x22
    L83cd4:
    fctiwz f2, f28
    lis r3, lbl_8026C86C@ha
    fctiwz f0, f31
    addi r3, r3, lbl_8026C86C@l
    extsb r28, r31
    lfs f1, lbl_80369430(r0)
    stfd f2, 0x110(r1)
    mr r9, r28
    lfs f2, lbl_80369418(r0)
    clrlwi r5, r4, 24
    stfd f0, 0x118(r1)
    addi r8, r3, 0x240
    lwz r3, 0x114(r1)
    li r6, 0x1
    lwz r4, 0x11c(r1)
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    fmr f1, f25
    extsb r0, r30
    fmr f2, f23
    subf r3, r28, r0
    bl fn_80087F50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036951C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369430(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    psq_l f27, 0x188(r1), 0, 0
    lfd f27, 0x180(r1)
    psq_l f26, 0x178(r1), 0, 0
    lfd f26, 0x170(r1)
    psq_l f25, 0x168(r1), 0, 0
    lfd f25, 0x160(r1)
    psq_l f24, 0x158(r1), 0, 0
    lfd f24, 0x150(r1)
    psq_l f23, 0x148(r1), 0, 0
    lfd f23, 0x140(r1)
    psq_l f22, 0x138(r1), 0, 0
    lfd f22, 0x130(r1)
    lwz r31, 0x12c(r1)
    lwz r30, 0x128(r1)
    lwz r29, 0x124(r1)
    lwz r0, 0x1d4(r1)
    lwz r28, 0x120(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_80083DC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfd f2, lbl_80369468+8(r0)
    stw r0, 0x34(r1)
    lis r0, 0x4330
    lfs f1, 0x14(r3)
    lfs f0, 0x18(r3)
    fctiwz f1, f1
    stw r0, 0x10(r1)
    fctiwz f0, f0
    lwz r3, 0x58(r3)
    stw r0, 0x20(r1)
    stfd f1, 0x8(r1)
    stfd f0, 0x18(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x1c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_800832C0
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80083E34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80083DC0
    mr r3, r31
    bl fn_80083278
    mr r3, r31
    bl fn_80081CF4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80083E70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lbz r3, 0xa(r31)
    bl Prim2DSetAlphaScale
    lfs f1, lbl_80369418(r0)
    lfs f3, lbl_803695E0(r0)
    fmr f2, f1
    lfs f4, lbl_80369430(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lbz r0, 0x9(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L83ee0
    bge L83ec8
    cmpwi r0, 0x0
    bge L83ed4
    b L83ef4
    L83ec8:
    cmpwi r0, 0x3
    bge L83ef4
    b L83eec
    L83ed4:
    mr r3, r31
    bl fn_80083E34
    b L83ef4
    L83ee0:
    mr r3, r31
    bl fn_80081CB0
    b L83ef4
    L83eec:
    mr r3, r31
    bl fn_8007F7F8
    L83ef4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80083F08(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stfd f31, 0x290(r1)
    psq_st f31, 0x298(r1), 0, 0
    stfd f30, 0x280(r1)
    psq_st f30, 0x288(r1), 0, 0
    stfd f29, 0x270(r1)
    psq_st f29, 0x278(r1), 0, 0
    stfd f28, 0x260(r1)
    psq_st f28, 0x268(r1), 0, 0
    stfd f27, 0x250(r1)
    psq_st f27, 0x258(r1), 0, 0
    stfd f26, 0x240(r1)
    psq_st f26, 0x248(r1), 0, 0
    stfd f25, 0x230(r1)
    psq_st f25, 0x238(r1), 0, 0
    stfd f24, 0x220(r1)
    psq_st f24, 0x228(r1), 0, 0
    stfd f23, 0x210(r1)
    psq_st f23, 0x218(r1), 0, 0
    stmw r23, 0x1ec(r1)
    mr r31, r3
    lbz r0, lbl_803674B8(r0)
    lwz r30, 0x58(r3)
    extsb. r0, r0
    lfs f28, 0xc(r3)
    lwz r29, 0x188(r30)
    lwz r28, 0x18c(r30)
    lfs f27, 0x10(r3)
    bne L83f8c
    li r0, 0x1
    stb r0, lbl_803674B8(r0)
    L83f8c:
    bl Prim2DBeginStateSetup
    lbz r3, 0x8(r31)
    bl Prim2DSetAlphaScale
    lfs f1, lbl_80369418(r0)
    lfs f3, lbl_803695E0(r0)
    fmr f2, f1
    lfs f4, lbl_80369430(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0x1c
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x150(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x154(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x150(r1)
    stw r0, 0x15c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    fmuls f26, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1c
    lwz r24, lbl_803674F4(r0)
    stw r0, 0x20(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x160(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x164(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x160(r1)
    stw r0, 0x16c(r1)
    fsubs f30, f0, f1
    stw r3, 0x168(r1)
    lfd f0, 0x168(r1)
    fsubs f29, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x1c
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_803695E4(r0)
    lfs f0, lbl_803695E8(r0)
    fadds f25, f1, f28
    lfs f3, lbl_80369418(r0)
    fsubs f2, f27, f0
    fmr f4, f3
    fmr f1, f25
    bl Prim2DSetVertex0
    lfs f0, lbl_803695E8(r0)
    fmr f3, f30
    fmr f4, f29
    fsubs f0, f27, f0
    fadds f1, f25, f31
    fadds f2, f0, f26
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0x15
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x170(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x174(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x170(r1)
    stw r0, 0x17c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x178(r1)
    lfd f0, 0x178(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f30, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x15
    lwz r24, lbl_803674F4(r0)
    stw r0, 0x1c(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x180(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x184(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f29, f0, f1
    stw r3, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f26, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x15
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f28
    fmr f2, f27
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f29
    fmr f4, f26
    fadds f1, f28, f30
    fadds f2, f27, f31
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lfs f1, lbl_803695EC(r0)
    lis r3, lbl_8026C86C@ha
    lfs f0, lbl_803695E8(r0)
    addi r4, r3, lbl_8026C86C@l
    fadds f3, f1, f28
    lbz r0, 0x9(r31)
    fsubs f0, f27, f0
    lfs f1, lbl_80369430(r0)
    extsb r3, r0
    lfs f2, lbl_80369418(r0)
    fctiwz f3, f3
    addi r8, r4, 0x215
    fctiwz f0, f0
    addi r9, r3, 0x1
    li r5, 0x1
    li r6, 0x0
    stfd f3, 0x190(r1)
    li r7, 0x1
    stfd f0, 0x198(r1)
    lwz r3, 0x194(r1)
    lwz r4, 0x19c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_803695F0(r0)
    lis r3, lbl_8026C86C@ha
    lfs f0, lbl_803695E8(r0)
    addi r3, r3, lbl_8026C86C@l
    fadds f30, f1, f28
    lfs f1, lbl_80369430(r0)
    fsubs f0, f27, f0
    lfs f2, lbl_80369418(r0)
    addi r8, r3, 0x360
    li r5, 0x6
    fctiwz f3, f30
    li r6, 0x0
    fctiwz f0, f0
    li r7, 0x1
    stfd f3, 0x1a0(r1)
    stfd f0, 0x1a8(r1)
    lwz r3, 0x1a4(r1)
    lwz r4, 0x1ac(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_803695F4(r0)
    lis r3, lbl_8026C86C@ha
    lfs f0, lbl_803695E8(r0)
    addi r3, r3, lbl_8026C86C@l
    fadds f3, f1, f28
    lfs f1, lbl_80369430(r0)
    fsubs f0, f27, f0
    lfs f2, lbl_80369418(r0)
    addi r8, r3, 0x362
    li r5, 0x6
    fctiwz f3, f3
    li r6, 0x0
    fctiwz f0, f0
    li r7, 0x1
    stfd f3, 0x1b0(r1)
    stfd f0, 0x1b8(r1)
    lwz r3, 0x1b4(r1)
    lwz r4, 0x1bc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0x1e
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1c0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1c4(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x1c0(r1)
    stw r0, 0x1cc(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x1c8(r1)
    lfd f0, 0x1c8(r1)
    fmuls f25, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1e
    lwz r24, lbl_803674F4(r0)
    stw r0, 0x18(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1d0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1d4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x1d0(r1)
    stw r0, 0x1dc(r1)
    fsubs f29, f0, f1
    stw r3, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    fsubs f26, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x1e
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_80369524(r0)
    lfs f0, lbl_8036949C(r0)
    fadds f24, f1, f28
    lfs f3, lbl_80369418(r0)
    fsubs f2, f27, f0
    fmr f4, f3
    fmr f1, f24
    bl Prim2DSetVertex0
    lfs f0, lbl_8036949C(r0)
    fmr f3, f29
    fmr f4, f26
    fsubs f0, f27, f0
    fadds f1, f24, f31
    fadds f2, f0, f25
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c0
    bl fn_801660A8
    mr r4, r3
    mr r3, r30
    bl fn_80037904
    lfs f0, lbl_803695F8(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L84578
    lwz r3, lbl_803674F4(r0)
    li r4, 0x22
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xa
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x22
    lwz r24, lbl_803674F4(r0)
    stw r0, 0x14(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f25, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f26, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x22
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_803695FC(r0)
    fmr f4, f26
    lfs f0, lbl_803694CC(r0)
    fadds f26, f1, f28
    lfs f3, lbl_80369418(r0)
    fadds f24, f0, f27
    fmr f1, f26
    fmr f2, f24
    bl Prim2DSetVertex0
    fmr f3, f25
    lfs f4, lbl_80369418(r0)
    fadds f1, f26, f29
    fadds f2, f24, f31
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    b L84904
    L84578:
    lfs f0, lbl_80369600(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L846a8
    lwz r3, lbl_803674F4(r0)
    li r4, 0x22
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xb
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x22
    lwz r24, lbl_803674F4(r0)
    stw r0, 0x10(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f26, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f25, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x22
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_803695FC(r0)
    lfs f0, lbl_803694CC(r0)
    fadds f23, f1, f28
    lfs f3, lbl_80369418(r0)
    fadds f24, f0, f27
    fmr f4, f3
    fmr f1, f23
    fmr f2, f24
    bl Prim2DSetVertex0
    fmr f3, f26
    fmr f4, f25
    fadds f1, f23, f29
    fadds f2, f24, f31
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    b L84904
    L846a8:
    lfs f0, lbl_80369604(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L847d8
    lwz r3, lbl_803674F4(r0)
    li r4, 0x23
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xa
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x23
    lwz r24, lbl_803674F4(r0)
    stw r0, 0xc(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f25, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f26, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x23
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_80369608(r0)
    fmr f4, f26
    lfs f0, lbl_80369480(r0)
    fadds f24, f1, f28
    lfs f3, lbl_80369418(r0)
    fadds f23, f0, f27
    fmr f1, f24
    fmr f2, f23
    bl Prim2DSetVertex0
    fmr f3, f25
    lfs f4, lbl_80369418(r0)
    fadds f1, f24, f29
    fadds f2, f23, f31
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    b L84904
    L847d8:
    lfs f0, lbl_8036960C(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L84904
    lwz r3, lbl_803674F4(r0)
    li r4, 0x23
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x1d8(r1)
    li r3, 0xb
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1dc(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1d4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x1d0(r1)
    lfd f0, 0x1d0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x23
    lwz r24, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r24
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x1c8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x1cc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x1c8(r1)
    stw r0, 0x1c4(r1)
    fsubs f26, f0, f1
    stw r3, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    fsubs f25, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r24
    li r4, 0x23
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_80369608(r0)
    lfs f0, lbl_80369480(r0)
    fadds f24, f1, f28
    lfs f3, lbl_80369418(r0)
    fadds f23, f0, f27
    fmr f4, f3
    fmr f1, f24
    fmr f2, f23
    bl Prim2DSetVertex0
    fmr f3, f26
    fmr f4, f25
    fadds f1, f24, f29
    fadds f2, f23, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    L84904:
    lwz r0, 0x5c(r31)
    cmplwi r0, 0x0
    beq L8499c
    lfs f0, lbl_80369610(r0)
    li r5, 0x0
    la r4, lbl_803674BC
    li r3, 0x8c
    fadds f0, f0, f28
    li r0, 0x1e0
    sth r5, 0x2(r4)
    fctiwz f0, f0
    sth r3, 0x4(r4)
    sth r0, 0x6(r4)
    stfd f0, 0x1d8(r1)
    lwz r0, 0x1dc(r1)
    sth r0, lbl_803674BC(r0)
    bl Prim2DBeginStateSetup
    lis r3, GXSetScissorRect@ha
    la r4, lbl_803674BC
    addi r3, r3, GXSetScissorRect@l
    bl fn_80009BC0
    bl Prim2DEndStateSetup
    lfs f1, lbl_80369614(r0)
    li r5, 0xff
    lfs f0, lbl_80369618(r0)
    fadds f1, f1, f28
    lwz r6, 0x5c(r31)
    fadds f0, f0, f27
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x1d0(r1)
    stfd f0, 0x1c8(r1)
    lwz r3, 0x1d4(r1)
    lwz r4, 0x1cc(r1)
    bl fn_8007B4D8
    bl Prim2DBeginStateSetup
    bl fn_80009B98
    bl Prim2DEndStateSetup
    L8499c:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    mr r3, r29
    bl fn_800A8A88
    lfs f1, lbl_80369430(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1dc(r1)
    mr r3, r29
    lfd f1, lbl_80369468+8(r0)
    stw r0, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    fsubs f23, f0, f1
    bl fn_800A8A88
    lfs f1, lbl_8036961C(r0)
    mr r8, r3
    lfs f0, lbl_8036949C(r0)
    li r5, 0x1
    fadds f3, f1, f28
    lfs f4, lbl_80369514(r0)
    fsubs f0, f27, f0
    lfs f1, lbl_80369430(r0)
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    fnmsubs f3, f4, f23, f3
    li r7, 0x0
    fctiwz f0, f0
    fctiwz f3, f3
    stfd f0, 0x1c8(r1)
    stfd f3, 0x1d0(r1)
    lwz r4, 0x1cc(r1)
    lwz r3, 0x1d4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    cmplwi r28, 0x0
    beq L84aa0
    mr r3, r28
    bl fn_800A8978
    lfs f1, lbl_803695FC(r0)
    mr r8, r3
    lfs f0, lbl_803694B4(r0)
    li r5, 0x2
    fadds f3, f1, f28
    lfs f1, lbl_80369430(r0)
    fadds f0, f0, f27
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x1d8(r1)
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L84aa0:
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x364
    bl ResolveMessageText
    lfs f1, lbl_80369620(r0)
    mr r8, r3
    lfs f0, lbl_8036959C(r0)
    li r5, 0x8
    fadds f3, f1, f28
    lfs f1, lbl_80369430(r0)
    fadds f23, f0, f27
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f23
    stfd f3, 0x1d8(r1)
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_80369624(r0)
    fctiwz f0, f23
    lbz r9, 0x19a(r30)
    lis r3, lbl_8026C86C@ha
    fadds f2, f1, f28
    addi r3, r3, lbl_8026C86C@l
    stfd f0, 0x1c0(r1)
    lfs f1, lbl_80369430(r0)
    addi r8, r3, 0x240
    fctiwz f0, f2
    lwz r4, 0x1c4(r1)
    extsb r9, r9
    lfs f2, lbl_80369418(r0)
    li r5, 0x2
    stfd f0, 0x1c8(r1)
    li r6, 0x0
    li r7, 0x0
    lwz r3, 0x1cc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x36a
    bl ResolveMessageText
    lfs f2, lbl_80369628(r0)
    fctiwz f0, f23
    lfs f1, lbl_80369430(r0)
    mr r8, r3
    fadds f3, f2, f28
    lfs f2, lbl_80369418(r0)
    stfd f0, 0x1b0(r1)
    li r5, 0x8
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x1b4(r1)
    li r7, 0x0
    stfd f0, 0x1b8(r1)
    lwz r3, 0x1bc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r30
    bl fn_800386B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L84bf8
    lfs f2, lbl_8036962C(r0)
    fctiwz f0, f23
    lis r3, lbl_8026C86C@ha
    lfs f1, lbl_80369430(r0)
    fadds f3, f2, f28
    addi r3, r3, lbl_8026C86C@l
    stfd f0, 0x1d0(r1)
    lfs f2, lbl_80369418(r0)
    addi r8, r3, 0x2df
    fctiwz f0, f3
    lwz r4, 0x1d4(r1)
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x1d8(r1)
    lwz r3, 0x1dc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b L84c4c
    L84bf8:
    mr r3, r30
    bl fn_800386B0
    lfs f1, lbl_80369630(r0)
    fctiwz f0, f23
    lis r4, lbl_8026C86C@ha
    clrlwi r9, r3, 24
    fadds f2, f1, f28
    addi r3, r4, lbl_8026C86C@l
    stfd f0, 0x1d0(r1)
    lfs f1, lbl_80369430(r0)
    addi r8, r3, 0x240
    fctiwz f0, f2
    lwz r4, 0x1d4(r1)
    li r5, 0x2
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    stfd f0, 0x1d8(r1)
    li r7, 0x0
    lwz r3, 0x1dc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L84c4c:
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x370
    bl ResolveMessageText
    lfs f1, lbl_803695FC(r0)
    mr r8, r3
    lfs f0, lbl_80369634(r0)
    li r5, 0x8
    fadds f3, f1, f28
    lfs f1, lbl_80369430(r0)
    fadds f31, f0, f27
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f31
    stfd f3, 0x1d8(r1)
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_80369638(r0)
    fctiwz f0, f31
    lbz r9, 0x1a8(r30)
    lis r3, lbl_8026C86C@ha
    fadds f2, f1, f28
    addi r3, r3, lbl_8026C86C@l
    stfd f0, 0x1c0(r1)
    lfs f1, lbl_80369430(r0)
    addi r8, r3, 0x240
    fctiwz f0, f2
    lwz r4, 0x1c4(r1)
    extsb r9, r9
    lfs f2, lbl_80369418(r0)
    li r5, 0x2
    stfd f0, 0x1c8(r1)
    li r6, 0x0
    li r7, 0x0
    lwz r3, 0x1cc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r30
    bl CalculateMaxHp
    lfs f1, lbl_80369498(r0)
    fctiwz f0, f31
    lis r4, lbl_8026C86C@ha
    extsb r9, r3
    fadds f2, f1, f28
    addi r3, r4, lbl_8026C86C@l
    stfd f0, 0x1b0(r1)
    lfs f1, lbl_80369430(r0)
    addi r8, r3, 0x244
    fctiwz f0, f2
    lwz r4, 0x1b4(r1)
    li r5, 0xc
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    stfd f0, 0x1b8(r1)
    li r7, 0x0
    lwz r3, 0x1bc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x376
    bl ResolveMessageText
    lfs f1, lbl_8036963C(r0)
    mr r8, r3
    lfs f0, lbl_80369438(r0)
    li r5, 0x8
    fadds f29, f1, f28
    lfs f1, lbl_80369430(r0)
    fadds f23, f0, f27
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f29
    fctiwz f0, f23
    stfd f3, 0x1a8(r1)
    stfd f0, 0x1a0(r1)
    lwz r3, 0x1ac(r1)
    lwz r4, 0x1a4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r30
    bl CalculateMovement
    lfs f1, lbl_80369640(r0)
    fctiwz f0, f23
    lis r4, lbl_8026C86C@ha
    extsb r9, r3
    fadds f2, f1, f28
    addi r3, r4, lbl_8026C86C@l
    stfd f0, 0x190(r1)
    lfs f1, lbl_80369430(r0)
    addi r8, r3, 0x240
    fctiwz f0, f2
    lwz r4, 0x194(r1)
    li r5, 0x2
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    stfd f0, 0x198(r1)
    li r7, 0x0
    lwz r3, 0x19c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x37d
    bl ResolveMessageText
    lfs f2, lbl_80369644(r0)
    fctiwz f0, f23
    lfs f1, lbl_80369430(r0)
    mr r8, r3
    fadds f3, f2, f28
    lfs f2, lbl_80369418(r0)
    stfd f0, 0x180(r1)
    li r5, 0x8
    li r6, 0x0
    fctiwz f0, f3
    lwz r4, 0x184(r1)
    li r7, 0x0
    stfd f0, 0x188(r1)
    lwz r3, 0x18c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r30
    bl fn_8003A1E0
    fctiwz f2, f30
    lis r4, lbl_8026C86C@ha
    fctiwz f0, f23
    extsb r9, r3
    addi r3, r4, lbl_8026C86C@l
    lfs f1, lbl_80369430(r0)
    stfd f2, 0x178(r1)
    addi r8, r3, 0x240
    lfs f2, lbl_80369418(r0)
    li r5, 0x2
    stfd f0, 0x170(r1)
    li r6, 0x0
    lwz r3, 0x17c(r1)
    li r7, 0x0
    lwz r4, 0x174(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x384
    bl ResolveMessageText
    lfs f0, lbl_80369648(r0)
    fctiwz f3, f29
    lfs f1, lbl_80369430(r0)
    mr r8, r3
    fadds f23, f0, f27
    lfs f2, lbl_80369418(r0)
    stfd f3, 0x168(r1)
    li r5, 0x8
    li r6, 0x0
    fctiwz f0, f23
    lwz r3, 0x16c(r1)
    li r7, 0x0
    stfd f0, 0x160(r1)
    lwz r4, 0x164(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lwz r3, 0x194(r30)
    cmplwi r3, 0x0
    beq L84f70
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    lfs f1, lbl_80369430(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x1dc(r1)
    lwz r3, 0x194(r30)
    stw r0, 0x1d8(r1)
    lfd f1, lbl_80369468+8(r0)
    lfd f0, 0x1d8(r1)
    lwz r3, 0x188(r3)
    fsubs f24, f0, f1
    bl fn_800A8A88
    lfs f1, lbl_80369428(r0)
    fctiwz f0, f23
    lfs f4, lbl_80369514(r0)
    mr r8, r3
    fadds f3, f1, f28
    lfs f1, lbl_80369430(r0)
    stfd f0, 0x1c8(r1)
    lfs f2, lbl_80369418(r0)
    li r5, 0x2
    fnmsubs f0, f4, f24, f3
    lwz r4, 0x1cc(r1)
    li r6, 0x0
    li r7, 0x0
    fctiwz f0, f0
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1d4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L84f70:
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x38c
    bl ResolveMessageText
    fctiwz f3, f29
    lfs f1, lbl_80369430(r0)
    fctiwz f0, f31
    lfs f2, lbl_80369418(r0)
    mr r8, r3
    li r5, 0x8
    stfd f3, 0x1d8(r1)
    li r6, 0x0
    li r7, 0x0
    stfd f0, 0x1d0(r1)
    lwz r3, 0x1dc(r1)
    lwz r4, 0x1d4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f0, lbl_8036964C(r0)
    fctiwz f30, f31
    lis r4, lbl_802F0308@ha
    lis r3, lbl_8026C86C@ha
    fadds f23, f0, f28
    lfs f0, lbl_803694EC(r0)
    stfd f30, 0x1c8(r1)
    lfd f29, lbl_80369468+8(r0)
    mr r26, r31
    fadds f25, f0, f23
    lwz r24, 0x1cc(r1)
    addi r27, r4, lbl_802F0308@l
    addi r28, r3, lbl_8026C86C@l
    li r23, 0x0
    li r25, 0x0
    lis r29, 0x4330
    L84ff8:
    lha r6, 0x24(r26)
    cmpwi r6, -0x1
    beq L850cc
    xoris r0, r25, 0x8000
    stw r29, 0x1d8(r1)
    mr r3, r27
    mr r5, r24
    stw r0, 0x1dc(r1)
    lfd f0, 0x1d8(r1)
    fsubs f0, f0, f29
    fadds f0, f23, f0
    fctiwz f0, f0
    stfd f0, 0x1d0(r1)
    lwz r4, 0x1d4(r1)
    bl fn_8005AC24
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    xoris r0, r25, 0x8000
    stfd f30, 0x1b8(r1)
    lfs f1, lbl_80369430(r0)
    addi r8, r28, 0x215
    stw r0, 0x1cc(r1)
    li r5, 0x3
    lwz r4, 0x1bc(r1)
    li r6, 0x0
    stw r29, 0x1c8(r1)
    li r7, 0x1
    lfs f2, lbl_80369418(r0)
    lfd f0, 0x1c8(r1)
    lha r9, 0x2e(r26)
    fsubs f0, f0, f29
    fadds f0, f25, f0
    fctiwz f0, f0
    stfd f0, 0x1c0(r1)
    lwz r3, 0x1c4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369430(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    addi r23, r23, 0x1
    addi r25, r25, 0x1a
    cmpwi r23, 0x5
    addi r26, r26, 0x2
    blt L84ff8
    L850cc:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369650(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036943C(r0)
    mr r3, r30
    addi r4, r1, 0x24
    bl fn_8004BD1C
    lfs f1, lbl_80369654(r0)
    addi r3, r1, 0x120
    lfs f0, 0x64(r31)
    li r4, 0x7a
    lfs f23, 0x28(r1)
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    addi r4, r1, 0x24
    addi r3, r1, 0x120
    mr r5, r4
    bl MatrixTransformPoint
    lfs f1, lbl_8036943C(r0)
    addi r3, r1, 0xf0
    lfs f24, 0x24(r1)
    fmr f2, f1
    fmr f3, f1
    bl BuildScaleMatrix
    lfs f1, lbl_80369658(r0)
    addi r3, r1, 0x90
    li r4, 0x78
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369518(r0)
    addi r3, r1, 0x60
    lfs f0, 0x64(r31)
    li r4, 0x79
    lfs f2, lbl_80369654(r0)
    fadds f0, f1, f0
    fmuls f1, f2, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_8036965C(r0)
    addi r3, r1, 0x30
    li r4, 0x78
    bl BuildAxisRotationMatrix
    lfs f1, lbl_803695A4(r0)
    addi r3, r1, 0xc0
    lfs f0, lbl_80369660(r0)
    fadds f1, f1, f28
    lfs f3, lbl_80369664(r0)
    fadds f0, f0, f27
    fadds f1, f1, f24
    fadds f2, f0, f23
    bl BuildTranslationMatrix
    addi r3, r1, 0x90
    addi r4, r1, 0xf0
    addi r5, r1, 0x120
    bl MatrixMultiply
    addi r4, r1, 0x120
    addi r3, r1, 0x60
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x120
    addi r3, r1, 0x30
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x120
    addi r3, r1, 0xc0
    mr r5, r4
    bl MatrixMultiply
    lwz r4, 0x60(r31)
    addi r3, r1, 0x120
    addi r4, r4, 0x10
    bl fn_80201FF0
    lwz r3, 0x60(r31)
    lbz r4, 0x8(r31)
    bl fn_8005F7B0
    lwz r3, 0x60(r31)
    li r4, 0xff
    bl fn_8005F780
    lwz r3, 0x60(r31)
    bl fn_80060060
    lwz r3, 0x60(r31)
    bl fn_800609DC
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369418(r0)
    lfs f3, lbl_80369664(r0)
    fmr f2, f1
    lfs f4, lbl_80369430(r0)
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x410
    bl Prim2DSetTextureObject
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    li r3, 0xb
    bl Prim2DAddPrimitive
    lis r3, fn_800852BC@ha
    lwz r4, 0x60(r31)
    addi r3, r3, fn_800852BC@l
    bl fn_80007340
    bl Prim2DIncrementPrimCount
    li r3, 0x32
    bl fn_8004DDB8
    psq_l f31, 0x298(r1), 0, 0
    lfd f31, 0x290(r1)
    psq_l f30, 0x288(r1), 0, 0
    lfd f30, 0x280(r1)
    psq_l f29, 0x278(r1), 0, 0
    lfd f29, 0x270(r1)
    psq_l f28, 0x268(r1), 0, 0
    lfd f28, 0x260(r1)
    psq_l f27, 0x258(r1), 0, 0
    lfd f27, 0x250(r1)
    psq_l f26, 0x248(r1), 0, 0
    lfd f26, 0x240(r1)
    psq_l f25, 0x238(r1), 0, 0
    lfd f25, 0x230(r1)
    psq_l f24, 0x228(r1), 0, 0
    lfd f24, 0x220(r1)
    psq_l f23, 0x218(r1), 0, 0
    lfd f23, 0x210(r1)
    lmw r23, 0x1ec(r1)
    lwz r0, 0x2a4(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}
