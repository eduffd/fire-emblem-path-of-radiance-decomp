/* game/monster_801F3E60.s whole-unit conversion (FIED-22 wave-39 lane Q141,
   COORDINATION row FIED-22-Q141; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287/2334/2338 exemplars).
   The one fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, which is also what retires
   the row-1991 GPR callee-saved mirror wall: stmw r23/lmw r23 and every
   register choice are the DOL's own, transcribed, never re-derived.
   1 fn, 1298 instructions, 54 labels, .text 0x801F3E60-
   0x801F52A8 5,192B. The unit is dance-bearing (15 xoris 0x8000, 19 lis
   0x4330 stack-packs, 53 fsubs, 3 fctiwz) but every dance site is a
   register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain: dance sites transcribe verbatim. The bias reads go
   named-external through the tree-owned sdata2 words lbl_8036B8D0/8036B8D8
   (u8[8] doubles in game/data_8036B8D0.c / game/data_8036B8D8.c, strtold.c
   row-2287 recipe) - this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. All 121 sda21 sites go
   named-external scalars typed from symbols.txt: 95 lfs floats
   (lbl_8036B850-B8C8 x31 words, tree-owned game/data_8036B850.c), 21 lfd
   doubles (lbl_8036B8D0 x8/8036B8D8 x13), 1 lbz + 1 stb char lbl_803683E0
   and 1 sth + 2 li sbss short lbl_803683E4 (gutil_8005C7C8.c la-on-sbss
   precedent). The li-immediate sites spell la r4, lbl_803683E4 (row 2185).
   The 10 lis@ha/addi@l pairs (lbl_8027F868 x9, lbl_80331FB8 x1) keep their
   @ha/@l relocs verbatim on unsigned char[] array externs (rows 2185/2198);
   the fn_801F52A8 lis@ha/addi@l pair reads an extern void decl (fn-address
   precedent). The 256 bl sites go 38 out-of-unit fn targets plus the
   fn_801F52A8 pair target and 4 libc/runtime symbols (OSGetTime, __div2i,
   __mod2i, sin - extern void decls per the gutil_8005C7C8.c/
   monster_8007DAC4.c precedent): 43 extern void decls. The 6
   crset cr1eq spell creqv 6, 6, 6 (row 2186). The 6
   psq operands (3 st/3 l) spell numeric quantizers (qr0 -> 0, row 2175). No
   filler branches (48 00 00 04), no b-to-blr targets, no lwzu, no
   bctrl/mtctr/bctr, no bdnz, no mtspr sites. All 54 .L_ branch
   labels become Lxxxxx local labels (last-5-hex lowercase; collision-free -
   the span is 0x1448B inside one 0x100000 window, so the last five hex
   digits are unique). */

