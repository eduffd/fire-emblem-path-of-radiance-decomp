/* game/monster_8011660C.s whole-unit conversion (FIED-22 wave-25 lane Q89,
   COORDINATION row FIED-22-Q89).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 12 fns / 1,453 instructions /
   62 local labels (all defined in-unit), .text 0x8011660C-0x80117CC0
   (5,812B): fn_8011660C 0x8011660C-0x8011662C (32B), fn_8011662C
   0x8011662C-0x801166C4 (152B), fn_801166C4 0x801166C4-0x80116760 (156B),
   fn_80116760 0x80116760-0x801167BC (92B), fn_801167BC 0x801167BC-
   0x801168F4 (312B), fn_801168F4 0x801168F4-0x80116944 (80B), fn_80116944
   0x80116944-0x80116988 (68B), fn_80116988 0x80116988-0x80116F84
   (1,532B), fn_80116F84 0x80116F84-0x80116FE8 (100B), fn_80116FE8
   0x80116FE8-0x801179DC (2,548B), fn_801179DC 0x801179DC-0x80117A94
   (184B), fn_80117A94 0x80117A94-0x80117CC0 (556B).
   The unit is dance-bearing (register-op-only class): fn_80116988 carries
   the single stack-pack site (0x80116B64-0x80116BB4: 1 lis 0x4330 + 2
   xoris 0x8000 + stw stack pack + 2 lfd stack reads + 1 lfd bias read
   lbl_8036A198@sda21 + 2 fsubs + fmuls/fmadds; 0 fctiwz); 8 fsubs total
   (4 in fn_80116988, 4 plain distance clamps in fn_80116FE8), 10 lfd
   (1 bias read + 2 stack dance reads + 7 paired psq_l restores), 7 stfd + 7
   psq_st + 7 psq_l. Standing order 22 dissolves per the Q4/Q8/Q48-Q88
   precedent chain (gutil_80068550 row 2375 / monster_80135084 row 2376 /
   monster_8012B3C0 row 2396 newest): dance sites transcribe verbatim as
   register ops (lis 0x4330 numeric), no .s band carve. The bias read
   lbl_8036A198 spells a named-external double scalar from the tree-owned
   sdata2 word lbl_8036A198 (u8[8] in data_8036A180.c), strtold.c row 2287
   recipe, so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant.
   The 37 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 32 lfs floats over 8 labels lbl_8036A184 x20, lbl_8036A1A4
   x2, lbl_8036A1AC x2, lbl_8036A1B0 x4, lbl_8036A1BC x1, lbl_8036A1C8 x1,
   lbl_8036A1D8 x1, lbl_8036A1DC x1 (all sdata2 4B data:float, tree-owned
   data_8036A180.c); 1 lfd double lbl_8036A198 (sdata2 8B data:double);
   4 lwz ints: lbl_8036A180 x1 (sdata2 4B data:4byte, tree-owned
   data_8036A180.c) and lbl_80368278 x3 (sbss 8B data:4byte, scalar extern
   with no definition here per row 2176).
   The 46 lis@ha / 46 addi@l pairs over lbl_80273DF8 x43, lbl_8028F6C8 x2
   and jumptable_8028F76C x1 keep their @ha/@l relocs verbatim on unsigned
   char[] externs (rows 2185/2198); the tree-owned definitions live in
   data_80267B60_rodata.s and data_8028F2D0.s.
   The 151 bl sites over 53 distinct targets (51 fn_ targets plus libc
   strlen x13 / strcmp x2) go extern void decls; no in-unit bl targets.
   The 26 mtctr sites: 25 drive r12 vtable bctrl calls (row 2236
   precedent), 1 drives the jumptable_8028F76C bctr switch at
   0x80117208-0x8011720C in fn_80116FE8 (8-entry 0x20 table in
   data_8028F2D0.s). The 7 psq_l and 7 psq_st operands spell quantizers
   numerically (qr0 -> 0). The stmw/lmw r26 save-restore pair in fn_80117A94
   and pseudo-ops mr/mr./subi/addic./clrlwi./extsb./extsh./blelr transcribe
   verbatim. No lwzu, no crclr/crset/cror, no nops, no 48 00 00 04
   scheduler fillers (rows 2334/2338 wall not hit, extra_cflags not needed).
   All 62 .L_ labels are defined in-unit and spell L+last-5-hex
   (collision-free); label census scanned all symbol forms (only
   fn_/lbl_/jumptable_/.L_ present, no __files-form externs; Q5 lesson).
*/

