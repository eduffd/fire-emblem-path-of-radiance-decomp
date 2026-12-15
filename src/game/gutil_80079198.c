/* game/gutil_80079198.s whole-unit conversion (FIED-22 wave-29 lane Q101,
   COORDINATION row FIED-22-Q101).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 12 fns / 796 instructions /
   70 local labels, .text 0x80079198-0x80079E08 (3,184B).
   The unit is dance-bearing (register-op-only class): fn_80079248 (1
   lis 0x4330 + 4 xoris 0x8000 stack-packs, 1 lfd lbl_803693C0+8 bias read,
   4 fsubs, 1 fctiwz + 1 stfd), fn_80079300 (1 lis 0x4330 + 2 xoris 0x8000
   stack-packs, 1 lfd bias read, 2 fsubs, 2 stfs), fn_80079B9C (2 lis
   0x4330 + 4 xoris 0x8000 stack-packs, 2 lfd bias reads, 4 fsubs), plus
   fn_8007947C's plain float ops (1 fadds, 2 fdivs, 4 fmr, 2 fctiwz + 2 stfd
   over sda21 floats). Standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain (gutil_80068550 row 2371 / monster_80135084 row 2370
   newest): dance sites transcribe verbatim (lis 0x4330 numeric). The 4 bias
   reads spell the named-external scalar through the defined anchor
   lbl_803693C0 (u8[4] in game/data_803693A8.c) as lbl_803693C0+8(r0) - one
   R_PPC_EMB_SDA21 addend 8, byte-identical to the .s offset form
   (8007B1C4_band.c recipe, rows 2167/2175) - so this TU emits no .sdata2/
   .sdata of its own, shifts no pool, needs no home grant. The 16 lfs
   floats (lbl_803693D0/D4/D8/DC/E0/E4/E8, data_803693D0.c) and the 15 lwz
   int reads + 9 stw stores across the sbss words lbl_80367240/7478/747C/
   7480/7484/7488 (row 2176 rule) spell named-external width-typed scalars
   from symbols.txt; the li-immediate lbl_803674B0@sda21 spells la r3,
   lbl_803674B0 on a scalar extern (row 2185 rule 2; btlanm_80047B00.c row
   2357 precedent). The 18 far lis@ha/addi@l pairs (lbl_80288CAC/80288AD8/
   80288B40/80288C90 vtable-class stores, lbl_8026C640 string table,
   lbl_80312040/80312060 bss arrays) keep @ha/@l verbatim on array externs
   (rows 2185/2198); the 17 plain lwzu r0, 0x4(r3) sites and the 1
   lwzu lbl_80312040@l(r3) keep their @l relocs verbatim (row 2198). The
   lone mtctr site drives fn_80079380's counted bdnz loop and transcribes
   free; crset cr1eq spells creqv 6, 6, 6 (row 2175 / monster_80130950.c
   recipe); the fn_80079634 stmw/lmw r27 frame pair transcribes verbatim.
   All 50 bl sites over 27 distinct targets (26 fn_ + libc sprintf) go
   extern void decls; no
   in-unit targets, no fn-address @ha/@l pairs, no bctrl/bctr, no
   jumptables, no nops, no 48 00 00 04 scheduler fillers (row-2334/2338
   wall not hit), no addic, no psq quantizers.
*/
extern void fn_800067BC(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009EB0(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CA64(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000CD60(...);
extern void fn_8000D354(...);
extern void fn_80024398(...);
extern void fn_8007A524(...);
extern void fn_8007B4D8(...);
extern void fn_8007BD30(...);
extern void fn_80200270(...);
extern void fn_802002F0(...);
extern void sprintf(...);

extern unsigned char lbl_8026C640[];
extern unsigned char lbl_80288AD8[];
extern unsigned char lbl_80288B40[];
extern unsigned char lbl_80288C90[];
extern unsigned char lbl_80288CAC[];
extern unsigned char lbl_80312040[];
extern unsigned char lbl_80312060[];
extern int lbl_80367240;
extern int lbl_80367478;
extern int lbl_8036747C;
extern int lbl_80367480;
extern int lbl_80367484;
extern int lbl_80367488;
extern int lbl_803674B0;
extern float lbl_803693C0;
extern float lbl_803693D0;
extern float lbl_803693D4;
extern float lbl_803693D8;
extern float lbl_803693DC;
extern float lbl_803693E0;
extern float lbl_803693E4;
extern float lbl_803693E8;

asm void fn_80079198(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80288CAC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80288CAC@l
    bl fn_8000CA64
    stw r31, 0x30(r3)
    li r5, 0x0
    li r4, 0x8
    li r0, 0xff
    stw r5, 0x34(r3)
    stw r4, 0x38(r3)
    sth r4, 0x28(r3)
    stw r0, 0x3c(r3)
    stw r5, 0x40(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800791F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80288CAC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80288CAC@l
    bl fn_8000CA64
    stw r31, 0x30(r3)
    li r5, 0x0
    li r4, 0x8
    li r0, 0xff
    stw r5, 0x34(r3)
    stw r4, 0x38(r3)
    sth r4, 0x28(r3)
    stw r5, 0x3c(r3)
    stw r0, 0x40(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079248(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_803693C0+8(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r4, 0x34(r3)
    li r3, 0x0
    stw r6, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x34(r31)
    lwz r0, 0x3c(r31)
    lwz r5, 0x40(r31)
    xoris r7, r0, 0x8000
    lwz r4, 0x34(r31)
    stw r7, 0xc(r1)
    xoris r5, r5, 0x8000
    lwz r0, 0x38(r31)
    xoris r4, r4, 0x8000
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    xoris r0, r0, 0x8000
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
    stb r0, 0x42(r3)
    lwz r31, 0x3c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80079300(...) {
    nofralloc
    extsb. r0, r4
    stwu r1, -0x20(r1)
    blt L79378
    extsb r5, r4
    lis r0, 0x4330
    mulli r6, r5, 0x6
    stb r4, 0x43(r3)
    lis r5, lbl_80312060@ha
    lfd f1, lbl_803693C0+8(r0)
    stw r0, 0x8(r1)
    addi r4, r5, lbl_80312060@l
    lhax r5, r4, r6
    add r4, r4, r6
    stw r0, 0x10(r1)
    xoris r5, r5, 0x8000
    stw r5, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lha r0, 0x2(r4)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r3)
    lhz r0, 0x4(r4)
    lhz r4, 0x46(r3)
    extsh r0, r0
    or r0, r4, r0
    sth r0, 0x46(r3)
    L79378:
    addi r1, r1, 0x20
    blr
}

asm void fn_80079380(...) {
    nofralloc
    extsb. r0, r3
    bge L79390
    li r3, 0x0
    blr
    L79390:
    lis r4, lbl_80312040@ha
    li r0, 0x8
    addi r4, r4, lbl_80312040@l
    extsb r3, r3
    li r6, 0x0
    mtctr r0
    L793a8:
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    beq L793d8
    lbz r0, 0x43(r5)
    extsb r0, r0
    cmpw r3, r0
    bne L793d8
    lis r3, lbl_80312040@ha
    slwi r0, r6, 2
    addi r3, r3, lbl_80312040@l
    lwzx r3, r3, r0
    blr
    L793d8:
    addi r4, r4, 0x4
    addi r6, r6, 0x1
    bdnz L793a8
    li r3, 0x0
    blr
}

asm void fn_800793EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L7941c
    b L7942c
    L7941c:
    lis r3, lbl_8026C640@ha
    addi r3, r3, lbl_8026C640@l
    addi r3, r3, 0xef
    bl fn_8000D354
    L7942c:
    lhz r31, 0x1a(r3)
    addis r0, r31, 0x0
    cmplwi r0, 0xffff
    bne L79440
    li r31, 0x0
    L79440:
    mr r3, r29
    bl fn_802002F0
    mr r4, r31
    mr r6, r30
    li r5, 0x0
    bl fn_80009EB0
    mr r3, r29
    bl fn_80200270
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007947C(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    lis r4, 0x800
    stw r0, 0x134(r1)
    addi r0, r4, 0x8
    stw r31, 0x12c(r1)
    mr r31, r3
    stw r30, 0x128(r1)
    stw r29, 0x124(r1)
    lwz r5, lbl_80367240(r0)
    lwz r4, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r4
    and r3, r4, r3
    and. r0, r3, r0
    beq L794cc
    lfs f1, 0x34(r31)
    lfs f0, lbl_803693D0(r0)
    fadds f0, f1, f0
    stfs f0, 0x34(r31)
    L794cc:
    lwz r4, lbl_80367240(r0)
    lis r3, 0x400
    addi r0, r3, 0x4
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    xor r3, r3, r5
    and r3, r5, r3
    and. r0, r3, r0
    beq L79500
    lfs f1, 0x34(r31)
    lfs f0, lbl_803693D0(r0)
    fsubs f0, f1, f0
    stfs f0, 0x34(r31)
    L79500:
    lis r3, lbl_8026C640@ha
    lfs f1, 0x34(r31)
    addi r4, r3, lbl_8026C640@l
    addi r3, r1, 0x8
    addi r4, r4, 0xf9
    creqv 6, 6, 6
    bl sprintf
    bl fn_8000A258
    lfs f1, lbl_803693D4(r0)
    lfs f4, lbl_803693D8(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x5
    bl fn_80007898
    lfs f1, lbl_803693DC(r0)
    lfs f2, lbl_803693E0(r0)
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_803693E4(r0)
    bl fn_8000727C
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_803693D4(r0)
    lfs f4, 0x34(r31)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    bl fn_8000A248
    lfs f2, 0x34(r31)
    li r5, 0xff
    lfs f1, lbl_803693E0(r0)
    lfs f0, lbl_803693E8(r0)
    fdivs f1, f1, f2
    lwz r6, 0x30(r31)
    fdivs f0, f0, f2
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x108(r1)
    stfd f0, 0x110(r1)
    lwz r3, 0x10c(r1)
    lwz r4, 0x114(r1)
    bl fn_8007B4D8
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 22
    beq L79618
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq L79610
    lbz r0, 0x40(r3)
    lis r3, lbl_80312040@ha
    addi r30, r3, lbl_80312040@l
    slwi r29, r0, 2
    lwzx r3, r30, r29
    cmplwi r3, 0x0
    beq L79608
    bl fn_8000C60C
    L79608:
    li r0, 0x0
    stwx r0, r30, r29
    L79610:
    mr r3, r31
    bl fn_8000C188
    L79618:
    lwz r0, 0x134(r1)
    lwz r31, 0x12c(r1)
    lwz r30, 0x128(r1)
    lwz r29, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_80079634(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80312040@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r3, r4, lbl_80312040@l
    li r4, 0x0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L79668
    li r28, 0x0
    b L79714
    L79668:
    lwzu r0, 0x4(r3)
    li r4, 0x1
    cmplwi r0, 0x0
    bne L79680
    li r28, 0x1
    b L79714
    L79680:
    lwzu r0, 0x4(r3)
    li r4, 0x2
    cmplwi r0, 0x0
    bne L79698
    li r28, 0x2
    b L79714
    L79698:
    lwzu r0, 0x4(r3)
    li r4, 0x3
    cmplwi r0, 0x0
    bne L796b0
    li r28, 0x3
    b L79714
    L796b0:
    lwzu r0, 0x4(r3)
    li r4, 0x4
    cmplwi r0, 0x0
    bne L796c8
    li r28, 0x4
    b L79714
    L796c8:
    lwzu r0, 0x4(r3)
    li r4, 0x5
    cmplwi r0, 0x0
    bne L796e0
    li r28, 0x5
    b L79714
    L796e0:
    lwzu r0, 0x4(r3)
    li r4, 0x6
    cmplwi r0, 0x0
    bne L796f8
    li r28, 0x6
    b L79714
    L796f8:
    lwz r0, 0x4(r3)
    li r4, 0x7
    cmplwi r0, 0x0
    bne L79710
    li r28, 0x7
    b L79714
    L79710:
    li r4, 0x8
    L79714:
    cmpwi r4, 0x8
    bne L79724
    li r29, 0x0
    b L7980c
    L79724:
    lis r3, lbl_80312040@ha
    slwi r30, r28, 2
    addi r31, r3, lbl_80312040@l
    lwzx r0, r31, r30
    cmplwi r0, 0x0
    beq L79744
    li r29, 0x0
    b L7980c
    L79744:
    lis r3, lbl_80288AD8@ha
    li r4, 0x3
    addi r3, r3, lbl_80288AD8@l
    bl fn_8000CAF0
    lis r4, lbl_8026C640@ha
    mr r29, r3
    addi r4, r4, lbl_8026C640@l
    addi r3, r4, 0x105
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L79774
    b L79784
    L79774:
    lis r3, lbl_8026C640@ha
    addi r3, r3, lbl_8026C640@l
    addi r3, r3, 0xef
    bl fn_8000D354
    L79784:
    stw r3, 0x34(r29)
    li r3, 0x0
    li r0, 0xff
    lfs f1, lbl_803693D8(r0)
    stb r28, 0x40(r29)
    lfs f0, lbl_803693D4(r0)
    sth r3, 0x46(r29)
    stb r0, 0x41(r29)
    stb r3, 0x42(r29)
    stfs f1, 0x4c(r29)
    stfs f0, 0x48(r29)
    lhz r0, 0x46(r29)
    ori r0, r0, 0x200
    sth r0, 0x46(r29)
    lhz r3, 0x46(r29)
    rlwinm. r0, r3, 0, 22, 22
    beq L797f0
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x46(r29)
    lwz r3, 0x34(r29)
    lbz r0, 0x1c(r3)
    cmplwi r0, 0x0
    bne L797f0
    lhz r0, 0x46(r29)
    ori r0, r0, 0x2
    sth r0, 0x46(r29)
    L797f0:
    li r0, -0x1
    stb r0, 0x43(r29)
    stwx r29, r31, r30
    lwz r3, 0x34(r29)
    lwz r3, 0x0(r3)
    bl fn_802002F0
    stw r3, 0x30(r29)
    L7980c:
    stw r29, 0x30(r27)
    lfs f0, lbl_803693D8(r0)
    stfs f0, 0x34(r27)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007982C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80312040@ha
    li r6, 0x0
    stw r0, 0x14(r1)
    addi r5, r4, lbl_80312040@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, 0x0(r5)
    stw r6, lbl_80367480(r0)
    lwz r3, lbl_80367478(r0)
    cmplwi r0, 0x0
    stw r6, lbl_80367488(r0)
    stw r6, lbl_80367484(r0)
    lwz r4, 0x0(r3)
    bne L79874
    b L79908
    L79874:
    addi r3, r5, 0x4
    lwz r0, 0x4(r5)
    cmplwi r0, 0x0
    bne L7988c
    li r6, 0x1
    b L79908
    L7988c:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L798a0
    li r6, 0x2
    b L79908
    L798a0:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L798b4
    li r6, 0x3
    b L79908
    L798b4:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L798c8
    li r6, 0x4
    b L79908
    L798c8:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L798dc
    li r6, 0x5
    b L79908
    L798dc:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L798f0
    li r6, 0x6
    b L79908
    L798f0:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79904
    li r6, 0x7
    b L79908
    L79904:
    li r6, -0x1
    L79908:
    extsb r3, r6
    li r5, 0x1e0
    li r6, 0x17c
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    bl fn_8007BD30
    stw r3, lbl_80367488(r0)
    lis r4, lbl_80288B40@ha
    addi r0, r4, lbl_80288B40@l
    li r4, 0x3
    lbz r31, 0x40(r3)
    mr r3, r0
    bl fn_8000CAF0
    stw r31, 0x60(r3)
    li r0, 0x8
    mr r4, r30
    li r5, 0x0
    stw r0, 0x64(r3)
    la r3, lbl_803674B0
    bl fn_80024398
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079974(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r5, lbl_80367240(r0)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 21, 21
    beq L799c0
    lis r3, lbl_80288C90@ha
    addi r3, r3, lbl_80288C90@l
    bl fn_8000CAA0
    li r3, 0x0
    b L79b80
    L799c0:
    lis r3, 0x100
    lwz r4, 0xc(r5)
    addi r0, r3, 0x1
    and. r0, r4, r0
    beq L799fc
    lwz r3, lbl_80367480(r0)
    li r6, 0x1
    cmpwi r3, 0x0
    ble L799f0
    subi r0, r3, 0x1
    stw r0, lbl_80367480(r0)
    b L799fc
    L799f0:
    lwz r3, lbl_8036747C(r0)
    subi r0, r3, 0x1
    stw r0, lbl_80367480(r0)
    L799fc:
    lis r3, 0x200
    lwz r4, 0xc(r5)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L79a3c
    lwz r3, lbl_8036747C(r0)
    li r6, 0x1
    lwz r4, lbl_80367480(r0)
    subi r0, r3, 0x1
    cmpw r4, r0
    bge L79a34
    addi r0, r4, 0x1
    stw r0, lbl_80367480(r0)
    b L79a3c
    L79a34:
    li r0, 0x0
    stw r0, lbl_80367480(r0)
    L79a3c:
    clrlwi. r0, r6, 24
    beq L79b7c
    lwz r0, lbl_80367480(r0)
    lwz r4, lbl_80367488(r0)
    lwz r3, lbl_80367478(r0)
    slwi r0, r0, 5
    cmplwi r4, 0x0
    lwzx r29, r3, r0
    beq L79a8c
    beq L79a8c
    lbz r0, 0x40(r4)
    lis r3, lbl_80312040@ha
    addi r31, r3, lbl_80312040@l
    slwi r30, r0, 2
    lwzx r3, r31, r30
    cmplwi r3, 0x0
    beq L79a84
    bl fn_8000C60C
    L79a84:
    li r0, 0x0
    stwx r0, r31, r30
    L79a8c:
    lis r3, lbl_80312040@ha
    lwzu r0, lbl_80312040@l(r3)
    lwz r7, lbl_80367484(r0)
    cmplwi r0, 0x0
    bne L79aa8
    li r0, 0x0
    b L79b38
    L79aa8:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79abc
    li r0, 0x1
    b L79b38
    L79abc:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79ad0
    li r0, 0x2
    b L79b38
    L79ad0:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79ae4
    li r0, 0x3
    b L79b38
    L79ae4:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79af8
    li r0, 0x4
    b L79b38
    L79af8:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79b0c
    li r0, 0x5
    b L79b38
    L79b0c:
    lwzu r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79b20
    li r0, 0x6
    b L79b38
    L79b20:
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L79b34
    li r0, 0x7
    b L79b38
    L79b34:
    li r0, -0x1
    L79b38:
    mr r4, r29
    extsb r3, r0
    li r5, 0x1e0
    li r6, 0x17c
    li r8, 0x0
    li r9, 0x0
    bl fn_8007BD30
    stw r3, lbl_80367488(r0)
    lis r4, lbl_80288B40@ha
    addi r0, r4, lbl_80288B40@l
    li r4, 0x3
    lbz r30, 0x40(r3)
    mr r3, r0
    bl fn_8000CAF0
    stw r30, 0x60(r3)
    li r0, 0x8
    stw r0, 0x64(r3)
    L79b7c:
    li r3, 0x0
    L79b80:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80079B9C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r5
    stw r29, 0x34(r1)
    mr r29, r4
    lwz r0, lbl_80367480(r0)
    lwz r3, lbl_80367478(r0)
    slwi r0, r0, 5
    lwzx r31, r3, r0
    bl fn_8000A258
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803693C0+8(r0)
    stw r4, 0xc(r1)
    lfs f3, lbl_803693D4(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_803693D8(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803693C0+8(r0)
    stw r4, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r31
    bl fn_80007124
    lfs f1, lbl_803693E4(r0)
    bl fn_8000727C
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L79c98
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L79c98:
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L79cb8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L79cb8:
    bl fn_80007884
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80079CD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    lha r0, 0x38(r3)
    cmpwi r0, 0xc
    bge L79d14
    cmpwi r0, 0x6
    bge L79d2c
    cmpwi r0, 0x0
    bge L79d24
    b L79dc4
    L79d14:
    cmpwi r0, 0x12
    beq L79d3c
    bge L79dc4
    b L79d34
    L79d24:
    li r31, 0x1
    b L79dc4
    L79d2c:
    li r31, 0x2
    b L79dc4
    L79d34:
    li r31, 0x1
    b L79dc4
    L79d3c:
    li r4, 0x1
    bl fn_8000C070
    li r0, 0x1
    sth r0, 0x36(r30)
    bl fn_8000CD60
    lha r0, 0x34(r30)
    srwi r3, r3, 16
    cmpwi r0, 0x3
    beq L79d84
    bge L79d74
    cmpwi r0, 0x1
    beq L79d90
    bge L79d9c
    b L79dbc
    L79d74:
    cmpwi r0, 0x5
    beq L79db0
    bge L79dbc
    b L79da8
    L79d84:
    srawi r3, r3, 7
    addi r0, r3, 0x12c
    b L79dc0
    L79d90:
    srawi r3, r3, 7
    addi r0, r3, 0x1e
    b L79dc0
    L79d9c:
    srawi r3, r3, 10
    addi r0, r3, 0x1
    b L79dc0
    L79da8:
    li r0, 0x1
    b L79dc0
    L79db0:
    lis r3, 0x8000
    subi r0, r3, 0x1
    b L79dc0
    L79dbc:
    li r0, 0x1
    L79dc0:
    stw r0, 0x3c(r30)
    L79dc4:
    mr r3, r30
    li r4, 0x0
    li r5, 0x7
    bl fn_8007A524
    mr r3, r30
    mr r4, r31
    li r5, 0xa
    bl fn_8007A524
    lha r3, 0x38(r30)
    addi r0, r3, 0x1
    sth r0, 0x38(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
