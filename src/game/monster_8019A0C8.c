/* game/monster_8019A0C8.s whole-unit conversion (FIED-22 wave-39 lane Q138,
   COORDINATION row FIED-22-Q138; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2287/2334/2338 exemplars).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 30 fns, 2,001
   instructions, 82 local labels, .text 0x8019A0C8-0x8019C00C (8,004B).
   The unit is dance-bearing (50 xoris 0x8000, 23 lis 0x4330 stack-packs,
   23 lfd lbl_8036AF08 bias reads, 57 fsubs, 21 fadds, 5 fmuls, 4 fneg,
   2 fcmpo, 7 fctiwz) but every dance site is a register op or a
   named-external read, so standing order 22 dissolves per the Q4/Q8/
   Q48-Q76 precedent chain: dance sites transcribe verbatim as register
   ops, no .s band carve-out. The bias/double read lbl_8036AF08 spells a
   named-external double scalar from the tree-owned sdata2 word in
   game/data_8036AEF0.c (strtold.c row 2287 recipe; Q55/Q56 correction),
   so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs
   no home grant. All 59 sda21 sites spell named-external width-typed
   scalars typed from symbols.txt: 28 lfs floats over 13 float labels
   (lbl_8036AF00/14/18/1C/20/24/28/2C/30/34/38/3C/40; lbl_8036AF40 is a
   size-8 float word), 23 lfd double lbl_8036AF08, 8 lwz int
   (lbl_80367240 .sbss x4, lbl_8036AEF0/AEF4/AEF8/AEFC data:4byte x1
   each); no store-only sda21 label exists here. The 46 data lis@ha sites
   and 42 data @l sites over 14 data labels
   (lbl_8027AA08/14/20/38, lbl_80296938/80296C74/80296CAC/80296CF8/
   80296D5C/80296DF0, lbl_802CA518/802EF4C8/802EF4E0/80330708) keep
   their relocs verbatim on unsigned char[] array externs (rows 2185/
   2198), including the 40 addi@l pairs, lwz lbl_802EF4C8@l(r3) and
   lwzu lbl_8027AA14@l(r4) (row 2198). The 4 fn-address lis@ha/addi@l
   pairs (fn_8019ADD8/fn_8019B25C/fn_8019B9F0/fn_8019BF5C) read extern
   void decls, declared then defined below in this TU. All 156 bl sites
   over 57 distinct targets read extern void decls (61 extern void decls
   total with the 4 fn-address targets). The 3 mtctr r12/bctrl vtable
   calls
   transcribe free; the 15 psq_st + 15 psq_l qr0 quantizers spell numeric
   0; lmw/stmw pairs transcribe free; zero crset/crclr, zero bdnz, zero
   filler branches (48 00 00 04), zero b-to-next-address branches, zero
   b-to-blr targets, zero jumptables, zero li-immediate lbl sites; all
   branch targets stay inside their fn; all 82 .L_ labels spell
   L+last-5-hex lowercase (collision-free); default flags, no
   extra_cflags. */

