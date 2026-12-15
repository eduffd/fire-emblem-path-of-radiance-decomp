/* game/gutil_80064C4C.s whole-unit conversion (FIED-22 wave-28 lane Q95,
   COORDINATION row FIED-22-Q95).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 10 fns / 1,159 instructions /
   136 local labels, .text 0x80064C4C-0x80065E68 (4,636B).
   The unit is dance-bearing (register-op-only class): 4 lis 0x4330 + 5
   xoris 0x8000 stack-pack sites, 4 lfd bias reads (lbl_80369200 x2,
   lbl_80369210 x2), 11 fsubs, 4 fctiwz, 18 fcmpu, 2 fcmpo, 3 fmadds, 18
   fmuls, 1 fdivs, 10 stfd, 6 psq_l / 6 psq_st - every dance site is a
   register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain (gutil_80068550 row 2375 and monster_80135084 row 2376
   newest): dance sites transcribe verbatim. The bias/fsubs reads spell
   named-external double scalars from the tree-owned sdata2 words
   lbl_80369200 / lbl_80369210 (data_803691A8.c, strtold.c row-2287
   recipe), so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 41 sda21 sites spell named-external
   width-typed scalars from symbols.txt: 4 lfd doubles (lbl_80369200 x2,
   lbl_80369210 x2) and 37 lfs floats (lbl_803691E4 x1 over data_803691A8.c;
   lbl_80369218 x18, lbl_8036921C x18). The 2 lis@ha/addi@l pairs over
   lbl_8026B658 and lbl_8026B6E8 keep their @ha/@l relocs verbatim on array
   externs (rows 2185/2198; owner data_80267B60_rodata.s). The 59 bl sites
   over 7 distinct targets go extern void decls, including in-unit
   fn_80065AF8 (extern decl + asm def same TU). The 9 mtctr sites all drive
   counted bdnz loops (row 2236 precedent); no bctrl/bctr, no jumptables,
   no lwzu, no nops, no addic, no 48 00 00 04 scheduler fillers (row-2334/
   2338 b-to-next peephole wall not hit; -opt level=0 not needed). The 12
   psq_l/psq_st operands are spelled numerically; dot-suffixed pseudo-ops
   (srwi. x2, andi. x2, clrlwi. x1, rlwinm. x1) and the cror eq/lt field
   form transcribe verbatim. All 136 .L_ labels defined in-unit ->
   L+last-5-hex.
*/
extern void fn_800056A0(...);
extern void fn_80065AF8(...);
extern void fn_8006DA64(...);
extern void fn_80201FC4(...);
extern void fn_80202024(...);
extern void fn_80202140(...);
extern void fn_80202300(...);

extern unsigned char lbl_8026B658[];
extern unsigned char lbl_8026B6E8[];
extern float lbl_803691E4;
extern double lbl_80369200;
extern double lbl_80369210;
extern float lbl_80369218;
extern float lbl_8036921C;

