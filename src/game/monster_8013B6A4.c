
extern void Prim2DSetText(...);
extern void fn_800071D8(...);
extern void fn_80007220(...);
extern void Prim2DCopyColor(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void ResolveMessageText(void *);
extern void MeasureTextHeight(...);
extern void MeasureTextWidth(...);
extern void fn_800506E0(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void OperatorDelete(...);
extern void *HeapAlloc(int);
extern void *fn_8013692C(void *, int, int, int, int, int);
extern void fn_8013BA08(...);
extern void fn_8013F0F0(void *, void *);
extern void fn_8013F1A0(void *, void *);
extern void fn_8013F2A4(...);
extern void GetPaletteColor(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern char __files[];
extern unsigned char lbl_802768A0[];
extern unsigned char lbl_80276908[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80291BC8[];
extern unsigned char lbl_80291BD4[];
extern unsigned char lbl_80291BE0[];
extern unsigned char lbl_80291BEC[];
extern unsigned char lbl_80291C50[];
extern unsigned char lbl_80291CF8[];
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_80291E48[];
extern unsigned char lbl_80291EAC[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_8032FEC0[];
extern unsigned char lbl_8032FECC[];
extern unsigned char lbl_8032FED8[];
extern unsigned char lbl_8032FEE4[];
extern unsigned char lbl_8032FEF0[];
extern unsigned char lbl_8032FEFC[];
extern int lbl_80367AD0;
extern int lbl_80367AD1;
extern int lbl_80367AD2;
extern int lbl_80367AD3;
extern int lbl_80367AD4;
extern int lbl_80367AD5;
extern float lbl_8036A6B8;
extern float lbl_8036A6BC;
extern float lbl_8036A6C0;
extern float lbl_8036A6C4;
extern double lbl_8036A6C8;

void fn_8013B6AC(void *arg0) {
    short d18 = (short)(*(short *)((char *)arg0 + 0x10) - *(short *)((char *)arg0 + 0xc)) - 8;
    short d16 = (short)(*(short *)((char *)arg0 + 0xe) - *(short *)((char *)arg0 + 0xa)) - 0x20;
    short a18, half;
    void *p;

    *(short *)((char *)arg0 + 0x12) = 0x20;
    *(short *)((char *)arg0 + 0x14) = 8;
    *(short *)((char *)arg0 + 0x16) = d16;
    *(short *)((char *)arg0 + 0x18) = d18;
    *(short *)((char *)arg0 + 0x62) = 8;
    *(short *)((char *)arg0 + 0x64) = 0xc;
    if (*(void **)((char *)arg0 + 0x48) != 0)
        fn_8013F0F0(arg0, *(void **)((char *)arg0 + 0x48));
    p = HeapAlloc(0x9c);
    if (p != 0) {
        p = fn_8013692C(p,
            (short)(*(short *)((char *)arg0 + 0x16) - *(short *)((char *)arg0 + 0x12)) + 0x10,
            0, 9,
            (short)(*(short *)((char *)arg0 + 0x18) - *(short *)((char *)arg0 + 0x14)),
            *(short *)((char *)arg0 + 0x22) - 5);
    }
    *(void **)((char *)arg0 + 0x48) = p;
    *(int *)(*(char **)((char *)arg0 + 0x48) + 0x48) = 0;
    fn_8013F1A0(arg0, *(void **)((char *)arg0 + 0x48));
    *(short *)((char *)arg0 + 0x92) =
        (short)(*(short *)((char *)arg0 + 0x16) - *(short *)((char *)arg0 + 0x12)) >> 1;
    *(short *)((char *)arg0 + 0x94) = 0;
    *(short *)((char *)arg0 + 0x96) = 0;
    half = (short)(*(short *)((char *)arg0 + 0x16) - *(short *)((char *)arg0 + 0x12)) >> 1;
    a18 = *(short *)((char *)arg0 + 0x18) - *(short *)((char *)arg0 + 0x14);
    *(short *)((char *)arg0 + 0xba) = half;
    *(short *)((char *)arg0 + 0xbc) = a18;
    *(short *)((char *)arg0 + 0xbe) = 0;
}

asm void fn_8013B7E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L3b8bc
    lis r3, lbl_80291B70@ha
    addic. r0, r30, 0xac
    addi r0, r3, lbl_80291B70@l
    stw r0, 0x0(r30)
    beq L3b83c
    lis r4, lbl_80295478@ha
    addi r3, r30, 0xac
    addi r0, r4, lbl_80295478@l
    stw r0, 0xac(r30)
    lwz r12, 0xac(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3b83c:
    addic. r0, r30, 0x84
    beq L3b864
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x84
    addi r0, r4, lbl_80295478@l
    stw r0, 0x84(r30)
    lwz r12, 0x84(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3b864:
    addic. r0, r30, 0x70
    beq L3b8a0
    addic. r0, r30, 0x70
    beq L3b8a0
    addic. r0, r30, 0x70
    beq L3b8a0
    addi r7, r30, 0x74
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x78(r30)
    stw r0, 0xc(r1)
    bl fn_8013BA08
    L3b8a0:
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    extsh. r0, r31
    ble L3b8bc
    mr r3, r30
    bl OperatorDelete
    L3b8bc:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

void fn_8013B8D8(void *arg0) {
    short d18 = (short)(*(short *)((char *)arg0 + 0x10) - *(short *)((char *)arg0 + 0xc)) - 8;
    short d16 = (short)(*(short *)((char *)arg0 + 0xe) - *(short *)((char *)arg0 + 0xa)) - 2;
    short a18, half;
    void *p;

    *(short *)((char *)arg0 + 0x12) = 2;
    *(short *)((char *)arg0 + 0x14) = 8;
    *(short *)((char *)arg0 + 0x16) = d16;
    *(short *)((char *)arg0 + 0x18) = d18;
    *(short *)((char *)arg0 + 0x92) =
        (short)(*(short *)((char *)arg0 + 0x16) - *(short *)((char *)arg0 + 0x12)) >> 1;
    *(short *)((char *)arg0 + 0x94) = 0;
    *(short *)((char *)arg0 + 0x96) = 0;
    a18 = *(short *)((char *)arg0 + 0x18) - *(short *)((char *)arg0 + 0x14);
    half = (short)(*(short *)((char *)arg0 + 0x16) - *(short *)((char *)arg0 + 0x12)) >> 1;
    *(short *)((char *)arg0 + 0xba) = half;
    *(short *)((char *)arg0 + 0xbc) = a18;
    *(short *)((char *)arg0 + 0xbe) = 0;
    if (*(void **)((char *)arg0 + 0x48) != 0)
        fn_8013F0F0(arg0, *(void **)((char *)arg0 + 0x48));
    p = HeapAlloc(0x9c);
    if (p != 0) {
        p = fn_8013692C(p,
            (short)(*(short *)((char *)arg0 + 0x16) - *(short *)((char *)arg0 + 0x12)) - 0xb,
            0, 9,
            (short)(*(short *)((char *)arg0 + 0x18) - *(short *)((char *)arg0 + 0x14)),
            *(short *)((char *)arg0 + 0x22) - 5);
    }
    *(void **)((char *)arg0 + 0x48) = p;
    *(int *)(*(char **)((char *)arg0 + 0x48) + 0x48) = 1;
    fn_8013F1A0(arg0, *(void **)((char *)arg0 + 0x48));
}

asm void fn_8013BA08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L3ba4c
    stw r3, 0x0(r28)
    b L3bab4
    L3ba4c:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L3baa0
    L3ba6c:
    addic. r3, r3, 0x8
    beq L3ba84
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L3ba84
    bl fn_800616A0
    L3ba84:
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl OperatorDelete
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L3baa0:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L3ba6c
    stw r0, 0x0(r28)
    L3bab4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013BAD4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r25, r6
    addi r26, r30, 0x4
    li r3, 0x10
    bl HeapAlloc
    mr. r28, r3
    bne L3bb2c
    lis r4, __files@ha
    lis r3, lbl_802768A0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802768A0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x47
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    L3bb2c:
    addic. r27, r28, 0x8
    stw r26, 0x8(r1)
    stw r28, 0xc(r1)
    beq L3bba4
    lwz r28, 0x0(r25)
    li r0, 0x0
    stw r28, 0x0(r27)
    stw r0, 0x4(r27)
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq L3bb5c
    bl fn_800616A0
    L3bb5c:
    bl fn_80061870
    stw r3, 0x4(r27)
    addi r0, r28, 0x1c
    mr r3, r28
    li r4, 0x0
    lwz r5, 0x4(r27)
    stw r0, 0x4(r5)
    lwz r5, 0x4(r27)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x4(r27)
    stw r3, 0x44(r4)
    lwz r3, 0x4(r27)
    bl fn_8006140C
    L3bba4:
    lwz r4, 0x0(r31)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    stw r5, 0x0(r29)
    b L3bbe4
    bl OperatorDelete
    L3bbe4:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

void fn_8013BBF8(void *p) {
    void *q = (char *)p + 0x4;
    *(void **)p = 0;
    *(void **)((char *)q + 0x4) = q;
    *(void **)q = q;
}

asm void fn_8013BC10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367AD4(r0)
    extsb. r0, r0
    bne L3bc88
    lis r5, lbl_8028459C@ha
    lis r6, lbl_8032FEF0@ha
    addi r0, r5, lbl_8028459C@l
    lis r5, lbl_80292090@ha
    addi r10, r6, lbl_8032FEF0@l
    lis r7, lbl_80291BEC@ha
    stw r0, 0x0(r10)
    addi r0, r5, lbl_80292090@l
    lis r6, lbl_80276908@ha
    lis r5, lbl_80291EAC@ha
    stw r0, 0x0(r10)
    addi r9, r7, lbl_80291BEC@l
    addi r6, r6, lbl_80276908@l
    li r7, 0x2
    addi r8, r6, 0x46
    li r6, 0x0
    li r0, 0x1
    stw r9, 0x0(r10)
    addi r5, r5, lbl_80291EAC@l
    stw r8, 0x4(r10)
    stb r7, 0x8(r10)
    stb r6, 0x9(r10)
    stw r5, 0x0(r10)
    stb r0, lbl_80367AD4(r0)
    L3bc88:
    lbz r0, lbl_80367AD5(r0)
    extsb. r0, r0
    bne L3bcf4
    lis r5, lbl_8028459C@ha
    lis r6, lbl_8032FEFC@ha
    addi r0, r5, lbl_8028459C@l
    lis r5, lbl_80292090@ha
    addi r10, r6, lbl_8032FEFC@l
    lis r7, lbl_80291BEC@ha
    stw r0, 0x0(r10)
    addi r0, r5, lbl_80292090@l
    lis r6, lbl_80276908@ha
    lis r5, lbl_80291E48@ha
    stw r0, 0x0(r10)
    addi r9, r7, lbl_80291BEC@l
    addi r6, r6, lbl_80276908@l
    li r7, 0x2
    addi r8, r6, 0x4e
    li r6, 0x0
    li r0, 0x1
    stw r9, 0x0(r10)
    addi r5, r5, lbl_80291E48@l
    stw r8, 0x4(r10)
    stb r7, 0x8(r10)
    stb r6, 0x9(r10)
    stw r5, 0x0(r10)
    stb r0, lbl_80367AD5(r0)
    L3bcf4:
    cmplwi r3, 0x0
    beq L3bd00
    b L3bd0c
    L3bd00:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x46
    L3bd0c:
    lis r5, lbl_8032FEF0@ha
    cmplwi r4, 0x0
    addi r5, r5, lbl_8032FEF0@l
    stw r3, 0x4(r5)
    beq L3bd24
    b L3bd30
    L3bd24:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r4, r3, 0x4e
    L3bd30:
    lis r5, lbl_8032FEFC@ha
    lis r3, lbl_8032FEF0@ha
    addi r8, r5, lbl_8032FEFC@l
    li r7, 0x1
    addi r6, r3, lbl_8032FEF0@l
    lbz r0, 0x9(r8)
    lbz r5, 0x9(r6)
    li r3, 0x28
    ori r0, r0, 0x1
    stw r4, 0x4(r8)
    ori r4, r5, 0x1
    stb r7, 0x8(r6)
    stb r7, 0x8(r8)
    stb r4, 0x9(r6)
    stb r0, 0x9(r8)
    bl HeapAlloc
    cmplwi r3, 0x0
    beq L3be10
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80291BE0@ha
    addi r0, r5, lbl_802845E8@l
    lis r6, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80291BE0@l
    lis r5, lbl_80291DA0@ha
    lis r4, lbl_80291CF8@ha
    stw r0, 0x0(r3)
    addi r7, r6, lbl_802920E0@l
    li r6, 0x80
    li r0, 0x9c
    stw r7, 0x4(r3)
    li r10, 0x160
    li r9, 0x88
    li r8, 0x0
    sth r6, 0x8(r3)
    li r7, 0x20
    lfs f0, lbl_8036A6B8(r0)
    li r6, 0x4
    sth r0, 0xa(r3)
    addi r5, r5, lbl_80291DA0@l
    addi r4, r4, lbl_80291CF8@l
    li r0, 0x1c
    sth r10, 0xc(r3)
    sth r9, 0xe(r3)
    sth r8, 0x10(r3)
    sth r8, 0x12(r3)
    sth r8, 0x14(r3)
    sth r8, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r7, 0x1c(r3)
    sth r6, 0x1e(r3)
    stw r5, 0x4(r3)
    stw r8, 0x20(r3)
    stb r8, 0x24(r3)
    stw r4, 0x4(r3)
    sth r0, 0xe(r3)
    L3be10:
    li r0, 0xc8
    lfs f0, lbl_8036A6BC(r0)
    sth r0, 0xc(r3)
    li r0, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x10(r3)
    sth r0, 0x12(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013BE3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80367AD2(r0)
    extsb. r0, r0
    bne L3bebc
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FED8@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FED8@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291EAC@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x46
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291EAC@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD2(r0)
    L3bebc:
    lbz r0, lbl_80367AD3(r0)
    extsb. r0, r0
    bne L3bf28
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FEE4@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FEE4@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291E48@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x4e
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291E48@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD3(r0)
    L3bf28:
    li r3, 0x28
    bl HeapAlloc
    cmplwi r3, 0x0
    beq L3bfe4
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80291BD4@ha
    addi r0, r5, lbl_802845E8@l
    lis r6, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80291BD4@l
    lis r5, lbl_80291DA0@ha
    lis r4, lbl_80291C50@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_802920E0@l
    li r12, 0x80
    li r6, 0x9c
    stw r0, 0x4(r3)
    li r0, 0x160
    li r11, 0x88
    li r10, 0x0
    sth r12, 0x8(r3)
    li r9, 0x20
    lfs f0, lbl_8036A6B8(r0)
    li r8, 0x4
    sth r6, 0xa(r3)
    addi r7, r5, lbl_80291DA0@l
    addi r6, r4, lbl_80291C50@l
    li r5, 0x110
    sth r0, 0xc(r3)
    li r4, 0xa8
    li r0, 0xa0
    sth r11, 0xe(r3)
    sth r10, 0x10(r3)
    sth r10, 0x12(r3)
    sth r10, 0x14(r3)
    sth r10, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r9, 0x1c(r3)
    sth r8, 0x1e(r3)
    stw r7, 0x4(r3)
    stw r10, 0x20(r3)
    stb r10, 0x24(r3)
    stw r6, 0x4(r3)
    sth r5, 0xc(r3)
    sth r12, 0xe(r3)
    sth r4, 0x8(r3)
    sth r0, 0xa(r3)
    L3bfe4:
    stw r31, 0x20(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013BFFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80367AD0(r0)
    extsb. r0, r0
    bne L3c07c
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FEC0@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FEC0@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291EAC@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x46
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291EAC@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD0(r0)
    L3c07c:
    lbz r0, lbl_80367AD1(r0)
    extsb. r0, r0
    bne L3c0e8
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FECC@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FECC@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291E48@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x4e
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291E48@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD1(r0)
    L3c0e8:
    li r3, 0x28
    bl HeapAlloc
    cmplwi r3, 0x0
    beq L3c17c
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80291BC8@ha
    addi r0, r5, lbl_802845E8@l
    lis r5, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80291BC8@l
    lis r4, lbl_80291DA0@ha
    addi r5, r5, lbl_802920E0@l
    stw r0, 0x0(r3)
    li r0, 0x80
    li r10, 0x9c
    li r9, 0x160
    stw r5, 0x4(r3)
    li r8, 0x88
    li r7, 0x0
    lfs f0, lbl_8036A6B8(r0)
    sth r0, 0x8(r3)
    li r6, 0x20
    li r5, 0x4
    addi r0, r4, lbl_80291DA0@l
    sth r10, 0xa(r3)
    sth r9, 0xc(r3)
    sth r8, 0xe(r3)
    sth r7, 0x10(r3)
    sth r7, 0x12(r3)
    sth r7, 0x14(r3)
    sth r7, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    stw r7, 0x20(r3)
    stb r7, 0x24(r3)
    L3c17c:
    stw r31, 0x20(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013C194(...) {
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
    lha r7, 0x30(r5)
    lis r6, 0x4330
    lha r0, 0x32(r5)
    mr r31, r3
    xoris r5, r7, 0x8000
    lwz r12, 0x0(r3)
    xoris r0, r0, 0x8000
    stw r5, 0x14(r1)
    lfd f1, lbl_8036A6C8(r0)
    stw r6, 0x10(r1)
    lwz r12, 0xc(r12)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    lwz r30, 0x3c(r4)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl MeasureTextWidth
    srwi r4, r3, 31
    lis r0, 0x4330
    add r4, r4, r3
    mr r3, r30
    srawi r4, r4, 1
    lwz r12, 0x4(r30)
    xoris r4, r4, 0x8000
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A6C8(r0)
    stw r4, 0x24(r1)
    lwz r12, 0xa0(r12)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl MeasureTextHeight
    subf r4, r3, r30
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x28(r1)
    add r0, r3, r4
    lfd f1, lbl_8036A6C8(r0)
    srawi r0, r0, 1
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    bl Prim2DBeginStateSetup
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x6
    bl Prim2DAddPrimitive
    fmr f1, f31
    fmr f2, f30
    bl Prim2DSetPosition
    lbz r3, 0x8(r31)
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x0(r31)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L3c318
    lfs f1, lbl_8036A6C4(r0)
    li r3, 0x1
    bl fn_80007220
    b L3c344
    L3c318:
    mr r3, r31
    li r4, 0x2
    lwz r12, 0x0(r31)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L3c344
    lfs f1, lbl_8036A6C0(r0)
    li r3, 0x1
    bl fn_800071D8
    L3c344:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0x64(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

void fn_8013C388(void *p) {
    ResolveMessageText(*(void **)((char *)p + 4));
}
