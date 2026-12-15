/* game/monster_800F8350.s whole-unit conversion (wave-16 lane fied22-q59,
   COORDINATION row FIED-22-Q59).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (1 xoris 0x8000, 1 lis 0x4330 stack-pack, 1 fsubs, 1 fdivs, all in
   fn_800F8780) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q56 precedent chain (monster_802016EC row
   2334 newest): dance sites transcribe verbatim. The lfd dance-bias read
   (lbl_8036A0A8, sdata2 double 0x4330000000000000) and the lfs divisor read
   (lbl_8036A0A0, sdata2 float 65536.0) spell named-external double/float
   scalars from the tree-owned words (data_8036A0A8.c / data_8036A078.c,
   strtold.c row 2287 recipe); this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant.
   The 21 lwz lbl_803678F4 + 12 lwz lbl_803678F8 + 2 stb lbl_803678F0 sda21
   sites go named-external scalars typed from symbols.txt (store-only stays
   scalar by width, row 2175); the (r0) base passes through and the linker's
   R_PPC_EMB_SDA21 resolves the anchor (sdata2-to-r2 vs sbss-to-r13, row
   2330 decode). The 4 far-global lis@ha/addi@l array labels (lbl_8032B3C0 /
   lbl_802CA518 / lbl_802EF4C8 / lbl_802EF4E0) keep their relocs verbatim on
   array externs (rows 2185/2198). The 3 fn_800FB5C8/FB548/FB494
   lis@ha/addi@l address pairs read extern void decls (fn_80119738
   precedent); the 66 bl targets (39 fn_ symbols, 1 in-unit fn_800F9178
   reading the same-TU asm definition) go extern void decls.
   Zero indirect sites (no mtctr/bctr/bctrl/bdnz), zero cr sites, zero psq
   quantizers, zero lwzu, zero b-to-next scheduler fillers (48 00 00 04
   census 0 - no extra_cflags needed, gutil_800618E4/monster_80188FAC
   pattern); the 4 stmw/4 lmw frame pairs, the lbzx/lhzx/lhax indexed loads,
   extsb./extsh./rlwinm./clrlwi./subf. dots and clrlslwi/extrwi pass
   through verbatim. The 120 .L_ labels become last-5-hex locals,
   collision-free verified (unit range 0x800F8390-0x800F9924).
*/

extern void fn_8000CEE4(...);
extern void fn_8000D354(...);
extern void fn_80016BDC(...);
extern void fn_80019E04(...);
extern void fn_8001D500(...);
extern void fn_8001DD54(...);
extern void fn_8001F9C4(...);
extern void fn_8001FC7C(...);
extern void fn_80022DAC(...);
extern void fn_8002F680(...);
extern void fn_80037BBC(...);
extern void fn_8003A398(...);
extern void fn_80091DE0(...);
extern void fn_80091F70(...);
extern void fn_8009339C(...);
extern void fn_800BF1E8(...);
extern void fn_800F7838(...);
extern void fn_800F7994(...);
extern void fn_800F9178(...);
extern void fn_800FB494(...);
extern void fn_800FB548(...);
extern void fn_800FB5C8(...);
extern void fn_800FB96C(...);
extern void fn_800FB9C0(...);
extern void fn_800FCF48(...);
extern void fn_800FDDBC(...);
extern void fn_800FE2A0(...);
extern void fn_800FE84C(...);
extern void fn_800FFB4C(...);
extern void fn_800FFC58(...);
extern void fn_800FFEFC(...);
extern void fn_80101014(...);
extern void fn_801014BC(...);
extern void fn_80101960(...);
extern void fn_80101F0C(...);
extern void fn_801021F0(...);
extern void fn_80102810(...);
extern void fn_80102ACC(...);
extern void fn_80105BC0(...);
extern void fn_8010AD94(...);
extern void fn_8010AEC8(...);
extern void fn_8010BDE0(...);

extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032B3C0[];
extern char lbl_803678F0;
extern int lbl_803678F4;
extern int lbl_803678F8;
extern float lbl_8036A0A0;
extern double lbl_8036A0A8;

