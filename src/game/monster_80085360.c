
extern void fn_800072B0(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DSetZ(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcJumpToLabel(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void GetItemSlotByIndex(...);
extern void GetEntryByIndex(...);
extern void fn_8007DAC4(...);
extern void fn_80083E70(...);
extern void fn_80083F08(...);
extern void StartSoundEffect(...);
extern void IsHelpProcActive(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void GetPaletteColor(...);
extern void fn_80230BCC(...);
extern void sprintf(...);
extern void strcat(...);
extern void strcpy(...);
extern void strlen(...);

extern unsigned char lbl_8026C7D0[];
extern unsigned char lbl_8026C7DC[];
extern unsigned char lbl_8026C86C[];
extern unsigned char lbl_80288FE8[];
extern unsigned char BMapState[];
extern unsigned char HelpWindowState[];
extern int lbl_80367240;
extern int lbl_803674F4;
extern int lbl_80369400;
extern int lbl_80369404;
extern int lbl_80369408;
extern int lbl_8036940C;
extern float lbl_80369418;
extern float lbl_8036941C;
extern float lbl_80369420;
extern float lbl_80369424;
extern float lbl_80369428;
extern float lbl_8036942C;
extern float lbl_80369430;
extern float lbl_8036943C;
extern double lbl_80369440;
extern float lbl_80369450;
extern float lbl_80369464;
extern float lbl_80369468;
extern float lbl_80369480;
extern float lbl_80369484;
extern float lbl_80369488;
extern float lbl_8036949C;
extern float lbl_803694A4;
extern float lbl_803694CC;
extern float lbl_803694D0;
extern float lbl_803694E4;
extern float lbl_80369500;
extern float lbl_80369514;
extern float lbl_80369518;
extern float lbl_8036951C;
extern float lbl_80369598;
extern float lbl_8036959C;
extern float lbl_803695AC;
extern float lbl_80369668;
extern float lbl_8036966C;
extern float lbl_80369670;
extern float lbl_80369674;
extern float lbl_80369678;
extern int lbl_8036C460;
extern int lbl_8036C464;
extern int lbl_8036C468;
extern int lbl_8036C46C;

asm void fn_80085360(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    beq L85628
    lwz r31, 0x30(r3)
    mr r3, r31
    bl fn_80083F08
    mr r3, r31
    bl fn_80083E70
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    lfs f1, lbl_80369418(r0)
    lfs f3, lbl_80369488(r0)
    fmr f2, f1
    lfs f4, lbl_80369430(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lis r4, lbl_8026C86C@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8026C86C@l
    addi r4, r4, 0x1b5
    bl strcpy
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x1bb
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x28
    bl strcat
    lis r4, lbl_8026C86C@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8026C86C@l
    addi r4, r4, 0x1c3
    bl strcat
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x1ca
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x28
    bl strcat
    lis r4, lbl_8026C86C@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8026C86C@l
    addi r4, r4, 0x1d1
    bl strcat
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x1d8
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x28
    bl strcat
    lis r4, lbl_8026C86C@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8026C86C@l
    addi r4, r4, 0x1df
    bl strcat
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x1e6
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x28
    bl strcat
    lwz r3, 0x58(r31)
    lwz r0, 0x194(r3)
    cmplwi r0, 0x0
    beq L854b0
    lis r4, lbl_8026C86C@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8026C86C@l
    addi r4, r4, 0x1f0
    bl strcat
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x1f7
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0x28
    bl strcat
    L854b0:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x3
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    lfs f2, lbl_8036941C(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lfs f3, lbl_80369418(r0)
    lfs f1, lbl_80369420(r0)
    fmr f4, f3
    lfs f2, lbl_80369424(r0)
    bl Prim2DSetVertex1
    lwz r9, lbl_80369404(r0)
    addi r3, r1, 0x8
    lwz r8, lbl_80369400(r0)
    addi r4, r1, 0xc
    lwz r7, lbl_8036C464(r0)
    addi r5, r1, 0x10
    lwz r0, lbl_8036C460(r0)
    addi r6, r1, 0x14
    stw r9, 0x14(r1)
    stw r8, 0x10(r1)
    stw r7, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x3
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    lfs f2, lbl_80369424(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lfs f3, lbl_80369418(r0)
    lfs f1, lbl_80369420(r0)
    fmr f4, f3
    lfs f2, lbl_80369428(r0)
    bl Prim2DSetVertex1
    lwz r9, lbl_8036C46C(r0)
    addi r3, r1, 0x18
    lwz r8, lbl_8036C468(r0)
    addi r4, r1, 0x1c
    lwz r7, lbl_8036940C(r0)
    addi r5, r1, 0x20
    lwz r0, lbl_80369408(r0)
    addi r6, r1, 0x24
    stw r9, 0x24(r1)
    stw r8, 0x20(r1)
    stw r7, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800072B0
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
    lfs f1, lbl_80369430(r0)
    addi r3, r1, 0x28
    li r4, -0x1
    bl MeasureTextWidth
    srwi r0, r3, 31
    lfs f1, lbl_80369430(r0)
    add r0, r0, r3
    lfs f2, lbl_80369418(r0)
    srawi r0, r0, 1
    addi r8, r1, 0x28
    subfic r0, r0, 0x130
    li r4, 0x197
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369430(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    L85628:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8008563C(...) {
    nofralloc
    stwu r1, -0x210(r1)
    mflr r0
    stw r0, 0x214(r1)
    stfd f31, 0x200(r1)
    psq_st f31, 0x208(r1), 0, 0
    stfd f30, 0x1f0(r1)
    psq_st f30, 0x1f8(r1), 0, 0
    stfd f29, 0x1e0(r1)
    psq_st f29, 0x1e8(r1), 0, 0
    stfd f28, 0x1d0(r1)
    psq_st f28, 0x1d8(r1), 0, 0
    stfd f27, 0x1c0(r1)
    psq_st f27, 0x1c8(r1), 0, 0
    stfd f26, 0x1b0(r1)
    psq_st f26, 0x1b8(r1), 0, 0
    stfd f25, 0x1a0(r1)
    psq_st f25, 0x1a8(r1), 0, 0
    stfd f24, 0x190(r1)
    psq_st f24, 0x198(r1), 0, 0
    stfd f23, 0x180(r1)
    psq_st f23, 0x188(r1), 0, 0
    stfd f22, 0x170(r1)
    psq_st f22, 0x178(r1), 0, 0
    stfd f21, 0x160(r1)
    psq_st f21, 0x168(r1), 0, 0
    stfd f20, 0x150(r1)
    psq_st f20, 0x158(r1), 0, 0
    stfd f19, 0x140(r1)
    psq_st f19, 0x148(r1), 0, 0
    stw r31, 0x13c(r1)
    stw r30, 0x138(r1)
    stw r29, 0x134(r1)
    fmr f22, f1
    lfs f1, lbl_8036951C(r0)
    fmr f23, f2
    mr r31, r3
    fmr f24, f3
    fadds f0, f1, f22
    fadds f28, f1, f23
    fmr f25, f4
    fctiwz f1, f0
    fctiwz f0, f28
    stfd f1, 0x28(r1)
    stfd f0, 0x30(r1)
    lwz r30, 0x2c(r1)
    lwz r29, 0x34(r1)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r4, r30
    extsh r0, r29
    lis r3, 0x4330
    lfs f3, lbl_80369418(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    fmr f4, f3
    lfd f2, lbl_80369468+8(r0)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lfs f0, lbl_8036943C(r0)
    lis r0, 0x4330
    lfs f3, lbl_80369418(r0)
    extsh r5, r30
    fsubs f1, f24, f0
    extsh r3, r29
    fsubs f0, f25, f0
    stw r0, 0x50(r1)
    lfd f2, lbl_80369468+8(r0)
    fmr f4, f3
    fctiwz f1, f1
    stw r0, 0x60(r1)
    fctiwz f0, f0
    stfd f1, 0x48(r1)
    stfd f0, 0x58(r1)
    lwz r4, 0x4c(r1)
    lwz r0, 0x5c(r1)
    extsh r4, r4
    extsh r0, r0
    add r4, r5, r4
    add r0, r3, r0
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    stw r0, 0x64(r1)
    lfd f1, 0x50(r1)
    lfd f0, 0x60(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    lbz r3, 0x0(r31)
    lbz r4, 0x1(r31)
    lbz r5, 0x2(r31)
    lbz r6, 0x3(r31)
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0x45
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x68(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x6c(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x45
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x78(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x7c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f1
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x45
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f27
    fmr f4, f26
    fadds f1, f22, f29
    fadds f2, f23, f30
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x47
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x90(r1)
    lfd f0, 0x90(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f21, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x47
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x98(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x9c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f29, f0, f1
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f27, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x47
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f26, f22, f24
    lfs f0, lbl_80369480(r0)
    lfs f3, lbl_80369418(r0)
    fmr f2, f23
    fsubs f30, f26, f0
    fmr f4, f3
    fmr f1, f30
    bl Prim2DSetVertex0
    fmr f3, f29
    fmr f4, f27
    fadds f1, f30, f21
    fadds f2, f23, f31
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x4a
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa8(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xac(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0xa8(r1)
    stw r0, 0xb4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f19, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4a
    lwz r31, lbl_803674F4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xbc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xb8(r1)
    stw r0, 0xc4(r1)
    fsubs f20, f0, f1
    stw r3, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fsubs f21, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4a
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f27, f23, f25
    lfs f0, lbl_803694CC(r0)
    lfs f3, lbl_80369418(r0)
    fmr f1, f22
    fsubs f29, f27, f0
    fmr f4, f3
    fmr f2, f29
    bl Prim2DSetVertex0
    fmr f3, f20
    fmr f4, f21
    fadds f1, f22, f19
    fadds f2, f29, f31
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x4c
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xc8(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xcc(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0xc8(r1)
    stw r0, 0xd4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f21, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4c
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xdc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xd8(r1)
    stw r0, 0xe4(r1)
    fsubs f20, f0, f1
    stw r3, 0xe0(r1)
    lfd f0, 0xe0(r1)
    fsubs f19, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4c
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f20
    fmr f4, f19
    fadds f1, f30, f21
    fadds f2, f29, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x46
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xec(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xe8(r1)
    stw r0, 0xf4(r1)
    fsubs f31, f0, f1
    stw r3, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fsubs f30, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x46
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369480(r0)
    fmr f2, f28
    lfs f3, lbl_80369418(r0)
    fadds f29, f0, f22
    fmr f4, f3
    fmr f1, f29
    bl Prim2DSetVertex0
    lfs f5, lbl_80369480(r0)
    fmr f3, f31
    lfs f0, lbl_803694D0(r0)
    fmr f4, f30
    fsubs f1, f24, f5
    fadds f2, f28, f0
    fsubs f0, f1, f5
    fadds f20, f29, f0
    fmr f1, f20
    bl Prim2DSetVertex1
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4b
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xfc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f28, f0, f1
    stw r3, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f24, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4b
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_803694E4(r0)
    fmr f1, f29
    lfs f3, lbl_80369418(r0)
    fsubs f19, f27, f0
    fmr f4, f3
    fmr f2, f19
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f1, f20
    fmr f3, f28
    fmr f4, f24
    fadds f2, f19, f0
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x48
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x108(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x10c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x108(r1)
    stw r0, 0x114(r1)
    fsubs f27, f0, f1
    stw r3, 0x110(r1)
    lfd f0, 0x110(r1)
    fsubs f24, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x48
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_803695AC(r0)
    fmr f1, f22
    lfs f3, lbl_80369418(r0)
    fadds f19, f0, f23
    fmr f4, f3
    fmr f2, f19
    bl Prim2DSetVertex0
    lfs f2, lbl_803694CC(r0)
    fmr f3, f27
    lfs f1, lbl_803694D0(r0)
    fmr f4, f24
    fsubs f0, f25, f2
    fadds f1, f22, f1
    fsubs f0, f0, f2
    fadds f20, f19, f0
    fmr f2, f20
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x49
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x118(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x11c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x118(r1)
    stw r0, 0x124(r1)
    fsubs f23, f0, f1
    stw r3, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x49
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_8036943C(r0)
    fmr f2, f19
    lfs f3, lbl_80369418(r0)
    fsubs f19, f26, f0
    fmr f4, f3
    fmr f1, f19
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f2, f20
    fmr f3, f23
    fmr f4, f22
    fadds f1, f19, f0
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369430(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x208(r1), 0, 0
    lfd f31, 0x200(r1)
    psq_l f30, 0x1f8(r1), 0, 0
    lfd f30, 0x1f0(r1)
    psq_l f29, 0x1e8(r1), 0, 0
    lfd f29, 0x1e0(r1)
    psq_l f28, 0x1d8(r1), 0, 0
    lfd f28, 0x1d0(r1)
    psq_l f27, 0x1c8(r1), 0, 0
    lfd f27, 0x1c0(r1)
    psq_l f26, 0x1b8(r1), 0, 0
    lfd f26, 0x1b0(r1)
    psq_l f25, 0x1a8(r1), 0, 0
    lfd f25, 0x1a0(r1)
    psq_l f24, 0x198(r1), 0, 0
    lfd f24, 0x190(r1)
    psq_l f23, 0x188(r1), 0, 0
    lfd f23, 0x180(r1)
    psq_l f22, 0x178(r1), 0, 0
    lfd f22, 0x170(r1)
    psq_l f21, 0x168(r1), 0, 0
    lfd f21, 0x160(r1)
    psq_l f20, 0x158(r1), 0, 0
    lfd f20, 0x150(r1)
    psq_l f19, 0x148(r1), 0, 0
    lfd f19, 0x140(r1)
    lwz r31, 0x13c(r1)
    lwz r30, 0x138(r1)
    lwz r0, 0x214(r1)
    lwz r29, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x210
    blr
}

asm void fn_80086020(...) {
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
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    fmr f24, f1
    addi r0, r4, 0x24
    fmr f25, f2
    mr r30, r3
    fmr f26, f3
    clrlwi r3, r0, 24
    fmr f27, f4
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x21
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x30(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x38(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x3c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f29, f0, f1
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f28, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x21
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_8036951C(r0)
    lfs f3, lbl_80369418(r0)
    fadds f22, f0, f24
    fadds f21, f0, f25
    fmr f4, f3
    fmr f1, f22
    fmr f2, f21
    bl Prim2DSetVertex0
    lfs f0, lbl_8036943C(r0)
    fmr f3, f29
    fmr f4, f28
    fsubs f1, f26, f0
    fsubs f0, f27, f0
    fadds f1, f22, f1
    fadds f2, f21, f0
    bl Prim2DSetVertex1
    lbz r3, 0x30(r1)
    mr r6, r30
    lbz r4, 0x31(r1)
    lbz r5, 0x32(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0xc
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x48(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x4c(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    fmuls f29, f2, f1
    fsubs f0, f0, f3
    fmuls f28, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0xc
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x58(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x5c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f23, f0, f1
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0xc
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f24
    fmr f2, f25
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f23
    fmr f4, f22
    fadds f1, f24, f28
    fadds f2, f25, f29
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0xd
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x68(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x6c(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0xd
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x78(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x7c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f23, f0, f1
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0xd
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f28, f24, f26
    lfs f0, lbl_80369464(r0)
    lfs f3, lbl_80369418(r0)
    fmr f2, f25
    fsubs f30, f28, f0
    fmr f4, f3
    fmr f1, f30
    bl Prim2DSetVertex0
    fmr f3, f23
    fmr f4, f22
    fadds f1, f30, f29
    fadds f2, f25, f31
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0xe
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x90(r1)
    lfd f0, 0x90(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f21, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0xe
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x98(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x9c(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f23, f0, f1
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0xe
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f29, f25, f27
    lfs f0, lbl_8036949C(r0)
    lfs f3, lbl_80369418(r0)
    fmr f1, f24
    fsubs f20, f29, f0
    fmr f4, f3
    fmr f2, f20
    bl Prim2DSetVertex0
    fmr f3, f23
    fmr f4, f22
    fadds f1, f24, f21
    fadds f2, f20, f31
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0xf
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa8(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xac(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0xa8(r1)
    stw r0, 0xb4(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f23, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0xf
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xbc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xb8(r1)
    stw r0, 0xc4(r1)
    fsubs f22, f0, f1
    stw r3, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fsubs f21, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0xf
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_8036959C(r0)
    fmr f1, f30
    lfs f3, lbl_80369418(r0)
    fsubs f20, f29, f0
    fmr f4, f3
    fmr f2, f20
    bl Prim2DSetVertex0
    fmr f3, f22
    fmr f4, f21
    fadds f1, f30, f23
    fadds f2, f20, f31
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x2c(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xc8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xcc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xc8(r1)
    stw r0, 0xd4(r1)
    fsubs f22, f0, f1
    stw r3, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fsubs f23, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369464(r0)
    fmr f2, f25
    lfs f3, lbl_80369418(r0)
    fadds f31, f0, f24
    fmr f4, f3
    fmr f1, f31
    bl Prim2DSetVertex0
    lfs f5, lbl_80369464(r0)
    fmr f3, f22
    lfs f0, lbl_803694D0(r0)
    fmr f4, f23
    fsubs f1, f26, f5
    fadds f2, f25, f0
    fsubs f0, f1, f5
    fadds f21, f31, f0
    fmr f1, f21
    bl Prim2DSetVertex1
    lbz r3, 0x2c(r1)
    li r6, 0xff
    lbz r4, 0x2d(r1)
    lbz r5, 0x2e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x10
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x28(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xdc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xd8(r1)
    stw r0, 0xe4(r1)
    fsubs f23, f0, f1
    stw r3, 0xe0(r1)
    lfd f0, 0xe0(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x10
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369500(r0)
    fmr f1, f31
    lfs f3, lbl_80369418(r0)
    fsubs f20, f29, f0
    fmr f4, f3
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f1, f21
    fmr f3, f23
    fmr f4, f22
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x11
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xec(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xe8(r1)
    stw r0, 0xf4(r1)
    fsubs f23, f0, f1
    stw r3, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x11
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369668(r0)
    fmr f1, f24
    lfs f3, lbl_80369418(r0)
    fadds f20, f0, f25
    fmr f4, f3
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_80369668(r0)
    fmr f3, f23
    lfs f1, lbl_803694D0(r0)
    fmr f4, f22
    fsubs f2, f27, f0
    lfs f0, lbl_8036949C(r0)
    fadds f1, f24, f1
    fsubs f0, f2, f0
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x12
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf8(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xfc(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f23, f0, f1
    stw r3, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x12
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_803694E4(r0)
    lfs f0, lbl_803695AC(r0)
    fsubs f21, f28, f1
    lfs f3, lbl_80369418(r0)
    fadds f20, f0, f25
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_803695AC(r0)
    fmr f3, f23
    lfs f1, lbl_803694D0(r0)
    fmr f4, f22
    fsubs f2, f27, f0
    lfs f0, lbl_8036959C(r0)
    fadds f1, f21, f1
    fsubs f0, f2, f0
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lfs f0, lbl_80369598(r0)
    fcmpo cr0, f27, f0
    cror eq, gt, eq
    bne L86b8c
    lwz r3, lbl_803674F4(r0)
    li r4, 0x13
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x100(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x104(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x100(r1)
    stw r0, 0xfc(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f23, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x13
    lwz r31, lbl_803674F4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xf4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xec(r1)
    fsubs f22, f0, f1
    stw r3, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f21, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x13
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369480(r0)
    fmr f1, f24
    lfs f3, lbl_80369418(r0)
    fsubs f2, f27, f0
    lfs f0, lbl_80369514(r0)
    fmr f4, f3
    fmadds f28, f2, f0, f25
    fmr f2, f28
    bl Prim2DSetVertex0
    fmr f3, f22
    fmr f4, f21
    fadds f1, f24, f23
    fadds f2, f28, f31
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x14
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xe0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xe4(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xdc(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fmuls f24, f2, f1
    fsubs f0, f0, f3
    fmuls f23, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x14
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xd4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xd0(r1)
    stw r0, 0xcc(r1)
    fsubs f22, f0, f1
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f21, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x14
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369430(r0)
    fmr f2, f28
    lfs f3, lbl_80369418(r0)
    fadds f20, f0, f30
    fmr f4, f3
    fmr f1, f20
    bl Prim2DSetVertex0
    fmr f3, f22
    fmr f4, f21
    fadds f1, f20, f23
    fadds f2, f28, f24
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    L86b8c:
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
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x1d4(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_80086C14(...) {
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
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    fmr f23, f1
    addi r0, r4, 0x24
    fmr f24, f2
    mr r30, r3
    fmr f25, f3
    clrlwi r3, r0, 24
    fmr f26, f4
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x21
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x28(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x30(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x34(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f28, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f27, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x21
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_8036951C(r0)
    lfs f3, lbl_80369418(r0)
    fadds f21, f0, f23
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_8036943C(r0)
    fmr f3, f28
    fmr f4, f27
    fsubs f1, f25, f0
    fsubs f0, f26, f0
    fadds f1, f21, f1
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x28(r1)
    mr r6, r30
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0x6
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x6
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x50(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x54(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f27, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x6
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f23
    fmr f2, f24
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f28
    fmr f4, f27
    fadds f1, f23, f29
    fadds f2, f24, f30
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x7
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f22, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x7
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x70(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x74(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f29, f0, f1
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f28, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x7
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f27, f23, f25
    lfs f0, lbl_80369518(r0)
    lfs f3, lbl_80369418(r0)
    fmr f2, f24
    fsubs f30, f27, f0
    fmr f4, f3
    fmr f1, f30
    bl Prim2DSetVertex0
    fmr f3, f29
    fmr f4, f28
    fadds f1, f30, f31
    fadds f2, f24, f22
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x8
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x80(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x84(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x88(r1)
    lfd f0, 0x88(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f20, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x8
    lwz r31, lbl_803674F4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x94(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f21, f0, f1
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x8
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f28, f24, f26
    lfs f0, lbl_803694CC(r0)
    lfs f3, lbl_80369418(r0)
    fmr f1, f23
    fsubs f29, f28, f0
    fmr f4, f3
    fmr f2, f29
    bl Prim2DSetVertex0
    fmr f3, f21
    fmr f4, f22
    fadds f1, f23, f20
    fadds f2, f29, f31
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x9
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xa4(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f22, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x9
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xb4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xb0(r1)
    stw r0, 0xbc(r1)
    fsubs f21, f0, f1
    stw r3, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f20, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x9
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f21
    fmr f4, f20
    fadds f1, f30, f22
    fadds f2, f29, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0xa
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xc0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xc4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f31, f0, f1
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f30, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0xa
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369464(r0)
    fmr f2, f24
    lfs f3, lbl_80369418(r0)
    fadds f29, f0, f23
    fmr f4, f3
    fmr f1, f29
    bl Prim2DSetVertex0
    lfs f1, lbl_80369464(r0)
    fmr f3, f31
    lfs f0, lbl_803694D0(r0)
    fmr f4, f30
    fsubs f5, f25, f1
    lfs f1, lbl_80369518(r0)
    fadds f2, f24, f0
    fsubs f0, f5, f1
    fadds f21, f29, f0
    fmr f1, f21
    bl Prim2DSetVertex1
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0xb
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xd4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xd0(r1)
    stw r0, 0xdc(r1)
    fsubs f30, f0, f1
    stw r3, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fsubs f25, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0xb
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369450(r0)
    fmr f1, f29
    lfs f3, lbl_80369418(r0)
    fsubs f20, f28, f0
    fmr f4, f3
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f1, f21
    fmr f3, f30
    fmr f4, f25
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xe4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xec(r1)
    fsubs f28, f0, f1
    stw r3, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f25, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_80369430(r0)
    lfs f0, lbl_803695AC(r0)
    fadds f21, f1, f23
    lfs f3, lbl_80369418(r0)
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f2, lbl_803694CC(r0)
    fmr f3, f28
    lfs f1, lbl_803694D0(r0)
    fmr f4, f25
    fsubs f0, f26, f2
    fadds f1, f21, f1
    fsubs f0, f0, f2
    fadds f21, f20, f0
    fmr f2, f21
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf0(r1)
    lhz r4, 0x0(r5)
    lhz r0, 0x2(r5)
    stw r4, 0xf4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xfc(r1)
    fsubs f23, f0, f1
    stw r3, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f24, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369484(r0)
    fmr f2, f20
    fmr f3, f24
    lfs f4, lbl_80369418(r0)
    fsubs f20, f27, f0
    fmr f1, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f2, f21
    fmr f4, f23
    lfs f3, lbl_80369418(r0)
    fadds f1, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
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
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x1d4(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_800875B4(...) {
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
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    fmr f23, f1
    addi r0, r4, 0x24
    fmr f24, f2
    mr r30, r3
    fmr f25, f3
    clrlwi r3, r0, 24
    fmr f26, f4
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x21
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x28(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x30(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x34(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f28, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f27, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x21
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_8036951C(r0)
    lfs f3, lbl_80369418(r0)
    fadds f21, f0, f23
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_8036943C(r0)
    fmr f3, f28
    fmr f4, f27
    fsubs f1, f25, f0
    fsubs f0, f26, f0
    fadds f1, f21, f1
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x28(r1)
    mr r6, r30
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036942C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803674F4(r0)
    li r4, 0x0
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fmuls f30, f2, f1
    fsubs f0, f0, f3
    fmuls f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x14(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x50(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x54(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f27, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f23
    fmr f2, f24
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f28
    fmr f4, f27
    fadds f1, f23, f29
    fadds f2, f24, f30
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fmuls f22, f2, f1
    fsubs f0, f0, f3
    fmuls f31, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x10(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x70(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x74(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f29, f0, f1
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f28, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f27, f23, f25
    lfs f0, lbl_8036966C(r0)
    lfs f3, lbl_80369418(r0)
    fmr f2, f24
    fsubs f30, f27, f0
    fmr f4, f3
    fmr f1, f30
    bl Prim2DSetVertex0
    fmr f3, f29
    fmr f4, f28
    fadds f1, f30, f31
    fadds f2, f24, f22
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x2
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x80(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x84(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x88(r1)
    lfd f0, 0x88(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f20, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r31, lbl_803674F4(r0)
    stw r0, 0xc(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x94(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x90(r1)
    stw r0, 0x9c(r1)
    fsubs f21, f0, f1
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f22, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    fadds f28, f24, f26
    lfs f0, lbl_803695AC(r0)
    lfs f3, lbl_80369418(r0)
    fmr f1, f23
    fsubs f29, f28, f0
    fmr f4, f3
    fmr f2, f29
    bl Prim2DSetVertex0
    fmr f3, f21
    fmr f4, f22
    fadds f1, f23, f20
    fadds f2, f29, f31
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lwz r3, lbl_803674F4(r0)
    li r4, 0x3
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0xa0(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0xa4(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fmuls f31, f2, f1
    fsubs f0, f0, f3
    fmuls f22, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xb0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xb4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xb0(r1)
    stw r0, 0xbc(r1)
    fsubs f21, f0, f1
    stw r3, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f20, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f3, lbl_80369418(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    fmr f3, f21
    fmr f4, f20
    fadds f1, f30, f22
    fadds f2, f29, f31
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x24(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xc0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xc4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f31, f0, f1
    stw r3, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f30, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_8036966C(r0)
    fmr f2, f24
    lfs f3, lbl_80369418(r0)
    fadds f29, f0, f23
    fmr f4, f3
    fmr f1, f29
    bl Prim2DSetVertex0
    lfs f5, lbl_8036966C(r0)
    fmr f3, f31
    lfs f0, lbl_803694D0(r0)
    fmr f4, f30
    fsubs f1, f25, f5
    fadds f2, f24, f0
    fsubs f0, f1, f5
    fadds f21, f29, f0
    fmr f1, f21
    bl Prim2DSetVertex1
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x20(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xd0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xd4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xd0(r1)
    stw r0, 0xdc(r1)
    fsubs f25, f0, f1
    stw r3, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fsubs f30, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_803694D0(r0)
    fmr f1, f29
    fmr f4, f30
    lfs f3, lbl_80369418(r0)
    fsubs f20, f28, f0
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f1, f21
    fmr f3, f25
    lfs f4, lbl_80369418(r0)
    fadds f2, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x1c(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xe0(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0xe4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xec(r1)
    fsubs f28, f0, f1
    stw r3, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f25, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f1, lbl_80369430(r0)
    lfs f0, lbl_803695AC(r0)
    fadds f21, f1, f23
    lfs f3, lbl_80369418(r0)
    fadds f20, f0, f24
    fmr f4, f3
    fmr f1, f21
    fmr f2, f20
    bl Prim2DSetVertex0
    lfs f2, lbl_803695AC(r0)
    fmr f3, f28
    lfs f1, lbl_803694D0(r0)
    fmr f4, f25
    fsubs f0, f26, f2
    fadds f1, f21, f1
    fsubs f0, f0, f2
    fadds f21, f20, f0
    fmr f2, f21
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x18(r1)
    mr r3, r31
    bl GetEntryByIndex
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0xf0(r1)
    lhz r4, 0x0(r5)
    lhz r0, 0x2(r5)
    stw r4, 0xf4(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0xf0(r1)
    stw r0, 0xfc(r1)
    fsubs f23, f0, f1
    stw r3, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f24, f0, f1
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_80369418(r0)
    bl Prim2DSetZ
    lfs f0, lbl_80369484(r0)
    fmr f2, f20
    fmr f3, f24
    lfs f4, lbl_80369418(r0)
    fsubs f20, f27, f0
    fmr f1, f20
    bl Prim2DSetVertex0
    lfs f0, lbl_803694D0(r0)
    fmr f2, f21
    fmr f4, f23
    lfs f3, lbl_80369418(r0)
    fadds f1, f20, f0
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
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
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r0, 0x1d4(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_80087F50(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stmw r21, 0x94(r1)
    lis r4, lbl_8026C7DC@ha
    mr. r24, r3
    addi r22, r4, lbl_8026C7DC@l
    fmr f30, f1
    lwz r12, 0x0(r22)
    fmr f31, f2
    lwz r11, 0x4(r22)
    lwz r10, 0x8(r22)
    lwz r9, 0xc(r22)
    lwz r8, 0x10(r22)
    lwz r7, 0x14(r22)
    lwz r6, 0x18(r22)
    lwz r5, 0x1c(r22)
    lwz r4, 0x20(r22)
    lwz r0, 0x24(r22)
    stw r12, 0x10(r1)
    stw r11, 0x14(r1)
    stw r10, 0x18(r1)
    stw r9, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r6, 0x28(r1)
    stw r5, 0x2c(r1)
    stw r4, 0x30(r1)
    stw r0, 0x34(r1)
    beq L882dc
    bl fn_80230BCC
    lwz r22, lbl_803674F4(r0)
    mr r25, r3
    bl Prim2DBeginStateSetup
    mr r3, r22
    li r4, 0x29
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    fctiwz f1, f30
    cmpwi r24, 0x0
    fctiwz f0, f31
    stfd f1, 0x38(r1)
    stfd f0, 0x40(r1)
    lwz r21, 0x3c(r1)
    lwz r22, 0x44(r1)
    ble L88028
    li r23, 0x96
    li r26, 0x0
    b L88030
    L88028:
    li r23, 0x96
    li r26, 0x10
    L88030:
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r6, r21
    extsh r4, r22
    lis r5, 0x4330
    extsh r3, r23
    extsh r0, r26
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x44(r1)
    lfd f4, lbl_80369468+8(r0)
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f3, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex0
    extsh r7, r21
    extsh r5, r22
    extsh r4, r23
    extsh r3, r26
    lis r6, 0x4330
    addi r7, r7, 0xf
    addi r5, r5, 0x10
    addi r4, r4, 0xf
    addi r0, r3, 0x10
    xoris r7, r7, 0x8000
    xoris r5, r5, 0x8000
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r7, 0x5c(r1)
    lfd f4, lbl_80369468+8(r0)
    stw r6, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r5, 0x64(r1)
    fsubs f1, f0, f4
    stw r6, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x6c(r1)
    fsubs f2, f0, f4
    stw r6, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r6, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lis r3, lbl_8026C86C@ha
    mr r5, r25
    addi r4, r3, lbl_8026C86C@l
    addi r3, r1, 0x8
    addi r4, r4, 0x215
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl strlen
    lfs f1, lbl_803694A4(r0)
    fctiwz f0, f31
    neg r4, r24
    li r0, 0x10
    fadds f1, f1, f30
    andc r4, r4, r24
    stfd f0, 0x80(r1)
    srawi r4, r4, 31
    lfd f31, lbl_80369468+8(r0)
    fctiwz f0, f1
    lwz r5, 0x84(r1)
    andc r0, r0, r4
    extsh r4, r0
    mr r27, r3
    stfd f0, 0x78(r1)
    extsh r3, r5
    addi r0, r4, 0x10
    addi r5, r3, 0x10
    lwz r26, 0x7c(r1)
    addi r24, r1, 0x8
    xoris r29, r3, 0x8000
    xoris r30, r4, 0x8000
    xoris r31, r5, 0x8000
    xoris r22, r0, 0x8000
    addi r23, r1, 0x10
    li r25, 0x0
    lis r28, 0x4330
    b L882d4
    L881d0:
    lbz r0, 0x0(r24)
    li r3, 0x1
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0xf
    extsh r21, r0
    bl Prim2DAddPrimitive
    extsh r3, r26
    xoris r0, r21, 0x8000
    xoris r3, r3, 0x8000
    stw r28, 0x80(r1)
    stw r3, 0x84(r1)
    lfd f0, 0x80(r1)
    stw r29, 0x7c(r1)
    fsubs f1, f0, f31
    stw r28, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f31
    stw r28, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r30, 0x6c(r1)
    fsubs f3, f0, f31
    stw r28, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f4, f0, f31
    bl Prim2DSetVertex0
    extsh r3, r26
    addi r0, r21, 0xf
    addi r3, r3, 0xf
    stw r28, 0x60(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x64(r1)
    lfd f0, 0x60(r1)
    stw r31, 0x5c(r1)
    fsubs f1, f0, f31
    stw r28, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f31
    stw r28, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r22, 0x4c(r1)
    fsubs f3, f0, f31
    stw r28, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f31
    bl Prim2DSetVertex1
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lbz r0, 0x0(r24)
    addi r25, r25, 0x1
    addi r24, r24, 0x1
    extsb r0, r0
    slwi r3, r0, 2
    subi r0, r3, 0xc0
    lwzx r0, r23, r0
    add r0, r26, r0
    extsh r26, r0
    L882d4:
    cmpw r25, r27
    blt L881d0
    L882dc:
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    lmw r21, 0x94(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80088300(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, lbl_80367240(r0)
    lwz r31, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r4, 0xc(r4)
    xor r0, r0, r3
    and r3, r3, r0
    rlwinm. r0, r3, 0, 22, 22
    bne L88344
    rlwinm. r0, r3, 0, 20, 20
    beq L8835c
    L88344:
    li r0, 0x0
    lis r3, HelpWindowState@ha
    sth r0, 0x4(r31)
    addi r3, r3, HelpWindowState@l
    bl fn_801673D0
    b L88888
    L8835c:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r4, r0
    beq L884a8
    lis r3, lbl_80288FE8@ha
    lwz r29, 0x1c(r31)
    addi r30, r3, lbl_80288FE8@l
    L88378:
    lbz r0, 0x9(r31)
    mulli r3, r29, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0x8
    add r4, r30, r4
    lbzx r0, r4, r0
    extsb r29, r0
    cmpwi r29, -0x1
    beq L88888
    mulli r3, r29, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L883e4
    cmplwi r4, 0xe
    bgt L883e4
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r31, r0
    cmpwi r0, -0x1
    bne L883dc
    li r0, 0x0
    b L88458
    L883dc:
    li r0, 0x1
    b L88458
    L883e4:
    cmplwi r4, 0x2
    blt L8841c
    cmplwi r4, 0x9
    bgt L8841c
    lwz r3, 0x58(r31)
    subi r4, r4, 0x2
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L88414
    li r0, 0x1
    b L88458
    L88414:
    li r0, 0x0
    b L88458
    L8841c:
    cmplwi r4, 0xf
    blt L88454
    cmplwi r4, 0x16
    bgt L88454
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r31, r0
    cmplwi r0, 0x0
    bne L8844c
    li r0, 0x0
    b L88458
    L8844c:
    li r0, 0x1
    b L88458
    L88454:
    li r0, 0x1
    L88458:
    cmpwi r0, 0x0
    beq L88378
    stw r29, 0x1c(r31)
    lis r3, lbl_80288FE8@ha
    addi r4, r3, lbl_80288FE8@l
    mr r3, r31
    lbz r5, 0x9(r31)
    lwz r0, 0x1c(r31)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007DAC4
    lis r3, lbl_8026C86C@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x19b
    bl StartSoundEffect
    b L88888
    L884a8:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r4, r0
    beq L885f4
    lis r3, lbl_80288FE8@ha
    lwz r29, 0x1c(r31)
    addi r30, r3, lbl_80288FE8@l
    L884c4:
    lbz r0, 0x9(r31)
    mulli r3, r29, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0x9
    add r4, r30, r4
    lbzx r0, r4, r0
    extsb r29, r0
    cmpwi r29, -0x1
    beq L88888
    mulli r3, r29, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L88530
    cmplwi r4, 0xe
    bgt L88530
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r31, r0
    cmpwi r0, -0x1
    bne L88528
    li r0, 0x0
    b L885a4
    L88528:
    li r0, 0x1
    b L885a4
    L88530:
    cmplwi r4, 0x2
    blt L88568
    cmplwi r4, 0x9
    bgt L88568
    lwz r3, 0x58(r31)
    subi r4, r4, 0x2
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L88560
    li r0, 0x1
    b L885a4
    L88560:
    li r0, 0x0
    b L885a4
    L88568:
    cmplwi r4, 0xf
    blt L885a0
    cmplwi r4, 0x16
    bgt L885a0
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r31, r0
    cmplwi r0, 0x0
    bne L88598
    li r0, 0x0
    b L885a4
    L88598:
    li r0, 0x1
    b L885a4
    L885a0:
    li r0, 0x1
    L885a4:
    cmpwi r0, 0x0
    beq L884c4
    stw r29, 0x1c(r31)
    lis r3, lbl_80288FE8@ha
    addi r4, r3, lbl_80288FE8@l
    mr r3, r31
    lbz r5, 0x9(r31)
    lwz r0, 0x1c(r31)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007DAC4
    lis r3, lbl_8026C86C@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x19b
    bl StartSoundEffect
    b L88888
    L885f4:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r4, r0
    beq L88740
    lis r3, lbl_80288FE8@ha
    lwz r29, 0x1c(r31)
    addi r30, r3, lbl_80288FE8@l
    L88610:
    lbz r0, 0x9(r31)
    mulli r3, r29, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0xa
    add r4, r30, r4
    lbzx r0, r4, r0
    extsb r29, r0
    cmpwi r29, -0x1
    beq L88888
    mulli r3, r29, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L8867c
    cmplwi r4, 0xe
    bgt L8867c
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r31, r0
    cmpwi r0, -0x1
    bne L88674
    li r0, 0x0
    b L886f0
    L88674:
    li r0, 0x1
    b L886f0
    L8867c:
    cmplwi r4, 0x2
    blt L886b4
    cmplwi r4, 0x9
    bgt L886b4
    lwz r3, 0x58(r31)
    subi r4, r4, 0x2
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L886ac
    li r0, 0x1
    b L886f0
    L886ac:
    li r0, 0x0
    b L886f0
    L886b4:
    cmplwi r4, 0xf
    blt L886ec
    cmplwi r4, 0x16
    bgt L886ec
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r31, r0
    cmplwi r0, 0x0
    bne L886e4
    li r0, 0x0
    b L886f0
    L886e4:
    li r0, 0x1
    b L886f0
    L886ec:
    li r0, 0x1
    L886f0:
    cmpwi r0, 0x0
    beq L88610
    stw r29, 0x1c(r31)
    lis r3, lbl_80288FE8@ha
    addi r4, r3, lbl_80288FE8@l
    mr r3, r31
    lbz r5, 0x9(r31)
    lwz r0, 0x1c(r31)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007DAC4
    lis r3, lbl_8026C86C@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x19b
    bl StartSoundEffect
    b L88888
    L88740:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L88888
    lis r3, lbl_80288FE8@ha
    lwz r29, 0x1c(r31)
    addi r30, r3, lbl_80288FE8@l
    L8875c:
    lbz r0, 0x9(r31)
    mulli r3, r29, 0x14
    extsb r0, r0
    mulli r4, r0, 0x2e4
    addi r0, r3, 0xb
    add r4, r30, r4
    lbzx r0, r4, r0
    extsb r29, r0
    cmpwi r29, -0x1
    beq L88888
    mulli r3, r29, 0x14
    addi r0, r3, 0xd
    lbzx r4, r4, r0
    cmplwi r4, 0xa
    blt L887c8
    cmplwi r4, 0xe
    bgt L887c8
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r31, r0
    cmpwi r0, -0x1
    bne L887c0
    li r0, 0x0
    b L8883c
    L887c0:
    li r0, 0x1
    b L8883c
    L887c8:
    cmplwi r4, 0x2
    blt L88800
    cmplwi r4, 0x9
    bgt L88800
    lwz r3, 0x58(r31)
    subi r4, r4, 0x2
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L887f8
    li r0, 0x1
    b L8883c
    L887f8:
    li r0, 0x0
    b L8883c
    L88800:
    cmplwi r4, 0xf
    blt L88838
    cmplwi r4, 0x16
    bgt L88838
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r31, r0
    cmplwi r0, 0x0
    bne L88830
    li r0, 0x0
    b L8883c
    L88830:
    li r0, 0x1
    b L8883c
    L88838:
    li r0, 0x1
    L8883c:
    cmpwi r0, 0x0
    beq L8875c
    stw r29, 0x1c(r31)
    lis r3, lbl_80288FE8@ha
    addi r4, r3, lbl_80288FE8@l
    mr r3, r31
    lbz r5, 0x9(r31)
    lwz r0, 0x1c(r31)
    extsb r5, r5
    mulli r5, r5, 0x2e4
    mulli r0, r0, 0x14
    add r4, r4, r5
    add r4, r4, r0
    bl fn_8007DAC4
    lis r3, lbl_8026C86C@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x19b
    bl StartSoundEffect
    L88888:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800888A4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r28, r3
    lis r3, HelpWindowState@ha
    lwz r4, lbl_80367240(r0)
    addi r3, r3, HelpWindowState@l
    lwz r29, 0x30(r28)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r31, 0xc(r4)
    xor r0, r0, r5
    and r30, r5, r0
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L88ca4
    rlwinm. r0, r30, 0, 22, 22
    beq L88920
    mr r3, r28
    li r4, 0x3
    bl ProcJumpToLabel
    lis r3, lbl_8026C86C@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C86C@l
    addi r3, r3, 0x394
    bl StartSoundEffect
    b L88ca4
    L88920:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq L8895c
    mr r3, r28
    li r4, 0x1
    bl ProcJumpToLabel
    li r0, 0x1
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x3a4
    li r4, 0x64
    bl StartSoundEffect
    b L88ca4
    L8895c:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq L88998
    mr r3, r28
    li r4, 0x1
    bl ProcJumpToLabel
    li r0, -0x1
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x3a4
    li r4, 0x64
    bl StartSoundEffect
    b L88ca4
    L88998:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r31, r0
    beq L889d4
    mr r3, r28
    li r4, 0x2
    bl ProcJumpToLabel
    li r0, -0x1
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x3c0
    li r4, 0x64
    bl StartSoundEffect
    b L88ca4
    L889d4:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r31, r0
    beq L88a10
    mr r3, r28
    li r4, 0x2
    bl ProcJumpToLabel
    li r0, 0x1
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x3c0
    li r4, 0x64
    bl StartSoundEffect
    b L88ca4
    L88a10:
    rlwinm. r0, r31, 0, 23, 23
    beq L88a54
    lwz r3, 0x58(r29)
    lwz r0, 0x194(r3)
    cmplwi r0, 0x0
    beq L88a54
    mr r3, r28
    li r4, 0x2
    bl ProcJumpToLabel
    li r0, 0x0
    lis r3, lbl_8026C86C@ha
    addi r3, r3, lbl_8026C86C@l
    stw r0, 0x20(r29)
    addi r3, r3, 0x3c0
    li r4, 0x64
    bl StartSoundEffect
    b L88ca4
    L88a54:
    rlwinm. r0, r30, 0, 20, 20
    beq L88bfc
    lis r4, lbl_8026C7D0@ha
    lis r3, lbl_80288FE8@ha
    addi r7, r4, lbl_8026C7D0@l
    li r0, 0x1
    lwz r6, 0x0(r7)
    addi r4, r1, 0x8
    lwz r5, 0x4(r7)
    addi r31, r3, lbl_80288FE8@l
    lwz r3, 0x8(r7)
    stw r6, 0x8(r1)
    sth r0, 0x4(r29)
    lbz r0, 0x9(r29)
    stw r5, 0xc(r1)
    extsb r0, r0
    stw r3, 0x10(r1)
    slwi r0, r0, 2
    lwzx r0, r4, r0
    stw r0, 0x1c(r29)
    b L88ad0
    L88aa8:
    lbz r3, 0x9(r29)
    lwz r0, 0x1c(r29)
    extsb r3, r3
    mulli r3, r3, 0x2e4
    mulli r0, r0, 0x14
    add r3, r31, r3
    add r3, r3, r0
    lbz r0, 0xc(r3)
    extsb r0, r0
    stw r0, 0x1c(r29)
    L88ad0:
    lbz r3, 0x9(r29)
    lwz r0, 0x1c(r29)
    extsb r3, r3
    mulli r3, r3, 0x2e4
    mulli r0, r0, 0x14
    add r3, r31, r3
    add r3, r3, r0
    lbz r4, 0xd(r3)
    cmplwi r4, 0xa
    blt L88b28
    cmplwi r4, 0xe
    bgt L88b28
    subi r0, r4, 0xa
    slwi r3, r0, 1
    addi r0, r3, 0x24
    lhax r0, r29, r0
    cmpwi r0, -0x1
    bne L88b20
    li r0, 0x0
    b L88b9c
    L88b20:
    li r0, 0x1
    b L88b9c
    L88b28:
    cmplwi r4, 0x2
    blt L88b60
    cmplwi r4, 0x9
    bgt L88b60
    lwz r3, 0x58(r29)
    subi r4, r4, 0x2
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L88b58
    li r0, 0x1
    b L88b9c
    L88b58:
    li r0, 0x0
    b L88b9c
    L88b60:
    cmplwi r4, 0xf
    blt L88b98
    cmplwi r4, 0x16
    bgt L88b98
    subi r0, r4, 0xf
    slwi r3, r0, 2
    addi r0, r3, 0x38
    lwzx r0, r29, r0
    cmplwi r0, 0x0
    bne L88b90
    li r0, 0x0
    b L88b9c
    L88b90:
    li r0, 0x1
    b L88b9c
    L88b98:
    li r0, 0x1
    L88b9c:
    cmpwi r0, 0x0
    beq L88aa8
    lbz r4, 0x9(r29)
    lis r3, HelpWindowState@ha
    lwz r0, 0x1c(r29)
    lis r5, lbl_80288FE8@ha
    extsb r6, r4
    lis r4, lbl_8026C86C@ha
    mulli r7, r6, 0x2e4
    addi r3, r3, HelpWindowState@l
    addi r6, r5, lbl_80288FE8@l
    addi r5, r4, lbl_8026C86C@l
    mulli r0, r0, 0x14
    mr r4, r28
    add r6, r6, r7
    addi r5, r5, 0x3e1
    add r28, r6, r0
    lfs f1, 0x0(r28)
    lfs f2, 0x4(r28)
    bl fn_8016758C
    mr r3, r29
    mr r4, r28
    bl fn_8007DAC4
    b L88ca4
    L88bfc:
    lis r3, BMapState@ha
    addi r3, r3, BMapState@l
    lbz r0, 0x57(r3)
    cmplwi r0, 0x2
    blt L88ca4
    lwz r3, lbl_80367240(r0)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    lwz r3, 0x0(r3)
    lfd f3, lbl_80369468+8(r0)
    lbz r3, 0x4(r3)
    lfs f1, lbl_80369670(r0)
    extsb r3, r3
    stw r0, 0x28(r1)
    xoris r0, r3, 0x8000
    lfs f4, 0x64(r29)
    stw r0, 0x1c(r1)
    lfs f0, lbl_80369674(r0)
    lfd f2, 0x18(r1)
    fsubs f2, f2, f3
    fmuls f1, f2, f1
    fctiwz f1, f1
    stfd f1, 0x20(r1)
    lwz r0, 0x24(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f3
    fsubs f1, f4, f1
    stfs f1, 0x64(r29)
    lfs f1, 0x64(r29)
    fcmpo cr0, f1, f0
    bge L88c8c
    lfs f0, lbl_80369678(r0)
    fadds f0, f1, f0
    stfs f0, 0x64(r29)
    L88c8c:
    lfs f1, 0x64(r29)
    lfs f0, lbl_80369678(r0)
    fcmpo cr0, f1, f0
    ble L88ca4
    fsubs f0, f1, f0
    stfs f0, 0x64(r29)
    L88ca4:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