extern void fn_80058970(...);
extern void fn_8005FEE8(...);
extern void fn_800608AC(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB90C(...);
extern void fn_800CBF24(...);
extern void fn_800D6374(...);
extern void fn_800D6878(...);
extern void fn_800DB7A4(...);
extern void fn_800DBAB8(...);
extern void fn_800DBB74(...);
extern void fn_800DDAA4(...);
extern void fn_800DDC04(...);
extern void fn_800DF664(...);
extern void fn_800DF670(...);
extern void fn_800E4C1C(...);
extern void fn_800E4C5C(...);
extern void fn_800E4FE8(...);
extern void fn_800E5248(...);
extern void fn_800E56C4(...);
extern void fn_800E5DEC(...);
extern void fn_800E5F84(...);
extern void fn_800E6418(...);
extern void fn_800E7DA4(...);
extern void fn_80110228(...);
extern void fn_80111C8C(...);
extern void fn_80113298(...);
extern void fn_80151D50(...);
extern void fn_80165B04(...);
extern void fn_80165B0C(...);
extern void fn_80198F8C(...);
extern void fn_80198FB0(...);
extern void fn_801992F0(...);
extern void fn_801992F8(...);
extern void fn_80199310(...);
extern void fn_801C4468(...);
extern void fn_801C6008(...);
extern void fn_80202300(...);
extern void fn_802029C4(...);
extern void fn_80203184(...);
extern void fn_802031A8(...);
extern void fn_802031CC(...);
extern void fn_802031E8(...);
extern void fn_802032CC(...);
extern void strcmp(...);
extern void strlen(...);

extern unsigned char jumptable_8028F76C[];
extern unsigned char lbl_80273DF8[];
extern unsigned char lbl_8028F6C8[];
extern int lbl_80368278;
extern int lbl_8036A180;
extern float lbl_8036A184;
extern double lbl_8036A198;
extern float lbl_8036A1A4;
extern float lbl_8036A1AC;
extern float lbl_8036A1B0;
extern float lbl_8036A1BC;
extern float lbl_8036A1C8;
extern float lbl_8036A1D8;
extern float lbl_8036A1DC;

asm void fn_8011660C(...) {
    nofralloc
    stw r4, 0x1b8(r3)
    lwz r0, 0x1b8(r3)
    cmpwi r0, 0x1
    blelr
    li r0, 0x1
    stb r0, 0x1a4(r3)
    stb r0, 0x1a5(r3)
    blr
}

asm void fn_8011662C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L166ac
    mr r3, r31
    bl fn_80165B0C
    stw r3, 0x1cc(r30)
    mr r3, r31
    bl fn_80165B04
    stw r3, 0x1d0(r30)
    lwz r0, 0x1cc(r30)
    cmpwi r0, 0x2
    bne L16678
    lwz r3, 0xe0(r30)
    bl fn_801C4468
    L16678:
    lwz r3, 0x1cc(r30)
    cmpwi r3, 0x1
    bne L16690
    lwz r0, 0x1d0(r30)
    cmpwi r0, 0x1
    beq L166a4
    L16690:
    cmpwi r3, 0x3
    bne L166ac
    lwz r0, 0x1d0(r30)
    cmpwi r0, 0x3
    bne L166ac
    L166a4:
    lwz r3, 0xe0(r30)
    bl fn_801C6008
    L166ac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801166C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L166e4
    stw r4, 0x120(r31)
    L166e4:
    lwz r3, 0x120(r31)
    cmplwi r3, 0x0
    beq L1674c
    lwz r12, 0x40(r3)
    lfs f1, lbl_8036A184(r0)
    lwz r12, 0x24(r12)
    fmr f2, f1
    fmr f3, f1
    mtctr r12
    bctrl
    lwz r3, 0x120(r31)
    lfs f1, lbl_8036A184(r0)
    lwz r12, 0x40(r3)
    fmr f2, f1
    lwz r12, 0x2c(r12)
    fmr f3, f1
    mtctr r12
    bctrl
    lwz r3, 0x120(r31)
    bl fn_800DF670
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x120(r31)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r31
    addi r5, r5, 0xf5
    bl fn_800E4FE8
    L1674c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116760(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80273DF8@ha
    stw r0, 0x24(r1)
    addi r5, r5, lbl_80273DF8@l
    addi r5, r5, 0xfc
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_800CB90C
    addi r3, r31, 0x154
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801167BC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    beq L167e0
    stw r4, 0x11c(r30)
    L167e0:
    lwz r3, 0x11c(r30)
    cmplwi r3, 0x0
    beq L16894
    bl fn_80199310
    mr r31, r3
    lwz r3, 0x11c(r30)
    bl fn_800DF670
    cmpwi r31, 0x3
    bne L16820
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r30)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r30
    addi r5, r5, 0xee
    bl fn_800E4FE8
    b L16838
    L16820:
    lis r4, lbl_80273DF8@ha
    lwz r3, 0x11c(r30)
    addi r5, r4, lbl_80273DF8@l
    mr r4, r30
    addi r5, r5, 0xf5
    bl fn_800E4FE8
    L16838:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x8
    addi r4, r4, 0xfc
    bl fn_800C9ABC
    lwz r3, 0x11c(r30)
    bl fn_801992F8
    mr r4, r3
    addi r3, r1, 0x18
    addi r5, r1, 0x24
    bl fn_800CBF24
    addi r3, r30, 0x154
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    L16894:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0xc
    addi r5, r4, lbl_80273DF8@l
    addi r4, r30, 0x154
    addi r5, r5, 0xfe
    bl fn_800CB90C
    lwz r3, 0xdc(r30)
    addi r4, r1, 0xc
    bl fn_800DDAA4
    cntlzw r0, r3
    addi r3, r1, 0xc
    srwi r31, r0, 5
    li r4, -0x1
    bl fn_800C9A60
    clrlwi. r0, r31, 24
    beq L168dc
    li r0, 0x1
    stb r0, 0x1a4(r30)
    L168dc:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801168F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    bl fn_800C9ABC
    lwz r3, 0xac(r31)
    addi r4, r1, 0xc
    bl fn_800E7DA4
    stw r3, 0x118(r31)
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80116944(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0xe0(r3)
    bl fn_800608AC
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116988(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stfd f31, 0x130(r1)
    psq_st f31, 0x138(r1), 0, 0
    stfd f30, 0x120(r1)
    psq_st f30, 0x128(r1), 0, 0
    stfd f29, 0x110(r1)
    psq_st f29, 0x118(r1), 0, 0
    stfd f28, 0x100(r1)
    psq_st f28, 0x108(r1), 0, 0
    stfd f27, 0xf0(r1)
    psq_st f27, 0xf8(r1), 0, 0
    stfd f26, 0xe0(r1)
    psq_st f26, 0xe8(r1), 0, 0
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    li r0, 0x0
    mr r30, r3
    stw r0, 0x90(r1)
    mr r31, r4
    fmr f30, f1
    addi r3, r1, 0x74
    stw r0, 0x8c(r1)
    li r5, 0x0
    stw r0, 0x94(r1)
    stw r0, 0x90(r1)
    lwz r4, 0x118(r30)
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r0, 0x19c(r30)
    lfs f1, 0x128(r30)
    lfs f0, 0x74(r1)
    cmpwi r0, 0x0
    fmadds f31, f1, f30, f0
    bne L16bc8
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x68
    addi r5, r4, lbl_80273DF8@l
    addi r4, r30, 0x154
    addi r5, r5, 0x53f
    bl fn_800CB90C
    addi r3, r1, 0x8c
    addi r4, r1, 0x68
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0xdc(r30)
    addi r4, r1, 0x8c
    bl fn_800DDC04
    cmplwi r3, 0x0
    beq L16b10
    lfs f27, 0x48(r30)
    addi r4, r1, 0x8c
    lfs f28, 0x4c(r30)
    lfs f29, 0x50(r30)
    lwz r3, 0xdc(r30)
    bl fn_800DDC04
    cmplwi r3, 0x0
    beq L16afc
    lfs f0, lbl_8036A184(r0)
    li r0, 0x0
    stfs f0, 0x50(r30)
    stfs f0, 0x4c(r30)
    stfs f0, 0x48(r30)
    lwz r4, 0xe0(r30)
    stw r3, 0x44(r4)
    mr r3, r30
    lwz r4, 0xe0(r30)
    stw r0, 0x74(r4)
    lwz r12, 0x40(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lwz r3, 0xe0(r30)
    lfs f1, lbl_8036A1B0(r0)
    bl fn_8005FEE8
    lwz r3, 0xe0(r30)
    bl fn_800608AC
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x20
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f26, 0x20(r1)
    b L16b00
    L16afc:
    lfs f26, lbl_8036A184(r0)
    L16b00:
    stfs f27, 0x48(r30)
    stfs f28, 0x4c(r30)
    stfs f29, 0x50(r30)
    b L16b14
    L16b10:
    lfs f26, lbl_8036A184(r0)
    L16b14:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x5c
    addi r5, r4, lbl_80273DF8@l
    addi r4, r30, 0x154
    addi r5, r5, 0xfe
    bl fn_800CB90C
    addi r3, r1, 0x8c
    addi r4, r1, 0x5c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0xdc(r30)
    addi r4, r1, 0x8c
    bl fn_800DDAA4
    cmpwi r3, 0x0
    beq L16bb8
    lwz r0, 0x198(r30)
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    stw r4, 0xc8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A198(r0)
    stw r3, 0xcc(r1)
    lfs f3, 0x124(r30)
    lfd f0, 0xc8(r1)
    stw r0, 0xd4(r1)
    fsubs f1, f0, f2
    stw r4, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fmadds f0, f30, f0, f31
    stfs f0, 0x48(r30)
    lfs f0, 0x48(r30)
    fadds f0, f0, f26
    stfs f0, 0x48(r30)
    b L16ca8
    L16bb8:
    lfs f0, lbl_8036A1BC(r0)
    fmuls f0, f0, f30
    stfs f0, 0x48(r30)
    b L16ca8
    L16bc8:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x50
    addi r5, r4, lbl_80273DF8@l
    addi r4, r30, 0x154
    addi r5, r5, 0xfe
    bl fn_800CB90C
    addi r3, r1, 0x8c
    addi r4, r1, 0x50
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    lfs f28, 0x48(r30)
    addi r4, r1, 0x8c
    lfs f27, 0x4c(r30)
    lfs f26, 0x50(r30)
    lwz r3, 0xdc(r30)
    bl fn_800DDC04
    cmplwi r3, 0x0
    beq L16c90
    lfs f0, lbl_8036A184(r0)
    li r0, 0x0
    stfs f0, 0x50(r30)
    stfs f0, 0x4c(r30)
    stfs f0, 0x48(r30)
    lwz r4, 0xe0(r30)
    stw r3, 0x44(r4)
    mr r3, r30
    lwz r4, 0xe0(r30)
    stw r0, 0x74(r4)
    lwz r12, 0x40(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lwz r3, 0xe0(r30)
    lfs f1, lbl_8036A1B0(r0)
    bl fn_8005FEE8
    lwz r3, 0xe0(r30)
    bl fn_800608AC
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x14
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x14(r1)
    b L16c94
    L16c90:
    lfs f0, lbl_8036A184(r0)
    L16c94:
    stfs f28, 0x48(r30)
    fsubs f0, f31, f0
    stfs f27, 0x4c(r30)
    stfs f26, 0x50(r30)
    stfs f0, 0x48(r30)
    L16ca8:
    clrlwi. r0, r31, 24
    beq L16d50
    lwz r5, 0x118(r30)
    addi r3, r1, 0x98
    lfs f2, 0x48(r30)
    li r4, 0x59
    lfs f1, 0x48(r5)
    lfs f0, lbl_8036A184(r0)
    fsubs f2, f2, f1
    lwz r5, lbl_80368278(r0)
    stfs f0, 0x84(r1)
    lfs f1, lbl_8036A1D8(r0)
    stfs f2, 0x80(r1)
    stfs f0, 0x88(r1)
    lfs f0, 0x164(r5)
    fmuls f0, f0, f30
    fmuls f1, f1, f0
    bl fn_80202300
    addi r4, r1, 0x80
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_802029C4
    lwz r3, 0x118(r30)
    lfs f0, 0x80(r1)
    lfs f1, 0x48(r3)
    fadds f0, f1, f0
    stfs f0, 0x48(r30)
    lwz r3, 0x118(r30)
    lfs f0, 0x84(r1)
    lfs f1, 0x4c(r3)
    fadds f0, f1, f0
    stfs f0, 0x4c(r30)
    lwz r3, 0x118(r30)
    lfs f0, 0x88(r1)
    lfs f1, 0x50(r3)
    fadds f0, f1, f0
    stfs f0, 0x50(r30)
    lwz r3, lbl_80368278(r0)
    lfs f0, 0x58(r30)
    lfs f1, 0x164(r3)
    fmadds f0, f1, f30, f0
    stfs f0, 0x58(r30)
    L16d50:
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x44
    addi r5, r4, lbl_80273DF8@l
    addi r4, r30, 0x154
    addi r5, r5, 0x535
    bl fn_800CB90C
    addi r3, r1, 0x8c
    addi r4, r1, 0x44
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    lfs f28, 0x48(r30)
    addi r4, r1, 0x8c
    lfs f27, 0x4c(r30)
    lfs f26, 0x50(r30)
    lwz r3, 0xdc(r30)
    bl fn_800DDC04
    cmplwi r3, 0x0
    beq L16e18
    lfs f0, lbl_8036A184(r0)
    li r0, 0x0
    stfs f0, 0x50(r30)
    stfs f0, 0x4c(r30)
    stfs f0, 0x48(r30)
    lwz r4, 0xe0(r30)
    stw r3, 0x44(r4)
    mr r3, r30
    lwz r4, 0xe0(r30)
    stw r0, 0x74(r4)
    lwz r12, 0x40(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lwz r3, 0xe0(r30)
    lfs f1, lbl_8036A1B0(r0)
    bl fn_8005FEE8
    lwz r3, 0xe0(r30)
    bl fn_800608AC
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x8
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x8(r1)
    b L16e1c
    L16e18:
    lfs f0, lbl_8036A184(r0)
    L16e1c:
    stfs f28, 0x48(r30)
    fabs f0, f0
    lis r3, lbl_80273DF8@ha
    li r0, 0x0
    stfs f27, 0x4c(r30)
    addi r5, r3, lbl_80273DF8@l
    frsp f0, f0
    stfs f26, 0x50(r30)
    addi r3, r1, 0x38
    addi r4, r30, 0x154
    addi r5, r5, 0x53a
    stfs f0, 0x1b0(r30)
    stb r0, 0x1a4(r30)
    bl fn_800CB90C
    addi r3, r1, 0x8c
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    lfs f28, 0x48(r30)
    addi r4, r1, 0x8c
    lfs f27, 0x4c(r30)
    lfs f26, 0x50(r30)
    lwz r3, 0xdc(r30)
    bl fn_800DDC04
    cmplwi r3, 0x0
    beq L16efc
    lfs f0, lbl_8036A184(r0)
    li r0, 0x0
    stfs f0, 0x50(r30)
    stfs f0, 0x4c(r30)
    stfs f0, 0x48(r30)
    lwz r4, 0xe0(r30)
    stw r3, 0x44(r4)
    mr r3, r30
    lwz r4, 0xe0(r30)
    stw r0, 0x74(r4)
    lwz r12, 0x40(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lwz r3, 0xe0(r30)
    lfs f1, lbl_8036A1B0(r0)
    bl fn_8005FEE8
    lwz r3, 0xe0(r30)
    bl fn_800608AC
    lwz r12, 0x40(r30)
    mr r4, r30
    addi r3, r1, 0x2c
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    L16efc:
    stfs f28, 0x48(r30)
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    stfs f27, 0x4c(r30)
    addi r3, r3, 0x1c
    stfs f26, 0x50(r30)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r30, 0x160
    addi r4, r4, 0x1c
    bl fn_800C96F8
    addi r3, r1, 0x8c
    li r4, -0x1
    bl fn_800C9A60
    psq_l f31, 0x138(r1), 0, 0
    lfd f31, 0x130(r1)
    psq_l f30, 0x128(r1), 0, 0
    lfd f30, 0x120(r1)
    psq_l f29, 0x118(r1), 0, 0
    lfd f29, 0x110(r1)
    psq_l f28, 0x108(r1), 0, 0
    lfd f28, 0x100(r1)
    psq_l f27, 0xf8(r1), 0, 0
    lfd f27, 0xf0(r1)
    psq_l f26, 0xe8(r1), 0, 0
    lfd f26, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r0, 0x144(r1)
    lwz r30, 0xd8(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_80116F84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lwz r6, 0x0(r4)
    stw r0, 0x24(r1)
    lwz r5, 0x4(r4)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r0, 0x8(r4)
    addi r4, r1, 0x8
    stw r6, 0x8(r1)
    stw r5, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_800DB7A4
    lbz r0, 0x195(r31)
    cmplwi r0, 0x0
    beq L16fd4
    lwz r3, 0xc8(r31)
    lwz r0, 0x198(r31)
    mullw r0, r3, r0
    stw r0, 0x9c(r31)
    L16fd4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80116FE8(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stw r31, 0x17c(r1)
    stw r30, 0x178(r1)
    stw r29, 0x174(r1)
    lfs f0, lbl_8036A184(r0)
    mr r31, r3
    stfs f0, 0x168(r1)
    stfs f0, 0x164(r1)
    stfs f0, 0x160(r1)
    bl fn_800E5DEC
    mr r4, r31
    addi r3, r1, 0x148
    bl fn_800DBAB8
    mr r3, r31
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L17088
    lbz r0, 0x1b5(r31)
    cmplwi r0, 0x0
    beq L17088
    mr r3, r31
    bl fn_800DF664
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L17060
    bl fn_800DF664
    L17060:
    li r0, 0x0
    lfs f1, lbl_8036A184(r0)
    stb r0, 0x1b5(r31)
    mr r3, r31
    fmr f3, f1
    lfs f2, lbl_8036A1A4(r0)
    lwz r12, 0x40(r31)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    L17088:
    mr r3, r31
    bl fn_800E56C4
    clrlwi. r0, r3, 24
    bne L171c8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x16c(r31)
    addi r3, r31, 0x16c
    li r4, 0x0
    addi r6, r6, 0x1c
    bl fn_800C9400
    cmpwi r3, 0x0
    beq L171c8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x16c(r31)
    addi r3, r31, 0x16c
    li r4, 0x0
    addi r6, r6, 0x43f
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L17170
    li r0, 0x1
    addi r3, r31, 0x16c
    stb r0, 0x184(r31)
    bl fn_800C93EC
    lwz r5, 0x190(r31)
    mr r4, r3
    mr r3, r31
    li r6, 0x1
    li r7, 0x1
    bl fn_80113298
    addi r3, r31, 0x160
    addi r4, r31, 0x16c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    b L171c0
    L17170:
    li r0, 0x1
    addi r3, r31, 0x16c
    stb r0, 0x184(r31)
    bl fn_800C93EC
    lwz r5, 0x188(r31)
    mr r4, r3
    mr r3, r31
    li r6, 0x0
    li r7, 0x1
    bl fn_80113298
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x43f
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x43f
    bl fn_800C96F8
    L171c0:
    li r0, 0x0
    stb r0, 0x1a8(r31)
    L171c8:
    mr r3, r31
    bl fn_80110228
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L172b0
    bl fn_80199310
    cmpwi r3, 0x4
    beq L172b0
    lwz r3, 0x11c(r31)
    bl fn_80199310
    cmplwi r3, 0x7
    bgt L17230
    lis r4, jumptable_8028F76C@ha
    slwi r0, r3, 2
    addi r3, r4, jumptable_8028F76C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x14
    b L17234
    li r4, 0x15
    b L17234
    li r4, 0x16
    b L17234
    li r4, 0x17
    b L17234
    L17230:
    li r4, 0x14
    L17234:
    mr r3, r31
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L1724c
    lwz r3, 0x11c(r31)
    bl fn_80198FB0
    L1724c:
    mr r3, r31
    li r4, 0x19
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L17268
    lwz r3, 0x11c(r31)
    bl fn_800E4C1C
    L17268:
    lwz r0, 0x120(r31)
    cmplwi r0, 0x0
    beq L1732c
    mr r3, r31
    li r4, 0x18
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L17290
    lwz r3, 0x120(r31)
    bl fn_80198FB0
    L17290:
    mr r3, r31
    li r4, 0x19
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L1732c
    lwz r3, 0x120(r31)
    bl fn_800E4C1C
    b L1732c
    L172b0:
    lwz r3, 0x11c(r31)
    cmplwi r3, 0x0
    beq L1732c
    bl fn_80199310
    cmpwi r3, 0x4
    bne L1732c
    mr r3, r31
    li r4, 0x18
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L17310
    lis r4, lbl_80273DF8@ha
    mr r3, r31
    addi r5, r4, lbl_80273DF8@l
    li r6, 0x0
    addi r4, r5, 0x549
    addi r5, r5, 0x54d
    bl fn_800E4C5C
    cmplwi r3, 0x0
    beq L17310
    lwz r0, lbl_8036A180(r0)
    addi r4, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80058970
    L17310:
    mr r3, r31
    li r4, 0x19
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L1732c
    mr r3, r31
    bl fn_800E4C1C
    L1732c:
    li r0, 0x0
    stw r0, 0x158(r1)
    stw r0, 0x154(r1)
    stw r0, 0x15c(r1)
    stw r0, 0x158(r1)
    lwz r3, 0x14c(r31)
    cmpwi r3, 0x0
    ble L17354
    subi r0, r3, 0x1
    stw r0, 0x14c(r31)
    L17354:
    lwz r0, 0x14c(r31)
    cmpwi r0, 0x0
    bne L175a0
    lwz r0, 0x148(r31)
    cmpwi r0, 0x63
    bne L17398
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x551
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x154
    addi r4, r4, 0x551
    bl fn_800C96F8
    b L174a0
    L17398:
    cmpwi r0, 0x0
    beq L173cc
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x55e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x154
    addi r4, r4, 0x55e
    bl fn_800C96F8
    b L173f4
    L173cc:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x551
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r1, 0x154
    addi r4, r4, 0x551
    bl fn_800C96F8
    L173f4:
    lwz r3, 0x118(r31)
    lwz r29, 0x11c(r3)
    cmplwi r29, 0x0
    beq L174a0
    mr r4, r29
    addi r3, r1, 0x13c
    bl fn_80198F8C
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0x13c(r1)
    addi r3, r1, 0x13c
    li r4, 0x0
    addi r6, r6, 0x1c
    bl fn_800C9400
    mr r30, r3
    addi r3, r1, 0x13c
    li r4, -0x1
    bl fn_800C9A60
    cmpwi r30, 0x0
    beq L174a0
    mr r3, r29
    bl fn_801992F0
    cmpwi r3, 0x1
    beq L17474
    lwz r0, 0x1b8(r31)
    cmpwi r0, 0x1
    bne L174a0
    L17474:
    mr r4, r29
    addi r3, r1, 0x130
    bl fn_80198F8C
    addi r3, r1, 0x154
    addi r4, r1, 0x130
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x130
    li r4, -0x1
    bl fn_800C9A60
    L174a0:
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0x124
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x128(r1)
    li r30, 0x0
    lfs f2, 0x124(r1)
    li r3, 0xc8
    lfs f1, 0x12c(r1)
    stfs f0, 0x164(r1)
    lfs f0, lbl_8036A184(r0)
    stfs f2, 0x160(r1)
    stfs f1, 0x168(r1)
    stfs f0, 0x164(r1)
    bl fn_800C42D8
    mr. r29, r3
    beq L1756c
    mr r4, r31
    addi r3, r1, 0x10c
    bl fn_800DBB74
    lwz r10, 0x10c(r1)
    lis r3, lbl_80273DF8@ha
    lwz r9, 0x110(r1)
    addi r4, r3, lbl_80273DF8@l
    lwz r8, 0x114(r1)
    addi r3, r1, 0xf4
    lwz r7, 0x160(r1)
    addi r4, r4, 0x51
    lwz r6, 0x164(r1)
    addi r5, r1, 0x8
    lwz r0, 0x168(r1)
    stw r10, 0x118(r1)
    stw r9, 0x11c(r1)
    stw r8, 0x120(r1)
    stw r7, 0x100(r1)
    stw r6, 0x104(r1)
    stw r0, 0x108(r1)
    bl fn_800C9ABC
    lwz r4, 0xac(r31)
    mr r3, r29
    addi r5, r1, 0xf4
    addi r6, r1, 0x154
    addi r7, r1, 0x100
    addi r8, r1, 0x118
    li r30, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r29, r3
    L1756c:
    lwz r3, 0xac(r31)
    mr r4, r29
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r30
    beq L17598
    addi r3, r1, 0xf4
    li r4, -0x1
    bl fn_800C9A60
    L17598:
    li r0, -0x1
    stw r0, 0x14c(r31)
    L175a0:
    lbz r0, 0x195(r31)
    cmplwi r0, 0x0
    beq L175d4
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L175d4
    li r0, 0x0
    stb r0, 0xd1(r31)
    stb r0, 0x195(r31)
    L175d4:
    lfs f1, lbl_8036A184(r0)
    addi r3, r1, 0xdc
    lwz r5, lbl_80368278(r0)
    addi r4, r1, 0xa0
    stfs f1, 0xe4(r1)
    stfs f1, 0xe0(r1)
    stfs f1, 0xdc(r1)
    lfs f31, 0xd8(r5)
    lfs f0, 0x48(r31)
    stfs f0, 0xa0(r1)
    stfs f1, 0xa4(r1)
    lfs f0, 0x50(r31)
    stfs f0, 0xa8(r1)
    bl fn_802032CC
    fcmpo cr0, f1, f31
    ble L17660
    addi r3, r1, 0xa0
    addi r4, r1, 0xdc
    mr r5, r3
    bl fn_802031A8
    addi r3, r1, 0xa0
    mr r4, r3
    bl fn_802031E8
    fmr f1, f31
    addi r3, r1, 0xa0
    mr r4, r3
    bl fn_802031CC
    addi r4, r1, 0xa0
    addi r3, r1, 0xdc
    mr r5, r4
    bl fn_80203184
    lfs f0, 0xa0(r1)
    stfs f0, 0x48(r31)
    lfs f0, 0xa8(r1)
    stfs f0, 0x50(r31)
    L17660:
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L177a0
    lbz r0, 0x1a8(r31)
    cmplwi r0, 0x0
    beq L177a0
    lwz r29, 0x118(r31)
    cmplwi r29, 0x0
    bne L1769c
    lfs f1, lbl_8036A184(r0)
    b L17744
    L1769c:
    lwz r12, 0x40(r31)
    mr r4, r31
    lfs f0, lbl_8036A184(r0)
    addi r3, r1, 0x88
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x60(r1)
    stfs f0, 0x5c(r1)
    stfs f0, 0x58(r1)
    stfs f0, 0x6c(r1)
    stfs f0, 0x68(r1)
    stfs f0, 0x64(r1)
    mtctr r12
    bctrl
    lfs f2, 0x88(r1)
    mr r4, r29
    lfs f1, 0x8c(r1)
    addi r3, r1, 0x94
    lfs f0, 0x90(r1)
    li r5, 0x0
    stfs f2, 0x70(r1)
    stfs f1, 0x74(r1)
    stfs f0, 0x78(r1)
    lwz r12, 0x40(r29)
    stfs f2, 0x58(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0x5c(r1)
    stfs f0, 0x60(r1)
    mtctr r12
    bctrl
    lfs f2, 0x94(r1)
    addi r3, r1, 0x70
    lfs f1, 0x98(r1)
    addi r4, r1, 0x7c
    lfs f0, 0x9c(r1)
    stfs f2, 0x64(r1)
    stfs f1, 0x68(r1)
    stfs f0, 0x6c(r1)
    stfs f2, 0x7c(r1)
    stfs f1, 0x80(r1)
    stfs f0, 0x84(r1)
    bl fn_802032CC
    L17744:
    lfs f2, lbl_8036A1AC(r0)
    lfs f0, 0x128(r31)
    fmuls f0, f2, f0
    fcmpo cr0, f1, f0
    bge L178f4
    lwz r4, 0x118(r31)
    fsubs f31, f0, f1
    addi r3, r1, 0xd0
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, 0x48(r31)
    lfs f0, 0xd0(r1)
    fcmpo cr0, f1, f0
    bge L17794
    fsubs f0, f1, f31
    stfs f0, 0x48(r31)
    b L178f4
    L17794:
    fadds f0, f1, f31
    stfs f0, 0x48(r31)
    b L178f4
    L177a0:
    addi r3, r31, 0x160
    bl fn_800C93EC
    lis r4, lbl_80273DF8@ha
    addi r4, r4, lbl_80273DF8@l
    addi r4, r4, 0x535
    bl strcmp
    cmpwi r3, 0x0
    beq L177e0
    addi r3, r31, 0x160
    bl fn_800C93EC
    lis r4, lbl_80273DF8@ha
    addi r4, r4, lbl_80273DF8@l
    addi r4, r4, 0xfe
    bl strcmp
    cmpwi r3, 0x0
    bne L178f4
    L177e0:
    lwz r29, 0x118(r31)
    cmplwi r29, 0x0
    bne L177f4
    lfs f1, lbl_8036A184(r0)
    b L1789c
    L177f4:
    lwz r12, 0x40(r31)
    mr r4, r31
    lfs f0, lbl_8036A184(r0)
    addi r3, r1, 0x40
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x18(r1)
    stfs f0, 0x14(r1)
    stfs f0, 0x10(r1)
    stfs f0, 0x24(r1)
    stfs f0, 0x20(r1)
    stfs f0, 0x1c(r1)
    mtctr r12
    bctrl
    lfs f2, 0x40(r1)
    mr r4, r29
    lfs f1, 0x44(r1)
    addi r3, r1, 0x4c
    lfs f0, 0x48(r1)
    li r5, 0x0
    stfs f2, 0x28(r1)
    stfs f1, 0x2c(r1)
    stfs f0, 0x30(r1)
    lwz r12, 0x40(r29)
    stfs f2, 0x10(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0x14(r1)
    stfs f0, 0x18(r1)
    mtctr r12
    bctrl
    lfs f2, 0x4c(r1)
    addi r3, r1, 0x28
    lfs f1, 0x50(r1)
    addi r4, r1, 0x34
    lfs f0, 0x54(r1)
    stfs f2, 0x1c(r1)
    stfs f1, 0x20(r1)
    stfs f0, 0x24(r1)
    stfs f2, 0x34(r1)
    stfs f1, 0x38(r1)
    stfs f0, 0x3c(r1)
    bl fn_802032CC
    L1789c:
    lfs f2, lbl_8036A1AC(r0)
    lfs f0, 0x128(r31)
    fmuls f0, f2, f0
    fcmpo cr0, f1, f0
    bge L178f4
    lwz r4, 0x118(r31)
    fsubs f31, f0, f1
    addi r3, r1, 0xc4
    li r5, 0x0
    lwz r12, 0x40(r4)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f1, 0x48(r31)
    lfs f0, 0xc4(r1)
    fcmpo cr0, f1, f0
    bge L178ec
    fsubs f0, f1, f31
    stfs f0, 0x48(r31)
    b L178f4
    L178ec:
    fadds f0, f1, f31
    stfs f0, 0x48(r31)
    L178f4:
    lfs f0, lbl_8036A184(r0)
    mr r3, r31
    li r4, 0x32
    stfs f0, 0xb4(r1)
    stfs f0, 0xb0(r1)
    stfs f0, 0xac(r1)
    bl fn_800E5248
    clrlwi. r0, r3, 24
    beq L17958
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0xb8
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f2, 0xb8(r1)
    mr r3, r31
    lfs f1, 0xbc(r1)
    addi r4, r1, 0xac
    lfs f0, 0xc0(r1)
    stfs f2, 0xac(r1)
    stfs f1, 0xb0(r1)
    stfs f0, 0xb4(r1)
    bl fn_80111C8C
    L17958:
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x56e
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r7, r3
    addi r6, r4, lbl_80273DF8@l
    lwz r5, 0xb0(r31)
    addi r3, r31, 0xb0
    li r4, 0x0
    addi r6, r6, 0x56e
    bl fn_800C9400
    cmpwi r3, 0x0
    bne L179ac
    lwz r12, 0x40(r31)
    mr r4, r31
    addi r3, r1, 0xe8
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    L179ac:
    addi r3, r1, 0x154
    li r4, -0x1
    bl fn_800C9A60
    psq_l f31, 0x188(r1), 0, 0
    lwz r0, 0x194(r1)
    lfd f31, 0x180(r1)
    lwz r31, 0x17c(r1)
    lwz r30, 0x178(r1)
    lwz r29, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_801179DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L17a78
    lis r3, lbl_8028F6C8@ha
    addic. r0, r30, 0x1bc
    addi r0, r3, lbl_8028F6C8@l
    stw r0, 0x40(r30)
    beq L17a2c
    addic. r0, r30, 0x1bc
    beq L17a2c
    lwz r4, 0x1c0(r30)
    cmplwi r4, 0x0
    beq L17a2c
    addi r3, r30, 0x1bc
    bl fn_800D6374
    L17a2c:
    addi r3, r30, 0x178
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x16c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x160
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x154
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r30
    li r4, 0x0
    bl fn_800E5F84
    extsh. r0, r31
    ble L17a78
    mr r3, r30
    bl fn_800C428C
    L17a78:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117A94(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r9, lbl_80273DF8@ha
    stw r0, 0x54(r1)
    addi r9, r9, lbl_80273DF8@l
    stmw r26, 0x38(r1)
    mr r31, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    mr r30, r8
    addi r3, r1, 0x24
    addi r4, r9, 0x573
    addi r5, r1, 0x14
    bl fn_800C9ABC
    lis r4, lbl_80273DF8@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80273DF8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x579
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r26
    mr r6, r27
    mr r7, r28
    addi r5, r1, 0x24
    addi r8, r1, 0x18
    bl fn_800E6418
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8028F6C8@ha
    li r0, 0x0
    addi r4, r3, lbl_8028F6C8@l
    addi r3, r31, 0x1bc
    stw r4, 0x40(r31)
    addi r4, r1, 0x8
    addi r5, r1, 0xc
    stw r0, 0x154(r31)
    stw r0, 0x158(r31)
    stw r0, 0x15c(r31)
    stw r0, 0x158(r31)
    stw r0, 0x160(r31)
    stw r0, 0x164(r31)
    stw r0, 0x168(r31)
    stw r0, 0x164(r31)
    stw r0, 0x16c(r31)
    stw r0, 0x170(r31)
    stw r0, 0x174(r31)
    stw r0, 0x170(r31)
    stw r0, 0x178(r31)
    stw r0, 0x17c(r31)
    stw r0, 0x180(r31)
    stw r0, 0x17c(r31)
    bl fn_800D6878
    li r5, 0x0
    lis r3, lbl_80273DF8@ha
    stw r5, 0x118(r31)
    addi r3, r3, lbl_80273DF8@l
    lfs f2, lbl_8036A1DC(r0)
    li r4, -0x1
    stw r5, 0x11c(r31)
    li r0, 0x1
    lfs f1, lbl_8036A1A4(r0)
    addi r3, r3, 0x581
    stw r5, 0x120(r31)
    lfs f0, lbl_8036A1C8(r0)
    stfs f2, 0x124(r31)
    stfs f1, 0x128(r31)
    stw r5, 0x12c(r31)
    stw r5, 0x130(r31)
    stw r5, 0x134(r31)
    stw r5, 0x138(r31)
    stw r5, 0x13c(r31)
    stw r5, 0x140(r31)
    stw r4, 0x14c(r31)
    stw r5, 0x148(r31)
    stb r5, 0x184(r31)
    stb r5, 0x194(r31)
    stb r5, 0x195(r31)
    stw r0, 0x198(r31)
    stw r5, 0x19c(r31)
    stb r5, 0x1a0(r31)
    stb r5, 0x1a1(r31)
    stb r30, 0x1a2(r31)
    stb r30, 0x1a3(r31)
    stb r5, 0x1a4(r31)
    stb r5, 0x1a5(r31)
    stb r5, 0x1a6(r31)
    stb r5, 0x1a7(r31)
    stb r5, 0x1a8(r31)
    stw r29, 0x1ac(r31)
    stfs f0, 0x1b0(r31)
    stb r5, 0x1b4(r31)
    stb r5, 0x1b5(r31)
    stb r5, 0x1b6(r31)
    stw r0, 0x1b8(r31)
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x154
    addi r4, r4, 0x581
    bl fn_800C96F8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x160
    addi r4, r4, 0x1c
    bl fn_800C96F8
    lis r3, lbl_80273DF8@ha
    addi r3, r3, lbl_80273DF8@l
    addi r3, r3, 0x1c
    bl strlen
    lis r4, lbl_80273DF8@ha
    mr r5, r3
    addi r4, r4, lbl_80273DF8@l
    addi r3, r31, 0x16c
    addi r4, r4, 0x1c
    bl fn_800C96F8
    li r0, 0x1
    mr r3, r31
    stb r0, 0x1d7(r31)
    stb r0, 0x1d6(r31)
    stb r0, 0x1d5(r31)
    stb r0, 0x1d4(r31)
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