asm void fn_800F8390(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_803678F4(r0)
    lwz r3, lbl_803678F8(r0)
    cmpwi r0, 0x0
    lwz r30, 0x10(r3)
    bne LF83d0
    lwz r3, 0x238(r29)
    bl fn_8000D354
    b LF83d8
    LF83d0:
    lwz r3, 0x23c(r29)
    bl fn_8000D354
    LF83d8:
    cmpwi r30, 0x0
    beq LF8420
    b LF83ec
    LF83e4:
    addi r3, r3, 0x1c
    addi r31, r31, 0x1
    LF83ec:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne LF83e4
    lwz r0, 0xc(r3)
    cmpw r0, r30
    bne LF83e4
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8418
    stb r31, 0x250(r29)
    b LF8440
    LF8418:
    stb r31, 0x251(r29)
    b LF8440
    LF8420:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8438
    li r0, 0x0
    stb r0, 0x250(r29)
    b LF8440
    LF8438:
    li r0, 0x0
    stb r0, 0x251(r29)
    LF8440:
    li r0, 0x1
    stb r0, lbl_803678F0(r0)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F8464(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_803678F4(r0)
    lwz r3, lbl_803678F8(r0)
    cmpwi r0, 0x0
    lwz r30, 0x10(r3)
    bne LF84a4
    lwz r3, 0x238(r29)
    bl fn_8000D354
    b LF84ac
    LF84a4:
    lwz r3, 0x23c(r29)
    bl fn_8000D354
    LF84ac:
    cmpwi r30, 0x0
    beq LF84f4
    b LF84c0
    LF84b8:
    addi r3, r3, 0x1c
    addi r31, r31, 0x1
    LF84c0:
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne LF84b8
    lwz r0, 0xc(r3)
    cmpw r0, r30
    bne LF84b8
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF84ec
    stb r31, 0x250(r29)
    b LF8514
    LF84ec:
    stb r31, 0x251(r29)
    b LF8514
    LF84f4:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF850c
    li r0, 0x0
    stb r0, 0x250(r29)
    b LF8514
    LF850c:
    li r0, 0x0
    stb r0, 0x251(r29)
    LF8514:
    li r0, 0x1
    stb r0, lbl_803678F0(r0)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F8538(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, lbl_803678F8(r0)
    lbz r0, 0x1aa(r3)
    lwz r4, 0x10(r31)
    extsb r0, r0
    add r0, r4, r0
    stb r0, 0x1aa(r3)
    bl fn_8003A398
    lwz r4, 0x4(r31)
    lis r5, lbl_8032B3C0@ha
    lwz r0, lbl_803678F4(r0)
    addi r5, r5, lbl_8032B3C0@l
    slwi r4, r4, 2
    extsb r6, r3
    add r3, r5, r4
    cmpwi r0, 0x0
    stw r6, 0x8(r3)
    bne LF85a4
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b LF85b0
    LF85a4:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    LF85b0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F85C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r4, lbl_803678F8(r0)
    lwz r3, 0x14(r4)
    bl fn_80019E04
    mr r0, r3
    mr r3, r31
    mr r30, r0
    mr r4, r30
    bl fn_80091DE0
    extsb. r0, r3
    blt LF861c
    mr r3, r31
    mr r4, r30
    bl fn_80091F70
    clrlwi. r0, r3, 24
    bne LF8630
    LF861c:
    lis r3, lbl_8032B3C0@ha
    li r0, 0x0
    addi r3, r3, lbl_8032B3C0@l
    stb r0, 0x21c(r3)
    b LF8694
    LF8630:
    mr r3, r31
    mr r4, r30
    bl fn_80091DE0
    lis r4, lbl_8032B3C0@ha
    addi r5, r4, lbl_8032B3C0@l
    lbz r4, 0x19e(r31)
    lbz r0, 0x21c(r5)
    lbz r5, 0x19f(r31)
    cmplwi r0, 0x0
    beq LF8670
    lis r4, lbl_802EF4C8@ha
    li r0, 0x4
    addi r4, r4, lbl_802EF4C8@l
    stb r0, 0x8(r4)
    stb r3, 0xa(r4)
    b LF8694
    LF8670:
    li r0, 0x0
    mr r9, r3
    stw r0, 0x8(r1)
    mr r6, r31
    mr r7, r4
    mr r8, r5
    li r3, 0x4
    li r10, 0x0
    bl fn_800FB96C
    LF8694:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF86b0
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF86bc
    LF86b0:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LF86bc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F86D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x9
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    stw r30, 0x8(r1)
    lwz r30, lbl_803678F8(r0)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LF8724
    lwz r0, 0x4(r30)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    li r4, 0xb
    slwi r0, r0, 2
    add r3, r3, r0
    stw r4, 0x8(r3)
    b LF8740
    LF8724:
    lwz r0, 0x4(r30)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    li r4, 0x0
    slwi r0, r0, 2
    add r3, r3, r0
    stw r4, 0x8(r3)
    LF8740:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF875c
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF8768
    LF875c:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LF8768:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F8780(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, lbl_803678F8(r0)
    lwz r0, 0x14(r31)
    cmplwi r0, 0x0
    bne LF87b4
    lis r3, fn_800FB5C8@ha
    addi r3, r3, fn_800FB5C8@l
    b LF87d0
    LF87b4:
    lwz r0, 0x10(r31)
    lis r3, fn_800FB548@ha
    addi r3, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq LF87d0
    lis r3, fn_800FB494@ha
    addi r3, r3, fn_800FB494@l
    LF87d0:
    lwz r5, 0x8(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r5, r5, 0x8000
    lwz r4, 0xc(r31)
    stw r5, 0xc(r1)
    neg r0, r4
    lfd f2, lbl_8036A0A8(r0)
    lfd f1, 0x8(r1)
    or r0, r0, r4
    lfs f0, lbl_8036A0A0(r0)
    srwi r5, r0, 31
    fsubs f1, f1, f2
    mr r4, r30
    fdivs f1, f1, f0
    bl fn_800FFC58
    lwz r4, 0x4(r31)
    lis r5, lbl_8032B3C0@ha
    lwz r0, lbl_803678F4(r0)
    addi r5, r5, lbl_8032B3C0@l
    slwi r4, r4, 2
    add r4, r5, r4
    cmpwi r0, 0x0
    stw r3, 0x8(r4)
    bne LF8844
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b LF8850
    LF8844:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    LF8850:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F8868(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r4, r1, 0x12
    addi r5, r1, 0x10
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r30, lbl_803678F8(r0)
    lwz r3, 0x14(r30)
    bl fn_801021F0
    clrlwi. r0, r3, 24
    beq LF8954
    lwz r3, 0x14(r30)
    bl fn_80016BDC
    lis r4, lbl_802EF4C8@ha
    mr r30, r3
    addi r3, r4, lbl_802EF4C8@l
    stw r30, 0x4(r3)
    bl fn_800BF1E8
    clrlwi. r0, r3, 24
    bne LF88d8
    lis r3, lbl_8032B3C0@ha
    li r0, 0x9
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    b LF8954
    LF88d8:
    mr r3, r31
    li r4, -0x1
    li r5, -0x1
    bl fn_800FFB4C
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F680
    cmplwi r3, 0x0
    beq LF8954
    lis r3, lbl_8032B3C0@ha
    addi r4, r3, lbl_8032B3C0@l
    lwz r0, 0x8(r4)
    cmpwi r0, 0x4
    beq LF8954
    li r3, 0x3
    li r0, 0x0
    stw r3, 0x8(r4)
    mr r6, r30
    li r3, 0x7
    li r9, -0x1
    stw r0, 0x8(r1)
    li r10, 0x0
    lha r5, 0x12(r1)
    lha r0, 0x10(r1)
    lbz r4, 0x19e(r31)
    extsb r7, r5
    lbz r5, 0x19f(r31)
    extsb r8, r0
    bl fn_800FB96C
    LF8954:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8970
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF897c
    LF8970:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LF897c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F8994(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x254(r3)
    rlwinm. r0, r4, 0, 18, 18
    bne LF8a88
    lis r3, lbl_8032B3C0@ha
    lwz r30, lbl_803678F8(r0)
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne LF8a5c
    rlwinm. r0, r4, 0, 6, 7
    bne LF8a5c
    lwz r0, 0x14(r30)
    cmplwi r0, 0x0
    bne LF89ec
    lis r3, fn_800FB5C8@ha
    addi r3, r3, fn_800FB5C8@l
    b LF8a08
    LF89ec:
    lwz r0, 0x10(r30)
    lis r3, fn_800FB548@ha
    addi r3, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq LF8a08
    lis r3, fn_800FB494@ha
    addi r3, r3, fn_800FB494@l
    LF8a08:
    mr r4, r31
    addi r5, r1, 0x8
    addi r6, r1, 0xa
    bl fn_80101F0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LF8a5c
    lwz r3, 0xc(r30)
    lis r4, lbl_8032B3C0@ha
    addi r5, r4, lbl_8032B3C0@l
    lha r4, 0x8(r1)
    neg r0, r3
    lhz r7, 0x4(r5)
    or r0, r0, r3
    lha r5, 0xa(r1)
    srwi r9, r0, 31
    mr r3, r31
    li r6, 0x1
    li r8, 0x1
    li r10, -0x1
    bl fn_801014BC
    LF8a5c:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8a78
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF8c28
    LF8a78:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    b LF8c28
    LF8a88:
    lis r3, lbl_8032B3C0@ha
    lwz r30, lbl_803678F8(r0)
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne LF8c00
    rlwinm. r0, r4, 0, 6, 7
    bne LF8c00
    lwz r0, 0x14(r30)
    cmplwi r0, 0x0
    bne LF8ac0
    lis r3, fn_800FB5C8@ha
    addi r3, r3, fn_800FB5C8@l
    b LF8adc
    LF8ac0:
    lwz r0, 0x10(r30)
    lis r3, fn_800FB548@ha
    addi r3, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq LF8adc
    lis r3, fn_800FB494@ha
    addi r3, r3, fn_800FB494@l
    LF8adc:
    mr r4, r31
    addi r5, r1, 0xe
    addi r6, r1, 0xc
    bl fn_80101F0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LF8c00
    li r28, 0x7fff
    li r27, 0x0
    LF8b00:
    mr r3, r31
    mr r4, r27
    bl fn_80037BBC
    mr r29, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LF8b7c
    mr r3, r31
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LF8b70
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq LF8b40
    lbz r0, 0x1d(r4)
    b LF8b44
    LF8b40:
    li r0, 0x0
    LF8b44:
    clrlwi r3, r0, 24
    extsh r0, r28
    cmpw r3, r0
    bge LF8b70
    cmplwi r4, 0x0
    beq LF8b64
    lbz r0, 0x1d(r4)
    b LF8b68
    LF8b64:
    li r0, 0x0
    LF8b68:
    clrlwi r0, r0, 24
    mr r28, r0
    LF8b70:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt LF8b00
    LF8b7c:
    mr r3, r31
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    mr r3, r31
    bl fn_8003A398
    extsb r3, r3
    lha r4, 0xe(r1)
    addi r0, r3, 0x1
    lha r5, 0xc(r1)
    neg r0, r0
    lis r3, lbl_802CA518@ha
    extsh r7, r0
    extsb r4, r4
    subi r0, r28, 0x1
    addi r3, r3, lbl_802CA518@l
    extsb r5, r5
    extsb r6, r0
    bl fn_8001F9C4
    lwz r3, 0xc(r30)
    lis r4, lbl_8032B3C0@ha
    addi r5, r4, lbl_8032B3C0@l
    lha r4, 0xe(r1)
    neg r0, r3
    lhz r7, 0x4(r5)
    or r0, r0, r3
    lha r5, 0xc(r1)
    srwi r9, r0, 31
    mr r3, r31
    li r6, 0x1
    li r8, 0x1
    li r10, -0x1
    bl fn_80101960
    LF8c00:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8c1c
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF8c28
    LF8c1c:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LF8c28:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F8C3C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x54(r1)
    addi r4, r4, lbl_8032B3C0@l
    stmw r19, 0x1c(r1)
    mr r19, r3
    lbz r0, 0x1(r4)
    lwz r28, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne LF8e20
    lwz r0, 0x254(r19)
    rlwinm. r0, r0, 0, 6, 7
    bne LF8e20
    lwz r4, 0xc(r28)
    addi r27, r19, 0x260
    lwz r26, 0x14(r28)
    extsh. r0, r4
    bge LF8c94
    bl fn_8003A398
    extsb r0, r3
    b LF8c98
    LF8c94:
    extsh r0, r4
    LF8c98:
    lbz r24, 0x19e(r19)
    lis r5, lbl_8032B3C0@ha
    lbz r23, 0x19f(r19)
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_802CA518@ha
    extsh r25, r0
    extsb r24, r24
    extsb r23, r23
    addi r29, r5, lbl_8032B3C0@l
    addi r30, r4, lbl_802EF4C8@l
    addi r31, r3, lbl_802CA518@l
    li r22, 0x0
    LF8cc8:
    lhz r4, 0x25a(r19)
    li r7, 0x0
    extsh r0, r25
    mr r3, r24
    clrlslwi r5, r4, 16, 2
    mr r4, r23
    add r6, r26, r5
    li r8, 0x1
    lha r21, 0x0(r6)
    mr r5, r19
    lha r20, 0x2(r6)
    li r10, 0x1
    mr r6, r21
    stw r7, 0x8(r1)
    mr r7, r20
    stw r0, 0xc(r1)
    lhz r9, 0x4(r29)
    bl fn_80101014
    lbz r0, 0x21c(r29)
    cmplwi r0, 0x0
    beq LF8de4
    mr r0, r24
    lbz r24, 0xd(r30)
    mr r3, r23
    lbz r23, 0xe(r30)
    extsb r24, r24
    extsh r0, r0
    cmpw r0, r24
    extsb r23, r23
    li r22, 0x1
    bne LF8d50
    extsh r0, r3
    cmpw r0, r23
    beq LF8de4
    LF8d50:
    mr r3, r31
    mr r4, r27
    mr r5, r24
    mr r6, r23
    bl fn_8001FC7C
    b LF8d6c
    LF8d68:
    addi r27, r27, 0x1
    LF8d6c:
    lbz r0, 0x0(r27)
    cmplwi r0, 0x10
    bne LF8d68
    subf. r3, r23, r20
    bge LF8d84
    neg r3, r3
    LF8d84:
    subf. r4, r24, r21
    bge LF8d90
    neg r4, r4
    LF8d90:
    lwz r0, 0x4(r28)
    add r3, r4, r3
    cmpw r3, r0
    bgt LF8de4
    lhz r3, 0x25a(r19)
    addi r3, r3, 0x1
    clrlslwi r0, r3, 16, 2
    lhax r0, r26, r0
    clrlwi r3, r3, 16
    cmpwi r0, 0x0
    bge LF8dc0
    li r3, 0x0
    LF8dc0:
    slwi r0, r23, 6
    sth r3, 0x25a(r19)
    add r0, r24, r0
    slwi r0, r0, 1
    add r3, r31, r0
    lha r0, 0x610e(r3)
    subf r25, r0, r25
    extsh. r0, r25
    bgt LF8cc8
    LF8de4:
    clrlwi. r0, r22, 24
    beq LF8e20
    li r0, 0x0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x8(r1)
    addi r3, r3, lbl_802EF4C8@l
    extsb r4, r24
    extsb r5, r23
    lbz r3, 0x8(r3)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    LF8e20:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8e3c
    lbz r3, 0x250(r19)
    addi r0, r3, 0x1
    stb r0, 0x250(r19)
    b LF8e48
    LF8e3c:
    lbz r3, 0x251(r19)
    addi r0, r3, 0x1
    stb r0, 0x251(r19)
    LF8e48:
    lmw r19, 0x1c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800F8E5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x1(r4)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne LF8fb4
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 6, 7
    bne LF8fb4
    lbz r0, 0x1a5(r30)
    extrwi. r0, r0, 3, 25
    beq LF8eb4
    li r0, 0x0
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    b LF8fb4
    LF8eb4:
    lwz r3, 0x14(r31)
    addi r4, r1, 0xa
    addi r5, r1, 0x8
    bl fn_801021F0
    clrlwi. r0, r3, 24
    beq LF8fb4
    lwz r3, 0x14(r31)
    bl fn_80016BDC
    lis r4, lbl_802EF4C8@ha
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    stw r31, 0x4(r3)
    bl fn_800BF1E8
    clrlwi. r0, r3, 24
    bne LF8f08
    lis r3, lbl_8032B3C0@ha
    li r0, 0x9
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    b LF8fb4
    LF8f08:
    lis r3, lbl_8032B3C0@ha
    lha r4, 0xa(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x8(r1)
    lhz r7, 0x4(r3)
    mr r3, r30
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r4, lbl_802EF4C8@ha
    mr r3, r30
    addi r5, r4, lbl_802EF4C8@l
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    extsb r4, r4
    extsb r5, r5
    bl fn_800FFB4C
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F680
    cmplwi r3, 0x0
    beq LF8fb4
    lis r3, lbl_8032B3C0@ha
    addi r6, r3, lbl_8032B3C0@l
    lwz r0, 0x8(r6)
    cmpwi r0, 0x4
    beq LF8fb4
    lha r3, 0xa(r1)
    li r5, 0x3
    lha r0, 0x8(r1)
    mr r4, r31
    stw r5, 0x8(r6)
    extsb r5, r3
    extsb r6, r0
    li r3, 0x7
    li r7, -0x1
    li r8, 0x0
    li r9, 0x0
    bl fn_800FB9C0
    LF8fb4:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF8fd0
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b LF8fdc
    LF8fd0:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    LF8fdc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F8FF4(...) {
    nofralloc
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF9010
    lbz r4, 0x250(r3)
    addi r0, r4, 0x1
    stb r0, 0x250(r3)
    blr
    LF9010:
    lbz r4, 0x251(r3)
    addi r0, r4, 0x1
    stb r0, 0x251(r3)
    blr
}

asm void fn_800F9020(...) {
    nofralloc
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF903c
    lbz r4, 0x250(r3)
    addi r0, r4, 0x1
    stb r0, 0x250(r3)
    blr
    LF903c:
    lbz r4, 0x251(r3)
    addi r0, r4, 0x1
    stb r0, 0x251(r3)
    blr
}

asm void fn_800F904C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x34(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne LF913c
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    bne LF913c
    addi r5, r1, 0x18
    addi r6, r1, 0x16
    li r4, 0x0
    bl fn_800FFEFC
    clrlwi. r0, r3, 24
    beq LF912c
    lha r4, 0x18(r1)
    mr r3, r31
    lha r5, 0x16(r1)
    addi r6, r1, 0x14
    addi r7, r1, 0x12
    addi r8, r1, 0x10
    bl fn_800F9178
    clrlwi. r0, r3, 24
    beq LF90fc
    li r0, 0x0
    li r3, 0x27
    stw r0, 0x8(r1)
    li r6, 0x0
    li r10, 0x0
    lha r0, 0x14(r1)
    lha r5, 0x12(r1)
    lha r7, 0x18(r1)
    extsb r4, r0
    lha r0, 0x16(r1)
    extsb r5, r5
    lbz r9, 0x10(r1)
    extsb r7, r7
    extsb r8, r0
    bl fn_800FB96C
    b LF913c
    LF90fc:
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x18(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x16(r1)
    lhz r7, 0x4(r3)
    mr r3, r31
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    b LF913c
    LF912c:
    lis r3, lbl_8032B3C0@ha
    li r0, 0x9
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    LF913c:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF9158
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF9164
    LF9158:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LF9164:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F9178(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r9, lbl_802CA518@ha
    stw r0, 0x84(r1)
    addi r0, r9, lbl_802CA518@l
    stmw r14, 0x38(r1)
    mr r16, r4
    mr r15, r5
    mr r23, r3
    stw r6, 0x8(r1)
    mr r31, r0
    li r4, 0x5
    li r5, -0x1
    stw r7, 0xc(r1)
    stw r8, 0x10(r1)
    bl fn_800FE2A0
    extsh r0, r15
    lis r3, lbl_802CA518@ha
    stw r0, 0x24(r1)
    extsh r0, r16
    lis r29, 0x8000
    li r28, 0x0
    stw r0, 0x20(r1)
    addi r0, r3, lbl_802CA518@l
    stw r0, 0x28(r1)
    b LF9478
    LF91e0:
    mr r3, r23
    extsb r4, r28
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r27, r3
    cmplwi r4, 0x0
    beq LF9484
    mr r3, r23
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LF9474
    mr r3, r31
    li r4, 0x6
    li r5, -0x1
    bl fn_80022DAC
    lwz r3, 0x0(r27)
    cmplwi r3, 0x0
    beq LF9238
    mr r4, r23
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF923c
    LF9238:
    li r0, 0x0
    LF923c:
    lwz r3, 0x0(r27)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF9254
    lbz r0, 0x1d(r3)
    b LF9258
    LF9254:
    li r0, 0x0
    LF9258:
    lwz r3, 0x20(r1)
    clrlwi r5, r0, 24
    lwz r4, 0x24(r1)
    li r7, 0x6
    bl fn_800FDDBC
    lbz r15, 0x19e(r23)
    mr r3, r23
    lbz r16, 0x19f(r23)
    extsb r15, r15
    extsb r16, r16
    bl fn_8003A398
    lwz r4, 0x28(r1)
    extsb r5, r3
    subf r0, r5, r15
    lbz r4, 0x8(r4)
    stw r0, 0x18(r1)
    extsb r3, r4
    cmpw r0, r3
    bge LF92a8
    stw r3, 0x18(r1)
    LF92a8:
    lwz r3, 0x28(r1)
    subf r4, r5, r16
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge LF92c4
    mr r4, r0
    LF92c4:
    lwz r3, 0x28(r1)
    add r26, r15, r5
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble LF92e4
    mr r26, r0
    LF92e4:
    lwz r3, 0x28(r1)
    add r0, r16, r5
    stw r0, 0x14(r1)
    lbz r3, 0xb(r3)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r0, r3
    ble LF9308
    stw r3, 0x14(r1)
    LF9308:
    lis r3, lbl_802CA518@ha
    mr r25, r4
    addi r22, r3, lbl_802CA518@l
    b LF9468
    LF9318:
    extsb r0, r25
    extsh r17, r25
    slwi r20, r0, 6
    lwz r24, 0x18(r1)
    extsb r0, r17
    add r19, r22, r20
    add r18, r31, r20
    slwi r16, r0, 6
    b LF945c
    LF933c:
    extsb r21, r24
    add r0, r21, r20
    slwi r15, r0, 1
    add r3, r22, r15
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LF9458
    addis r3, r21, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r19, r3
    extsb. r0, r0
    bne LF9458
    mr r3, r21
    extsb r4, r25
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF9458
    addis r3, r15, 0x1
    subi r3, r3, 0x3e72
    lhzx r0, r31, r3
    cmplwi r0, 0x0
    beq LF9458
    addi r0, r21, 0xd
    lbzx r3, r18, r0
    cmplwi r3, 0x0
    beq LF93b0
    lbz r0, 0x198(r23)
    cmplw r3, r0
    beq LF9458
    LF93b0:
    extsh r15, r24
    mr r3, r23
    mr r5, r17
    mr r4, r15
    bl fn_800F7994
    mr r21, r3
    mr r3, r23
    mr r4, r15
    mr r5, r17
    bl fn_800F7838
    mr r0, r15
    lis r4, lbl_802CA518@ha
    extsb r6, r0
    add r21, r21, r3
    add r3, r6, r16
    extsh r0, r25
    slwi r5, r3, 1
    addi r3, r4, lbl_802CA518@l
    add r4, r3, r5
    lha r5, 0x610e(r4)
    mr r3, r6
    extsb r4, r0
    subf r21, r5, r21
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf. r21, r0, r21
    bge LF9420
    li r21, 0x0
    LF9420:
    mr r3, r27
    bl fn_8001D500
    neg r0, r21
    clrlwi r3, r3, 24
    or r0, r0, r21
    srwi r0, r0, 31
    add r0, r3, r0
    cmpw r0, r29
    ble LF9458
    mr r29, r0
    extsh r0, r24
    sth r0, 0x1c(r1)
    mr r30, r28
    extsh r14, r25
    LF9458:
    addi r24, r24, 0x1
    LF945c:
    cmpw r24, r26
    ble LF933c
    addi r25, r25, 0x1
    LF9468:
    lwz r0, 0x14(r1)
    cmpw r25, r0
    ble LF9318
    LF9474:
    addi r28, r28, 0x1
    LF9478:
    extsb r0, r28
    cmpwi r0, 0x4
    blt LF91e0
    LF9484:
    addis r0, r29, 0x8000
    cmplwi r0, 0x0
    beq LF94ac
    lha r0, 0x1c(r1)
    lwz r3, 0x8(r1)
    sth r0, 0x0(r3)
    lwz r3, 0xc(r1)
    sth r14, 0x0(r3)
    lwz r3, 0x10(r1)
    stb r30, 0x0(r3)
    LF94ac:
    lis r0, 0x8000
    subf r3, r29, r0
    subf r0, r0, r29
    or r0, r3, r0
    srwi r3, r0, 31
    lmw r14, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800F94D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne LF9538
    lwz r4, 0x254(r31)
    rlwinm. r0, r4, 0, 6, 7
    bne LF9538
    ori r0, r4, 0x8
    stw r0, 0x254(r31)
    bl fn_8010BDE0
    clrlwi. r0, r3, 24
    beq LF9538
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne LF9538
    mr r3, r31
    bl fn_8010AD94
    LF9538:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF9554
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LF9560
    LF9554:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LF9560:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F9574(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x54(r1)
    addi r4, r4, lbl_8032B3C0@l
    stmw r19, 0x1c(r1)
    mr r19, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne LF9740
    lwz r0, 0x254(r19)
    rlwinm. r0, r0, 0, 6, 7
    bne LF9740
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    lbz r20, 0x19e(r19)
    mr r3, r19
    lbz r28, 0x19f(r19)
    li r25, -0x1
    extsb r20, r20
    extsb r28, r28
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r24, r5, r20
    extsb r0, r0
    cmpw r24, r0
    bge LF95f4
    mr r24, r0
    LF95f4:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r28
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge LF9614
    mr r4, r0
    LF9614:
    lis r3, lbl_802CA518@ha
    add r23, r20, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble LF9638
    mr r23, r0
    LF9638:
    lis r3, lbl_802CA518@ha
    add r22, r28, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r22, r0
    ble LF965c
    mr r22, r0
    LF965c:
    lis r3, lbl_802CA518@ha
    mr r21, r4
    addi r31, r3, lbl_802CA518@l
    b LF9700
    LF966c:
    extsb r0, r21
    mr r20, r24
    slwi r30, r0, 6
    add r29, r31, r30
    b LF96f4
    LF9680:
    extsb r3, r20
    add r0, r3, r30
    slwi r0, r0, 1
    add r4, r31, r0
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt LF96f0
    add r28, r29, r3
    addis r4, r28, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LF96f0
    extsb r4, r21
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF96f0
    lbz r0, 0xd(r28)
    cmplwi r0, 0x0
    bne LF96f0
    li r3, 0x7fff
    bl fn_8000CEE4
    extsh r3, r3
    extsh r0, r25
    cmpw r3, r0
    blt LF96f0
    mr r25, r3
    extsh r27, r20
    extsh r26, r21
    LF96f0:
    addi r20, r20, 0x1
    LF96f4:
    cmpw r20, r23
    ble LF9680
    addi r21, r21, 0x1
    LF9700:
    cmpw r21, r22
    ble LF966c
    extsh r0, r25
    cmpwi r0, -0x1
    beq LF9740
    li r0, 0x0
    extsb r4, r27
    extsb r5, r26
    stw r0, 0x8(r1)
    mr r7, r4
    li r3, 0x1
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    LF9740:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF975c
    lbz r3, 0x250(r19)
    addi r0, r3, 0x1
    stb r0, 0x250(r19)
    b LF9768
    LF975c:
    lbz r3, 0x251(r19)
    addi r0, r3, 0x1
    stb r0, 0x251(r19)
    LF9768:
    lmw r19, 0x1c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800F977C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    lis r5, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    addi r28, r5, lbl_802CA518@l
    lbz r0, 0x1(r4)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne LF98dc
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    bne LF98dc
    lwz r0, 0x10(r31)
    lwz r30, 0xc(r31)
    cmpwi r0, 0x0
    bne LF97f0
    mr r5, r30
    addi r6, r1, 0xa
    addi r7, r1, 0x8
    li r4, 0x0
    bl fn_80102810
    b LF9804
    LF97f0:
    mr r5, r30
    addi r6, r1, 0xa
    addi r7, r1, 0x8
    li r4, 0x0
    bl fn_80102ACC
    LF9804:
    clrlwi. r0, r3, 24
    beq LF98c0
    lha r0, 0x8(r1)
    addis r5, r28, 0x1
    lha r4, 0xa(r1)
    mr r3, r29
    extsb r0, r0
    extsb r4, r4
    slwi r0, r0, 6
    add r0, r4, r0
    slwi r0, r0, 1
    add r4, r5, r0
    lha r28, -0x7e72(r4)
    bl fn_8003A398
    extsb r0, r3
    cmpw r28, r0
    bgt LF9864
    lwz r0, 0x4(r31)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    li r4, 0x8
    slwi r0, r0, 2
    add r3, r3, r0
    stw r4, 0x8(r3)
    LF9864:
    lis r3, lbl_8032B3C0@ha
    lha r4, 0xa(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x8(r1)
    lhz r7, 0x4(r3)
    mr r3, r29
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lwz r0, 0x4(r31)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r0, 0x8(r3)
    cmpwi r0, 0x8
    beq LF98dc
    mr r3, r29
    mr r4, r30
    bl fn_8010AEC8
    b LF98dc
    LF98c0:
    lwz r0, 0x4(r31)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    li r4, 0x9
    slwi r0, r0, 2
    add r3, r3, r0
    stw r4, 0x8(r3)
    LF98dc:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF98f8
    lbz r3, 0x250(r29)
    addi r0, r3, 0x1
    stb r0, 0x250(r29)
    b LF9904
    LF98f8:
    lbz r3, 0x251(r29)
    addi r0, r3, 0x1
    stb r0, 0x251(r29)
    LF9904:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
