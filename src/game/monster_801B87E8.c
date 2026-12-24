
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DSetZ(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ProcClearCallback(...);
extern void DestroyProcInstance(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void fn_8006EDA0(...);
extern void GetEntryByIndex(...);
extern void OperatorDelete(...);
extern void HeapFree(...);
extern void StartSoundEffect(...);
extern void GetPaletteColor(...);
extern void fn_801B767C(...);
extern void fn_801B7734(...);
extern void fn_801B77F0(...);
extern unsigned char lbl_8027C5E8[];
extern char lbl_8036825C;
extern int lbl_80367240;
extern int lbl_80368258;
extern float lbl_8036B278;
extern float lbl_8036B27C;
extern float lbl_8036B280;
extern float lbl_8036B284;
extern float lbl_8036B288;
extern float lbl_8036B28C;
extern float lbl_8036B290;
extern float lbl_8036B294;
extern float lbl_8036B298;
extern float lbl_8036B29C;
extern float lbl_8036B2A0;
extern float lbl_8036B2A4;
extern float lbl_8036B2A8;
extern float lbl_8036B2AC;
extern float lbl_8036B2B0;
extern float lbl_8036B2B4;
extern float lbl_8036B2B8;
extern double lbl_8036B2C0;
extern double lbl_8036B2C8;

asm void fn_801B88D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lwz r3, 0xc(r31)
    bl OperatorDelete
    lwz r3, 0x34(r30)
    cmplwi r3, 0x0
    beq LB8908
    bl DestroyProcInstance
    LB8908:
    lwz r0, 0x8(r31)
    cmplwi r0, 0x0
    beq LB891C
    addi r3, r31, 0x8
    bl fn_8006EDA0
    LB891C:
    mr r3, r31
    bl HeapFree
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B893C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lbz r0, lbl_8036825C(r0)
    lwz r4, lbl_80367240(r0)
    extsb. r0, r0
    lwz r31, 0x30(r3)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r30, 0xc(r31)
    xor r0, r0, r5
    and r5, r5, r0
    bne LB8988
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_80368258(r0)
    stb r0, lbl_8036825C(r0)
    LB8988:
    lwz r4, 0x0(r31)
    cmpwi r4, 0x6
    beq LB8B68
    bge LB8B7C
    cmpwi r4, 0x0
    beq LB89A8
    bge LB89C0
    b LB8B7C
    LB89A8:
    li r3, 0x1
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80368258(r0)
    b LB8B7C
    LB89C0:
    lwz r0, 0x224(r30)
    cmpwi r0, 0x0
    bne LB89E0
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b LB8B7C
    LB89E0:
    rlwinm. r0, r5, 0, 23, 23
    bne LB89F0
    rlwinm. r0, r5, 0, 22, 22
    beq LB8A44
    LB89F0:
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    b LB8A14
    LB8A00:
    lwz r0, 0x200(r3)
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    stw r0, 0x10(r4)
    addi r4, r4, 0x4
    LB8A14:
    lwz r0, 0x224(r30)
    cmpw r5, r0
    blt LB8A00
    mr r3, r30
    bl fn_801B7734
    stw r3, 0x24(r31)
    mr r3, r30
    bl fn_801B767C
    stw r3, 0x28(r31)
    li r0, 0x6
    stw r0, 0x0(r31)
    b LB8B7C
    LB8A44:
    subi r6, r4, 0x1
    slwi r0, r6, 2
    add r5, r31, r0
    add r3, r30, r0
    lwz r4, 0x10(r5)
    lwz r0, 0x200(r3)
    cmpw r4, r0
    blt LB8AC0
    stw r0, 0x10(r5)
    lwz r3, 0x4(r31)
    addi r0, r3, 0x1
    stw r0, 0x4(r31)
    lwz r0, 0x4(r31)
    cmpwi r0, 0xa
    blt LB8B7C
    lwz r3, 0x224(r30)
    subi r0, r3, 0x1
    cmpw r6, r0
    bge LB8AAC
    lwz r3, 0x0(r31)
    li r0, 0x0
    addi r3, r3, 0x1
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80368258(r0)
    b LB8B7C
    LB8AAC:
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b LB8B7C
    LB8AC0:
    addi r0, r4, 0x7
    mr r3, r30
    stw r0, 0x10(r5)
    lwz r4, 0x24(r31)
    addi r0, r4, 0x7
    stw r0, 0x24(r31)
    bl fn_801B7734
    lwz r0, 0x24(r31)
    cmpw r0, r3
    ble LB8AF4
    mr r3, r30
    bl fn_801B7734
    stw r3, 0x24(r31)
    LB8AF4:
    lwz r4, 0x28(r31)
    mr r3, r30
    addi r0, r4, 0x7
    stw r0, 0x28(r31)
    bl fn_801B767C
    lwz r0, 0x28(r31)
    cmpw r0, r3
    ble LB8B20
    mr r3, r30
    bl fn_801B767C
    stw r3, 0x28(r31)
    LB8B20:
    lwz r0, lbl_80368258(r0)
    cmpwi r0, 0x0
    bne LB8B40
    lis r3, lbl_8027C5E8@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x58
    bl StartSoundEffect
    LB8B40:
    lwz r3, lbl_80368258(r0)
    addi r3, r3, 0x1
    slwi r0, r3, 30
    stw r3, lbl_80368258(r0)
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 2
    add r0, r0, r3
    stw r0, lbl_80368258(r0)
    b LB8B7C
    LB8B68:
    rlwinm. r0, r5, 0, 23, 23
    bne LB8B78
    rlwinm. r0, r5, 0, 22, 22
    beq LB8B7C
    LB8B78:
    bl ProcClearCallback
    LB8B7C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B8B94(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stmw r26, 0x48(r1)
    lwz r31, 0x30(r3)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B278(r0)
    lfs f3, lbl_8036B27C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B280(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B284(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lwz r3, 0x8(r31)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036B278(r0)
    lfs f1, lbl_8036B288(r0)
    fmr f4, f3
    lfs f2, lbl_8036B28C(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B290(r0)
    lfs f2, lbl_8036B294(r0)
    lfs f3, lbl_8036B288(r0)
    lfs f4, lbl_8036B298(r0)
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B278(r0)
    lfs f2, lbl_8036B28C(r0)
    fmr f4, f1
    lfs f3, lbl_8036B288(r0)
    bl Prim2DSetVertex0
    lfs f1, lbl_8036B288(r0)
    lfs f2, lbl_8036B294(r0)
    lfs f3, lbl_8036B278(r0)
    lfs f4, lbl_8036B298(r0)
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B284(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x6c
    bl ResolveMessageText
    lfs f1, lbl_8036B280(r0)
    mr r29, r3
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r8, r29
    lfd f2, lbl_8036B2C0(r0)
    li r4, 0x20
    stw r0, 0x10(r1)
    li r5, 0x2
    lfs f3, lbl_8036B29C(r0)
    li r6, 0x0
    lfd f1, 0x10(r1)
    li r7, 0x0
    lfs f0, lbl_8036B288(r0)
    fsubs f4, f1, f2
    lfs f1, lbl_8036B280(r0)
    lfs f2, lbl_8036B278(r0)
    fnmsubs f0, f3, f4, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B2A0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B284(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r31)
    li r4, 0x0
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x24(r1)
    lfd f1, lbl_8036B2C8(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f30, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x8(r31)
    stw r0, 0xc(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x8(r31)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B278(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B278(r0)
    lfs f1, lbl_8036B2A4(r0)
    fmr f4, f3
    lfs f2, lbl_8036B2A8(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    lfs f1, lbl_8036B2A4(r0)
    stw r29, 0x34(r1)
    lfs f0, lbl_8036B2A8(r0)
    fadds f1, f1, f29
    stw r0, 0x30(r1)
    lfd f4, lbl_8036B2C8(r0)
    fadds f2, f0, f30
    lfd f0, 0x30(r1)
    stw r28, 0x3c(r1)
    fsubs f3, f0, f4
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B284(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r28, 0x0
    lis r3, lbl_8027C5E8@ha
    lfs f30, lbl_8036B2AC(r0)
    mr r27, r28
    lfd f31, lbl_8036B2C0(r0)
    mr r26, r31
    addi r30, r3, lbl_8027C5E8@l
    lis r29, 0x4330
    b LB8F08
    LB8E60:
    xoris r0, r27, 0x8000
    stw r29, 0x38(r1)
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f31
    fadds f29, f30, f0
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lwz r3, 0xc(r31)
    mr r4, r28
    bl fn_801B77F0
    fctiwz f0, f29
    mr r8, r3
    lfs f1, lbl_8036B280(r0)
    li r3, 0x68
    lfs f2, lbl_8036B278(r0)
    li r5, 0x1
    stfd f0, 0x30(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r4, 0x34(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    fctiwz f0, f29
    lfs f1, lbl_8036B280(r0)
    lfs f2, lbl_8036B278(r0)
    addi r8, r30, 0x79
    lwz r9, 0x10(r26)
    li r3, 0x19e
    stfd f0, 0x28(r1)
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    lwz r4, 0x2c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    addi r27, r27, 0x20
    addi r26, r26, 0x4
    addi r28, r28, 0x1
    LB8F08:
    lwz r3, 0xc(r31)
    lwz r0, 0x224(r3)
    cmpw r28, r0
    blt LB8E60
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x7d
    bl ResolveMessageText
    lfs f1, lbl_8036B280(r0)
    mr r8, r3
    lfs f2, lbl_8036B278(r0)
    li r3, 0x166
    li r4, 0x114
    li r5, 0x19
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B280(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    lwz r9, 0x24(r31)
    addi r8, r3, 0x79
    li r3, 0x19e
    li r4, 0x114
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B280(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    addi r8, r3, 0x8b
    li r3, 0x1f2
    li r4, 0x114
    li r5, 0x19
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B2A0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B284(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x8(r31)
    li r4, 0x2
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x38(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x3c(r1)
    lfd f1, lbl_8036B2C8(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f30, f0, f1
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x8(r31)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x8(r31)
    li r4, 0x2
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B278(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B278(r0)
    lfs f1, lbl_8036B288(r0)
    fmr f4, f3
    lfs f2, lbl_8036B2B0(r0)
    bl Prim2DSetVertex0
    lis r0, 0x4330
    lfs f1, lbl_8036B288(r0)
    stw r29, 0x2c(r1)
    lfs f0, lbl_8036B2B0(r0)
    fadds f1, f1, f29
    stw r0, 0x28(r1)
    lfd f4, lbl_8036B2C8(r0)
    fadds f2, f0, f30
    lfd f0, 0x28(r1)
    stw r28, 0x24(r1)
    fsubs f3, f0, f4
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xcd
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B284(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8027C5E8@ha
    addi r3, r3, lbl_8027C5E8@l
    addi r3, r3, 0x8e
    bl ResolveMessageText
    lfs f0, lbl_8036B2B4(r0)
    mr r8, r3
    lfs f1, lbl_8036B280(r0)
    li r4, 0x15e
    fctiwz f0, f0
    lfs f2, lbl_8036B278(r0)
    li r5, 0x19
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B2B8(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    lwz r9, 0x28(r31)
    addi r8, r3, 0x79
    li r3, 0x17e
    li r4, 0x158
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027C5E8@ha
    lfs f1, lbl_8036B2B8(r0)
    addi r3, r3, lbl_8027C5E8@l
    lfs f2, lbl_8036B278(r0)
    addi r8, r3, 0x8b
    li r3, 0x1f0
    li r4, 0x158
    li r5, 0x19
    li r6, 0x1
    li r7, 0x1
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B2A0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    lmw r26, 0x48(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
