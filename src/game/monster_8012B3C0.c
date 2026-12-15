/* game/monster_8012B3C0.s whole-unit conversion (FIED-22 wave-24 lane Q86,
   COORDINATION row FIED-22-Q86).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 3 fns / 869 instructions /
   55 local labels / 0 nops, .text 0x8012B488-0x8012C21C (3,476B):
   fn_8012B488 0x8012B488-0x8012B554 (204B), fn_8012B554 0x8012B554-
   0x8012B7DC (648B), fn_8012B7DC 0x8012B7DC-0x8012C21C (2,624B).
   The unit is dance-bearing in fn_8012B7DC alone (2 lis 0x4330 + 3 xoris
   0x8000 stack-pack sites, 3 lfd bias reads lbl_8036A4C8 x2 /
   lbl_8036A4D0 x1, 5 stack lfd restores, 6 fsubs, 4 fctiwz + 4 stfd,
   6 fmuls, 1 fnmsubs, 2 fmadds, 2 fdivs, 1 fadds, 1 fcmpo, 8 fmr, 13
   stfs) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q85 precedent chain (gutil_80068550 row
   2375 / monster_80135084 row 2376 / monster_800F0C54 row 2392 newest):
   dance sites transcribe verbatim (lis 0x4330 numeric), no .s band carve.
   The bias reads spell named-external double scalars lbl_8036A4C8 and
   lbl_8036A4D0 from the tree-owned sdata2 words (data_8036A4C8.c /
   data_8036A4D0.c, strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 85 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 54 lfs floats over 18 labels lbl_8036A480/A484/A488/A48C/
   A490/A494/A498/A49C/A4A0/A4A4/A4A8/A4AC/A4B0/A4B4/A4B8/A4BC/A4C0/A4C4
   (sdata2 4B data:float, tree-owned data_8036A420.c), 3 lfd doubles
   lbl_8036A4C8 x2 / lbl_8036A4D0 x1 (sdata2 8B data:double), 27 lwz ints
   lbl_80367240 x10 / lbl_80367A88 x17 (sbss data:4byte, scalar externs
   with no definition per row 2176), and 1 li-immediate site
   lbl_80367A9C spelled la r3, lbl_80367A9C (sbss data:4byte -> int scalar
   extern, row 2185).
   The 16 lis@ha / 16 @l sites over 2 labels keep relocs verbatim on
   unsigned char[] externs (rows 2185/2198): lbl_802758F8 x15 pairs
   (rodata 0x15) and lbl_80290C44 x1 pair (data 0x70).
   The 88 bl sites over 27 distinct targets (26 fn_ targets plus libc
   sprintf x3) go extern void decls.
   The 11 crset cr1eq sites spell creqv 6, 6, 6 and the 3 crclr cr1eq
   sites spell crxor 6, 6, 6 (rows 2175/2185). No psq, no lwzu, no
   mtctr/bctrl/bctr, no jumptables, no nops, no 48 00 00 04 scheduler
   fillers (row-2334/2338 wall not hit, extra_cflags not needed). All 55
   local .L_ labels are defined in-unit and spell L+last-5-hex
   (collision-free); label census scanned all symbol forms (only fn_/lbl_/
   .L_ present, no __files-form externs; Q5 lesson).
*/
extern void fn_80007124(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CEE4(...);
extern void fn_8001003C(...);
extern void fn_80024398(...);
extern void fn_8003F224(...);
extern void fn_8003F47C(...);
extern void fn_8005C84C(...);
extern void fn_8007ADC8(...);
extern void fn_8007BD30(...);
extern void fn_8007C3F8(...);
extern void fn_8007C400(...);
extern void fn_800C42AC(...);
extern void fn_80109EEC(...);
extern void sprintf(...);

extern unsigned char lbl_802758F8[];
extern unsigned char lbl_80290C44[];
extern int lbl_80367240;
extern int lbl_80367A88;
extern int lbl_80367A9C;
extern float lbl_8036A480;
extern float lbl_8036A484;
extern float lbl_8036A488;
extern float lbl_8036A48C;
extern float lbl_8036A490;
extern float lbl_8036A494;
extern float lbl_8036A498;
extern float lbl_8036A49C;
extern float lbl_8036A4A0;
extern float lbl_8036A4A4;
extern float lbl_8036A4A8;
extern float lbl_8036A4AC;
extern float lbl_8036A4B0;
extern float lbl_8036A4B4;
extern float lbl_8036A4B8;
extern float lbl_8036A4BC;
extern float lbl_8036A4C0;
extern float lbl_8036A4C4;
extern double lbl_8036A4C8;
extern double lbl_8036A4D0;

asm void fn_8012B488(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80290C44@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_80290C44@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8000CAA0
    lis r4, lbl_802758F8@ha
    mr r31, r3
    addi r3, r4, lbl_802758F8@l
    addi r3, r3, 0x21
    bl fn_8005C84C
    mr r29, r3
    bl fn_8003F47C
    stw r3, 0x38(r31)
    lwz r0, 0x38(r31)
    slwi r3, r0, 2
    bl fn_800C42AC
    li r30, 0x0
    stw r3, 0x3c(r31)
    mr r28, r30
    b L2b50c
    L2b4f0:
    mr r3, r29
    mr r4, r30
    bl fn_8003F224
    lwz r4, 0x3c(r31)
    addi r30, r30, 0x1
    stwx r3, r4, r28
    addi r28, r28, 0x4
    L2b50c:
    lwz r0, 0x38(r31)
    cmpw r30, r0
    blt L2b4f0
    li r0, 0x0
    stw r0, 0x30(r31)
    stw r0, 0x34(r31)
    stb r0, 0x40(r31)
    stb r0, 0x41(r31)
    stw r0, 0x48(r31)
    stw r0, 0x44(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012B554(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    lbz r0, 0x41(r3)
    cmplwi r0, 0x0
    beq L2b7c8
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    stb r0, 0x41(r30)
    lbz r0, 0x41(r30)
    cmplwi r0, 0x0
    beq L2b7ac
    bl fn_8007C3F8
    li r28, 0x0
    mr r31, r3
    mr r29, r28
    mr r27, r31
    b L2b5e8
    L2b5a4:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2b5d4
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2b5d4
    li r4, 0x1
    L2b5d4:
    clrlwi. r0, r4, 24
    beq L2b5e0
    addi r28, r28, 0x1
    L2b5e0:
    addi r27, r27, 0x20
    addi r29, r29, 0x1
    L2b5e8:
    bl fn_8007C400
    cmpw r29, r3
    blt L2b5a4
    mr r3, r28
    bl fn_8000CEE4
    mr r27, r31
    mr r28, r3
    li r29, 0x0
    b L2b660
    L2b60c:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2b63c
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2b63c
    li r4, 0x1
    L2b63c:
    clrlwi. r0, r4, 24
    beq L2b658
    subic. r28, r28, 0x1
    bne L2b658
    slwi r0, r29, 5
    lwzx r4, r31, r0
    b L2b670
    L2b658:
    addi r27, r27, 0x20
    addi r29, r29, 0x1
    L2b660:
    bl fn_8007C400
    cmpw r29, r3
    blt L2b60c
    li r4, 0x0
    L2b670:
    mr r9, r30
    li r3, 0x0
    li r5, 0xcc
    li r6, 0x128
    li r7, 0x81
    li r8, 0x0
    bl fn_8007BD30
    stw r3, 0x44(r30)
    bl fn_8007C3F8
    li r29, 0x0
    mr r31, r3
    mr r28, r29
    mr r27, r31
    b L2b6ec
    L2b6a8:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2b6d8
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2b6d8
    li r4, 0x1
    L2b6d8:
    clrlwi. r0, r4, 24
    beq L2b6e4
    addi r29, r29, 0x1
    L2b6e4:
    addi r27, r27, 0x20
    addi r28, r28, 0x1
    L2b6ec:
    bl fn_8007C400
    cmpw r28, r3
    blt L2b6a8
    mr r3, r29
    bl fn_8000CEE4
    mr r27, r31
    mr r29, r3
    li r28, 0x0
    b L2b764
    L2b710:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2b740
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2b740
    li r4, 0x1
    L2b740:
    clrlwi. r0, r4, 24
    beq L2b75c
    subic. r29, r29, 0x1
    bne L2b75c
    slwi r0, r28, 5
    lwzx r4, r31, r0
    b L2b774
    L2b75c:
    addi r27, r27, 0x20
    addi r28, r28, 0x1
    L2b764:
    bl fn_8007C400
    cmpw r28, r3
    blt L2b710
    li r4, 0x0
    L2b774:
    mr r9, r30
    li r3, 0x1
    li r5, 0x194
    li r6, 0x128
    li r7, 0x80
    li r8, 0x0
    bl fn_8007BD30
    stw r3, 0x48(r30)
    li r0, 0xff
    lwz r3, 0x44(r30)
    stb r0, 0x42(r3)
    lwz r3, 0x48(r30)
    stb r0, 0x42(r3)
    b L2b7c8
    L2b7ac:
    li r3, 0x0
    bl fn_8007ADC8
    li r3, 0x1
    bl fn_8007ADC8
    li r0, 0x0
    stw r0, 0x48(r30)
    stw r0, 0x44(r30)
    L2b7c8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012B7DC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lfs f0, lbl_8036A480(r0)
    stw r0, 0x94(r1)
    stmw r27, 0x7c(r1)
    mr r30, r3
    lwz r4, lbl_80367240(r0)
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 27, 27
    beq L2b808
    lfs f0, lbl_8036A484(r0)
    L2b808:
    lwz r4, 0x0(r4)
    lis r0, 0x4330
    lwz r3, lbl_80367A88(r0)
    lbz r4, 0x2(r4)
    stw r0, 0x50(r1)
    extsb r4, r4
    lfd f7, lbl_8036A4C8(r0)
    xoris r4, r4, 0x8000
    lfs f6, lbl_8036A488(r0)
    stw r4, 0x54(r1)
    lfs f2, 0x40(r3)
    lfd f1, 0x50(r1)
    stw r0, 0x58(r1)
    fsubs f1, f1, f7
    lfd f5, lbl_8036A4D0(r0)
    stw r0, 0x60(r1)
    lfs f4, lbl_8036A48C(r0)
    fmuls f3, f0, f1
    stw r0, 0x68(r1)
    lfs f1, lbl_8036A490(r0)
    fnmsubs f2, f3, f6, f2
    stfs f2, 0x40(r3)
    lwz r4, lbl_80367240(r0)
    lwz r3, lbl_80367A88(r0)
    lwz r4, 0x0(r4)
    lfs f2, 0x44(r3)
    lbz r0, 0x3(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x5c(r1)
    lfd f3, 0x58(r1)
    fsubs f3, f3, f7
    fmuls f3, f0, f3
    fmadds f2, f3, f6, f2
    stfs f2, 0x44(r3)
    lwz r3, lbl_80367240(r0)
    lwz r4, lbl_80367A88(r0)
    lwz r3, 0x0(r3)
    lfs f3, 0x54(r4)
    lbz r0, 0x6(r3)
    stw r0, 0x64(r1)
    lfd f2, 0x60(r1)
    fsubs f2, f2, f5
    fmuls f2, f0, f2
    fdivs f2, f2, f4
    fsubs f2, f3, f2
    stfs f2, 0x54(r4)
    lwz r3, lbl_80367240(r0)
    lwz r4, lbl_80367A88(r0)
    lwz r3, 0x0(r3)
    lfs f3, 0x54(r4)
    lbz r0, 0x7(r3)
    stw r0, 0x6c(r1)
    lfd f2, 0x68(r1)
    fsubs f2, f2, f5
    fmuls f2, f0, f2
    fdivs f2, f2, f4
    fadds f2, f3, f2
    stfs f2, 0x54(r4)
    lwz r3, lbl_80367A88(r0)
    lfs f2, 0x54(r3)
    fcmpo cr0, f2, f1
    bge L2b908
    stfs f1, 0x54(r3)
    L2b908:
    lwz r3, lbl_80367A88(r0)
    lis r0, 0x4330
    stw r0, 0x68(r1)
    lfs f1, 0x54(r3)
    lfd f4, lbl_8036A4C8(r0)
    stfs f1, 0x58(r3)
    lfs f2, lbl_8036A494(r0)
    lwz r4, lbl_80367240(r0)
    lwz r3, lbl_80367A88(r0)
    lwz r4, 0x0(r4)
    lfs f1, 0x5c(r3)
    lbz r0, 0x4(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x6c(r1)
    lfd f3, 0x68(r1)
    fsubs f3, f3, f4
    fmuls f0, f0, f3
    fmadds f0, f0, f2, f1
    stfs f0, 0x5c(r3)
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L2b9b4
    lfs f1, lbl_8036A498(r0)
    lwz r3, lbl_80367A88(r0)
    lfs f0, lbl_8036A480(r0)
    stfs f1, 0x48(r3)
    lwz r3, lbl_80367A88(r0)
    stfs f1, 0x44(r3)
    lwz r3, lbl_80367A88(r0)
    stfs f1, 0x40(r3)
    lwz r3, lbl_80367A88(r0)
    stfs f0, 0x58(r3)
    lwz r3, lbl_80367A88(r0)
    stfs f0, 0x54(r3)
    lwz r3, lbl_80367A88(r0)
    stfs f1, 0x5c(r3)
    lwz r3, lbl_80367A88(r0)
    bl fn_80109EEC
    L2b9b4:
    lha r3, 0x4c(r30)
    subi r0, r3, 0x1
    sth r0, 0x4c(r30)
    lha r0, 0x4c(r30)
    cmpwi r0, 0x0
    bge L2b9d4
    li r0, 0x0
    sth r0, 0x4c(r30)
    L2b9d4:
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L2b9ec
    li r0, 0xff
    sth r0, 0x4c(r30)
    L2b9ec:
    lha r0, 0x4c(r30)
    cmpwi r0, 0x0
    beq L2bba0
    bl fn_8000A258
    lfs f1, lbl_8036A498(r0)
    lfs f4, lbl_8036A480(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r5, lbl_80367A88(r0)
    lis r3, lbl_802758F8@ha
    addi r4, r3, lbl_802758F8@l
    addi r3, r1, 0x10
    lfs f1, 0x40(r5)
    addi r4, r4, 0x2c
    lfs f0, 0x44(r5)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x68(r1)
    stfd f0, 0x60(r1)
    lwz r5, 0x6c(r1)
    lwz r6, 0x64(r1)
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x7
    bl fn_80007898
    lha r0, 0x4c(r30)
    clrlwi r3, r0, 24
    bl fn_80007698
    lfs f1, lbl_8036A49C(r0)
    fmr f2, f1
    bl fn_80007858
    addi r3, r1, 0x10
    bl fn_80007124
    bl fn_80007884
    lwz r3, lbl_80367A88(r0)
    lis r4, lbl_802758F8@ha
    addi r4, r4, lbl_802758F8@l
    lfs f1, lbl_8036A4A0(r0)
    lfs f0, 0x54(r3)
    addi r3, r1, 0x10
    addi r4, r4, 0x39
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r5, 0x5c(r1)
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x7
    bl fn_80007898
    lha r0, 0x4c(r30)
    clrlwi r3, r0, 24
    bl fn_80007698
    lfs f1, lbl_8036A49C(r0)
    lfs f2, lbl_8036A4A4(r0)
    bl fn_80007858
    addi r3, r1, 0x10
    bl fn_80007124
    bl fn_80007884
    lwz r4, lbl_80367A88(r0)
    lis r3, lbl_802758F8@ha
    addi r5, r3, lbl_802758F8@l
    addi r3, r1, 0x10
    lfs f0, 0x5c(r4)
    addi r4, r5, 0x45
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r5, 0x54(r1)
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x7
    bl fn_80007898
    lha r0, 0x4c(r30)
    clrlwi r3, r0, 24
    bl fn_80007698
    lfs f1, lbl_8036A49C(r0)
    lfs f2, lbl_8036A4A8(r0)
    bl fn_80007858
    addi r3, r1, 0x10
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036A498(r0)
    lfs f3, lbl_8036A4AC(r0)
    fmr f2, f1
    lfs f4, lbl_8036A480(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A49C(r0)
    lfs f3, lbl_8036A4B0(r0)
    fmr f2, f1
    lfs f4, lbl_8036A4B4(r0)
    bl fn_800077D8
    lha r0, 0x4c(r30)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    clrlwi r6, r0, 24
    bl fn_800076AC
    bl fn_80007884
    L2bba0:
    lwz r4, lbl_80367240(r0)
    lwz r3, 0xc(r4)
    andi. r0, r3, 0x9
    beq L2bbe8
    lwz r4, 0x38(r30)
    mr r3, r30
    lwz r5, 0x30(r30)
    subi r0, r4, 0x1
    add r0, r5, r0
    stw r0, 0x34(r30)
    lwz r5, 0x34(r30)
    lwz r4, 0x38(r30)
    divw r0, r5, r4
    mullw r0, r0, r4
    subf r0, r0, r5
    stw r0, 0x34(r30)
    bl fn_8000C188
    b L2bf08
    L2bbe8:
    rlwinm. r0, r3, 0, 29, 30
    beq L2bc20
    lwz r4, 0x30(r30)
    mr r3, r30
    addi r0, r4, 0x1
    stw r0, 0x34(r30)
    lwz r5, 0x34(r30)
    lwz r4, 0x38(r30)
    divw r0, r5, r4
    mullw r0, r0, r4
    subf r0, r0, r5
    stw r0, 0x34(r30)
    bl fn_8000C188
    b L2bf08
    L2bc20:
    lwz r3, 0x4(r4)
    andi. r0, r3, 0x210
    cmplwi r0, 0x210
    bne L2bc44
    li r0, 0x270f
    mr r3, r30
    stw r0, 0x34(r30)
    bl fn_8000C188
    b L2bf08
    L2bc44:
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 21, 21
    beq L2bc64
    lbz r3, 0x40(r30)
    addi r0, r3, 0x1
    stb r0, 0x40(r30)
    L2bc64:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 20, 20
    beq L2bed8
    lbz r0, 0x41(r30)
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    stb r0, 0x41(r30)
    lbz r0, 0x41(r30)
    cmplwi r0, 0x0
    beq L2bebc
    bl fn_8007C3F8
    li r28, 0x0
    mr r31, r3
    mr r29, r28
    mr r27, r31
    b L2bcf8
    L2bcb4:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2bce4
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2bce4
    li r4, 0x1
    L2bce4:
    clrlwi. r0, r4, 24
    beq L2bcf0
    addi r28, r28, 0x1
    L2bcf0:
    addi r27, r27, 0x20
    addi r29, r29, 0x1
    L2bcf8:
    bl fn_8007C400
    cmpw r29, r3
    blt L2bcb4
    mr r3, r28
    bl fn_8000CEE4
    mr r27, r31
    mr r28, r3
    li r29, 0x0
    b L2bd70
    L2bd1c:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2bd4c
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2bd4c
    li r4, 0x1
    L2bd4c:
    clrlwi. r0, r4, 24
    beq L2bd68
    subic. r28, r28, 0x1
    bne L2bd68
    slwi r0, r29, 5
    lwzx r4, r31, r0
    b L2bd80
    L2bd68:
    addi r27, r27, 0x20
    addi r29, r29, 0x1
    L2bd70:
    bl fn_8007C400
    cmpw r29, r3
    blt L2bd1c
    li r4, 0x0
    L2bd80:
    mr r9, r30
    li r3, 0x0
    li r5, 0xcc
    li r6, 0x128
    li r7, 0x81
    li r8, 0x0
    bl fn_8007BD30
    stw r3, 0x44(r30)
    bl fn_8007C3F8
    li r29, 0x0
    mr r31, r3
    mr r28, r29
    mr r27, r31
    b L2bdfc
    L2bdb8:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2bde8
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2bde8
    li r4, 0x1
    L2bde8:
    clrlwi. r0, r4, 24
    beq L2bdf4
    addi r29, r29, 0x1
    L2bdf4:
    addi r27, r27, 0x20
    addi r28, r28, 0x1
    L2bdfc:
    bl fn_8007C400
    cmpw r28, r3
    blt L2bdb8
    mr r3, r29
    bl fn_8000CEE4
    mr r27, r31
    mr r29, r3
    li r28, 0x0
    b L2be74
    L2be20:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L2be50
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L2be50
    li r4, 0x1
    L2be50:
    clrlwi. r0, r4, 24
    beq L2be6c
    subic. r29, r29, 0x1
    bne L2be6c
    slwi r0, r28, 5
    lwzx r4, r31, r0
    b L2be84
    L2be6c:
    addi r27, r27, 0x20
    addi r28, r28, 0x1
    L2be74:
    bl fn_8007C400
    cmpw r28, r3
    blt L2be20
    li r4, 0x0
    L2be84:
    mr r9, r30
    li r3, 0x1
    li r5, 0x194
    li r6, 0x128
    li r7, 0x80
    li r8, 0x0
    bl fn_8007BD30
    stw r3, 0x48(r30)
    li r0, 0xff
    lwz r3, 0x44(r30)
    stb r0, 0x42(r3)
    lwz r3, 0x48(r30)
    stb r0, 0x42(r3)
    b L2bed8
    L2bebc:
    li r3, 0x0
    bl fn_8007ADC8
    li r3, 0x1
    bl fn_8007ADC8
    li r0, 0x0
    stw r0, 0x48(r30)
    stw r0, 0x44(r30)
    L2bed8:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L2bf08
    mr r4, r30
    la r3, lbl_80367A9C
    li r5, 0x0
    bl fn_80024398
    b L2c208
    L2bf08:
    lbz r0, 0x40(r30)
    clrlwi. r0, r0, 31
    bne L2c208
    bl fn_8000A258
    lfs f1, lbl_8036A498(r0)
    lfs f4, lbl_8036A480(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_802758F8@ha
    li r31, 0x0
    addi r29, r3, lbl_802758F8@l
    li r27, 0x10
    L2bf4c:
    lwz r3, 0x30(r30)
    subfic r0, r31, 0x8
    cntlzw r5, r0
    lwz r10, 0x38(r30)
    subi r0, r3, 0x8
    lwz r9, 0x3c(r30)
    add r0, r0, r31
    lfs f1, lbl_8036A480(r0)
    add r11, r10, r0
    lfs f2, lbl_8036A498(r0)
    divw r0, r11, r10
    extsh r4, r27
    extrwi r5, r5, 8, 19
    addi r8, r29, 0x4c
    li r3, 0x168
    li r6, 0x0
    mullw r0, r0, r10
    li r7, 0x1
    subf r12, r0, r11
    slwi r0, r12, 2
    lwzx r11, r9, r0
    addi r9, r12, 0x1
    addi r0, r11, 0x4
    stw r0, 0x8(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    addi r31, r31, 0x1
    addi r27, r27, 0x18
    cmpwi r31, 0x12
    blt L2bf4c
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0x5a
    li r3, 0xe0
    li r4, 0x140
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0x64
    li r3, 0xe0
    li r4, 0x158
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0x6e
    li r3, 0xe0
    li r4, 0x170
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0x7e
    li r3, 0xe0
    li r4, 0x188
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0x90
    li r3, 0xc8
    li r4, 0x1a0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0xa4
    li r3, 0x50
    li r4, 0x140
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0xae
    li r3, 0x38
    li r4, 0x158
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0xc0
    li r3, 0x38
    li r4, 0x170
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0xd1
    li r3, 0x50
    li r4, 0x188
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    lis r3, lbl_802758F8@ha
    lfs f1, lbl_8036A480(r0)
    addi r3, r3, lbl_802758F8@l
    lfs f2, lbl_8036A498(r0)
    addi r8, r3, 0xdd
    li r3, 0x38
    li r4, 0x1a0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036A498(r0)
    lfs f3, lbl_8036A4AC(r0)
    fmr f2, f1
    lfs f4, lbl_8036A480(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036A4B8(r0)
    lfs f2, lbl_8036A498(r0)
    lfs f3, lbl_8036A4BC(r0)
    lfs f4, lbl_8036A4C0(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb4
    bl fn_800076AC
    lfs f1, lbl_8036A4C4(r0)
    bl fn_80007870
    bl fn_80007884
    L2c208:
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
