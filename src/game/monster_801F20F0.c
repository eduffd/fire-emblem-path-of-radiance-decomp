/* game/monster_801F20F0.s whole-unit conversion (FIED-22-Q133 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 2 fns, 817
   instructions, 12 .L_ labels, .text 0x801F20F0-0x801F2DB4
   3,268B. The unit is dance-bearing (10 xoris 0x8000, 11
   lis 0x4330 stack-packs, 35 fsubs /
   25 fadds / 17 fmr) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q52 precedent chain
   (monster_801CD3EC row 2332; gutil_800618E4 row 2334; monster_802016EC
   row 2338): dance sites transcribe verbatim. The 59 sda21 sites
   across 16 labels go named-external scalars typed from
   symbols.txt: the 14 lfs labels type float (data_8036B7A0.c words)
   and lbl_8036B840/B848 type double (data_8036B840.c / data_8036B848.c
   words); this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 8 lbl_8027F730 + 1 lbl_8029A8C8 far-global
   lis@ha/addi@l pairs keep their relocs verbatim on unsigned char[] array
   externs (rows 2185/2198). The bl sites (26 distinct targets:
   strcpy/strcat plus the fn_ externs) read extern void decls. The mtctr/
   bdnz counted loop transcribes free; the 2 crset cr1eq spell creqv
   6, 6, 6 (autoproc_80056B0C precedent); the 5 psq_st + 5 psq_l qr0
   quantizers spell numeric 0; zero filler branches (48 00 00 04), zero
   lwzu, zero bctrl, zero li-immediate lbl sites. All 12 .L_
   branch labels spell L + last-5-hex (unique in this 0x801Fxxxx range). */