extern void fn_800056A0(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_80018ADC(...);
extern void fn_80023068(...);
extern void fn_80025624(...);
extern void fn_8002F658(...);
extern void fn_8002F740(...);
extern void fn_80040844(...);
extern void fn_80046F14(...);
extern void fn_80049520(...);
extern void fn_800498A4(...);
extern void fn_80049D30(...);
extern void fn_8004FC70(...);
extern void fn_80052CA8(...);
extern void fn_8005306C(...);
extern void fn_80053658(...);
extern void fn_80053680(...);
extern void fn_800536B0(...);
extern void fn_800536D8(...);
extern void fn_80053C30(...);
extern void fn_80054C14(...);
extern void fn_800558D8(...);
extern void fn_80059440(...);
extern void fn_80059F64(...);
extern void fn_80059F78(...);
extern void fn_8005A028(...);
extern void fn_8005F894(...);
extern void fn_8005F9B8(...);
extern void fn_80095934(...);
extern void fn_80096C18(...);
extern void fn_800970C8(...);
extern void fn_800971F8(...);
extern void fn_8009809C(...);
extern void fn_80098110(...);
extern void fn_800983E0(...);
extern void fn_80098524(...);
extern void fn_80098568(...);
extern void fn_80147548(...);
extern void fn_80147578(...);
extern void fn_8014CBD8(...);
extern void fn_8017E0C0(...);
extern void fn_8017E2BC(...);
extern void fn_8017F040(...);
extern void fn_8017F474(...);
extern void fn_8017F70C(...);
extern void fn_80183AB4(...);
extern void fn_80184688(...);
extern void fn_801848D8(...);
extern void fn_80184BE8(...);
extern void fn_80184C7C(...);
extern void fn_8018CFA4(...);
extern void fn_8019ADD8(...);
extern void fn_8019B25C(...);
extern void fn_8019B9F0(...);
extern void fn_8019BF5C(...);
extern void fn_8019D51C(...);
extern void fn_80202300(...);
extern void fn_802029C4(...);
extern void fn_8020322C(...);

extern unsigned char lbl_8027AA08[];
extern unsigned char lbl_8027AA14[];
extern unsigned char lbl_8027AA20[];
extern unsigned char lbl_8027AA38[];
extern unsigned char lbl_80296938[];
extern unsigned char lbl_80296C74[];
extern unsigned char lbl_80296CAC[];
extern unsigned char lbl_80296CF8[];
extern unsigned char lbl_80296D5C[];
extern unsigned char lbl_80296DF0[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];

extern int lbl_80367240;
extern int lbl_8036AEF0;
extern int lbl_8036AEF4;
extern int lbl_8036AEF8;
extern int lbl_8036AEFC;
extern float lbl_8036AF00;
extern float lbl_8036AF14;
extern float lbl_8036AF18;
extern float lbl_8036AF1C;
extern float lbl_8036AF20;
extern float lbl_8036AF24;
extern float lbl_8036AF28;
extern float lbl_8036AF2C;
extern float lbl_8036AF30;
extern float lbl_8036AF34;
extern float lbl_8036AF38;
extern float lbl_8036AF3C;
extern float lbl_8036AF40;
extern double lbl_8036AF08;

asm void fn_8019A0C8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, 0x4330
    lfd f4, lbl_8036AF08(r0)
    stw r0, 0x44(r1)
    lfs f5, lbl_8036AF00(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r0, 0x3a(r3)
    lbz r4, 0x3b(r3)
    extsb r6, r0
    lbz r3, 0x3c(r3)
    xoris r6, r6, 0x8000
    extsb r4, r4
    stw r6, 0xc(r1)
    xoris r4, r4, 0x8000
    lbz r0, 0x3d(r31)
    extsb r3, r3
    stw r5, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    lfd f0, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f1, f5, f1
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fadds f2, f5, f2
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fadds f3, f5, f3
    fsubs f0, f0, f4
    fadds f4, f5, f0
    bl fn_80059440
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x30(r1)
    mr r4, r31
    lfd f1, lbl_8036AF08(r0)
    li r5, 0x14
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r3, 0x34(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f0, f1
    bl fn_80049520
    lbz r4, 0x3a(r31)
    li r6, 0x18
    lbz r5, 0x3b(r31)
    li r7, 0x0
    lwz r3, 0x30(r31)
    extsb r4, r4
    extsb r5, r5
    bl fn_801848D8
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019A1E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0xd(r3)
    stb r0, 0x38(r31)
    lbz r0, 0xe(r3)
    stb r0, 0x39(r31)
    bl fn_80040844
    lbz r4, 0x38(r31)
    lis r6, 0x1
    lbz r5, 0x39(r31)
    addi r6, r6, -0x8000
    extsb r4, r4
    li r7, 0x0
    extsb r5, r5
    bl fn_80046F14
    stw r3, 0x34(r31)
    lwz r3, 0x34(r31)
    cmplwi r3, 0x0
    bne L9a258
    li r3, 0x0
    bl fn_800056A0
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b L9a350
    L9a258:
    lbz r5, 0x0(r3)
    lis r0, 0x4330
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_802CA518@ha
    stb r5, 0x3a(r31)
    addi r4, r4, lbl_802EF4C8@l
    lfd f2, lbl_8036AF08(r0)
    addi r3, r3, lbl_802CA518@l
    lwz r5, 0x34(r31)
    stw r0, 0x8(r1)
    lbz r5, 0x1(r5)
    stw r0, 0x10(r1)
    stb r5, 0x3b(r31)
    lbz r0, 0xf(r4)
    stb r0, 0x3c(r31)
    lbz r0, 0x10(r4)
    stb r0, 0x3d(r31)
    lbz r4, 0x3a(r31)
    lbz r0, 0x3b(r31)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80023068
    stfs f1, 0x40(r31)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    lfd f2, lbl_8036AF08(r0)
    lbz r5, 0x3c(r31)
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x3d(r31)
    extsb r5, r5
    stw r4, 0x18(r1)
    extsb r0, r0
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80023068
    lis r3, lbl_8027AA38@ha
    stfs f1, 0x44(r31)
    addi r3, r3, lbl_8027AA38@l
    addi r3, r3, 0xd4
    bl fn_800558D8
    lis r3, lbl_8027AA38@ha
    addi r3, r3, lbl_8027AA38@l
    addi r3, r3, 0xca
    bl fn_800558D8
    lis r3, lbl_802EF4C8@ha
    lwz r0, lbl_802EF4C8@l(r3)
    stw r0, 0x30(r31)
    L9a350:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8019A364(...) {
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
    stfd f25, 0xd0(r1)
    psq_st f25, 0xd8(r1), 0, 0
    stfd f24, 0xc0(r1)
    psq_st f24, 0xc8(r1), 0, 0
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    mr r29, r3
    lwz r3, 0x30(r3)
    lwz r31, 0x4c(r3)
    lha r3, 0x48(r31)
    lha r0, 0x4a(r31)
    cmpw r3, r0
    blt L9a3e0
    li r3, 0x0
    b L9a74c
    L9a3e0:
    addi r0, r3, 0x1
    lis r6, 0x4330
    sth r0, 0x48(r31)
    lfd f4, lbl_8036AF08(r0)
    lbz r0, 0x3c(r31)
    lbz r5, 0x3b(r31)
    extsb r0, r0
    lbz r3, 0x3d(r31)
    xoris r4, r0, 0x8000
    lbz r0, 0x3a(r31)
    stw r4, 0x5c(r1)
    extsb r4, r5
    extsb r3, r3
    extsb r0, r0
    stw r6, 0x58(r1)
    xoris r7, r4, 0x8000
    xoris r5, r3, 0x8000
    xoris r4, r0, 0x8000
    lfd f0, 0x58(r1)
    lha r3, 0x4a(r31)
    lha r0, 0x48(r31)
    fsubs f0, f0, f4
    xoris r3, r3, 0x8000
    lfs f3, lbl_8036AF00(r0)
    xoris r0, r0, 0x8000
    stw r7, 0x54(r1)
    fadds f30, f3, f0
    stw r6, 0x50(r1)
    lfs f31, 0x40(r31)
    lfd f0, 0x50(r1)
    fmr f2, f30
    stw r5, 0x64(r1)
    fsubs f1, f0, f4
    lfs f28, 0x44(r31)
    stw r6, 0x60(r1)
    lfd f0, 0x60(r1)
    fadds f24, f3, f1
    stw r4, 0x6c(r1)
    fsubs f1, f0, f4
    stw r6, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f29, f3, f1
    stw r3, 0x74(r1)
    fsubs f1, f0, f4
    stw r6, 0x70(r1)
    lfd f0, 0x70(r1)
    fadds f1, f3, f1
    stw r0, 0x7c(r1)
    fsubs f3, f0, f4
    stw r6, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lha r4, 0x4a(r31)
    lis r3, 0x4330
    lha r0, 0x48(r31)
    fmr f27, f1
    xoris r4, r4, 0x8000
    stw r3, 0x80(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r4, 0x84(r1)
    fmr f1, f24
    lfd f0, 0x80(r1)
    fmr f2, f29
    stw r0, 0x8c(r1)
    fsubs f3, f0, f4
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lha r4, 0x4a(r31)
    lis r3, 0x4330
    lha r0, 0x48(r31)
    fmr f26, f1
    xoris r4, r4, 0x8000
    stw r3, 0x90(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r4, 0x94(r1)
    fmr f1, f31
    lfd f0, 0x90(r1)
    fmr f2, f28
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lis r3, lbl_8027AA20@ha
    fmr f31, f1
    addi r6, r3, lbl_8027AA20@l
    lfs f1, lbl_8036AF18(r0)
    lwz r4, 0x0(r6)
    addi r3, r1, 0x1c
    lwz r5, 0x4(r6)
    lwz r0, 0x8(r6)
    li r30, 0xff
    stw r4, 0x10(r1)
    li r4, 0x58
    stw r5, 0x14(r1)
    stw r0, 0x18(r1)
    lfs f0, 0x4c(r31)
    stfs f0, 0x14(r1)
    bl fn_80202300
    addi r4, r1, 0x10
    addi r3, r1, 0x1c
    mr r5, r4
    bl fn_802029C4
    lha r0, 0x4a(r31)
    lis r4, 0x4330
    lha r5, 0x48(r31)
    xoris r3, r0, 0x8000
    stw r4, 0xa0(r1)
    xoris r0, r5, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r3, 0xa4(r1)
    lfs f1, lbl_8036AF00(r0)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f2, f0, f4
    lfs f5, lbl_8036AF1C(r0)
    stw r4, 0xa8(r1)
    lfs f3, 0x18(r1)
    lfd f0, 0xa8(r1)
    fmuls f24, f2, f1
    fmuls f1, f5, f3
    lfs f25, lbl_8036AF20(r0)
    fsubs f0, f0, f4
    fcmpo cr0, f0, f24
    bge L9a658
    stw r0, 0xac(r1)
    fmr f3, f24
    fneg f2, f1
    lfs f1, lbl_8036AF24(r0)
    stw r4, 0xa8(r1)
    li r3, 0x2
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    lha r3, 0x48(r31)
    lis r0, 0x4330
    fadds f31, f31, f1
    stw r0, 0xa0(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036AF08(r0)
    stw r0, 0xa4(r1)
    fmr f3, f24
    lfd f0, 0xa0(r1)
    li r3, 0x2
    lfs f1, lbl_8036AF20(r0)
    fsubs f4, f0, f2
    lfs f2, lbl_8036AF28(r0)
    bl fn_8005A028
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r30, 0x9c(r1)
    b L9a684
    L9a658:
    stw r0, 0xac(r1)
    fmr f2, f25
    fmr f3, f24
    li r3, 0x2
    stw r4, 0xa8(r1)
    fneg f1, f1
    lfd f0, 0xa8(r1)
    fsubs f0, f0, f4
    fsubs f4, f0, f24
    bl fn_80059F78
    fadds f31, f31, f1
    L9a684:
    lfs f0, lbl_8036AF2C(r0)
    lha r3, 0x48(r31)
    lha r0, 0x4a(r31)
    fadds f25, f25, f0
    cmpw r3, r0
    blt L9a6f4
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    mr r7, r31
    li r3, 0x1e
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lis r3, lbl_8027AA38@ha
    fmr f1, f30
    addi r3, r3, lbl_8027AA38@l
    fmr f2, f29
    fmr f3, f28
    addi r3, r3, 0xdf
    li r4, 0x64
    bl fn_80147578
    lwz r3, 0x30(r29)
    lfs f25, lbl_8036AF20(r0)
    lwz r0, 0x8(r3)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x8(r3)
    L9a6f4:
    fmr f1, f27
    mr r3, r29
    fmr f2, f26
    fmr f3, f31
    bl fn_800536B0
    lwz r0, lbl_8036AEFC(r0)
    li r3, 0x0
    lwz r5, 0x30(r29)
    stw r0, 0x8(r1)
    stb r30, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    lbz r4, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r4, 0x38(r5)
    lbz r4, 0xe(r1)
    stb r0, 0x39(r5)
    lbz r0, 0xf(r1)
    stb r4, 0x3a(r5)
    stb r0, 0x3b(r5)
    lwz r4, 0x30(r29)
    stfs f25, 0x20(r4)
    L9a74c:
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
    psq_l f25, 0xd8(r1), 0, 0
    lfd f25, 0xd0(r1)
    psq_l f24, 0xc8(r1), 0, 0
    lfd f24, 0xc0(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r0, 0x144(r1)
    lwz r29, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_8019A7A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lwz r0, lbl_8036AEF8(r0)
    lwz r4, 0x30(r3)
    li r3, 0x1
    stw r0, 0x8(r1)
    lwz r5, 0x5c(r4)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x88(r5)
    lbz r4, 0xa(r1)
    stb r0, 0x89(r5)
    lbz r0, 0xb(r1)
    stb r4, 0x8a(r5)
    stb r0, 0x8b(r5)
    addi r1, r1, 0x10
    blr
}

asm void fn_8019A7E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296DF0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80296DF0@l
    bl fn_8000CAA0
    li r4, 0x0
    li r5, 0x0
    bl fn_8019D51C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019A820(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r27, 0xac(r1)
    mr r27, r3
    bl fn_8009809C
    mr r0, r3
    lha r3, 0x56(r27)
    mr r31, r0
    bl fn_800971F8
    mr r0, r3
    lha r3, 0x56(r27)
    mr r30, r0
    bl fn_800970C8
    mr r29, r3
    cmpwi r29, 0x52
    bne L9a900
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L9a878
    lwz r3, 0x280(r3)
    b L9a87c
    L9a878:
    li r3, 0x0
    L9a87c:
    li r4, 0x7
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L9a8a0
    lwz r3, 0x280(r3)
    b L9a8a4
    L9a8a0:
    li r3, 0x0
    L9a8a4:
    li r4, 0x8
    li r5, 0x18
    li r6, 0x0
    bl fn_80184BE8
    mr r3, r31
    mr r4, r27
    bl fn_8017F474
    mr r4, r31
    addi r3, r1, 0x74
    bl fn_800983E0
    lwz r4, 0x74(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x78(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x7c(r1)
    addi r3, r3, 0xf3
    stw r4, 0x80(r1)
    addi r4, r1, 0x80
    li r5, 0x64
    stw r6, 0x84(r1)
    stw r0, 0x88(r1)
    bl fn_80147548
    b L9ab7c
    L9a900:
    lfs f0, 0xc(r31)
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r28, 0x9c(r1)
    cmpwi r28, 0x0
    bne L9a970
    mr r3, r31
    mr r4, r27
    bl fn_8017F70C
    mr r4, r31
    addi r3, r1, 0x5c
    bl fn_800983E0
    lwz r4, 0x5c(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x60(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x64(r1)
    addi r3, r3, 0x101
    stw r4, 0x68(r1)
    addi r4, r1, 0x68
    li r5, 0x64
    stw r6, 0x6c(r1)
    stw r0, 0x70(r1)
    bl fn_80147548
    lwz r3, lbl_80367240(r0)
    li r4, 0x4
    bl fn_80025624
    b L9aafc
    L9a970:
    bl fn_80096C18
    clrlwi. r0, r3, 24
    beq L9a9bc
    mr r4, r31
    addi r3, r1, 0x44
    bl fn_800983E0
    lwz r4, 0x44(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x48(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x4c(r1)
    addi r3, r3, 0x114
    stw r4, 0x50(r1)
    addi r4, r1, 0x50
    li r5, 0x64
    stw r6, 0x54(r1)
    stw r0, 0x58(r1)
    bl fn_80147548
    b L9a9f8
    L9a9bc:
    mr r4, r31
    addi r3, r1, 0x2c
    bl fn_800983E0
    lwz r4, 0x2c(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0x12b
    stw r4, 0x38(r1)
    addi r4, r1, 0x38
    li r5, 0x64
    stw r6, 0x3c(r1)
    stw r0, 0x40(r1)
    bl fn_80147548
    L9a9f8:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L9aa0c
    lwz r3, 0x280(r3)
    b L9aa10
    L9aa0c:
    li r3, 0x0
    L9aa10:
    li r4, 0x9
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L9aa34
    lwz r3, 0x280(r3)
    b L9aa38
    L9aa34:
    li r3, 0x0
    L9aa38:
    li r4, 0x8
    li r5, 0x18
    li r6, 0x0
    bl fn_80184BE8
    cmpwi r29, 0x51
    bne L9aab8
    mr r7, r27
    li r3, 0x3c
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lwz r3, lbl_80367240(r0)
    li r4, 0x10
    bl fn_80025624
    bl fn_8017E2BC
    mr r4, r31
    addi r3, r1, 0x14
    bl fn_800983E0
    lwz r4, 0x14(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x18(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x1c(r1)
    addi r3, r3, 0x142
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    li r5, 0x64
    stw r6, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_80147548
    b L9aadc
    L9aab8:
    mr r7, r27
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    L9aadc:
    mr r3, r31
    mr r4, r28
    mr r5, r27
    bl fn_8017E0C0
    mr r3, r31
    mr r4, r28
    mr r5, r27
    bl fn_8017F040
    L9aafc:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L9ab10
    lwz r3, 0x280(r3)
    b L9ab14
    L9ab10:
    li r3, 0x0
    L9ab14:
    mr r6, r27
    li r4, 0x1
    li r5, 0x4
    bl fn_80184688
    mr r4, r29
    mr r5, r30
    li r3, 0x0
    bl fn_80095934
    mr. r28, r3
    beq L9ab7c
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_800983E0
    lwz r6, 0x8(r1)
    mr r3, r28
    lwz r5, 0xc(r1)
    mr r4, r27
    lwz r0, 0x10(r1)
    stw r6, 0x8c(r1)
    stw r5, 0x90(r1)
    stw r0, 0x94(r1)
    bl fn_80053C30
    lfs f1, 0x8c(r1)
    lfs f2, 0x90(r1)
    lfs f3, 0x94(r1)
    bl fn_800536B0
    L9ab7c:
    lmw r27, 0xac(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8019AB90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x2
    stw r0, 0x14(r1)
    lwz r3, 0x5c(r3)
    bl fn_800498A4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019ABBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r4, 0x6a(r3)
    lha r5, 0x68(r3)
    subi r0, r4, 0x4
    cmpw r5, r0
    blt L9abe0
    bl fn_8000C188
    L9abe0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019ABF0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    lis r4, lbl_8027AA14@ha
    lwzu r6, lbl_8027AA14@l(r4)
    lis r0, 0x4330
    mr r31, r3
    lwz r5, 0x4(r4)
    addi r3, r1, 0x8
    lwz r4, 0x8(r4)
    stw r6, 0x8(r1)
    lfd f1, lbl_8036AF08(r0)
    stw r5, 0xc(r1)
    stw r4, 0x10(r1)
    lbz r5, 0x64(r31)
    lbz r4, 0x66(r31)
    extsb r5, r5
    stw r0, 0x18(r1)
    extsb r4, r4
    subf r4, r5, r4
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    stfs f0, 0x8(r1)
    lbz r4, 0x65(r31)
    lbz r0, 0x67(r31)
    extsb r4, r4
    extsb r0, r0
    subf r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    stfs f0, 0xc(r1)
    bl fn_8020322C
    stfs f1, 0x6c(r31)
    lfs f1, lbl_8036AF30(r0)
    lfs f0, 0x6c(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x6a(r31)
    lha r0, 0x6a(r31)
    cmpwi r0, 0x0
    bgt L9acc8
    li r0, 0x1
    sth r0, 0x6a(r31)
    L9acc8:
    li r0, 0x0
    lis r5, 0x4330
    sth r0, 0x68(r31)
    lfd f4, lbl_8036AF08(r0)
    lbz r0, 0x64(r31)
    lbz r4, 0x65(r31)
    lbz r3, 0x66(r31)
    extsb r6, r0
    lbz r0, 0x67(r31)
    extsb r4, r4
    extsb r3, r3
    xoris r6, r6, 0x8000
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x24(r1)
    fsubs f1, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80059440
    lis r3, lbl_8027AA38@ha
    fmr f31, f1
    addi r3, r3, lbl_8027AA38@l
    mr r4, r31
    addi r3, r3, 0x15a
    bl fn_80053C30
    mr r30, r3
    lis r4, fn_8019B25C@ha
    lwz r6, 0x30(r3)
    addi r0, r4, fn_8019B25C@l
    lis r4, fn_8019ADD8@ha
    mr r5, r31
    stw r0, 0x3c(r6)
    addi r0, r4, fn_8019ADD8@l
    li r4, 0x0
    lwz r6, 0x30(r3)
    stw r0, 0x40(r6)
    bl fn_80053658
    lwz r3, 0x30(r30)
    lfs f0, lbl_8036AF14(r0)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x801
    stw r0, 0x8(r3)
    lwz r3, 0x30(r30)
    stfs f0, 0x18(r3)
    lwz r3, 0x30(r30)
    stfs f31, 0x24(r3)
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8019ADD8(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stfd f31, 0x110(r1)
    psq_st f31, 0x118(r1), 0, 0
    stfd f30, 0x100(r1)
    psq_st f30, 0x108(r1), 0, 0
    stfd f29, 0xf0(r1)
    psq_st f29, 0xf8(r1), 0, 0
    stfd f28, 0xe0(r1)
    psq_st f28, 0xe8(r1), 0, 0
    stfd f27, 0xd0(r1)
    psq_st f27, 0xd8(r1), 0, 0
    stfd f26, 0xc0(r1)
    psq_st f26, 0xc8(r1), 0, 0
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    mr r30, r3
    lwz r3, 0x30(r3)
    lwz r31, 0x4c(r3)
    lha r3, 0x68(r31)
    lha r0, 0x6a(r31)
    cmpw r3, r0
    blt L9ae44
    li r3, 0x0
    b L9b210
    L9ae44:
    addi r0, r3, 0x1
    lis r4, 0x4330
    sth r0, 0x68(r31)
    lis r3, lbl_802CA518@ha
    lfd f2, lbl_8036AF08(r0)
    addi r3, r3, lbl_802CA518@l
    lbz r5, 0x64(r31)
    lbz r0, 0x65(r31)
    extsb r5, r5
    stw r4, 0x50(r1)
    extsb r0, r0
    lfs f3, lbl_8036AF00(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x58(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x54(r1)
    stw r0, 0x5c(r1)
    lfd f1, 0x50(r1)
    lfd f0, 0x58(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f28, f3, f1
    fadds f29, f3, f0
    fmr f1, f28
    fmr f2, f29
    bl fn_80023068
    lbz r3, 0x66(r31)
    lis r4, 0x4330
    lbz r0, 0x67(r31)
    fmr f31, f1
    extsb r5, r3
    lis r3, lbl_802CA518@ha
    xoris r5, r5, 0x8000
    extsb r0, r0
    stw r4, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036AF08(r0)
    stw r5, 0x64(r1)
    addi r3, r3, lbl_802CA518@l
    lfs f3, lbl_8036AF00(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f1, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f30, f3, f1
    fsubs f0, f0, f2
    fmr f1, f30
    fadds f27, f3, f0
    fmr f2, f27
    bl fn_80023068
    lha r4, 0x6a(r31)
    lis r3, 0x4330
    lha r0, 0x68(r31)
    fmr f26, f1
    xoris r4, r4, 0x8000
    stw r3, 0x70(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r4, 0x74(r1)
    fmr f1, f28
    lfd f0, 0x70(r1)
    fmr f2, f30
    stw r0, 0x7c(r1)
    fsubs f3, f0, f4
    stw r3, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lha r4, 0x6a(r31)
    lis r3, 0x4330
    lha r0, 0x68(r31)
    fmr f30, f1
    xoris r4, r4, 0x8000
    stw r3, 0x80(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r4, 0x84(r1)
    fmr f1, f29
    lfd f0, 0x80(r1)
    fmr f2, f27
    stw r0, 0x8c(r1)
    fsubs f3, f0, f4
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lha r4, 0x6a(r31)
    lis r3, 0x4330
    lha r0, 0x68(r31)
    fmr f29, f1
    xoris r4, r4, 0x8000
    stw r3, 0x90(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r4, 0x94(r1)
    fmr f1, f31
    lfd f0, 0x90(r1)
    fmr f2, f26
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r3, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lis r3, lbl_8027AA08@ha
    fmr f28, f1
    addi r6, r3, lbl_8027AA08@l
    lfs f1, lbl_8036AF34(r0)
    lwz r4, 0x0(r6)
    addi r3, r1, 0x1c
    lwz r5, 0x4(r6)
    lwz r0, 0x8(r6)
    li r29, 0xff
    stw r4, 0x10(r1)
    li r4, 0x58
    stw r5, 0x14(r1)
    stw r0, 0x18(r1)
    lfs f0, 0x6c(r31)
    stfs f0, 0x14(r1)
    bl fn_80202300
    addi r4, r1, 0x10
    addi r3, r1, 0x1c
    mr r5, r4
    bl fn_802029C4
    lha r0, 0x6a(r31)
    lis r3, 0x4330
    lha r5, 0x68(r31)
    xoris r4, r0, 0x8000
    stw r3, 0xa0(r1)
    xoris r0, r5, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r4, 0xa4(r1)
    lfs f2, lbl_8036AF00(r0)
    lfd f0, 0xa0(r1)
    stw r0, 0xac(r1)
    fsubs f1, f0, f4
    lfs f5, lbl_8036AF1C(r0)
    stw r3, 0xa8(r1)
    lfs f3, 0x18(r1)
    lfd f0, 0xa8(r1)
    fmuls f31, f2, f1
    fmuls f1, f5, f3
    fsubs f0, f0, f4
    fcmpo cr0, f0, f31
    bge L9b130
    stw r0, 0xac(r1)
    fmr f3, f31
    fneg f2, f1
    lfs f1, lbl_8036AF24(r0)
    stw r3, 0xa8(r1)
    li r3, 0x2
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    lha r3, 0x68(r31)
    lis r0, 0x4330
    fadds f26, f28, f1
    stw r0, 0xa0(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036AF08(r0)
    stw r0, 0xa4(r1)
    fmr f3, f31
    lfd f0, 0xa0(r1)
    li r3, 0x2
    lfs f1, lbl_8036AF38(r0)
    fsubs f4, f0, f2
    lfs f2, lbl_8036AF20(r0)
    bl fn_8005A028
    lha r3, 0x68(r31)
    lis r0, 0x4330
    fmr f27, f1
    stw r0, 0x98(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AF08(r0)
    stw r3, 0x9c(r1)
    fmr f3, f31
    lfd f0, 0x98(r1)
    li r3, 0x2
    lfs f1, lbl_8036AF20(r0)
    fsubs f4, f0, f4
    lfs f2, lbl_8036AF28(r0)
    bl fn_8005A028
    fctiwz f0, f1
    stfd f0, 0x90(r1)
    lwz r29, 0x94(r1)
    b L9b198
    L9b130:
    stw r0, 0xac(r1)
    fmr f3, f31
    fneg f1, f1
    lfs f2, lbl_8036AF20(r0)
    stw r3, 0xa8(r1)
    li r3, 0x2
    lfd f0, 0xa8(r1)
    fsubs f0, f0, f4
    fsubs f4, f0, f31
    bl fn_80059F78
    lha r3, 0x68(r31)
    lis r0, 0x4330
    fadds f26, f28, f1
    stw r0, 0xa0(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036AF08(r0)
    stw r0, 0xa4(r1)
    fmr f3, f31
    lfd f0, 0xa0(r1)
    li r3, 0x2
    lfs f1, lbl_8036AF20(r0)
    fsubs f0, f0, f2
    lfs f2, lbl_8036AF3C(r0)
    fsubs f4, f0, f31
    bl fn_80059F78
    fmr f27, f1
    L9b198:
    fmr f1, f30
    mr r3, r30
    fmr f2, f29
    fmr f3, f26
    bl fn_800536B0
    lwz r0, lbl_8036AEF4(r0)
    lwz r4, 0x30(r30)
    stw r0, 0x8(r1)
    stb r29, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0x38(r4)
    lbz r3, 0xe(r1)
    stb r0, 0x39(r4)
    lbz r0, 0xf(r1)
    stb r3, 0x3a(r4)
    stb r0, 0x3b(r4)
    lwz r3, 0x30(r30)
    stfs f27, 0x20(r3)
    lha r3, 0x68(r31)
    lha r0, 0x6a(r31)
    cmpw r3, r0
    blt L9b20c
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x8(r3)
    L9b20c:
    li r3, 0x0
    L9b210:
    psq_l f31, 0x118(r1), 0, 0
    lfd f31, 0x110(r1)
    psq_l f30, 0x108(r1), 0, 0
    lfd f30, 0x100(r1)
    psq_l f29, 0xf8(r1), 0, 0
    lfd f29, 0xf0(r1)
    psq_l f28, 0xe8(r1), 0, 0
    lfd f28, 0xe0(r1)
    psq_l f27, 0xd8(r1), 0, 0
    lfd f27, 0xd0(r1)
    psq_l f26, 0xc8(r1), 0, 0
    lfd f26, 0xc0(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r0, 0x124(r1)
    lwz r29, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

asm void fn_8019B25C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lwz r0, lbl_8036AEF0(r0)
    lwz r4, 0x30(r3)
    li r3, 0x1
    stw r0, 0x8(r1)
    lwz r5, 0x5c(r4)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x88(r5)
    lbz r4, 0xa(r1)
    stb r0, 0x89(r5)
    lbz r0, 0xb(r1)
    stb r4, 0x8a(r5)
    stb r0, 0x8b(r5)
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B29C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x12
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x5c(r3)
    addi r31, r3, 0x14
    mr r3, r31
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    bne L9b2dc
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L9b2e4
    L9b2dc:
    mr r3, r30
    bl fn_8000C188
    L9b2e4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B2FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r3, 0x5c(r3)
    bl fn_80049D30
    lwz r3, 0x5c(r31)
    li r4, 0x0
    li r5, 0x0
    bl fn_800498A4
    lbz r3, 0x66(r31)
    lis r4, 0x4330
    lbz r0, 0x67(r31)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_8036AF08(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019B388(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, 0x4330
    lfd f4, lbl_8036AF08(r0)
    stw r0, 0x44(r1)
    lfs f5, lbl_8036AF00(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lbz r0, 0x64(r3)
    lbz r4, 0x65(r3)
    extsb r6, r0
    lbz r3, 0x66(r3)
    xoris r6, r6, 0x8000
    extsb r4, r4
    stw r6, 0xc(r1)
    xoris r4, r4, 0x8000
    lbz r0, 0x67(r31)
    extsb r3, r3
    stw r5, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    lfd f0, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f1, f5, f1
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fadds f2, f5, f2
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fadds f3, f5, f3
    fsubs f0, f0, f4
    fadds f4, f5, f0
    bl fn_80059440
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x30(r1)
    mr r4, r31
    lfd f1, lbl_8036AF08(r0)
    li r5, 0x14
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x60(r31)
    lha r0, 0x60(r31)
    lwz r3, 0x5c(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f0, f1
    bl fn_80049520
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b484
    lwz r3, 0x280(r3)
    b L9b488
    L9b484:
    li r3, 0x0
    L9b488:
    li r4, 0x8
    li r5, 0x10
    li r6, 0x0
    bl fn_80184C7C
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b4b0
    lwz r3, 0x280(r3)
    b L9b4b4
    L9b4b0:
    li r3, 0x0
    L9b4b4:
    lbz r4, 0x64(r31)
    li r6, 0x18
    lbz r5, 0x65(r31)
    li r7, 0x0
    extsb r4, r4
    extsb r5, r5
    bl fn_801848D8
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b4e8
    lwz r3, 0x280(r3)
    b L9b4ec
    L9b4e8:
    li r3, 0x0
    L9b4ec:
    lbz r4, 0x64(r31)
    li r6, 0x18
    lbz r5, 0x65(r31)
    li r7, 0x0
    extsb r4, r4
    extsb r5, r5
    bl fn_801848D8
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8019B51C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r0, 0xd(r3)
    stb r0, 0x62(r31)
    lbz r0, 0xe(r3)
    stb r0, 0x63(r31)
    lha r3, 0x56(r31)
    bl fn_800971F8
    mr r0, r3
    lha r3, 0x56(r31)
    mr r30, r0
    bl fn_800970C8
    mr r29, r3
    bl fn_80040844
    lbz r4, 0x62(r31)
    lis r6, 0x1
    lbz r5, 0x63(r31)
    addi r6, r6, -0x8000
    extsb r4, r4
    li r7, 0x0
    extsb r5, r5
    bl fn_80046F14
    stw r3, 0x5c(r31)
    lwz r3, 0x5c(r31)
    cmplwi r3, 0x0
    bne L9b5b8
    li r3, 0x0
    bl fn_800056A0
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    b L9b698
    L9b5b8:
    lbz r0, 0x0(r3)
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_8027AA38@ha
    stb r0, 0x64(r31)
    addi r3, r3, lbl_8027AA38@l
    addi r4, r4, lbl_802EF4C8@l
    lwz r5, 0x5c(r31)
    addi r3, r3, 0x15a
    lbz r0, 0x1(r5)
    stb r0, 0x65(r31)
    lbz r0, 0xf(r4)
    stb r0, 0x66(r31)
    lbz r0, 0x10(r4)
    stb r0, 0x67(r31)
    bl fn_800558D8
    mr r4, r29
    mr r5, r30
    li r3, 0x0
    bl fn_80095934
    cmplwi r3, 0x0
    beq L9b610
    bl fn_800558D8
    L9b610:
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b628
    lwz r3, 0x280(r3)
    b L9b62c
    L9b628:
    li r3, 0x0
    L9b62c:
    li r4, 0x8
    bl fn_8004FC70
    cmpwi r29, 0x52
    beq L9b674
    bge L9b698
    cmpwi r29, 0x50
    bge L9b64c
    b L9b698
    L9b64c:
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b664
    lwz r3, 0x280(r3)
    b L9b668
    L9b664:
    li r3, 0x0
    L9b668:
    li r4, 0x9
    bl fn_8004FC70
    b L9b698
    L9b674:
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b68c
    lwz r3, 0x280(r3)
    b L9b690
    L9b68c:
    li r3, 0x0
    L9b690:
    li r4, 0x7
    bl fn_8004FC70
    L9b698:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019B6B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296938@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296938@l
    stw r31, 0xc(r1)
    mr r31, r4
    mr r4, r0
    bl fn_8000CAA0
    lis r5, lbl_8027AA38@ha
    mr r4, r31
    addi r5, r5, lbl_8027AA38@l
    addi r5, r5, 0x166
    bl fn_8019D51C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B704(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296D5C@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296D5C@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r0
    bl fn_8000CAA0
    lis r4, lbl_8027AA38@ha
    mr r31, r3
    addi r5, r4, lbl_8027AA38@l
    mr r4, r30
    addi r5, r5, 0x17a
    bl fn_8019D51C
    li r30, 0x0
    stb r30, 0x5c(r31)
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b764
    lwz r30, 0x280(r3)
    L9b764:
    cmplwi r30, 0x0
    beq L9b784
    mr r3, r30
    li r4, 0x8
    bl fn_8004FC70
    mr r3, r30
    li r4, 0x9
    bl fn_8004FC70
    L9b784:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B79C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296D5C@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296D5C@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r0
    bl fn_8000CAA0
    lis r4, lbl_8027AA38@ha
    mr r31, r3
    addi r5, r4, lbl_8027AA38@l
    mr r4, r30
    addi r5, r5, 0x185
    bl fn_8019D51C
    li r0, 0x1
    stb r0, 0x5c(r31)
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b800
    lwz r31, 0x280(r3)
    b L9b804
    L9b800:
    li r31, 0x0
    L9b804:
    cmplwi r31, 0x0
    beq L9b824
    mr r3, r31
    li r4, 0x8
    bl fn_8004FC70
    mr r3, r31
    li r4, 0x9
    bl fn_8004FC70
    L9b824:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B83C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296D5C@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296D5C@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r0
    bl fn_8000CAA0
    lis r4, lbl_8027AA38@ha
    mr r31, r3
    addi r5, r4, lbl_8027AA38@l
    mr r4, r30
    addi r5, r5, 0x194
    bl fn_8019D51C
    li r0, 0x3
    stb r0, 0x5c(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B8A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296D5C@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296D5C@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r0
    bl fn_8000CAA0
    lis r4, lbl_8027AA38@ha
    mr r31, r3
    addi r5, r4, lbl_8027AA38@l
    mr r4, r30
    addi r5, r5, 0x1a4
    bl fn_8019D51C
    li r0, 0x2
    stb r0, 0x5c(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B904(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mr r4, r30
    addi r3, r30, 0x41
    bl fn_80053C30
    lwz r4, 0x34(r30)
    mr r31, r3
    lwz r4, 0x0(r4)
    bl fn_800536D8
    mr r3, r31
    bl fn_8005306C
    lis r3, fn_8019B9F0@ha
    lwz r4, 0x30(r31)
    addi r0, r3, fn_8019B9F0@l
    mr r3, r31
    stw r0, 0x40(r4)
    mr r5, r30
    li r4, 0x0
    bl fn_80053658
    lwz r3, 0x34(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9b978
    lwz r31, 0x280(r3)
    b L9b97c
    L9b978:
    li r31, 0x0
    L9b97c:
    cmplwi r31, 0x0
    beq L9b9d8
    lis r3, 0x100
    lwz r4, 0x1a0(r31)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne L9b9d8
    lbz r0, 0x5c(r30)
    cmpwi r0, 0x2
    bge L9b9d8
    cmpwi r0, 0x0
    bge L9b9b0
    b L9b9d8
    L9b9b0:
    mr r3, r31
    li r4, 0x9
    li r5, 0x10
    li r6, 0x0
    bl fn_80184C7C
    mr r3, r31
    li r4, 0x8
    li r5, 0x10
    li r6, 0x0
    bl fn_80184BE8
    L9b9d8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019B9F0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r3
    stw r28, 0x40(r1)
    lwz r3, 0x30(r3)
    lwz r30, 0x4c(r3)
    lwz r31, 0x5c(r3)
    lbz r0, 0x40(r30)
    clrlwi. r0, r0, 31
    bne L9ba5c
    mr r3, r31
    li r4, 0x12
    bl fn_8005F894
    cmpwi r3, 0x0
    bge L9ba50
    bl fn_80018ADC
    lfs f0, lbl_8036AF40(r0)
    stfs f0, 0x70(r3)
    lwz r3, 0x34(r30)
    bl fn_80098524
    L9ba50:
    lbz r0, 0x40(r30)
    ori r0, r0, 0x1
    stb r0, 0x40(r30)
    L9ba5c:
    mr r3, r31
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L9bc00
    lwz r4, 0x34(r30)
    addi r3, r1, 0x20
    bl fn_800983E0
    lwz r3, 0x34(r30)
    mr r5, r30
    lwz r6, 0x20(r1)
    lfs f0, 0xc(r3)
    lwz r4, 0x24(r1)
    fctiwz f0, f0
    lwz r0, 0x28(r1)
    stw r6, 0x2c(r1)
    stfd f0, 0x38(r1)
    lwz r28, 0x3c(r1)
    stw r4, 0x30(r1)
    mr r4, r28
    stw r0, 0x34(r1)
    bl fn_8017E0C0
    lwz r3, 0x34(r30)
    mr r4, r28
    mr r5, r30
    bl fn_8017F040
    lbz r0, 0x5c(r30)
    cmpwi r0, 0x2
    bge L9badc
    cmpwi r0, 0x0
    bge L9bae8
    b L9bbd0
    L9badc:
    cmpwi r0, 0x4
    bge L9bbd0
    b L9bba4
    L9bae8:
    mr r7, r30
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lwz r3, 0x34(r30)
    bl fn_80098568
    clrlwi. r0, r3, 24
    beq L9bb44
    lwz r4, 0x2c(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0x114
    stw r4, 0x14(r1)
    addi r4, r1, 0x14
    li r5, 0x64
    stw r6, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_80147548
    b L9bb74
    L9bb44:
    lwz r4, 0x2c(r1)
    lis r3, lbl_8027AA38@ha
    lwz r6, 0x30(r1)
    addi r3, r3, lbl_8027AA38@l
    lwz r0, 0x34(r1)
    addi r3, r3, 0x1b1
    stw r4, 0x8(r1)
    addi r4, r1, 0x8
    li r5, 0x64
    stw r6, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80147548
    L9bb74:
    lwz r3, 0x34(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9bb8c
    lwz r3, 0x280(r3)
    b L9bb90
    L9bb8c:
    li r3, 0x0
    L9bb90:
    mr r6, r30
    li r4, 0x1
    li r5, 0x4
    bl fn_80184688
    b L9bbd0
    L9bba4:
    lwz r3, 0x34(r30)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9bbbc
    lwz r3, 0x280(r3)
    b L9bbc0
    L9bbbc:
    li r3, 0x0
    L9bbc0:
    mr r6, r30
    li r4, 0x1
    li r5, 0x20
    bl fn_80184688
    L9bbd0:
    lwz r0, 0x58(r30)
    cmplwi r0, 0x0
    beq L9bc00
    lbz r3, 0x40(r30)
    rlwinm. r0, r3, 0, 29, 29
    bne L9bc00
    ori r0, r3, 0x4
    mr r3, r30
    stb r0, 0x40(r30)
    lwz r12, 0x58(r30)
    mtctr r12
    bctrl
    L9bc00:
    mr r3, r31
    li r4, 0x12
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L9bc24
    mr r3, r29
    bl fn_80052CA8
    lwz r3, 0x34(r30)
    bl fn_80098524
    L9bc24:
    mr r3, r29
    bl fn_80054C14
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8019BC50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80296CF8@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_80296CF8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    bl fn_8000CAA0
    mr r31, r3
    li r4, 0x0
    li r5, 0x0
    bl fn_8019D51C
    stb r29, 0x5d(r31)
    li r0, 0x1
    stb r30, 0x5e(r31)
    stb r0, 0x5c(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019BCC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80296CF8@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_80296CF8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    bl fn_8000CAA0
    mr r31, r3
    li r4, 0x0
    li r5, 0x0
    bl fn_8019D51C
    stb r29, 0x5d(r31)
    li r0, 0x0
    stb r30, 0x5e(r31)
    stb r0, 0x5c(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019BD30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80098110
    lbz r0, 0x5c(r31)
    li r4, 0x10
    cmplwi r0, 0x0
    beq L9bd60
    ori r0, r4, 0x20
    clrlwi r4, r0, 16
    L9bd60:
    lbz r5, 0x5d(r31)
    mr r7, r31
    lbz r6, 0x5e(r31)
    extsb r5, r5
    extsb r6, r6
    bl fn_80183AB4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019BD8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296CAC@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296CAC@l
    stw r31, 0xc(r1)
    mr r31, r4
    mr r4, r0
    bl fn_8000CAA0
    mr r4, r31
    li r5, 0x0
    bl fn_8019D51C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019BDD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x58(r3)
    cmplwi r0, 0x0
    beq L9be14
    lbz r4, 0x40(r31)
    rlwinm. r0, r4, 0, 29, 29
    bne L9be14
    ori r0, r4, 0x4
    stb r0, 0x40(r31)
    lwz r12, 0x58(r31)
    mtctr r12
    bctrl
    L9be14:
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9be2c
    lwz r3, 0x280(r3)
    b L9be30
    L9be2c:
    li r3, 0x0
    L9be30:
    mr r6, r31
    li r4, 0x1
    li r5, 0x20
    bl fn_80184688
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019BE54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80296C74@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80296C74@l
    stw r31, 0xc(r1)
    mr r31, r4
    mr r4, r0
    bl fn_8000CAA0
    lis r5, lbl_8027AA38@ha
    mr r4, r31
    addi r5, r5, lbl_8027AA38@l
    addi r5, r5, 0x1c6
    bl fn_8019D51C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019BEA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r31, r4, lbl_802EF4E0@l
    li r30, 0x0
    b L9bf3c
    L9bec8:
    mr r3, r31
    mr r4, r30
    bl fn_8002F658
    bl fn_8002F740
    mr r29, r3
    mr r4, r27
    addi r3, r27, 0x41
    bl fn_80053C30
    mr. r28, r3
    beq L9bf38
    mr r4, r29
    bl fn_80053680
    lis r3, fn_8019BF5C@ha
    lwz r4, 0x30(r28)
    addi r0, r3, fn_8019BF5C@l
    mr r3, r28
    stw r0, 0x40(r4)
    mr r5, r27
    li r4, 0x0
    bl fn_80053658
    mr r3, r28
    mr r5, r29
    li r4, 0x1
    bl fn_80053658
    lwz r3, 0x30(r28)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x400
    stw r0, 0x8(r3)
    L9bf38:
    addi r30, r30, 0x1
    L9bf3c:
    lwz r0, 0x0(r31)
    cmpw r30, r0
    blt L9bec8
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019BF5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r4, 0x30(r3)
    lwz r3, 0x5c(r4)
    lwz r31, 0x4c(r4)
    cmplwi r3, 0x0
    lwz r30, 0x50(r4)
    beq L9bfe4
    li r4, 0x0
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L9bfe4
    mr r3, r30
    mr r6, r31
    li r4, 0x1
    li r5, 0x20
    bl fn_80184688
    lwz r0, 0x58(r31)
    cmplwi r0, 0x0
    beq L9bfe4
    lbz r3, 0x40(r31)
    rlwinm. r0, r3, 0, 29, 29
    bne L9bfe4
    ori r0, r3, 0x4
    mr r3, r31
    stb r0, 0x40(r31)
    lwz r12, 0x58(r31)
    mtctr r12
    bctrl
    L9bfe4:
    mr r3, r29
    bl fn_80054C14
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
