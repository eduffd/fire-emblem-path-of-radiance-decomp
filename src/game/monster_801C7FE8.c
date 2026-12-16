/* game/monster_801C7FE8.s whole-unit conversion (FIED-22-Q122 lane,
   COORDINATION row FIED-22-Q122). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. Census: 9 fns, 1479 instructions, 69 .L_ labels,
   .text 0x801C7FE8-0x801C9704, 5,916B. The unit is dance-bearing (19
   xoris 0x8000, 11 lis 0x4330 stack-packs, 27 fsubs / 1 fadds / 3 fmuls /
   2 fmadds / 2 fdivs / 7 fctiwz / 2 fmr) but every dance site is a
   register op and transcribes verbatim; standing order 22 does not fire
   (Q4/Q8/Q48-Q76 precedent chain; Q118 btlanm_80040844, Q120
   debug_800A7EC4, Q121 monster_80183F30), and no .s band is carved. The
   22 sda21 labels (139 references) go named-external width-typed
   scalars from symbols.txt: byte accesses type char (Q59/Q75
   byte->char), 2byte accesses type short, 4byte accesses type int, the
   31 lfs reads type float and the 11 lfd reads type double
   (lbl_8036B488/B490). The tree-owned .sdata2 words live in
   data_8036B3E0.c, so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant (strtold.c row 2287 recipe; Q55/Q56
   lfd@sda21 dissolution). The 10 far-global lis@ha/addi@l labels keep their
   relocs verbatim on unsigned char[] array externs (rows 2185/2198), and
   the fn_801C8E84 fn-address pair reads an extern void decl (row 2175
   precedent; also defined later in this TU). The 127 bl sites (39 distinct
   targets) read extern void decls. The 18 mtctr r12 + bctrl indirect
   sites and the 2 counted bdnz loops (mtctr r3) transpose free. The
   7 crclr cr1eq sites spell crxor 6, 6, 6; the 2 psq qr0 quantizers spell
   numeric 0 (btlanm_80047B00.c precedent); zero filler branches (row
   2334/2338 census), zero lwzu, zero li-immediate sda21 sites, zero
   in-unit bl targets. All 69 .L_ branch labels spell L + last-5-hex
   (unique in this 0x801Cxxxx range). */

