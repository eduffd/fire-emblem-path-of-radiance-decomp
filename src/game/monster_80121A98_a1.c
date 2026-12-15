/* game/monster_80121A98_a1.s whole-unit conversion (FIED-22 wave-29 lane
   Q100, COORDINATION row FIED-22-Q100).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars; landed recipe 83c9b199)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match
   by construction. 20 fns / 815 instructions / 48 local labels,
   .text 0x80122114-0x80122DD0 (3,260B).
   The unit is dance-bearing in fn_80122314 (4 xoris 0x8000 + 1 lis 0x4330
   stack-pack, 1 lfd lbl_8036A2A8 bias read, 4 fsubs, 1 fctiwz stack pack),
   fn_80122450 (2 xoris + 1 lis, 1 lfd bias, 2 fsubs, 2 stfs stores),
   fn_8012282C (3 xoris + 1 lis, 1 lfd bias, 1 lfs lbl_8036A2B0, 3 fsubs,
   1 fctiwz stack pack) and fn_80122AA8 (2 xoris + 1 lis, 1 lfd bias,
   2 fsubs, lfs lbl_8036A2B8/A2BC reads) - every dance site is a register
   op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): dance
   sites transcribe verbatim (lis 0x4330 numeric). The 4 bias reads spell
   named-external double scalar lbl_8036A2A8 from the tree-owned sdata2 word
   (data_8036A2A8.c, strtold.c row 2287 recipe; row 1961 shared-bias owner,
   do NOT re-cut data), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 6 lfs floats spell
   named-external float scalars lbl_8036A2B0/B4/B8/BC (all four owned by
   data_8036A2B0.c). The sbss scalars lbl_80367110 (10 lwz reads, int),
   lbl_80367240 (1 lwz read, int) and lbl_80367A58 (6 lhz reads + 2 sth
   stores, short; 4 li-immediate sites spell la rX, SYM per row 2185 btlanm
   recipe) are extern decls, no definitions (row 2176 rule; the exact
   monster_8011DCDC.c precedent for lbl_80367A58/80367110). The 9 far
   address pairs (lbl_80330708 bss + lbl_80290288/98/AC/C4/D8 data +
   lbl_80274D60 rodata) keep @ha/@l verbatim on array externs (rows
   2185/2198); the fn-address pair fn_80122A74 (in-unit, extern decl + asm
   def same TU; Q97 fn_801388D4 precedent) reads lis@ha/addi@l verbatim.
   The 42 bl sites over 31 distinct targets (incl. GXSetScissor) go
   extern void decls. No mtctr/bctrl/bctr, no counted-loop
   fillers, no jumptables, no lwzu, no addic, no crclr, no 48 00 00 04
   scheduler fillers (row-2338 wall not hit); the 2 psq_st/psq_l sites keep
   numeric quantizers. All 48 local .L_ labels are defined in-unit and
   spell L + last-5-hex.
*/