asm void fn_80064C4C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    addi r5, r3, 0x4
    li r12, -0x1
    li r0, 0x0
    stw r31, 0x5c(r1)
    li r31, -0x1
    stw r30, 0x58(r1)
    lhz r30, 0x0(r3)
    lhz r3, 0x2(r3)
    cmplwi r30, 0x0
    beq L64f14
    cmpwi r30, 0x0
    bne L64c88
    li r7, -0x1
    b L64d1c
    L64c88:
    fctiwz f0, f1
    subi r10, r30, 0x1
    mr r8, r10
    li r9, 0x0
    stfd f0, 0x8(r1)
    lwz r11, 0xc(r1)
    b L64cd8
    L64ca4:
    subf r6, r9, r8
    srawi r6, r6, 1
    add r7, r9, r6
    slwi r6, r7, 2
    lhzx r6, r5, r6
    cmpw r6, r11
    bge L64cc8
    addi r9, r7, 0x1
    b L64cd8
    L64cc8:
    ble L64d1c
    subi r8, r7, 0x1
    b L64cd8
    b L64d1c
    L64cd8:
    cmpw r9, r8
    ble L64ca4
    cmpwi r8, 0x0
    bge L64cf0
    li r7, -0x1
    b L64d1c
    L64cf0:
    cmpw r9, r10
    ble L64d00
    mr r7, r10
    b L64d1c
    L64d00:
    slwi r6, r9, 2
    lhzx r6, r5, r6
    cmpw r6, r11
    bgt L64d18
    mr r7, r9
    b L64d1c
    L64d18:
    subi r7, r9, 0x1
    L64d1c:
    cmpwi r7, 0x0
    bge L64d34
    lhz r5, 0x2(r5)
    li r6, 0x0
    extsh r9, r5
    b L64d94
    L64d34:
    subi r6, r30, 0x1
    cmpw r7, r6
    bge L64d78
    addi r0, r7, 0x1
    slwi r6, r7, 2
    slwi r0, r0, 2
    lhzx r8, r5, r6
    add r7, r5, r6
    lhzx r6, r5, r0
    add r5, r5, r0
    lhz r7, 0x2(r7)
    lhz r0, 0x2(r5)
    extsh r12, r8
    extsh r9, r7
    extsh r31, r6
    extsh r0, r0
    b L64d90
    L64d78:
    slwi r6, r7, 2
    add r5, r5, r6
    lhz r5, 0x2(r5)
    li r6, 0x0
    extsh r9, r5
    b L64d94
    L64d90:
    li r6, 0x1
    L64d94:
    clrlwi. r5, r6, 24
    bne L64dbc
    extsh r5, r9
    rlwinm r0, r5, 24, 24, 28
    stb r0, 0x0(r4)
    rlwinm r3, r5, 29, 24, 29
    clrlslwi r0, r5, 27, 3
    stb r3, 0x1(r4)
    stb r0, 0x2(r4)
    b L64f14
    L64dbc:
    extsh r8, r31
    extsh r7, r12
    cmpw r8, r7
    lfs f5, lbl_803691E4(r0)
    beq L64e0c
    lis r6, 0x4330
    xoris r5, r7, 0x8000
    stw r5, 0xc(r1)
    subf r5, r7, r8
    xoris r5, r5, 0x8000
    lfd f3, lbl_80369200(r0)
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f3
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f3
    fdivs f5, f1, f0
    L64e0c:
    cmpwi r3, 0x1
    extsh r5, r9
    extsh r6, r0
    rlwinm r10, r5, 24, 24, 28
    rlwinm r9, r5, 29, 24, 29
    clrlslwi r8, r5, 27, 3
    rlwinm r0, r6, 24, 24, 28
    rlwinm r7, r6, 29, 24, 29
    clrlslwi r6, r6, 27, 3
    beq L64f08
    bge L64f14
    cmpwi r3, 0x0
    bge L64e44
    b L64f14
    L64e44:
    subf r0, r10, r0
    lis r5, 0x4330
    xoris r3, r0, 0x8000
    subf r0, r9, r7
    stw r3, 0x14(r1)
    xoris r3, r0, 0x8000
    subf r0, r8, r6
    lfd f4, lbl_80369200(r0)
    stw r5, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80369210(r0)
    lfd f0, 0x10(r1)
    stw r10, 0xc(r1)
    fsubs f2, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r3, 0x24(r1)
    fsubs f1, f0, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fmadds f2, f5, f2, f1
    stw r9, 0x2c(r1)
    fsubs f1, f0, f4
    stw r5, 0x28(r1)
    fctiwz f2, f2
    lfd f0, 0x28(r1)
    stfd f2, 0x18(r1)
    fsubs f0, f0, f3
    lwz r3, 0x1c(r1)
    stw r0, 0x3c(r1)
    fmadds f1, f5, f1, f0
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fctiwz f2, f1
    stw r8, 0x44(r1)
    fsubs f1, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stfd f2, 0x30(r1)
    fsubs f0, f0, f3
    stb r3, 0x0(r4)
    lwz r0, 0x34(r1)
    fmadds f0, f5, f1, f0
    stb r0, 0x1(r4)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    stb r0, 0x2(r4)
    b L64f14
    L64f08:
    stb r10, 0x0(r4)
    stb r9, 0x1(r4)
    stb r8, 0x2(r4)
    L64f14:
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    addi r1, r1, 0x60
    blr
}

