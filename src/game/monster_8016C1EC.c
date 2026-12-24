
extern void EvaluateEaseCurve(...);
extern void fn_800072B0(...);
extern void Prim2DCompleteQuad(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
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
extern void FindProcInstanceByName(...);
extern void DestroyProcInstance(...);
extern void ResolveMessageText(...);
extern void DrawFormattedText(...);
extern void MeasureTextWidth(...);
extern void BuildPhaseForceMask(...);
extern void fn_8001D2C8(...);
extern void fn_8001F4CC(...);
extern void fn_80037710(...);
extern void fn_800377D8(...);
extern void fn_80037D54(...);
extern void fn_8003A1E0(...);
extern void CalculateMovement(...);
extern void CalculateMaxHp(...);
extern void GetBMap(...);
extern void GXInitTempTexObj(...);
extern void GXSetupTempTexture(...);
extern void fn_80043A00(...);
extern void fn_80043D18(...);
extern void fn_80043DD8(...);
extern void fn_8004C0A0(...);
extern void fn_800536B0(...);
extern void fn_8005397C(...);
extern void fn_8005C8B4(...);
extern void GetEntryByIndex(...);
extern void fn_8007B4D8(...);
extern void fn_8007CB3C(...);
extern void fn_8007CD08(...);
extern void fn_8007D024(...);
extern void fn_8007D044(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800A8978(...);
extern void fn_800A8A88(...);
extern void HeapFree(...);
extern void HeapAllocWrapper(...);
extern void fn_80145828(...);
extern void fn_8014CA20(...);
extern void fn_8014CA68(...);
extern void fn_8014D8FC(...);
extern void fn_8016C1EC(...);
extern void fn_8016C3C8(...);
extern void fn_8016CD1C(...);
extern void fn_8016D5A8(...);
extern void fn_8016DBA4(...);
extern void fn_8016E0E4(...);
extern void fn_8016E1B4(...);
extern void GetPaletteColor(...);
extern void fn_801DDE88(...);
extern void fn_801DE0EC(...);
extern void memcpy(...);
extern void memset(...);
extern void sprintf(...);
extern void strcat(...);
extern void strcmp(...);
extern void strcpy(...);

extern unsigned char lbl_80277E60[];
extern unsigned char lbl_80277EA0[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern int lbl_8036A9E8;
extern int lbl_8036A9EC;
extern int lbl_8036A9F0;
extern int lbl_8036A9F4;
extern int lbl_8036A9F8;
extern int lbl_8036A9FC;
extern int lbl_8036AA00;
extern int lbl_8036AA04;
extern int lbl_8036AA08;
extern int lbl_8036AA0C;
extern int lbl_8036AA10;
extern int lbl_8036AA14;
extern int lbl_8036AA18;
extern int lbl_8036AA1C;
extern int lbl_8036AA20;
extern int lbl_8036AA24;
extern int lbl_8036AA28;
extern int lbl_8036AA2C;
extern int lbl_8036AA30;
extern float lbl_8036AA34;
extern double lbl_8036AA40;
extern float lbl_8036AA48;
extern float lbl_8036AA4C;
extern float lbl_8036AA50;
extern float lbl_8036AA54;
extern float lbl_8036AA58;
extern float lbl_8036AA5C;
extern float lbl_8036AA60;
extern float lbl_8036AA64;
extern float lbl_8036AA68;
extern float lbl_8036AA6C;
extern float lbl_8036AA70;
extern float lbl_8036AA74;
extern float lbl_8036AA78;
extern float lbl_8036AA7C;
extern float lbl_8036AA80;
extern float lbl_8036AA84;
extern float lbl_8036AA88;
extern float lbl_8036AA8C;
extern float lbl_8036AA90;
extern float lbl_8036AA94;
extern float lbl_8036AA98;
extern float lbl_8036AA9C;
extern float lbl_8036AAA0;
extern float lbl_8036AAA4;
extern float lbl_8036AAA8;
extern float lbl_8036AAAC;
extern float lbl_8036AAB0;
extern float lbl_8036AAB4;
extern float lbl_8036AAB8;
extern float lbl_8036AABC;
extern float lbl_8036AAC0;
extern float lbl_8036AAC4;
extern float lbl_8036AAC8;
extern float lbl_8036AACC;
extern float lbl_8036AAD0;
extern float lbl_8036AAD4;
extern float lbl_8036AAD8;
extern float lbl_8036AADC;
extern float lbl_8036AAE0;
extern float lbl_8036AAE4;
extern float lbl_8036AAE8;
extern float lbl_8036AAEC;
extern float lbl_8036AAF0;
extern double lbl_8036AAF8;
extern float lbl_8036AB00;
extern float lbl_8036AB04;
extern float lbl_8036AB08;
extern float lbl_8036AB0C;
extern float lbl_8036AB10;
extern float lbl_8036AB14;
extern float lbl_8036AB18;
extern float lbl_8036AB1C;
extern float lbl_8036AB20;
extern float lbl_8036AB24;
extern float lbl_8036AB28;
extern float lbl_8036AB2C;
extern float lbl_8036AB30;
extern float lbl_8036AB34;
extern float lbl_8036AB38;
extern float lbl_8036AB3C;
extern float lbl_8036AB40;
extern float lbl_8036AB44;
extern float lbl_8036AB48;
extern float lbl_8036AB4C;
extern float lbl_8036AB50;
extern float lbl_8036AB54;
extern float lbl_8036AB58;
extern float lbl_8036AB5C;
extern int lbl_8036C4F0;

asm void fn_8016C1EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    bl fn_8014D8FC
    lis r3, lbl_80330708@ha
    lwz r4, lbl_8036AA2C(r0)
    addi r3, r3, lbl_80330708@l
    lwz r0, lbl_8036AA30(r0)
    lbz r5, 0x10(r3)
    stw r4, 0x8(r1)
    cmplwi r5, 0x12
    stw r0, 0xc(r1)
    stw r5, 0x8(r1)
    bne L8016C30C
    lbz r0, 0x54(r3)
    cmpwi r0, 0x5
    beq L8016C294
    bge L8016C25C
    cmpwi r0, 0x3
    beq L8016C320
    bge L8016C26C
    cmpwi r0, 0x1
    bge L8016C26C
    b L8016C320
    L8016C25C:
    cmpwi r0, 0x7
    beq L8016C2E4
    bge L8016C320
    b L8016C2BC
    L8016C26C:
    bl GetBMap
    lfs f1, lbl_8036AA54(r0)
    mr r4, r31
    lfs f2, lbl_8036AA58(r0)
    lfs f3, lbl_8036AA5C(r0)
    lfs f4, lbl_8036AA60(r0)
    lfs f5, lbl_8036AA64(r0)
    lfs f6, lbl_8036AA68(r0)
    bl GXSetupTempTexture
    b L8016C320
    L8016C294:
    bl GetBMap
    lfs f1, lbl_8036AA6C(r0)
    mr r4, r31
    lfs f2, lbl_8036AA70(r0)
    lfs f3, lbl_8036AA74(r0)
    lfs f4, lbl_8036AA78(r0)
    lfs f5, lbl_8036AA64(r0)
    lfs f6, lbl_8036AA68(r0)
    bl GXSetupTempTexture
    b L8016C320
    L8016C2BC:
    bl GetBMap
    lfs f1, lbl_8036AA7C(r0)
    mr r4, r31
    lfs f2, lbl_8036AA80(r0)
    lfs f3, lbl_8036AA84(r0)
    lfs f4, lbl_8036AA88(r0)
    lfs f5, lbl_8036AA64(r0)
    lfs f6, lbl_8036AA68(r0)
    bl GXSetupTempTexture
    b L8016C320
    L8016C2E4:
    bl GetBMap
    lfs f1, lbl_8036AA8C(r0)
    mr r4, r31
    lfs f2, lbl_8036AA90(r0)
    lfs f3, lbl_8036AA60(r0)
    lfs f4, lbl_8036AA78(r0)
    lfs f5, lbl_8036AA64(r0)
    lfs f6, lbl_8036AA68(r0)
    bl GXSetupTempTexture
    b L8016C320
    L8016C30C:
    bl GetBMap
    mr r6, r31
    li r4, 0x168
    li r5, 0x10e
    bl fn_80043A00
    L8016C320:
    li r0, 0x1f
    li r5, 0x0
    stw r0, 0x30(r31)
    li r4, 0xff
    li r0, 0xa
    mr r3, r31
    stb r5, 0x35(r31)
    sth r5, 0x36(r31)
    stw r5, 0x38(r31)
    stw r5, 0x3c(r31)
    stw r5, 0x40(r31)
    stw r5, 0x44(r31)
    stw r5, 0x54(r31)
    stb r4, 0x58(r31)
    stb r5, 0x59(r31)
    stb r5, 0x5a(r31)
    stb r0, 0x5b(r31)
    bl fn_8016C3C8
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x78
    bl fn_8005C8B4
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0xed
    bl FindProcInstanceByName
    cmplwi r3, 0x0
    beq L8016C398
    li r0, 0x3e7
    stw r0, 0x8(r1)
    L8016C398:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_801DE0EC
    bl fn_80145828
    li r0, 0x0
    stb r0, 0x34(r31)
    stw r0, 0x38(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016C3C8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_80277EA0@ha
    li r5, 0x0
    stw r0, 0x44(r1)
    addi r4, r4, lbl_80277EA0@l
    addi r4, r4, 0xf8
    stmw r25, 0x24(r1)
    mr r27, r3
    li r3, 0x3c
    bl HeapAllocWrapper
    stw r3, 0x3c(r27)
    li r4, 0x0
    li r5, 0x3c
    lwz r3, 0x3c(r27)
    bl memset
    lwz r4, 0x3c(r27)
    li r0, -0x1
    lis r3, lbl_80277EA0@ha
    stb r0, 0x0(r4)
    addi r3, r3, lbl_80277EA0@l
    addi r4, r3, 0xf9
    lwz r3, 0x3c(r27)
    addi r3, r3, 0x14
    bl strcpy
    lwz r29, 0x3c(r27)
    b L8016C438
    L8016C434:
    mr r29, r0
    L8016C438:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L8016C434
    lis r4, lbl_80277EA0@ha
    li r3, 0x3c
    addi r4, r4, lbl_80277EA0@l
    li r5, 0x0
    addi r4, r4, 0xf8
    bl HeapAllocWrapper
    mr r28, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    lis r3, lbl_80277EA0@ha
    li r0, 0x0
    addi r4, r3, lbl_80277EA0@l
    stb r0, 0x0(r28)
    addic. r0, r4, 0xfe
    beq L8016C490
    addi r3, r28, 0x14
    addi r4, r4, 0xfe
    bl strcpy
    L8016C490:
    li r4, 0x0
    li r3, 0x7
    stw r4, 0x2c(r28)
    li r0, 0x1
    stw r3, 0x10(r28)
    stw r0, 0xc(r28)
    stw r29, 0x34(r28)
    stw r4, 0x38(r28)
    stw r28, 0x38(r29)
    stw r4, 0x30(r28)
    lwz r29, 0x3c(r27)
    b L8016C4C4
    L8016C4C0:
    mr r29, r0
    L8016C4C4:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L8016C4C0
    lis r4, lbl_80277EA0@ha
    li r3, 0x3c
    addi r4, r4, lbl_80277EA0@l
    li r5, 0x0
    addi r4, r4, 0xf8
    bl HeapAllocWrapper
    mr r28, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    lis r3, lbl_80277EA0@ha
    li r0, 0x0
    addi r4, r3, lbl_80277EA0@l
    stb r0, 0x0(r28)
    addic. r0, r4, 0x108
    beq L8016C51C
    addi r3, r28, 0x14
    addi r4, r4, 0x108
    bl strcpy
    L8016C51C:
    li r4, 0x0
    li r3, 0x6
    stw r4, 0x2c(r28)
    li r0, 0x1
    stw r3, 0x10(r28)
    stw r0, 0xc(r28)
    stw r29, 0x34(r28)
    stw r4, 0x38(r28)
    stw r28, 0x38(r29)
    stw r4, 0x30(r28)
    lwz r29, 0x3c(r27)
    b L8016C550
    L8016C54C:
    mr r29, r0
    L8016C550:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L8016C54C
    lis r4, lbl_80277EA0@ha
    li r3, 0x3c
    addi r4, r4, lbl_80277EA0@l
    li r5, 0x0
    addi r4, r4, 0xf8
    bl HeapAllocWrapper
    mr r28, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    lis r3, lbl_80277EA0@ha
    li r0, 0x0
    addi r4, r3, lbl_80277EA0@l
    stb r0, 0x0(r28)
    addic. r0, r4, 0x113
    beq L8016C5A8
    addi r3, r28, 0x14
    addi r4, r4, 0x113
    bl strcpy
    L8016C5A8:
    li r4, 0x0
    li r3, 0x3
    stw r4, 0x2c(r28)
    li r0, 0x1
    stw r3, 0x10(r28)
    stw r0, 0xc(r28)
    stw r29, 0x34(r28)
    stw r4, 0x38(r28)
    stw r28, 0x38(r29)
    stw r4, 0x30(r28)
    lwz r29, 0x3c(r27)
    b L8016C5DC
    L8016C5D8:
    mr r29, r0
    L8016C5DC:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L8016C5D8
    lis r4, lbl_80277EA0@ha
    li r3, 0x3c
    addi r4, r4, lbl_80277EA0@l
    li r5, 0x0
    addi r4, r4, 0xf8
    bl HeapAllocWrapper
    mr r28, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    lis r3, lbl_80277EA0@ha
    li r0, 0x0
    addi r4, r3, lbl_80277EA0@l
    stb r0, 0x0(r28)
    addic. r0, r4, 0x11c
    beq L8016C634
    addi r3, r28, 0x14
    addi r4, r4, 0x11c
    bl strcpy
    L8016C634:
    li r6, 0x0
    li r5, 0x4
    stw r6, 0x2c(r28)
    li r0, 0x1
    addi r4, r1, 0xc
    li r3, 0x3
    stw r5, 0x10(r28)
    stw r0, 0xc(r28)
    stw r29, 0x34(r28)
    stw r6, 0x38(r28)
    stw r28, 0x38(r29)
    stw r6, 0x30(r28)
    lwz r0, lbl_8036C4F0(r0)
    stw r0, 0x8(r1)
    bl BuildPhaseForceMask
    li r28, 0x1
    L8016C674:
    clrlwi. r3, r28, 24
    beq L8016C694
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b L8016C698
    L8016C694:
    li r31, 0x0
    L8016C698:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq L8016CB0C
    lwz r4, 0x190(r31)
    addi r3, r1, 0xc
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L8016CB0C
    mr r3, r31
    bl fn_800377D8
    lwz r0, 0x1a0(r31)
    mr r29, r3
    andi. r0, r0, 0xd8
    bne L8016CB0C
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8001F4CC
    clrlwi. r0, r3, 24
    beq L8016CB0C
    lwz r30, 0x3c(r27)
    b L8016C7B8
    L8016C6F8:
    lbz r3, 0x0(r30)
    extsb r0, r3
    cmpwi r0, -0x1
    bne L8016C710
    lwz r30, 0x38(r30)
    b L8016C7B8
    L8016C710:
    extsb. r0, r3
    bne L8016C720
    lwz r30, 0x38(r30)
    b L8016C7B8
    L8016C720:
    mr r4, r29
    addi r3, r30, 0x14
    bl strcmp
    cmpwi r3, 0x0
    bne L8016C7B4
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L8016C750
    lbz r0, 0x0(r30)
    cmpwi r0, 0x1
    beq L8016C790
    L8016C750:
    lbz r3, 0x8(r3)
    cmplwi r3, 0x3
    bne L8016C768
    lbz r0, 0x0(r30)
    cmpwi r0, 0x2
    beq L8016C790
    L8016C768:
    cmplwi r3, 0x1
    bne L8016C77C
    lbz r0, 0x0(r30)
    cmpwi r0, 0x3
    beq L8016C790
    L8016C77C:
    cmplwi r3, 0x2
    bne L8016C7B4
    lbz r0, 0x0(r30)
    cmpwi r0, 0x4
    bne L8016C7B4
    L8016C790:
    mr r3, r31
    bl fn_80037710
    cmplw r31, r3
    bne L8016C7A4
    stw r31, 0x2c(r30)
    L8016C7A4:
    lwz r3, 0xc(r30)
    addi r0, r3, 0x1
    stw r0, 0xc(r30)
    b L8016CB0C
    L8016C7B4:
    lwz r30, 0x38(r30)
    L8016C7B8:
    cmplwi r30, 0x0
    bne L8016C6F8
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x2
    beq L8016CA48
    bge L8016C7E4
    cmpwi r0, 0x0
    beq L8016C7F0
    bge L8016C980
    b L8016CB0C
    L8016C7E4:
    cmpwi r0, 0x4
    bge L8016CB0C
    b L8016C8B8
    L8016C7F0:
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x3c(r27)
    addi r30, r3, lbl_80277EA0@l
    b L8016C818
    L8016C800:
    addi r3, r26, 0x14
    addi r4, r30, 0xfe
    bl strcmp
    cmpwi r3, 0x0
    beq L8016C820
    lwz r26, 0x38(r26)
    L8016C818:
    cmplwi r26, 0x0
    bne L8016C800
    L8016C820:
    lis r3, lbl_80277EA0@ha
    lwz r25, 0x38(r26)
    addi r4, r3, lbl_80277EA0@l
    li r3, 0x3c
    addi r4, r4, 0xf8
    li r5, 0x0
    bl HeapAllocWrapper
    mr r30, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    li r0, 0x1
    cmplwi r29, 0x0
    stb r0, 0x0(r30)
    beq L8016C868
    mr r4, r29
    addi r3, r30, 0x14
    bl strcpy
    L8016C868:
    li r3, 0x1
    cmplwi r25, 0x0
    stw r3, 0x10(r30)
    li r0, 0x0
    stw r3, 0xc(r30)
    stw r26, 0x34(r30)
    stw r25, 0x38(r30)
    stw r30, 0x38(r26)
    stw r0, 0x30(r30)
    beq L8016C894
    stw r30, 0x34(r25)
    L8016C894:
    mr r3, r31
    bl fn_80037710
    cmplw r31, r3
    bne L8016C8A8
    stw r31, 0x2c(r30)
    L8016C8A8:
    lbz r3, 0x8(r1)
    addi r0, r3, 0x1
    stb r0, 0x8(r1)
    b L8016CB0C
    L8016C8B8:
    lis r3, lbl_80277EA0@ha
    lwz r25, 0x3c(r27)
    addi r30, r3, lbl_80277EA0@l
    b L8016C8E0
    L8016C8C8:
    addi r3, r25, 0x14
    addi r4, r30, 0x108
    bl strcmp
    cmpwi r3, 0x0
    beq L8016C8E8
    lwz r25, 0x38(r25)
    L8016C8E0:
    cmplwi r25, 0x0
    bne L8016C8C8
    L8016C8E8:
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x38(r25)
    addi r4, r3, lbl_80277EA0@l
    li r3, 0x3c
    addi r4, r4, 0xf8
    li r5, 0x0
    bl HeapAllocWrapper
    mr r30, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    li r0, 0x2
    cmplwi r29, 0x0
    stb r0, 0x0(r30)
    beq L8016C930
    mr r4, r29
    addi r3, r30, 0x14
    bl strcpy
    L8016C930:
    li r3, 0x1
    cmplwi r26, 0x0
    stw r3, 0x10(r30)
    li r0, 0x0
    stw r3, 0xc(r30)
    stw r25, 0x34(r30)
    stw r26, 0x38(r30)
    stw r30, 0x38(r25)
    stw r0, 0x30(r30)
    beq L8016C95C
    stw r30, 0x34(r26)
    L8016C95C:
    mr r3, r31
    bl fn_80037710
    cmplw r31, r3
    bne L8016C970
    stw r31, 0x2c(r30)
    L8016C970:
    lbz r3, 0x9(r1)
    addi r0, r3, 0x1
    stb r0, 0x9(r1)
    b L8016CB0C
    L8016C980:
    lis r3, lbl_80277EA0@ha
    lwz r25, 0x3c(r27)
    addi r30, r3, lbl_80277EA0@l
    b L8016C9A8
    L8016C990:
    addi r3, r25, 0x14
    addi r4, r30, 0x113
    bl strcmp
    cmpwi r3, 0x0
    beq L8016C9B0
    lwz r25, 0x38(r25)
    L8016C9A8:
    cmplwi r25, 0x0
    bne L8016C990
    L8016C9B0:
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x38(r25)
    addi r4, r3, lbl_80277EA0@l
    li r3, 0x3c
    addi r4, r4, 0xf8
    li r5, 0x0
    bl HeapAllocWrapper
    mr r30, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    li r0, 0x3
    cmplwi r29, 0x0
    stb r0, 0x0(r30)
    beq L8016C9F8
    mr r4, r29
    addi r3, r30, 0x14
    bl strcpy
    L8016C9F8:
    li r3, 0x1
    cmplwi r26, 0x0
    stw r3, 0x10(r30)
    li r0, 0x0
    stw r3, 0xc(r30)
    stw r25, 0x34(r30)
    stw r26, 0x38(r30)
    stw r30, 0x38(r25)
    stw r0, 0x30(r30)
    beq L8016CA24
    stw r30, 0x34(r26)
    L8016CA24:
    mr r3, r31
    bl fn_80037710
    cmplw r31, r3
    bne L8016CA38
    stw r31, 0x2c(r30)
    L8016CA38:
    lbz r3, 0xa(r1)
    addi r0, r3, 0x1
    stb r0, 0xa(r1)
    b L8016CB0C
    L8016CA48:
    lis r3, lbl_80277EA0@ha
    lwz r25, 0x3c(r27)
    addi r30, r3, lbl_80277EA0@l
    b L8016CA70
    L8016CA58:
    addi r3, r25, 0x14
    addi r4, r30, 0x11c
    bl strcmp
    cmpwi r3, 0x0
    beq L8016CA78
    lwz r25, 0x38(r25)
    L8016CA70:
    cmplwi r25, 0x0
    bne L8016CA58
    L8016CA78:
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x38(r25)
    addi r4, r3, lbl_80277EA0@l
    li r3, 0x3c
    addi r4, r4, 0xf8
    li r5, 0x0
    bl HeapAllocWrapper
    mr r30, r3
    li r4, 0x0
    li r5, 0x3c
    bl memset
    li r0, 0x4
    cmplwi r29, 0x0
    stb r0, 0x0(r30)
    beq L8016CAC0
    mr r4, r29
    addi r3, r30, 0x14
    bl strcpy
    L8016CAC0:
    li r3, 0x1
    cmplwi r26, 0x0
    stw r3, 0x10(r30)
    li r0, 0x0
    stw r3, 0xc(r30)
    stw r25, 0x34(r30)
    stw r26, 0x38(r30)
    stw r30, 0x38(r25)
    stw r0, 0x30(r30)
    beq L8016CAEC
    stw r30, 0x34(r26)
    L8016CAEC:
    mr r3, r31
    bl fn_80037710
    cmplw r31, r3
    bne L8016CB00
    stw r31, 0x2c(r30)
    L8016CB00:
    lbz r3, 0xb(r1)
    addi r0, r3, 0x1
    stb r0, 0xb(r1)
    L8016CB0C:
    addi r28, r28, 0x1
    cmpwi r28, 0x9f
    ble L8016C674
    lbz r0, 0x8(r1)
    cmplwi r0, 0x0
    bne L8016CB84
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x3c(r27)
    addi r28, r3, lbl_80277EA0@l
    b L8016CB7C
    L8016CB34:
    lwz r25, 0x38(r26)
    cmplwi r25, 0x0
    beq L8016CB78
    addi r3, r25, 0x14
    addi r4, r28, 0xfe
    bl strcmp
    cmpwi r3, 0x0
    bne L8016CB78
    lwz r0, 0x38(r25)
    stw r0, 0x38(r26)
    lwz r3, 0x38(r25)
    cmplwi r3, 0x0
    beq L8016CB6C
    stw r26, 0x34(r3)
    L8016CB6C:
    mr r3, r25
    bl HeapFree
    b L8016CB84
    L8016CB78:
    lwz r26, 0x38(r26)
    L8016CB7C:
    cmplwi r26, 0x0
    bne L8016CB34
    L8016CB84:
    lbz r0, 0x9(r1)
    cmplwi r0, 0x0
    bne L8016CBF0
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x3c(r27)
    addi r28, r3, lbl_80277EA0@l
    b L8016CBE8
    L8016CBA0:
    lwz r25, 0x38(r26)
    cmplwi r25, 0x0
    beq L8016CBE4
    addi r3, r25, 0x14
    addi r4, r28, 0x108
    bl strcmp
    cmpwi r3, 0x0
    bne L8016CBE4
    lwz r0, 0x38(r25)
    stw r0, 0x38(r26)
    lwz r3, 0x38(r25)
    cmplwi r3, 0x0
    beq L8016CBD8
    stw r26, 0x34(r3)
    L8016CBD8:
    mr r3, r25
    bl HeapFree
    b L8016CBF0
    L8016CBE4:
    lwz r26, 0x38(r26)
    L8016CBE8:
    cmplwi r26, 0x0
    bne L8016CBA0
    L8016CBF0:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    bne L8016CC5C
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x3c(r27)
    addi r28, r3, lbl_80277EA0@l
    b L8016CC54
    L8016CC0C:
    lwz r25, 0x38(r26)
    cmplwi r25, 0x0
    beq L8016CC50
    addi r3, r25, 0x14
    addi r4, r28, 0x113
    bl strcmp
    cmpwi r3, 0x0
    bne L8016CC50
    lwz r0, 0x38(r25)
    stw r0, 0x38(r26)
    lwz r3, 0x38(r25)
    cmplwi r3, 0x0
    beq L8016CC44
    stw r26, 0x34(r3)
    L8016CC44:
    mr r3, r25
    bl HeapFree
    b L8016CC5C
    L8016CC50:
    lwz r26, 0x38(r26)
    L8016CC54:
    cmplwi r26, 0x0
    bne L8016CC0C
    L8016CC5C:
    lbz r0, 0xb(r1)
    cmplwi r0, 0x0
    bne L8016CCC8
    lis r3, lbl_80277EA0@ha
    lwz r26, 0x3c(r27)
    addi r28, r3, lbl_80277EA0@l
    b L8016CCC0
    L8016CC78:
    lwz r25, 0x38(r26)
    cmplwi r25, 0x0
    beq L8016CCBC
    addi r3, r25, 0x14
    addi r4, r28, 0x11c
    bl strcmp
    cmpwi r3, 0x0
    bne L8016CCBC
    lwz r0, 0x38(r25)
    stw r0, 0x38(r26)
    lwz r3, 0x38(r25)
    cmplwi r3, 0x0
    beq L8016CCB0
    stw r26, 0x34(r3)
    L8016CCB0:
    mr r3, r25
    bl HeapFree
    b L8016CCC8
    L8016CCBC:
    lwz r26, 0x38(r26)
    L8016CCC0:
    cmplwi r26, 0x0
    bne L8016CC78
    L8016CCC8:
    lwz r3, 0x3c(r27)
    lfs f2, lbl_8036AA94(r0)
    lwz r3, 0x38(r3)
    lfs f1, lbl_8036AA98(r0)
    lfs f0, lbl_8036AA48(r0)
    b L8016CD00
    L8016CCE0:
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, -0x1
    beq L8016CCF8
    stfs f1, 0x4(r3)
    stfs f2, 0x8(r3)
    L8016CCF8:
    fadds f2, f2, f0
    lwz r3, 0x38(r3)
    L8016CD00:
    cmplwi r3, 0x0
    bne L8016CCE0
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8016CD1C(...) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stfd f31, 0x170(r1)
    psq_st f31, 0x178(r1), 0, 0
    stfd f30, 0x160(r1)
    psq_st f30, 0x168(r1), 0, 0
    stfd f29, 0x150(r1)
    psq_st f29, 0x158(r1), 0, 0
    stfd f28, 0x140(r1)
    psq_st f28, 0x148(r1), 0, 0
    stmw r23, 0x11c(r1)
    lis r4, lbl_80277E60@ha
    mr r30, r3
    addi r23, r4, lbl_80277E60@l
    lwz r3, 0x40(r3)
    lwz r24, 0x0(r23)
    fmr f28, f1
    lwz r25, 0x4(r23)
    fmr f29, f2
    lwz r26, 0x8(r23)
    cmplwi r3, 0x0
    lwz r27, 0xc(r23)
    lwz r28, 0x10(r23)
    lwz r29, 0x14(r23)
    lwz r12, 0x18(r23)
    lwz r11, 0x1c(r23)
    lwz r10, 0x20(r23)
    lwz r9, 0x24(r23)
    lwz r8, 0x28(r23)
    lwz r7, 0x2c(r23)
    lwz r6, 0x30(r23)
    lwz r5, 0x34(r23)
    lwz r4, 0x38(r23)
    lwz r0, 0x3c(r23)
    stw r24, 0x3c(r1)
    lwz r24, lbl_8036A9EC(r0)
    stw r25, 0x40(r1)
    lwz r25, lbl_8036A9F0(r0)
    stw r26, 0x44(r1)
    lwz r26, lbl_8036A9F4(r0)
    stw r27, 0x48(r1)
    lwz r27, lbl_8036A9F8(r0)
    stw r28, 0x4c(r1)
    lwz r28, lbl_8036A9FC(r0)
    stw r29, 0x50(r1)
    lwz r29, lbl_8036AA00(r0)
    stw r12, 0x54(r1)
    lwz r12, lbl_8036AA04(r0)
    stw r11, 0x58(r1)
    lwz r11, lbl_8036AA08(r0)
    stw r10, 0x5c(r1)
    lwz r10, lbl_8036AA0C(r0)
    stw r9, 0x60(r1)
    lwz r9, lbl_8036AA10(r0)
    stw r8, 0x64(r1)
    lwz r8, lbl_8036AA14(r0)
    stw r7, 0x68(r1)
    lwz r7, lbl_8036AA18(r0)
    stw r6, 0x6c(r1)
    lwz r6, lbl_8036AA1C(r0)
    stw r5, 0x70(r1)
    lwz r5, lbl_8036AA20(r0)
    stw r4, 0x74(r1)
    lwz r4, lbl_8036AA24(r0)
    stw r0, 0x78(r1)
    lwz r0, lbl_8036AA28(r0)
    stw r24, 0x3c(r1)
    stw r25, 0x40(r1)
    stw r26, 0x44(r1)
    stw r27, 0x48(r1)
    stw r28, 0x4c(r1)
    stw r29, 0x50(r1)
    stw r12, 0x54(r1)
    stw r11, 0x58(r1)
    stw r10, 0x5c(r1)
    stw r9, 0x60(r1)
    stw r8, 0x64(r1)
    stw r7, 0x68(r1)
    stw r6, 0x6c(r1)
    stw r5, 0x70(r1)
    stw r4, 0x74(r1)
    stw r0, 0x78(r1)
    beq L8016D564
    lwz r3, 0x2c(r3)
    cmplwi r3, 0x0
    beq L8016D564
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x2
    beq L8016CEC0
    bge L8016CE9C
    cmpwi r0, 0x0
    beq L8016CEA8
    bge L8016CEB8
    b L8016CEC4
    L8016CE9C:
    cmpwi r0, 0x4
    bge L8016CEC4
    b L8016CEB0
    L8016CEA8:
    li r31, 0x0
    b L8016CEC4
    L8016CEB0:
    li r31, 0x1
    b L8016CEC4
    L8016CEB8:
    li r31, 0x2
    b L8016CEC4
    L8016CEC0:
    li r31, 0x3
    L8016CEC4:
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x3
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036AA9C(r0)
    lfs f3, lbl_8036AA34(r0)
    fadds f1, f0, f28
    fmr f4, f3
    fadds f2, f0, f29
    bl Prim2DSetVertex0
    lfs f1, lbl_8036AAA0(r0)
    lfs f0, lbl_8036AAA8(r0)
    fadds f1, f28, f1
    lfs f2, lbl_8036AAA4(r0)
    fadds f0, f29, f0
    lfs f3, lbl_8036AA34(r0)
    fmr f4, f3
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl Prim2DSetVertex1
    slwi r0, r31, 4
    addi r6, r1, 0x48
    addi r3, r1, 0x44
    addi r4, r1, 0x40
    addi r5, r1, 0x3c
    lwzx r6, r6, r0
    lwzx r8, r3, r0
    addi r3, r1, 0x18
    lwzx r7, r4, r0
    addi r4, r1, 0x14
    lwzx r0, r5, r0
    addi r5, r1, 0x10
    stw r6, 0xc(r1)
    addi r6, r1, 0xc
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r0, 0x18(r1)
    bl fn_800072B0
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    fmr f1, f28
    lfs f3, lbl_8036AAA0(r0)
    fmr f2, f29
    lfs f4, lbl_8036AAA8(r0)
    li r3, 0x0
    li r4, 0x0
    bl fn_8007D044
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAAC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x38(r30)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r24, 0x2(r3)
    lhz r23, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x38(r30)
    li r4, 0x3
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f0, lbl_8036AAB0(r0)
    fmr f1, f28
    lfs f3, lbl_8036AA34(r0)
    fadds f30, f0, f29
    fmr f4, f3
    fmr f2, f30
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r24, 0x84(r1)
    lfd f4, lbl_8036AAF8(r0)
    stw r0, 0x80(r1)
    lfs f3, lbl_8036AAB4(r0)
    lfd f0, 0x80(r1)
    stw r23, 0x8c(r1)
    fsubs f1, f0, f4
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fmadds f1, f1, f3, f28
    stw r24, 0x94(r1)
    fsubs f2, f0, f4
    stw r0, 0x90(r1)
    lfd f0, 0x90(r1)
    fmadds f2, f2, f3, f30
    stw r23, 0x9c(r1)
    fsubs f3, f0, f4
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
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
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x40(r30)
    lwz r31, 0x2c(r3)
    lwz r23, 0x188(r31)
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    cmplwi r23, 0x0
    beq L8016D134
    mr r3, r23
    bl fn_800A8A88
    lfs f1, lbl_8036AAB4(r0)
    li r4, -0x1
    bl MeasureTextWidth
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    mr r3, r23
    lfd f1, lbl_8036AA40(r0)
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f30, f0, f1
    bl fn_800A8A88
    lfs f1, lbl_8036AABC(r0)
    mr r8, r3
    lfs f0, lbl_8036AAC4(r0)
    li r5, 0x1
    fadds f3, f1, f28
    lfs f4, lbl_8036AAC0(r0)
    fadds f0, f0, f29
    lfs f1, lbl_8036AAB4(r0)
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    fnmsubs f3, f4, f30, f3
    li r7, 0x0
    fctiwz f0, f0
    fctiwz f3, f3
    stfd f0, 0x88(r1)
    stfd f3, 0x90(r1)
    lwz r4, 0x8c(r1)
    lwz r3, 0x94(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016D134:
    lwz r3, 0x18c(r31)
    cmplwi r3, 0x0
    beq L8016D18C
    bl fn_800A8978
    lfs f1, lbl_8036AAC8(r0)
    mr r8, r3
    lfs f0, lbl_8036AACC(r0)
    li r5, 0x1
    fadds f3, f1, f28
    lfs f1, lbl_8036AAB4(r0)
    fadds f0, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x98(r1)
    stfd f0, 0x90(r1)
    lwz r3, 0x9c(r1)
    lwz r4, 0x94(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016D18C:
    mr r3, r31
    bl fn_80037D54
    cmplwi r3, 0x0
    beq L8016D22C
    mr r3, r31
    bl fn_80037D54
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L8016D1B8
    lbz r23, 0x15(r4)
    b L8016D1BC
    L8016D1B8:
    li r23, 0x0
    L8016D1BC:
    bl fn_8001D2C8
    lis r4, lbl_80277EA0@ha
    clrlwi r5, r23, 24
    addi r4, r4, lbl_80277EA0@l
    mr r6, r3
    addi r3, r1, 0x1c
    addi r5, r5, 0x60
    addi r4, r4, 0x125
    crxor 6, 6, 6
    bl sprintf
    lfs f1, lbl_8036AA5C(r0)
    addi r8, r1, 0x1c
    lfs f0, lbl_8036AA78(r0)
    li r5, 0x1
    fadds f3, f1, f28
    lfs f1, lbl_8036AAB4(r0)
    fadds f0, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x98(r1)
    stfd f0, 0x90(r1)
    lwz r3, 0x9c(r1)
    lwz r4, 0x94(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016D22C:
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x12e
    bl ResolveMessageText
    lfs f1, lbl_8036AAC8(r0)
    mr r8, r3
    lfs f0, lbl_8036AAD0(r0)
    li r5, 0x6
    fadds f30, f1, f28
    lfs f1, lbl_8036AAB4(r0)
    fadds f31, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x1
    li r7, 0x0
    fctiwz f3, f30
    fctiwz f0, f31
    stfd f3, 0x98(r1)
    stfd f0, 0x90(r1)
    lwz r3, 0x9c(r1)
    lwz r4, 0x94(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_8036AA98(r0)
    fctiwz f0, f31
    lbz r9, 0x19a(r31)
    lis r3, lbl_80277EA0@ha
    fadds f2, f1, f28
    addi r3, r3, lbl_80277EA0@l
    stfd f0, 0x80(r1)
    lfs f1, lbl_8036AAB4(r0)
    addi r8, r3, 0x134
    fctiwz f0, f2
    lwz r4, 0x84(r1)
    extsb r9, r9
    lfs f2, lbl_8036AA34(r0)
    li r5, 0x1
    stfd f0, 0x88(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0x8c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x138
    bl ResolveMessageText
    lfs f2, lbl_8036AAD4(r0)
    fctiwz f0, f31
    lfs f1, lbl_8036AAB4(r0)
    mr r8, r3
    fadds f3, f2, f28
    lfs f2, lbl_8036AA34(r0)
    stfd f0, 0xa8(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f3
    lwz r4, 0xac(r1)
    li r7, 0x0
    stfd f0, 0xa0(r1)
    lwz r3, 0xa4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lfs f1, lbl_8036AAD8(r0)
    fctiwz f0, f31
    lbz r9, 0x1a8(r31)
    lis r3, lbl_80277EA0@ha
    fadds f2, f1, f28
    addi r3, r3, lbl_80277EA0@l
    stfd f0, 0xb8(r1)
    lfs f1, lbl_8036AAB4(r0)
    addi r8, r3, 0x134
    fctiwz f0, f2
    lwz r4, 0xbc(r1)
    extsb r9, r9
    lfs f2, lbl_8036AA34(r0)
    li r5, 0x1
    stfd f0, 0xb0(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0xb4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r31
    bl CalculateMaxHp
    lfs f1, lbl_8036AADC(r0)
    fctiwz f0, f31
    lis r4, lbl_80277EA0@ha
    extsb r9, r3
    fadds f31, f1, f28
    addi r3, r4, lbl_80277EA0@l
    stfd f0, 0xc8(r1)
    lfs f1, lbl_8036AAB4(r0)
    addi r8, r3, 0x13e
    fctiwz f0, f31
    lwz r4, 0xcc(r1)
    li r5, 0x4
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x1
    stfd f0, 0xc0(r1)
    li r7, 0x0
    lwz r3, 0xc4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x143
    bl ResolveMessageText
    lfs f0, lbl_8036AAE0(r0)
    fctiwz f3, f30
    lfs f1, lbl_8036AAB4(r0)
    mr r8, r3
    fadds f30, f0, f29
    lfs f2, lbl_8036AA34(r0)
    stfd f3, 0xd0(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f30
    lwz r3, 0xd4(r1)
    li r7, 0x0
    stfd f0, 0xd8(r1)
    lwz r4, 0xdc(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r31
    bl CalculateMovement
    lfs f1, lbl_8036AAE4(r0)
    fctiwz f0, f30
    lis r4, lbl_80277EA0@ha
    extsb r9, r3
    fadds f2, f1, f28
    addi r3, r4, lbl_80277EA0@l
    stfd f0, 0xe8(r1)
    lfs f1, lbl_8036AAB4(r0)
    addi r8, r3, 0x134
    fctiwz f0, f2
    lwz r4, 0xec(r1)
    li r5, 0x1
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x1
    stfd f0, 0xe0(r1)
    li r7, 0x0
    lwz r3, 0xe4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x14a
    bl ResolveMessageText
    lfs f2, lbl_8036AAE8(r0)
    fctiwz f0, f30
    lfs f1, lbl_8036AAB4(r0)
    mr r8, r3
    fadds f3, f2, f28
    lfs f2, lbl_8036AA34(r0)
    stfd f0, 0xf8(r1)
    li r5, 0x6
    li r6, 0x1
    fctiwz f0, f3
    lwz r4, 0xfc(r1)
    li r7, 0x0
    stfd f0, 0xf0(r1)
    lwz r3, 0xf4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    mr r3, r31
    bl fn_8003A1E0
    fctiwz f2, f31
    lis r4, lbl_80277EA0@ha
    fctiwz f0, f30
    extsb r9, r3
    addi r3, r4, lbl_80277EA0@l
    lfs f1, lbl_8036AAB4(r0)
    stfd f2, 0x100(r1)
    addi r8, r3, 0x134
    lfs f2, lbl_8036AA34(r0)
    li r5, 0x1
    stfd f0, 0x108(r1)
    li r6, 0x1
    lwz r3, 0x104(r1)
    li r7, 0x0
    lwz r4, 0x10c(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AA9C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r6, 0x54(r30)
    cmplwi r6, 0x0
    beq L8016D554
    lfs f1, lbl_8036AAEC(r0)
    li r5, 0xff
    lfs f0, lbl_8036AADC(r0)
    fadds f1, f1, f28
    fadds f0, f0, f29
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x108(r1)
    stfd f0, 0x100(r1)
    lwz r3, 0x10c(r1)
    lwz r4, 0x104(r1)
    bl fn_8007B4D8
    L8016D554:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAAC(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L8016D564:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAF0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x178(r1), 0, 0
    lfd f31, 0x170(r1)
    psq_l f30, 0x168(r1), 0, 0
    lfd f30, 0x160(r1)
    psq_l f29, 0x158(r1), 0, 0
    lfd f29, 0x150(r1)
    psq_l f28, 0x148(r1), 0, 0
    lfd f28, 0x140(r1)
    lmw r23, 0x11c(r1)
    lwz r0, 0x184(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}

asm void fn_8016D5A8(...) {
    nofralloc
    stwu r1, -0x370(r1)
    mflr r0
    stw r0, 0x374(r1)
    stfd f31, 0x360(r1)
    psq_st f31, 0x368(r1), 0, 0
    stfd f30, 0x350(r1)
    psq_st f30, 0x358(r1), 0, 0
    stfd f29, 0x340(r1)
    psq_st f29, 0x348(r1), 0, 0
    stw r31, 0x33c(r1)
    stw r30, 0x338(r1)
    stw r29, 0x334(r1)
    stw r28, 0x330(r1)
    fmr f30, f1
    mr r28, r3
    fmr f31, f2
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x38(r28)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r31, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x38(r28)
    li r4, 0x1
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AA34(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r30, 0x314(r1)
    lfd f4, lbl_8036AAF8(r0)
    stw r0, 0x310(r1)
    lfs f3, lbl_8036AAB4(r0)
    lfd f0, 0x310(r1)
    stw r31, 0x31c(r1)
    fsubs f1, f0, f4
    stw r0, 0x318(r1)
    lfd f0, 0x318(r1)
    fmadds f1, f1, f3, f30
    stw r30, 0x324(r1)
    fsubs f2, f0, f4
    stw r0, 0x320(r1)
    lfd f0, 0x320(r1)
    fmadds f2, f2, f3, f31
    stw r31, 0x32c(r1)
    fsubs f3, f0, f4
    stw r0, 0x328(r1)
    lfd f0, 0x328(r1)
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
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA68
    mr r4, r3
    addi r3, r1, 0x24c
    li r31, 0x0
    bl strcpy
    addi r28, r1, 0x28c
    addi r4, r1, 0x24c
    mr r3, r28
    bl strcpy
    addi r29, r1, 0x24c
    li r30, 0x0
    b L8016D758
    L8016D718:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L8016D750
    mr r3, r28
    mr r5, r30
    addi r4, r1, 0x24c
    bl memcpy
    li r0, 0x0
    addi r3, r1, 0x2cc
    stbx r0, r28, r30
    addi r4, r29, 0x1
    bl strcpy
    li r31, 0x1
    b L8016D764
    L8016D750:
    addi r29, r29, 0x1
    addi r30, r30, 0x1
    L8016D758:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L8016D718
    L8016D764:
    lfs f1, lbl_8036AADC(r0)
    mr r8, r28
    lfs f0, lbl_8036AB00(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f29, f0, f31
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f29
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    cmpwi r31, 0x1
    bne L8016D7FC
    lfs f1, lbl_8036AADC(r0)
    addi r8, r1, 0x2cc
    lfs f0, lbl_8036AA48(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f0, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016D7FC:
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA68
    mr r4, r3
    addi r3, r1, 0x18c
    li r30, 0x0
    bl strcpy
    addi r28, r1, 0x1cc
    addi r4, r1, 0x18c
    mr r3, r28
    bl strcpy
    addi r31, r1, 0x18c
    li r29, 0x0
    b L8016D878
    L8016D838:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L8016D870
    mr r3, r28
    mr r5, r29
    addi r4, r1, 0x18c
    bl memcpy
    li r0, 0x0
    addi r3, r1, 0x20c
    stbx r0, r28, r29
    addi r4, r31, 0x1
    bl strcpy
    li r30, 0x1
    b L8016D884
    L8016D870:
    addi r31, r31, 0x1
    addi r29, r29, 0x1
    L8016D878:
    lbz r3, 0x0(r31)
    extsb. r0, r3
    bne L8016D838
    L8016D884:
    lfs f1, lbl_8036AADC(r0)
    mr r8, r28
    lfs f0, lbl_8036AB04(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f29, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f29
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    cmpwi r30, 0x1
    bne L8016D91C
    lfs f1, lbl_8036AADC(r0)
    addi r8, r1, 0x20c
    lfs f0, lbl_8036AA48(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f0, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016D91C:
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA20
    mr r4, r3
    addi r3, r1, 0xcc
    li r30, 0x0
    bl strcpy
    addi r28, r1, 0x10c
    addi r4, r1, 0xcc
    mr r3, r28
    bl strcpy
    addi r31, r1, 0xcc
    li r29, 0x0
    b L8016D998
    L8016D958:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L8016D990
    mr r3, r28
    mr r5, r29
    addi r4, r1, 0xcc
    bl memcpy
    li r0, 0x0
    addi r3, r1, 0x14c
    stbx r0, r28, r29
    addi r4, r31, 0x1
    bl strcpy
    li r30, 0x1
    b L8016D9A4
    L8016D990:
    addi r31, r31, 0x1
    addi r29, r29, 0x1
    L8016D998:
    lbz r3, 0x0(r31)
    extsb. r0, r3
    bne L8016D958
    L8016D9A4:
    lfs f1, lbl_8036AADC(r0)
    mr r8, r28
    lfs f0, lbl_8036AB08(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f29, f0, f31
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f29
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    cmpwi r30, 0x1
    bne L8016DA3C
    lfs f1, lbl_8036AADC(r0)
    addi r8, r1, 0x14c
    lfs f0, lbl_8036AA48(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f0, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016DA3C:
    lis r3, lbl_80330708@ha
    li r4, 0x1
    addi r3, r3, lbl_80330708@l
    bl fn_8014CA20
    mr r4, r3
    addi r3, r1, 0xc
    li r30, 0x0
    bl strcpy
    addi r28, r1, 0x4c
    addi r4, r1, 0xc
    mr r3, r28
    bl strcpy
    addi r31, r1, 0xc
    li r29, 0x0
    b L8016DAB8
    L8016DA78:
    extsb r0, r3
    cmpwi r0, 0xa
    bne L8016DAB0
    mr r3, r28
    mr r5, r29
    addi r4, r1, 0xc
    bl memcpy
    li r0, 0x0
    addi r3, r1, 0x8c
    stbx r0, r28, r29
    addi r4, r31, 0x1
    bl strcpy
    li r30, 0x1
    b L8016DAC4
    L8016DAB0:
    addi r31, r31, 0x1
    addi r29, r29, 0x1
    L8016DAB8:
    lbz r3, 0x0(r31)
    extsb. r0, r3
    bne L8016DA78
    L8016DAC4:
    lfs f1, lbl_8036AADC(r0)
    mr r8, r28
    lfs f0, lbl_8036AB04(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f29, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f29
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    cmpwi r30, 0x1
    bne L8016DB5C
    lfs f1, lbl_8036AADC(r0)
    addi r8, r1, 0x8c
    lfs f0, lbl_8036AA48(r0)
    li r5, 0x2
    fadds f3, f30, f1
    lfs f1, lbl_8036AAB4(r0)
    fadds f0, f0, f29
    lfs f2, lbl_8036AA34(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x328(r1)
    stfd f0, 0x320(r1)
    lwz r3, 0x32c(r1)
    lwz r4, 0x324(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016DB5C:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x368(r1), 0, 0
    lfd f31, 0x360(r1)
    psq_l f30, 0x358(r1), 0, 0
    lfd f30, 0x350(r1)
    psq_l f29, 0x348(r1), 0, 0
    lfd f29, 0x340(r1)
    lwz r31, 0x33c(r1)
    lwz r30, 0x338(r1)
    lwz r29, 0x334(r1)
    lwz r0, 0x374(r1)
    lwz r28, 0x330(r1)
    mtlr r0
    addi r1, r1, 0x370
    blr
}

asm void fn_8016DBA4(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stfd f31, 0x110(r1)
    psq_st f31, 0x118(r1), 0, 0
    stfd f30, 0x100(r1)
    psq_st f30, 0x108(r1), 0, 0
    stfd f29, 0xf0(r1)
    psq_st f29, 0xf8(r1), 0, 0
    stfd f28, 0xe0(r1)
    psq_st f28, 0xe8(r1), 0, 0
    stfd f27, 0xd0(r1)
    psq_st f27, 0xd8(r1), 0, 0
    stfd f26, 0xc0(r1)
    psq_st f26, 0xc8(r1), 0, 0
    stfd f25, 0xb0(r1)
    psq_st f25, 0xb8(r1), 0, 0
    stfd f24, 0xa0(r1)
    psq_st f24, 0xa8(r1), 0, 0
    stmw r25, 0x84(r1)
    fmr f27, f1
    mr r25, r3
    fmr f28, f2
    bl GetBMap
    addi r4, r1, 0x2c
    bl GXInitTempTexObj
    li r27, 0x1
    bl Prim2DBeginStateSetup
    addi r3, r1, 0x2c
    li r4, 0x11
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AA34(r0)
    bl Prim2DSetZ
    lfs f3, lbl_8036AA34(r0)
    fmr f1, f27
    fmr f2, f28
    fmr f4, f3
    bl Prim2DSetVertex0
    lfs f3, lbl_8036AA64(r0)
    lfs f4, lbl_8036AA68(r0)
    fadds f1, f3, f27
    fadds f2, f4, f28
    bl Prim2DSetVertex1
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r3, 0x38(r25)
    li r4, 0x4
    bl GetEntryByIndex
    mr r30, r3
    bl GetBMap
    bl fn_80043DD8
    fmr f29, f1
    addi r4, r1, 0x18
    li r3, 0x3
    bl BuildPhaseForceMask
    lfs f2, lbl_8036AB1C(r0)
    li r26, 0x1
    lfs f1, lbl_8036AAB4(r0)
    lfs f0, lbl_8036AAC0(r0)
    fmuls f31, f29, f2
    fmuls f30, f29, f1
    fmuls f29, f29, f0
    L8016DCCC:
    clrlwi. r3, r26, 24
    beq L8016DCEC
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r29, r0, r4
    b L8016DCF0
    L8016DCEC:
    li r29, 0x0
    L8016DCF0:
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L8016E074
    lwz r4, 0x190(r29)
    addi r3, r1, 0x18
    lbz r31, 0x8(r4)
    lbzx r0, r3, r31
    cmplwi r0, 0x0
    beq L8016E074
    lwz r3, 0x30(r25)
    clrlwi. r0, r3, 31
    beq L8016DD28
    cmplwi r31, 0x0
    beq L8016DD58
    L8016DD28:
    rlwinm. r0, r3, 0, 30, 30
    beq L8016DD38
    cmplwi r31, 0x3
    beq L8016DD58
    L8016DD38:
    rlwinm. r0, r3, 0, 29, 29
    beq L8016DD48
    cmplwi r31, 0x1
    beq L8016DD58
    L8016DD48:
    rlwinm. r0, r3, 0, 28, 28
    beq L8016E074
    cmplwi r31, 0x2
    bne L8016E074
    L8016DD58:
    lis r3, 0x100
    lwz r4, 0x1a0(r29)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne L8016E074
    mr r3, r29
    bl fn_8004C0A0
    clrlwi. r0, r3, 24
    bne L8016E074
    cmpwi r31, 0x2
    beq L8016DDBC
    bge L8016DD98
    cmpwi r31, 0x0
    beq L8016DDA4
    bge L8016DDB4
    b L8016DDC0
    L8016DD98:
    cmpwi r31, 0x4
    bge L8016DDC0
    b L8016DDAC
    L8016DDA4:
    li r27, 0x7
    b L8016DDC0
    L8016DDAC:
    li r27, 0x6
    b L8016DDC0
    L8016DDB4:
    li r27, 0x3
    b L8016DDC0
    L8016DDBC:
    li r27, 0x4
    L8016DDC0:
    bl GetBMap
    lbz r4, 0x19e(r29)
    addi r6, r1, 0x20
    lbz r5, 0x19f(r29)
    extsb r4, r4
    extsb r5, r5
    bl fn_80043D18
    lwz r28, 0x3c(r25)
    b L8016DE68
    L8016DDE4:
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L8016DE00
    lbz r0, 0x0(r28)
    cmpwi r0, 0x1
    beq L8016DE40
    L8016DE00:
    lbz r3, 0x8(r3)
    cmplwi r3, 0x3
    bne L8016DE18
    lbz r0, 0x0(r28)
    cmpwi r0, 0x2
    beq L8016DE40
    L8016DE18:
    cmplwi r3, 0x1
    bne L8016DE2C
    lbz r0, 0x0(r28)
    cmpwi r0, 0x3
    beq L8016DE40
    L8016DE2C:
    cmplwi r3, 0x2
    bne L8016DE64
    lbz r0, 0x0(r28)
    cmpwi r0, 0x4
    bne L8016DE64
    L8016DE40:
    mr r3, r29
    bl fn_800377D8
    mr r31, r3
    addi r3, r28, 0x14
    bl ResolveMessageText
    mr r4, r31
    bl strcmp
    cmpwi r3, 0x0
    beq L8016DE70
    L8016DE64:
    lwz r28, 0x38(r28)
    L8016DE68:
    cmplwi r28, 0x0
    bne L8016DDE4
    L8016DE70:
    lwz r0, 0x2c(r28)
    cmplw r29, r0
    bne L8016DF68
    clrlwi r3, r27, 24
    bl GetPaletteColor
    lwz r0, 0x30(r25)
    lwz r3, 0x0(r3)
    rlwinm. r0, r0, 0, 27, 27
    stw r3, 0x14(r1)
    beq L8016DF4C
    lwz r0, 0x30(r28)
    cmplwi r0, 0x0
    bne L8016E074
    lis r3, lbl_80277EA0@ha
    mr r4, r25
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x1cb
    bl fn_8005397C
    mr r31, r3
    lfs f3, lbl_8036AB20(r0)
    stw r31, 0x30(r28)
    lfs f1, 0x20(r1)
    lfs f0, 0x24(r1)
    fadds f1, f27, f1
    fadds f2, f28, f0
    bl fn_800536B0
    lwz r3, 0x30(r31)
    lbz r0, 0x14(r1)
    stfs f31, 0x18(r3)
    srawi r5, r0, 1
    lbz r3, 0x15(r1)
    lwz r4, lbl_8036A9E8(r0)
    lbz r0, 0x16(r1)
    srawi r3, r3, 1
    stw r4, 0xc(r1)
    srawi r0, r0, 1
    lwz r4, 0x30(r31)
    stb r5, 0xc(r1)
    stb r3, 0xd(r1)
    stb r0, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x10(r1)
    lbz r3, 0x10(r1)
    lbz r0, 0x11(r1)
    stb r3, 0x38(r4)
    lbz r3, 0x12(r1)
    stb r0, 0x39(r4)
    lbz r0, 0x13(r1)
    stb r3, 0x3a(r4)
    stb r0, 0x3b(r4)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x4
    stw r0, 0x8(r3)
    b L8016E074
    L8016DF4C:
    lwz r3, 0x30(r28)
    cmplwi r3, 0x0
    beq L8016E074
    bl DestroyProcInstance
    li r0, 0x0
    stw r0, 0x30(r28)
    b L8016E074
    L8016DF68:
    lwz r4, 0x0(r30)
    lis r0, 0x4330
    lfs f1, 0x24(r1)
    clrlwi r3, r27, 24
    lhz r4, 0x2(r4)
    lfs f0, 0x20(r1)
    fadds f1, f28, f1
    stw r4, 0x54(r1)
    fadds f0, f27, f0
    lfd f2, lbl_8036AAF8(r0)
    stw r0, 0x50(r1)
    fsubs f25, f1, f29
    lbz r31, 0x5a(r25)
    lfd f1, 0x50(r1)
    fsubs f26, f0, f29
    fsubs f0, f1, f2
    fdivs f24, f30, f0
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r3, 0x38(r25)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x38(r25)
    li r4, 0x4
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f3, lbl_8036AA34(r0)
    fmr f1, f26
    fmr f2, f25
    fmr f4, f3
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r29, 0x5c(r1)
    lfd f4, lbl_8036AAF8(r0)
    stw r0, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r28, 0x64(r1)
    fsubs f1, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fmadds f1, f1, f24, f26
    stw r29, 0x6c(r1)
    fsubs f2, f0, f4
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fmadds f2, f2, f24, f25
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    mr r6, r31
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    L8016E074:
    addi r26, r26, 0x1
    cmpwi r26, 0x9f
    ble L8016DCCC
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    psq_l f31, 0x118(r1), 0, 0
    lfd f31, 0x110(r1)
    psq_l f30, 0x108(r1), 0, 0
    lfd f30, 0x100(r1)
    psq_l f29, 0xf8(r1), 0, 0
    lfd f29, 0xf0(r1)
    psq_l f28, 0xe8(r1), 0, 0
    lfd f28, 0xe0(r1)
    psq_l f27, 0xd8(r1), 0, 0
    lfd f27, 0xd0(r1)
    psq_l f26, 0xc8(r1), 0, 0
    lfd f26, 0xc0(r1)
    psq_l f25, 0xb8(r1), 0, 0
    lfd f25, 0xb0(r1)
    psq_l f24, 0xa8(r1), 0, 0
    lfd f24, 0xa0(r1)
    lmw r25, 0x84(r1)
    lwz r0, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

asm void fn_8016E0E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl Prim2DBeginStateSetup
    lbz r3, 0x58(r31)
    bl Prim2DSetAlphaScale
    lfs f1, lbl_8036AA34(r0)
    lfs f3, lbl_8036AB2C(r0)
    fmr f2, f1
    lfs f4, lbl_8036AAB4(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x12
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AA34(r0)
    lfs f3, lbl_8036AB24(r0)
    fmr f2, f1
    lfs f4, lbl_8036AB28(r0)
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x80
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AA34(r0)
    lfs f3, lbl_8036AB30(r0)
    fmr f2, f1
    lfs f4, lbl_8036AAB4(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036AB34(r0)
    mr r3, r31
    lfs f2, lbl_8036AB38(r0)
    bl fn_8016DBA4
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016E1B4(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    mr r30, r3
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    bl Prim2DBeginStateSetup
    lbz r3, 0x58(r30)
    bl Prim2DSetAlphaScale
    lfs f1, lbl_8036AA34(r0)
    lfs f3, lbl_8036AB30(r0)
    fmr f2, f1
    lfs f4, lbl_8036AAB4(r0)
    bl Prim2DSetStateTransform
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lbz r0, 0x59(r30)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036AB3C(r0)
    mr r3, r30
    lfs f2, lbl_8036AB40(r0)
    bl fn_8016DBA4
    bl Prim2DBeginStateSetup
    lbz r3, 0x58(r30)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8FC
    mr r31, r3
    li r3, 0x1
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x38(r30)
    stw r0, 0x8(r1)
    bl GetEntryByIndex
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r29, 0x0(r3)
    bl Prim2DBeginStateSetup
    lwz r3, 0x38(r30)
    li r4, 0x0
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036AA34(r0)
    lfs f2, lbl_8036AB44(r0)
    fmr f3, f1
    fmr f4, f1
    bl Prim2DSetVertex0
    lis r0, 0x4330
    stw r28, 0x94(r1)
    lfd f5, lbl_8036AAF8(r0)
    stw r0, 0x90(r1)
    lfs f4, lbl_8036AAB4(r0)
    lfd f0, 0x90(r1)
    stw r29, 0x9c(r1)
    fsubs f3, f0, f5
    lfs f1, lbl_8036AA34(r0)
    stw r0, 0x98(r1)
    lfs f2, lbl_8036AB44(r0)
    lfd f0, 0x98(r1)
    fmadds f1, f3, f4, f1
    stw r28, 0xa4(r1)
    fsubs f3, f0, f5
    stw r0, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fmadds f2, f3, f4, f2
    stw r29, 0xac(r1)
    fsubs f3, f0, f5
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f5
    bl Prim2DSetVertex1
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl Prim2DSetColor
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0xed
    bl FindProcInstanceByName
    cmplwi r3, 0x0
    beq L8016E354
    li r3, 0x38
    li r4, 0x29
    li r5, 0x3e7
    bl fn_801DDE88
    b L8016E364
    L8016E354:
    lbz r5, 0x3c(r31)
    li r3, 0x38
    li r4, 0x29
    bl fn_801DDE88
    L8016E364:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x1ac
    bl ResolveMessageText
    lfs f1, lbl_8036AAB4(r0)
    mr r8, r3
    lfs f2, lbl_8036AA34(r0)
    li r3, 0x19c
    li r4, 0x1d
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x1b4
    bl ResolveMessageText
    lfs f1, lbl_8036AAB4(r0)
    mr r8, r3
    lfs f2, lbl_8036AA34(r0)
    li r3, 0x19c
    li r4, 0x35
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_80330708@ha
    lis r4, lbl_80277EA0@ha
    addi r3, r3, lbl_80330708@l
    lfs f1, lbl_8036AAB4(r0)
    addi r4, r4, lbl_80277EA0@l
    lfs f2, lbl_8036AA34(r0)
    lha r9, 0x12(r3)
    addi r8, r4, 0x1bd
    li r3, 0x1e0
    li r4, 0x1d
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    lis r3, lbl_80330708@ha
    lis r4, lbl_80277EA0@ha
    addi r3, r3, lbl_80330708@l
    lfs f1, lbl_8036AAB4(r0)
    addi r4, r4, lbl_80277EA0@l
    lfs f2, lbl_8036AA34(r0)
    lwz r9, 0x18(r3)
    addi r8, r4, 0x1c1
    li r3, 0x1e0
    li r4, 0x35
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl DrawFormattedText
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB4(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r31, 0x3c(r30)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036AB48(r0)
    li r3, 0xb3
    lfs f2, lbl_8036AAE8(r0)
    li r4, 0x0
    lfs f3, lbl_8036AB0C(r0)
    lfs f4, lbl_8036AB10(r0)
    bl fn_8007D024
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L8016E510
    lbz r0, 0x35(r30)
    cmpwi r0, 0x2
    bne L8016E510
    lha r3, 0x48(r30)
    li r5, 0xba
    lha r4, 0x4a(r30)
    li r6, 0x18
    addi r3, r3, 0x6f
    li r7, 0x19
    addi r4, r4, 0xd
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    L8016E510:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAB8(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    b L8016E634
    L8016E524:
    lbz r0, 0x0(r31)
    extsb r0, r0
    cmpwi r0, -0x1
    beq L8016E630
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lbz r0, 0x0(r31)
    extsb. r0, r0
    bne L8016E580
    addi r3, r31, 0x14
    bl ResolveMessageText
    lfs f1, 0x4(r31)
    lfs f2, lbl_8036AAA4(r0)
    lfs f0, 0x8(r31)
    fsubs f1, f1, f2
    lfs f3, lbl_8036AB14(r0)
    fadds f2, f2, f0
    lwz r4, 0x10(r31)
    bl fn_8007CD08
    b L8016E5CC
    L8016E580:
    addi r3, r31, 0x14
    bl ResolveMessageText
    lfs f1, 0x4(r31)
    mr r8, r3
    lfs f0, 0x8(r31)
    li r6, 0x1
    fctiwz f3, f1
    lwz r0, 0x10(r31)
    fctiwz f0, f0
    lfs f1, lbl_8036AAB4(r0)
    lfs f2, lbl_8036AA34(r0)
    clrlwi r5, r0, 24
    stfd f3, 0xa8(r1)
    li r7, 0x0
    stfd f0, 0xa0(r1)
    lwz r3, 0xac(r1)
    lwz r4, 0xa4(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016E5CC:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L8016E630
    lfs f2, lbl_8036AB18(r0)
    lis r3, lbl_80277EA0@ha
    lfs f1, 0x4(r31)
    addi r3, r3, lbl_80277EA0@l
    lfs f0, 0x8(r31)
    addi r8, r3, 0x134
    fadds f3, f2, f1
    lwz r0, 0x10(r31)
    fctiwz f0, f0
    lfs f1, lbl_8036AAB4(r0)
    lfs f2, lbl_8036AA34(r0)
    clrlwi r5, r0, 24
    fctiwz f3, f3
    stfd f0, 0xa0(r1)
    lwz r9, 0xc(r31)
    li r6, 0x0
    lwz r4, 0xa4(r1)
    li r7, 0x0
    stfd f3, 0xa8(r1)
    lwz r3, 0xac(r1)
    creqv 6, 6, 6
    bl DrawFormattedText
    L8016E630:
    lwz r31, 0x38(r31)
    L8016E634:
    cmplwi r31, 0x0
    bne L8016E524
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AAF0(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lbz r0, 0x35(r30)
    extsb r0, r0
    cmpwi r0, 0x2
    bge L8016E668
    cmpwi r0, 0x0
    bge L8016E674
    b L8016E738
    L8016E668:
    cmpwi r0, 0x4
    bge L8016E738
    b L8016E6D8
    L8016E674:
    lis r4, lbl_80277EA0@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80277EA0@l
    addi r4, r4, 0x177
    bl strcpy
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x17d
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0xc
    bl strcat
    lis r4, lbl_80277EA0@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80277EA0@l
    addi r4, r4, 0x187
    bl strcat
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x18f
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0xc
    bl strcat
    b L8016E738
    L8016E6D8:
    lis r4, lbl_80277EA0@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80277EA0@l
    addi r4, r4, 0x198
    bl strcpy
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x19e
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0xc
    bl strcat
    lis r4, lbl_80277EA0@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80277EA0@l
    addi r4, r4, 0x187
    bl strcat
    lis r3, lbl_80277EA0@ha
    addi r3, r3, lbl_80277EA0@l
    addi r3, r3, 0x1a5
    bl ResolveMessageText
    mr r4, r3
    addi r3, r1, 0xc
    bl strcat
    L8016E738:
    addi r3, r1, 0xc
    li r4, 0x0
    bl fn_8007CB3C
    lbz r0, 0x35(r30)
    cmpwi r0, 0x2
    bne L8016E880
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AB4C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L8016E870
    lwz r3, 0x44(r30)
    cmpwi r3, 0x0
    ble L8016E858
    subi r0, r3, 0x1
    lis r5, 0x4330
    stw r0, 0x44(r30)
    li r3, 0x4
    lfd f3, lbl_8036AA40(r0)
    lwz r6, 0x44(r30)
    lha r4, 0x4c(r30)
    lha r0, 0x50(r30)
    subfic r31, r6, 0x6
    xoris r6, r4, 0x8000
    stw r5, 0xa8(r1)
    xoris r4, r0, 0x8000
    xoris r0, r31, 0x8000
    stw r6, 0xac(r1)
    lfs f4, lbl_8036AA4C(r0)
    lfd f0, 0xa8(r1)
    stw r4, 0xa4(r1)
    fsubs f1, f0, f3
    stw r5, 0xa0(r1)
    lfd f0, 0xa0(r1)
    stw r0, 0x9c(r1)
    fsubs f2, f0, f3
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r31, 0x8000
    stw r5, 0xb0(r1)
    lfd f3, lbl_8036AA40(r0)
    li r3, 0x4
    stfd f0, 0x90(r1)
    lfs f4, lbl_8036AA4C(r0)
    lwz r4, 0x94(r1)
    stw r5, 0xb8(r1)
    sth r4, 0x48(r30)
    lha r6, 0x4e(r30)
    lha r4, 0x52(r30)
    xoris r6, r6, 0x8000
    stw r0, 0xc4(r1)
    xoris r0, r4, 0x8000
    stw r6, 0xb4(r1)
    stw r0, 0xbc(r1)
    lfd f0, 0xb0(r1)
    stw r5, 0xc0(r1)
    lfd f2, 0xb8(r1)
    fsubs f1, f0, f3
    lfd f0, 0xc0(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0xc8(r1)
    lwz r0, 0xcc(r1)
    sth r0, 0x4a(r30)
    L8016E858:
    lha r3, 0x48(r30)
    li r5, 0x1
    lha r4, 0x4a(r30)
    addi r3, r3, 0x14
    addi r4, r4, 0x3
    bl fn_8008BF68
    L8016E870:
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AA50(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L8016E880:
    lbz r0, 0x35(r30)
    extsb. r0, r0
    beq L8016E8FC
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AB50(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lbz r3, 0x59(r30)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lfs f1, lbl_8036AB3C(r0)
    mr r3, r30
    lfs f0, 0x5c(r30)
    lfs f2, lbl_8036AB54(r0)
    fadds f1, f1, f0
    bl fn_8016D5A8
    lfs f1, lbl_8036AB3C(r0)
    mr r3, r30
    lfs f0, 0x5c(r30)
    lfs f2, lbl_8036AB58(r0)
    fadds f1, f1, f0
    bl fn_8016CD1C
    bl Prim2DBeginStateSetup
    lbz r3, 0x58(r30)
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036AB5C(r0)
    bl Prim2DAddStateDepth
    bl Prim2DEndStateSetup
    L8016E8FC:
    bl Prim2DBeginStateSetup
    li r3, 0xff
    bl Prim2DSetAlphaScale
    bl Prim2DEndStateSetup
    lwz r0, 0xe4(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}