extern void GXSetScissor(...);
extern void fn_800067BC(...);
extern void fn_80007124(...);
extern void fn_800071D8(...);
extern void fn_80007220(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009BC0(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CA64(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80079380(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_80109180(...);
extern void fn_80109BB4(...);
extern void fn_80109C80(...);
extern void fn_80120C2C(...);
extern void fn_80120CFC(...);
extern void fn_80121630(...);
extern void fn_80122A74(...);
extern void fn_801475FC(...);

extern unsigned char lbl_80274D60[];
extern unsigned char lbl_80290288[];
extern unsigned char lbl_80290298[];
extern unsigned char lbl_802902AC[];
extern unsigned char lbl_802902C4[];
extern unsigned char lbl_802902D8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern short lbl_80367A58;
extern double lbl_8036A2A8;
extern float lbl_8036A2B0;
extern float lbl_8036A2B4;
extern float lbl_8036A2B8;
extern float lbl_8036A2BC;

asm void fn_80122114(...) {
    nofralloc
    lwz r0, lbl_80367110(r0)
    rlwinm. r0, r0, 0, 20, 20
    bnelr
    li r6, 0x0
    stb r6, 0x400c(r3)
    lwz r7, 0x4004(r3)
    cmpwi r7, 0x3e
    bgtlr
    lwz r5, 0x4000(r3)
    addi r0, r5, 0x100
    clrlslwi r0, r0, 24, 6
    add r0, r0, r7
    stbx r4, r3, r0
    lwz r4, 0x4004(r3)
    addi r0, r4, 0x1
    stw r0, 0x4004(r3)
    lwz r4, 0x4000(r3)
    lwz r0, 0x4004(r3)
    addi r4, r4, 0x100
    clrlslwi r4, r4, 24, 6
    add r0, r4, r0
    stbx r6, r3, r0
    blr
}

asm void fn_80122170(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 22, 22
    bne L221d0
    lwz r3, lbl_80367110(r0)
    clrlwi. r0, r3, 30
    beq L221a0
    b L221d0
    L221a0:
    rlwinm. r0, r3, 0, 18, 18
    bne L221c0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 27
    cmplwi r0, 0x3
    beq L221d0
    L221c0:
    lis r3, lbl_802902D8@ha
    addi r3, r3, lbl_802902D8@l
    bl fn_8000CAA0
    sth r31, 0x28(r3)
    L221d0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801221E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    la r3, lbl_80367A58
    bl fn_80120CFC
    bl fn_80120C2C
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 22, 22
    bne L2221c
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L22224
    L2221c:
    mr r3, r31
    bl fn_8000C188
    L22224:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80122238(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L22264
    li r0, 0x0
    stb r0, 0x68(r31)
    b L22290
    L22264:
    lis r3, lbl_802902C4@ha
    addi r3, r3, lbl_802902C4@l
    bl fn_8000CA64
    stw r31, 0x30(r3)
    li r4, 0x0
    li r0, 0x8
    lbz r5, 0x68(r31)
    stw r5, 0x3c(r3)
    stw r4, 0x40(r3)
    stw r4, 0x34(r3)
    stw r0, 0x38(r3)
    L22290:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801222A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L222d0
    li r0, 0xff
    stb r0, 0x68(r31)
    b L22300
    L222d0:
    lis r3, lbl_802902C4@ha
    addi r3, r3, lbl_802902C4@l
    bl fn_8000CA64
    stw r31, 0x30(r3)
    li r5, 0xff
    li r4, 0x0
    li r0, 0x8
    lbz r6, 0x68(r31)
    stw r6, 0x3c(r3)
    stw r5, 0x40(r3)
    stw r4, 0x34(r3)
    stw r0, 0x38(r3)
    L22300:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80122314(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    la r3, lbl_80367A58
    bl fn_80120CFC
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    lwz r4, 0x34(r31)
    lwz r5, 0x38(r31)
    cmpw r4, r5
    bgt L22358
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L223c0
    L22358:
    mr r3, r31
    bl fn_8000C188
    lwz r0, 0x40(r31)
    cmpwi r0, 0x0
    bne L2243c
    lwz r5, 0x30(r31)
    li r4, 0x0
    mr r3, r4
    mr r6, r5
    b L2239c
    L22380:
    lwz r7, 0x30(r6)
    cmplwi r7, 0x0
    beq L22394
    stb r3, 0x0(r7)
    stw r7, 0x40(r7)
    L22394:
    addi r6, r6, 0x4
    addi r4, r4, 0x1
    L2239c:
    lbz r0, 0x45(r5)
    extsb r0, r0
    cmpw r4, r0
    blt L22380
    li r0, 0x0
    stb r0, 0x46(r5)
    stb r0, 0x47(r5)
    stb r0, 0x48(r5)
    b L2243c
    L223c0:
    lwz r0, 0x3c(r31)
    lis r6, 0x4330
    lwz r3, 0x40(r31)
    xoris r4, r4, 0x8000
    xoris r7, r0, 0x8000
    xoris r0, r5, 0x8000
    xoris r5, r3, 0x8000
    stw r7, 0xc(r1)
    lfd f4, lbl_8036A2A8(r0)
    li r3, 0x0
    stw r6, 0x8(r1)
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
    bl fn_800067BC
    fctiwz f0, f1
    lwz r3, 0x30(r31)
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stb r0, 0x68(r3)
    L2243c:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80122450(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L22504
    lis r3, lbl_802902AC@ha
    addi r3, r3, lbl_802902AC@l
    bl fn_8000CAA0
    lha r29, 0x62(r28)
    mr r31, r3
    lha r30, 0x60(r28)
    lwz r0, 0x5c(r28)
    stw r0, 0x30(r3)
    sth r30, 0x34(r3)
    sth r29, 0x36(r3)
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    beq L22504
    li r4, 0x0
    bl fn_80109180
    lis r5, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r29, 0x8000
    lfd f2, lbl_8036A2A8(r0)
    li r4, 0x8
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r3, 0x38(r31)
    fsubs f1, f0, f2
    lwz r3, 0x38(r31)
    stw r0, 0x14(r1)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f1, 0x40(r3)
    fsubs f0, f0, f2
    stfs f0, 0x44(r3)
    lwz r3, 0x38(r31)
    bl fn_80109C80
    L22504:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80122524(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    la r3, lbl_80367A58
    bl fn_80120CFC
    bl fn_80120C2C
    clrlwi. r0, r3, 24
    bne L22558
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 29, 29
    beq L2259c
    L22558:
    lis r3, lbl_80274D60@ha
    li r4, 0x64
    addi r3, r3, lbl_80274D60@l
    addi r3, r3, 0x3d
    bl fn_801475FC
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    beq L22584
    lwz r3, 0x38(r31)
    li r4, 0x8
    bl fn_80109BB4
    L22584:
    mr r3, r31
    bl fn_8000C188
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 23, 21
    sth r0, lbl_80367A58(r0)
    b L225c0
    L2259c:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 27, 27
    beq L225c0
    mr r3, r31
    bl fn_80121630
    L225c0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801225D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r0, lbl_80367110(r0)
    lhz r3, lbl_80367A58(r0)
    clrlwi. r0, r0, 30
    rlwinm r3, r3, 0, 23, 21
    sth r3, lbl_80367A58(r0)
    beq L22654
    li r4, 0x0
    mr r5, r31
    mr r3, r4
    b L22630
    L22614:
    lwz r6, 0x30(r5)
    cmplwi r6, 0x0
    beq L22628
    stb r3, 0x0(r6)
    stw r6, 0x40(r6)
    L22628:
    addi r5, r5, 0x4
    addi r4, r4, 0x1
    L22630:
    lbz r0, 0x45(r31)
    extsb r0, r0
    cmpw r4, r0
    blt L22614
    li r0, 0x0
    stb r0, 0x46(r31)
    stb r0, 0x47(r31)
    stb r0, 0x48(r31)
    b L226b8
    L22654:
    lbz r0, 0x47(r31)
    lbz r5, 0x46(r31)
    extsb r3, r0
    extsb r5, r5
    addi r0, r3, 0x1
    subf. r30, r5, r0
    beq L226b8
    cmpwi r30, 0x4
    ble L2267c
    li r30, 0x4
    L2267c:
    lis r3, lbl_80290298@ha
    addi r3, r3, lbl_80290298@l
    bl fn_8000CAA0
    lbz r4, 0x49(r31)
    li r0, 0x1
    mullw r4, r30, r4
    stw r4, 0x38(r3)
    lbz r4, 0x44(r31)
    extsb r4, r4
    mullw r4, r4, r30
    stw r4, 0x34(r3)
    stw r31, 0x30(r3)
    lwz r4, 0x38(r3)
    sth r4, 0x28(r3)
    stw r0, 0x3c(r3)
    L226b8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801226D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L22738
    lbz r3, 0x46(r31)
    li r4, 0x0
    lbz r0, 0x45(r31)
    extsb r5, r3
    extsb r3, r0
    divw r0, r5, r3
    mullw r0, r0, r3
    subf r0, r0, r5
    slwi r0, r0, 2
    add r3, r31, r0
    lwz r3, 0x30(r3)
    stb r4, 0x0(r3)
    stw r3, 0x40(r3)
    lbz r3, 0x46(r31)
    addi r0, r3, 0x1
    stb r0, 0x46(r31)
    stb r4, 0x48(r31)
    b L2276c
    L22738:
    lis r3, lbl_80290298@ha
    addi r3, r3, lbl_80290298@l
    bl fn_8000CAA0
    lbz r4, 0x49(r31)
    li r0, 0x0
    stw r4, 0x38(r3)
    lbz r4, 0x44(r31)
    extsb r4, r4
    stw r4, 0x34(r3)
    stw r31, 0x30(r3)
    lwz r4, 0x38(r3)
    sth r4, 0x28(r3)
    stw r0, 0x3c(r3)
    L2276c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80122780(...) {
    nofralloc
    lwz r0, 0x3c(r3)
    cmpwi r0, 0x0
    beq L227e0
    lwz r5, 0x30(r3)
    li r4, 0x0
    mr r3, r4
    mr r6, r5
    b L227bc
    L227a0:
    lwz r7, 0x30(r6)
    cmplwi r7, 0x0
    beq L227b4
    stb r3, 0x0(r7)
    stw r7, 0x40(r7)
    L227b4:
    addi r6, r6, 0x4
    addi r4, r4, 0x1
    L227bc:
    lbz r0, 0x45(r5)
    extsb r0, r0
    cmpw r4, r0
    blt L227a0
    li r0, 0x0
    stb r0, 0x46(r5)
    stb r0, 0x47(r5)
    stb r0, 0x48(r5)
    blr
    L227e0:
    lwz r6, 0x30(r3)
    li r4, 0x0
    lbz r3, 0x46(r6)
    lbz r0, 0x45(r6)
    extsb r5, r3
    extsb r3, r0
    divw r0, r5, r3
    mullw r0, r0, r3
    subf r0, r0, r5
    slwi r0, r0, 2
    add r3, r6, r0
    lwz r3, 0x30(r3)
    stb r4, 0x0(r3)
    stw r3, 0x40(r3)
    lbz r3, 0x46(r6)
    addi r0, r3, 0x1
    stb r0, 0x46(r6)
    stb r4, 0x48(r6)
    blr
}

asm void fn_8012282C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    la r3, lbl_80367A58
    bl fn_80120CFC
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L22860
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L22914
    L22860:
    lwz r0, 0x3c(r31)
    cmpwi r0, 0x0
    beq L228c0
    lwz r5, 0x30(r31)
    li r4, 0x0
    mr r3, r4
    mr r6, r5
    b L2289c
    L22880:
    lwz r7, 0x30(r6)
    cmplwi r7, 0x0
    beq L22894
    stb r3, 0x0(r7)
    stw r7, 0x40(r7)
    L22894:
    addi r6, r6, 0x4
    addi r4, r4, 0x1
    L2289c:
    lbz r0, 0x45(r5)
    extsb r0, r0
    cmpw r4, r0
    blt L22880
    li r0, 0x0
    stb r0, 0x46(r5)
    stb r0, 0x47(r5)
    stb r0, 0x48(r5)
    b L22908
    L228c0:
    lwz r6, 0x30(r31)
    li r4, 0x0
    lbz r3, 0x46(r6)
    lbz r0, 0x45(r6)
    extsb r5, r3
    extsb r3, r0
    divw r0, r5, r3
    mullw r0, r0, r3
    subf r0, r0, r5
    slwi r0, r0, 2
    add r3, r6, r0
    lwz r3, 0x30(r3)
    stb r4, 0x0(r3)
    stw r3, 0x40(r3)
    lbz r3, 0x46(r6)
    addi r0, r3, 0x1
    stb r0, 0x46(r6)
    stb r4, 0x48(r6)
    L22908:
    mr r3, r31
    bl fn_8000C60C
    b L22984
    L22914:
    lwz r6, 0x34(r31)
    lis r5, 0x4330
    lha r4, 0x28(r31)
    li r3, 0x0
    lwz r0, 0x38(r31)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036A2A8(r0)
    stw r5, 0x8(r1)
    lfs f2, lbl_8036A2B0(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    lwz r3, 0x30(r31)
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x48(r3)
    L22984:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80122998(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80290288@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80290288@l
    bl fn_8000CAF0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801229C4(...) {
    nofralloc
    lbz r5, 0x46(r3)
    lbz r4, 0x47(r3)
    lbz r0, 0x45(r3)
    extsb r5, r5
    extsb r3, r4
    subf r5, r5, r3
    extsb r0, r0
    srawi r4, r5, 31
    srwi r3, r0, 31
    subfc r0, r0, r5
    adde r0, r4, r3
    clrlwi r3, r0, 24
    blr
}

asm void fn_801229F8(...) {
    nofralloc
    lbz r4, 0x47(r3)
    addi r0, r4, 0x1
    stb r0, 0x47(r3)
    lbz r4, 0x47(r3)
    extsb r0, r4
    cmpwi r0, 0x60
    blelr
    subi r0, r4, 0x40
    stb r0, 0x47(r3)
    lbz r4, 0x46(r3)
    subi r0, r4, 0x40
    stb r0, 0x46(r3)
    blr
}

asm void fn_80122A2C(...) {
    nofralloc
    lbz r6, 0x47(r3)
    li r0, 0x0
    lbz r5, 0x45(r3)
    extsb r7, r6
    extsb r6, r5
    divw r5, r7, r6
    mullw r5, r5, r6
    subf r5, r5, r7
    slwi r5, r5, 2
    add r3, r3, r5
    lwz r6, 0x30(r3)
    lwz r5, 0x40(r6)
    addi r3, r5, 0x1
    stw r3, 0x40(r6)
    stb r4, 0x0(r5)
    lwz r3, 0x40(r6)
    stb r0, 0x0(r3)
    blr
}

asm void fn_80122A74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    stw r0, 0x14(r1)
    lha r3, 0x0(r4)
    lha r5, 0x4(r6)
    lha r4, 0x2(r4)
    lha r6, 0x6(r6)
    bl GXSetScissor
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80122AA8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lbz r3, 0x6a(r3)
    extsb. r0, r3
    blt L22aec
    bl fn_80079380
    cmplwi r3, 0x0
    beq L22aec
    lbz r0, 0x41(r3)
    stb r0, 0x69(r29)
    L22aec:
    lwz r3, 0x64(r29)
    cmplwi r3, 0x0
    beq L22b10
    lbz r0, 0x68(r29)
    stb r0, 0x60(r3)
    lbz r0, 0x69(r29)
    lwz r3, 0x64(r29)
    extrwi r0, r0, 8, 23
    stb r0, 0x61(r3)
    L22b10:
    bl fn_8000A258
    lfs f1, lbl_8036A2B0(r0)
    lfs f3, lbl_8036A2B4(r0)
    fmr f2, f1
    lfs f4, lbl_8036A2B8(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    lbz r3, 0x68(r29)
    bl fn_80009B8C
    lbz r0, 0x48(r29)
    cmplwi r0, 0x0
    beq L22b80
    lis r3, fn_80122A74@ha
    addi r4, r29, 0x54
    addi r3, r3, fn_80122A74@l
    bl fn_80009BC0
    lha r4, 0x4e(r29)
    lha r3, 0x52(r29)
    lha r5, 0x4c(r29)
    lha r0, 0x50(r29)
    add r3, r4, r3
    sth r5, 0x54(r29)
    add r0, r5, r0
    sth r4, 0x56(r29)
    sth r0, 0x58(r29)
    sth r3, 0x5a(r29)
    L22b80:
    bl fn_8000A248
    lfd f31, lbl_8036A2A8(r0)
    li r30, 0x0
    lis r31, 0x4330
    b L22c4c
    L22b94:
    li r3, 0x7
    bl fn_80007898
    lbz r0, 0x44(r29)
    lha r4, 0x4c(r29)
    extsb r0, r0
    lha r3, 0x4e(r29)
    mullw r0, r30, r0
    xoris r5, r4, 0x8000
    lbz r4, 0x48(r29)
    stw r5, 0xc(r1)
    stw r31, 0x8(r1)
    add r0, r3, r0
    subf r0, r4, r0
    lfd f0, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r31, 0x10(r1)
    fsubs f1, f0, f31
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f31
    bl fn_80007858
    lbz r3, 0x4a(r29)
    lfs f1, lbl_8036A2BC(r0)
    bl fn_80007220
    lbz r3, 0x4b(r29)
    lfs f1, lbl_8036A2B8(r0)
    bl fn_800071D8
    lbz r3, 0x69(r29)
    li r6, 0xff
    mr r4, r3
    mr r5, r3
    bl fn_800076AC
    lbz r3, 0x46(r29)
    lbz r0, 0x45(r29)
    extsb r3, r3
    add r4, r3, r30
    extsb r3, r0
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r0, r0, r4
    slwi r3, r0, 2
    addi r0, r3, 0x30
    lwzx r3, r29, r0
    bl fn_80007124
    bl fn_80007884
    addi r30, r30, 0x1
    L22c4c:
    lbz r0, 0x45(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L22b94
    bl fn_80009B28
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80122C84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    li r29, 0x0
    L22ca8:
    lwz r3, 0x30(r30)
    bl fn_800C428C
    addi r29, r29, 0x1
    stw r31, 0x30(r30)
    cmpwi r29, 0x5
    addi r30, r30, 0x4
    blt L22ca8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80122CE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x1
    li r4, 0x190
    stw r0, 0x24(r1)
    li r0, 0x1c
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r31
    stw r28, 0x10(r1)
    li r28, 0x0
    stb r0, 0x44(r3)
    li r0, 0x4
    stb r0, 0x45(r3)
    li r3, 0x20
    li r0, 0xff
    stb r30, 0x46(r31)
    stb r30, 0x47(r31)
    stb r30, 0x48(r31)
    lbz r6, 0x44(r31)
    extsb r6, r6
    srawi r6, r6, 2
    addze r6, r6
    stb r6, 0x49(r31)
    stb r30, 0x4a(r31)
    stb r5, 0x4b(r31)
    sth r4, 0x50(r31)
    lbz r5, 0x44(r31)
    lbz r4, 0x45(r31)
    extsb r5, r5
    extsb r4, r4
    mullw r4, r5, r4
    sth r4, 0x52(r31)
    sth r3, 0x4c(r31)
    sth r3, 0x4e(r31)
    stb r30, 0x68(r31)
    stb r0, 0x69(r31)
    L22d80:
    li r3, 0x44
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L22d98
    stb r30, 0x0(r3)
    stw r3, 0x40(r3)
    L22d98:
    addi r28, r28, 0x1
    stw r3, 0x30(r29)
    cmpwi r28, 0x5
    addi r29, r29, 0x4
    blt L22d80
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
