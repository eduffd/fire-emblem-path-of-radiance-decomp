/* game/monster_800F2174.s whole-unit conversion (FIED-22 wave-40 lane Q145,
   COORDINATION row FIED-22-Q145; recipe 83c9b199; rows
   2175/2185/2186/2195/2198/2287/2334/2338 exemplars).
   The one fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so the row-1694
   pointer-persistence/dual-branch wall retires by construction: every
   callee-saved register choice (r22-r31; the lbl_80330708/lbl_802CA518/
   lbl_80272CE8 pointer aliases, r29 arg0, r30/r31 (int) targets lifted from
   fctiwz/stfd/lwz) and both near-duplicate ~900B movement branches are the
   DOL's own, transcribed, never re-derived.
   1 fn, 823 instructions, 47 labels, .text 0x800F2174-0x800F2E50 3,292B.
   The unit is dance-bearing (30 xoris 0x8000, 24 lis 0x4330 stack-packs,
   65 fsubs, 20 fctiwz, 26 stfd/6 psq_st frame saves + stack lfd bias-pack
   reads, cos/sin rotation tail with fmr/frsp/fmadds/fmsubs) but every dance
   site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain: dance sites transcribe verbatim (lis 0x4330
   numeric), no .s band carve.
   The bias reads go named-external through the tree-owned sdata2 words
   lbl_8036A010-A060 (u8 words in game/data_80369F30.c, strtold.c row-2287
   recipe) - this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. All 77 sda21 sites go named-external scalars typed
   from symbols.txt: 26 lfd doubles (lbl_8036A018 x21 / lbl_8036A060 x5),
   33 lfs floats over lbl_8036A010 x10 / A028 / A038 x2 / A044 x8 / A048 x5 /
   A04C / A050 x4 / A054 / A058 (sdata2 4B data:float), 15 lwz ints
   (lbl_80367110 x6, lbl_80367240 x9, sbss data:4byte scalar externs with no
   definition per row 2176), 3 stb chars lbl_803671C1 (sbss data:byte ->
   char, Q59/Q75 vocabulary; Q141 lbl_803683E0 precedent).
   The lis@ha/addi@l pairs (lbl_80330708 x9, lbl_802CA518 x4, lbl_80272CE8
   x2, lbl_80272D08 x1) keep their @ha/@l relocs verbatim on array externs
   (rows 2185/2198); the 4 lwz lbl_802CA518@l(r3) loads keep their @l reloc
   verbatim (row 2198). The 23 bl sites over 7 distinct targets (5 fn_
   targets + cos/sin libc) go extern void decls. The 14 cror
   eq,gt,eq/eq,lt,eq sites transcribe verbatim (btlanm_800449C8.c
   precedent). The 12 psq operands (6 st/6 l) spell numeric quantizers
   (qr0 -> 0, row 2175). No filler branches (48 00 00 04), no b-to-blr
   targets, no lwzu, no crclr/crset, no nops, no mtctr/bctrl/bctr, no bdnz,
   no mtspr, no li-symbol sites (row-2334/2338 wall not hit; extra_cflags
   not needed). All 47 .L_ branch labels are defined in-unit and spell
   L+last-5-hex lowercase (collision-free - the 0xCDC span sits inside one
   0x100000 window); label census scanned all symbol forms (only fn_/lbl_/
   cos/sin/.L_ present, no __files-form externs; Q5 lesson). */

extern void cos(...);
extern void fn_80040844(...);
extern void fn_80047AF8(...);
extern void fn_80068548(...);
extern void fn_801475FC(...);
extern void fn_8014CAD4(...);
extern void sin(...);

