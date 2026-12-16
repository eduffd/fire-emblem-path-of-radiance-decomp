/* game/monster_8012F274.s whole-unit conversion (FIED-22 wave-32 lane Q110,
   COORDINATION row FIED-22-Q110).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 10 fns / 1,401 instructions /
   52 local labels / 0 nops, .text 0x8012F274-0x80130858 (5,604B).
   The unit is dance-bearing (register-op-only class): 9 lis 0x4330,
   14 xoris 0x8000 stack-packs, 9 lfd lbl_8036A4F0 bias reads, 16 fsubs,
   2 fctiwz, 7 fadds, 2 fmuls, 12 stfd, 10 psq_st + 10 psq_l stack-packs
   with their psq_l/lfd restores; standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain (monster_8013C3B4 Q109 newest): all dance
   sites transcribe verbatim as register ops (lis 0x4330 numeric).
   The 113 sda21 sites over 40 symbols spell named-external width-typed
   scalars from symbols.txt: 9 lfd double reads lbl_8036A4F0 + 104 lfs
   float reads over 39 symbols lbl_8036A4E8..lbl_8036A598, all owned by
   tree-owned data_8036A4D8.c (strtold.c row 2287 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant;
   lbl_8036A598 is size 0x8 but data:float and read lfs, so the data field
   wins (row-2345 lesson). The 3 far-global lbl_ array labels keep relocs
   verbatim on unsigned char[] externs (rows 2185/2198): lbl_80275AC0
   (11 lis@ha/addi@l), lbl_802CA264 (2 pairs) and lbl_802EF4E0 (2 lis@ha
   + 2 lwz lbl_802EF4E0@l(r3) register-base sites keeping @l verbatim).
   The 9 fn-address lis@ha/addi@l sites over 6 symbols (fn_80069F04,
   fn_801302C0 in-unit, fn_80130860, fn_80130890, fn_801308C0,
   fn_801308F0 x4) read extern void decls (monster_801181F8 precedent).
   The 8 crclr cr1eq spell crxor 6, 6, 6 and the 4 crset cr1eq spell
   creqv 6, 6, 6 (row 2175); the 20 psq quantizers (10 psq_st + 10 psq_l)
   spell numeric 0. The 4 mtctr/4 bctrl vtable-call sites transcribe free
   (row 2236). The 216 bl sites over 48 distinct targets (4 in-unit:
   fn_8012F5CC/fn_8012FA3C/fn_8012FF60/fn_801302F4 - declared extern per
   monster_8013B6A4 precedent) go extern void decls. Zero 48 00 00 04
   scheduler fillers (row-2334/2338 wall not hit, no extra_cflags), no
   addic/lwzu/jumptables/counted loops. The dot-suffixed pseudo-ops
   (add., subf., mr., rlwinm., clrlwi., extsb.) and the 4 stmw/lmw frame
   pairs transcribe verbatim. The 52 local .L_ labels become Lxxxxx
   (last-5-hex, collision-free).
*/
extern void fn_80007340(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800076CC(...);
extern void fn_800076EC(...);
extern void fn_8000770C(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000D8BC(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_8001019C(...);
extern void fn_8004BD1C(...);
extern void fn_8004DDB8(...);
extern void fn_80056B0C(...);
extern void fn_80057020(...);
extern void fn_80057AE0(...);
extern void fn_80057E64(...);
extern void fn_80059C2C(...);
extern void fn_80059EB8(...);
extern void fn_8005F780(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_80069F04(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800A8A88(...);
extern void fn_8012EF5C(...);
extern void fn_8012F5CC(...);
extern void fn_8012FA3C(...);
extern void fn_8012FF60(...);
extern void fn_801302C0(...);
extern void fn_801302F4(...);
extern void fn_80130860(...);
extern void fn_80130890(...);
extern void fn_801308C0(...);
extern void fn_801308F0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern unsigned char lbl_80275AC0[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4E0[];
extern float lbl_8036A4E8;
extern float lbl_8036A4EC;
extern double lbl_8036A4F0;
extern float lbl_8036A500;
extern float lbl_8036A50C;
extern float lbl_8036A510;
extern float lbl_8036A514;
extern float lbl_8036A518;
extern float lbl_8036A51C;
extern float lbl_8036A520;
extern float lbl_8036A524;
extern float lbl_8036A528;
extern float lbl_8036A52C;
extern float lbl_8036A530;
extern float lbl_8036A534;
extern float lbl_8036A538;
extern float lbl_8036A53C;
extern float lbl_8036A540;
extern float lbl_8036A544;
extern float lbl_8036A548;
extern float lbl_8036A54C;
extern float lbl_8036A550;
extern float lbl_8036A554;
extern float lbl_8036A558;
extern float lbl_8036A55C;
extern float lbl_8036A560;
extern float lbl_8036A564;
extern float lbl_8036A568;
extern float lbl_8036A56C;
extern float lbl_8036A570;
extern float lbl_8036A574;
extern float lbl_8036A578;
extern float lbl_8036A57C;
extern float lbl_8036A580;
extern float lbl_8036A584;
extern float lbl_8036A588;
extern float lbl_8036A58C;
extern float lbl_8036A590;
extern float lbl_8036A594;
extern float lbl_8036A598;

asm void fn_8012F274(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A258
    fmr f1, f30
    lfs f3, lbl_8036A500(r0)
    fmr f2, f31
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    mr r3, r31
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    lis r3, fn_801308C0@ha
    li r4, 0x0
    addi r3, r3, fn_801308C0@l
    bl fn_80009BC0
    li r3, 0xc0
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lbz r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_8036A510(r0)
    mulli r3, r3, 0x18
    stw r0, 0x8(r1)
    lfd f4, lbl_8036A4F0(r0)
    fmr f2, f1
    fmr f3, f1
    lfs f5, lbl_8036A514(r0)
    xoris r0, r3, 0x8000
    lfs f6, lbl_8036A518(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_8012F360(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    bl fn_8012FF60
    mr r3, r30
    bl fn_8012FA3C
    mr r3, r30
    bl fn_8012F5CC
    bl fn_8000A258
    lfs f1, lbl_8036A51C(r0)
    lfs f2, lbl_8036A520(r0)
    lfs f3, lbl_8036A500(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    lwz r3, 0x40(r30)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_80009B98
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lis r3, 0x6666
    lbz r10, 0x66(r30)
    addi r0, r3, 0x6667
    lwz r9, 0x38(r30)
    mulhw r0, r0, r10
    addi r5, r1, 0x8
    addi r6, r1, 0xc
    addi r7, r1, 0x10
    addi r8, r1, 0x14
    srawi r3, r0, 2
    srwi r4, r3, 31
    srawi r0, r0, 2
    add r3, r3, r4
    slwi r3, r3, 2
    srwi r4, r0, 31
    lwzx r3, r9, r3
    add r0, r0, r4
    mulli r0, r0, 0xa
    lwz r12, 0x4c(r3)
    lwz r12, 0x20(r12)
    subf r4, r0, r10
    mtctr r12
    bctrl
    lwz r6, 0x8(r1)
    li r3, 0x1
    lwz r5, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    subf r31, r6, r5
    subf r29, r4, r0
    bl fn_80007898
    subfic r4, r31, 0x30
    lis r6, 0x4330
    srwi r0, r4, 31
    lwz r3, 0x8(r1)
    add r4, r0, r4
    lwz r0, 0xc(r1)
    srawi r4, r4, 1
    xoris r5, r3, 0x8000
    xoris r7, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r29, 0x8000
    stw r7, 0x1c(r1)
    lfd f6, lbl_8036A4F0(r0)
    stw r6, 0x18(r1)
    lfs f2, lbl_8036A510(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f6
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f5, f0, f6
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f6, f0, f6
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_80009B28
    li r28, 0x0
    lis r3, 0x38e4
    mr r31, r28
    subi r29, r3, 0x71c7
    b L2f568
    L2f4f4:
    lha r6, 0x68(r30)
    mulhw r0, r29, r6
    srawi r4, r0, 6
    srawi r0, r0, 6
    srwi r3, r0, 31
    srwi r5, r4, 31
    add r0, r0, r3
    mulli r0, r0, 0x120
    add r4, r4, r5
    mr r3, r4
    subf. r0, r0, r6
    beq L2f528
    addi r3, r4, 0x1
    L2f528:
    cmpw r28, r4
    blt L2f540
    cmpw r28, r3
    bgt L2f540
    li r0, 0x1
    b L2f544
    L2f540:
    li r0, 0x0
    L2f544:
    clrlwi. r0, r0, 24
    beq L2f560
    lwz r3, 0x38(r30)
    mr r4, r30
    mr r5, r28
    lwzx r3, r3, r31
    bl fn_8012EF5C
    L2f560:
    addi r31, r31, 0x4
    addi r28, r28, 0x1
    L2f568:
    lbz r0, 0x6d(r30)
    cmpw r28, r0
    blt L2f4f4
    mr r3, r30
    bl fn_801302F4
    lbz r3, 0x6e(r30)
    addi r0, r3, 0x1
    stb r0, 0x6e(r30)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
asm void fn_8012F5A8(...) {
    nofralloc
    li r0, 0x0
    li r4, 0x14
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x28
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}
asm void fn_8012F5CC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r23, 0x1c(r1)
    mr r24, r3
    lfd f31, lbl_8036A4F0(r0)
    lwz r27, 0x3c(r3)
    li r26, 0x0
    li r30, 0x60
    li r29, 0x6c
    li r28, 0x77
    lis r31, 0x4330
    b L2f8a4
    L2f610:
    lha r5, 0x6a(r24)
    stw r31, 0x8(r1)
    subf r0, r5, r30
    srawi r4, r5, 5
    xoris r3, r0, 0x8000
    slwi r0, r5, 27
    stw r3, 0xc(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    addze r4, r4
    lfd f0, 0x8(r1)
    rotlwi r0, r0, 5
    add. r0, r0, r3
    lwz r5, 0x0(r27)
    fsubs f30, f0, f31
    addi r3, r4, 0x8
    beq L2f658
    addi r3, r3, 0x1
    L2f658:
    cmpw r26, r4
    blt L2f670
    cmpw r26, r3
    bgt L2f670
    li r0, 0x1
    b L2f674
    L2f670:
    li r0, 0x0
    L2f674:
    clrlwi. r0, r0, 24
    beq L2f890
    lbz r0, 0x6c(r24)
    li r25, 0x1
    cmplwi r0, 0x1
    bne L2f6c0
    lwz r3, 0x1a0(r5)
    rlwinm. r0, r3, 0, 10, 10
    beq L2f6a0
    li r25, 0x3
    b L2f6e8
    L2f6a0:
    rlwinm. r0, r3, 0, 27, 27
    beq L2f6b0
    li r25, 0x0
    b L2f6e8
    L2f6b0:
    rlwinm. r0, r3, 0, 15, 15
    beq L2f6e8
    li r25, 0x13
    b L2f6e8
    L2f6c0:
    cmplwi r0, 0x2
    bne L2f6e8
    lwz r3, 0x1a0(r5)
    rlwinm. r0, r3, 0, 10, 10
    beq L2f6dc
    li r25, 0x3
    b L2f6e8
    L2f6dc:
    rlwinm. r0, r3, 0, 9, 9
    bne L2f6e8
    li r25, 0x0
    L2f6e8:
    lwz r3, 0x188(r5)
    bl fn_800A8A88
    mr. r23, r3
    beq L2f760
    bl fn_8000A258
    fmr f2, f30
    lfs f1, lbl_8036A524(r0)
    lfs f3, lbl_8036A500(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lis r3, fn_801308F0@ha
    li r4, 0x0
    addi r3, r3, fn_801308F0@l
    bl fn_80009BC0
    bl fn_8000A248
    lfs f1, lbl_8036A50C(r0)
    mr r8, r23
    lfs f2, lbl_8036A510(r0)
    clrlwi r5, r25, 24
    li r3, 0x0
    li r4, 0x0
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    L2f760:
    lha r3, 0x6a(r24)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    subf r0, r3, r29
    lfd f1, lbl_8036A4F0(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    bl fn_8000A258
    fmr f2, f30
    lfs f1, lbl_8036A528(r0)
    lfs f3, lbl_8036A52C(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    lwz r3, 0x40(r24)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    lis r3, fn_801308F0@ha
    li r4, 0x0
    addi r3, r3, fn_801308F0@l
    bl fn_80009BC0
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A510(r0)
    lfs f5, lbl_8036A530(r0)
    fmr f2, f1
    lfs f6, lbl_8036A4EC(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    lha r3, 0x6a(r24)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    subf r0, r3, r28
    lfd f1, lbl_8036A4F0(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_8000A258
    fmr f2, f30
    lfs f1, lbl_8036A534(r0)
    lfs f3, lbl_8036A52C(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    lis r3, fn_801308F0@ha
    li r4, 0x0
    addi r3, r3, fn_801308F0@l
    bl fn_80009BC0
    li r3, 0x60
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A510(r0)
    lfs f3, lbl_8036A538(r0)
    fmr f2, f1
    lfs f4, lbl_8036A50C(r0)
    bl fn_800077D8
    bl fn_800075D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    L2f890:
    addi r30, r30, 0x20
    addi r29, r29, 0x20
    addi r28, r28, 0x20
    addi r26, r26, 0x1
    addi r27, r27, 0x24
    L2f8a4:
    lbz r0, 0x61(r24)
    cmpw r26, r0
    blt L2f610
    bl fn_8000A258
    lfs f1, lbl_8036A53C(r0)
    lfs f2, lbl_8036A540(r0)
    lfs f3, lbl_8036A500(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_80009B98
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lbz r3, 0x63(r24)
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    lfs f1, lbl_8036A50C(r0)
    lfs f2, lbl_8036A510(r0)
    addi r8, r4, 0x1c3
    addi r9, r3, 0x1
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_80275AC0@ha
    lfs f1, lbl_8036A50C(r0)
    addi r3, r3, lbl_80275AC0@l
    lfs f2, lbl_8036A510(r0)
    addi r8, r3, 0x1c6
    li r3, 0x10
    li r4, 0x0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_80275AC0@ha
    lfs f1, lbl_8036A50C(r0)
    addi r3, r3, lbl_80275AC0@l
    lfs f2, lbl_8036A510(r0)
    lbz r9, 0x6d(r24)
    addi r8, r3, 0x1c3
    li r3, 0x20
    li r4, 0x0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lfs f1, lbl_8036A510(r0)
    li r3, 0x40
    lfs f2, lbl_8036A544(r0)
    lbz r4, 0x6e(r24)
    bl fn_80059EB8
    lfs f0, lbl_8036A548(r0)
    fsubs f30, f1, f0
    bl fn_8000A258
    lfs f0, lbl_8036A518(r0)
    lfs f2, lbl_8036A550(r0)
    fadds f0, f0, f30
    lfs f1, lbl_8036A54C(r0)
    lfs f3, lbl_8036A500(r0)
    lfs f4, lbl_8036A50C(r0)
    fadds f2, f2, f0
    bl fn_80009D74
    lwz r3, 0x40(r24)
    li r4, 0x12
    li r5, 0x11
    bl fn_80009F90
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A510(r0)
    lfs f5, lbl_8036A4EC(r0)
    fmr f2, f1
    lfs f6, lbl_8036A518(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    lbz r0, 0x67(r24)
    extsb. r0, r0
    bge L2fa10
    bl fn_800076CC
    L2fa10:
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r23, 0x1c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
asm void fn_8012FA3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x6c(r3)
    cmpwi r0, 0x2
    beq L2fc24
    bge L2fdd4
    cmpwi r0, 0x1
    bge L2fa74
    b L2fdd4
    L2fa74:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036A510(r0)
    lfs f2, lbl_8036A4EC(r0)
    lfs f3, lbl_8036A554(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    lwz r3, 0x40(r29)
    li r4, 0x14
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A510(r0)
    lfs f5, lbl_8036A558(r0)
    fmr f2, f1
    lfs f6, lbl_8036A55C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f2, lbl_8036A510(r0)
    lfs f1, lbl_8036A558(r0)
    fmr f3, f2
    lfs f6, lbl_8036A55C(r0)
    fmr f4, f2
    fmr f5, f1
    bl fn_8000770C
    bl fn_800076EC
    bl fn_80007884
    lis r3, lbl_802CA264@ha
    li r30, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0x0(r3)
    b L2fb34
    L2fb20:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 27, 27
    bne L2fb34
    addi r30, r30, 0x1
    L2fb34:
    cmplwi r3, 0x0
    bne L2fb20
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    extsh r29, r0
    bl fn_8000A258
    lfs f1, lbl_8036A560(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    extsh r31, r30
    cmpw r31, r29
    bne L2fbc4
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x1c8
    bl fn_8000E0E4
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80275AC0@ha
    mr r8, r29
    addi r3, r3, lbl_80275AC0@l
    mr r7, r31
    addi r6, r3, 0x1da
    li r4, 0x10
    li r3, 0x140
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    b L2fe00
    L2fbc4:
    subf r4, r31, r29
    li r3, 0x0
    bl fn_8000D8BC
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x1e7
    bl fn_8000E0E4
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80275AC0@ha
    mr r7, r31
    addi r3, r3, lbl_80275AC0@l
    mr r8, r29
    addi r6, r3, 0x1f7
    li r3, 0x140
    li r4, 0x10
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    b L2fe00
    L2fc24:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036A510(r0)
    lfs f2, lbl_8036A4EC(r0)
    lfs f3, lbl_8036A554(r0)
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    lwz r3, 0x40(r29)
    li r4, 0x14
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A510(r0)
    lfs f5, lbl_8036A558(r0)
    fmr f2, f1
    lfs f6, lbl_8036A55C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f2, lbl_8036A510(r0)
    lfs f1, lbl_8036A558(r0)
    fmr f3, f2
    lfs f6, lbl_8036A55C(r0)
    fmr f4, f2
    fmr f5, f1
    bl fn_8000770C
    bl fn_800076EC
    bl fn_80007884
    lis r3, lbl_802CA264@ha
    li r29, 0x0
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0x3c(r3)
    b L2fce4
    L2fcd0:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 9, 9
    beq L2fce4
    addi r29, r29, 0x1
    L2fce4:
    cmplwi r3, 0x0
    bne L2fcd0
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    extsh r30, r0
    bl fn_8000A258
    lfs f1, lbl_8036A560(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    extsh r31, r29
    cmpw r31, r30
    bne L2fd74
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x208
    bl fn_8000E0E4
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80275AC0@ha
    mr r8, r30
    addi r3, r3, lbl_80275AC0@l
    mr r7, r31
    addi r6, r3, 0x1da
    li r4, 0x10
    li r3, 0x128
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    b L2fe00
    L2fd74:
    subf r4, r31, r30
    li r3, 0x0
    bl fn_8000D8BC
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x21e
    bl fn_8000E0E4
    mr r6, r3
    li r3, 0x40
    li r4, 0x10
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80275AC0@ha
    mr r7, r31
    addi r3, r3, lbl_80275AC0@l
    mr r8, r30
    addi r6, r3, 0x1f7
    li r3, 0x128
    li r4, 0x10
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    b L2fe00
    L2fdd4:
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lwz r4, 0x40(r29)
    lwzx r3, r3, r0
    lfs f1, lbl_8036A564(r0)
    lwz r12, 0x4c(r3)
    lfs f2, lbl_8036A568(r0)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    L2fe00:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8012FE1C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    fmr f1, f30
    lfs f3, lbl_8036A554(r0)
    fmr f2, f31
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A510(r0)
    lfs f5, lbl_8036A56C(r0)
    fmr f2, f1
    lfs f6, lbl_8036A570(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f0, lbl_8036A550(r0)
    lfs f3, lbl_8036A500(r0)
    fadds f1, f0, f30
    lfs f4, lbl_8036A50C(r0)
    fadds f2, f0, f31
    bl fn_80009D74
    mr r3, r31
    li r4, 0x11
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lbz r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_8036A510(r0)
    slwi r3, r3, 5
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f4, lbl_8036A4F0(r0)
    stw r0, 0xc(r1)
    fmr f2, f1
    fmr f3, f1
    lfs f5, lbl_8036A574(r0)
    lfd f0, 0x8(r1)
    lfs f6, lbl_8036A578(r0)
    fsubs f4, f0, f4
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_8012FF60(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stmw r25, 0x114(r1)
    lfs f1, lbl_8036A57C(r0)
    mr r25, r3
    addi r3, r1, 0xa4
    li r4, 0x58
    bl fn_80202300
    lfs f1, lbl_8036A580(r0)
    addi r3, r1, 0x74
    li r4, 0x59
    bl fn_80202300
    lfs f1, lbl_8036A580(r0)
    addi r3, r1, 0x44
    li r4, 0x58
    bl fn_80202300
    lfs f1, lbl_8036A584(r0)
    addi r3, r1, 0x14
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    addi r4, r1, 0x14
    addi r3, r1, 0xa4
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x14
    addi r3, r1, 0x74
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x14
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_80202024
    lwz r29, 0x3c(r25)
    bl fn_8000A258
    lfs f1, lbl_8036A510(r0)
    lfs f3, lbl_8036A588(r0)
    fmr f2, f1
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lis r3, fn_80130860@ha
    li r4, 0x0
    addi r3, r3, fn_80130860@l
    bl fn_80009BC0
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801302C0@ha
    li r4, 0x0
    addi r3, r3, fn_801302C0@l
    bl fn_80007340
    bl fn_80007884
    lfs f30, lbl_8036A4E8(r0)
    li r28, 0x0
    lfd f31, lbl_8036A4F0(r0)
    li r30, 0x60
    lis r31, 0x4330
    b L30254
    L30080:
    lwz r27, 0x0(r29)
    addi r4, r1, 0x8
    lwz r26, 0x4(r29)
    lfs f1, lbl_8036A584(r0)
    mr r3, r27
    bl fn_8004BD1C
    lha r5, 0x6a(r25)
    lfs f2, 0x8(r1)
    subf r3, r5, r30
    srawi r0, r5, 5
    xoris r3, r3, 0x8000
    stw r31, 0x108(r1)
    addze r4, r0
    slwi r0, r5, 27
    stw r3, 0x10c(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    lfs f1, 0xc(r1)
    lfd f0, 0x108(r1)
    rotlwi r0, r0, 5
    fadds f29, f30, f2
    add. r0, r0, r3
    fsubs f0, f0, f31
    addi r3, r4, 0x8
    fadds f28, f1, f0
    beq L300ec
    addi r3, r3, 0x1
    L300ec:
    cmpw r28, r4
    blt L30104
    cmpw r28, r3
    bgt L30104
    li r0, 0x1
    b L30108
    L30104:
    li r0, 0x0
    L30108:
    clrlwi. r0, r0, 24
    beq L30248
    lbz r3, 0x6c(r25)
    cmplwi r3, 0x1
    bne L30140
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 27, 27
    beq L30140
    mr r3, r26
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005F7E0
    b L30180
    L30140:
    cmplwi r3, 0x2
    bne L3016c
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 9, 9
    bne L3016c
    mr r3, r26
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005F7E0
    b L30180
    L3016c:
    mr r3, r26
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F7E0
    L30180:
    lfs f0, lbl_8036A518(r0)
    fmr f1, f29
    lfs f3, lbl_8036A58C(r0)
    addi r3, r1, 0xd4
    fadds f2, f0, f28
    bl fn_80202540
    addi r3, r1, 0xd4
    addi r4, r1, 0x14
    addi r5, r26, 0x10
    bl fn_80202024
    mr r3, r26
    li r4, 0xff
    bl fn_8005F7B0
    mr r3, r26
    li r4, 0xff
    bl fn_8005F780
    mr r3, r26
    bl fn_80060060
    mr r3, r26
    bl fn_800609DC
    bl fn_8000A258
    lfs f1, lbl_8036A510(r0)
    lfs f3, lbl_8036A58C(r0)
    fmr f2, f1
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lha r3, 0x6a(r25)
    slwi r0, r3, 27
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 5
    add. r0, r0, r3
    beq L30228
    lis r3, fn_801308F0@ha
    li r4, 0x0
    addi r3, r3, fn_801308F0@l
    bl fn_80009BC0
    L30228:
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069F04@ha
    mr r4, r26
    addi r3, r3, fn_80069F04@l
    bl fn_80007340
    bl fn_80007884
    L30248:
    addi r30, r30, 0x20
    addi r28, r28, 0x1
    addi r29, r29, 0x24
    L30254:
    lbz r0, 0x61(r25)
    cmpw r28, r0
    blt L30080
    bl fn_8000A258
    lis r3, fn_80130890@ha
    li r4, 0x0
    addi r3, r3, fn_80130890@l
    bl fn_80009BC0
    bl fn_8000A248
    li r3, 0x64
    bl fn_8004DDB8
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    lmw r25, 0x114(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}
asm void fn_801302C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1e0
    li r7, 0x0
    bl fn_80059C2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_801302F4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r29, r3
    lha r5, 0x6a(r3)
    slwi r0, r5, 27
    srwi r3, r5, 31
    subf r0, r3, r0
    rotlwi r0, r0, 5
    add. r0, r0, r3
    bne L303f4
    lbz r3, 0x62(r29)
    extsb. r0, r3
    bge L30364
    lbz r3, 0x63(r29)
    li r7, 0x0
    lbz r0, 0x65(r29)
    mr r8, r7
    lwz r4, 0x38(r29)
    slwi r3, r3, 2
    extsb r0, r0
    li r6, 0x42
    lwzx r3, r4, r3
    slwi r0, r0, 1
    add r3, r3, r0
    lha r4, 0x38(r3)
    b L30384
    L30364:
    extsb r0, r3
    li r4, 0x28
    slwi r3, r0, 5
    li r7, 0x1b8
    addi r0, r3, 0x60
    li r8, 0x16
    subf r0, r5, r0
    extsh r6, r0
    L30384:
    lha r5, 0x58(r29)
    extsh r0, r4
    extsh r4, r6
    extsh r3, r7
    add r6, r5, r0
    extsh r0, r8
    srwi r5, r6, 31
    add r5, r5, r6
    srawi r5, r5, 1
    sth r5, 0x58(r29)
    lha r5, 0x5a(r29)
    add r5, r5, r4
    srwi r4, r5, 31
    add r4, r4, r5
    srawi r4, r4, 1
    sth r4, 0x5a(r29)
    lha r4, 0x5c(r29)
    add r4, r4, r3
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    sth r3, 0x5c(r29)
    lha r3, 0x5e(r29)
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x5e(r29)
    L303f4:
    lha r31, 0x58(r29)
    lha r30, 0x5a(r29)
    lha r28, 0x5c(r29)
    lha r27, 0x5e(r29)
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lbz r0, 0x62(r29)
    extsb. r0, r0
    blt L30528
    bl fn_8000A258
    addi r4, r31, 0x2e
    addi r0, r30, 0x5
    lis r3, 0x4330
    lfd f2, lbl_8036A4F0(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfs f3, lbl_8036A500(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_8036A50C(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    addi r0, r28, 0x10
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    srwi r0, r27, 31
    stw r4, 0x1c(r1)
    add r0, r0, r27
    lfd f3, lbl_8036A4F0(r0)
    li r6, 0x18
    stw r3, 0x18(r1)
    li r7, 0x19
    lfs f2, lbl_8036A590(r0)
    li r8, 0x4b
    lfd f0, 0x18(r1)
    li r9, 0x1
    stw r4, 0x2c(r1)
    fsubs f0, f0, f3
    lfs f1, lbl_8036A594(r0)
    stw r3, 0x28(r1)
    fmuls f2, f2, f0
    lfd f0, 0x28(r1)
    fsubs f0, f0, f3
    fctiwz f2, f2
    fmuls f0, f1, f0
    stfd f2, 0x20(r1)
    lwz r27, 0x24(r1)
    fctiwz f0, f0
    srwi r3, r27, 31
    mr r5, r27
    stfd f0, 0x30(r1)
    add r3, r3, r27
    srawi r3, r3, 1
    srawi r28, r0, 1
    lwz r26, 0x34(r1)
    mr r4, r28
    bl fn_8008AB7C
    srwi r0, r26, 31
    mr r4, r28
    add r0, r0, r26
    mr r5, r26
    srawi r0, r0, 1
    li r6, 0x18
    add r3, r27, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    L30528:
    bl fn_8000A258
    lfs f1, lbl_8036A510(r0)
    lfs f3, lbl_8036A598(r0)
    fmr f2, f1
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x11
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    mr r3, r31
    mr r4, r30
    li r5, 0x1
    bl fn_8008BF68
    bl fn_80009B28
    lbz r0, 0x63(r29)
    cmplwi r0, 0x0
    beq L30588
    lwz r3, 0x44(r29)
    li r4, 0x1
    bl fn_80057E64
    b L30594
    L30588:
    lwz r3, 0x44(r29)
    li r4, 0x0
    bl fn_80057E64
    L30594:
    lbz r3, 0x6d(r29)
    lbz r4, 0x63(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    bge L305b8
    lwz r3, 0x48(r29)
    li r4, 0x1
    bl fn_80057E64
    b L305c4
    L305b8:
    lwz r3, 0x48(r29)
    li r4, 0x0
    bl fn_80057E64
    L305c4:
    lwz r3, 0x44(r29)
    bl fn_80057AE0
    lwz r3, 0x48(r29)
    bl fn_80057AE0
    lwz r3, 0x4c(r29)
    bl fn_80057020
    lwz r3, 0x50(r29)
    bl fn_80056B0C
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
asm void fn_801305F8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r4, 0x6666
    stw r0, 0x74(r1)
    stmw r18, 0x38(r1)
    mr r26, r3
    addi r31, r4, 0x6667
    li r28, 0x0
    b L30838
    L3061c:
    li r27, 0x0
    li r30, 0x0
    b L30820
    L30628:
    lbz r7, 0x66(r26)
    addi r0, r27, 0x1
    mulli r29, r0, 0x24
    lwz r3, 0x3c(r26)
    lwz r6, 0x38(r26)
    mulhw r0, r31, r7
    add r4, r3, r29
    srawi r3, r0, 2
    srwi r5, r3, 31
    srawi r0, r0, 2
    add r3, r3, r5
    slwi r3, r3, 2
    srwi r5, r0, 31
    lwzx r3, r6, r3
    add r0, r0, r5
    mulli r0, r0, 0xa
    lwz r12, 0x4c(r3)
    lwz r12, 0xc(r12)
    subf r5, r0, r7
    mtctr r12
    bctrl
    lbz r10, 0x66(r26)
    lbz r4, 0x67(r26)
    mulhw r7, r31, r10
    lwz r0, 0x3c(r26)
    extsb r9, r4
    lwz r8, 0x38(r26)
    add r4, r0, r30
    srawi r5, r7, 2
    srwi r6, r5, 31
    srawi r0, r7, 2
    add r5, r5, r6
    slwi r6, r5, 2
    srwi r5, r0, 31
    mullw r18, r9, r3
    lwzx r3, r8, r6
    add r0, r0, r5
    lwz r12, 0x4c(r3)
    lwz r12, 0xc(r12)
    mulli r0, r0, 0xa
    subf r5, r0, r10
    mtctr r12
    bctrl
    lbz r0, 0x67(r26)
    extsb r0, r0
    mullw r0, r0, r3
    cmpw r0, r18
    bge L30818
    lwz r0, 0x3c(r26)
    add r9, r0, r30
    add r10, r0, r29
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    lwz r6, 0x8(r9)
    lwz r5, 0xc(r9)
    lwz r4, 0x10(r9)
    lwz r3, 0x14(r9)
    lwz r0, 0x18(r9)
    lwz r18, 0x1c(r9)
    lwz r12, 0x20(r9)
    lwz r11, 0x0(r10)
    stw r18, 0x24(r1)
    stw r11, 0x0(r9)
    lbz r20, 0x24(r1)
    lwz r11, 0x4(r10)
    stw r12, 0x28(r1)
    lbz r21, 0x25(r1)
    stw r11, 0x4(r9)
    lbz r22, 0x26(r1)
    lwz r11, 0x8(r10)
    lbz r23, 0x27(r1)
    stw r11, 0x8(r9)
    lbz r24, 0x28(r1)
    lwz r12, 0xc(r10)
    lwz r11, 0x10(r10)
    lbz r25, 0x29(r1)
    stw r12, 0xc(r9)
    lbz r12, 0x2a(r1)
    stw r11, 0x10(r9)
    lbz r11, 0x2b(r1)
    lwz r18, 0x14(r10)
    lwz r19, 0x18(r10)
    stw r8, 0x8(r1)
    stw r18, 0x14(r9)
    stw r19, 0x18(r9)
    lbz r19, 0x1c(r10)
    stw r7, 0xc(r1)
    stb r19, 0x1c(r9)
    lbz r19, 0x1d(r10)
    stw r6, 0x10(r1)
    stb r19, 0x1d(r9)
    lbz r19, 0x1e(r10)
    stw r5, 0x14(r1)
    stb r19, 0x1e(r9)
    lbz r19, 0x1f(r10)
    stw r4, 0x18(r1)
    stb r19, 0x1f(r9)
    lbz r19, 0x20(r10)
    stw r3, 0x1c(r1)
    stb r19, 0x20(r9)
    lbz r19, 0x21(r10)
    stw r0, 0x20(r1)
    stb r19, 0x21(r9)
    lbz r19, 0x22(r10)
    stb r19, 0x22(r9)
    lbz r10, 0x23(r10)
    stb r10, 0x23(r9)
    lwz r9, 0x3c(r26)
    add r9, r9, r29
    stw r8, 0x0(r9)
    stw r7, 0x4(r9)
    stw r6, 0x8(r9)
    stw r5, 0xc(r9)
    stw r4, 0x10(r9)
    stw r3, 0x14(r9)
    stw r0, 0x18(r9)
    stb r20, 0x1c(r9)
    stb r21, 0x1d(r9)
    stb r22, 0x1e(r9)
    stb r23, 0x1f(r9)
    stb r24, 0x20(r9)
    stb r25, 0x21(r9)
    stb r12, 0x22(r9)
    stb r11, 0x23(r9)
    L30818:
    addi r30, r30, 0x24
    addi r27, r27, 0x1
    L30820:
    lbz r3, 0x61(r26)
    subi r0, r3, 0x1
    subf r0, r28, r0
    cmpw r27, r0
    blt L30628
    addi r28, r28, 0x1
    L30838:
    lbz r0, 0x61(r26)
    cmpw r28, r0
    blt L3061c
    lmw r18, 0x38(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
