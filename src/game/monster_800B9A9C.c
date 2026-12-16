/* game/monster_800B9A9C.s whole-unit conversion (wave-36 lane fied22-q127,
   COORDINATION row FIED-22-Q127).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (29 xoris 0x8000, 15 lis 0x4330 stack-packs, 15 lfd lbl_80369CF4+4 bias
   reads, 29 fsubs) but every dance site is a register op, so standing order
   22 dissolves per the Q4/Q8/Q48-Q76 precedent chain: dance sites transcribe
   verbatim. The 15 lfd bias reads spell the named-external anchor
   lbl_80369CF4 (defined u8[4] in game/data_80369CC8.c) as
   `lbl_80369CF4+4(r0)` - one R_PPC_EMB_SDA21 against the named symbol with
   addend 4, byte-identical to the .s form (monster_80186080.c /
   8007B1C4_band.c recipe) - and the 6 lfs floats lbl_80369D00-D10 (tree-
   owned game/data_80369D00.c) go named-external float scalars; this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 6 lwz sda21 int lbl_80367110 and the lone lhz sda21 short
   lbl_80367A58 type from symbols.txt. The 38 lis@ha/addi@l pairs
   (lbl_8026ECB8 x14, lbl_80330708 x5, lbl_802B14E4 x5, lbl_802CA518 x3,
   lbl_80330EAC x2, lbl_80320060 x2, lbl_802EF4C8 x2, lbl_8028D1B0,
   lbl_8028D19C, lbl_8028D188, lbl_8032FF08, lbl_802CA264) keep their
   @ha/@l relocs verbatim on array externs (rows 2185/2198), including the
   lwz lbl_802EF4C8@l(r3) word read (row 2198). No bctrl/mtctr, no crset/
   crclr, no b-to-next scheduler fillers and no b-to-blr sites in the slice
   (census 0 each), so the unit carries default flags (gutil_800618E4.c Q54
   precedent; monster_802016EC.c Q56 level=0 was filler-driven). The 2
   in-unit bl sites to fn_800B9CD4 declare extern and define asm in this TU
   (monster_801CD3EC.c precedent). All 119 .L_ branch labels become Lxxxxx
   local labels (last-5-hex lowercase; collision-free). */