extern void GXCopyDisp(...);
extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void GXSetCopyClear(...);
extern void GXSetCopyFilter(...);
extern void OSGetResetCode(...);
extern void OSPanic(...);
extern void VIConfigure(...);
extern void VIGetTvFormat(...);
extern void VIInit(...);
extern void fn_80007340(...);
extern void fn_8000770C(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_8005BA10(...);
extern void fn_8005C8B4(...);
extern void fn_8006E650(...);
extern void fn_8006E658(...);
extern void fn_8006E838(...);
extern void fn_8006ECCC(...);
extern void fn_8006EDA0(...);
extern void fn_8006EEFC(...);
extern void fn_800C42D8(...);
extern void fn_801475FC(...);
extern void fn_801C8E84(...);
extern void fn_801E3560(...);
extern void fn_80230BBC(...);
extern void fn_80238ABC(...);
extern void memcpy(...);
extern void strlen(...);

extern unsigned char lbl_8027D740[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_80298278[];
extern unsigned char lbl_802982B4[];
extern unsigned char lbl_802982F0[];
extern unsigned char lbl_8029832C[];
extern unsigned char lbl_80298368[];
extern unsigned char lbl_802983A4[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80331FB8[];
extern short lbl_80366E98;
extern short lbl_80366E9A;
extern char lbl_80366E9C;
extern int lbl_80367240;
extern int lbl_803682A4;
extern int lbl_803682A8;
extern int lbl_803682AC;
extern char lbl_803682B0;
extern char lbl_803682B1;
extern float lbl_8036B478;
extern float lbl_8036B47C;
extern float lbl_8036B480;
extern float lbl_8036B484;
extern double lbl_8036B488;
extern double lbl_8036B490;
extern float lbl_8036B498;
extern float lbl_8036B49C;
extern float lbl_8036B4A0;
extern int lbl_8036C518;
extern int lbl_8036C51C;
extern short lbl_8036C520;
extern char lbl_8036C522;

asm void fn_801C7FE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    stw r0, 0x30(r3)
    li r3, 0x28
    stb r0, 0x34(r31)
    bl fn_800C42D8
    mr. r30, r3
    beq LC8084
    lis r4, lbl_80295478@ha
    li r6, 0x0
    addi r0, r4, lbl_80295478@l
    li r5, 0x2
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_8036B478(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_8036B498(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LC8084:
    stw r30, 0x38(r31)
    li r3, 0x28
    bl fn_800C42D8
    mr. r30, r3
    beq LC8100
    lis r4, lbl_80295478@ha
    li r6, 0x0
    addi r0, r4, lbl_80295478@l
    li r5, 0x3
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_8036B478(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_8036B498(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LC8100:
    stw r30, 0x3c(r31)
    li r3, 0x28
    bl fn_800C42D8
    mr. r30, r3
    beq LC8178
    lis r4, lbl_80295478@ha
    li r5, 0x0
    addi r0, r4, lbl_80295478@l
    li r4, 0x1
    stw r0, 0x0(r30)
    li r0, 0xff
    lfs f1, lbl_8036B478(r0)
    stw r5, 0x4(r30)
    lfs f0, lbl_8036B498(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r5, 0x14(r30)
    sth r5, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LC8178:
    stw r30, 0x40(r31)
    li r3, 0x28
    bl fn_800C42D8
    mr. r30, r3
    beq LC81F0
    lis r4, lbl_80295478@ha
    li r5, 0x0
    addi r0, r4, lbl_80295478@l
    li r4, 0x1
    stw r0, 0x0(r30)
    li r0, 0xff
    lfs f1, lbl_8036B478(r0)
    stw r5, 0x4(r30)
    lfs f0, lbl_8036B498(r0)
    stw r4, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r5, 0x14(r30)
    sth r5, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LC81F0:
    stw r30, 0x44(r31)
    li r3, 0x28
    bl fn_800C42D8
    mr. r30, r3
    beq LC826C
    lis r4, lbl_80295478@ha
    li r6, 0x0
    addi r0, r4, lbl_80295478@l
    li r5, 0x2
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_8036B478(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_8036B498(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LC826C:
    stw r30, 0x48(r31)
    li r3, 0x28
    bl fn_800C42D8
    mr. r30, r3
    beq LC82E8
    lis r4, lbl_80295478@ha
    li r6, 0x0
    addi r0, r4, lbl_80295478@l
    li r5, 0x3
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_8036B478(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_8036B498(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    LC82E8:
    stw r30, 0x4c(r31)
    li r10, 0xe8
    li r3, 0x38
    li r9, 0x0
    lwz r11, 0x38(r31)
    li r8, 0x78
    li r7, 0xb8
    li r6, 0xa8
    sth r10, 0xe(r11)
    li r5, 0x118
    li r4, 0xf8
    li r0, 0x138
    sth r3, 0x10(r11)
    mr r3, r31
    sth r9, 0x12(r11)
    lwz r11, 0x3c(r31)
    sth r10, 0xe(r11)
    sth r8, 0x10(r11)
    sth r9, 0x12(r11)
    lwz r8, 0x40(r31)
    sth r7, 0xe(r8)
    sth r6, 0x10(r8)
    sth r9, 0x12(r8)
    lwz r7, 0x44(r31)
    sth r5, 0xe(r7)
    sth r6, 0x10(r7)
    sth r9, 0x12(r7)
    lwz r5, 0x48(r31)
    sth r10, 0xe(r5)
    sth r4, 0x10(r5)
    sth r9, 0x12(r5)
    lwz r4, 0x4c(r31)
    sth r10, 0xe(r4)
    sth r0, 0x10(r4)
    sth r9, 0x12(r4)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C838C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq LC83B4
    addi r3, r31, 0x30
    bl fn_8006EDA0
    LC83B4:
    cmplwi r31, 0x0
    beq LC847C
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq LC83DC
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LC83DC:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq LC83FC
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LC83FC:
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq LC841C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LC841C:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq LC843C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LC843C:
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq LC845C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LC845C:
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq LC847C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LC847C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C8490(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802983A4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802983A4@l
    lwz r3, 0x4(r3)
    bl fn_8005C8B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C84BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802983A4@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802983A4@l
    lwz r3, 0x4(r3)
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq LC84F0
    mr r3, r31
    bl fn_8000C188
    LC84F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C8504(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8006E658
    lha r0, lbl_80366E98(r0)
    cmpwi r0, 0x0
    blt LC8534
    lha r0, lbl_80366E9A(r0)
    cmpwi r0, 0x0
    bge LC85B8
    LC8534:
    lhz r0, 0xa(r3)
    li r5, 0x0
    sth r0, lbl_80366E98(r0)
    lhz r0, 0xc(r3)
    sth r0, lbl_80366E9A(r0)
    stb r5, lbl_80366E9C(r0)
    lbz r0, 0x32(r3)
    stb r0, lbl_80366E9C(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x33(r3)
    add r0, r4, r0
    stb r0, lbl_80366E9C(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x34(r3)
    add r0, r4, r0
    stb r0, lbl_80366E9C(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x35(r3)
    add r0, r4, r0
    stb r0, lbl_80366E9C(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x36(r3)
    add r0, r4, r0
    stb r0, lbl_80366E9C(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x37(r3)
    add r0, r4, r0
    stb r0, lbl_80366E9C(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x38(r3)
    add r0, r4, r0
    stb r0, lbl_80366E9C(r0)
    stb r5, 0x34(r31)
    LC85B8:
    lis r4, lbl_802983A4@ha
    addi r3, r31, 0x30
    addi r4, r4, lbl_802983A4@l
    lwz r4, 0x4(r4)
    bl fn_8006EEFC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C85E0(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    stw r0, 0x164(r1)
    stfd f31, 0x150(r1)
    psq_st f31, 0x158(r1), 0, 0
    stmw r22, 0x128(r1)
    mr r31, r3
    lbz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq LC8640
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801C8E84@ha
    li r4, 0x0
    addi r3, r3, fn_801C8E84@l
    bl fn_80007340
    bl fn_80007884
    li r0, 0x0
    stb r0, 0x34(r31)
    LC8640:
    bl fn_8000A258
    lfs f1, lbl_8036B498(r0)
    lfs f3, lbl_8036B49C(r0)
    fmr f2, f1
    lfs f4, lbl_8036B478(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, 0x30(r31)
    addi r4, r1, 0xd4
    li r5, 0x0
    bl fn_8006ECCC
    addi r3, r1, 0xd4
    bl GXGetTexObjWidth
    sth r3, 0xf4(r1)
    addi r3, r1, 0xd4
    bl GXGetTexObjHeight
    sth r3, 0xf6(r1)
    bl fn_8000A258
    addi r3, r1, 0xd4
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0xf4(r1)
    lis r3, 0x4330
    lhz r0, 0xf6(r1)
    stw r4, 0xfc(r1)
    lfs f1, lbl_8036B498(r0)
    stw r3, 0xf8(r1)
    lfd f4, lbl_8036B490(r0)
    fmr f2, f1
    lfd f0, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f3, f0, f4
    stw r3, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B4A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r5, lbl_803682B1(r0)
    li r3, 0x1
    li r4, 0x13
    li r0, 0x1f
    extsb r5, r5
    sth r3, 0x28(r1)
    neg r23, r5
    sth r3, 0x2a(r1)
    mr r3, r23
    sth r4, 0x2c(r1)
    sth r0, 0x2e(r1)
    bl fn_80230BBC
    addi r4, r1, 0x58
    li r5, 0xa
    bl fn_80238ABC
    addi r3, r1, 0x58
    bl strlen
    mr r22, r3
    lwz r3, 0x30(r31)
    addi r4, r1, 0xb0
    li r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0xb0
    bl GXGetTexObjWidth
    sth r3, 0xd0(r1)
    addi r3, r1, 0xb0
    bl GXGetTexObjHeight
    sth r3, 0xd2(r1)
    bl fn_8000A258
    addi r3, r1, 0xb0
    li r4, 0x11
    bl fn_8000A174
    bl fn_8000A248
    lha r4, 0x28(r1)
    addi r25, r1, 0x58
    lha r0, 0x2c(r1)
    lis r27, 0x4330
    lha r3, 0x2a(r1)
    subf r4, r4, r0
    lha r0, 0x2e(r1)
    extsh r30, r4
    lwz r29, 0x28(r1)
    mullw r4, r22, r30
    subf r0, r3, r0
    lwz r28, 0x2c(r1)
    addi r22, r30, 0x1
    extsh r0, r0
    lfd f31, lbl_8036B488(r0)
    extsh r3, r4
    subfic r4, r3, 0x108
    subfic r0, r0, 0x30
    srawi r3, r0, 1
    extsh r24, r4
    addi r0, r3, 0x40
    extsh r0, r0
    xoris r26, r0, 0x8000
    b LC88C0
    LC87DC:
    lbz r0, 0x0(r25)
    li r3, 0x1
    stw r29, 0x30(r1)
    extsb r4, r0
    subi r0, r4, 0x30
    stw r28, 0x34(r1)
    mullw r5, r0, r22
    lha r4, 0x30(r1)
    lha r0, 0x34(r1)
    extsh r5, r5
    add r4, r4, r5
    add r0, r0, r5
    sth r4, 0x30(r1)
    sth r0, 0x34(r1)
    bl fn_80007898
    lha r7, 0x32(r1)
    extsh r0, r24
    lha r8, 0x30(r1)
    xoris r6, r0, 0x8000
    lha r3, 0x34(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x36(r1)
    xoris r5, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x104(r1)
    subf r0, r7, r0
    extsh r3, r3
    stw r27, 0x100(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x100(r1)
    xoris r0, r0, 0x8000
    stw r26, 0xfc(r1)
    fsubs f1, f0, f31
    stw r27, 0xf8(r1)
    lfd f0, 0xf8(r1)
    stw r5, 0x10c(r1)
    fsubs f2, f0, f31
    stw r27, 0x108(r1)
    lfd f0, 0x108(r1)
    stw r4, 0x114(r1)
    fsubs f3, f0, f31
    stw r27, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r3, 0x11c(r1)
    fsubs f4, f0, f31
    stw r27, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r0, 0x124(r1)
    fsubs f5, f0, f31
    stw r27, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_80007884
    add r24, r24, r30
    addi r25, r25, 0x1
    LC88C0:
    lbz r0, 0x0(r25)
    extsb. r0, r0
    bne LC87DC
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036B478(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x30
    cmpwi r23, 0x0
    srawi r3, r0, 1
    addi r0, r3, 0x40
    extsh r4, r0
    ble LC8924
    lis r3, lbl_8027D740@ha
    addi r5, r3, lbl_8027D740@l
    addi r6, r5, 0xda
    li r3, 0xc8
    li r5, 0x10
    crxor 6, 6, 6
    bl fn_8001019C
    b LC8944
    LC8924:
    bge LC8944
    lis r3, lbl_8027D740@ha
    addi r5, r3, lbl_8027D740@l
    addi r6, r5, 0xdd
    li r3, 0xc8
    li r5, 0x10
    crxor 6, 6, 6
    bl fn_8001019C
    LC8944:
    lbz r25, lbl_803682B0(r0)
    li r5, 0x1
    li r4, 0x13
    li r0, 0x1f
    extsb r25, r25
    sth r5, 0x18(r1)
    mr r3, r25
    sth r5, 0x1a(r1)
    sth r4, 0x1c(r1)
    sth r0, 0x1e(r1)
    bl fn_80230BBC
    addi r4, r1, 0x48
    li r5, 0xa
    bl fn_80238ABC
    addi r3, r1, 0x48
    bl strlen
    mr r22, r3
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8c
    li r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0x8c
    bl GXGetTexObjWidth
    sth r3, 0xac(r1)
    addi r3, r1, 0x8c
    bl GXGetTexObjHeight
    sth r3, 0xae(r1)
    bl fn_8000A258
    addi r3, r1, 0x8c
    li r4, 0x11
    bl fn_8000A174
    bl fn_8000A248
    lha r4, 0x18(r1)
    addi r23, r1, 0x48
    lha r0, 0x1c(r1)
    lis r27, 0x4330
    lha r3, 0x1a(r1)
    subf r4, r4, r0
    lha r0, 0x1e(r1)
    extsh r30, r4
    lwz r29, 0x18(r1)
    mullw r4, r22, r30
    subf r0, r3, r0
    lwz r28, 0x1c(r1)
    addi r22, r30, 0x1
    extsh r0, r0
    lfd f31, lbl_8036B488(r0)
    extsh r3, r4
    subfic r4, r3, 0x108
    subfic r0, r0, 0x30
    srawi r3, r0, 1
    extsh r24, r4
    addi r0, r3, 0x90
    extsh r0, r0
    xoris r26, r0, 0x8000
    b LC8B08
    LC8A24:
    lbz r0, 0x0(r23)
    li r3, 0x1
    stw r29, 0x20(r1)
    extsb r4, r0
    subi r0, r4, 0x30
    stw r28, 0x24(r1)
    mullw r5, r0, r22
    lha r4, 0x20(r1)
    lha r0, 0x24(r1)
    extsh r5, r5
    add r4, r4, r5
    add r0, r0, r5
    sth r4, 0x20(r1)
    sth r0, 0x24(r1)
    bl fn_80007898
    lha r7, 0x22(r1)
    extsh r0, r24
    lha r8, 0x20(r1)
    xoris r6, r0, 0x8000
    lha r3, 0x24(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x26(r1)
    xoris r5, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x124(r1)
    subf r0, r7, r0
    extsh r3, r3
    stw r27, 0x120(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x120(r1)
    xoris r0, r0, 0x8000
    stw r26, 0x11c(r1)
    fsubs f1, f0, f31
    stw r27, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r5, 0x114(r1)
    fsubs f2, f0, f31
    stw r27, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r4, 0x10c(r1)
    fsubs f3, f0, f31
    stw r27, 0x108(r1)
    lfd f0, 0x108(r1)
    stw r3, 0x104(r1)
    fsubs f4, f0, f31
    stw r27, 0x100(r1)
    lfd f0, 0x100(r1)
    stw r0, 0xfc(r1)
    fsubs f5, f0, f31
    stw r27, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_80007884
    add r24, r24, r30
    addi r23, r23, 0x1
    LC8B08:
    lbz r0, 0x0(r23)
    extsb. r0, r0
    bne LC8A24
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036B478(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x30
    cmpwi r25, 0x0
    srawi r3, r0, 1
    addi r0, r3, 0x90
    extsh r4, r0
    ble LC8B6C
    lis r3, lbl_8027D740@ha
    addi r5, r3, lbl_8027D740@l
    addi r6, r5, 0xda
    li r3, 0xc8
    li r5, 0x10
    crxor 6, 6, 6
    bl fn_8001019C
    b LC8B8C
    LC8B6C:
    bge LC8B8C
    lis r3, lbl_8027D740@ha
    addi r5, r3, lbl_8027D740@l
    addi r6, r5, 0xdd
    li r3, 0xc8
    li r5, 0x10
    crxor 6, 6, 6
    bl fn_8001019C
    LC8B8C:
    lbz r5, lbl_80366E9C(r0)
    li r3, 0x1
    li r4, 0x13
    li r0, 0x1f
    extsb r5, r5
    sth r3, 0x8(r1)
    subi r25, r5, 0x40
    sth r3, 0xa(r1)
    mr r3, r25
    sth r4, 0xc(r1)
    sth r0, 0xe(r1)
    bl fn_80230BBC
    addi r4, r1, 0x38
    li r5, 0xa
    bl fn_80238ABC
    addi r3, r1, 0x38
    bl strlen
    mr r22, r3
    lwz r3, 0x30(r31)
    addi r4, r1, 0x68
    li r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0x68
    bl GXGetTexObjWidth
    sth r3, 0x88(r1)
    addi r3, r1, 0x68
    bl GXGetTexObjHeight
    sth r3, 0x8a(r1)
    bl fn_8000A258
    addi r3, r1, 0x68
    li r4, 0x11
    bl fn_8000A174
    bl fn_8000A248
    lha r4, 0x8(r1)
    addi r23, r1, 0x38
    lha r0, 0xc(r1)
    lis r29, 0x4330
    lha r3, 0xa(r1)
    subf r4, r4, r0
    lha r0, 0xe(r1)
    extsh r26, r4
    lwz r27, 0x8(r1)
    mullw r4, r22, r26
    subf r0, r3, r0
    lwz r28, 0xc(r1)
    addi r22, r26, 0x1
    extsh r0, r0
    lfd f31, lbl_8036B488(r0)
    extsh r3, r4
    subfic r4, r3, 0x108
    subfic r0, r0, 0x30
    srawi r3, r0, 1
    extsh r24, r4
    addi r0, r3, 0x100
    extsh r0, r0
    xoris r30, r0, 0x8000
    b LC8D54
    LC8C70:
    lbz r0, 0x0(r23)
    li r3, 0x1
    stw r27, 0x10(r1)
    extsb r4, r0
    subi r0, r4, 0x30
    stw r28, 0x14(r1)
    mullw r5, r0, r22
    lha r4, 0x10(r1)
    lha r0, 0x14(r1)
    extsh r5, r5
    add r4, r4, r5
    add r0, r0, r5
    sth r4, 0x10(r1)
    sth r0, 0x14(r1)
    bl fn_80007898
    lha r7, 0x12(r1)
    extsh r0, r24
    lha r8, 0x10(r1)
    xoris r6, r0, 0x8000
    lha r3, 0x14(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x16(r1)
    xoris r5, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x124(r1)
    subf r0, r7, r0
    extsh r3, r3
    stw r29, 0x120(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x120(r1)
    xoris r0, r0, 0x8000
    stw r30, 0x11c(r1)
    fsubs f1, f0, f31
    stw r29, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r5, 0x114(r1)
    fsubs f2, f0, f31
    stw r29, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r4, 0x10c(r1)
    fsubs f3, f0, f31
    stw r29, 0x108(r1)
    lfd f0, 0x108(r1)
    stw r3, 0x104(r1)
    fsubs f4, f0, f31
    stw r29, 0x100(r1)
    lfd f0, 0x100(r1)
    stw r0, 0xfc(r1)
    fsubs f5, f0, f31
    stw r29, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_80007884
    add r24, r24, r26
    addi r23, r23, 0x1
    LC8D54:
    lbz r0, 0x0(r23)
    extsb. r0, r0
    bne LC8C70
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036B478(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x30
    cmpwi r25, 0x0
    srawi r3, r0, 1
    addi r0, r3, 0x100
    extsh r4, r0
    ble LC8DB8
    lis r3, lbl_8027D740@ha
    addi r5, r3, lbl_8027D740@l
    addi r6, r5, 0xda
    li r3, 0xc8
    li r5, 0x10
    crxor 6, 6, 6
    bl fn_8001019C
    b LC8DD8
    LC8DB8:
    bge LC8DD8
    lis r3, lbl_8027D740@ha
    addi r5, r3, lbl_8027D740@l
    addi r6, r5, 0xdd
    li r3, 0xc8
    li r5, 0x10
    crxor 6, 6, 6
    bl fn_8001019C
    LC8DD8:
    lwz r3, 0x38(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x3c(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x40(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x48(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4c(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    psq_l f31, 0x158(r1), 0, 0
    lfd f31, 0x150(r1)
    lmw r22, 0x128(r1)
    lwz r0, 0x164(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_801C8E84(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    bl fn_8006E658
    lbz r0, lbl_803682B0(r0)
    mr r31, r3
    lha r4, lbl_80366E98(r0)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0xa(r3)
    lbz r0, lbl_803682B1(r0)
    lha r4, lbl_80366E9A(r0)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0xc(r3)
    bl VIConfigure
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq LC8EDC
    lfs f2, lbl_8036B478(r0)
    b LC8EE0
    LC8EDC:
    lfs f2, lbl_8036B47C(r0)
    LC8EE0:
    lbz r4, lbl_80366E9C(r0)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x2
    extsb r4, r4
    lfd f1, lbl_8036B488(r0)
    xoris r0, r4, 0x8000
    addi r6, r1, 0x8
    stw r0, 0x1c(r1)
    li r9, 0x0
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r7, r0, 16
    subf r4, r7, r4
    clrlwi r8, r4, 16
    slwi r4, r4, 30
    srwi r5, r8, 31
    subf r4, r5, r4
    rotlwi r4, r4, 2
    add r4, r4, r5
    mtctr r3
    LC8F44:
    cmpw r9, r4
    bge LC8F84
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_8036B480(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_8036B478(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    b LC8FB4
    LC8F84:
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B480(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    LC8FB4:
    addi r9, r9, 0x1
    cmpw r9, r4
    bge LC8FF8
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_8036B480(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_8036B478(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x1(r6)
    b LC9028
    LC8FF8:
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B480(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x1(r6)
    LC9028:
    addi r6, r6, 0x2
    addi r9, r9, 0x1
    bdnz LC8F44
    lis r4, 0x5555
    li r3, 0x3
    addi r4, r4, 0x5556
    addi r6, r1, 0xc
    mulhw r5, r4, r7
    li r8, 0x0
    srwi r4, r5, 31
    add r4, r5, r4
    mulli r4, r4, 0x3
    subf r5, r4, r7
    mtctr r3
    LC9060:
    cmpw r8, r5
    bge LC90A8
    clrlwi r4, r0, 16
    lis r3, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B484(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_8036B478(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    b LC90DC
    LC90A8:
    clrlwi r4, r0, 16
    lis r3, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_8036B490(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_8036B484(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    LC90DC:
    addi r6, r6, 0x1
    addi r8, r8, 0x1
    bdnz LC9060
    lwz r7, lbl_8036C51C(r0)
    addi r4, r31, 0x1a
    lhz r3, lbl_8036C520(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_8036C522(r0)
    li r5, 0x1
    stw r7, 0x10(r1)
    lbz r11, 0xa(r1)
    lbz r10, 0x8(r1)
    lbz r9, 0xd(r1)
    lbz r8, 0xc(r1)
    sth r3, 0x14(r1)
    lbz r7, 0xe(r1)
    lbz r3, 0x9(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xb(r1)
    stb r11, 0x10(r1)
    stb r10, 0x11(r1)
    stb r9, 0x12(r1)
    stb r8, 0x13(r1)
    stb r7, 0x14(r1)
    stb r3, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r31)
    bl GXSetCopyFilter
    addi r3, r31, 0x32
    addi r4, r1, 0x10
    li r5, 0x7
    bl memcpy
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C9170(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r4, lbl_80367240(r0)
    lbz r6, lbl_803682B0(r0)
    lwz r5, 0x4(r4)
    extsb r0, r6
    lwz r3, 0x8(r4)
    cmpwi r0, -0x14
    lwz r30, 0xc(r4)
    xor r0, r3, r5
    and r31, r5, r0
    ble LC91FC
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq LC91FC
    subi r0, r6, 0x1
    lis r3, lbl_8027D740@ha
    stb r0, lbl_803682B0(r0)
    li r5, 0x1
    addi r3, r3, lbl_8027D740@l
    li r0, 0x0
    stb r5, 0x34(r29)
    addi r3, r3, 0xe0
    li r4, 0x64
    lwz r6, 0x40(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_801475FC
    b LC9250
    LC91FC:
    extsb r0, r6
    cmpwi r0, 0x14
    bge LC9250
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq LC9250
    lbz r4, lbl_803682B0(r0)
    lis r3, lbl_8027D740@ha
    addi r3, r3, lbl_8027D740@l
    li r5, 0x1
    addi r4, r4, 0x1
    li r0, 0x0
    stb r4, lbl_803682B0(r0)
    addi r3, r3, 0xe0
    li r4, 0x64
    stb r5, 0x34(r29)
    lwz r6, 0x44(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_801475FC
    LC9250:
    lbz r4, lbl_803682B1(r0)
    extsb r0, r4
    cmpwi r0, -0xf
    ble LC92A8
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq LC92A8
    subi r0, r4, 0x1
    lis r3, lbl_8027D740@ha
    stb r0, lbl_803682B1(r0)
    li r5, 0x1
    addi r3, r3, lbl_8027D740@l
    li r0, 0x0
    stb r5, 0x34(r29)
    addi r3, r3, 0xf5
    li r4, 0x64
    lwz r6, 0x38(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_801475FC
    b LC92FC
    LC92A8:
    extsb r0, r4
    cmpwi r0, 0xf
    bge LC92FC
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq LC92FC
    lbz r4, lbl_803682B1(r0)
    lis r3, lbl_8027D740@ha
    addi r3, r3, lbl_8027D740@l
    li r5, 0x1
    addi r4, r4, 0x1
    li r0, 0x0
    stb r4, lbl_803682B1(r0)
    addi r3, r3, 0xf5
    li r4, 0x64
    stb r5, 0x34(r29)
    lwz r6, 0x3c(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_801475FC
    LC92FC:
    lbz r3, lbl_80366E9C(r0)
    extsb r0, r3
    cmpwi r0, 0xe
    ble LC934C
    rlwinm. r0, r30, 0, 1, 1
    beq LC934C
    subi r0, r3, 0x1
    lis r3, lbl_8027D740@ha
    stb r0, lbl_80366E9C(r0)
    li r5, 0x1
    addi r3, r3, lbl_8027D740@l
    li r0, 0x0
    stb r5, 0x34(r29)
    addi r3, r3, 0x10a
    li r4, 0x64
    lwz r6, 0x4c(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_801475FC
    b LC9398
    LC934C:
    extsb r0, r3
    cmpwi r0, 0x72
    bge LC9398
    clrrwi. r0, r30, 31
    beq LC9398
    lbz r4, lbl_80366E9C(r0)
    lis r3, lbl_8027D740@ha
    addi r3, r3, lbl_8027D740@l
    li r5, 0x1
    addi r4, r4, 0x1
    li r0, 0x0
    stb r4, lbl_80366E9C(r0)
    addi r3, r3, 0x10a
    li r4, 0x64
    stb r5, 0x34(r29)
    lwz r6, 0x48(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_801475FC
    LC9398:
    rlwinm. r0, r31, 0, 23, 23
    beq LC93F8
    lis r3, lbl_80331FB8@ha
    lbz r4, lbl_803682B0(r0)
    lbz r5, lbl_803682B1(r0)
    addi r3, r3, lbl_80331FB8@l
    lbz r6, lbl_80366E9C(r0)
    bl fn_801E3560
    lis r3, lbl_80330708@ha
    lbz r6, lbl_80366E9C(r0)
    addi r5, r3, lbl_80330708@l
    lbz r4, lbl_803682B1(r0)
    lbz r0, lbl_803682B0(r0)
    lis r3, lbl_8027D740@ha
    addi r3, r3, lbl_8027D740@l
    stb r4, 0xa3(r5)
    addi r3, r3, 0x121
    li r4, 0x64
    stb r0, 0xa2(r5)
    stb r6, 0xa1(r5)
    bl fn_801475FC
    mr r3, r29
    bl fn_8000C188
    b LC9444
    LC93F8:
    rlwinm. r0, r31, 0, 22, 22
    beq LC9444
    lis r4, lbl_80330708@ha
    lis r3, lbl_8027D740@ha
    addi r4, r4, lbl_80330708@l
    li r0, 0x1
    lbz r7, 0xa2(r4)
    addi r3, r3, lbl_8027D740@l
    lbz r6, 0xa3(r4)
    addi r3, r3, 0x131
    lbz r5, 0xa1(r4)
    li r4, 0x64
    stb r7, lbl_803682B0(r0)
    stb r6, lbl_803682B1(r0)
    stb r5, lbl_80366E9C(r0)
    stb r0, 0x34(r29)
    bl fn_801475FC
    mr r3, r29
    bl fn_8000C188
    LC9444:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C9460(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl VIInit
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq LC950C
    bge LC9490
    cmpwi r3, 0x0
    beq LC949C
    bge LC94C4
    b LC9534
    LC9490:
    cmpwi r3, 0x5
    beq LC94EC
    b LC9534
    LC949C:
    lwz r0, lbl_803682A4(r0)
    lis r4, lbl_80298278@ha
    lis r3, lbl_802982B4@ha
    addi r4, r4, lbl_80298278@l
    oris r0, r0, 0x1
    addi r3, r3, lbl_802982B4@l
    stw r4, lbl_803682A8(r0)
    stw r3, lbl_803682AC(r0)
    stw r0, lbl_803682A4(r0)
    b LC9550
    LC94C4:
    lwz r0, lbl_803682A4(r0)
    lis r4, lbl_802982F0@ha
    lis r3, lbl_8029832C@ha
    addi r4, r4, lbl_802982F0@l
    oris r0, r0, 0x2
    addi r3, r3, lbl_8029832C@l
    stw r4, lbl_803682A8(r0)
    stw r3, lbl_803682AC(r0)
    stw r0, lbl_803682A4(r0)
    b LC9550
    LC94EC:
    lwz r0, lbl_803682A4(r0)
    lis r3, lbl_8029832C@ha
    addi r3, r3, lbl_8029832C@l
    oris r0, r0, 0x4
    stw r3, lbl_803682A8(r0)
    stw r3, lbl_803682AC(r0)
    stw r0, lbl_803682A4(r0)
    b LC9550
    LC950C:
    lwz r0, lbl_803682A4(r0)
    lis r4, lbl_80298368@ha
    lis r3, lbl_802982B4@ha
    addi r4, r4, lbl_80298368@l
    oris r0, r0, 0x8
    addi r3, r3, lbl_802982B4@l
    stw r4, lbl_803682A8(r0)
    stw r3, lbl_803682AC(r0)
    stw r0, lbl_803682A4(r0)
    b LC9550
    LC9534:
    lis r3, lbl_8027D740@ha
    li r4, 0xe1
    addi r5, r3, lbl_8027D740@l
    addi r3, r5, 0x141
    addi r5, r5, 0x14b
    crxor 6, 6, 6
    bl OSPanic
    LC9550:
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 15, 15
    beq LC95D4
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq LC9574
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq LC958C
    LC9574:
    lwz r3, lbl_803682A8(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_803682A4(r0)
    b LC96D0
    LC958C:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne LC95B0
    lwz r3, lbl_803682A8(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_803682A4(r0)
    b LC95C4
    LC95B0:
    lwz r3, lbl_803682AC(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x40
    stw r0, lbl_803682A4(r0)
    LC95C4:
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x30
    stw r0, lbl_803682A4(r0)
    b LC96D0
    LC95D4:
    rlwinm. r0, r3, 0, 12, 12
    beq LC9654
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq LC95F4
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq LC960C
    LC95F4:
    lwz r3, lbl_803682A8(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_803682A4(r0)
    b LC96D0
    LC960C:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne LC9630
    lwz r3, lbl_803682A8(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_803682A4(r0)
    b LC9644
    LC9630:
    lwz r3, lbl_803682AC(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x40
    stw r0, lbl_803682A4(r0)
    LC9644:
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x30
    stw r0, lbl_803682A4(r0)
    b LC96D0
    LC9654:
    rlwinm. r0, r3, 0, 13, 14
    beq LC96D0
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq LC9674
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 26, 26
    beq LC968C
    LC9674:
    lwz r3, lbl_803682A8(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 24, 22
    stw r0, lbl_803682A4(r0)
    b LC96D0
    LC968C:
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 27, 27
    bne LC96B0
    lwz r3, lbl_803682A8(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 24, 22
    stw r0, lbl_803682A4(r0)
    b LC96C4
    LC96B0:
    lwz r3, lbl_803682AC(r0)
    bl fn_8006E838
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x100
    stw r0, lbl_803682A4(r0)
    LC96C4:
    lwz r0, lbl_803682A4(r0)
    ori r0, r0, 0x30
    stw r0, lbl_803682A4(r0)
    LC96D0:
    lwz r0, lbl_8036C518(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    bl fn_8006E650
    li r4, 0x1
    bl GXCopyDisp
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