extern void OSGetTime(...);
extern void __div2i(...);
extern void __mod2i(...);
extern void fn_800067BC(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_80010B78(...);
extern void fn_80019E8C(...);
extern void fn_80057020(...);
extern void fn_80057860(...);
extern void fn_80057880(...);
extern void fn_80057898(...);
extern void fn_800578A0(...);
extern void fn_800578A8(...);
extern void fn_80057AE0(...);
extern void fn_8006EDD8(...);
extern void fn_8007CB3C(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800A8A88(...);
extern void fn_80152010(...);
extern void fn_8015F24C(...);
extern void fn_8018D900(...);
extern void fn_801E3570(...);
extern void fn_801F52A8(...);
extern void fn_8022CB78(...);
extern void sin(...);

extern unsigned char lbl_8027F868[];
extern unsigned char lbl_80331FB8[];

extern char lbl_803683E0;
extern short lbl_803683E4;
extern float lbl_8036B850;
extern float lbl_8036B854;
extern float lbl_8036B858;
extern float lbl_8036B85C;
extern float lbl_8036B860;
extern float lbl_8036B864;
extern float lbl_8036B868;
extern float lbl_8036B86C;
extern float lbl_8036B870;
extern float lbl_8036B874;
extern float lbl_8036B878;
extern float lbl_8036B87C;
extern float lbl_8036B880;
extern float lbl_8036B884;
extern float lbl_8036B888;
extern float lbl_8036B88C;
extern float lbl_8036B890;
extern float lbl_8036B894;
extern float lbl_8036B898;
extern float lbl_8036B89C;
extern float lbl_8036B8A0;
extern float lbl_8036B8A4;
extern float lbl_8036B8A8;
extern float lbl_8036B8AC;
extern float lbl_8036B8B0;
extern float lbl_8036B8B4;
extern float lbl_8036B8B8;
extern float lbl_8036B8BC;
extern float lbl_8036B8C0;
extern float lbl_8036B8C4;
extern float lbl_8036B8C8;
extern double lbl_8036B8D0;
extern double lbl_8036B8D8;

asm void fn_801F3E60(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stfd f30, 0xe0(r1)
    psq_st f30, 0xe8(r1), 0, 0
    stfd f29, 0xd0(r1)
    psq_st f29, 0xd8(r1), 0, 0
    stmw r23, 0xac(r1)
    lwz r31, 0x30(r3)
    lha r3, 0x16(r31)
    addi r28, r31, 0x20
    cmpwi r3, 0x0
    ble Lf3f7c
    subi r0, r3, 0x1
    lis r5, 0x4330
    sth r0, 0x16(r31)
    li r3, 0x4
    lfd f3, lbl_8036B8D0(r0)
    lha r6, 0x16(r31)
    lha r4, 0x18(r31)
    lha r0, 0x1c(r31)
    subfic r23, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x30(r1)
    xoris r4, r0, 0x8000
    xoris r0, r23, 0x8000
    stw r6, 0x34(r1)
    lfs f4, lbl_8036B85C(r0)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f3
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r23, 0x8000
    stw r5, 0x50(r1)
    lfd f3, lbl_8036B8D0(r0)
    li r3, 0x4
    stfd f0, 0x48(r1)
    lfs f4, lbl_8036B85C(r0)
    lwz r4, 0x4c(r1)
    stw r5, 0x58(r1)
    sth r4, 0x12(r31)
    lha r6, 0x1a(r31)
    lha r4, 0x1e(r31)
    xoris r6, r6, 0x8000
    stw r0, 0x64(r1)
    xoris r0, r4, 0x8000
    stw r6, 0x54(r1)
    stw r0, 0x5c(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x60(r1)
    lfd f2, 0x58(r1)
    fsubs f1, f0, f3
    lfd f0, 0x60(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x68(r1)
    lwz r0, 0x6c(r1)
    sth r0, 0x14(r31)
    Lf3f7c:
    bl fn_8000A258
    lfs f1, lbl_8036B858(r0)
    lfs f3, lbl_8036B860(r0)
    fmr f2, f1
    lfs f4, lbl_8036B854(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lbz r0, 0x10(r31)
    cmpwi r0, 0x3
    beq Lf3fdc
    bge Lf3fc0
    cmpwi r0, 0x1
    beq Lf3fcc
    bge Lf3fd4
    b Lf3fe8
    Lf3fc0:
    cmpwi r0, 0x5
    bge Lf3fe8
    b Lf3fe4
    Lf3fcc:
    li r27, 0x5
    b Lf3fe8
    Lf3fd4:
    li r27, 0x6
    b Lf3fe8
    Lf3fdc:
    li r27, 0x7
    b Lf3fe8
    Lf3fe4:
    li r27, 0x8
    Lf3fe8:
    lbz r0, 0x11(r31)
    cmpwi r0, 0x3
    beq Lf4024
    bge Lf4008
    cmpwi r0, 0x1
    beq Lf4014
    bge Lf401c
    b Lf4030
    Lf4008:
    cmpwi r0, 0x5
    bge Lf4030
    b Lf402c
    Lf4014:
    li r29, 0x5
    b Lf4030
    Lf401c:
    li r29, 0x6
    b Lf4030
    Lf4024:
    li r29, 0x7
    b Lf4030
    Lf402c:
    li r29, 0x8
    Lf4030:
    lha r3, 0x38(r31)
    subi r0, r3, 0x10
    sth r0, 0x38(r31)
    lha r0, 0x38(r31)
    cmpwi r0, 0x0
    bge Lf4050
    li r0, 0x0
    sth r0, 0x38(r31)
    Lf4050:
    lha r3, 0x3a(r31)
    addi r0, r3, 0x10
    sth r0, 0x3a(r31)
    lha r0, 0x3a(r31)
    cmpwi r0, 0xff
    ble Lf4070
    li r0, 0xff
    sth r0, 0x3a(r31)
    Lf4070:
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    clrlwi r24, r27, 16
    lwz r3, 0x0(r31)
    mr r4, r24
    stw r0, 0x2c(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    mr r4, r24
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B858(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lis r0, 0x4330
    stw r25, 0x6c(r1)
    lfd f1, lbl_8036B8D8(r0)
    stw r0, 0x68(r1)
    lfs f3, lbl_8036B858(r0)
    lfd f0, 0x68(r1)
    stw r26, 0x64(r1)
    fsubs f0, f0, f1
    stw r0, 0x60(r1)
    fadds f2, f3, f0
    lfd f0, 0x60(r1)
    fsubs f0, f0, f1
    fmr f4, f2
    fadds f1, f3, f0
    fmr f3, f1
    bl fn_80007818
    lbz r3, 0x2c(r1)
    li r6, 0xff
    lbz r4, 0x2d(r1)
    lbz r5, 0x2e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B864(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r0, 0x3a(r31)
    li r3, 0x1
    clrlwi r27, r0, 24
    bl fn_8018D900
    lwz r0, 0x0(r3)
    clrlwi r24, r29, 16
    lwz r3, 0x0(r31)
    mr r4, r24
    stw r0, 0x28(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    mr r4, r24
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B858(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lis r0, 0x4330
    stw r25, 0x5c(r1)
    lfd f1, lbl_8036B8D8(r0)
    stw r0, 0x58(r1)
    lfs f3, lbl_8036B858(r0)
    lfd f0, 0x58(r1)
    stw r26, 0x54(r1)
    fsubs f0, f0, f1
    stw r0, 0x50(r1)
    fadds f2, f3, f0
    lfd f0, 0x50(r1)
    fsubs f0, f0, f1
    fmr f4, f2
    fadds f1, f3, f0
    fmr f3, f1
    bl fn_80007818
    lbz r3, 0x28(r1)
    mr r6, r27
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B868(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x8(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq Lf4620
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r31)
    stw r0, 0x24(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B858(r0)
    lfs f2, lbl_8036B86C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x6c(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r0, 0x68(r1)
    lfs f6, lbl_8036B858(r0)
    lfd f0, 0x68(r1)
    stw r25, 0x64(r1)
    fsubs f0, f0, f5
    lfs f4, lbl_8036B86C(r0)
    stw r0, 0x60(r1)
    fadds f1, f6, f0
    lfd f0, 0x60(r1)
    stw r25, 0x5c(r1)
    fsubs f2, f0, f5
    stw r0, 0x58(r1)
    fmr f3, f1
    lfd f0, 0x58(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f6, f0
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r31)
    stw r0, 0x20(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lis r0, 0x4330
    stw r26, 0x54(r1)
    lfd f3, lbl_8036B8D8(r0)
    stw r0, 0x50(r1)
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x50(r1)
    lfs f1, lbl_8036B870(r0)
    fsubs f0, f0, f3
    lfs f2, lbl_8036B86C(r0)
    fadds f3, f4, f0
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x4c(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r0, 0x48(r1)
    lfs f2, lbl_8036B870(r0)
    lfd f0, 0x48(r1)
    stw r25, 0x44(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036B86C(r0)
    stw r0, 0x40(r1)
    lfs f3, lbl_8036B858(r0)
    lfd f0, 0x40(r1)
    fadds f1, f2, f1
    stw r25, 0x3c(r1)
    fsubs f2, f0, f5
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f3, f0
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    addi r3, r31, 0x3c
    bl fn_8000E0E4
    lfs f1, lbl_8036B854(r0)
    mr r8, r3
    lfs f2, lbl_8036B858(r0)
    li r3, 0xb4
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x0(r31)
    stw r0, 0x1c(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B858(r0)
    lfs f1, lbl_8036B874(r0)
    fmr f4, f3
    lfs f2, lbl_8036B878(r0)
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x34(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r0, 0x30(r1)
    lfs f2, lbl_8036B874(r0)
    lfd f0, 0x30(r1)
    stw r25, 0x74(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B878(r0)
    stw r0, 0x70(r1)
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x70(r1)
    fadds f1, f2, f1
    stw r26, 0x7c(r1)
    fsubs f2, f0, f5
    stw r0, 0x78(r1)
    lfd f0, 0x78(r1)
    fadds f2, f3, f2
    stw r25, 0x84(r1)
    fsubs f3, f0, f5
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x0(r31)
    stw r0, 0x18(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B858(r0)
    lfs f1, lbl_8036B87C(r0)
    fmr f4, f3
    lfs f2, lbl_8036B880(r0)
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x8c(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r0, 0x88(r1)
    lfs f2, lbl_8036B87C(r0)
    lfd f0, 0x88(r1)
    stw r25, 0x94(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B880(r0)
    stw r0, 0x90(r1)
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x90(r1)
    fadds f1, f2, f1
    stw r26, 0x9c(r1)
    fsubs f2, f0, f5
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fadds f2, f3, f2
    stw r25, 0xa4(r1)
    fsubs f3, f0, f5
    stw r0, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B884(r0)
    bl fn_80009C0C
    bl fn_8000A248
    Lf4620:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x1
    bne Lf48ac
    li r27, 0x0
    li r30, 0x0
    li r29, 0x78
    Lf4638:
    addi r0, r30, 0x2
    lbzx r0, r28, r0
    cmpwi r0, 0x3
    beq Lf4698
    bge Lf465c
    cmpwi r0, 0x1
    beq Lf4668
    bge Lf4680
    b Lf46c8
    Lf465c:
    cmpwi r0, 0x5
    bge Lf46c8
    b Lf46b0
    Lf4668:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12a9
    bl fn_8000E0E4
    mr r23, r3
    b Lf46cc
    Lf4680:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12b2
    bl fn_8000E0E4
    mr r23, r3
    b Lf46cc
    Lf4698:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12bb
    bl fn_8000E0E4
    mr r23, r3
    b Lf46cc
    Lf46b0:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12c4
    bl fn_8000E0E4
    mr r23, r3
    b Lf46cc
    Lf46c8:
    li r23, 0x0
    Lf46cc:
    cmplwi r23, 0x0
    beq Lf48a0
    extsh r26, r29
    bl fn_8000A258
    lha r0, 0xc(r31)
    cmpw r27, r0
    bne Lf46f4
    li r3, 0x80
    bl fn_80009B80
    b Lf46fc
    Lf46f4:
    li r3, 0x40
    bl fn_80009B80
    Lf46fc:
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r31)
    stw r0, 0x14(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r24, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0xa4(r1)
    lfs f3, lbl_8036B858(r0)
    stw r0, 0xa0(r1)
    lfd f2, lbl_8036B8D0(r0)
    fmr f4, f3
    lfd f0, 0xa0(r1)
    lfs f1, lbl_8036B888(r0)
    fsubs f2, f0, f2
    bl fn_80007838
    lis r3, 0x4330
    xoris r0, r26, 0x8000
    stw r24, 0x9c(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r3, 0x98(r1)
    lfd f2, lbl_8036B8D0(r0)
    lfd f0, 0x98(r1)
    stw r0, 0x94(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B888(r0)
    stw r3, 0x90(r1)
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x90(r1)
    fadds f1, f3, f1
    stw r25, 0x8c(r1)
    fsubs f3, f0, f2
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r24, 0x84(r1)
    fsubs f2, f0, f5
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f2, f3, f2
    stw r25, 0x7c(r1)
    fsubs f3, f0, f5
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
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
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r23
    bl fn_8000E0E4
    mr r25, r3
    mr r3, r23
    bl fn_8000E0E4
    lfs f1, lbl_8036B854(r0)
    li r4, -0x1
    bl fn_80010B78
    srwi r4, r3, 31
    addi r0, r26, 0x7
    add r3, r4, r3
    lfs f1, lbl_8036B854(r0)
    srawi r3, r3, 1
    lfs f2, lbl_8036B858(r0)
    subfic r3, r3, 0xb0
    mr r8, r25
    extsh r3, r3
    extsh r4, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    lfs f1, lbl_8036B854(r0)
    bl fn_80009C0C
    bl fn_8000A248
    addi r29, r29, 0x30
    addi r27, r27, 0x1
    Lf48a0:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt Lf4638
    Lf48ac:
    lbz r0, 0x26(r31)
    cmplwi r0, 0x1
    bne Lf4ac8
    bl fn_8000A258
    lfs f1, lbl_8036B88C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x27(r31)
    cmpwi r0, 0x3
    beq Lf4924
    bge Lf48e8
    cmpwi r0, 0x1
    beq Lf48f4
    bge Lf490c
    b Lf4954
    Lf48e8:
    cmpwi r0, 0x5
    bge Lf4954
    b Lf493c
    Lf48f4:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12a9
    bl fn_8000E0E4
    mr r27, r3
    b Lf4958
    Lf490c:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12b2
    bl fn_8000E0E4
    mr r27, r3
    b Lf4958
    Lf4924:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12bb
    bl fn_8000E0E4
    mr r27, r3
    b Lf4958
    Lf493c:
    lis r3, lbl_8027F868@ha
    addi r3, r3, lbl_8027F868@l
    addi r3, r3, 0x12c4
    bl fn_8000E0E4
    mr r27, r3
    b Lf4958
    Lf4954:
    li r27, 0x0
    Lf4958:
    cmplwi r27, 0x0
    beq Lf4ac8
    bl fn_8000A258
    lfs f1, lbl_8036B890(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r31)
    stw r0, 0x10(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r25, 0x2(r3)
    lhz r24, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B858(r0)
    lfs f1, lbl_8036B894(r0)
    fmr f4, f3
    lfs f2, lbl_8036B898(r0)
    bl fn_80007838
    lis r0, 0x4330
    stw r25, 0xa4(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r0, 0xa0(r1)
    lfs f2, lbl_8036B894(r0)
    lfd f0, 0xa0(r1)
    stw r24, 0x9c(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_8036B898(r0)
    stw r0, 0x98(r1)
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x98(r1)
    fadds f1, f2, f1
    stw r25, 0x94(r1)
    fsubs f2, f0, f5
    stw r0, 0x90(r1)
    lfd f0, 0x90(r1)
    fadds f2, f3, f2
    stw r24, 0x8c(r1)
    fsubs f3, f0, f5
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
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
    lfs f1, lbl_8036B850(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r27
    bl fn_8000E0E4
    mr r26, r3
    mr r3, r27
    bl fn_8000E0E4
    lfs f1, lbl_8036B854(r0)
    li r4, -0x1
    bl fn_80010B78
    srwi r0, r3, 31
    lfs f1, lbl_8036B854(r0)
    add r0, r0, r3
    lfs f2, lbl_8036B858(r0)
    srawi r0, r0, 1
    mr r8, r26
    subfic r0, r0, 0x130
    li r4, 0x77
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B85C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    Lf4ac8:
    lbz r0, 0x28(r31)
    cmplwi r0, 0x1
    bne Lf4d98
    lbz r0, lbl_803683E0(r0)
    extsb. r0, r0
    bne Lf4ae8
    li r0, 0x1
    stb r0, lbl_803683E0(r0)
    Lf4ae8:
    lha r6, 0x2a(r31)
    li r7, 0x0
    li r5, 0x9c
    la r4, lbl_803683E4
    subi r0, r6, 0x2e
    li r3, 0x260
    sth r7, lbl_803683E4(r0)
    lfs f1, lbl_8036B858(r0)
    sth r5, 0x2(r4)
    sth r3, 0x4(r4)
    sth r0, 0x6(r4)
    lfs f2, 0x30(r31)
    fcmpo cr0, f2, f1
    ble Lf4b3c
    lfs f0, lbl_8036B89C(r0)
    fsubs f0, f2, f0
    stfs f0, 0x30(r31)
    lfs f0, 0x30(r31)
    fcmpo cr0, f0, f1
    bge Lf4b3c
    stfs f1, 0x30(r31)
    Lf4b3c:
    lfs f2, 0x30(r31)
    lfs f1, lbl_8036B858(r0)
    fcmpo cr0, f2, f1
    bge Lf4b68
    lfs f0, lbl_8036B89C(r0)
    fadds f0, f2, f0
    stfs f0, 0x30(r31)
    lfs f0, 0x30(r31)
    fcmpo cr0, f0, f1
    ble Lf4b68
    stfs f1, 0x30(r31)
    Lf4b68:
    li r3, 0x2d
    li r4, 0x84
    li r5, 0x210
    li r7, 0xb3
    li r8, 0x10
    bl fn_8015F24C
    bl fn_8000A258
    lfs f1, lbl_8036B88C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r28, 0x0
    Lf4b94:
    lha r5, 0x2c(r31)
    subi r0, r5, 0x1
    mulli r0, r0, 0x3
    add. r6, r28, r0
    blt Lf4d7c
    lbz r0, 0x29(r31)
    cmpw r6, r0
    bge Lf4d7c
    lwz r29, 0x34(r31)
    slwi r30, r6, 3
    lwzx r0, r29, r30
    cmplwi r0, 0x0
    beq Lf4d88
    lis r3, 0x5555
    lis r0, 0x4330
    addi r3, r3, 0x5556
    stw r0, 0xa0(r1)
    mulhw r3, r3, r6
    lfd f1, lbl_8036B8D0(r0)
    lfs f3, lbl_8036B8A0(r0)
    lfs f2, 0x30(r31)
    srwi r0, r3, 31
    add r4, r3, r0
    subf r0, r5, r4
    mulli r3, r0, 0x1c
    addi r0, r3, 0x9c
    xoris r0, r0, 0x8000
    stw r0, 0xa4(r1)
    mulli r0, r4, 0x3
    lfd f0, 0xa0(r1)
    subf r0, r0, r6
    fsubs f0, f0, f1
    mulli r3, r0, 0xa0
    fmadds f0, f3, f2, f0
    addi r0, r3, 0x45
    extsh r23, r0
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r26, 0x9c(r1)
    bl fn_8000A258
    lis r3, fn_801F52A8@ha
    la r4, lbl_803683E4
    addi r3, r3, fn_801F52A8@l
    bl fn_80009BC0
    bl fn_8000A248
    addi r0, r26, 0xc
    mr r3, r23
    extsh r4, r0
    li r5, 0x82
    li r6, 0xff
    li r7, 0x10
    bl fn_80152010
    bl fn_8000A258
    lfs f1, lbl_8036B8A4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lbz r0, 0x11(r31)
    cmplwi r0, 0x1
    bne Lf4d2c
    lwzx r3, r29, r30
    bl fn_80019E8C
    lis r5, lbl_80331FB8@ha
    mr r4, r3
    addi r3, r5, lbl_80331FB8@l
    bl fn_801E3570
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne Lf4cf4
    lwzx r3, r29, r30
    bl fn_80019E8C
    bl fn_800A8A88
    addi r0, r23, 0xc
    lfs f1, lbl_8036B854(r0)
    mr r8, r3
    lfs f2, lbl_8036B858(r0)
    mr r4, r26
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    b Lf4d60
    Lf4cf4:
    lis r3, lbl_8027F868@ha
    addi r0, r23, 0xc
    addi r5, r3, lbl_8027F868@l
    lfs f1, lbl_8036B854(r0)
    lfs f2, lbl_8036B858(r0)
    mr r4, r26
    extsh r3, r0
    addi r8, r5, 0x12cd
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    b Lf4d60
    Lf4d2c:
    lwzx r3, r29, r30
    bl fn_8000E0E4
    addi r0, r23, 0xc
    lfs f1, lbl_8036B854(r0)
    mr r8, r3
    lfs f2, lbl_8036B858(r0)
    mr r4, r26
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    Lf4d60:
    bl fn_8000A258
    lfs f1, lbl_8036B8A8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    Lf4d7c:
    addi r28, r28, 0x1
    cmpwi r28, 0x1e
    blt Lf4b94
    Lf4d88:
    bl fn_8000A258
    lfs f1, lbl_8036B8AC(r0)
    bl fn_80009C0C
    bl fn_8000A248
    Lf4d98:
    lwz r0, 0x8(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq Lf4e58
    lwz r3, 0x4(r31)
    li r4, 0x0
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r23, 0x2(r3)
    lhz r24, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x4(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B858(r0)
    lfs f1, lbl_8036B8B0(r0)
    fmr f4, f3
    lfs f2, lbl_8036B8B4(r0)
    bl fn_80007838
    addi r4, r23, 0x28
    addi r0, r24, 0x18
    lis r3, 0x4330
    stw r23, 0x94(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x90(r1)
    lfd f2, lbl_8036B8D0(r0)
    stw r4, 0xa4(r1)
    lfd f4, lbl_8036B8D8(r0)
    stw r3, 0xa0(r1)
    lfd f0, 0x90(r1)
    lfd f1, 0xa0(r1)
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    stw r24, 0x8c(r1)
    fsubs f2, f0, f2
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_800075D8
    bl fn_80007884
    Lf4e58:
    lwz r0, 0x8(r31)
    clrlwi. r0, r0, 31
    beq Lf5188
    bl fn_8000A258
    lfs f1, lbl_8036B8B8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x8(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq Lf5120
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
    lfs f2, lbl_8036B8BC(r0)
    lfs f0, lbl_8036B8AC(r0)
    fdivs f2, f1, f2
    lfs f1, lbl_8036B8C0(r0)
    fmuls f0, f0, f2
    fmuls f1, f1, f0
    bl sin
    lha r5, 0x14(r31)
    lis r4, 0x4330
    lha r3, 0x12(r31)
    frsp f1, f1
    addi r0, r5, 0x1
    lfs f0, lbl_8036B85C(r0)
    xoris r5, r0, 0x8000
    subi r0, r3, 0x18
    stw r5, 0xa4(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B8D0(r0)
    stw r4, 0xa0(r1)
    fmuls f31, f0, f1
    li r3, 0x1
    lfd f0, 0xa0(r1)
    stw r0, 0x9c(r1)
    fsubs f1, f0, f2
    stw r4, 0x98(r1)
    lfd f0, 0x98(r1)
    fadds f29, f1, f31
    fsubs f30, f0, f2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r3, 0x0(r31)
    stw r0, 0xc(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r25, 0x2(r3)
    lhz r24, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B858(r0)
    fmr f1, f30
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r25, 0x94(r1)
    lfd f5, lbl_8036B8D8(r0)
    stw r0, 0x90(r1)
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x90(r1)
    stw r24, 0x8c(r1)
    fsubs f1, f0, f5
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fadds f1, f30, f1
    stw r25, 0x84(r1)
    fsubs f2, f0, f5
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f2, f29, f2
    stw r24, 0x7c(r1)
    fsubs f3, f0, f5
    stw r0, 0x78(r1)
    lfd f0, 0x78(r1)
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
    lha r6, 0x14(r31)
    lis r5, 0x4330
    lha r4, 0x12(r31)
    li r3, 0x1
    addi r0, r6, 0x1
    stw r5, 0x70(r1)
    xoris r6, r0, 0x8000
    addi r0, r4, 0xd0
    stw r6, 0x74(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B8D0(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x6c(r1)
    fsubs f1, f0, f2
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f30, f1, f31
    fsubs f29, f0, f2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r3, 0x0(r31)
    stw r0, 0x8(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r25, 0x2(r3)
    lhz r24, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0x0(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lis r0, 0x4330
    stw r25, 0x64(r1)
    lfd f3, lbl_8036B8D8(r0)
    fmr f1, f29
    stw r0, 0x60(r1)
    fmr f2, f30
    lfs f4, lbl_8036B858(r0)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f3
    fadds f3, f4, f0
    bl fn_80007838
    lis r0, 0x4330
    stw r25, 0x5c(r1)
    lfd f4, lbl_8036B8D8(r0)
    stw r0, 0x58(r1)
    lfs f3, lbl_8036B858(r0)
    lfd f0, 0x58(r1)
    stw r24, 0x54(r1)
    fsubs f1, f0, f4
    stw r0, 0x50(r1)
    lfd f0, 0x50(r1)
    fadds f1, f29, f1
    stw r24, 0x4c(r1)
    fsubs f2, f0, f4
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f2, f30, f2
    fsubs f0, f0, f4
    fadds f4, f3, f0
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b Lf5178
    Lf5120:
    lha r3, 0x12(r31)
    li r5, 0x1
    lha r4, 0x14(r31)
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036B8A8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r3, 0x12(r31)
    li r5, 0x98
    lha r4, 0x14(r31)
    li r6, 0x18
    addi r3, r3, 0x40
    li r7, 0x19
    addi r4, r4, 0xe
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036B8A4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    Lf5178:
    bl fn_8000A258
    lfs f1, lbl_8036B8C4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    Lf5188:
    lbz r0, 0x54(r31)
    extsb. r0, r0
    beq Lf51a0
    addi r3, r31, 0x54
    li r4, 0x0
    bl fn_8007CB3C
    Lf51a0:
    bl fn_8000A258
    lfs f1, lbl_8036B854(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0xdc(r31)
    bl fn_80057AE0
    lwz r3, 0xe0(r31)
    bl fn_80057AE0
    lbz r0, 0x28(r31)
    cmplwi r0, 0x1
    bne Lf526c
    lis r3, 0x5555
    lbz r4, 0x29(r31)
    addi r0, r3, 0x5556
    mulhw r3, r0, r4
    srwi r0, r3, 31
    add r3, r3, r0
    mulli r0, r3, 0x3
    subf. r0, r0, r4
    ble Lf51f4
    addi r3, r3, 0x1
    Lf51f4:
    cmpwi r3, 0x8
    ble Lf526c
    lwz r3, 0xe4(r31)
    li r4, 0x22d
    li r5, 0x98
    li r6, 0xe0
    bl fn_800578A8
    lwz r3, 0xe4(r31)
    lha r4, 0x2c(r31)
    bl fn_80057860
    lis r3, 0x5555
    lbz r5, 0x29(r31)
    addi r0, r3, 0x5556
    mulhw r3, r0, r5
    srwi r0, r3, 31
    add r4, r3, r0
    mulli r0, r4, 0x3
    subf. r0, r0, r5
    ble Lf5244
    addi r4, r4, 0x1
    Lf5244:
    lwz r3, 0xe4(r31)
    bl fn_80057898
    lwz r3, 0xe4(r31)
    li r4, 0x8
    bl fn_80057880
    lwz r3, 0xe4(r31)
    lfs f1, lbl_8036B8C8(r0)
    bl fn_800578A0
    lwz r3, 0xe4(r31)
    bl fn_80057020
    Lf526c:
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    psq_l f31, 0xf8(r1), 0, 0
    lfd f31, 0xf0(r1)
    psq_l f30, 0xe8(r1), 0, 0
    lfd f30, 0xe0(r1)
    psq_l f29, 0xd8(r1), 0, 0
    lfd f29, 0xd0(r1)
    lmw r23, 0xac(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}
