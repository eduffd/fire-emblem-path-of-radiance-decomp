/* game/monster_801BE92C.s whole-unit conversion (wave-7 lane d50-w7a).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2190/2195/2196 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The 18 indirect sites are bctrl/
   mtctr computed function-pointer (vtable) dispatches with no table payload
   and transcribe as written (row 2207 wave-6 proof; wave-3d precedent). The
   37 sda21 sites read named-external scalars: the 14 sdata2 dance words
   lbl_8036B2D0-B31C are tree-owned (data_803699F8.s / data_8036B2D0.c); the
   .sbss words lbl_80367110/80367240/80368DC4 need no definitions (row 2176).
   The 160 lis@ha/addi@l far-global pairs read verbatim on extern unsigned char
   arrays (row 2185); no lwzu sites, no crset/crclr, no psq operands, no
   li-immediate sda21 sites in this unit. bl strlen spells the tree precedent
   unsigned int strlen(const char*). Scalar extern types come from the union
   of each label's use kinds (row 2204). TU emits no .sdata2/.sdata/.sbss of
   its own, shifts no pool, needs no home grant.
*/


extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000D864(...);
extern void fn_8000E0E4(...);
extern void fn_80019DF0(...);
extern void fn_80024398(...);
extern void fn_800BE658(...);
extern void fn_800BE800(...);
extern void fn_800BE890(...);
extern void fn_800BE914(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C8DCC(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB90C(...);
extern void fn_801058C4(...);
extern void fn_8013692C(...);
extern void fn_8013BC10(...);
extern void fn_8013F0F0(...);
extern void fn_8013F1A0(...);
extern void fn_8013FDA0(...);
extern void fn_8013FEE0(...);
extern void fn_8013FEF0(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140304(...);
extern void fn_801403F0(...);
extern void fn_80142060(...);
extern void fn_801475FC(...);
extern void fn_8014876C(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_8016A57C(...);
extern void fn_8016A5AC(...);
extern void fn_80176888(...);
extern void fn_8017BD58(...);
extern void fn_8017C3C8(...);
extern void fn_801BEB9C(...);
extern void fn_801C14B4(...);
extern void fn_801C18E4(...);
extern void fn_801D2A38(...);
extern void fn_801D2AAC(...);
extern void fn_801D2B04(...);
extern void fn_801D2C20(...);
extern void fn_801D2C30(...);
extern void fn_801D2E40(...);
extern unsigned int strlen(const char*);

extern unsigned char lbl_8027C698[];
extern unsigned char lbl_8027C9F8[];
extern unsigned char lbl_8027CF10[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802918A0[];
extern unsigned char lbl_80291944[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C00[];
extern unsigned char lbl_80293C2C[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_80295448[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_80297C14[];
extern unsigned char lbl_80297F28[];
extern unsigned char lbl_80297FEC[];
extern unsigned char lbl_8029998C[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036B2D0;
extern float lbl_8036B2D8;
extern float lbl_8036B2E0;
extern float lbl_8036B2F0;
extern float lbl_8036B2F4;
extern float lbl_8036B2F8;
extern float lbl_8036B2FC;
extern float lbl_8036B300;
extern float lbl_8036B304;
extern double lbl_8036B308;
extern double lbl_8036B310;
extern float lbl_8036B318;
extern float lbl_8036B31C;

asm void fn_801BE92C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80297C14@ha
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, lbl_80297C14@l
    stb r0, 0x4(r28)
    bl fn_8000C0C0
    lis r5, lbl_802EF4C8@ha
    li r4, 0x106
    addi r6, r5, lbl_802EF4C8@l
    li r5, 0x0
    lwz r31, 0x0(r6)
    bl fn_8013FF94
    bl fn_8017BD58
    cmplwi r3, 0x5
    blt LBe994
    li r0, -0x1
    li r3, 0x2
    stb r0, 0x4(r28)
    b LBea18
    LBe994:
    lwz r4, 0x18c(r31)
    mr r3, r31
    lbz r30, 0x40(r4)
    bl fn_8017C3C8
    cmpw r30, r3
    bgt LBe9bc
    li r0, -0x2
    li r3, 0x2
    stb r0, 0x4(r28)
    b LBea18
    LBe9bc:
    li r30, 0x0
    li r29, 0x0
    LBe9c4:
    clrlwi r3, r29, 24
    bl fn_80019DF0
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq LBe9f0
    mr r4, r31
    bl fn_801058C4
    clrlwi. r0, r3, 24
    beq LBe9f0
    li r30, 0x1
    b LBe9fc
    LBe9f0:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt LBe9c4
    LBe9fc:
    clrlwi. r0, r30, 24
    bne LBea14
    li r0, -0x3
    li r3, 0x2
    stb r0, 0x4(r28)
    b LBea18
    LBea14:
    li r3, 0x0
    LBea18:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BEA38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne LBeb00
    lha r9, 0x30(r4)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lha r6, 0x32(r4)
    lha r0, 0x32(r5)
    add r5, r9, r8
    xoris r8, r5, 0x8000
    stw r7, 0x8(r1)
    add r5, r6, r0
    lbz r0, 0x4(r3)
    xoris r3, r5, 0x8000
    stw r8, 0xc(r1)
    extsb r0, r0
    lfd f2, lbl_8036B2D0(r0)
    lfd f0, 0x8(r1)
    cmpwi r0, -0x2
    stw r3, 0x14(r1)
    fsubs f1, f0, f2
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    beq LBead4
    bge LBeab8
    cmpwi r0, -0x3
    bge LBeae8
    b LBeaf8
    LBeab8:
    cmpwi r0, 0x0
    bge LBeaf8
    lis r3, lbl_8027C698@ha
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x2e3
    bl fn_80176888
    b LBeaf8
    LBead4:
    lis r3, lbl_8027C698@ha
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x18c
    bl fn_80176888
    b LBeaf8
    LBeae8:
    lis r3, lbl_8027C698@ha
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x2fa
    bl fn_80176888
    LBeaf8:
    li r3, 0x0
    b LBeb14
    LBeb00:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x82
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    LBeb14:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BEB24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x108
    stw r31, 0x1c(r1)
    mr r31, r3
    sth r6, 0xa(r1)
    mr r6, r7
    sth r4, 0xc(r1)
    addi r4, r1, 0xc
    sth r5, 0xe(r1)
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    bl fn_801BEB9C
    lis r3, lbl_802918A0@ha
    li r0, 0x0
    addi r4, r3, lbl_802918A0@l
    mr r3, r31
    stw r4, 0x0(r31)
    stw r0, 0xcc(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BEB9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r10, 0x0
    lis r7, lbl_80292230@ha
    stw r0, 0x14(r1)
    li r9, -0x1
    lha r12, 0x2(r4)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    lha r8, 0x0(r5)
    stw r30, 0x8(r1)
    addi r0, r3, lbl_8028FDB0@l
    lha r30, 0x0(r4)
    lis r3, lbl_80292208@ha
    stw r0, 0x0(r31)
    addi r0, r7, lbl_80292230@l
    add r4, r30, r8
    li r7, 0xff
    stw r10, 0x4(r31)
    mr r11, r31
    lfs f0, lbl_8036B2D8(r0)
    stw r0, 0x0(r31)
    addi r0, r3, lbl_80292208@l
    addi r3, r11, 0x3c
    sth r9, 0x8(r31)
    lha r9, 0x2(r5)
    sth r30, 0xa(r31)
    add r5, r12, r9
    sth r12, 0xc(r31)
    sth r4, 0xe(r31)
    sth r5, 0x10(r31)
    sth r10, 0x12(r31)
    sth r10, 0x14(r31)
    sth r8, 0x16(r31)
    sth r9, 0x18(r31)
    sth r10, 0x1a(r31)
    sth r10, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r10, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r10, 0x34(r31)
    stw r10, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80142060
    lis r3, lbl_80291944@ha
    li r6, 0x0
    addi r0, r3, lbl_80291944@l
    li r5, 0x1
    stw r0, 0x0(r31)
    li r4, -0x1
    lfs f0, lbl_8036B2E0(r0)
    li r0, 0x18
    stw r6, 0x48(r31)
    addi r3, r31, 0x68
    stb r5, 0x4c(r31)
    sth r6, 0x4e(r31)
    sth r4, 0x50(r31)
    sth r4, 0x52(r31)
    sth r6, 0x54(r31)
    sth r5, 0x56(r31)
    stfs f0, 0x58(r31)
    sth r0, 0x5c(r31)
    sth r6, 0x5e(r31)
    bl fn_80142060
    li r6, 0x0
    lis r3, lbl_80295478@ha
    stw r6, 0x74(r31)
    addi r0, r3, lbl_80295478@l
    li r5, 0x2
    li r4, 0x1
    stw r0, 0x7c(r31)
    li r0, 0xff
    lfs f1, lbl_8036B2D8(r0)
    addi r3, r31, 0x7c
    stw r6, 0x80(r31)
    lfs f0, lbl_8036B2E0(r0)
    stw r5, 0x84(r31)
    stb r4, 0x88(r31)
    stb r4, 0x89(r31)
    sth r6, 0x90(r31)
    sth r6, 0x92(r31)
    stfs f1, 0x94(r31)
    stfs f1, 0x98(r31)
    stb r0, 0x9c(r31)
    stb r0, 0x9d(r31)
    stb r0, 0x9e(r31)
    stb r0, 0x9f(r31)
    stfs f0, 0xa0(r31)
    lwz r12, 0x7c(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x3
    stw r0, 0xa4(r31)
    li r4, 0x1
    lfs f1, lbl_8036B2D8(r0)
    li r0, 0xff
    stw r6, 0xa8(r31)
    addi r3, r31, 0xa4
    lfs f0, lbl_8036B2E0(r0)
    stw r5, 0xac(r31)
    stb r4, 0xb0(r31)
    stb r4, 0xb1(r31)
    sth r6, 0xb8(r31)
    sth r6, 0xba(r31)
    stfs f1, 0xbc(r31)
    stfs f1, 0xc0(r31)
    stb r0, 0xc4(r31)
    stb r0, 0xc5(r31)
    stb r0, 0xc6(r31)
    stb r0, 0xc7(r31)
    stfs f0, 0xc8(r31)
    lwz r12, 0xa4(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BEDC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8028FDB0@ha
    li r12, 0x130
    stw r0, 0x24(r1)
    addi r0, r7, lbl_8028FDB0@l
    li r11, 0x90
    li r10, 0xff
    stmw r27, 0xc(r1)
    mr r31, r3
    mr r8, r31
    li r28, 0x0
    lis r3, lbl_80292230@ha
    addi r29, r4, 0x130
    mr r27, r8
    addi r30, r5, 0x90
    lfs f1, lbl_8036B2D8(r0)
    lis r7, lbl_80330708@ha
    lfs f0, lbl_8036B2E0(r0)
    stw r0, 0x0(r31)
    addi r0, r3, lbl_80292230@l
    lis r3, lbl_80295478@ha
    stw r28, 0x4(r8)
    lis r8, lbl_80295448@ha
    addi r9, r8, lbl_80295448@l
    stw r0, 0x0(r27)
    li r0, -0x1
    addi r8, r7, lbl_80330708@l
    addi r7, r3, lbl_80295478@l
    sth r0, 0x8(r27)
    li r0, 0x1
    addi r3, r31, 0x44
    sth r4, 0xa(r27)
    li r4, 0x2
    sth r5, 0xc(r27)
    sth r29, 0xe(r27)
    sth r30, 0x10(r27)
    sth r28, 0x12(r27)
    sth r28, 0x14(r27)
    sth r12, 0x16(r27)
    sth r11, 0x18(r27)
    sth r28, 0x1a(r27)
    sth r28, 0x1c(r27)
    stb r10, 0x1e(r27)
    stb r10, 0x1f(r27)
    stb r10, 0x20(r27)
    stb r10, 0x21(r27)
    sth r6, 0x22(r27)
    sth r28, 0x24(r27)
    stfs f1, 0x28(r27)
    stfs f1, 0x2c(r27)
    stfs f1, 0x30(r27)
    stw r28, 0x34(r27)
    stw r28, 0x38(r27)
    stw r9, 0x0(r31)
    lwz r5, 0x1c(r8)
    sth r5, 0x3c(r31)
    sth r28, 0x3e(r31)
    stw r28, 0x40(r31)
    stw r7, 0x44(r31)
    stw r28, 0x48(r31)
    stw r4, 0x4c(r31)
    stb r0, 0x50(r31)
    stb r0, 0x51(r31)
    sth r28, 0x58(r31)
    sth r28, 0x5a(r31)
    stfs f1, 0x5c(r31)
    stfs f1, 0x60(r31)
    stb r10, 0x64(r31)
    stb r10, 0x65(r31)
    stb r10, 0x66(r31)
    stb r10, 0x67(r31)
    stfs f0, 0x68(r31)
    lwz r12, 0x44(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x3
    stw r0, 0x6c(r31)
    li r4, 0x1
    lfs f1, lbl_8036B2D8(r0)
    li r0, 0xff
    stw r6, 0x70(r31)
    addi r3, r31, 0x6c
    lfs f0, lbl_8036B2E0(r0)
    stw r5, 0x74(r31)
    stb r4, 0x78(r31)
    stb r4, 0x79(r31)
    sth r6, 0x80(r31)
    sth r6, 0x82(r31)
    stfs f1, 0x84(r31)
    stfs f1, 0x88(r31)
    stb r0, 0x8c(r31)
    stb r0, 0x8d(r31)
    stb r0, 0x8e(r31)
    stb r0, 0x8f(r31)
    stfs f0, 0x90(r31)
    lwz r12, 0x6c(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BEF90(...) {
    nofralloc
    stwu r1, -0x12a0(r1)
    mflr r0
    lfs f0, lbl_8036B2F0(r0)
    stw r0, 0x12a4(r1)
    li r0, 0x0
    addi r5, r1, 0x190
    stw r31, 0x129c(r1)
    stw r30, 0x1298(r1)
    mr r30, r3
    stw r29, 0x1294(r1)
    stw r28, 0x1290(r1)
    stw r0, 0x0(r3)
    lis r3, lbl_8027C9F8@ha
    addi r4, r3, lbl_8027C9F8@l
    stw r0, 0x4(r30)
    addi r3, r1, 0x638
    addi r4, r4, 0x8
    stw r0, 0x8(r30)
    stw r0, 0x4(r30)
    stfs f0, 0x14(r30)
    stfs f0, 0x10(r30)
    stfs f0, 0xc(r30)
    stfs f0, 0x20(r30)
    stfs f0, 0x1c(r30)
    stfs f0, 0x18(r30)
    stfs f0, 0x2c(r30)
    stfs f0, 0x28(r30)
    stfs f0, 0x24(r30)
    stfs f0, 0x10c(r30)
    stfs f0, 0x108(r30)
    stfs f0, 0x104(r30)
    stw r0, 0x19c(r30)
    stw r0, 0x1a0(r30)
    stw r0, 0x1a4(r30)
    stw r0, 0x1a0(r30)
    stw r0, 0x1a8(r30)
    stw r0, 0x1ac(r30)
    stw r0, 0x1b0(r30)
    stw r0, 0x1ac(r30)
    bl fn_800C9ABC
    li r29, 0x0
    li r28, 0x0
    li r3, 0x60
    bl fn_800C42D8
    mr. r31, r3
    beq LBf094
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x62c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x18c
    addi r4, r4, 0xe
    bl fn_800C9ABC
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x620
    addi r5, r4, lbl_8027C9F8@l
    addi r4, r1, 0x638
    addi r5, r5, 0x13
    li r29, 0x1
    bl fn_800CB90C
    mr r3, r31
    addi r4, r1, 0x620
    addi r5, r1, 0x62c
    li r28, 0x1
    bl fn_800C91EC
    mr r31, r3
    LBf094:
    extsb. r0, r28
    beq LBf0a8
    addi r3, r1, 0x620
    li r4, -0x1
    bl fn_800C9A60
    LBf0a8:
    extsb. r0, r29
    beq LBf0bc
    addi r3, r1, 0x62c
    li r4, -0x1
    bl fn_800C9A60
    LBf0bc:
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x614
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x188
    addi r4, r4, 0x1d
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1244
    addi r5, r1, 0x614
    bl fn_800C8DCC
    addi r29, r1, 0x1244
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r3, r30
    mr r4, r29
    bl fn_800C96F8
    addi r3, r1, 0x614
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x608
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x184
    addi r4, r4, 0x24
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1224
    addi r5, r1, 0x608
    bl fn_800C8DCC
    lwz r11, 0x1224(r1)
    addi r3, r1, 0x608
    lwz r10, 0x1228(r1)
    li r4, -0x1
    lwz r9, 0x122c(r1)
    lwz r8, 0x1230(r1)
    lwz r7, 0x1234(r1)
    lwz r6, 0x1238(r1)
    lwz r5, 0x123c(r1)
    lwz r0, 0x1240(r1)
    stw r11, 0x1264(r1)
    stw r10, 0x1268(r1)
    stw r9, 0x126c(r1)
    stw r8, 0x1270(r1)
    stw r7, 0x1274(r1)
    stw r6, 0x1278(r1)
    stw r5, 0x127c(r1)
    stw r0, 0x1280(r1)
    bl fn_800C9A60
    lfs f0, 0x1264(r1)
    lis r3, lbl_8027C9F8@ha
    addi r4, r3, lbl_8027C9F8@l
    lfs f1, 0x1268(r1)
    stfs f0, 0xc(r30)
    addi r3, r1, 0x5fc
    lfs f0, 0x126c(r1)
    addi r4, r4, 0x2d
    stfs f1, 0x10(r30)
    addi r5, r1, 0x180
    stfs f0, 0x14(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1204
    addi r5, r1, 0x5fc
    bl fn_800C8DCC
    lwz r11, 0x1204(r1)
    addi r3, r1, 0x5fc
    lwz r10, 0x1208(r1)
    li r4, -0x1
    lwz r9, 0x120c(r1)
    lwz r8, 0x1210(r1)
    lwz r7, 0x1214(r1)
    lwz r6, 0x1218(r1)
    lwz r5, 0x121c(r1)
    lwz r0, 0x1220(r1)
    stw r11, 0x1264(r1)
    stw r10, 0x1268(r1)
    stw r9, 0x126c(r1)
    stw r8, 0x1270(r1)
    stw r7, 0x1274(r1)
    stw r6, 0x1278(r1)
    stw r5, 0x127c(r1)
    stw r0, 0x1280(r1)
    bl fn_800C9A60
    lfs f0, 0x1264(r1)
    lis r3, lbl_8027C9F8@ha
    addi r4, r3, lbl_8027C9F8@l
    lfs f1, 0x1268(r1)
    stfs f0, 0x18(r30)
    addi r3, r1, 0x5f0
    lfs f0, 0x126c(r1)
    addi r4, r4, 0x36
    stfs f1, 0x1c(r30)
    addi r5, r1, 0x17c
    stfs f0, 0x20(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x11e4
    addi r5, r1, 0x5f0
    bl fn_800C8DCC
    lwz r11, 0x11e4(r1)
    addi r3, r1, 0x5f0
    lwz r10, 0x11e8(r1)
    li r4, -0x1
    lwz r9, 0x11ec(r1)
    lwz r8, 0x11f0(r1)
    lwz r7, 0x11f4(r1)
    lwz r6, 0x11f8(r1)
    lwz r5, 0x11fc(r1)
    lwz r0, 0x1200(r1)
    stw r11, 0x1264(r1)
    stw r10, 0x1268(r1)
    stw r9, 0x126c(r1)
    stw r8, 0x1270(r1)
    stw r7, 0x1274(r1)
    stw r6, 0x1278(r1)
    stw r5, 0x127c(r1)
    stw r0, 0x1280(r1)
    bl fn_800C9A60
    lfs f0, 0x1264(r1)
    lis r3, lbl_8027C9F8@ha
    addi r4, r3, lbl_8027C9F8@l
    lfs f1, 0x1268(r1)
    stfs f0, 0x24(r30)
    addi r3, r1, 0x5e4
    lfs f0, 0x126c(r1)
    addi r4, r4, 0x3f
    stfs f1, 0x28(r30)
    addi r5, r1, 0x178
    stfs f0, 0x2c(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x11c4
    addi r5, r1, 0x5e4
    bl fn_800C8DCC
    lfs f0, 0x11c4(r1)
    addi r3, r1, 0x5e4
    li r4, -0x1
    stfs f0, 0x30(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x5d8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x174
    addi r4, r4, 0x4a
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x11a4
    addi r5, r1, 0x5d8
    bl fn_800C8DCC
    lwz r0, 0x11a4(r1)
    addi r3, r1, 0x5d8
    li r4, -0x1
    stw r0, 0x34(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x5cc
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x170
    addi r4, r4, 0x53
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1184
    addi r5, r1, 0x5cc
    bl fn_800C8DCC
    lwz r0, 0x1184(r1)
    addi r3, r1, 0x5cc
    li r4, -0x1
    stw r0, 0x38(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x5c0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x16c
    addi r4, r4, 0x5b
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1164
    addi r5, r1, 0x5c0
    bl fn_800C8DCC
    lwz r0, 0x1164(r1)
    addi r3, r1, 0x5c0
    li r4, -0x1
    stw r0, 0x3c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x5b4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x168
    addi r4, r4, 0x64
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1144
    addi r5, r1, 0x5b4
    bl fn_800C8DCC
    lwz r0, 0x1144(r1)
    addi r3, r1, 0x5b4
    li r4, -0x1
    stw r0, 0x40(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x5a8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x164
    addi r4, r4, 0x6d
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1124
    addi r5, r1, 0x5a8
    bl fn_800C8DCC
    lwz r0, 0x1124(r1)
    addi r3, r1, 0x5a8
    li r4, -0x1
    stw r0, 0x44(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x59c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x160
    addi r4, r4, 0x76
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1104
    addi r5, r1, 0x59c
    bl fn_800C8DCC
    lwz r0, 0x1104(r1)
    addi r3, r1, 0x59c
    li r4, -0x1
    stw r0, 0x48(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x590
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x15c
    addi r4, r4, 0x80
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x10e4
    addi r5, r1, 0x590
    bl fn_800C8DCC
    lwz r0, 0x10e4(r1)
    addi r3, r1, 0x590
    li r4, -0x1
    stw r0, 0x4c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x584
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x158
    addi r4, r4, 0x8b
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x10c4
    addi r5, r1, 0x584
    bl fn_800C8DCC
    lwz r0, 0x10c4(r1)
    addi r3, r1, 0x584
    li r4, -0x1
    stw r0, 0x50(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x578
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x154
    addi r4, r4, 0x96
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x10a4
    addi r5, r1, 0x578
    bl fn_800C8DCC
    lwz r0, 0x10a4(r1)
    addi r3, r1, 0x578
    li r4, -0x1
    stw r0, 0x54(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x56c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x150
    addi r4, r4, 0xa1
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1084
    addi r5, r1, 0x56c
    bl fn_800C8DCC
    lwz r0, 0x1084(r1)
    addi r3, r1, 0x56c
    li r4, -0x1
    stw r0, 0x58(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x560
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x14c
    addi r4, r4, 0xaa
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1064
    addi r5, r1, 0x560
    bl fn_800C8DCC
    lwz r0, 0x1064(r1)
    addi r3, r1, 0x560
    li r4, -0x1
    stw r0, 0x5c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x554
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x148
    addi r4, r4, 0xb4
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1044
    addi r5, r1, 0x554
    bl fn_800C8DCC
    lfs f0, 0x1044(r1)
    addi r3, r1, 0x554
    li r4, -0x1
    stfs f0, 0x60(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x548
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x144
    addi r4, r4, 0xc4
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1024
    addi r5, r1, 0x548
    bl fn_800C8DCC
    lfs f0, 0x1024(r1)
    addi r3, r1, 0x548
    li r4, -0x1
    stfs f0, 0x64(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x53c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x140
    addi r4, r4, 0xd3
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x1004
    addi r5, r1, 0x53c
    bl fn_800C8DCC
    lfs f0, 0x1004(r1)
    addi r3, r1, 0x53c
    li r4, -0x1
    stfs f0, 0x68(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x530
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x13c
    addi r4, r4, 0xe2
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xfe4
    addi r5, r1, 0x530
    bl fn_800C8DCC
    lfs f0, 0xfe4(r1)
    addi r3, r1, 0x530
    li r4, -0x1
    stfs f0, 0x6c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x524
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x138
    addi r4, r4, 0xf0
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xfc4
    addi r5, r1, 0x524
    bl fn_800C8DCC
    lfs f0, 0xfc4(r1)
    addi r3, r1, 0x524
    li r4, -0x1
    stfs f0, 0x70(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x518
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x134
    addi r4, r4, 0xfc
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xfa4
    addi r5, r1, 0x518
    bl fn_800C8DCC
    lfs f0, 0xfa4(r1)
    addi r3, r1, 0x518
    li r4, -0x1
    stfs f0, 0x74(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x50c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x130
    addi r4, r4, 0x107
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xf84
    addi r5, r1, 0x50c
    bl fn_800C8DCC
    lwz r0, 0xf84(r1)
    addi r3, r1, 0x50c
    li r4, -0x1
    stw r0, 0x78(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x500
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x12c
    addi r4, r4, 0x112
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xf64
    addi r5, r1, 0x500
    bl fn_800C8DCC
    lwz r0, 0xf64(r1)
    addi r3, r1, 0x500
    li r4, -0x1
    stw r0, 0x7c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4f4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x128
    addi r4, r4, 0x11a
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xf44
    addi r5, r1, 0x4f4
    bl fn_800C8DCC
    lfs f0, 0xf44(r1)
    addi r3, r1, 0x4f4
    li r4, -0x1
    stfs f0, 0x80(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4e8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x124
    addi r4, r4, 0x126
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xf24
    addi r5, r1, 0x4e8
    bl fn_800C8DCC
    lfs f0, 0xf24(r1)
    addi r3, r1, 0x4e8
    li r4, -0x1
    stfs f0, 0x84(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4dc
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x120
    addi r4, r4, 0x130
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xf04
    addi r5, r1, 0x4dc
    bl fn_800C8DCC
    lfs f0, 0xf04(r1)
    addi r3, r1, 0x4dc
    li r4, -0x1
    stfs f0, 0x88(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4d0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x11c
    addi r4, r4, 0x13b
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xee4
    addi r5, r1, 0x4d0
    bl fn_800C8DCC
    lfs f0, 0xee4(r1)
    addi r3, r1, 0x4d0
    li r4, -0x1
    stfs f0, 0x8c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4c4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x118
    addi r4, r4, 0x146
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xec4
    addi r5, r1, 0x4c4
    bl fn_800C8DCC
    lfs f0, 0xec4(r1)
    addi r3, r1, 0x4c4
    li r4, -0x1
    stfs f0, 0x90(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4b8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x114
    addi r4, r4, 0x151
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xea4
    addi r5, r1, 0x4b8
    bl fn_800C8DCC
    lfs f0, 0xea4(r1)
    addi r3, r1, 0x4b8
    li r4, -0x1
    stfs f0, 0x94(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4ac
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x110
    addi r4, r4, 0x15e
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xe84
    addi r5, r1, 0x4ac
    bl fn_800C8DCC
    lfs f0, 0xe84(r1)
    addi r3, r1, 0x4ac
    li r4, -0x1
    stfs f0, 0x98(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x4a0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x10c
    addi r4, r4, 0x164
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xe64
    addi r5, r1, 0x4a0
    bl fn_800C8DCC
    lfs f0, 0xe64(r1)
    addi r3, r1, 0x4a0
    li r4, -0x1
    stfs f0, 0x9c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x494
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x108
    addi r4, r4, 0x16e
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xe44
    addi r5, r1, 0x494
    bl fn_800C8DCC
    lfs f0, 0xe44(r1)
    addi r3, r1, 0x494
    li r4, -0x1
    stfs f0, 0xa0(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x488
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x104
    addi r4, r4, 0x178
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xe24
    addi r5, r1, 0x488
    bl fn_800C8DCC
    lfs f0, 0xe24(r1)
    addi r3, r1, 0x488
    li r4, -0x1
    stfs f0, 0xa4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x47c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x100
    addi r4, r4, 0x185
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xe04
    addi r5, r1, 0x47c
    bl fn_800C8DCC
    lfs f0, 0xe04(r1)
    addi r3, r1, 0x47c
    li r4, -0x1
    stfs f0, 0xa8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x470
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xfc
    addi r4, r4, 0x192
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xde4
    addi r5, r1, 0x470
    bl fn_800C8DCC
    lfs f0, 0xde4(r1)
    addi r3, r1, 0x470
    li r4, -0x1
    stfs f0, 0xac(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x464
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xf8
    addi r4, r4, 0x19f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xdc4
    addi r5, r1, 0x464
    bl fn_800C8DCC
    lfs f0, 0xdc4(r1)
    addi r3, r1, 0x464
    li r4, -0x1
    stfs f0, 0xb0(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x458
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xf4
    addi r4, r4, 0x1ab
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xda4
    addi r5, r1, 0x458
    bl fn_800C8DCC
    lfs f0, 0xda4(r1)
    addi r3, r1, 0x458
    li r4, -0x1
    stfs f0, 0xb4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x44c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xf0
    addi r4, r4, 0x1b7
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xd84
    addi r5, r1, 0x44c
    bl fn_800C8DCC
    lwz r0, 0xd84(r1)
    addi r3, r1, 0x44c
    li r4, -0x1
    stw r0, 0xb8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x440
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xec
    addi r4, r4, 0x1c3
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xd64
    addi r5, r1, 0x440
    bl fn_800C8DCC
    lfs f0, 0xd64(r1)
    addi r3, r1, 0x440
    li r4, -0x1
    stfs f0, 0xbc(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x434
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xe8
    addi r4, r4, 0x1d3
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xd44
    addi r5, r1, 0x434
    bl fn_800C8DCC
    lfs f0, 0xd44(r1)
    addi r3, r1, 0x434
    li r4, -0x1
    stfs f0, 0xc0(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x428
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xe4
    addi r4, r4, 0x1e3
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xd24
    addi r5, r1, 0x428
    bl fn_800C8DCC
    lwz r0, 0xd24(r1)
    addi r3, r1, 0x428
    li r4, -0x1
    stw r0, 0xc4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x41c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xe0
    addi r4, r4, 0x1f3
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xd04
    addi r5, r1, 0x41c
    bl fn_800C8DCC
    lfs f0, 0xd04(r1)
    addi r3, r1, 0x41c
    li r4, -0x1
    stfs f0, 0xc8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x410
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xdc
    addi r4, r4, 0x201
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xce4
    addi r5, r1, 0x410
    bl fn_800C8DCC
    lfs f0, 0xce4(r1)
    addi r3, r1, 0x410
    li r4, -0x1
    stfs f0, 0xcc(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x404
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xd8
    addi r4, r4, 0x20f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xcc4
    addi r5, r1, 0x404
    bl fn_800C8DCC
    lwz r0, 0xcc4(r1)
    addi r3, r1, 0x404
    li r4, -0x1
    stw r0, 0xd0(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3f8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xd4
    addi r4, r4, 0x21d
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xca4
    addi r5, r1, 0x3f8
    bl fn_800C8DCC
    lfs f0, 0xca4(r1)
    addi r3, r1, 0x3f8
    li r4, -0x1
    stfs f0, 0xd4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3ec
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xd0
    addi r4, r4, 0x22b
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xc84
    addi r5, r1, 0x3ec
    bl fn_800C8DCC
    lfs f0, 0xc84(r1)
    addi r3, r1, 0x3ec
    li r4, -0x1
    stfs f0, 0xd8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3e0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xcc
    addi r4, r4, 0x234
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xc64
    addi r5, r1, 0x3e0
    bl fn_800C8DCC
    lfs f0, 0xc64(r1)
    addi r3, r1, 0x3e0
    li r4, -0x1
    stfs f0, 0xdc(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3d4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xc8
    addi r4, r4, 0x244
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xc44
    addi r5, r1, 0x3d4
    bl fn_800C8DCC
    lfs f0, 0xc44(r1)
    addi r3, r1, 0x3d4
    li r4, -0x1
    stfs f0, 0xe0(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3c8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xc4
    addi r4, r4, 0x24f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xc24
    addi r5, r1, 0x3c8
    bl fn_800C8DCC
    lfs f0, 0xc24(r1)
    addi r3, r1, 0x3c8
    li r4, -0x1
    stfs f0, 0xe4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3bc
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xc0
    addi r4, r4, 0x25a
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xc04
    addi r5, r1, 0x3bc
    bl fn_800C8DCC
    lwz r0, 0xc04(r1)
    addi r3, r1, 0x3bc
    li r4, -0x1
    stw r0, 0xe8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3b0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xbc
    addi r4, r4, 0x268
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xbe4
    addi r5, r1, 0x3b0
    bl fn_800C8DCC
    lfs f0, 0xbe4(r1)
    addi r3, r1, 0x3b0
    li r4, -0x1
    stfs f0, 0xec(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x3a4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xb8
    addi r4, r4, 0x273
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xbc4
    addi r5, r1, 0x3a4
    bl fn_800C8DCC
    lfs f0, 0xbc4(r1)
    addi r3, r1, 0x3a4
    li r4, -0x1
    stfs f0, 0xf0(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x398
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xb4
    addi r4, r4, 0x281
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xba4
    addi r5, r1, 0x398
    bl fn_800C8DCC
    lfs f0, 0xba4(r1)
    addi r3, r1, 0x398
    li r4, -0x1
    stfs f0, 0xf4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x38c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xb0
    addi r4, r4, 0x290
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xb84
    addi r5, r1, 0x38c
    bl fn_800C8DCC
    lfs f0, 0xb84(r1)
    addi r3, r1, 0x38c
    li r4, -0x1
    stfs f0, 0xf8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x380
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xac
    addi r4, r4, 0x29f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xb64
    addi r5, r1, 0x380
    bl fn_800C8DCC
    lwz r0, 0xb64(r1)
    addi r3, r1, 0x380
    li r4, -0x1
    stw r0, 0xfc(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x374
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xa8
    addi r4, r4, 0x2af
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xb44
    addi r5, r1, 0x374
    bl fn_800C8DCC
    lfs f0, 0xb44(r1)
    addi r3, r1, 0x374
    li r4, -0x1
    stfs f0, 0x100(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x368
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xa4
    addi r4, r4, 0x2ba
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xb24
    addi r5, r1, 0x368
    bl fn_800C8DCC
    lwz r11, 0xb24(r1)
    addi r3, r1, 0x368
    lwz r10, 0xb28(r1)
    li r4, -0x1
    lwz r9, 0xb2c(r1)
    lwz r8, 0xb30(r1)
    lwz r7, 0xb34(r1)
    lwz r6, 0xb38(r1)
    lwz r5, 0xb3c(r1)
    lwz r0, 0xb40(r1)
    stw r11, 0x1264(r1)
    stw r10, 0x1268(r1)
    stw r9, 0x126c(r1)
    stw r8, 0x1270(r1)
    stw r7, 0x1274(r1)
    stw r6, 0x1278(r1)
    stw r5, 0x127c(r1)
    stw r0, 0x1280(r1)
    bl fn_800C9A60
    lfs f0, 0x1264(r1)
    lis r3, lbl_8027C9F8@ha
    addi r4, r3, lbl_8027C9F8@l
    lfs f1, 0x1268(r1)
    stfs f0, 0x104(r30)
    addi r3, r1, 0x35c
    lfs f0, 0x126c(r1)
    addi r4, r4, 0x2c7
    stfs f1, 0x108(r30)
    addi r5, r1, 0xa0
    stfs f0, 0x10c(r30)
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xb04
    addi r5, r1, 0x35c
    bl fn_800C8DCC
    lfs f0, 0xb04(r1)
    addi r3, r1, 0x35c
    li r4, -0x1
    stfs f0, 0x110(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x350
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x9c
    addi r4, r4, 0x2d2
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xae4
    addi r5, r1, 0x350
    bl fn_800C8DCC
    lfs f0, 0xae4(r1)
    addi r3, r1, 0x350
    li r4, -0x1
    stfs f0, 0x114(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x344
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x98
    addi r4, r4, 0x2dd
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xac4
    addi r5, r1, 0x344
    bl fn_800C8DCC
    lfs f0, 0xac4(r1)
    addi r3, r1, 0x344
    li r4, -0x1
    stfs f0, 0x118(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x338
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x94
    addi r4, r4, 0x2e9
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xaa4
    addi r5, r1, 0x338
    bl fn_800C8DCC
    lfs f0, 0xaa4(r1)
    addi r3, r1, 0x338
    li r4, -0x1
    stfs f0, 0x11c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x32c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x90
    addi r4, r4, 0x2f6
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xa84
    addi r5, r1, 0x32c
    bl fn_800C8DCC
    lfs f0, 0xa84(r1)
    addi r3, r1, 0x32c
    li r4, -0x1
    stfs f0, 0x120(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x320
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x8c
    addi r4, r4, 0x301
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xa64
    addi r5, r1, 0x320
    bl fn_800C8DCC
    lfs f0, 0xa64(r1)
    addi r3, r1, 0x320
    li r4, -0x1
    stfs f0, 0x124(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x314
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x88
    addi r4, r4, 0x30e
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xa44
    addi r5, r1, 0x314
    bl fn_800C8DCC
    lfs f0, 0xa44(r1)
    addi r3, r1, 0x314
    li r4, -0x1
    stfs f0, 0x128(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x308
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x84
    addi r4, r4, 0x317
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xa24
    addi r5, r1, 0x308
    bl fn_800C8DCC
    lfs f0, 0xa24(r1)
    addi r3, r1, 0x308
    li r4, -0x1
    stfs f0, 0x12c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2fc
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x80
    addi r4, r4, 0x321
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0xa04
    addi r5, r1, 0x2fc
    bl fn_800C8DCC
    lfs f0, 0xa04(r1)
    addi r3, r1, 0x2fc
    li r4, -0x1
    stfs f0, 0x130(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2f0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x7c
    addi r4, r4, 0x32d
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x9e4
    addi r5, r1, 0x2f0
    bl fn_800C8DCC
    lfs f0, 0x9e4(r1)
    addi r3, r1, 0x2f0
    li r4, -0x1
    stfs f0, 0x134(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2e4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x78
    addi r4, r4, 0x339
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x9c4
    addi r5, r1, 0x2e4
    bl fn_800C8DCC
    lfs f0, 0x9c4(r1)
    addi r3, r1, 0x2e4
    li r4, -0x1
    stfs f0, 0x138(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2d8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x74
    addi r4, r4, 0x341
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x9a4
    addi r5, r1, 0x2d8
    bl fn_800C8DCC
    lfs f0, 0x9a4(r1)
    addi r3, r1, 0x2d8
    li r4, -0x1
    stfs f0, 0x13c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2cc
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x70
    addi r4, r4, 0x34c
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x984
    addi r5, r1, 0x2cc
    bl fn_800C8DCC
    lfs f0, 0x984(r1)
    addi r3, r1, 0x2cc
    li r4, -0x1
    stfs f0, 0x140(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2c0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x6c
    addi r4, r4, 0x357
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x964
    addi r5, r1, 0x2c0
    bl fn_800C8DCC
    lfs f0, 0x964(r1)
    addi r3, r1, 0x2c0
    li r4, -0x1
    stfs f0, 0x144(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2b4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x68
    addi r4, r4, 0x367
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x944
    addi r5, r1, 0x2b4
    bl fn_800C8DCC
    lwz r4, 0x944(r1)
    lis r0, 0x4330
    stw r0, 0x1288(r1)
    addi r3, r1, 0x2b4
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036B308(r0)
    stw r0, 0x128c(r1)
    li r4, -0x1
    lfd f0, 0x1288(r1)
    fsubs f0, f0, f1
    stfs f0, 0x148(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x2a8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x64
    addi r4, r4, 0x373
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x924
    addi r5, r1, 0x2a8
    bl fn_800C8DCC
    lfs f0, 0x924(r1)
    addi r3, r1, 0x2a8
    li r4, -0x1
    stfs f0, 0x14c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x29c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x60
    addi r4, r4, 0x37f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x904
    addi r5, r1, 0x29c
    bl fn_800C8DCC
    lfs f0, 0x904(r1)
    addi r3, r1, 0x29c
    li r4, -0x1
    stfs f0, 0x150(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x290
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x5c
    addi r4, r4, 0x38b
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x8e4
    addi r5, r1, 0x290
    bl fn_800C8DCC
    lfs f0, 0x8e4(r1)
    addi r3, r1, 0x290
    li r4, -0x1
    stfs f0, 0x154(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x284
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x58
    addi r4, r4, 0x394
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x8c4
    addi r5, r1, 0x284
    bl fn_800C8DCC
    lfs f0, 0x8c4(r1)
    addi r3, r1, 0x284
    li r4, -0x1
    stfs f0, 0x158(r30)
    bl fn_800C9A60
    lfs f1, lbl_8036B2F0(r0)
    lfs f0, 0x158(r30)
    fcmpu cr0, f1, f0
    bne LC0450
    lfs f0, lbl_8036B2F4(r0)
    stfs f0, 0x158(r30)
    LC0450:
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x278
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x54
    addi r4, r4, 0x39e
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x8a4
    addi r5, r1, 0x278
    bl fn_800C8DCC
    lfs f0, 0x8a4(r1)
    addi r3, r1, 0x278
    li r4, -0x1
    stfs f0, 0x15c(r30)
    bl fn_800C9A60
    lfs f1, lbl_8036B2F0(r0)
    lfs f0, 0x15c(r30)
    fcmpu cr0, f1, f0
    bne LC04a4
    lfs f0, lbl_8036B2F8(r0)
    stfs f0, 0x15c(r30)
    LC04a4:
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x26c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x50
    addi r4, r4, 0x3a9
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x884
    addi r5, r1, 0x26c
    bl fn_800C8DCC
    lfs f0, 0x884(r1)
    addi r3, r1, 0x26c
    li r4, -0x1
    stfs f0, 0x164(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x260
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x4c
    addi r4, r4, 0x3b6
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x864
    addi r5, r1, 0x260
    bl fn_800C8DCC
    lwz r0, 0x864(r1)
    addi r3, r1, 0x260
    li r4, -0x1
    stw r0, 0x168(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x254
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x48
    addi r4, r4, 0x3c4
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x844
    addi r5, r1, 0x254
    bl fn_800C8DCC
    lwz r0, 0x844(r1)
    addi r3, r1, 0x254
    li r4, -0x1
    stw r0, 0x16c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x248
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x44
    addi r4, r4, 0x3d4
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x824
    addi r5, r1, 0x248
    bl fn_800C8DCC
    lwz r0, 0x824(r1)
    addi r3, r1, 0x248
    li r4, -0x1
    stw r0, 0x170(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x23c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x40
    addi r4, r4, 0x3e7
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x804
    addi r5, r1, 0x23c
    bl fn_800C8DCC
    lwz r0, 0x804(r1)
    addi r3, r1, 0x23c
    li r4, -0x1
    stw r0, 0x174(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x230
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x3c
    addi r4, r4, 0x3f7
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x7e4
    addi r5, r1, 0x230
    bl fn_800C8DCC
    lwz r0, 0x7e4(r1)
    addi r3, r1, 0x230
    li r4, -0x1
    stw r0, 0x178(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x224
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x38
    addi r4, r4, 0x40a
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x7c4
    addi r5, r1, 0x224
    bl fn_800C8DCC
    lfs f0, 0x7c4(r1)
    addi r3, r1, 0x224
    li r4, -0x1
    stfs f0, 0x17c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x218
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x34
    addi r4, r4, 0x416
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x7a4
    addi r5, r1, 0x218
    bl fn_800C8DCC
    lwz r0, 0x7a4(r1)
    addi r3, r1, 0x218
    li r4, -0x1
    stw r0, 0x180(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x20c
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x30
    addi r4, r4, 0x420
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x784
    addi r5, r1, 0x20c
    bl fn_800C8DCC
    lwz r0, 0x784(r1)
    addi r3, r1, 0x20c
    li r4, -0x1
    stw r0, 0x184(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x200
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x42f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x764
    addi r5, r1, 0x200
    bl fn_800C8DCC
    lwz r0, 0x764(r1)
    addi r3, r1, 0x200
    li r4, -0x1
    stw r0, 0x188(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1f4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x28
    addi r4, r4, 0x43c
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x744
    addi r5, r1, 0x1f4
    bl fn_800C8DCC
    lwz r0, 0x744(r1)
    addi r3, r1, 0x1f4
    li r4, -0x1
    stw r0, 0x18c(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1e8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x24
    addi r4, r4, 0x446
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x724
    addi r5, r1, 0x1e8
    bl fn_800C8DCC
    lwz r0, 0x724(r1)
    addi r3, r1, 0x1e8
    li r4, -0x1
    stw r0, 0x190(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1dc
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x20
    addi r4, r4, 0x454
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x704
    addi r5, r1, 0x1dc
    bl fn_800C8DCC
    lwz r0, 0x704(r1)
    addi r3, r1, 0x1dc
    li r4, -0x1
    stw r0, 0x194(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1d0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x45e
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x6e4
    addi r5, r1, 0x1d0
    bl fn_800C8DCC
    addi r29, r1, 0x6e4
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0x19c
    bl fn_800C96F8
    addi r3, r1, 0x1d0
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1c4
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x46a
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x6c4
    addi r5, r1, 0x1c4
    bl fn_800C8DCC
    lwz r0, 0x6c4(r1)
    addi r3, r1, 0x1c4
    li r4, -0x1
    stw r0, 0x1b4(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1b8
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x477
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x6a4
    addi r5, r1, 0x1b8
    bl fn_800C8DCC
    lwz r0, 0x6a4(r1)
    addi r3, r1, 0x1b8
    li r4, -0x1
    stw r0, 0x1b8(r30)
    bl fn_800C9A60
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1ac
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x484
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x684
    addi r5, r1, 0x1ac
    bl fn_800C8DCC
    lfs f0, 0x684(r1)
    addi r3, r1, 0x1ac
    li r4, -0x1
    stfs f0, 0x1bc(r30)
    bl fn_800C9A60
    lfs f1, lbl_8036B2F0(r0)
    lfs f0, 0x1bc(r30)
    fcmpu cr0, f1, f0
    bne LC08cc
    lfs f0, lbl_8036B2FC(r0)
    stfs f0, 0x1bc(r30)
    LC08cc:
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x1a0
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x48f
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x664
    addi r5, r1, 0x1a0
    bl fn_800C8DCC
    lfs f0, 0x664(r1)
    addi r3, r1, 0x1a0
    li r4, -0x1
    stfs f0, 0x1c0(r30)
    bl fn_800C9A60
    lfs f1, lbl_8036B2F0(r0)
    lfs f0, 0x1c0(r30)
    fcmpu cr0, f1, f0
    bne LC0920
    lfs f0, lbl_8036B300(r0)
    stfs f0, 0x1c0(r30)
    LC0920:
    lis r4, lbl_8027C9F8@ha
    addi r3, r1, 0x194
    addi r4, r4, lbl_8027C9F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x49a
    bl fn_800C9ABC
    mr r4, r31
    addi r3, r1, 0x644
    addi r5, r1, 0x194
    bl fn_800C8DCC
    lfs f0, 0x644(r1)
    addi r3, r1, 0x194
    li r4, -0x1
    stfs f0, 0x1c4(r30)
    bl fn_800C9A60
    lfs f1, lbl_8036B2F0(r0)
    lfs f0, 0x1c4(r30)
    fcmpu cr0, f1, f0
    bne LC0974
    lfs f0, lbl_8036B304(r0)
    stfs f0, 0x1c4(r30)
    LC0974:
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x638
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x12a4(r1)
    mr r3, r30
    lwz r31, 0x129c(r1)
    lwz r30, 0x1298(r1)
    lwz r29, 0x1294(r1)
    lwz r28, 0x1290(r1)
    mtlr r0
    addi r1, r1, 0x12a0
    blr
}

asm void fn_801C09B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r31, r3
    lwz r3, 0x18(r30)
    bl fn_8016A57C
    bl fn_8013FEE0
    lwz r0, 0x6c(r31)
    cmplwi r0, 0x0
    bne LC09fc
    mr r3, r30
    li r4, 0x6
    bl fn_8000C070
    LC09fc:
    lis r3, lbl_8032FF08@ha
    li r4, 0x64
    addi r3, r3, lbl_8032FF08@l
    li r5, 0x2ee
    bl fn_8014876C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C0A28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r0, r3
    lwz r3, 0x18(r30)
    mr r31, r0
    bl fn_8016A5AC
    bl fn_8013FEF0
    lis r3, lbl_8032FF08@ha
    li r4, 0x46
    addi r3, r3, lbl_8032FF08@l
    li r5, 0x2ee
    bl fn_8014876C
    mr r3, r31
    bl fn_801D2AAC
    mr r4, r30
    bl fn_800BE658
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C0A9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq LC0ac4
    bge LC0acc
    b LC0acc
    LC0ac4:
    li r4, 0x4
    bl fn_8000C070
    LC0acc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C0ADC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r30, r0
    li r4, 0x80
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r30, r0
    bl fn_801D2B04
    mr r4, r3
    li r3, 0x0
    bl fn_8000D864
    lis r4, lbl_8027CF10@ha
    mr r3, r30
    addi r4, r4, lbl_8027CF10@l
    addi r4, r4, 0x31
    bl fn_801658DC
    li r0, 0x0
    li r3, 0x0
    stw r0, 0x48(r30)
    li r4, 0x0
    bl fn_8013BC10
    mr r30, r3
    li r0, 0x198
    sth r0, 0x8(r30)
    li r3, 0x38
    li r0, 0x1
    li r29, 0x0
    sth r3, 0xa(r30)
    stb r0, 0x24(r30)
    b LC0bd4
    LC0b88:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x4(r30)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r28, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    li r4, 0x3
    lwz r12, 0x0(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r29, r29, 0x1
    LC0bd4:
    mr r3, r30
    mr r4, r29
    lwz r12, 0x4(r30)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne LC0b88
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    bl fn_80024398
    lis r3, lbl_8027CF10@ha
    addi r3, r3, lbl_8027CF10@l
    addi r3, r3, 0x43
    bl fn_8000E0E4
    mr r30, r3
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LC0c38
    mr r4, r30
    bl fn_801658DC
    LC0c38:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C0C58(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    bl fn_8013FF94
    mr r31, r3
    bl fn_801D2AAC
    mr r29, r3
    mr r3, r30
    bl fn_8013FDA0
    mr r3, r31
    bl fn_801D2AAC
    cmpw r29, r3
    beq LC0d30
    mr r3, r31
    bl fn_801D2AAC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LC0d30
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    mr r3, r31
    stw r0, 0x1c(r1)
    bl fn_801D2C20
    lha r4, 0x1c(r1)
    lis r5, 0x4330
    lha r0, 0x1e(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B310(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    LC0d30:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LC0d4c
    rlwinm. r0, r4, 0, 26, 26
    bne LC0d4c
    li r3, 0x1
    LC0d4c:
    clrlwi. r0, r3, 24
    bne LC0f38
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r29, r4, r0
    rlwinm. r0, r29, 0, 23, 23
    beq LC0e24
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LC0e24
    mr r3, r31
    bl fn_801D2A38
    clrlwi. r0, r3, 24
    beq LC0e04
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r5, 0x4330
    lis r3, lbl_8027CF10@ha
    stw r5, 0x28(r1)
    addi r3, r3, lbl_8027CF10@l
    lfd f2, lbl_8036B310(r0)
    stw r0, 0x18(r1)
    mr r4, r30
    addi r3, r3, 0x54
    lha r6, 0x18(r1)
    lha r0, 0x1a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b LC0f38
    LC0e04:
    mr r3, r30
    bl fn_8000C188
    lis r3, lbl_8027CF10@ha
    li r4, 0x64
    addi r3, r3, lbl_8027CF10@l
    addi r3, r3, 0x66
    bl fn_801475FC
    b LC0f38
    LC0e24:
    rlwinm. r0, r29, 0, 20, 20
    beq LC0ed0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LC0ed0
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    mr r3, r31
    stw r0, 0x14(r1)
    bl fn_801D2C20
    lha r4, 0x14(r1)
    lis r6, 0x4330
    lha r0, 0x16(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B310(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x28(r1)
    mr r4, r30
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LC0f38
    LC0ed0:
    andi. r0, r29, 0xa00
    beq LC0efc
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LC0efc
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LC0f38
    LC0efc:
    rlwinm. r0, r29, 0, 22, 22
    beq LC0f38
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LC0f38
    mr r3, r30
    li r4, 0x5
    bl fn_8000C070
    lis r3, lbl_8027CF10@ha
    li r4, 0x64
    addi r3, r3, lbl_8027CF10@l
    addi r3, r3, 0x76
    bl fn_801475FC
    LC0f38:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801C0F54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x80
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    li r0, 0x1
    lis r4, lbl_8027CF10@ha
    addi r4, r4, lbl_8027CF10@l
    stw r0, 0x48(r3)
    addi r4, r4, 0x86
    bl fn_801658DC
    lis r3, lbl_8027CF10@ha
    addi r3, r3, lbl_8027CF10@l
    addi r3, r3, 0x99
    bl fn_8000E0E4
    mr r31, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LC0fc4
    mr r4, r31
    bl fn_801658DC
    LC0fc4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C0FDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0xc8
    bl fn_800C42D8
    mr. r4, r3
    beq LC1014
    li r4, 0x80
    li r5, 0x70
    li r6, 0x1f4
    bl fn_801C14B4
    mr r4, r3
    LC1014:
    li r0, 0x81
    mr r3, r31
    sth r0, 0x8(r4)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    bl fn_801400F4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C1044(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, -0x1
    stw r0, 0x14(r1)
    lwz r12, 0x40(r3)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C1074(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LC10b8
    lis r5, lbl_80297FEC@ha
    li r4, 0x0
    addi r0, r5, lbl_80297FEC@l
    stw r0, 0x40(r30)
    bl fn_80140304
    extsh. r0, r31
    ble LC10b8
    mr r3, r30
    bl fn_800C428C
    LC10b8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C10D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0x14(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq LC11fc
    lis r3, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r5, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r29, 0x0
    lis r4, lbl_80293C2C@ha
    lis r3, lbl_80293C00@ha
    stw r29, 0x4(r31)
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    li r0, 0x28
    stw r7, 0x0(r31)
    li r12, 0x260
    li r11, 0x62
    li r10, 0x3a
    sth r6, 0x8(r31)
    li r9, 0xff
    li r8, 0x1fe
    lfs f0, lbl_8036B318(r0)
    sth r29, 0xa(r31)
    addi r7, r5, lbl_80293C84@l
    li r6, 0x1
    addi r5, r4, lbl_80293C2C@l
    sth r0, 0xc(r31)
    addi r4, r3, lbl_80293C00@l
    li r3, 0xc
    li r0, 0x10
    sth r12, 0xe(r31)
    sth r11, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r12, 0x16(r31)
    sth r10, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r9, 0x1e(r31)
    stb r9, 0x1f(r31)
    stb r9, 0x20(r31)
    stb r9, 0x21(r31)
    sth r8, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r7, 0x0(r31)
    stw r29, 0x3c(r31)
    stw r29, 0x40(r31)
    stw r29, 0x44(r31)
    stw r29, 0x40(r31)
    stw r29, 0x48(r31)
    stb r6, 0x4c(r31)
    sth r29, 0x4e(r31)
    sth r29, 0x50(r31)
    sth r29, 0x52(r31)
    sth r29, 0x54(r31)
    stw r5, 0x0(r31)
    stw r4, 0x0(r31)
    stw r29, 0x58(r31)
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    LC11fc:
    li r0, 0x80
    lis r3, lbl_8027CF10@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_8027CF10@l
    li r6, 0x1
    li r5, 0x60
    lwz r7, 0x34(r31)
    li r0, 0x2
    mr r3, r31
    addi r4, r4, 0x86
    ori r7, r7, 0x10
    stw r7, 0x34(r31)
    stw r6, 0x58(r31)
    sth r5, 0x4e(r31)
    sth r5, 0x52(r31)
    stb r0, 0x4c(r31)
    stw r6, 0x48(r31)
    bl fn_801658DC
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq LC1348
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x5a
    lfs f0, lbl_8036B318(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    LC1348:
    li r0, -0x1000
    lis r3, lbl_8027CF10@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027CF10@l
    stw r0, 0x48(r31)
    addi r3, r3, 0xaa
    bl strlen
    lis r4, lbl_8027CF10@ha
    mr r5, r3
    addi r4, r4, lbl_8027CF10@l
    addi r3, r31, 0x3c
    addi r4, r4, 0xaa
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    lis r3, lbl_8027CF10@ha
    addi r3, r3, lbl_8027CF10@l
    addi r3, r3, 0x99
    bl fn_8000E0E4
    mr r29, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LC13d4
    mr r4, r29
    bl fn_801658DC
    LC13d4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C13F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_800BE914
    mr r31, r3
    li r30, 0x0
    b LC1440
    LC1414:
    mr r3, r30
    bl fn_800BE800
    clrlwi. r0, r3, 24
    beq LC143c
    mr r3, r30
    bl fn_800BE890
    clrlwi. r0, r3, 24
    bne LC143c
    li r3, 0x1
    b LC144c
    LC143c:
    addi r30, r30, 0x1
    LC1440:
    cmpw r30, r31
    blt LC1414
    li r3, 0x0
    LC144c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C1464(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80297F28@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80297F28@l
    stw r31, 0xc(r1)
    bl fn_8000CAA0
    mr. r31, r3
    beq LC149c
    bl fn_801403F0
    lis r3, lbl_80297FEC@ha
    addi r0, r3, lbl_80297FEC@l
    stw r0, 0x40(r31)
    LC149c:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C14B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r12, 0x0
    lis r7, lbl_80292230@ha
    stw r0, 0x14(r1)
    li r9, 0x160
    li r8, 0xf0
    lfs f0, lbl_8036B318(r0)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    stw r30, 0x8(r1)
    addi r0, r3, lbl_8028FDB0@l
    extsh r3, r4
    mr r30, r31
    stw r0, 0x0(r31)
    addi r0, r7, lbl_80292230@l
    addi r11, r3, 0x160
    extsh r3, r5
    stw r12, 0x4(r31)
    addi r10, r3, 0xf0
    li r7, 0xff
    lis r3, lbl_80292208@ha
    stw r0, 0x0(r31)
    li r0, -0x1
    sth r0, 0x8(r31)
    addi r0, r3, lbl_80292208@l
    addi r3, r30, 0x3c
    sth r4, 0xa(r31)
    sth r5, 0xc(r31)
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80142060
    lis r3, lbl_8029998C@ha
    li r8, 0x0
    addi r0, r3, lbl_8029998C@l
    li r3, 0x1
    stw r0, 0x0(r31)
    li r7, -0x1
    li r6, 0x20
    li r5, 0x6
    stw r8, 0x48(r31)
    li r4, 0x40
    lfs f0, lbl_8036B31C(r0)
    li r0, 0x8
    stb r3, 0x4c(r31)
    addi r3, r31, 0x6c
    sth r8, 0x4e(r31)
    sth r7, 0x50(r31)
    sth r7, 0x52(r31)
    sth r8, 0x54(r31)
    sth r6, 0x56(r31)
    sth r5, 0x58(r31)
    stfs f0, 0x5c(r31)
    sth r4, 0x60(r31)
    sth r0, 0x62(r31)
    bl fn_801C18E4
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x2
    stw r0, 0x78(r31)
    li r4, 0x1
    lfs f1, lbl_8036B318(r0)
    li r0, 0xff
    stw r6, 0x7c(r31)
    addi r3, r31, 0x78
    lfs f0, lbl_8036B31C(r0)
    stw r5, 0x80(r31)
    stb r4, 0x84(r31)
    stb r4, 0x85(r31)
    sth r6, 0x8c(r31)
    sth r6, 0x8e(r31)
    stfs f1, 0x90(r31)
    stfs f1, 0x94(r31)
    stb r0, 0x98(r31)
    stb r0, 0x99(r31)
    stb r0, 0x9a(r31)
    stb r0, 0x9b(r31)
    stfs f0, 0x9c(r31)
    lwz r12, 0x78(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x3
    stw r0, 0xa0(r31)
    li r4, 0x1
    lfs f1, lbl_8036B318(r0)
    li r0, 0xff
    stw r6, 0xa4(r31)
    addi r3, r31, 0xa0
    lfs f0, lbl_8036B31C(r0)
    stw r5, 0xa8(r31)
    stb r4, 0xac(r31)
    stb r4, 0xad(r31)
    sth r6, 0xb4(r31)
    sth r6, 0xb6(r31)
    stfs f1, 0xb8(r31)
    stfs f1, 0xbc(r31)
    stb r0, 0xc0(r31)
    stb r0, 0xc1(r31)
    stb r0, 0xc2(r31)
    stb r0, 0xc3(r31)
    stfs f0, 0xc4(r31)
    lwz r12, 0xa0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r31
    bl fn_801D2C30
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C16F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x2
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x8
    stw r31, 0xc(r1)
    mr r31, r3
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r5, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r4, 0x12(r3)
    subf r4, r7, r5
    extsh r4, r4
    subi r5, r8, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x86(r3)
    sth r6, 0x88(r3)
    sth r6, 0x8a(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xae(r3)
    sth r4, 0xb0(r3)
    sth r6, 0xb2(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq LC17a4
    bl fn_8013F0F0
    LC17a4:
    li r3, 0x9c
    bl fn_800C42D8
    mr. r0, r3
    beq LC17f4
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r7, 0x22(r31)
    subf r4, r4, r0
    lha r9, 0x14(r31)
    lha r0, 0x18(r31)
    extsh r4, r4
    subi r4, r4, 0x10
    subi r8, r7, 0x5
    subf r0, r9, r0
    extsh r7, r0
    subi r7, r7, 0x10
    bl fn_8013692C
    mr r0, r3
    LC17f4:
    stw r0, 0x48(r31)
    li r0, 0x2
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013F1A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C1824(...) {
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
    bne LC1868
    stw r3, 0x0(r28)
    b LC18c4
    LC1868:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b LC18b0
    LC1888:
    addi r3, r3, 0x8
    li r4, -0x1
    bl fn_801D2E40
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C428C
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    LC18b0:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne LC1888
    stw r0, 0x0(r28)
    LC18c4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
