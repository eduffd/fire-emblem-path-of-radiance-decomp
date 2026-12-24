
extern void CARDProbeEx(...);
extern void OSGetTime(...);
extern void __div2i(...);
extern void __mod2i(...);
extern void EvaluateEaseCurve(...);
extern void fn_80007370(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DSetZ(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetRgbScale(...);
extern void Prim2DSetAlphaScale(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void DestroyProcInstances(...);
extern void ProcClearCallback(...);
extern void CreateProcChild(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void fn_8005C6A0(...);
extern void fn_8005C8B4(...);
extern void fn_8006EDA0(...);
extern void GetEntryByIndex(...);
extern void fn_8006EEFC(...);
extern void fn_8007CB3C(...);
extern void fn_8007CFD8(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void StartSoundEffect(...);
extern void fn_8015A2D8(...);
extern void GetPaletteColor(...);
extern void fn_801D9FA4(...);
extern void fn_801DB5B4(...);
extern void fn_801DC588(...);
extern void fn_801DCD3C(...);
extern void fn_801DDBA8(...);
extern void fn_801E09B4(...);
extern void fn_801E2324(...);
extern void fn_801E3A60(...);
extern void fn_8022CB78(...);
extern void memcpy(...);
extern void memset(...);
extern void sin(...);
extern void sprintf(...);
extern void strcat(...);
extern void strcpy(...);

extern char jumptable_80299D64[];
extern char lbl_8027E228[];
extern char lbl_8027E258[];
extern char lbl_80299A78[];
extern char lbl_80299C58[];
extern char lbl_80299C74[];
extern char lbl_80299C88[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_803674F4;
extern int lbl_803682E4;
extern void* lbl_803682F0;
extern int lbl_8036B620;
extern int lbl_8036B624;
extern float lbl_8036B628;
extern float lbl_8036B62C;
extern float lbl_8036B630;
extern float lbl_8036B634;
extern float lbl_8036B638;
extern float lbl_8036B63C;
extern float lbl_8036B640;
extern float lbl_8036B644;
extern float lbl_8036B648;
extern float lbl_8036B64C;
extern float lbl_8036B650;
extern float lbl_8036B654;
extern float lbl_8036B658;
extern float lbl_8036B65C;
extern float lbl_8036B660;
extern float lbl_8036B664;
extern float lbl_8036B668;
extern float lbl_8036B66C;
extern double lbl_8036B670;
extern double lbl_8036B678;
extern float lbl_8036B680;
extern float lbl_8036B684;
extern float lbl_8036B688;
extern float lbl_8036B68C;
extern float lbl_8036B690;
extern float lbl_8036B694;
extern float lbl_8036B698;
extern float lbl_8036B69C;
extern float lbl_8036B6A0;
extern float lbl_8036B6A4;
extern float lbl_8036B6A8;
extern float lbl_8036B6AC;
extern float lbl_8036B6B0;

asm void fn_801D8E18(...) {
    nofralloc
    lha r8, 0x0(r3)
    clrlwi. r0, r6, 24
    ori r0, r8, 0x1
    sth r0, 0x0(r3)
    beq L8E3C
    lha r0, 0x0(r3)
    ori r0, r0, 0x2
    sth r0, 0x0(r3)
    b L8E48
    L8E3C:
    lha r0, 0x0(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r3)
    L8E48:
    clrlwi. r0, r7, 24
    beq L8E60
    lha r0, 0x0(r3)
    ori r0, r0, 0x4
    sth r0, 0x0(r3)
    b L8E6C
    L8E60:
    lha r0, 0x0(r3)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r3)
    L8E6C:
    li r0, 0x64
    sth r0, 0x2(r3)
    sth r4, 0x8(r3)
    sth r5, 0xa(r3)
    blr
}

asm void fn_801D8E80(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stfd f29, 0xc0(r1)
    psq_st f29, 0xc8(r1), 0, 0
    stfd f28, 0xb0(r1)
    psq_st f28, 0xb8(r1), 0, 0
    stmw r27, 0x9c(r1)
    lwz r0, lbl_80367110(r0)
    lwz r29, 0x30(r3)
    rlwinm. r0, r0, 0, 27, 27
    bne L8F5C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl CARDProbeEx
    mr r30, r3
    cmpwi r30, -0x80
    bne L8EE4
    li r0, 0x28
    stw r0, 0x0(r29)
    L8EE4:
    cmpwi r30, -0x1
    beq L8F5C
    lha r3, 0x16(r29)
    addis r0, r3, 0x0
    cmplwi r0, 0xffff
    beq L8F58
    cmpwi r3, -0x3
    bne L8F28
    cmpwi r30, -0x2
    beq L8F14
    cmpwi r30, 0x0
    bne L8F28
    L8F14:
    li r0, 0x0
    lis r3, lbl_80299C88@ha
    stw r0, 0x0(r29)
    addi r3, r3, lbl_80299C88@l
    bl DestroyProcInstances
    L8F28:
    lha r0, 0x16(r29)
    cmpwi r0, -0x2
    beq L8F3C
    extsh. r0, r0
    bne L8F58
    L8F3C:
    cmpwi r30, -0x3
    bne L8F58
    li r0, 0x0
    lis r3, lbl_80299C88@ha
    stw r0, 0x0(r29)
    addi r3, r3, lbl_80299C88@l
    bl DestroyProcInstances
    L8F58:
    sth r30, 0x16(r29)
    L8F5C:
    lha r0, 0x62(r29)
    cmpwi r0, 0x64
    beq L8F90
    bge L8F78
    cmpwi r0, 0x0
    beq L8F84
    b L9098
    L8F78:
    cmpwi r0, 0x12c
    beq L8FD0
    b L9098
    L8F84:
    li r0, 0x0
    sth r0, 0x60(r29)
    b L9098
    L8F90:
    lfs f2, 0x6c(r29)
    lfs f1, lbl_8036B628(r0)
    lfs f0, lbl_8036B62C(r0)
    fadds f1, f2, f1
    stfs f1, 0x6c(r29)
    lfs f1, 0x6c(r29)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L8FBC
    fsubs f0, f1, f0
    stfs f0, 0x6c(r29)
    L8FBC:
    li r0, 0x0
    lfs f0, lbl_8036B630(r0)
    sth r0, 0x70(r29)
    stfs f0, 0x74(r29)
    b L9098
    L8FD0:
    lha r5, 0x64(r29)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_8036B670(r0)
    sth r0, 0x64(r29)
    lfs f1, lbl_8036B634(r0)
    lha r5, 0x64(r29)
    lha r0, 0x66(r29)
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_8036B638(r0)
    stw r5, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f3, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x30(r1)
    li r3, 0x0
    lfd f4, lbl_8036B670(r0)
    stfd f0, 0x28(r1)
    lfs f1, lbl_8036B630(r0)
    lwz r4, 0x2c(r1)
    stw r0, 0x38(r1)
    lfs f2, lbl_8036B634(r0)
    sth r4, 0x70(r29)
    lha r4, 0x64(r29)
    lha r0, 0x66(r29)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    stw r0, 0x3c(r1)
    lfd f3, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    stfs f1, 0x74(r29)
    lha r3, 0x64(r29)
    lha r0, 0x66(r29)
    cmpw r3, r0
    blt L9098
    li r0, 0x0
    sth r0, 0x62(r29)
    L9098:
    li r30, 0x0
    mr r31, r29
    L90A0:
    lha r0, 0x7e(r31)
    lbz r4, 0x15(r29)
    cmpwi r0, 0xc8
    extsb r4, r4
    beq L9250
    bge L90E8
    cmpwi r0, 0x69
    beq L91A8
    bge L90DC
    cmpwi r0, 0x64
    beq L9124
    bge L9400
    cmpwi r0, 0x0
    beq L9118
    b L9400
    L90DC:
    cmpwi r0, 0x6e
    beq L9400
    b L9400
    L90E8:
    cmpwi r0, 0x12c
    beq L937C
    bge L910C
    cmpwi r0, 0xd2
    beq L9400
    bge L9400
    cmpwi r0, 0xcd
    beq L92D4
    b L9400
    L910C:
    cmpwi r0, 0x190
    beq L93C0
    b L9400
    L9118:
    li r0, 0x0
    sth r0, 0x7c(r31)
    b L9400
    L9124:
    lha r3, 0x7c(r31)
    subfic r0, r4, 0x6
    li r4, 0x69
    ori r3, r3, 0x1
    sth r3, 0x7c(r31)
    mulli r3, r0, 0x1e
    sth r4, 0x7e(r31)
    lha r0, 0x86(r31)
    mulli r0, r0, 0x3c
    add r3, r3, r0
    addi r0, r3, 0x2d
    sth r0, 0x8a(r31)
    lha r0, 0x86(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L9184
    li r3, -0x156
    li r0, 0x9e
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    b L9198
    L9184:
    li r3, 0x292
    li r0, 0x9e
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    L9198:
    li r3, 0x0
    li r0, 0xf
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L91A8:
    lha r4, 0x80(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_8036B670(r0)
    sth r0, 0x80(r31)
    lha r0, 0x8c(r31)
    lha r5, 0x90(r31)
    lha r4, 0x80(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x82(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    sth r0, 0x88(r31)
    lha r3, 0x80(r31)
    lha r0, 0x82(r31)
    cmpw r3, r0
    blt L9400
    li r0, 0x6e
    sth r0, 0x7e(r31)
    b L9400
    L9250:
    lha r3, 0x7c(r31)
    subfic r0, r4, 0x6
    li r4, 0xcd
    ori r3, r3, 0x1
    sth r3, 0x7c(r31)
    mulli r3, r0, 0x1e
    sth r4, 0x7e(r31)
    lha r0, 0x86(r31)
    mulli r0, r0, 0x3c
    add r3, r3, r0
    addi r0, r3, 0x2d
    sth r0, 0x8a(r31)
    lha r0, 0x86(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L92B0
    li r3, 0x9e
    li r0, 0x292
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    b L92C4
    L92B0:
    li r3, 0x9e
    li r0, -0x156
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    L92C4:
    li r3, 0x0
    li r0, 0xf
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L92D4:
    lha r4, 0x80(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_8036B670(r0)
    sth r0, 0x80(r31)
    lha r0, 0x8c(r31)
    lha r5, 0x90(r31)
    lha r4, 0x80(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x82(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    sth r0, 0x88(r31)
    lha r3, 0x80(r31)
    lha r0, 0x82(r31)
    cmpw r3, r0
    blt L9400
    li r0, 0xd2
    sth r0, 0x7e(r31)
    b L9400
    L937C:
    lha r0, 0x7c(r31)
    li r7, 0x69
    li r6, 0x28
    li r5, 0x292
    ori r0, r0, 0x1
    li r4, 0x9e
    sth r0, 0x7c(r31)
    li r3, 0x0
    li r0, 0xf
    sth r7, 0x7e(r31)
    sth r6, 0x8a(r31)
    sth r5, 0x8c(r31)
    sth r5, 0x88(r31)
    sth r4, 0x90(r31)
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    b L9400
    L93C0:
    lha r0, 0x7c(r31)
    li r7, 0xcd
    li r6, 0x28
    li r5, 0x9e
    ori r0, r0, 0x1
    li r4, -0x156
    sth r0, 0x7c(r31)
    li r3, 0x0
    li r0, 0xf
    sth r7, 0x7e(r31)
    sth r6, 0x8a(r31)
    sth r5, 0x8c(r31)
    sth r5, 0x88(r31)
    sth r4, 0x90(r31)
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L9400:
    addi r30, r30, 0x1
    addi r31, r31, 0x34
    cmpwi r30, 0x6
    blt L90A0
    li r28, 0x0
    mr r27, r29
    L9418:
    mr r4, r29
    addi r3, r27, 0x1b4
    bl fn_801DB5B4
    addi r28, r28, 0x1
    addi r27, r27, 0x4c
    cmpwi r28, 0x5
    blt L9418
    lha r0, 0x332(r29)
    cmpwi r0, 0x6e
    beq L9494
    bge L945C
    cmpwi r0, 0x64
    beq L9480
    bge L94F4
    cmpwi r0, 0x0
    beq L9474
    b L94F4
    L945C:
    cmpwi r0, 0xd2
    beq L94CC
    bge L94F4
    cmpwi r0, 0xc8
    beq L94B8
    b L94F4
    L9474:
    li r0, 0x0
    sth r0, 0x330(r29)
    b L94F4
    L9480:
    lha r3, 0x330(r29)
    li r0, 0x6e
    ori r3, r3, 0x1
    sth r3, 0x330(r29)
    sth r0, 0x332(r29)
    L9494:
    lha r3, 0x34e(r29)
    addi r0, r3, 0x1
    sth r0, 0x34e(r29)
    lha r0, 0x34e(r29)
    cmpwi r0, 0x5
    blt L94F4
    li r0, 0x5
    sth r0, 0x34e(r29)
    b L94F4
    L94B8:
    lha r3, 0x330(r29)
    li r0, 0xd2
    ori r3, r3, 0x1
    sth r3, 0x330(r29)
    sth r0, 0x332(r29)
    L94CC:
    lha r3, 0x34e(r29)
    subi r0, r3, 0x1
    sth r0, 0x34e(r29)
    lha r0, 0x34e(r29)
    cmpwi r0, 0x1
    bge L94F4
    li r0, 0x0
    sth r0, 0x34e(r29)
    sth r0, 0x332(r29)
    sth r0, 0x330(r29)
    L94F4:
    addi r3, r29, 0x330
    bl fn_801DC588
    li r30, 0x0
    mr r31, r29
    L9504:
    lha r0, 0x51c(r31)
    cmpwi r0, 0x64
    beq L965C
    bge L9520
    cmpwi r0, 0x0
    beq L952C
    b L965C
    L9520:
    cmpwi r0, 0xc8
    beq L9538
    b L965C
    L952C:
    li r0, 0x0
    sth r0, 0x51a(r31)
    b L965C
    L9538:
    lha r4, 0x51e(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_8036B670(r0)
    sth r0, 0x51e(r31)
    lha r0, 0x526(r31)
    lha r5, 0x52a(r31)
    lha r4, 0x51e(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x520(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r6, 0x4330
    stw r6, 0x40(r1)
    li r3, 0x4
    lfd f4, lbl_8036B670(r0)
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r6, 0x48(r1)
    sth r0, 0x522(r31)
    lha r0, 0x528(r31)
    lha r5, 0x52c(r31)
    lha r4, 0x51e(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x520(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x44(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x4c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r6, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f3, f0, f4
    stw r6, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    sth r0, 0x524(r31)
    lha r3, 0x51e(r31)
    lha r0, 0x520(r31)
    cmpw r3, r0
    blt L965C
    li r0, 0x64
    sth r0, 0x51c(r31)
    L965C:
    addi r30, r30, 0x1
    addi r31, r31, 0x14
    cmpwi r30, 0x2
    blt L9504
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lbz r0, 0x5c(r29)
    cmplwi r0, 0x0
    beq L970C
    lha r3, 0x5e(r29)
    lis r0, 0x4330
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl Prim2DBeginStateSetup
    fmr f1, f31
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B640(r0)
    fmr f2, f1
    lfs f4, lbl_8036B644(r0)
    bl Prim2DSetQuadRect
    lbz r6, 0x5c(r29)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    L970C:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r0, 0x60(r29)
    clrlwi. r0, r0, 31
    beq L9940
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B648(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x8
    li r5, 0x11
    bl Prim2DLoadTexture
    lbz r3, 0x78(r29)
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    lfs f0, 0x6c(r29)
    lis r3, 0x8889
    subi r0, r3, 0x7777
    lfs f1, lbl_8036B630(r0)
    fctiwz f3, f0
    lfs f0, 0x74(r29)
    lfs f2, lbl_8036B64C(r0)
    li r3, 0x2
    fsubs f0, f1, f0
    stfd f3, 0x60(r1)
    lwz r4, 0x64(r1)
    fmuls f28, f2, f0
    clrlwi r6, r4, 24
    mulhw r0, r0, r6
    add r0, r0, r6
    srawi r4, r0, 3
    srwi r5, r4, 31
    srawi r0, r0, 3
    add r4, r4, r5
    mulli r5, r4, 0xf
    srwi r4, r0, 31
    add r0, r0, r4
    subf r4, r5, r6
    mulli r4, r4, 0x28
    mulli r0, r0, 0x28
    extsh r31, r4
    extsh r30, r0
    bl Prim2DAddPrimitive
    lha r0, 0x68(r29)
    lis r5, 0x4330
    lha r4, 0x6a(r29)
    xoris r3, r31, 0x8000
    xoris r6, r0, 0x8000
    xoris r0, r30, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_8036B670(r0)
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x54(r1)
    fsubs f1, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fadds f1, f1, f28
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f2, f2, f28
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex0
    lha r6, 0x68(r29)
    lis r5, 0x4330
    lha r4, 0x6a(r29)
    addi r3, r31, 0x28
    addi r6, r6, 0x28
    addi r0, r30, 0x28
    addi r4, r4, 0x28
    xoris r3, r3, 0x8000
    xoris r6, r6, 0x8000
    stw r5, 0x38(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x3c(r1)
    lfd f4, lbl_8036B670(r0)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f1, f28
    stw r3, 0x2c(r1)
    fsubs f2, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f2, f28
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DCompleteQuad
    lha r5, 0x68(r29)
    lis r4, 0x4330
    lha r3, 0x6a(r29)
    addi r5, r5, 0x14
    lhz r0, 0x70(r29)
    addi r3, r3, 0x18
    stw r4, 0x18(r1)
    xoris r5, r5, 0x8000
    lfd f2, lbl_8036B670(r0)
    xoris r3, r3, 0x8000
    stw r5, 0x1c(r1)
    lfd f3, lbl_8036B678(r0)
    lfd f0, 0x18(r1)
    stw r3, 0x6c(r1)
    fsubs f1, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f2
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f3, f0, f3
    bl fn_80007370
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B650(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    L9940:
    li r30, 0x0
    mr r31, r29
    L9948:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r3, 0x7c(r31)
    clrlwi. r0, r3, 31
    beq L9CC4
    rlwinm. r0, r3, 0, 30, 30
    beq L998C
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    b L999C
    L998C:
    bl Prim2DBeginStateSetup
    li r3, 0x40
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    L999C:
    lha r3, 0x8a(r31)
    lis r5, 0x4330
    lha r0, 0x88(r31)
    li r4, 0x0
    xoris r3, r3, 0x8000
    stw r5, 0x70(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    stw r3, 0x74(r1)
    lwz r3, lbl_803682E4(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x6c(r1)
    fsubs f30, f0, f1
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f31, f0, f1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f29, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x10(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r28, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r27, 0x54(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f31, f29
    stw r0, 0x50(r1)
    fadds f2, f30, f28
    lfd f0, 0x50(r1)
    stw r28, 0x4c(r1)
    fsubs f3, f0, f4
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B654(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0x8a(r31)
    lis r5, 0x4330
    lha r0, 0x88(r31)
    li r4, 0x1
    xoris r3, r3, 0x8000
    stw r5, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    stw r3, 0x44(r1)
    lwz r3, lbl_803682E4(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f31, f0, f1
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f0, f1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f29, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f28, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, lbl_803682E4(r0)
    stw r0, 0xc(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r28, 0x24(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f30, f28
    stw r0, 0x20(r1)
    fadds f2, f31, f29
    lfd f0, 0x20(r1)
    stw r27, 0x1c(r1)
    fsubs f3, f0, f4
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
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
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    addi r27, r31, 0x94
    lfs f1, lbl_8036B630(r0)
    mr r3, r27
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0x88(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0x8a(r31)
    addi r0, r4, 0x90
    stw r5, 0x7c(r1)
    xoris r6, r0, 0x8000
    addi r0, r3, 0x4
    stw r7, 0x78(r1)
    mr r8, r27
    lfd f4, lbl_8036B670(r0)
    extsh r4, r0
    lfd f0, 0x78(r1)
    li r5, 0x1
    stw r6, 0x84(r1)
    li r6, 0x1
    fsubs f5, f0, f4
    lfs f3, lbl_8036B658(r0)
    stw r7, 0x80(r1)
    li r7, 0x0
    lfs f1, lbl_8036B630(r0)
    lfd f0, 0x80(r1)
    lfs f2, lbl_8036B634(r0)
    fsubs f0, f0, f4
    fnmsubs f0, f3, f5, f0
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r3, 0x8c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B630(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    L9CC4:
    addi r30, r30, 0x1
    addi r31, r31, 0x34
    cmpwi r30, 0x6
    blt L9948
    li r28, 0x0
    mr r27, r29
    L9CDC:
    addi r3, r27, 0x1b4
    bl fn_801D9FA4
    addi r28, r28, 0x1
    addi r27, r27, 0x4c
    cmpwi r28, 0x5
    blt L9CDC
    addi r3, r29, 0x330
    bl fn_801DCD3C
    li r30, 0x0
    mr r31, r29
    L9D04:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r3, 0x51a(r31)
    clrlwi. r0, r3, 31
    beq L9F48
    rlwinm. r0, r3, 0, 30, 30
    beq L9EF0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B648(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl __div2i
    li r5, 0x0
    li r6, 0x7d0
    bl __mod2i
    bl fn_8022CB78
    lfs f2, lbl_8036B65C(r0)
    lfs f0, lbl_8036B664(r0)
    fdivs f2, f1, f2
    lfs f1, lbl_8036B660(r0)
    fmuls f0, f0, f2
    fmuls f1, f1, f0
    bl sin
    lha r4, 0x524(r31)
    lis r5, 0x4330
    lha r3, 0x522(r31)
    frsp f1, f1
    addi r0, r4, 0x4
    lfs f0, lbl_8036B668(r0)
    xoris r4, r0, 0x8000
    subi r0, r3, 0x18
    stw r4, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036B670(r0)
    stw r5, 0x88(r1)
    fmuls f1, f0, f1
    lwz r3, lbl_803682E4(r0)
    li r4, 0x7
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f2, f0, f3
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f31, f2, f1
    fsubs f30, f0, f3
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x78(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x7c(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f29, f0, f1
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f28, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x7
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x7
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r28, 0x6c(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f30, f28
    stw r0, 0x68(r1)
    fadds f2, f31, f29
    lfd f0, 0x68(r1)
    stw r27, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B650(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    b L9F48
    L9EF0:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B66C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0x522(r31)
    li r5, 0x1
    lha r4, 0x524(r31)
    bl fn_8008BF68
    lha r3, 0x522(r31)
    li r5, 0x6c
    lha r4, 0x524(r31)
    li r6, 0x18
    addi r3, r3, 0x1e
    li r7, 0x19
    addi r4, r4, 0x12
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B64C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L9F48:
    addi r30, r30, 0x1
    addi r31, r31, 0x14
    cmpwi r30, 0x2
    blt L9D04
    lbz r0, 0x1a(r29)
    extsb. r0, r0
    beq L9F70
    addi r3, r29, 0x1a
    li r4, 0x0
    bl fn_8007CB3C
    L9F70:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    lmw r27, 0x9c(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801D9FA4(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stfd f28, 0xd0(r1)
    psq_st f28, 0xd8(r1), 0, 0
    stfd f27, 0xc0(r1)
    psq_st f27, 0xc8(r1), 0, 0
    stfd f26, 0xb0(r1)
    psq_st f26, 0xb8(r1), 0, 0
    stmw r25, 0x94(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r3, 0x0(r31)
    clrlwi. r0, r3, 31
    beq LB570
    rlwinm. r0, r3, 0, 30, 30
    beq LA02C
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    b LA03C
    LA02C:
    bl Prim2DBeginStateSetup
    li r3, 0x40
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    LA03C:
    bl Prim2DBeginStateSetup
    lha r0, 0x3c(r31)
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    xoris r3, r3, 0x8000
    lhz r27, 0x38(r31)
    stw r3, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    mr r4, r27
    stw r5, 0x30(r1)
    lwz r3, lbl_803682E4(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f29, f0, f1
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f28, f0, f1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f27, f0, f1
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f26, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    mr r4, r27
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x18(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    mr r4, r27
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r26, 0x54(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f28, f26
    stw r0, 0x50(r1)
    fadds f2, f29, f27
    lfd f0, 0x50(r1)
    stw r25, 0x5c(r1)
    fsubs f3, f0, f4
    stw r0, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B680(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    li r4, 0x5
    xoris r3, r3, 0x8000
    stw r5, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    stw r3, 0x64(r1)
    lwz r3, lbl_803682E4(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f29, f0, f1
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f28, f0, f1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x70(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x74(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f27, f0, f1
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f26, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x14(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r26, 0x84(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f28, f26
    stw r0, 0x80(r1)
    fadds f2, f29, f27
    lfd f0, 0x80(r1)
    stw r25, 0x8c(r1)
    fsubs f3, f0, f4
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lha r0, 0x0(r31)
    lha r4, 0xa(r31)
    rlwinm. r0, r0, 0, 29, 29
    lha r3, 0xc(r31)
    addi r4, r4, 0x61
    addi r0, r3, 0xd
    extsh r29, r4
    extsh r30, r0
    beq LA548
    lis r3, lbl_80299A78@ha
    li r0, 0x4
    addi r5, r3, lbl_80299A78@l
    lbz r3, 0x16(r31)
    li r4, 0x0
    mtctr r0
    LA2F8:
    lwz r0, 0x0(r5)
    cmpw r3, r0
    bne LA308
    b LA3A8
    LA308:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA318
    b LA3A8
    LA318:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA328
    b LA3A8
    LA328:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA338
    b LA3A8
    LA338:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA348
    b LA3A8
    LA348:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA358
    b LA3A8
    LA358:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA368
    b LA3A8
    LA368:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA378
    b LA3A8
    LA378:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA388
    b LA3A8
    LA388:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LA398
    b LA3A8
    LA398:
    addi r5, r5, 0xc
    addi r4, r4, 0x9
    bdnz LA2F8
    li r5, 0x0
    LA3A8:
    cmplwi r5, 0x0
    beq LA3B8
    lwz r25, 0x8(r5)
    b LA3BC
    LA3B8:
    li r25, 0x0
    LA3BC:
    cmplwi r25, 0x0
    beq LA49C
    mr r3, r25
    li r4, 0x0
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r28, 0x0(r3)
    bl Prim2DBeginStateSetup
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036B634(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_8036B670(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r29, r27
    add r0, r30, r28
    lis r3, 0x4330
    stw r27, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_8036B670(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_8036B678(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r28, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DIncrementPrimCount
    LA49C:
    lbz r0, 0x18(r31)
    extsb. r0, r0
    beq LA700
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036B684(r0)
    addi r3, r31, 0x18
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0xa(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0xc(r31)
    addi r0, r4, 0x1be
    stw r5, 0x8c(r1)
    xoris r6, r0, 0x8000
    addi r0, r3, 0xc
    stw r7, 0x88(r1)
    extsh r4, r0
    lfd f4, lbl_8036B670(r0)
    addi r8, r31, 0x18
    lfd f0, 0x88(r1)
    li r5, 0x6
    stw r6, 0x84(r1)
    li r6, 0x1
    fsubs f5, f0, f4
    lfs f3, lbl_8036B658(r0)
    stw r7, 0x80(r1)
    li r7, 0x0
    lfs f1, lbl_8036B684(r0)
    lfd f0, 0x80(r1)
    lfs f2, lbl_8036B634(r0)
    fsubs f0, f0, f4
    fnmsubs f0, f3, f5, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b LA700
    LA548:
    lis r3, lbl_80299A78@ha
    li r0, 0x4
    addi r4, r3, lbl_80299A78@l
    li r3, 0x0
    mtctr r0
    LA55C:
    lwz r0, 0x0(r4)
    cmpwi r0, 0x63
    bne LA56C
    b LA60C
    LA56C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA57C
    b LA60C
    LA57C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA58C
    b LA60C
    LA58C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA59C
    b LA60C
    LA59C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA5AC
    b LA60C
    LA5AC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA5BC
    b LA60C
    LA5BC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA5CC
    b LA60C
    LA5CC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA5DC
    b LA60C
    LA5DC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA5EC
    b LA60C
    LA5EC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LA5FC
    b LA60C
    LA5FC:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz LA55C
    li r4, 0x0
    LA60C:
    cmplwi r4, 0x0
    beq LA61C
    lwz r25, 0x8(r4)
    b LA620
    LA61C:
    li r25, 0x0
    LA620:
    cmplwi r25, 0x0
    beq LA700
    mr r3, r25
    li r4, 0x0
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl Prim2DBeginStateSetup
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036B634(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_8036B670(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r29, r28
    add r0, r30, r27
    lis r3, 0x4330
    stw r28, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_8036B670(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_8036B678(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DIncrementPrimCount
    LA700:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B664(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    cmpwi r0, 0x0
    beq LAE08
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    xoris r3, r3, 0x8000
    lhz r27, 0x3a(r31)
    stw r3, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    mr r4, r27
    stw r5, 0x88(r1)
    lwz r3, lbl_803682E4(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f29, f0, f1
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f28, f0, f1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x78(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x7c(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f27, f0, f1
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f26, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    mr r4, r27
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x10(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    mr r4, r27
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r26, 0x6c(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f28, f26
    stw r0, 0x68(r1)
    fadds f2, f29, f27
    lfd f0, 0x68(r1)
    stw r25, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B654(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    li r4, 0x5
    xoris r3, r3, 0x8000
    stw r5, 0x58(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    stw r3, 0x5c(r1)
    lwz r3, lbl_803682E4(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f29, f0, f1
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f28, f0, f1
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x48(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x4c(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f27, f0, f1
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f26, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_803682E4(r0)
    stw r0, 0xc(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x5
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r26, 0x3c(r1)
    lfd f4, lbl_8036B678(r0)
    fadds f1, f28, f26
    stw r0, 0x38(r1)
    fadds f2, f29, f27
    lfd f0, 0x38(r1)
    stw r25, 0x34(r1)
    fsubs f3, f0, f4
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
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
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lha r0, 0x0(r31)
    lha r4, 0xa(r31)
    rlwinm. r0, r0, 0, 25, 25
    lha r3, 0xc(r31)
    addi r4, r4, 0x61
    addi r0, r3, 0xd
    extsh r30, r4
    extsh r29, r0
    beq LAC40
    lis r3, lbl_80299A78@ha
    li r0, 0x4
    addi r5, r3, lbl_80299A78@l
    lbz r3, 0x17(r31)
    li r4, 0x0
    mtctr r0
    LA9F0:
    lwz r0, 0x0(r5)
    cmpw r3, r0
    bne LAA00
    b LAAA0
    LAA00:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA10
    b LAAA0
    LAA10:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA20
    b LAAA0
    LAA20:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA30
    b LAAA0
    LAA30:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA40
    b LAAA0
    LAA40:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA50
    b LAAA0
    LAA50:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA60
    b LAAA0
    LAA60:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA70
    b LAAA0
    LAA70:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA80
    b LAAA0
    LAA80:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne LAA90
    b LAAA0
    LAA90:
    addi r5, r5, 0xc
    addi r4, r4, 0x9
    bdnz LA9F0
    li r5, 0x0
    LAAA0:
    cmplwi r5, 0x0
    beq LAAB0
    lwz r25, 0x8(r5)
    b LAAB4
    LAAB0:
    li r25, 0x0
    LAAB4:
    cmplwi r25, 0x0
    beq LAB94
    mr r3, r25
    li r4, 0x0
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl Prim2DBeginStateSetup
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036B634(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_8036B670(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r30, r28
    add r0, r29, r27
    lis r3, 0x4330
    stw r28, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_8036B670(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_8036B678(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DIncrementPrimCount
    LAB94:
    lbz r0, 0x28(r31)
    extsb. r0, r0
    beq LADF8
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036B684(r0)
    addi r3, r31, 0x28
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0xa(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0xc(r31)
    addi r0, r4, 0x1be
    stw r5, 0x8c(r1)
    xoris r6, r0, 0x8000
    addi r0, r3, 0xc
    stw r7, 0x88(r1)
    extsh r4, r0
    lfd f4, lbl_8036B670(r0)
    addi r8, r31, 0x28
    lfd f0, 0x88(r1)
    li r5, 0x6
    stw r6, 0x84(r1)
    li r6, 0x1
    fsubs f5, f0, f4
    lfs f3, lbl_8036B658(r0)
    stw r7, 0x80(r1)
    li r7, 0x0
    lfs f1, lbl_8036B684(r0)
    lfd f0, 0x80(r1)
    lfs f2, lbl_8036B634(r0)
    fsubs f0, f0, f4
    fnmsubs f0, f3, f5, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    b LADF8
    LAC40:
    lis r3, lbl_80299A78@ha
    li r0, 0x4
    addi r4, r3, lbl_80299A78@l
    li r3, 0x0
    mtctr r0
    LAC54:
    lwz r0, 0x0(r4)
    cmpwi r0, 0x63
    bne LAC64
    b LAD04
    LAC64:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LAC74
    b LAD04
    LAC74:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LAC84
    b LAD04
    LAC84:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LAC94
    b LAD04
    LAC94:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LACA4
    b LAD04
    LACA4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LACB4
    b LAD04
    LACB4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LACC4
    b LAD04
    LACC4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LACD4
    b LAD04
    LACD4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LACE4
    b LAD04
    LACE4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne LACF4
    b LAD04
    LACF4:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz LAC54
    li r4, 0x0
    LAD04:
    cmplwi r4, 0x0
    beq LAD14
    lwz r25, 0x8(r4)
    b LAD18
    LAD14:
    li r25, 0x0
    LAD18:
    cmplwi r25, 0x0
    beq LADF8
    mr r3, r25
    li r4, 0x0
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl Prim2DBeginStateSetup
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036B634(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_8036B670(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r30, r28
    add r0, r29, r27
    lis r3, 0x4330
    stw r28, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_8036B670(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_8036B678(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DIncrementPrimCount
    LADF8:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B630(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    LAE08:
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq LB038
    bl Prim2DBeginStateSetup
    lha r0, 0x3c(r31)
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B680(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lfd f31, lbl_8036B670(r0)
    li r29, 0x0
    lfs f30, lbl_8036B688(r0)
    lis r30, 0x4330
    lfs f29, lbl_8036B68C(r0)
    lfd f28, lbl_8036B678(r0)
    LAE50:
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x8c(r1)
    lhz r25, 0x38(r31)
    clrlwi r26, r5, 24
    stw r30, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f26, f0, f31
    stw r30, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f27, f0, f31
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    mr r4, r25
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x28(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    mr r4, r25
    li r5, 0x21
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f27
    fmr f2, f26
    fmr f4, f3
    bl Prim2DSetVertex0
    stw r28, 0x7c(r1)
    fadds f1, f27, f30
    fadds f2, f26, f29
    stw r30, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r27, 0x74(r1)
    fsubs f3, f0, f28
    stw r30, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f28
    bl Prim2DSetVertex1
    lbz r3, 0x28(r1)
    mr r6, r26
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x6c(r1)
    clrlwi r27, r5, 24
    stw r30, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f27, f0, f31
    stw r30, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f26, f0, f31
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x24(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x5
    li r5, 0x21
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl Prim2DSetVertex0
    stw r26, 0x5c(r1)
    fadds f1, f26, f30
    fadds f2, f27, f29
    stw r30, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r25, 0x54(r1)
    fsubs f3, f0, f28
    stw r30, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f28
    bl Prim2DSetVertex1
    lbz r3, 0x24(r1)
    mr r6, r27
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    addi r29, r29, 0x1
    cmpwi r29, 0x3
    blt LAE50
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B664(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    LB038:
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    cmpwi r0, 0x0
    beq LB27C
    bl Prim2DBeginStateSetup
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B680(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq LB26C
    lfd f28, lbl_8036B670(r0)
    li r29, 0x0
    lfs f29, lbl_8036B688(r0)
    lis r30, 0x4330
    lfs f30, lbl_8036B68C(r0)
    lfd f31, lbl_8036B678(r0)
    LB094:
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x8c(r1)
    lhz r28, 0x3a(r31)
    clrlwi r27, r5, 24
    stw r30, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f28
    stw r30, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f28
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    mr r4, r28
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x20(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    mr r4, r28
    li r5, 0x21
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl Prim2DSetVertex0
    stw r26, 0x7c(r1)
    fadds f1, f26, f29
    fadds f2, f27, f30
    stw r30, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r25, 0x74(r1)
    fsubs f3, f0, f31
    stw r30, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0x20(r1)
    mr r6, r27
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x6c(r1)
    clrlwi r27, r5, 24
    stw r30, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f27, f0, f28
    stw r30, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f26, f0, f28
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x1c(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x5
    li r5, 0x21
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036B634(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl Prim2DSetVertex0
    stw r26, 0x5c(r1)
    fadds f1, f26, f29
    fadds f2, f27, f30
    stw r30, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r25, 0x54(r1)
    fsubs f3, f0, f31
    stw r30, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f31
    bl Prim2DSetVertex1
    lbz r3, 0x1c(r1)
    mr r6, r27
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    addi r29, r29, 0x1
    cmpwi r29, 0x3
    blt LB094
    LB26C:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B664(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    LB27C:
    bl Prim2DBeginStateSetup
    li r3, 0x80
    bl Prim2DSetRgbScale
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq LB570
    rlwinm. r0, r3, 0, 30, 30
    beq LB570
    lha r4, 0xa(r31)
    lha r3, 0xc(r31)
    addi r29, r4, 0x1ac
    addi r30, r3, 0x28
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B648(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x6
    bl GetEntryByIndex
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f1, lbl_8036B678(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f1
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x6
    lwz r3, lbl_803682E4(r0)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, lbl_803682E4(r0)
    li r4, 0x6
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036B634(r0)
    bl Prim2DSetZ
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x7c(r1)
    lfs f3, lbl_8036B634(r0)
    stw r3, 0x78(r1)
    lfd f2, lbl_8036B670(r0)
    fmr f4, f3
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x6c(r1)
    lfd f2, lbl_8036B670(r0)
    stw r3, 0x68(r1)
    lfd f4, lbl_8036B678(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f1, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fadds f1, f1, f26
    stw r26, 0x5c(r1)
    fsubs f2, f0, f2
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fadds f2, f2, f27
    stw r25, 0x54(r1)
    fsubs f3, f0, f4
    stw r3, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B654(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_8027E258@ha
    addi r4, r29, 0xa
    addi r0, r30, 0x1a
    lfs f1, lbl_8036B630(r0)
    addi r5, r3, lbl_8027E258@l
    lfs f2, lbl_8036B634(r0)
    lwz r9, 0x40(r31)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5c0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027E258@ha
    addi r4, r29, 0x22
    addi r0, r30, 0x18
    lfs f1, lbl_8036B630(r0)
    addi r5, r3, lbl_8027E258@l
    lfs f2, lbl_8036B634(r0)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5c5
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027E258@ha
    addi r4, r29, 0x2a
    addi r0, r30, 0x1a
    lfs f1, lbl_8036B630(r0)
    addi r5, r3, lbl_8027E258@l
    lfs f2, lbl_8036B634(r0)
    lwz r9, 0x44(r31)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5c0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027E258@ha
    addi r4, r29, 0x42
    addi r0, r30, 0x18
    lfs f1, lbl_8036B630(r0)
    addi r5, r3, lbl_8027E258@l
    lfs f2, lbl_8036B634(r0)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5c5
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027E258@ha
    addi r4, r29, 0x4a
    addi r0, r30, 0x1a
    lfs f1, lbl_8036B630(r0)
    addi r5, r3, lbl_8027E258@l
    lfs f2, lbl_8036B634(r0)
    lwz r9, 0x48(r31)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5c0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B690(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    LB570:
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    psq_l f28, 0xd8(r1), 0, 0
    lfd f28, 0xd0(r1)
    psq_l f27, 0xc8(r1), 0, 0
    lfd f27, 0xc0(r1)
    psq_l f26, 0xb8(r1), 0, 0
    lfd f26, 0xb0(r1)
    lmw r25, 0x94(r1)
    lwz r0, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_801DB5B4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lha r0, 0x2(r3)
    cmpwi r0, 0xc8
    beq LB77C
    bge LB618
    cmpwi r0, 0x69
    beq LB6D4
    bge LB60C
    cmpwi r0, 0x64
    beq LB654
    bge LBCF8
    cmpwi r0, 0x0
    beq LB648
    b LBCF8
    LB60C:
    cmpwi r0, 0x6e
    beq LBCF8
    b LBCF8
    LB618:
    cmpwi r0, 0x12c
    beq LB8A4
    bge LB63C
    cmpwi r0, 0xd2
    beq LBCF8
    bge LBCF8
    cmpwi r0, 0xcd
    beq LB7FC
    b LBCF8
    LB63C:
    cmpwi r0, 0x131
    beq LB8D0
    b LBCF8
    LB648:
    li r0, 0x0
    sth r0, 0x0(r31)
    b LBCF8
    LB654:
    lha r4, 0x0(r31)
    li r3, 0x69
    li r0, 0xff
    ori r4, r4, 0x1
    sth r4, 0x0(r31)
    sth r3, 0x2(r31)
    sth r0, 0x3c(r31)
    lha r0, 0x8(r31)
    slwi r3, r0, 6
    addi r0, r3, 0x5e
    sth r0, 0xc(r31)
    lha r0, 0x8(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne LB6B0
    li r3, -0x2f2
    li r0, 0x2e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    b LB6C4
    LB6B0:
    li r3, 0x34e
    li r0, 0x2e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    LB6C4:
    li r3, 0x0
    li r0, 0x14
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    LB6D4:
    lha r4, 0x4(r31)
    lis r6, 0x4330
    stw r6, 0x8(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_8036B670(r0)
    sth r0, 0x4(r31)
    lha r0, 0xe(r31)
    lha r5, 0x12(r31)
    lha r4, 0x4(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x6(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0xa(r31)
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt LBCF8
    li r0, 0x6e
    sth r0, 0x2(r31)
    b LBCF8
    LB77C:
    lha r4, 0x0(r31)
    li r3, 0xcd
    li r0, 0xff
    ori r4, r4, 0x1
    sth r4, 0x0(r31)
    sth r3, 0x2(r31)
    sth r0, 0x3c(r31)
    lha r0, 0x8(r31)
    slwi r3, r0, 6
    addi r0, r3, 0x5e
    sth r0, 0xc(r31)
    lha r0, 0x8(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne LB7D8
    li r3, 0x2e
    li r0, 0x34e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    b LB7EC
    LB7D8:
    li r3, 0x2e
    li r0, -0x2f2
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    LB7EC:
    li r3, 0x0
    li r0, 0x14
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    LB7FC:
    lha r4, 0x4(r31)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_8036B670(r0)
    sth r0, 0x4(r31)
    lha r0, 0xe(r31)
    lha r5, 0x12(r31)
    lha r4, 0x4(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x6(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0xa(r31)
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt LBCF8
    li r0, 0xd2
    sth r0, 0x2(r31)
    b LBCF8
    LB8A4:
    lha r0, 0x0(r31)
    li r5, 0x131
    li r4, 0xff
    li r3, 0x0
    ori r6, r0, 0x10
    li r0, 0x46
    sth r6, 0x0(r31)
    sth r5, 0x2(r31)
    sth r4, 0x3c(r31)
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    LB8D0:
    lha r3, 0x4(r31)
    addi r0, r3, 0x1
    sth r0, 0x4(r31)
    lha r3, 0x6(r31)
    lha r6, 0x4(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r5, r0, 1
    cmpw r6, r5
    bge LB950
    lis r4, 0x4330
    xoris r3, r6, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x2c(r1)
    lfd f4, lbl_8036B670(r0)
    li r3, 0x0
    stw r4, 0x28(r1)
    lfs f1, lbl_8036B634(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_8036B694(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    sth r0, 0x3e(r31)
    b LB9A8
    LB950:
    subf r0, r5, r6
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x2c(r1)
    li r3, 0x0
    lfd f4, lbl_8036B670(r0)
    stw r4, 0x28(r1)
    lfs f1, lbl_8036B694(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_8036B634(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    sth r0, 0x3e(r31)
    LB9A8:
    lha r3, 0x6(r31)
    lha r4, 0x4(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    cmpw r4, r0
    bne LBCC8
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 26, 26
    beq LBA18
    lhz r0, 0x38(r31)
    addi r3, r31, 0x28
    addi r4, r31, 0x18
    sth r0, 0x3a(r31)
    lbz r0, 0x16(r31)
    stb r0, 0x17(r31)
    bl strcpy
    li r0, 0x0
    sth r0, 0x3c(r31)
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq LBA0C
    ori r0, r3, 0x40
    sth r0, 0x0(r31)
    b LBA20
    LBA0C:
    rlwinm r0, r3, 0, 26, 24
    sth r0, 0x0(r31)
    b LBA20
    LBA18:
    ori r0, r3, 0x20
    sth r0, 0x0(r31)
    LBA20:
    la r3, lbl_803682F0(r13)
    bl fn_801E09B4
    cmplwi r3, 0x0
    beq LBA40
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne LBA40
    b LBA44
    LBA40:
    li r3, 0x0
    LBA44:
    cmplwi r3, 0x0
    beq LBA78
    la r3, lbl_803682F0(r13)
    bl fn_801E09B4
    cmplwi r3, 0x0
    beq LBA6C
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne LBA6C
    b LBA70
    LBA6C:
    li r3, 0x0
    LBA70:
    lbz r29, 0x63(r3)
    b LBA7C
    LBA78:
    li r29, 0xff
    LBA7C:
    lha r0, 0x0(r31)
    la r3, lbl_803682F0(r13)
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 29, 27
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r31)
    lha r4, 0x8(r31)
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LBAD0
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LBAD0
    b LBAD4
    LBAD0:
    li r3, 0x0
    LBAD4:
    cmplwi r3, 0x0
    beq LBCC0
    lha r4, 0x8(r31)
    la r3, lbl_803682F0(r13)
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LBB04
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LBB04
    mr r28, r3
    b LBB08
    LBB04:
    li r28, 0x0
    LBB08:
    lha r3, 0x0(r31)
    clrlwi r0, r29, 24
    ori r3, r3, 0x4
    sth r3, 0x0(r31)
    lbz r3, 0x64(r28)
    stb r3, 0x16(r31)
    lha r3, 0x8(r31)
    cmpw r3, r0
    bne LBB54
    lha r4, 0x0(r31)
    li r3, 0x64
    li r0, 0x80
    ori r4, r4, 0x8
    sth r4, 0x0(r31)
    lha r4, 0x60(r30)
    ori r4, r4, 0x1
    sth r4, 0x60(r30)
    sth r3, 0x62(r30)
    stb r0, 0x78(r30)
    LBB54:
    mr r3, r28
    addi r4, r31, 0x40
    addi r5, r31, 0x44
    addi r6, r31, 0x48
    bl fn_801E3A60
    lwz r0, 0x40(r31)
    cmpwi r0, 0x63
    blt LBB88
    li r3, 0x63
    li r0, 0x3b
    stw r3, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    LBB88:
    lbz r0, 0x66(r28)
    cmpwi r0, 0x1
    beq LBBBC
    bge LBBA4
    cmpwi r0, 0x0
    bge LBBB0
    b LBBD0
    LBBA4:
    cmpwi r0, 0x4
    bge LBBD0
    b LBBC8
    LBBB0:
    li r0, 0x2
    sth r0, 0x38(r31)
    b LBBD0
    LBBBC:
    li r0, 0x3
    sth r0, 0x38(r31)
    b LBBD0
    LBBC8:
    li r0, 0x4
    sth r0, 0x38(r31)
    LBBD0:
    lbz r0, 0x65(r28)
    cmplwi r0, 0x9
    bgt LBCB4
    lis r3, jumptable_80299D64@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80299D64@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x585
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LBCC8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x58e
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LBCC8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x597
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LBCC8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5a0
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LBCC8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5a9
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LBCC8
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5b2
    bl ResolveMessageText
    mr r4, r3
    addi r3, r31, 0x18
    bl strcpy
    b LBCC8
    LBCB4:
    li r0, 0x0
    stb r0, 0x18(r31)
    b LBCC8
    LBCC0:
    li r0, 0x2
    sth r0, 0x38(r31)
    LBCC8:
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt LBCEC
    lha r3, 0x0(r31)
    li r0, 0x6e
    rlwinm r3, r3, 0, 28, 26
    sth r3, 0x0(r31)
    sth r0, 0x2(r31)
    LBCEC:
    lha r0, 0x0(r31)
    ori r0, r0, 0x2
    sth r0, 0x0(r31)
    LBCF8:
    lha r3, 0x3c(r31)
    addi r0, r3, 0xa
    sth r0, 0x3c(r31)
    lha r0, 0x3c(r31)
    cmpwi r0, 0xff
    ble LBD18
    li r0, 0xff
    sth r0, 0x3c(r31)
    LBD18:
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 28, 28
    beq LBD64
    clrlwi. r0, r3, 31
    beq LBD64
    lha r3, 0xa(r31)
    lha r4, 0xc(r31)
    addi r0, r3, 0x16
    sth r0, 0x68(r30)
    addi r0, r4, 0x2
    sth r0, 0x6a(r30)
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq LBD5C
    li r0, 0x80
    stb r0, 0x78(r30)
    b LBD64
    LBD5C:
    li r0, 0x40
    stb r0, 0x78(r30)
    LBD64:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801DBD84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, -0x1
    li r5, 0x1c
    stmw r27, 0xc(r1)
    lwz r27, 0x30(r3)
    stw r6, 0x0(r27)
    addi r3, r27, 0x60
    stw r6, 0x4(r27)
    stb r6, 0x11(r27)
    stb r6, 0x15(r27)
    sth r0, 0x16(r27)
    stb r6, 0x1a(r27)
    stb r6, 0x5c(r27)
    sth r6, 0x5e(r27)
    bl memset
    li r30, 0x0
    mr r31, r27
    sth r30, 0x62(r27)
    li r28, 0x0
    sth r30, 0x60(r27)
    LBDE4:
    addi r3, r31, 0x7c
    li r4, 0x0
    li r5, 0x34
    bl memset
    sth r30, 0x7e(r31)
    addi r28, r28, 0x1
    cmpwi r28, 0x6
    sth r30, 0x7c(r31)
    addi r31, r31, 0x34
    blt LBDE4
    li r28, 0x0
    mr r29, r27
    mr r30, r28
    mr r31, r28
    LBE1C:
    addi r3, r29, 0x1b4
    li r4, 0x0
    li r5, 0x4c
    bl memset
    sth r30, 0x1b6(r29)
    addi r28, r28, 0x1
    cmpwi r28, 0x5
    sth r31, 0x1b4(r29)
    addi r29, r29, 0x4c
    blt LBE1C
    addi r3, r27, 0x330
    li r4, 0x0
    li r5, 0x1ea
    bl memset
    li r31, 0x0
    mr r29, r27
    sth r31, 0x332(r27)
    mr r30, r31
    sth r31, 0x330(r27)
    sth r31, 0x34e(r27)
    LBE6C:
    addi r3, r29, 0x51a
    li r4, 0x0
    li r5, 0x14
    bl memset
    sth r31, 0x51c(r29)
    addi r30, r30, 0x1
    cmpwi r30, 0x2
    sth r31, 0x51a(r29)
    addi r29, r29, 0x14
    blt LBE6C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DBEA8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_8027E228@ha
    stw r0, 0x64(r1)
    li r0, 0x0
    stmw r25, 0x44(r1)
    addi r31, r5, lbl_8027E228@l
    mr r30, r4
    mr r29, r3
    li r4, 0x0
    li r5, 0x34
    sth r0, 0x7e(r3)
    addi r3, r29, 0x7c
    sth r0, 0x7c(r29)
    sth r0, 0xb2(r29)
    sth r0, 0xb0(r29)
    sth r0, 0xe6(r29)
    sth r0, 0xe4(r29)
    sth r0, 0x11a(r29)
    sth r0, 0x118(r29)
    sth r0, 0x14e(r29)
    sth r0, 0x14c(r29)
    sth r0, 0x182(r29)
    sth r0, 0x180(r29)
    lwz r25, 0x0(r31)
    lwz r26, 0x4(r31)
    lwz r27, 0x8(r31)
    lwz r28, 0xc(r31)
    lwz r12, 0x10(r31)
    lwz r11, 0x14(r31)
    lwz r10, 0x18(r31)
    lwz r9, 0x1c(r31)
    lwz r8, 0x20(r31)
    lwz r7, 0x24(r31)
    lwz r6, 0x28(r31)
    lwz r0, 0x2c(r31)
    lbz r31, 0x15(r29)
    stw r25, 0x8(r1)
    extsb r31, r31
    stw r26, 0xc(r1)
    stw r27, 0x10(r1)
    stw r28, 0x14(r1)
    stw r12, 0x18(r1)
    stw r11, 0x1c(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r8, 0x28(r1)
    stw r7, 0x2c(r1)
    stw r6, 0x30(r1)
    stw r0, 0x34(r1)
    bl memset
    li r5, 0x0
    lis r3, lbl_8027E258@ha
    sth r5, 0x7e(r29)
    addi r4, r3, lbl_8027E258@l
    addi r25, r29, 0x94
    li r0, 0x64
    sth r5, 0x7c(r29)
    mr r3, r25
    addi r4, r4, 0x5bb
    sth r31, 0x86(r29)
    sth r30, 0x84(r29)
    sth r0, 0x7e(r29)
    bl strcpy
    lha r0, 0x84(r29)
    addi r3, r1, 0x8
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl ResolveMessageText
    mr r4, r3
    mr r3, r25
    bl strcat
    li r3, 0x12c
    li r0, 0x1
    sth r3, 0x7e(r29)
    lha r3, 0x7c(r29)
    ori r3, r3, 0x2
    sth r3, 0x7c(r29)
    stb r0, 0x15(r29)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801DBFF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    li r30, 0x0
    LC014:
    mr r4, r31
    la r3, lbl_803682F0(r13)
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LC038
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LC038
    b LC03C
    LC038:
    li r3, 0x0
    LC03C:
    cmplwi r3, 0x0
    beq LC048
    addi r30, r30, 0x1
    LC048:
    addi r31, r31, 0x1
    cmpwi r31, 0x5
    blt LC014
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DC070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803682F0(r13)
    stw r0, 0x14(r1)
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LC0A0
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LC0A0
    b LC0A4
    LC0A0:
    li r3, 0x0
    LC0A4:
    cmplwi r3, 0x0
    beq LC0BC
    lbz r0, 0x64(r3)
    cmplwi r0, 0x20
    beq LC0BC
    li r3, 0x0
    LC0BC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DC0CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803682F0(r13)
    stw r0, 0x14(r1)
    bl fn_801E09B4
    cmplwi r3, 0x0
    beq LC0F8
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne LC0F8
    b LC0FC
    LC0F8:
    li r3, 0x0
    LC0FC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DC10C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803682F0(r13)
    stw r0, 0x14(r1)
    bl fn_801E2324
    cmplwi r3, 0x0
    beq LC13C
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne LC13C
    b LC140
    LC13C:
    li r3, 0x0
    LC140:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DC150(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r10, lbl_80299C88@ha
    stw r0, 0x34(r1)
    addi r0, r10, lbl_80299C88@l
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r31, r9
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    mr r30, r8
    mr r3, r0
    mr r4, r31
    bl CreateProcChild
    lwz r0, 0x30(r31)
    stw r0, 0x30(r3)
    stw r25, 0x34(r3)
    stb r26, 0x3c(r3)
    stw r28, 0x40(r3)
    stw r29, 0x38(r3)
    lwz r4, 0x30(r3)
    stb r27, 0x14(r4)
    stb r30, 0x44(r3)
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801DC1C8(...) {
    nofralloc
    lwz r4, 0x30(r3)
    li r0, 0xc8
    sth r0, 0x332(r4)
    lwz r0, 0x40(r3)
    mulli r3, r0, 0x14
    addi r3, r3, 0x51a
    lhax r0, r4, r3
    clrrwi r0, r0, 1
    sthx r0, r4, r3
    blr
}

asm void fn_801DC1F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, lbl_80367240(r0)
    lbz r0, 0x3c(r28)
    lwz r4, 0x4(r3)
    lwz r3, 0x8(r3)
    cmplwi r0, 0x1
    lwz r30, 0x30(r28)
    xor r0, r3, r4
    and r31, r4, r0
    bne LC410
    lha r3, 0x330(r30)
    rlwinm. r0, r31, 0, 23, 23
    li r0, 0x28
    extrwi r3, r3, 1, 29
    subi r4, r3, 0x1
    subfic r3, r3, 0x1
    nor r3, r4, r3
    srawi r3, r3, 31
    and r29, r0, r3
    beq LC294
    lbz r0, 0x14(r30)
    extsb. r0, r0
    bne LC278
    lwz r3, 0x38(r28)
    li r4, 0x64
    bl StartSoundEffect
    b LC28C
    LC278:
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl StartSoundEffect
    LC28C:
    mr r3, r28
    bl ProcClearCallback
    LC294:
    rlwinm. r0, r31, 0, 22, 22
    beq LC2C0
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2e4
    bl StartSoundEffect
    li r0, 0x1
    mr r3, r28
    stb r0, 0x14(r30)
    bl ProcClearCallback
    LC2C0:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq LC364
    lbz r0, 0x14(r30)
    cmpwi r0, 0x1
    bne LC2F0
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl StartSoundEffect
    LC2F0:
    li r6, 0x0
    li r3, 0xc8
    stb r6, 0x14(r30)
    li r0, 0x4
    lwz r4, 0x40(r28)
    lha r5, 0x340(r30)
    mulli r4, r4, 0x14
    lha r8, 0x33e(r30)
    add r5, r5, r29
    addi r7, r4, 0x51a
    add r7, r30, r7
    lha r4, 0x0(r7)
    lha r10, 0xa(r7)
    lha r9, 0x8(r7)
    ori r4, r4, 0x1
    sth r4, 0x0(r7)
    lha r4, 0x0(r7)
    rlwinm r4, r4, 0, 31, 29
    sth r4, 0x0(r7)
    lha r4, 0x0(r7)
    rlwinm r4, r4, 0, 30, 28
    sth r4, 0x0(r7)
    sth r3, 0x2(r7)
    sth r9, 0xc(r7)
    sth r10, 0xe(r7)
    sth r8, 0x10(r7)
    sth r5, 0x12(r7)
    sth r6, 0x4(r7)
    sth r0, 0x6(r7)
    LC364:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq LC434
    lbz r0, 0x14(r30)
    extsb. r0, r0
    bne LC394
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x328
    bl StartSoundEffect
    LC394:
    li r0, 0x1
    li r4, 0xc8
    stb r0, 0x14(r30)
    li r3, 0x0
    li r0, 0x4
    lwz r5, 0x40(r28)
    lha r6, 0x344(r30)
    mulli r5, r5, 0x14
    lha r8, 0x342(r30)
    add r6, r6, r29
    addi r7, r5, 0x51a
    add r7, r30, r7
    lha r5, 0x0(r7)
    lha r10, 0xa(r7)
    lha r9, 0x8(r7)
    ori r5, r5, 0x1
    sth r5, 0x0(r7)
    lha r5, 0x0(r7)
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x0(r7)
    lha r5, 0x0(r7)
    rlwinm r5, r5, 0, 30, 28
    sth r5, 0x0(r7)
    sth r4, 0x2(r7)
    sth r9, 0xc(r7)
    sth r10, 0xe(r7)
    sth r8, 0x10(r7)
    sth r6, 0x12(r7)
    sth r3, 0x4(r7)
    sth r0, 0x6(r7)
    b LC434
    LC410:
    rlwinm. r0, r31, 0, 23, 23
    beq LC434
    lis r3, lbl_8027E258@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x2d4
    bl StartSoundEffect
    mr r3, r28
    bl ProcClearCallback
    LC434:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DC454(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r7, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x30(r3)
    lwz r4, 0x34(r3)
    addi r30, r31, 0x330
    lbz r5, 0x3c(r3)
    lbz r6, 0x44(r3)
    mr r3, r30
    bl fn_801DDBA8
    lbz r0, 0x3c(r29)
    cmplwi r0, 0x1
    bne LC56C
    lbz r0, 0x14(r31)
    li r3, 0x28
    lha r4, 0x0(r30)
    extsb. r0, r0
    extrwi r5, r4, 1, 29
    subi r4, r5, 0x1
    subfic r0, r5, 0x1
    nor r0, r4, r0
    srawi r0, r0, 31
    and r5, r3, r0
    bne LC51C
    lwz r3, 0x40(r29)
    li r0, 0x64
    lha r4, 0x10(r30)
    mulli r3, r3, 0x14
    lha r6, 0xe(r30)
    add r4, r4, r5
    addi r5, r3, 0x51a
    add r5, r31, r5
    lha r3, 0x0(r5)
    ori r3, r3, 0x1
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 30, 28
    sth r3, 0x0(r5)
    sth r0, 0x2(r5)
    sth r6, 0x8(r5)
    sth r4, 0xa(r5)
    b LC56C
    LC51C:
    lwz r3, 0x40(r29)
    li r0, 0x64
    lha r4, 0x14(r30)
    mulli r3, r3, 0x14
    lha r6, 0x12(r30)
    add r4, r4, r5
    addi r5, r3, 0x51a
    add r5, r31, r5
    lha r3, 0x0(r5)
    ori r3, r3, 0x1
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 30, 28
    sth r3, 0x0(r5)
    sth r0, 0x2(r5)
    sth r6, 0x8(r5)
    sth r4, 0xa(r5)
    LC56C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DC588(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    mr r31, r3
    lha r0, 0x4(r3)
    cmpwi r0, 0x2
    beq LC930
    bge LC5D4
    cmpwi r0, 0x0
    beq LC5E0
    bge LC740
    b LCD10
    LC5D4:
    cmpwi r0, 0x4
    bge LCD10
    b LCA90
    LC5E0:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5c7
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x8(r1)
    addi r3, r3, 0x5ce
    lfd f0, 0x8(r1)
    fsubs f29, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r6, 0xa(r31)
    lis r4, 0x4330
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r6, 0x8000
    lfd f4, lbl_8036B670(r0)
    stw r0, 0x1c(r1)
    subfic r3, r6, 0x260
    srwi r0, r3, 31
    lfs f1, lbl_8036B664(r0)
    lfd f0, 0x18(r1)
    add r0, r0, r3
    stw r5, 0x14(r1)
    srawi r0, r0, 1
    fsubs f2, f0, f4
    lfs f0, lbl_8036B698(r0)
    stw r4, 0x10(r1)
    lfd f3, 0x10(r1)
    fsubs f2, f2, f29
    sth r0, 0x6(r31)
    fsubs f3, f3, f4
    lha r0, 0xc(r31)
    stw r4, 0x20(r1)
    fsubs f2, f2, f3
    subfic r3, r0, 0x1e0
    srwi r0, r3, 31
    stw r4, 0x30(r1)
    add r0, r0, r3
    fdivs f2, f2, f0
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f29
    fmadds f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    b LCD10
    LC740:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5d4
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x38(r1)
    addi r3, r3, 0x5de
    lfd f0, 0x38(r1)
    fsubs f31, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x30(r1)
    addi r3, r3, 0x5e6
    lfd f0, 0x30(r1)
    fsubs f30, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r0, 0xa(r31)
    lis r5, 0x4330
    xoris r6, r3, 0x8000
    stw r5, 0x20(r1)
    subfic r3, r0, 0x260
    xoris r4, r0, 0x8000
    srwi r0, r3, 31
    stw r4, 0x24(r1)
    add r0, r0, r3
    lfd f5, lbl_8036B670(r0)
    srawi r0, r0, 1
    lfd f0, 0x20(r1)
    sth r0, 0x6(r31)
    fsubs f0, f0, f5
    lfs f3, lbl_8036B69C(r0)
    lha r0, 0xc(r31)
    stw r6, 0x2c(r1)
    subfic r3, r0, 0x1e0
    fsubs f0, f0, f31
    srwi r0, r3, 31
    stw r5, 0x28(r1)
    add r0, r0, r3
    lfs f2, lbl_8036B664(r0)
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    fsubs f0, f0, f30
    lfd f1, 0x28(r1)
    lha r0, 0x6(r31)
    fsubs f4, f1, f5
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_8036B698(r0)
    stw r0, 0x1c(r1)
    fsubs f4, f0, f4
    lfd f0, 0x18(r1)
    stw r5, 0x8(r1)
    fmuls f3, f4, f3
    fsubs f0, f0, f5
    stw r5, 0x48(r1)
    fadds f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f5
    fadds f0, f0, f31
    fmadds f0, f2, f3, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f5
    fadds f0, f0, f31
    fadds f0, f30, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    sth r0, 0x16(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x18(r31)
    b LCD10
    LC930:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5f0
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x50(r1)
    addi r3, r3, 0x5f7
    lfd f0, 0x50(r1)
    fsubs f29, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r6, 0xa(r31)
    lis r4, 0x4330
    xoris r5, r3, 0x8000
    stw r4, 0x40(r1)
    xoris r0, r6, 0x8000
    lfd f4, lbl_8036B670(r0)
    stw r0, 0x44(r1)
    subfic r3, r6, 0x260
    srwi r0, r3, 31
    lfs f1, lbl_8036B664(r0)
    lfd f0, 0x40(r1)
    add r0, r0, r3
    stw r5, 0x4c(r1)
    srawi r0, r0, 1
    fsubs f2, f0, f4
    lfs f0, lbl_8036B698(r0)
    stw r4, 0x48(r1)
    lfd f3, 0x48(r1)
    fsubs f2, f2, f29
    sth r0, 0x6(r31)
    fsubs f3, f3, f4
    lha r0, 0xc(r31)
    stw r4, 0x38(r1)
    fsubs f2, f2, f3
    subfic r3, r0, 0x1e0
    srwi r0, r3, 31
    stw r4, 0x28(r1)
    add r0, r0, r3
    fdivs f2, f2, f0
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f29
    fmadds f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    b LCD10
    LCA90:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x600
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x50(r1)
    addi r3, r3, 0x609
    lfd f0, 0x50(r1)
    fsubs f31, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x48(r1)
    addi r3, r3, 0x612
    lfd f0, 0x48(r1)
    fsubs f30, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x44(r1)
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    lfd f1, lbl_8036B670(r0)
    stw r0, 0x40(r1)
    addi r3, r3, 0x61c
    lfd f0, 0x40(r1)
    fsubs f29, f0, f1
    bl ResolveMessageText
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0xa(r31)
    lis r0, 0x4330
    xoris r5, r3, 0x8000
    stw r0, 0x30(r1)
    xoris r3, r4, 0x8000
    lfd f4, lbl_8036B670(r0)
    stw r3, 0x34(r1)
    subfic r4, r4, 0x260
    srwi r3, r4, 31
    lfs f2, lbl_8036B664(r0)
    lfd f0, 0x30(r1)
    add r3, r3, r4
    srawi r3, r3, 1
    stw r5, 0x3c(r1)
    fsubs f1, f0, f4
    lfs f0, lbl_8036B650(r0)
    sth r3, 0x6(r31)
    fsubs f1, f1, f31
    lha r3, 0xc(r31)
    stw r0, 0x38(r1)
    subfic r4, r3, 0x1e0
    fsubs f3, f1, f30
    lfd f1, 0x38(r1)
    srwi r3, r4, 31
    stw r0, 0x28(r1)
    fsubs f5, f1, f4
    add r3, r3, r4
    fsubs f3, f3, f29
    srawi r3, r3, 1
    sth r3, 0x8(r31)
    lfs f1, lbl_8036B698(r0)
    fsubs f3, f3, f5
    lha r3, 0x6(r31)
    stw r0, 0x18(r1)
    xoris r3, r3, 0x8000
    fdivs f3, f3, f0
    stw r3, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x8(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    sth r3, 0xe(r31)
    lbz r3, 0x1e7(r31)
    lha r4, 0x8(r31)
    extsb r3, r3
    mulli r3, r3, 0x14
    add r3, r4, r3
    addi r3, r3, 0x12
    sth r3, 0x10(r31)
    lha r3, 0x6(r31)
    xoris r3, r3, 0x8000
    stw r3, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f31
    fmadds f0, f2, f3, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    sth r3, 0x12(r31)
    lbz r3, 0x1e7(r31)
    lha r4, 0x8(r31)
    extsb r3, r3
    mulli r3, r3, 0x14
    add r3, r4, r3
    addi r3, r3, 0x12
    sth r3, 0x14(r31)
    lha r3, 0x6(r31)
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f31
    fadds f0, f30, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r3, 0x5c(r1)
    sth r3, 0x16(r31)
    lbz r3, 0x1e7(r31)
    lha r4, 0x8(r31)
    extsb r3, r3
    mulli r3, r3, 0x14
    add r3, r4, r3
    addi r3, r3, 0x12
    sth r3, 0x18(r31)
    lha r3, 0x6(r31)
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfs f1, lbl_8036B668(r0)
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f31
    fadds f0, f30, f0
    fadds f0, f29, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x68(r1)
    lwz r0, 0x6c(r1)
    sth r0, 0x1a(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x1c(r31)
    LCD10:
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    lwz r0, 0xb4(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801DCD3C(...) {
    nofralloc
    stwu r1, -0x2b0(r1)
    mflr r0
    stw r0, 0x2b4(r1)
    stfd f31, 0x2a0(r1)
    psq_st f31, 0x2a8(r1), 0, 0
    stfd f30, 0x290(r1)
    psq_st f30, 0x298(r1), 0, 0
    stmw r22, 0x268(r1)
    mr r27, r3
    li r28, 0x0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r0, 0x0(r27)
    clrlwi. r0, r0, 31
    beq LDAA4
    lha r4, 0x1e(r27)
    lis r0, 0x4330
    stw r0, 0x1e0(r1)
    li r3, 0x0
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036B670(r0)
    stw r0, 0x1e4(r1)
    lfs f1, lbl_8036B634(r0)
    lfd f0, 0x1e0(r1)
    lfs f2, lbl_8036B630(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036B650(r0)
    bl EvaluateEaseCurve
    fmr f30, f1
    bl Prim2DBeginStateSetup
    fmr f4, f30
    lfs f1, lbl_8036B6A0(r0)
    lfs f2, lbl_8036B6A4(r0)
    lfs f3, lbl_8036B63C(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lha r4, 0xa(r27)
    lis r3, 0x4330
    lha r0, 0xc(r27)
    neg r4, r4
    stw r3, 0x1e8(r1)
    neg r0, r0
    lfd f2, lbl_8036B670(r0)
    xoris r4, r4, 0x8000
    stw r3, 0x1f8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036B658(r0)
    stw r4, 0x1ec(r1)
    stw r0, 0x1fc(r1)
    lfd f1, 0x1e8(r1)
    lfd f0, 0x1f8(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fmuls f1, f3, f1
    fmuls f0, f3, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x1f0(r1)
    stfd f0, 0x200(r1)
    lwz r30, 0x1f4(r1)
    lwz r29, 0x204(r1)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B6A8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r0, 0x4(r27)
    cmpwi r0, 0x0
    bne LCF04
    lha r0, 0x0(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq LCE7C
    lwz r0, lbl_8036B620(r0)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    b LCE88
    LCE7C:
    lwz r0, lbl_8036B624(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    LCE88:
    lwz r4, 0x0(r3)
    lis r6, 0x4330
    extsh r3, r30
    extsh r0, r29
    stw r4, 0x10(r1)
    xoris r7, r3, 0x8000
    xoris r5, r0, 0x8000
    lfd f4, lbl_8036B670(r0)
    lha r4, 0xa(r27)
    addi r3, r1, 0x10
    lha r0, 0xc(r27)
    xoris r4, r4, 0x8000
    stw r7, 0x204(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r5, 0x1fc(r1)
    fsubs f1, f0, f4
    stw r6, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r4, 0x1f4(r1)
    fsubs f2, f0, f4
    stw r6, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    stw r0, 0x1ec(r1)
    fsubs f3, f0, f4
    stw r6, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fsubs f4, f0, f4
    bl fn_8007CFD8
    b LD1E4
    LCF04:
    lha r5, 0xa(r27)
    mr r3, r30
    lha r6, 0xc(r27)
    mr r4, r29
    li r7, 0xff
    li r8, 0x10
    bl fn_8015A2D8
    lha r0, 0x4(r27)
    cmpwi r0, 0x1
    beq LCF34
    cmpwi r0, 0x2
    bne LD1E4
    LCF34:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B654(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r5, 0xa(r27)
    addi r3, r30, 0x18
    lha r4, 0xc(r27)
    addi r0, r29, 0x4c
    subi r5, r5, 0x30
    extsh r23, r3
    subi r3, r4, 0x60
    extsh r24, r0
    extsh r25, r5
    extsh r26, r3
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x4
    bl Prim2DAddPrimitive
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r25, 0x8000
    stw r5, 0x204(r1)
    lfd f3, lbl_8036B670(r0)
    stw r4, 0x200(r1)
    lfs f4, lbl_8036B634(r0)
    lfd f0, 0x200(r1)
    stw r3, 0x1fc(r1)
    fsubs f1, f0, f3
    stw r4, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r0, 0x1f4(r1)
    fsubs f2, f0, f3
    stw r4, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    fsubs f3, f0, f3
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    add r3, r24, r26
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r0, r25, 0x8000
    xoris r3, r3, 0x8000
    stw r5, 0x1ec(r1)
    lfd f3, lbl_8036B670(r0)
    stw r4, 0x1e8(r1)
    lfs f4, lbl_8036B634(r0)
    lfd f0, 0x1e8(r1)
    stw r3, 0x1e4(r1)
    fsubs f1, f0, f3
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r0, 0x20c(r1)
    fsubs f2, f0, f3
    stw r4, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f3, f0, f3
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x214(r1)
    lfd f4, lbl_8036B670(r0)
    stw r4, 0x210(r1)
    lfs f3, lbl_8036B634(r0)
    lfd f0, 0x210(r1)
    stw r3, 0x21c(r1)
    fsubs f1, f0, f4
    stw r4, 0x218(r1)
    lfd f0, 0x218(r1)
    stw r0, 0x224(r1)
    fsubs f2, f0, f4
    stw r4, 0x220(r1)
    lfd f0, 0x220(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    li r3, 0x4
    bl Prim2DAddPrimitive
    add r0, r23, r25
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x22c(r1)
    lfd f4, lbl_8036B670(r0)
    stw r4, 0x228(r1)
    lfs f3, lbl_8036B634(r0)
    lfd f0, 0x228(r1)
    stw r3, 0x234(r1)
    fsubs f1, f0, f4
    stw r4, 0x230(r1)
    lfd f0, 0x230(r1)
    stw r0, 0x23c(r1)
    fsubs f2, f0, f4
    stw r4, 0x238(r1)
    lfd f0, 0x238(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B654(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    addi r6, r23, 0x1
    addi r4, r24, 0x1
    lis r5, 0x4330
    subi r3, r25, 0x2
    subi r0, r26, 0x2
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x244(r1)
    lfd f4, lbl_8036B670(r0)
    stw r5, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r4, 0x24c(r1)
    fsubs f1, f0, f4
    stw r5, 0x248(r1)
    lfd f0, 0x248(r1)
    stw r3, 0x254(r1)
    fsubs f2, f0, f4
    stw r5, 0x250(r1)
    lfd f0, 0x250(r1)
    stw r0, 0x25c(r1)
    fsubs f3, f0, f4
    stw r5, 0x258(r1)
    lfd f0, 0x258(r1)
    fsubs f4, f0, f4
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4d
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B664(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    LD1E4:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B6AC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lha r0, 0x0(r27)
    li r3, 0x28
    rlwinm r5, r0, 0, 29, 29
    extrwi r4, r0, 1, 29
    neg r0, r5
    or r0, r0, r5
    subi r5, r4, 0x1
    subfic r4, r4, 0x1
    srwi r0, r0, 31
    nor r4, r5, r4
    srawi r4, r4, 31
    cmplwi r0, 0x1
    and r23, r3, r4
    bne LD32C
    lwz r31, lbl_803674F4(r0)
    li r4, 0x4d
    mr r3, r31
    bl GetEntryByIndex
    lha r4, 0xa(r27)
    addi r0, r29, 0x10
    lwz r5, 0x0(r3)
    extsh r24, r0
    srwi r0, r4, 31
    add r0, r0, r4
    lhz r25, 0x2(r5)
    srawi r3, r0, 1
    lhz r26, 0x0(r5)
    subi r0, r3, 0x18
    add r0, r30, r0
    extsh r22, r0
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x4d
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lis r3, 0x4330
    xoris r4, r22, 0x8000
    xoris r0, r24, 0x8000
    stw r4, 0x25c(r1)
    lfs f3, lbl_8036B634(r0)
    stw r3, 0x258(r1)
    lfd f2, lbl_8036B670(r0)
    fmr f4, f3
    lfd f0, 0x258(r1)
    stw r0, 0x254(r1)
    fsubs f1, f0, f2
    stw r3, 0x250(r1)
    lfd f0, 0x250(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r22, r25
    add r0, r24, r26
    lis r3, 0x4330
    stw r25, 0x23c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x238(r1)
    lfd f2, lbl_8036B670(r0)
    stw r4, 0x24c(r1)
    lfd f4, lbl_8036B678(r0)
    stw r3, 0x248(r1)
    lfd f0, 0x238(r1)
    lfd f1, 0x248(r1)
    stw r0, 0x244(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r26, 0x234(r1)
    fsubs f2, f0, f2
    stw r3, 0x230(r1)
    lfd f0, 0x230(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DIncrementPrimCount
    LD32C:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    extsh r29, r29
    lfd f30, lbl_8036B670(r0)
    lfs f31, lbl_8036B658(r0)
    mr r25, r27
    addi r24, r29, 0xe
    extsh r31, r23
    extsh r30, r30
    li r23, 0x0
    lis r26, 0x4330
    b LD3F8
    LD368:
    lfs f1, lbl_8036B630(r0)
    addi r3, r25, 0x20
    li r4, -0x1
    bl MeasureTextWidth
    lha r4, 0xa(r27)
    xoris r3, r3, 0x8000
    add r0, r31, r24
    stw r3, 0x25c(r1)
    srwi r3, r4, 31
    lfs f1, lbl_8036B630(r0)
    add r3, r3, r4
    stw r26, 0x258(r1)
    srawi r3, r3, 1
    lfs f2, lbl_8036B634(r0)
    add r3, r30, r3
    lfd f0, 0x258(r1)
    xoris r3, r3, 0x8000
    stw r26, 0x250(r1)
    fsubs f3, f0, f30
    extsh r4, r0
    stw r3, 0x254(r1)
    addi r8, r25, 0x20
    li r5, 0x1
    li r6, 0x1
    lfd f0, 0x250(r1)
    li r7, 0x0
    fsubs f0, f0, f30
    fnmsubs f0, f31, f3, f0
    fctiwz f0, f0
    stfd f0, 0x248(r1)
    lwz r3, 0x24c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    addi r25, r25, 0x41
    addi r24, r24, 0x14
    addi r23, r23, 0x1
    LD3F8:
    lbz r0, 0x1e7(r27)
    extsb r0, r0
    cmpw r23, r0
    blt LD368
    lha r0, 0x0(r27)
    rlwinm. r0, r0, 0, 30, 30
    beq LD8E4
    lha r0, 0x4(r27)
    cmpwi r0, 0x2
    beq LD640
    bge LD434
    cmpwi r0, 0x0
    beq LD440
    bge LD4FC
    b LD8E4
    LD434:
    cmpwi r0, 0x4
    bge LD8E4
    b LD724
    LD440:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5c7
    bl ResolveMessageText
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    li r5, 0x1
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5ce
    bl ResolveMessageText
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    li r5, 0x1
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    b LD8E4
    LD4FC:
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    extsb. r0, r0
    bne LD510
    li r26, 0x7
    LD510:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5d4
    bl ResolveMessageText
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5de
    bl ResolveMessageText
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x2
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5e6
    bl ResolveMessageText
    lha r0, 0x18(r27)
    mr r8, r3
    lha r4, 0x16(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    b LD8E4
    LD640:
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    extsb. r0, r0
    bne LD654
    li r26, 0x7
    LD654:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5f0
    bl ResolveMessageText
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne LD6C4
    li r26, 0x7
    LD6C4:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x5f7
    bl ResolveMessageText
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    b LD8E4
    LD724:
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    extsb. r0, r0
    bne LD738
    li r26, 0x7
    LD738:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x600
    bl ResolveMessageText
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne LD7A8
    li r26, 0x7
    LD7A8:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x609
    bl ResolveMessageText
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x2
    bne LD818
    li r26, 0x7
    LD818:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x612
    bl ResolveMessageText
    lha r0, 0x18(r27)
    mr r8, r3
    lha r4, 0x16(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x3
    bne LD888
    li r26, 0x7
    LD888:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r3, r3, 0x61c
    bl ResolveMessageText
    lha r0, 0x1c(r27)
    mr r8, r3
    lha r4, 0x1a(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_8036B630(r0)
    subf r4, r5, r4
    lfs f2, lbl_8036B634(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    creqv 6, 6, 6
    bl DrawFormattedText
    LD8E4:
    lha r0, 0x4(r27)
    cmpwi r0, 0x2
    beq LD95C
    bge LD998
    cmpwi r0, 0x1
    bge LD900
    b LD998
    LD900:
    lbz r0, 0x1e8(r27)
    extsb r0, r0
    cmpwi r0, 0x1
    beq LD93C
    bge LD920
    cmpwi r0, 0x0
    bge LD92C
    b LD998
    LD920:
    cmpwi r0, 0x3
    bge LD998
    b LD94C
    LD92C:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r28, r3, 0x626
    b LD998
    LD93C:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r28, r3, 0x633
    b LD998
    LD94C:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r28, r3, 0x63e
    b LD998
    LD95C:
    lbz r0, 0x1e8(r27)
    extsb r0, r0
    cmpwi r0, 0x1
    beq LD98C
    bge LD998
    cmpwi r0, 0x0
    bge LD97C
    b LD998
    LD97C:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r28, r3, 0x64b
    b LD998
    LD98C:
    lis r3, lbl_8027E258@ha
    addi r3, r3, lbl_8027E258@l
    addi r28, r3, 0x655
    LD998:
    cmplwi r28, 0x0
    beq LDA78
    mr r3, r28
    bl ResolveMessageText
    li r25, 0x0
    mr r26, r3
    mulli r0, r25, 0x41
    addi r24, r1, 0x14
    li r23, 0x0
    mr r4, r26
    add r24, r24, r0
    LD9C4:
    lbz r3, 0x0(r26)
    extsb. r0, r3
    beq LD9DC
    extsb r0, r3
    cmpwi r0, 0xa
    bne LDA1C
    LD9DC:
    cmpwi r25, 0x0
    ble LD9F0
    mr r3, r24
    mr r5, r25
    bl memcpy
    LD9F0:
    li r22, 0x0
    addi r23, r23, 0x1
    stbx r22, r24, r25
    addi r24, r24, 0x41
    lbz r0, 0x0(r26)
    extsb. r0, r0
    beq LDA28
    addi r26, r26, 0x1
    li r25, 0x0
    mr r4, r26
    b LD9C4
    LDA1C:
    addi r26, r26, 0x1
    addi r25, r25, 0x1
    b LD9C4
    LDA28:
    addi r24, r1, 0x14
    addi r25, r29, 0x52
    addi r26, r30, 0x28
    b LDA70
    LDA38:
    add r0, r31, r25
    lfs f1, lbl_8036B630(r0)
    lfs f2, lbl_8036B634(r0)
    mr r8, r24
    extsh r3, r26
    extsh r4, r0
    li r5, 0x7
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    addi r24, r24, 0x41
    addi r25, r25, 0x18
    addi r22, r22, 0x1
    LDA70:
    cmpw r22, r23
    blt LDA38
    LDA78:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B6B0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036B634(r0)
    lfs f3, lbl_8036B63C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B630(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    LDAA4:
    psq_l f31, 0x2a8(r1), 0, 0
    lfd f31, 0x2a0(r1)
    psq_l f30, 0x298(r1), 0, 0
    lfd f30, 0x290(r1)
    lmw r22, 0x268(r1)
    lwz r0, 0x2b4(r1)
    mtlr r0
    addi r1, r1, 0x2b0
    blr
}

asm void fn_801DDAC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r0, 0x2(r3)
    cmpwi r0, 0x6e
    beq LDB34
    bge LDAFC
    cmpwi r0, 0x64
    beq LDB20
    bge LDB94
    cmpwi r0, 0x0
    beq LDB14
    b LDB94
    LDAFC:
    cmpwi r0, 0xd2
    beq LDB6C
    bge LDB94
    cmpwi r0, 0xc8
    beq LDB58
    b LDB94
    LDB14:
    li r0, 0x0
    sth r0, 0x0(r3)
    b LDB94
    LDB20:
    lha r4, 0x0(r3)
    li r0, 0x6e
    ori r4, r4, 0x1
    sth r4, 0x0(r3)
    sth r0, 0x2(r3)
    LDB34:
    lha r4, 0x1e(r3)
    addi r0, r4, 0x1
    sth r0, 0x1e(r3)
    lha r0, 0x1e(r3)
    cmpwi r0, 0x5
    blt LDB94
    li r0, 0x5
    sth r0, 0x1e(r3)
    b LDB94
    LDB58:
    lha r4, 0x0(r3)
    li r0, 0xd2
    ori r4, r4, 0x1
    sth r4, 0x0(r3)
    sth r0, 0x2(r3)
    LDB6C:
    lha r4, 0x1e(r3)
    subi r0, r4, 0x1
    sth r0, 0x1e(r3)
    lha r0, 0x1e(r3)
    cmpwi r0, 0x1
    bge LDB94
    li r0, 0x0
    sth r0, 0x1e(r3)
    sth r0, 0x2(r3)
    sth r0, 0x0(r3)
    LDB94:
    bl fn_801DC588
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DDBA8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r30, r4
    mr r29, r5
    mr r28, r3
    mr r27, r6
    mr r26, r7
    li r4, 0x0
    li r5, 0x1ea
    bl memset
    li r4, 0x0
    li r3, 0x64
    sth r4, 0x2(r28)
    clrlwi. r0, r27, 24
    sth r4, 0x0(r28)
    sth r4, 0x1e(r28)
    sth r3, 0x2(r28)
    sth r26, 0x4(r28)
    beq LDC0C
    lha r0, 0x0(r28)
    ori r0, r0, 0x4
    sth r0, 0x0(r28)
    b LDC18
    LDC0C:
    lha r0, 0x0(r28)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r28)
    LDC18:
    li r0, 0xc8
    sth r0, 0xa(r28)
    lha r0, 0x4(r28)
    cmpwi r0, 0x1
    beq LDC3C
    cmpwi r0, 0x2
    beq LDC3C
    cmpwi r0, 0x3
    bne LDC44
    LDC3C:
    li r0, 0x190
    sth r0, 0xa(r28)
    LDC44:
    mr r3, r30
    bl ResolveMessageText
    li r26, 0x0
    mr r30, r3
    mulli r0, r26, 0x41
    li r31, 0x0
    mr r4, r30
    add r27, r28, r0
    LDC64:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq LDC7C
    extsb r0, r3
    cmpwi r0, 0xa
    bne LDD1C
    LDC7C:
    cmpwi r26, 0x0
    ble LDC90
    mr r5, r26
    addi r3, r27, 0x20
    bl memcpy
    LDC90:
    addi r0, r26, 0x20
    li r3, 0x0
    stbx r3, r27, r0
    addi r3, r27, 0x20
    lfs f1, lbl_8036B630(r0)
    li r4, -0x1
    bl MeasureTextWidth
    lha r0, 0xa(r28)
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B670(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f1
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    ble LDCF8
    fctiwz f0, f2
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0xa(r28)
    LDCF8:
    lbz r0, 0x0(r30)
    addi r27, r27, 0x41
    addi r31, r31, 0x1
    extsb. r0, r0
    beq LDD28
    addi r30, r30, 0x1
    li r26, 0x0
    mr r4, r30
    b LDC64
    LDD1C:
    addi r30, r30, 0x1
    addi r26, r26, 0x1
    b LDC64
    LDD28:
    stb r31, 0x1e7(r28)
    clrlwi r4, r29, 24
    neg r0, r4
    li r3, 0x14
    lha r5, 0xa(r28)
    or r0, r0, r4
    srawi r4, r0, 31
    addi r5, r5, 0x18
    li r0, 0x28
    sth r5, 0xa(r28)
    and r5, r3, r4
    lbz r4, 0x1e7(r28)
    lha r3, 0x0(r28)
    extsb r4, r4
    mulli r4, r4, 0x14
    extrwi r3, r3, 1, 29
    neg r3, r3
    add r4, r4, r5
    and r0, r0, r3
    add r3, r4, r0
    addi r0, r3, 0x20
    sth r0, 0xc(r28)
    lha r0, 0x4(r28)
    cmpwi r0, 0x1
    beq LDD94
    cmpwi r0, 0x2
    bne LDDA0
    LDD94:
    lha r3, 0xc(r28)
    addi r0, r3, 0x88
    sth r0, 0xc(r28)
    LDDA0:
    lha r0, 0x4(r28)
    cmpwi r0, 0x3
    bne LDDB8
    lha r3, 0xc(r28)
    addi r0, r3, 0xa
    sth r0, 0xc(r28)
    LDDB8:
    clrlwi. r0, r29, 24
    beq LDDCC
    lha r0, 0x0(r28)
    ori r0, r0, 0x2
    sth r0, 0x0(r28)
    LDDCC:
    mr r3, r28
    bl fn_801DC588
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801DDDE8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80299C74@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r5, lbl_80299C74@l
    bl CreateProcChild
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfs f2, lbl_8036B634(r0)
    stw r0, 0x8(r1)
    lfd f1, lbl_8036B670(r0)
    lfd f0, 0x8(r1)
    stfs f2, 0x30(r3)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DDE44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_8036B630(r0)
    stw r0, 0x14(r1)
    lfs f1, 0x30(r3)
    fadds f0, f1, f0
    stfs f0, 0x30(r3)
    lfs f1, 0x30(r3)
    lfs f0, 0x34(r3)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne LDE78
    bl ProcClearCallback
    LDE78:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DDE88(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, lbl_80299A78@ha
    stw r0, 0x54(r1)
    li r0, 0x4
    addi r6, r6, lbl_80299A78@l
    stmw r27, 0x3c(r1)
    mr r30, r3
    mr r27, r4
    li r3, 0x0
    mtctr r0
    LDEB4:
    lwz r0, 0x0(r6)
    cmpw r5, r0
    bne LDEC4
    b LDF64
    LDEC4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDED4
    b LDF64
    LDED4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDEE4
    b LDF64
    LDEE4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDEF4
    b LDF64
    LDEF4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDF04
    b LDF64
    LDF04:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDF14
    b LDF64
    LDF14:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDF24
    b LDF64
    LDF24:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDF34
    b LDF64
    LDF34:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDF44
    b LDF64
    LDF44:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne LDF54
    b LDF64
    LDF54:
    addi r6, r6, 0xc
    addi r3, r3, 0x9
    bdnz LDEB4
    li r6, 0x0
    LDF64:
    cmplwi r6, 0x0
    beq LDF74
    lwz r31, 0x8(r6)
    b LDF78
    LDF74:
    li r31, 0x0
    LDF78:
    cmplwi r31, 0x0
    beq LE060
    mr r3, r31
    li r4, 0x0
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl Prim2DBeginStateSetup
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    extsh r30, r30
    extsh r31, r27
    lis r3, 0x4330
    lfs f3, lbl_8036B634(r0)
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0xc(r1)
    fmr f4, f3
    lfd f2, lbl_8036B670(r0)
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r30, r29
    add r0, r31, r28
    lis r3, 0x4330
    stw r29, 0x2c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x28(r1)
    lfd f2, lbl_8036B670(r0)
    stw r4, 0x1c(r1)
    lfd f4, lbl_8036B678(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x28(r1)
    lfd f1, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r28, 0x34(r1)
    fsubs f2, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    bl Prim2DIncrementPrimCount
    LE060:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801DE074(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80299C58@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80299C58@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl DestroyProcInstances
    lis r3, lbl_80299A78@ha
    li r29, 0x0
    addi r30, r3, lbl_80299A78@l
    li r31, 0x0
    LE0A8:
    lwz r0, 0x8(r30)
    cmplwi r0, 0x0
    beq LE0BC
    addi r3, r30, 0x8
    bl fn_8006EDA0
    LE0BC:
    addi r29, r29, 0x1
    stw r31, 0x8(r30)
    cmpwi r29, 0x28
    addi r30, r30, 0xc
    blt LE0A8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DE0EC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_80299C58@ha
    stw r0, 0x64(r1)
    addi r0, r5, lbl_80299C58@l
    stmw r26, 0x48(r1)
    mr r31, r3
    mr r30, r4
    mr r3, r0
    bl DestroyProcInstances
    lis r3, lbl_80299A78@ha
    li r28, 0x0
    addi r26, r3, lbl_80299A78@l
    mr r29, r28
    mr r27, r26
    LE128:
    lwz r0, 0x8(r27)
    cmplwi r0, 0x0
    beq LE13C
    addi r3, r27, 0x8
    bl fn_8006EDA0
    LE13C:
    addi r28, r28, 0x1
    stw r29, 0x8(r27)
    cmpwi r28, 0x28
    addi r27, r27, 0xc
    blt LE128
    b LE244
    LE154:
    li r0, 0x4
    mr r4, r26
    li r3, 0x0
    mtctr r0
    LE164:
    lwz r0, 0x0(r4)
    cmpw r5, r0
    bne LE174
    b LE214
    LE174:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE184
    b LE214
    LE184:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE194
    b LE214
    LE194:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE1A4
    b LE214
    LE1A4:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE1B4
    b LE214
    LE1B4:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE1C4
    b LE214
    LE1C4:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE1D4
    b LE214
    LE1D4:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE1E4
    b LE214
    LE1E4:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE1F4
    b LE214
    LE1F4:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne LE204
    b LE214
    LE204:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz LE164
    li r4, 0x0
    LE214:
    cmplwi r4, 0x0
    beq LE240
    lis r3, lbl_8027E258@ha
    lwz r5, 0x4(r4)
    addi r4, r3, lbl_8027E258@l
    addi r3, r1, 0x8
    addi r4, r4, 0x661
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C8B4
    LE240:
    addi r31, r31, 0x4
    LE244:
    lwz r5, 0x0(r31)
    cmpwi r5, -0x1
    bne LE154
    lis r3, lbl_80299C58@ha
    mr r4, r30
    addi r3, r3, lbl_80299C58@l
    bl CreateProcChild
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801DE274(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_80299A78@ha
    lis r3, lbl_8027E258@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    addi r31, r3, lbl_8027E258@l
    stw r30, 0x58(r1)
    addi r30, r4, lbl_80299A78@l
    stw r29, 0x54(r1)
    li r29, 0x0
    LE2A0:
    lwz r5, 0x4(r30)
    addi r3, r1, 0x8
    addi r4, r31, 0x661
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq LE2D0
    addi r3, r30, 0x8
    addi r4, r1, 0x8
    bl fn_8006EEFC
    LE2D0:
    addi r29, r29, 0x1
    addi r30, r30, 0xc
    cmpwi r29, 0x28
    blt LE2A0
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