extern char lbl_80272CE8[];
extern char lbl_80272D08[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern char lbl_803671C1;
extern int lbl_80367240;
extern float lbl_8036A010;
extern double lbl_8036A018;
extern float lbl_8036A028;
extern float lbl_8036A038;
extern float lbl_8036A044;
extern float lbl_8036A048;
extern float lbl_8036A04C;
extern float lbl_8036A050;
extern float lbl_8036A054;
extern float lbl_8036A058;
extern double lbl_8036A060;

asm void fn_800F2174(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stfd f26, 0x60(r1)
    psq_st f26, 0x68(r1), 0, 0
    stmw r22, 0x38(r1)
    lwz r4, lbl_80367240(r0)
    mr r29, r3
    lwz r0, 0xc(r4)
    clrlwi. r0, r0, 28
    beq Lf21d0
    li r0, 0x1
    stb r0, 0x63c(r29)
    Lf21d0:
    lwz r3, lbl_80367240(r0)
    lwz r3, 0x0(r3)
    lbz r0, 0x3(r3)
    lbz r3, 0x2(r3)
    extsb r0, r0
    extsb r3, r3
    or. r0, r3, r0
    beq Lf21f8
    li r0, 0x0
    stb r0, 0x63c(r29)
    Lf21f8:
    bl fn_80040844
    bl fn_80047AF8
    clrlwi r3, r3, 24
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80330708@ha
    addi r25, r3, lbl_80330708@l
    lfd f1, lbl_8036A060(r0)
    stw r0, 0x8(r1)
    lfs f5, 0x534(r25)
    lfd f0, 0x8(r1)
    lfs f6, 0x538(r25)
    fmr f3, f5
    fsubs f4, f0, f1
    fmr f2, f6
    fcmpo cr0, f5, f4
    bge Lf2240
    fmr f3, f4
    Lf2240:
    lis r0, 0x4330
    lis r3, lbl_802CA518@ha
    stw r0, 0x10(r1)
    lwz r0, lbl_802CA518@l(r3)
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fsubs f1, f0, f4
    fcmpo cr0, f3, f1
    cror eq, gt, eq
    bne Lf227c
    lfs f0, lbl_8036A010(r0)
    fsubs f3, f1, f0
    Lf227c:
    fcmpo cr0, f6, f4
    bge Lf2288
    fmr f2, f4
    Lf2288:
    lis r3, lbl_802CA518@ha
    lis r0, 0x4330
    addi r26, r3, lbl_802CA518@l
    stw r0, 0x18(r1)
    lwz r0, 0x4(r26)
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fsubs f1, f0, f4
    fcmpo cr0, f2, f1
    cror eq, gt, eq
    bne Lf22c8
    lfs f0, lbl_8036A010(r0)
    fsubs f2, f1, f0
    Lf22c8:
    fcmpu cr0, f3, f5
    bne Lf22d8
    fcmpu cr0, f2, f6
    beq Lf22f0
    Lf22d8:
    lis r3, lbl_80330708@ha
    stfs f3, 0x534(r25)
    addi r3, r3, lbl_80330708@l
    stfs f3, 0x524(r3)
    stfs f2, 0x528(r3)
    stfs f2, 0x538(r25)
    Lf22f0:
    lfs f30, 0x534(r25)
    li r5, 0x0
    lfs f31, 0x538(r25)
    stb r5, lbl_803671C1(r0)
    fctiwz f1, f30
    fctiwz f0, f31
    lbz r0, 0x63c(r29)
    stfd f1, 0x18(r1)
    cmplwi r0, 0x0
    stfd f0, 0x10(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x14(r1)
    beq Lf29e0
    lis r3, lbl_80330708@ha
    lis r4, 0x4330
    addi r27, r3, lbl_80330708@l
    stw r4, 0x10(r1)
    lfs f0, 0x524(r27)
    lfs f1, 0x528(r27)
    fctiwz f2, f0
    stw r4, 0x20(r1)
    fctiwz f1, f1
    lfd f3, lbl_8036A018(r0)
    lfs f0, lbl_8036A010(r0)
    stfd f2, 0x18(r1)
    lwz r6, lbl_80367240(r0)
    stfd f1, 0x8(r1)
    lwz r3, 0x1c(r1)
    lwz r0, 0xc(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    stw r0, 0x24(r1)
    lfd f2, 0x10(r1)
    lfd f1, 0x20(r1)
    fsubs f4, f2, f3
    fsubs f2, f1, f3
    fadds f4, f4, f0
    fadds f2, f2, f0
    stfs f4, 0x524(r27)
    stfs f2, 0x528(r27)
    lwz r3, 0x4(r6)
    rlwinm. r0, r3, 0, 22, 22
    beq Lf26e4
    lwz r0, 0x8(r6)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 22, 22
    beq Lf23b8
    stb r5, 0x1f(r6)
    Lf23b8:
    lwz r3, lbl_80367240(r0)
    lbz r0, 0x1f(r3)
    clrlwi. r0, r0, 31
    beq Lf23d0
    li r0, 0x0
    b Lf23d4
    Lf23d0:
    lwz r0, 0x4(r3)
    Lf23d4:
    clrlwi. r22, r0, 28
    beq Lf2654
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    bne Lf2654
    lis r4, lbl_80272CE8@ha
    lis r3, 0x4330
    slwi r24, r22, 1
    stw r3, 0x20(r1)
    addi r28, r4, lbl_80272CE8@l
    lfd f4, lbl_8036A018(r0)
    add r23, r28, r24
    lbzx r4, r28, r24
    lbzu r0, 0x1(r23)
    extsb r4, r4
    stw r3, 0x18(r1)
    extsb r0, r0
    lfs f2, 0x524(r27)
    xoris r3, r4, 0x8000
    lfs f0, 0x528(r27)
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f3, 0x20(r1)
    lfd f1, 0x18(r1)
    fsubs f3, f3, f4
    fsubs f1, f1, f4
    fadds f30, f3, f2
    fadds f31, f1, f0
    bl fn_80040844
    bl fn_80047AF8
    clrlwi r3, r3, 24
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f1, lbl_8036A060(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f1
    fcmpo cr0, f30, f2
    cror eq, lt, eq
    beq Lf24a8
    lis r3, lbl_802CA518@ha
    stw r0, 0x20(r1)
    lwz r0, lbl_802CA518@l(r3)
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f2
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    bne Lf24d0
    Lf24a8:
    lbzx r3, r28, r24
    lis r0, 0x4330
    stw r0, 0x20(r1)
    extsb r0, r3
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f30, f30, f0
    Lf24d0:
    fcmpo cr0, f31, f2
    cror eq, lt, eq
    beq Lf250c
    lwz r3, 0x4(r26)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A018(r0)
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f2
    fcmpo cr0, f31, f0
    cror eq, gt, eq
    bne Lf2534
    Lf250c:
    lbz r3, 0x0(r23)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    extsb r0, r3
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    Lf2534:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq Lf25e8
    lfs f0, 0x528(r27)
    lis r3, lbl_802CA518@ha
    lfs f1, 0x524(r27)
    addi r3, r3, lbl_802CA518@l
    fctiwz f0, f0
    addis r3, r3, 0x1
    fctiwz f1, f1
    lwz r5, 0x4190(r3)
    fctiwz f2, f30
    stfd f0, 0x8(r1)
    fctiwz f0, f31
    stfd f1, 0x10(r1)
    lwz r0, 0xc(r1)
    lwz r3, 0x14(r1)
    extsb r0, r0
    stfd f2, 0x20(r1)
    extsb r3, r3
    slwi r0, r0, 6
    stfd f0, 0x18(r1)
    add r0, r3, r0
    lwz r4, 0x24(r1)
    slwi r0, r0, 1
    lwz r3, 0x1c(r1)
    lhax r0, r5, r0
    extsh. r0, r0
    blt Lf25e8
    extsb r0, r3
    extsb r3, r4
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bge Lf25e8
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    clrlwi r0, r0, 28
    cmplw r22, r0
    bne Lf2654
    Lf25e8:
    lfs f1, 0x538(r25)
    lis r0, 0x4330
    lfs f0, 0x534(r25)
    fctiwz f1, f1
    stw r0, 0x18(r1)
    fctiwz f0, f0
    lfd f2, lbl_8036A018(r0)
    stw r0, 0x8(r1)
    lfs f3, lbl_8036A010(r0)
    stfd f1, 0x20(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    xoris r3, r3, 0x8000
    stfs f30, 0x524(r27)
    xoris r0, r0, 0x8000
    stw r3, 0x1c(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    stfs f31, 0x528(r27)
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f0, f3, f0
    stfs f1, 0x538(r25)
    stfs f0, 0x534(r25)
    Lf2654:
    lfs f1, 0x534(r25)
    lfs f0, lbl_8036A044(r0)
    lfs f3, 0x524(r27)
    fsubs f0, f1, f0
    lfs f2, 0x538(r25)
    fcmpo cr0, f3, f0
    bge Lf2678
    lfs f0, lbl_8036A010(r0)
    fsubs f1, f1, f0
    Lf2678:
    lfs f0, lbl_8036A044(r0)
    fadds f0, f1, f0
    fcmpo cr0, f3, f0
    ble Lf2690
    lfs f0, lbl_8036A010(r0)
    fadds f1, f1, f0
    Lf2690:
    lfs f0, lbl_8036A044(r0)
    lfs f3, 0x528(r27)
    fsubs f0, f2, f0
    fcmpo cr0, f3, f0
    bge Lf26ac
    lfs f0, lbl_8036A010(r0)
    fsubs f2, f2, f0
    Lf26ac:
    lfs f0, lbl_8036A044(r0)
    fadds f0, f2, f0
    fcmpo cr0, f3, f0
    ble Lf26c4
    lfs f0, lbl_8036A010(r0)
    fadds f2, f2, f0
    Lf26c4:
    lis r3, lbl_80330708@ha
    stfs f1, 0x534(r25)
    addi r3, r3, lbl_80330708@l
    stfs f2, 0x538(r25)
    bl fn_8014CAD4
    li r0, 0x1
    stb r0, lbl_803671C1(r0)
    b Lf2dc0
    Lf26e4:
    lwz r0, 0xc(r6)
    clrlwi. r22, r0, 28
    beq Lf2958
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    bne Lf2958
    lis r3, lbl_80272CE8@ha
    slwi r23, r22, 1
    addi r28, r3, lbl_80272CE8@l
    stw r4, 0x20(r1)
    add r24, r28, r23
    lbzx r3, r28, r23
    lbzu r0, 0x1(r24)
    extsb r3, r3
    stw r4, 0x18(r1)
    extsb r0, r0
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f3
    fsubs f0, f0, f3
    fadds f31, f1, f4
    fadds f30, f0, f2
    bl fn_80040844
    bl fn_80047AF8
    clrlwi r3, r3, 24
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f1, lbl_8036A060(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f1
    fcmpo cr0, f31, f2
    cror eq, lt, eq
    beq Lf27ac
    lis r3, lbl_802CA518@ha
    stw r0, 0x20(r1)
    lwz r0, lbl_802CA518@l(r3)
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f2
    fcmpo cr0, f31, f0
    cror eq, gt, eq
    bne Lf27d4
    Lf27ac:
    lbzx r3, r28, r23
    lis r0, 0x4330
    stw r0, 0x20(r1)
    extsb r0, r3
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    Lf27d4:
    fcmpo cr0, f30, f2
    cror eq, lt, eq
    beq Lf2810
    lwz r3, 0x4(r26)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A018(r0)
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f2
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    bne Lf2838
    Lf2810:
    lbz r3, 0x0(r24)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    extsb r0, r3
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f30, f30, f0
    Lf2838:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq Lf28ec
    lfs f0, 0x528(r27)
    lis r3, lbl_802CA518@ha
    lfs f1, 0x524(r27)
    addi r3, r3, lbl_802CA518@l
    fctiwz f0, f0
    addis r3, r3, 0x1
    fctiwz f1, f1
    lwz r5, 0x4190(r3)
    fctiwz f2, f31
    stfd f0, 0x8(r1)
    fctiwz f0, f30
    stfd f1, 0x10(r1)
    lwz r0, 0xc(r1)
    lwz r3, 0x14(r1)
    extsb r0, r0
    stfd f2, 0x20(r1)
    extsb r3, r3
    slwi r0, r0, 6
    stfd f0, 0x18(r1)
    add r0, r3, r0
    lwz r4, 0x24(r1)
    slwi r0, r0, 1
    lwz r3, 0x1c(r1)
    lhax r0, r5, r0
    extsh. r0, r0
    blt Lf28ec
    extsb r0, r3
    extsb r3, r4
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bge Lf28ec
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    clrlwi r0, r0, 28
    cmplw r22, r0
    bne Lf2958
    Lf28ec:
    lfs f1, 0x538(r25)
    lis r0, 0x4330
    lfs f0, 0x534(r25)
    fctiwz f1, f1
    stw r0, 0x18(r1)
    fctiwz f0, f0
    lfd f2, lbl_8036A018(r0)
    stw r0, 0x8(r1)
    lfs f3, lbl_8036A010(r0)
    stfd f1, 0x20(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    xoris r3, r3, 0x8000
    stfs f31, 0x524(r27)
    xoris r0, r0, 0x8000
    stw r3, 0x1c(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    stfs f30, 0x528(r27)
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f0, f3, f0
    stfs f1, 0x538(r25)
    stfs f0, 0x534(r25)
    Lf2958:
    lfs f1, 0x534(r25)
    lfs f0, lbl_8036A044(r0)
    lfs f3, 0x524(r27)
    fsubs f0, f1, f0
    lfs f2, 0x538(r25)
    fcmpo cr0, f3, f0
    bge Lf297c
    lfs f0, lbl_8036A048(r0)
    fsubs f1, f1, f0
    Lf297c:
    lfs f0, lbl_8036A044(r0)
    fadds f0, f1, f0
    fcmpo cr0, f3, f0
    ble Lf2994
    lfs f0, lbl_8036A048(r0)
    fadds f1, f1, f0
    Lf2994:
    lfs f0, lbl_8036A044(r0)
    lfs f3, 0x528(r27)
    fsubs f0, f2, f0
    fcmpo cr0, f3, f0
    bge Lf29b0
    lfs f0, lbl_8036A048(r0)
    fsubs f2, f2, f0
    Lf29b0:
    lfs f0, lbl_8036A044(r0)
    fadds f0, f2, f0
    fcmpo cr0, f3, f0
    ble Lf29c8
    lfs f0, lbl_8036A048(r0)
    fadds f2, f2, f0
    Lf29c8:
    lis r3, lbl_80330708@ha
    stfs f1, 0x534(r25)
    addi r3, r3, lbl_80330708@l
    stfs f2, 0x538(r25)
    bl fn_8014CAD4
    b Lf2dc0
    Lf29e0:
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x0(r4)
    lbz r0, 0x3(r3)
    lbz r3, 0x2(r3)
    extsb r0, r0
    extsb r3, r3
    or. r0, r3, r0
    beq Lf2d0c
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 22, 22
    beq Lf2b90
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    bne Lf2b84
    bl fn_80068548
    lwz r5, lbl_80367240(r0)
    lis r4, 0x4330
    lfs f0, 0xfc(r3)
    lwz r5, 0x0(r5)
    stw r4, 0x20(r1)
    fneg f1, f0
    lbz r3, 0x2(r5)
    lbz r0, 0x3(r5)
    extsb r3, r3
    lfs f0, lbl_8036A038(r0)
    extsb r0, r0
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    fmuls f26, f0, f1
    xoris r0, r0, 0x8000
    stw r3, 0x24(r1)
    lfd f4, lbl_8036A018(r0)
    stw r0, 0x1c(r1)
    fmr f1, f26
    lfd f2, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f2, f4
    lfs f2, lbl_8036A04C(r0)
    fsubs f0, f0, f4
    fdivs f28, f3, f2
    fdivs f29, f0, f2
    bl cos
    frsp f27, f1
    fmr f1, f26
    bl sin
    frsp f2, f1
    fmuls f0, f27, f29
    fmuls f1, f2, f29
    fmadds f0, f2, f28, f0
    fmsubs f1, f27, f28, f1
    fsubs f28, f31, f0
    fadds f29, f30, f1
    bl fn_80040844
    bl fn_80047AF8
    clrlwi r3, r3, 24
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f1, lbl_8036A060(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f1
    fcmpo cr0, f29, f2
    bge Lf2ae0
    fmr f29, f2
    Lf2ae0:
    lis r0, 0x4330
    lis r3, lbl_802CA518@ha
    stw r0, 0x8(r1)
    lwz r0, lbl_802CA518@l(r3)
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fsubs f1, f0, f2
    fcmpo cr0, f29, f1
    cror eq, gt, eq
    bne Lf2b1c
    lfs f0, lbl_8036A050(r0)
    fsubs f29, f1, f0
    Lf2b1c:
    fcmpo cr0, f28, f2
    bge Lf2b28
    fmr f28, f2
    Lf2b28:
    lwz r3, 0x4(r26)
    lis r0, 0x4330
    stw r0, 0x28(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A018(r0)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f1, f0, f2
    fcmpo cr0, f28, f1
    cror eq, gt, eq
    bne Lf2b60
    lfs f0, lbl_8036A050(r0)
    fsubs f28, f1, f0
    Lf2b60:
    lis r3, lbl_80330708@ha
    fmr f1, f29
    addi r3, r3, lbl_80330708@l
    fmr f2, f28
    stfs f29, 0x524(r3)
    stfs f28, 0x528(r3)
    stfs f29, 0x534(r25)
    stfs f28, 0x538(r25)
    bl fn_8014CAD4
    Lf2b84:
    li r0, 0x1
    stb r0, lbl_803671C1(r0)
    b Lf2dc0
    Lf2b90:
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 24, 24
    bne Lf2dc0
    bl fn_80068548
    lwz r5, lbl_80367240(r0)
    lis r4, 0x4330
    lfs f0, 0xfc(r3)
    lwz r5, 0x0(r5)
    stw r4, 0x28(r1)
    fneg f1, f0
    lbz r3, 0x2(r5)
    lbz r0, 0x3(r5)
    extsb r3, r3
    lfs f0, lbl_8036A038(r0)
    extsb r0, r0
    stw r4, 0x20(r1)
    xoris r3, r3, 0x8000
    fmuls f26, f0, f1
    xoris r0, r0, 0x8000
    stw r3, 0x2c(r1)
    lfd f4, lbl_8036A018(r0)
    stw r0, 0x24(r1)
    fmr f1, f26
    lfd f2, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f3, f2, f4
    lfs f2, lbl_8036A054(r0)
    fsubs f0, f0, f4
    fdivs f29, f3, f2
    fdivs f28, f0, f2
    bl cos
    frsp f27, f1
    fmr f1, f26
    bl sin
    frsp f2, f1
    fmuls f0, f27, f28
    fmuls f1, f2, f28
    fmadds f0, f2, f29, f0
    fmsubs f1, f27, f29, f1
    fsubs f28, f31, f0
    fadds f29, f30, f1
    bl fn_80040844
    bl fn_80047AF8
    clrlwi r3, r3, 24
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfd f1, lbl_8036A060(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f1
    fcmpo cr0, f29, f2
    bge Lf2c64
    fmr f29, f2
    Lf2c64:
    lis r0, 0x4330
    lis r3, lbl_802CA518@ha
    stw r0, 0x10(r1)
    lwz r0, lbl_802CA518@l(r3)
    lfd f1, lbl_8036A018(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fsubs f1, f0, f2
    fcmpo cr0, f29, f1
    cror eq, gt, eq
    bne Lf2ca0
    lfs f0, lbl_8036A050(r0)
    fsubs f29, f1, f0
    Lf2ca0:
    fcmpo cr0, f28, f2
    bge Lf2cac
    fmr f28, f2
    Lf2cac:
    lwz r3, 0x4(r26)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A018(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fsubs f1, f0, f2
    fcmpo cr0, f28, f1
    cror eq, gt, eq
    bne Lf2ce4
    lfs f0, lbl_8036A050(r0)
    fsubs f28, f1, f0
    Lf2ce4:
    lis r3, lbl_80330708@ha
    fmr f1, f29
    addi r3, r3, lbl_80330708@l
    fmr f2, f28
    stfs f29, 0x524(r3)
    stfs f28, 0x528(r3)
    stfs f29, 0x534(r25)
    stfs f28, 0x538(r25)
    bl fn_8014CAD4
    b Lf2dc0
    Lf2d0c:
    lis r3, lbl_80330708@ha
    addi r22, r3, lbl_80330708@l
    lfs f1, 0x524(r22)
    mr r3, r22
    lfs f2, 0x528(r22)
    bl fn_8014CAD4
    lfs f0, lbl_8036A028(r0)
    lis r0, 0x4330
    lis r3, lbl_80330708@ha
    stw r0, 0x20(r1)
    lfd f4, lbl_8036A018(r0)
    addi r3, r3, lbl_80330708@l
    stfs f0, 0x4(r29)
    lfs f5, lbl_8036A010(r0)
    stfs f0, 0x0(r29)
    lfs f0, lbl_8036A058(r0)
    lfs f6, 0x534(r25)
    lfs f7, 0x538(r25)
    fctiwz f3, f6
    stw r0, 0x10(r1)
    fctiwz f1, f7
    lfs f2, lbl_8036A048(r0)
    stfd f3, 0x28(r1)
    stfd f1, 0x18(r1)
    lwz r4, 0x2c(r1)
    lwz r0, 0x1c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x20(r1)
    lfd f1, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f1, f1, f4
    fadds f4, f5, f3
    fadds f3, f5, f1
    fmadds f1, f0, f6, f4
    fmadds f0, f0, f7, f3
    fmuls f1, f1, f2
    fmuls f2, f0, f2
    stfs f1, 0x534(r25)
    stfs f2, 0x538(r25)
    stfs f1, 0x524(r22)
    stfs f2, 0x528(r22)
    bl fn_8014CAD4
    Lf2dc0:
    lfs f0, 0x534(r25)
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    cmpw r31, r0
    bne Lf2df0
    lfs f0, 0x538(r25)
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    cmpw r30, r0
    beq Lf2e04
    Lf2df0:
    lis r3, lbl_80272D08@ha
    li r4, 0x64
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x37
    bl fn_801475FC
    Lf2e04:
    li r0, 0x0
    stb r0, 0x65c(r29)
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    psq_l f26, 0x68(r1), 0, 0
    lfd f26, 0x60(r1)
    lmw r22, 0x38(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