extern void fn_800067BC(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_80010B78(...);
extern void fn_8006EDD8(...);
extern void fn_8006EEFC(...);
extern void fn_8007CB3C(...);
extern void fn_8008BF68(...);
extern void fn_80147188(...);
extern void fn_8018D900(...);
extern void strcat(...);
extern void strcpy(...);

extern unsigned char lbl_8027F730[];
extern unsigned char lbl_8029A8C8[];

extern float lbl_8036B808;
extern float lbl_8036B80C;
extern float lbl_8036B810;
extern float lbl_8036B814;
extern float lbl_8036B818;
extern float lbl_8036B81C;
extern float lbl_8036B820;
extern float lbl_8036B824;
extern float lbl_8036B828;
extern float lbl_8036B82C;
extern float lbl_8036B830;
extern float lbl_8036B834;
extern float lbl_8036B838;
extern float lbl_8036B83C;
extern double lbl_8036B840;
extern double lbl_8036B848;

asm void fn_801F20F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r5, -0x64
    stw r0, 0x14(r1)
    li r4, 0x30
    li r0, 0x70
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    li r3, 0x0
    stw r6, 0x0(r31)
    stw r6, 0x4(r31)
    sth r5, 0x8(r31)
    sth r5, 0xa(r31)
    sth r4, 0x16(r31)
    sth r0, 0x18(r31)
    bl fn_80147188
    lha r5, 0x16(r31)
    lis r3, lbl_8027F730@ha
    addi r4, r3, lbl_8027F730@l
    li r7, 0x40
    addi r0, r5, 0x2a
    li r6, 0x0
    sth r0, 0x1a(r31)
    addi r3, r31, 0x50
    addi r4, r4, 0xf6
    lha r5, 0x18(r31)
    addi r0, r5, 0xb
    sth r0, 0x1c(r31)
    sth r7, 0x1e(r31)
    stb r6, 0x20(r31)
    lha r5, 0x16(r31)
    addi r0, r5, 0xc4
    sth r0, 0x22(r31)
    lha r5, 0x18(r31)
    addi r0, r5, 0xb
    sth r0, 0x24(r31)
    sth r7, 0x26(r31)
    stb r6, 0x28(r31)
    lha r5, 0x16(r31)
    addi r0, r5, 0x15e
    sth r0, 0x2a(r31)
    lha r5, 0x18(r31)
    addi r0, r5, 0xb
    sth r0, 0x2c(r31)
    sth r7, 0x2e(r31)
    stb r6, 0x30(r31)
    lha r5, 0x16(r31)
    addi r0, r5, 0x2a
    sth r0, 0x32(r31)
    lha r5, 0x18(r31)
    addi r0, r5, 0x93
    sth r0, 0x34(r31)
    sth r7, 0x36(r31)
    stb r6, 0x38(r31)
    lha r5, 0x16(r31)
    addi r0, r5, 0xc4
    sth r0, 0x3a(r31)
    lha r5, 0x18(r31)
    addi r0, r5, 0x93
    sth r0, 0x3c(r31)
    sth r7, 0x3e(r31)
    stb r6, 0x40(r31)
    lha r5, 0x16(r31)
    addi r0, r5, 0x15e
    sth r0, 0x42(r31)
    lha r5, 0x18(r31)
    addi r0, r5, 0x93
    sth r0, 0x44(r31)
    sth r7, 0x46(r31)
    stb r6, 0x48(r31)
    bl strcpy
    lis r3, lbl_8027F730@ha
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0xfc
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x50
    bl strcat
    lis r4, lbl_8027F730@ha
    addi r3, r31, 0x50
    addi r4, r4, lbl_8027F730@l
    addi r4, r4, 0x107
    bl strcat
    lis r3, lbl_8027F730@ha
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0x10f
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x50
    bl strcat
    lis r4, lbl_8027F730@ha
    addi r3, r31, 0x50
    addi r4, r4, lbl_8027F730@l
    addi r4, r4, 0x118
    bl strcat
    lis r3, lbl_8027F730@ha
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0x120
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r31, 0x50
    bl strcat
    li r0, 0x4
    lis r3, lbl_8027F730@ha
    sth r0, 0xc(r31)
    addi r4, r3, lbl_8027F730@l
    li r0, 0x0
    addi r3, r31, 0x4c
    lha r5, 0x8(r31)
    addi r4, r4, 0xe1
    sth r5, 0xe(r31)
    lha r5, 0xa(r31)
    sth r5, 0x10(r31)
    lwz r5, 0x4(r31)
    slwi r5, r5, 3
    add r5, r31, r5
    lha r5, 0x1a(r5)
    sth r5, 0x12(r31)
    lwz r5, 0x4(r31)
    slwi r5, r5, 3
    add r5, r31, r5
    lha r5, 0x1c(r5)
    sth r5, 0x14(r31)
    sth r0, 0xc(r31)
    lha r0, 0x12(r31)
    sth r0, 0x8(r31)
    lha r0, 0x14(r31)
    sth r0, 0xa(r31)
    bl fn_8006EEFC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F230C(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stfd f30, 0x130(r1)
    psq_st f30, 0x138(r1), 0, 0
    stfd f29, 0x120(r1)
    psq_st f29, 0x128(r1), 0, 0
    stfd f28, 0x110(r1)
    psq_st f28, 0x118(r1), 0, 0
    stfd f27, 0x100(r1)
    psq_st f27, 0x108(r1), 0, 0
    stmw r24, 0xe0(r1)
    lwz r28, 0x30(r3)
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne LF2D78
    lha r3, 0xc(r28)
    cmpwi r3, 0x0
    ble LF2440
    subi r0, r3, 0x1
    lis r5, 0x4330
    sth r0, 0xc(r28)
    li r3, 0x4
    lfd f3, lbl_8036B840(r0)
    lha r6, 0xc(r28)
    lha r4, 0xe(r28)
    lha r0, 0x12(r28)
    subfic r24, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x28(r1)
    xoris r4, r0, 0x8000
    xoris r0, r24, 0x8000
    stw r6, 0x2c(r1)
    lfs f4, lbl_8036B808(r0)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f3
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r24, 0x8000
    stw r5, 0x48(r1)
    lfd f3, lbl_8036B840(r0)
    li r3, 0x4
    stfd f0, 0x40(r1)
    lfs f4, lbl_8036B808(r0)
    lwz r4, 0x44(r1)
    stw r5, 0x50(r1)
    sth r4, 0x8(r28)
    lha r6, 0x10(r28)
    lha r4, 0x14(r28)
    xoris r6, r6, 0x8000
    stw r0, 0x5c(r1)
    xoris r0, r4, 0x8000
    stw r6, 0x4c(r1)
    stw r0, 0x54(r1)
    lfd f0, 0x48(r1)
    stw r5, 0x58(r1)
    lfd f2, 0x50(r1)
    fsubs f1, f0, f3
    lfd f0, 0x58(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    sth r0, 0xa(r28)
    LF2440:
    li r0, 0x3
    mr r4, r28
    li r5, 0x0
    mtctr r0
    LF2450:
    lwz r0, 0x4(r28)
    cmpw r5, r0
    bne LF2468
    li r0, 0x1
    stb r0, 0x20(r4)
    b LF2470
    LF2468:
    li r0, 0x0
    stb r0, 0x20(r4)
    LF2470:
    lbz r0, 0x20(r4)
    cmplwi r0, 0x0
    beq LF24A0
    lha r3, 0x1e(r4)
    addi r0, r3, 0xa
    sth r0, 0x1e(r4)
    lha r0, 0x1e(r4)
    cmpwi r0, 0x80
    ble LF24C0
    li r0, 0x80
    sth r0, 0x1e(r4)
    b LF24C0
    LF24A0:
    lha r3, 0x1e(r4)
    subi r0, r3, 0xa
    sth r0, 0x1e(r4)
    lha r0, 0x1e(r4)
    cmpwi r0, 0x20
    bge LF24C0
    li r0, 0x20
    sth r0, 0x1e(r4)
    LF24C0:
    lwz r0, 0x4(r28)
    addi r5, r5, 0x1
    cmpw r5, r0
    bne LF24DC
    li r0, 0x1
    stb r0, 0x28(r4)
    b LF24E4
    LF24DC:
    li r0, 0x0
    stb r0, 0x28(r4)
    LF24E4:
    lbz r0, 0x28(r4)
    cmplwi r0, 0x0
    beq LF2514
    lha r3, 0x26(r4)
    addi r0, r3, 0xa
    sth r0, 0x26(r4)
    lha r0, 0x26(r4)
    cmpwi r0, 0x80
    ble LF2534
    li r0, 0x80
    sth r0, 0x26(r4)
    b LF2534
    LF2514:
    lha r3, 0x26(r4)
    subi r0, r3, 0xa
    sth r0, 0x26(r4)
    lha r0, 0x26(r4)
    cmpwi r0, 0x20
    bge LF2534
    li r0, 0x20
    sth r0, 0x26(r4)
    LF2534:
    addi r4, r4, 0x10
    addi r5, r5, 0x1
    bdnz LF2450
    bl fn_8000A258
    lfs f1, lbl_8036B80C(r0)
    lfs f3, lbl_8036B810(r0)
    fmr f2, f1
    lfs f4, lbl_8036B814(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x4c(r28)
    stw r0, 0x20(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B80C(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lis r0, 0x4330
    stw r27, 0x64(r1)
    lfd f1, lbl_8036B848(r0)
    stw r0, 0x60(r1)
    lfs f3, lbl_8036B80C(r0)
    lfd f0, 0x60(r1)
    stw r29, 0x5c(r1)
    fsubs f0, f0, f1
    stw r0, 0x58(r1)
    fadds f2, f3, f0
    lfd f0, 0x58(r1)
    fsubs f0, f0, f1
    fmr f4, f2
    fadds f1, f3, f0
    fmr f3, f1
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B818(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x4c(r28)
    stw r0, 0x1c(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B80C(r0)
    lfs f2, lbl_8036B81C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0x54(r1)
    lfd f5, lbl_8036B848(r0)
    stw r0, 0x50(r1)
    lfs f6, lbl_8036B80C(r0)
    lfd f0, 0x50(r1)
    stw r27, 0x4c(r1)
    fsubs f0, f0, f5
    lfs f4, lbl_8036B81C(r0)
    stw r0, 0x48(r1)
    fadds f1, f6, f0
    lfd f0, 0x48(r1)
    stw r27, 0x44(r1)
    fsubs f2, f0, f5
    stw r0, 0x40(r1)
    fmr f3, f1
    lfd f0, 0x40(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f6, f0
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x4c(r28)
    stw r0, 0x18(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lis r0, 0x4330
    stw r29, 0x3c(r1)
    lfd f3, lbl_8036B848(r0)
    stw r0, 0x38(r1)
    lfs f4, lbl_8036B80C(r0)
    lfd f0, 0x38(r1)
    lfs f1, lbl_8036B820(r0)
    fsubs f0, f0, f3
    lfs f2, lbl_8036B81C(r0)
    fadds f3, f4, f0
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0x34(r1)
    lfd f5, lbl_8036B848(r0)
    stw r0, 0x30(r1)
    lfs f2, lbl_8036B820(r0)
    lfd f0, 0x30(r1)
    stw r27, 0x2c(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036B81C(r0)
    stw r0, 0x28(r1)
    lfs f3, lbl_8036B80C(r0)
    lfd f0, 0x28(r1)
    fadds f1, f2, f1
    stw r27, 0x6c(r1)
    fsubs f2, f0, f5
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f3, f0
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B818(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_8027F730@ha
    addi r3, r3, lbl_8027F730@l
    addi r3, r3, 0x128
    bl fn_8000E0E4
    lfs f1, lbl_8036B814(r0)
    mr r8, r3
    lfs f2, lbl_8036B80C(r0)
    li r3, 0xf0
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B818(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x4c(r28)
    stw r0, 0x14(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B80C(r0)
    lfs f1, lbl_8036B824(r0)
    fmr f4, f3
    lfs f2, lbl_8036B828(r0)
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0x74(r1)
    lfd f5, lbl_8036B848(r0)
    stw r0, 0x70(r1)
    lfs f2, lbl_8036B824(r0)
    lfd f0, 0x70(r1)
    stw r27, 0x7c(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B828(r0)
    stw r0, 0x78(r1)
    lfs f4, lbl_8036B80C(r0)
    lfd f0, 0x78(r1)
    fadds f1, f2, f1
    stw r29, 0x84(r1)
    fsubs f2, f0, f5
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f2, f3, f2
    stw r27, 0x8c(r1)
    fsubs f3, f0, f5
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B818(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x4c(r28)
    stw r0, 0x10(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B80C(r0)
    lfs f1, lbl_8036B82C(r0)
    fmr f4, f3
    lfs f2, lbl_8036B830(r0)
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0x94(r1)
    lfd f5, lbl_8036B848(r0)
    stw r0, 0x90(r1)
    lfs f2, lbl_8036B82C(r0)
    lfd f0, 0x90(r1)
    stw r27, 0x9c(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B830(r0)
    stw r0, 0x98(r1)
    lfs f4, lbl_8036B80C(r0)
    lfd f0, 0x98(r1)
    fadds f1, f2, f1
    stw r29, 0xa4(r1)
    fsubs f2, f0, f5
    stw r0, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fadds f2, f3, f2
    stw r27, 0xac(r1)
    fsubs f3, f0, f5
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B834(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r5, 0x18(r28)
    lis r4, 0x4330
    lha r0, 0x16(r28)
    li r3, 0x1
    xoris r5, r5, 0x8000
    stw r4, 0xb0(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036B840(r0)
    stw r5, 0xb4(r1)
    lfd f0, 0xb0(r1)
    stw r0, 0xbc(r1)
    fsubs f30, f0, f1
    stw r4, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f29, f0, f1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r3, 0x4c(r28)
    stw r0, 0xc(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B80C(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0xc4(r1)
    lfd f5, lbl_8036B848(r0)
    stw r0, 0xc0(r1)
    lfs f4, lbl_8036B80C(r0)
    lfd f0, 0xc0(r1)
    stw r27, 0xcc(r1)
    fsubs f1, f0, f5
    stw r0, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fadds f1, f29, f1
    stw r29, 0xd4(r1)
    fsubs f2, f0, f5
    stw r0, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fadds f2, f30, f2
    stw r27, 0xdc(r1)
    fsubs f3, f0, f5
    stw r0, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B818(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lis r3, lbl_8029A8C8@ha
    lfd f29, lbl_8036B840(r0)
    lfd f30, lbl_8036B848(r0)
    addi r30, r3, lbl_8029A8C8@l
    lfs f31, lbl_8036B80C(r0)
    mr r31, r28
    li r29, 0x0
    lis r27, 0x4330
    LF2B68:
    bl fn_8000A258
    lha r0, 0x1e(r31)
    clrlwi r3, r0, 24
    bl fn_80009B80
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x4(r30)
    bl fn_8000E0E4
    lfs f1, lbl_8036B814(r0)
    li r4, -0x1
    bl fn_80010B78
    clrlwi r24, r3, 16
    lwz r3, 0x4(r30)
    bl fn_8000E0E4
    lha r5, 0x1a(r31)
    extrwi r6, r24, 15, 16
    lha r4, 0x1c(r31)
    mr r8, r3
    addi r0, r5, 0x3c
    lfs f1, lbl_8036B814(r0)
    subf r0, r6, r0
    lfs f2, lbl_8036B80C(r0)
    li r5, 0x1
    li r6, 0x1
    extsh r3, r0
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    lha r5, 0x1c(r31)
    li r3, 0x1
    lha r4, 0x1a(r31)
    addi r5, r5, 0x28
    lbz r6, 0x8(r30)
    addi r0, r4, 0x4
    stw r27, 0xd8(r1)
    xoris r4, r5, 0x8000
    addi r5, r6, 0x5
    xoris r0, r0, 0x8000
    stw r4, 0xdc(r1)
    clrlwi r24, r5, 16
    lfd f0, 0xd8(r1)
    stw r0, 0xd4(r1)
    fsubs f27, f0, f29
    stw r27, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fsubs f28, f0, f29
    bl fn_8018D900
    lwz r0, 0x0(r3)
    mr r4, r24
    lwz r3, 0x4c(r28)
    stw r0, 0x8(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r25, 0x2(r3)
    lhz r26, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4c(r28)
    mr r4, r24
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B80C(r0)
    fmr f1, f28
    fmr f2, f27
    fmr f4, f3
    bl fn_80007838
    stw r25, 0xcc(r1)
    stw r27, 0xc8(r1)
    lfd f0, 0xc8(r1)
    stw r26, 0xc4(r1)
    fsubs f1, f0, f30
    stw r27, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fadds f1, f28, f1
    stw r25, 0xbc(r1)
    fsubs f2, f0, f30
    stw r27, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fadds f2, f27, f2
    stw r26, 0xb4(r1)
    fsubs f3, f0, f30
    stw r27, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fadds f3, f31, f3
    fsubs f0, f0, f30
    fadds f4, f31, f0
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    addi r29, r29, 0x1
    addi r30, r30, 0xc
    cmpwi r29, 0x6
    addi r31, r31, 0x8
    blt LF2B68
    bl fn_8000A258
    lfs f1, lbl_8036B814(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036B838(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r3, 0x8(r28)
    li r5, 0x1
    lha r4, 0xa(r28)
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036B83C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    addi r3, r28, 0x50
    li r4, 0x0
    bl fn_8007CB3C
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    LF2D78:
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    psq_l f30, 0x138(r1), 0, 0
    lfd f30, 0x130(r1)
    psq_l f29, 0x128(r1), 0, 0
    lfd f29, 0x120(r1)
    psq_l f28, 0x118(r1), 0, 0
    lfd f28, 0x110(r1)
    psq_l f27, 0x108(r1), 0, 0
    lfd f27, 0x100(r1)
    lmw r24, 0xe0(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}