asm void fn_80064F24(...) {
    nofralloc
    cmpwi r5, 0x0
    bne L64f34
    li r6, -0x1
    b L64fbc
    L64f34:
    subi r7, r5, 0x1
    li r8, 0x0
    b L64f78
    L64f40:
    subf r0, r8, r7
    srawi r0, r0, 1
    add r6, r8, r0
    slwi r0, r6, 2
    lhax r0, r3, r0
    clrlwi r0, r0, 16
    cmpw r0, r4
    bge L64f68
    addi r8, r6, 0x1
    b L64f78
    L64f68:
    ble L64fbc
    subi r7, r6, 0x1
    b L64f78
    b L64fbc
    L64f78:
    cmpw r8, r7
    ble L64f40
    cmpwi r7, 0x0
    bge L64f90
    li r6, -0x1
    b L64fbc
    L64f90:
    subi r6, r5, 0x1
    cmpw r8, r6
    ble L64fa0
    b L64fbc
    L64fa0:
    slwi r0, r8, 2
    lhax r0, r3, r0
    cmpw r0, r4
    bgt L64fb8
    mr r6, r8
    b L64fbc
    L64fb8:
    subi r6, r8, 0x1
    L64fbc:
    mr r3, r6
    blr
}

asm void fn_80064FC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r6, r1, 0x8
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r5
    li r5, 0x0
    lhz r0, 0x0(r3)
    cmplwi r0, 0xffff
    beq L65000
    sth r0, 0x8(r1)
    li r31, 0x1
    li r5, 0x2
    L65000:
    lhz r0, 0x0(r4)
    cmplwi r0, 0xffff
    beq L65018
    sthx r0, r6, r5
    addi r31, r31, 0x1
    addi r5, r5, 0x2
    L65018:
    lhz r0, 0x2(r3)
    cmplwi r0, 0xffff
    beq L65030
    sthx r0, r6, r5
    addi r31, r31, 0x1
    addi r5, r5, 0x2
    L65030:
    lhz r0, 0x2(r4)
    cmplwi r0, 0xffff
    beq L65048
    sthx r0, r6, r5
    addi r31, r31, 0x1
    addi r5, r5, 0x2
    L65048:
    lhz r0, 0x4(r3)
    cmplwi r0, 0xffff
    beq L65060
    sthx r0, r6, r5
    addi r31, r31, 0x1
    addi r5, r5, 0x2
    L65060:
    lhz r0, 0x4(r4)
    cmplwi r0, 0xffff
    beq L65078
    sthx r0, r6, r5
    addi r31, r31, 0x1
    addi r5, r5, 0x2
    L65078:
    lhz r0, 0x6(r3)
    cmplwi r0, 0xffff
    beq L65090
    sthx r0, r6, r5
    addi r31, r31, 0x1
    addi r5, r5, 0x2
    L65090:
    lhz r0, 0x6(r4)
    cmplwi r0, 0xffff
    beq L650a4
    sthx r0, r6, r5
    addi r31, r31, 0x1
    L650a4:
    cmpwi r31, 0x4
    ble L650c0
    lis r3, lbl_8026B658@ha
    li r4, 0xad
    addi r3, r3, lbl_8026B658@l
    addi r5, r3, 0x67
    bl fn_8006DA64
    L650c0:
    cmpwi r31, 0x0
    li r6, 0x0
    ble L65178
    cmpwi r31, 0x8
    subi r3, r31, 0x8
    ble L65144
    addi r0, r3, 0x7
    mr r5, r30
    srwi r0, r0, 3
    addi r4, r1, 0x8
    mtctr r0
    cmpwi r3, 0x0
    ble L65144
    L650f4:
    lhz r0, 0x0(r4)
    addi r6, r6, 0x8
    sth r0, 0x0(r5)
    lhz r0, 0x2(r4)
    sth r0, 0x2(r5)
    lhz r0, 0x4(r4)
    sth r0, 0x4(r5)
    lhz r0, 0x6(r4)
    sth r0, 0x6(r5)
    lhz r0, 0x8(r4)
    sth r0, 0x8(r5)
    lhz r0, 0xa(r4)
    sth r0, 0xa(r5)
    lhz r0, 0xc(r4)
    sth r0, 0xc(r5)
    lhz r0, 0xe(r4)
    addi r4, r4, 0x10
    sth r0, 0xe(r5)
    addi r5, r5, 0x10
    bdnz L650f4
    L65144:
    slwi r4, r6, 1
    addi r3, r1, 0x8
    subf r0, r6, r31
    add r3, r3, r4
    add r4, r30, r4
    mtctr r0
    cmpw r6, r31
    bge L65178
    L65164:
    lhz r0, 0x0(r3)
    addi r3, r3, 0x2
    sth r0, 0x0(r4)
    addi r4, r4, 0x2
    bdnz L65164
    L65178:
    cmpwi r31, 0x4
    slwi r0, r31, 1
    lis r4, 0x1
    subfic r3, r31, 0x4
    add r5, r30, r0
    subi r4, r4, 0x1
    bge L651e0
    srwi. r0, r3, 3
    mtctr r0
    beq L651d0
    L651a0:
    sth r4, 0x0(r5)
    sth r4, 0x2(r5)
    sth r4, 0x4(r5)
    sth r4, 0x6(r5)
    sth r4, 0x8(r5)
    sth r4, 0xa(r5)
    sth r4, 0xc(r5)
    sth r4, 0xe(r5)
    addi r5, r5, 0x10
    bdnz L651a0
    andi. r3, r3, 0x7
    beq L651e0
    L651d0:
    mtctr r3
    L651d4:
    sth r4, 0x0(r5)
    addi r5, r5, 0x2
    bdnz L651d4
    L651e0:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800651FC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stmw r25, 0x14(r1)
    fmr f29, f1
    cmplwi r3, 0x0
    fmr f30, f2
    mr r27, r4
    bne L65240
    li r31, 0x0
    b L65258
    L65240:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L65254
    lwz r31, 0x0(r3)
    b L65258
    L65254:
    li r31, 0x0
    L65258:
    cmplwi r31, 0x0
    li r28, 0x0
    beq L65338
    lis r3, 0x1
    lfd f31, lbl_80369210(r0)
    subi r0, r3, 0x1
    li r29, 0x0
    clrlwi r25, r0, 16
    li r30, 0x0
    lis r26, 0x4330
    b L6532c
    L65284:
    lwz r3, 0x4(r31)
    stw r26, 0x8(r1)
    lhzx r4, r3, r30
    subf r3, r25, r4
    subf r0, r4, r25
    nor r3, r3, r0
    add r0, r31, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    lhz r4, 0x0(r3)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f31
    fcmpo cr0, f29, f0
    bge L65324
    lis r0, 0x4330
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f31
    fcmpo cr0, f0, f30
    cror eq, lt, eq
    bne L65324
    mr r4, r3
    li r5, 0x0
    b L65318
    L652ec:
    cmpwi r28, 0x4
    blt L65300
    li r3, 0x0
    bl fn_800056A0
    b L65324
    L65300:
    lhz r0, 0x4(r4)
    addi r28, r28, 0x1
    addi r4, r4, 0x2
    addi r5, r5, 0x1
    sth r0, 0x0(r27)
    addi r27, r27, 0x2
    L65318:
    lhz r0, 0x2(r3)
    cmpw r5, r0
    blt L652ec
    L65324:
    addi r30, r30, 0x2
    addi r29, r29, 0x1
    L6532c:
    lhz r0, 0x0(r31)
    cmpw r29, r0
    blt L65284
    L65338:
    cmpwi r28, 0x4
    lis r3, 0x1
    subi r4, r3, 0x1
    subfic r3, r28, 0x4
    bge L65398
    srwi. r0, r3, 3
    mtctr r0
    beq L65388
    L65358:
    sth r4, 0x0(r27)
    sth r4, 0x2(r27)
    sth r4, 0x4(r27)
    sth r4, 0x6(r27)
    sth r4, 0x8(r27)
    sth r4, 0xa(r27)
    sth r4, 0xc(r27)
    sth r4, 0xe(r27)
    addi r27, r27, 0x10
    bdnz L65358
    andi. r3, r3, 0x7
    beq L65398
    L65388:
    mtctr r3
    L6538c:
    sth r4, 0x0(r27)
    addi r27, r27, 0x2
    bdnz L6538c
    L65398:
    mr r3, r28
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lmw r25, 0x14(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800653C8(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L653d8
    li r7, 0x0
    b L653f0
    L653d8:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L653ec
    lwz r7, 0x0(r3)
    b L653f0
    L653ec:
    li r7, 0x0
    L653f0:
    cmplwi r7, 0x0
    bne L65400
    li r3, 0x0
    blr
    L65400:
    lis r5, 0x1
    li r3, 0x0
    subi r0, r5, 0x1
    li r10, 0x0
    clrlwi r6, r0, 16
    li r9, 0x0
    b L65474
    L6541c:
    lwz r5, 0x4(r7)
    li r11, 0x0
    lhzx r8, r5, r9
    subf r5, r6, r8
    subf r0, r8, r6
    nor r5, r5, r0
    add r0, r7, r8
    srawi r5, r5, 31
    andc r5, r0, r5
    mr r8, r5
    b L65460
    L65448:
    lhz r0, 0x4(r8)
    addi r3, r3, 0x1
    addi r8, r8, 0x2
    addi r11, r11, 0x1
    sth r0, 0x0(r4)
    addi r4, r4, 0x2
    L65460:
    lhz r0, 0x2(r5)
    cmpw r11, r0
    blt L65448
    addi r9, r9, 0x2
    addi r10, r10, 0x1
    L65474:
    lhz r0, 0x0(r7)
    cmpw r10, r0
    blt L6541c
    blr
}

asm void fn_80065484(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L65494
    li r8, 0x0
    b L654ac
    L65494:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L654a8
    lwz r8, 0x0(r3)
    b L654ac
    L654a8:
    li r8, 0x0
    L654ac:
    cmplwi r8, 0x0
    bne L654bc
    li r3, -0x1
    blr
    L654bc:
    lis r3, 0x1
    lhz r11, 0x0(r8)
    subi r3, r3, 0x1
    clrlwi r0, r5, 16
    clrlwi r7, r3, 16
    li r3, -0x1
    li r12, 0x0
    li r10, 0x0
    b L65550
    L654e0:
    lwz r5, 0x4(r8)
    lhzx r9, r5, r10
    subf r6, r7, r9
    subf r5, r9, r7
    nor r6, r6, r5
    add r5, r8, r9
    srawi r6, r6, 31
    andc r6, r5, r6
    lhz r5, 0x2(r6)
    mr r9, r6
    mtctr r5
    cmpwi r5, 0x0
    ble L65548
    L65514:
    lhz r5, 0x4(r9)
    cmplw r5, r0
    bne L65540
    lhz r5, 0x0(r6)
    cmpw r5, r4
    ble L65540
    cmpwi r3, 0x0
    blt L6553c
    cmpw r5, r3
    bgt L65540
    L6553c:
    mr r3, r5
    L65540:
    addi r9, r9, 0x2
    bdnz L65514
    L65548:
    addi r10, r10, 0x2
    addi r12, r12, 0x1
    L65550:
    cmpw r12, r11
    blt L654e0
    blr
}

asm void fn_8006555C(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L6556c
    li r8, 0x0
    b L65584
    L6556c:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L65580
    lwz r8, 0x0(r3)
    b L65584
    L65580:
    li r8, 0x0
    L65584:
    cmplwi r8, 0x0
    bne L65594
    li r3, -0x1
    blr
    L65594:
    lis r3, 0x1
    lhz r11, 0x0(r8)
    subi r3, r3, 0x1
    clrlwi r0, r5, 16
    clrlwi r7, r3, 16
    li r3, -0x1
    li r12, 0x0
    li r10, 0x0
    b L65628
    L655b8:
    lwz r5, 0x4(r8)
    lhzx r9, r5, r10
    subf r6, r7, r9
    subf r5, r9, r7
    nor r6, r6, r5
    add r5, r8, r9
    srawi r6, r6, 31
    andc r6, r5, r6
    lhz r5, 0x2(r6)
    mr r9, r6
    mtctr r5
    cmpwi r5, 0x0
    ble L65620
    L655ec:
    lhz r5, 0x4(r9)
    cmplw r5, r0
    bne L65618
    lhz r5, 0x0(r6)
    cmpw r5, r4
    bge L65618
    cmpwi r3, 0x0
    blt L65614
    cmpw r5, r3
    blt L65618
    L65614:
    mr r3, r5
    L65618:
    addi r9, r9, 0x2
    bdnz L655ec
    L65620:
    addi r10, r10, 0x2
    addi r12, r12, 0x1
    L65628:
    cmpw r12, r11
    blt L655b8
    blr
}

asm void fn_80065634(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L65644
    li r6, 0x0
    b L6565c
    L65644:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L65658
    lwz r6, 0x0(r3)
    b L6565c
    L65658:
    li r6, 0x0
    L6565c:
    cmplwi r6, 0x0
    bne L6566c
    li r3, 0x0
    blr
    L6566c:
    lis r3, 0x1
    lhz r8, 0x0(r6)
    subi r0, r3, 0x1
    li r7, 0x0
    clrlwi r5, r0, 16
    mtctr r8
    cmpwi r8, 0x0
    ble L656c0
    L6568c:
    lwz r3, 0x4(r6)
    lhzx r8, r3, r7
    subf r3, r5, r8
    subf r0, r8, r5
    nor r3, r3, r0
    add r0, r6, r8
    srawi r3, r3, 31
    andc r3, r0, r3
    lhz r0, 0x0(r3)
    cmpw r0, r4
    beqlr
    addi r7, r7, 0x2
    bdnz L6568c
    L656c0:
    li r3, 0x0
    blr
}

asm void fn_800656C8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    stw r29, 0x74(r1)
    mr r30, r4
    mr r29, r3
    mr r3, r30
    bl fn_80201FC4
    b L65ab8
    L6570c:
    lwz r0, 0xc(r29)
    rlwinm. r0, r0, 0, 25, 25
    beq L65ab4
    lfs f31, 0x64(r29)
    addi r3, r1, 0x38
    lfs f30, 0x68(r29)
    lfs f29, 0x6c(r29)
    lhz r31, 0xee(r29)
    bl fn_80201FC4
    cmpwi r31, 0x4
    beq L658f0
    bge L65754
    cmpwi r31, 0x2
    beq L657e8
    bge L6586c
    cmpwi r31, 0x1
    bge L65764
    b L65a7c
    L65754:
    cmpwi r31, 0x6
    beq L659f8
    bge L65a7c
    b L65974
    L65764:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f31
    beq L65784
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x38
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    L65784:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f30
    beq L657b4
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    L657b4:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f29
    beq L65a90
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    b L65a90
    L657e8:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f30
    beq L65808
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x38
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L65808:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f29
    beq L65838
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    L65838:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f31
    beq L65a90
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    b L65a90
    L6586c:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f29
    beq L6588c
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x38
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    L6588c:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f31
    beq L658bc
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    L658bc:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f30
    beq L65a90
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    b L65a90
    L658f0:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f31
    beq L65910
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x38
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    L65910:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f29
    beq L65940
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    L65940:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f30
    beq L65a90
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    b L65a90
    L65974:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f30
    beq L65994
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x38
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    L65994:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f31
    beq L659c4
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    L659c4:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f29
    beq L65a90
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    b L65a90
    L659f8:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f29
    beq L65a18
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x38
    li r4, 0x5a
    fmuls f1, f0, f29
    bl fn_80202300
    L65a18:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f30
    beq L65a48
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x59
    fmuls f1, f0, f30
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    L65a48:
    lfs f0, lbl_80369218(r0)
    fcmpu cr0, f0, f31
    beq L65a90
    lfs f0, lbl_8036921C(r0)
    addi r3, r1, 0x8
    li r4, 0x58
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0x38
    addi r3, r1, 0x8
    mr r5, r4
    bl fn_80202024
    b L65a90
    L65a7c:
    lis r3, lbl_8026B6E8@ha
    li r4, 0xed
    addi r3, r3, lbl_8026B6E8@l
    addi r5, r3, 0x8
    bl fn_8006DA64
    L65a90:
    addi r3, r1, 0x38
    mr r4, r3
    bl fn_80202140
    cmplwi r3, 0x0
    beq L65ab4
    mr r4, r30
    mr r5, r30
    addi r3, r1, 0x38
    bl fn_80202024
    L65ab4:
    lwz r29, 0x0(r29)
    L65ab8:
    cmplwi r29, 0x0
    bne L6570c
    mr r3, r30
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r0, 0xb4(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80065AF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r4
    mr r29, r3
    mr r30, r5
    mr r31, r6
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    beq L65b44
    lhz r3, 0xec(r27)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65b44:
    cmplwi r31, 0x0
    beq L65b64
    lhz r0, 0xec(r27)
    addi r4, r27, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65b64:
    lwz r28, 0x8(r27)
    cmplwi r28, 0x0
    beq L65cdc
    lwz r4, 0x0(r28)
    cmplwi r4, 0x0
    beq L65b9c
    lhz r3, 0xec(r28)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65b9c:
    cmplwi r31, 0x0
    beq L65bbc
    lhz r0, 0xec(r28)
    addi r4, r28, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65bbc:
    lwz r26, 0x8(r28)
    cmplwi r26, 0x0
    beq L65c4c
    lwz r4, 0x0(r26)
    cmplwi r4, 0x0
    beq L65bf4
    lhz r3, 0xec(r26)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65bf4:
    cmplwi r31, 0x0
    beq L65c14
    lhz r0, 0xec(r26)
    addi r4, r26, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65c14:
    lwz r4, 0x8(r26)
    cmplwi r4, 0x0
    beq L65c30
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65c30:
    lwz r4, 0x4(r26)
    cmplwi r4, 0x0
    beq L65c4c
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65c4c:
    lwz r26, 0x4(r28)
    cmplwi r26, 0x0
    beq L65cdc
    lwz r4, 0x0(r26)
    cmplwi r4, 0x0
    beq L65c84
    lhz r3, 0xec(r26)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65c84:
    cmplwi r31, 0x0
    beq L65ca4
    lhz r0, 0xec(r26)
    addi r4, r26, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65ca4:
    lwz r4, 0x8(r26)
    cmplwi r4, 0x0
    beq L65cc0
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65cc0:
    lwz r4, 0x4(r26)
    cmplwi r4, 0x0
    beq L65cdc
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65cdc:
    lwz r26, 0x4(r27)
    cmplwi r26, 0x0
    beq L65e54
    lwz r4, 0x0(r26)
    cmplwi r4, 0x0
    beq L65d14
    lhz r3, 0xec(r26)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65d14:
    cmplwi r31, 0x0
    beq L65d34
    lhz r0, 0xec(r26)
    addi r4, r26, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65d34:
    lwz r27, 0x8(r26)
    cmplwi r27, 0x0
    beq L65dc4
    lwz r4, 0x0(r27)
    cmplwi r4, 0x0
    beq L65d6c
    lhz r3, 0xec(r27)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65d6c:
    cmplwi r31, 0x0
    beq L65d8c
    lhz r0, 0xec(r27)
    addi r4, r27, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65d8c:
    lwz r4, 0x8(r27)
    cmplwi r4, 0x0
    beq L65da8
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65da8:
    lwz r4, 0x4(r27)
    cmplwi r4, 0x0
    beq L65dc4
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65dc4:
    lwz r26, 0x4(r26)
    cmplwi r26, 0x0
    beq L65e54
    lwz r4, 0x0(r26)
    cmplwi r4, 0x0
    beq L65dfc
    lhz r3, 0xec(r26)
    lhz r0, 0xec(r4)
    mulli r3, r3, 0x30
    add r4, r30, r3
    mulli r0, r0, 0x30
    mr r5, r4
    add r3, r30, r0
    bl fn_80202024
    L65dfc:
    cmplwi r31, 0x0
    beq L65e1c
    lhz r0, 0xec(r26)
    addi r4, r26, 0x10
    mulli r0, r0, 0x30
    add r3, r30, r0
    add r5, r31, r0
    bl fn_80202024
    L65e1c:
    lwz r4, 0x8(r26)
    cmplwi r4, 0x0
    beq L65e38
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65e38:
    lwz r4, 0x4(r26)
    cmplwi r4, 0x0
    beq L65e54
    mr r3, r29
    mr r5, r30
    mr r6, r31
    bl fn_80065AF8
    L65e54:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