extern void fn_800067BC(...);
extern void fn_8000BCA4(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_80013864(...);
extern void fn_80013874(...);
extern void fn_80015320(...);
extern void fn_800187F0(...);
extern void fn_8001885C(...);
extern void fn_800188A4(...);
extern void fn_8001C5F8(...);
extern void fn_8001C690(...);
extern void fn_8001C76C(...);
extern void fn_8001D780(...);
extern void fn_8002297C(...);
extern void fn_8003DFB8(...);
extern void fn_8003EA24(...);
extern void fn_8007386C(...);
extern void fn_8009149C(...);
extern void fn_800A876C(...);
extern void fn_800A87D4(...);
extern void fn_800B9CD4(...);
extern void fn_800C0658(...);
extern void fn_800C1060(...);
extern void fn_80105BC0(...);
extern void fn_80109020(...);
extern void fn_801090C0(...);
extern void fn_80109180(...);
extern void fn_80109448(...);
extern void fn_801099A0(...);
extern void fn_80109A54(...);
extern void fn_80109C1C(...);
extern void fn_80109C80(...);
extern void fn_80109DC0(...);
extern void fn_8011D79C(...);
extern void fn_8011D908(...);
extern void fn_80146B00(...);
extern void fn_80147FA8(...);
extern void fn_80148618(...);
extern void fn_80148980(...);
extern void fn_8014CBD8(...);
extern void fn_8014D268(...);
extern void fn_801A251C(...);
extern void fn_801A46BC(...);
extern void fn_801CF760(...);
extern void fn_801CF7F0(...);
extern void fn_801CFA44(...);
extern void fn_801CFC4C(...);
extern void fn_801CFC80(...);
extern void strncmp(...);

extern unsigned char lbl_8026ECB8[];
extern unsigned char lbl_8028D188[];
extern unsigned char lbl_8028D19C[];
extern unsigned char lbl_8028D1B0[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80320060[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];

extern int lbl_80367110;
extern short lbl_80367A58;
extern float lbl_80369CF4;
extern float lbl_80369D00;
extern float lbl_80369D04;
extern float lbl_80369D08;
extern float lbl_80369D0C;
extern float lbl_80369D10;

asm void fn_800B9A9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    cmplw r30, r0
    blt Lb9ad0
    lis r0, 0x8180
    cmplw r30, r0
    blt Lb9ad8
    Lb9ad0:
    li r3, 0x0
    b Lb9b40
    Lb9ad8:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lb9b1c
    mr r3, r30
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lb9b0c
    li r3, 0x0
    b Lb9b40
    Lb9b0c:
    clrlwi r4, r31, 24
    bl fn_80109C1C
    li r3, 0x1
    b Lb9b40
    Lb9b1c:
    mr r3, r30
    bl fn_801CF760
    cmplwi r3, 0x0
    bne Lb9b34
    li r3, 0x0
    b Lb9b40
    Lb9b34:
    mr r4, r31
    bl fn_801CFC4C
    li r3, 0x1
    Lb9b40:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9B58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    cmplw r30, r0
    blt Lb9b8c
    lis r0, 0x8180
    cmplw r30, r0
    blt Lb9b94
    Lb9b8c:
    li r3, 0x0
    b Lb9bfc
    Lb9b94:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lb9bd8
    mr r3, r30
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lb9bc8
    li r3, 0x0
    b Lb9bfc
    Lb9bc8:
    clrlwi r4, r31, 24
    bl fn_80109C80
    li r3, 0x1
    b Lb9bfc
    Lb9bd8:
    mr r3, r30
    bl fn_801CF760
    cmplwi r3, 0x0
    bne Lb9bf0
    li r3, 0x0
    b Lb9bfc
    Lb9bf0:
    mr r4, r31
    bl fn_801CFC80
    li r3, 0x1
    Lb9bfc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9C14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f1, lbl_80369D04(r0)
    stw r0, 0x14(r1)
    bl fn_800B9CD4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9C38(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r9, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x34(r1)
    xoris r0, r6, 0x8000
    mr r6, r7
    lfd f5, lbl_80369CF4+4(r0)
    stw r0, 0xc(r1)
    xoris r0, r5, 0x8000
    lfs f0, lbl_80369D08(r0)
    mr r7, r8
    stw r9, 0x8(r1)
    lfs f3, lbl_80369D0C(r0)
    lfd f1, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f1, f5
    stw r9, 0x10(r1)
    fdivs f1, f1, f0
    lfd f4, 0x10(r1)
    stw r0, 0x24(r1)
    lfs f0, lbl_80369D10(r0)
    stw r9, 0x20(r1)
    lfd f2, 0x20(r1)
    fsubs f4, f4, f5
    fsubs f2, f2, f5
    fnmsubs f3, f4, f1, f3
    fnmsubs f0, f2, f1, f0
    fctiwz f2, f3
    fctiwz f0, f0
    stfd f2, 0x18(r1)
    stfd f0, 0x28(r1)
    lwz r4, 0x1c(r1)
    lwz r5, 0x2c(r1)
    bl fn_800B9CD4
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B9CD4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stfd f29, 0x50(r1)
    psq_st f29, 0x58(r1), 0, 0
    stfd f28, 0x40(r1)
    psq_st f28, 0x48(r1), 0, 0
    stfd f27, 0x30(r1)
    psq_st f27, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r29, r3
    lis r0, 0x8000
    fmr f27, f1
    cmplw r29, r0
    mr r27, r4
    mr r28, r5
    mr r30, r6
    mr r31, r7
    blt Lb9d3c
    lis r0, 0x8180
    cmplw r29, r0
    blt Lb9d44
    Lb9d3c:
    li r3, 0x0
    b Lb9e6c
    Lb9d44:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lb9d8c
    mr r3, r29
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lb9d78
    li r3, 0x0
    b Lb9e6c
    Lb9d78:
    lfs f31, 0x40(r3)
    lfs f30, 0x44(r3)
    lfs f29, 0x54(r3)
    lfs f28, 0x58(r3)
    b Lb9de4
    Lb9d8c:
    mr r3, r29
    bl fn_801CF760
    cmplwi r3, 0x0
    bne Lb9da4
    li r3, 0x0
    b Lb9e6c
    Lb9da4:
    lha r5, 0x18(r3)
    lis r4, 0x4330
    lha r0, 0x1a(r3)
    xoris r5, r5, 0x8000
    lfs f28, 0x1c(r3)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    lfd f1, lbl_80369CF4+4(r0)
    fmr f29, f28
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f31, f0, f1
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    Lb9de4:
    cmpwi r30, 0x0
    bgt Lb9df0
    li r30, 0x1
    Lb9df0:
    bl fn_800C0658
    lis r5, lbl_8028D1B0@ha
    mr r4, r3
    addi r3, r5, lbl_8028D1B0@l
    bl fn_8000CAF0
    lis r5, 0x4330
    xoris r0, r27, 0x8000
    stw r0, 0x14(r1)
    xoris r4, r28, 0x8000
    lfd f2, lbl_80369CF4+4(r0)
    li r0, 0x0
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0xc(r1)
    fsubs f1, f0, f2
    stw r5, 0x8(r1)
    stfs f31, 0x3c(r3)
    lfd f0, 0x8(r1)
    stfs f1, 0x48(r3)
    fsubs f0, f0, f2
    stfs f30, 0x40(r3)
    stfs f0, 0x4c(r3)
    stfs f29, 0x44(r3)
    stfs f27, 0x50(r3)
    stfs f28, 0x30(r3)
    stfs f27, 0x34(r3)
    stw r0, 0x60(r3)
    stw r30, 0x64(r3)
    stw r29, 0x54(r3)
    stw r31, 0x68(r3)
    li r3, 0x1
    Lb9e6c:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    psq_l f29, 0x58(r1), 0, 0
    lfd f29, 0x50(r1)
    psq_l f28, 0x48(r1), 0, 0
    lfd f28, 0x40(r1)
    psq_l f27, 0x38(r1), 0, 0
    lfd f27, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800B9EA8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lis r3, lbl_8026ECB8@ha
    addi r4, r3, lbl_8026ECB8@l
    lwz r3, 0x54(r29)
    addi r4, r4, 0xa47
    li r5, 0x8
    bl strncmp
    cmpwi r3, 0x0
    beq Lb9f20
    lwz r3, 0x54(r29)
    bl fn_801090C0
    mr. r31, r3
    bne Lb9f3c
    mr r3, r29
    bl fn_8000C188
    b Lba0fc
    Lb9f20:
    lwz r3, 0x54(r29)
    bl fn_801CF760
    mr. r30, r3
    bne Lb9f3c
    mr r3, r29
    bl fn_8000C188
    b Lba0fc
    Lb9f3c:
    lwz r3, 0x60(r29)
    addi r0, r3, 0x1
    stw r0, 0x60(r29)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq Lb9f5c
    lwz r0, 0x64(r29)
    stw r0, 0x60(r29)
    Lb9f5c:
    lwz r5, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    li r3, 0x0
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80369CF4+4(r0)
    stw r5, 0xc(r1)
    lfs f1, 0x3c(r29)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    lfs f2, 0x48(r29)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lwz r3, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    fmr f28, f1
    xoris r3, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80369CF4+4(r0)
    stw r3, 0x1c(r1)
    lfs f1, 0x40(r29)
    li r3, 0x0
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, 0x4c(r29)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lwz r3, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    fmr f29, f1
    xoris r3, r3, 0x8000
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80369CF4+4(r0)
    stw r3, 0x2c(r1)
    lfs f1, 0x44(r29)
    li r3, 0x0
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    lfs f2, 0x50(r29)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lwz r3, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    fmr f30, f1
    xoris r3, r3, 0x8000
    stw r4, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80369CF4+4(r0)
    stw r3, 0x3c(r1)
    lfs f1, 0x30(r29)
    li r3, 0x0
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    lfs f2, 0x34(r29)
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lis r3, lbl_8026ECB8@ha
    fmr f31, f1
    addi r4, r3, lbl_8026ECB8@l
    lwz r3, 0x54(r29)
    addi r4, r4, 0xa47
    li r5, 0x8
    bl strncmp
    cmpwi r3, 0x0
    beq Lba0c0
    stfs f28, 0x40(r31)
    stfs f29, 0x44(r31)
    stfs f30, 0x54(r31)
    stfs f31, 0x58(r31)
    b Lba0e4
    Lba0c0:
    fctiwz f1, f28
    fctiwz f0, f29
    stfd f1, 0x40(r1)
    lwz r3, 0x44(r1)
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    sth r3, 0x18(r30)
    sth r0, 0x1a(r30)
    stfs f30, 0x1c(r30)
    Lba0e4:
    lwz r3, 0x60(r29)
    lwz r0, 0x64(r29)
    cmpw r3, r0
    blt Lba0fc
    mr r3, r29
    bl fn_8000C188
    Lba0fc:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0xa4(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800BA138(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    cmplw r29, r0
    blt Lba174
    lis r0, 0x8180
    cmplw r29, r0
    blt Lba17c
    Lba174:
    li r3, 0x0
    b Lba214
    Lba17c:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lba1f0
    mr r3, r29
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lba1b0
    li r3, 0x0
    b Lba214
    Lba1b0:
    lis r4, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r31, 0x8000
    lfd f2, lbl_80369CF4+4(r0)
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f1, 0x40(r3)
    fsubs f0, f0, f2
    stfs f0, 0x44(r3)
    li r3, 0x1
    b Lba214
    Lba1f0:
    mr r3, r29
    bl fn_801CF760
    cmplwi r3, 0x0
    bne Lba208
    li r3, 0x0
    b Lba214
    Lba208:
    sth r30, 0x18(r3)
    sth r31, 0x1a(r3)
    li r3, 0x1
    Lba214:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BA230(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0xc(r1)
    mr r31, r4
    blt Lba25c
    lis r0, 0x8180
    cmplw r3, r0
    blt Lba264
    Lba25c:
    li r3, 0x0
    b Lba284
    Lba264:
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lba278
    li r3, 0x0
    b Lba284
    Lba278:
    mr r4, r31
    bl fn_80109DC0
    li r3, 0x1
    Lba284:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA298(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stmw r27, 0x1c(r1)
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    blt Lba2d4
    lis r0, 0x8180
    cmplw r3, r0
    blt Lba2dc
    Lba2d4:
    li r3, 0x0
    b Lba378
    Lba2dc:
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lba2f0
    li r3, 0x0
    b Lba378
    Lba2f0:
    lis r4, 0x4330
    xoris r5, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r5, 0xc(r1)
    lfd f2, lbl_80369CF4+4(r0)
    cmpwi r27, 0x8
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bge Lba34c
    cmpwi r27, 0x5
    bge Lba334
    b Lba34c
    Lba334:
    lfs f0, lbl_80369D00(r0)
    subis r0, r29, 0x75b
    cmplwi r0, 0xcd15
    fmuls f2, f2, f0
    beq Lba34c
    fmuls f1, f1, f0
    Lba34c:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0x14(r1)
    mr r4, r27
    lfd f3, lbl_80369CF4+4(r0)
    mr r5, r28
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_80109448
    li r3, 0x1
    Lba378:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BA38C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    blt Lba3c0
    lis r0, 0x8180
    cmplw r3, r0
    blt Lba3c8
    Lba3c0:
    li r3, 0x0
    b Lba420
    Lba3c8:
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lba3dc
    li r3, 0x0
    b Lba420
    Lba3dc:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    cmpwi r30, 0x8
    lfd f1, lbl_80369CF4+4(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    bge Lba414
    cmpwi r30, 0x5
    bge Lba40c
    b Lba414
    Lba40c:
    lfs f0, lbl_80369D00(r0)
    fmuls f1, f1, f0
    Lba414:
    clrlwi r4, r30, 24
    bl fn_80109A54
    li r3, 0x1
    Lba420:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BA438(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0x1c(r1)
    mr r31, r4
    blt Lba464
    lis r0, 0x8180
    cmplw r3, r0
    blt Lba46c
    Lba464:
    li r3, 0x0
    b Lba494
    Lba46c:
    bl fn_801090C0
    cmplwi r3, 0x0
    bne Lba480
    li r3, 0x0
    b Lba494
    Lba480:
    clrlwi r4, r31, 24
    bl fn_801099A0
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    Lba494:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BA4A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt Lba4d4
    lis r0, 0x8180
    cmplw r31, r0
    blt Lba4dc
    Lba4d4:
    li r3, 0x0
    b Lba514
    Lba4dc:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lba504
    mr r3, r31
    bl fn_80109020
    b Lba510
    Lba504:
    mr r3, r31
    bl fn_801CF760
    bl fn_801CFA44
    Lba510:
    li r3, 0x0
    Lba514:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA528(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt Lba554
    lis r0, 0x8180
    cmplw r31, r0
    blt Lba55c
    Lba554:
    li r3, 0x0
    b Lba598
    Lba55c:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lba588
    mr r3, r31
    li r4, 0x0
    bl fn_80109180
    b Lba594
    Lba588:
    mr r3, r31
    li r4, 0x0
    bl fn_801CF7F0
    Lba594:
    li r3, 0x0
    Lba598:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA5AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt Lba5d8
    lis r0, 0x8180
    cmplw r31, r0
    blt Lba5e0
    Lba5d8:
    li r3, 0x0
    b Lba624
    Lba5e0:
    lis r4, lbl_8026ECB8@ha
    li r5, 0x8
    addi r4, r4, lbl_8026ECB8@l
    addi r4, r4, 0xa47
    bl strncmp
    cmpwi r3, 0x0
    beq Lba610
    bl fn_800C0658
    mr r4, r3
    mr r3, r31
    bl fn_80109180
    b Lba620
    Lba610:
    bl fn_800C0658
    mr r4, r3
    mr r3, r31
    bl fn_801CF7F0
    Lba620:
    li r3, 0x0
    Lba624:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA638(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80330708@l
    lwz r0, 0x18(r3)
    add r4, r30, r0
    bl fn_8014D268
    lis r3, lbl_802EF4C8@ha
    lwz r31, lbl_802EF4C8@l(r3)
    bl fn_800C0658
    mr r4, r3
    mr r3, r30
    mr r5, r31
    bl fn_8009149C
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA69C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    beq Lba6d4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b Lba6d8
    Lba6d4:
    li r31, 0x0
    Lba6d8:
    cmplwi r31, 0x0
    beq Lba6ec
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne Lba6f4
    Lba6ec:
    li r3, 0x0
    b Lba744
    Lba6f4:
    addi r3, r1, 0x10
    bl fn_8001C76C
    mr r4, r30
    addi r3, r1, 0x10
    bl fn_8001D780
    addi r3, r1, 0x8
    addi r4, r1, 0x10
    bl fn_8001C690
    bl fn_800C0658
    mr r5, r3
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_8007386C
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_8001C5F8
    li r3, 0x1
    Lba744:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BA75C(...) {
    nofralloc
    lis r6, lbl_802CA518@ha
    extsb r0, r4
    extsb r3, r3
    addi r6, r6, lbl_802CA518@l
    slwi r0, r0, 6
    add r4, r6, r3
    li r3, 0x0
    add r4, r4, r0
    stb r5, 0x100d(r4)
    blr
}

asm void fn_800BA784(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x34(r1)
    addi r4, r1, 0x10
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_80015320
    li r31, 0x1
    Lba7ac:
    clrlwi. r3, r31, 24
    beq Lba7cc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b Lba7d0
    Lba7cc:
    li r3, 0x0
    Lba7d0:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq Lba82c
    lwz r5, 0x190(r3)
    addi r4, r1, 0x10
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq Lba82c
    lwz r30, 0x194(r3)
    cmplwi r30, 0x0
    beq Lba82c
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq Lba82c
    lbz r4, 0x19e(r3)
    lbz r5, 0x19f(r3)
    bl fn_8003EA24
    cmplwi r30, 0x0
    beq Lba82c
    lwz r0, 0x1a0(r30)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r30)
    Lba82c:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble Lba7ac
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0x4(r3)
    b Lba854
    Lba848:
    lwz r30, 0x180(r3)
    bl fn_8003DFB8
    mr r3, r30
    Lba854:
    cmplwi r3, 0x0
    bne Lba848
    addi r4, r1, 0x8
    li r3, 0x3
    bl fn_80015320
    lis r3, lbl_802B14E4@ha
    addi r31, r1, 0x8
    addi r30, r3, lbl_802B14E4@l
    li r29, 0x1
    Lba878:
    clrlwi. r3, r29, 24
    beq Lba890
    subi r0, r3, 0x1
    mulli r0, r0, 0x280
    add r3, r30, r0
    b Lba894
    Lba890:
    li r3, 0x0
    Lba894:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq Lba8b8
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    lbzx r0, r31, r0
    cmplwi r0, 0x0
    beq Lba8b8
    bl fn_8003DFB8
    Lba8b8:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble Lba878
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_800C0658
    bl fn_800C1060
    lwz r0, 0x34(r1)
    li r3, 0x1
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BA8F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq Lba924
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b Lba928
    Lba924:
    li r3, 0x0
    Lba928:
    cmplwi r3, 0x0
    beq Lba93c
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne Lba944
    Lba93c:
    li r3, 0x0
    b Lba95c
    Lba944:
    bl fn_8003DFB8
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    bl fn_801A251C
    li r3, 0x1
    Lba95c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA96C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    bne Lba994
    li r3, 0x0
    b Lba9ac
    Lba994:
    lwz r3, 0x188(r3)
    bl fn_800A87D4
    bl fn_8000D354
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    Lba9ac:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA9BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330EAC@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_801A46BC
    mr. r31, r3
    bne Lba9ec
    li r3, 0x0
    b Lbaabc
    Lba9ec:
    lwz r3, 0x188(r31)
    bl fn_800A87D4
    mr r30, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    bne Lbaa0c
    li r3, 0x0
    b Lbaabc
    Lbaa0c:
    lis r3, lbl_8026ECB8@ha
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa50
    bl fn_8000BCA4
    cmplwi r3, 0x0
    beq Lbaa30
    mr r3, r30
    bl fn_8011D79C
    b Lbaa40
    Lbaa30:
    bl fn_800C0658
    mr r4, r3
    mr r3, r30
    bl fn_8011D908
    Lbaa40:
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq Lbaa58
    cmplwi r0, 0x6
    bne Lbaab8
    Lbaa58:
    li r3, 0x1
    bl fn_80147FA8
    lis r3, lbl_8032FF08@ha
    li r4, 0xfa
    addi r3, r3, lbl_8032FF08@l
    addi r3, r3, 0x30
    bl fn_80148980
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq Lbaaa0
    lis r3, lbl_8026ECB8@ha
    li r4, 0x1
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa57
    bl fn_80148618
    b Lbaab4
    Lbaaa0:
    lis r3, lbl_8026ECB8@ha
    li r4, 0x1
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa61
    bl fn_80148618
    Lbaab4:
    bl fn_80146B00
    Lbaab8:
    li r3, 0x1
    Lbaabc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAAD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne Lbab00
    li r3, 0x0
    b Lbab50
    Lbab00:
    lwz r3, 0x188(r3)
    bl fn_800A876C
    mr r31, r3
    bl fn_8000D354
    cmplwi r3, 0x0
    beq Lbab4c
    lis r3, lbl_8026ECB8@ha
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa50
    bl fn_8000BCA4
    cmplwi r3, 0x0
    beq Lbab3c
    mr r3, r31
    bl fn_8011D79C
    b Lbab4c
    Lbab3c:
    bl fn_800C0658
    mr r4, r3
    mr r3, r31
    bl fn_8011D908
    Lbab4c:
    li r3, 0x0
    Lbab50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAB64(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    beq Lbab90
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r5, r0, r4
    b Lbab94
    Lbab90:
    li r5, 0x0
    Lbab94:
    cmplwi r5, 0x0
    beq Lbabe8
    lbz r0, 0x19f(r5)
    lis r4, 0x4330
    lbz r3, 0x19e(r5)
    lis r6, lbl_80330708@ha
    extsb r0, r0
    stw r4, 0x8(r1)
    extsb r5, r3
    lfd f2, lbl_80369CF4+4(r0)
    xoris r5, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    addi r3, r6, lbl_80330708@l
    lfd f1, 0x8(r1)
    stw r4, 0x10(r1)
    fsubs f1, f1, f2
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    Lbabe8:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BABFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq Lbac20
    bl fn_800187F0
    li r3, 0x0
    b Lbac60
    Lbac20:
    li r3, 0x1
    bl fn_800188A4
    clrlwi. r0, r3, 24
    bne Lbac38
    li r3, 0x0
    b Lbac60
    Lbac38:
    bl fn_800C0658
    lis r5, lbl_8028D19C@ha
    mr r4, r3
    addi r3, r5, lbl_8028D19C@l
    bl fn_8000CAA0
    bl fn_80013864
    lis r3, lbl_80320060@ha
    addi r3, r3, lbl_80320060@l
    bl fn_80013874
    li r3, 0x1
    Lbac60:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAC70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x1
    bl fn_800188A4
    clrlwi. r0, r3, 24
    bne Lbaca0
    mr r3, r31
    bl fn_8000C188
    b Lbacb8
    Lbaca0:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq Lbacb8
    bl fn_800187F0
    mr r3, r31
    bl fn_8000C188
    Lbacb8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BACCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq Lbacf0
    bl fn_800187F0
    li r3, 0x0
    b Lbad30
    Lbacf0:
    li r3, 0x0
    bl fn_800188A4
    clrlwi. r0, r3, 24
    bne Lbad08
    li r3, 0x0
    b Lbad30
    Lbad08:
    bl fn_800C0658
    lis r5, lbl_8028D188@ha
    mr r4, r3
    addi r3, r5, lbl_8028D188@l
    bl fn_8000CAA0
    bl fn_80013864
    lis r3, lbl_80320060@ha
    addi r3, r3, lbl_80320060@l
    bl fn_80013874
    li r3, 0x1
    Lbad30:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAD40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_800188A4
    clrlwi. r0, r3, 24
    bne Lbad70
    mr r3, r31
    bl fn_8000C188
    b Lbad88
    Lbad70:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq Lbad88
    bl fn_800187F0
    mr r3, r31
    bl fn_8000C188
    Lbad88:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAD9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq Lbadfc
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    xoris r0, r4, 0x8000
    lis r3, lbl_80330708@ha
    lfd f2, lbl_80369CF4+4(r0)
    stw r5, 0x8(r1)
    addi r3, r3, lbl_80330708@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_8001885C
    li r3, 0x0
    b Lbae3c
    Lbadfc:
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r3, 0x14(r1)
    xoris r0, r4, 0x8000
    lis r3, lbl_80330708@ha
    lfd f2, lbl_80369CF4+4(r0)
    stw r5, 0x10(r1)
    addi r3, r3, lbl_80330708@l
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    li r3, 0x0
    Lbae3c:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BAE4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    lis r3, lbl_80330708@ha
    lfd f2, lbl_80369CF4+4(r0)
    addi r3, r3, lbl_80330708@l
    stw r5, 0x8(r1)
    stw r0, 0x24(r1)
    xoris r0, r4, 0x8000
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_8001885C
    lwz r0, 0x24(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BAEAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026ECB8@ha
    addi r3, r3, lbl_8026ECB8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xa50
    bl fn_8000BCA4
    cmplwi r3, 0x0
    bne Lbaed8
    li r3, 0x0
    b Lbaee8
    Lbaed8:
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 27, 27
    cntlzw r0, r0
    srwi r3, r0, 5
    Lbaee8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

