/* game/monster_801C6F9C.s whole-unit conversion (FIED-22 wave-30 lane Q102).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 12 fns / 791
   instructions / 38 local labels, .text 3,164B 0x801C6F9C-0x801C7BF8.
   The unit is dance-bearing (fn_801C7210 carries three int-to-double
   blocks: 6 xoris 0x8000 + 3 lis 0x4330 stack-packs + 6 lfd bias reads
   (lbl_8036B440 2^52 x3, lbl_8036B470 2^52+0x80000000 x3) + 12 fsubs +
   3 fctiwz + 3 stfd + 3 lwz restores) but every dance site is a register
   op, so standing order 22 dissolves per the Q4/Q8/Q48-Q75 precedent
   chain (monster_80182574 row 2371 newest): dance sites transcribe
   verbatim. The bias reads spell named-external double scalars from the
   tree-owned sdata2 words (data_8036B3E0.c, strtold.c row 2287 recipe),
   so this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 16 sda21 sites go named-external scalars typed from
   symbols.txt: 4 lwz ints lbl_8036B3E0/B3E4/B3E8 + lbl_8036C510 (.sbss2,
   needs no definition, row 2176 rule) + 4 lfs floats lbl_8036B424 + 2 lfs
   floats lbl_8036B434 + 3 lfd doubles lbl_8036B440 + 3 lfd doubles
   lbl_8036B470. The 12 far-global lbl_ lis@ha/addi@l pairs (lbl_802981D0
   x7, lbl_8027D594 x3, lbl_8027D528 x1, lbl_8027D534 x1) keep their
   relocs verbatim on array externs (rows 2185/2198). The 3 fn-address
   lis@ha/addi@l pairs (fn_801C7598/fn_801C7644/fn_801C7604, all in-unit)
   read extern void decls (extern decl + asm def same TU,
   monster_8009A67C.c precedent). The 74 bl sites over 35 distinct
   out-of-unit targets (33 fn_ + GXSetCopyClear + GXGetTexBufferSize) go
   extern void decls. The 1 mtctr/bdnz counted loop (fn_801C7080), the
   stmw x3/lmw x3 and mr./clrlwi. record forms, the fn_801C797C psq_st/
   psq_l f31 pair (quantizer numeric) and the mullw/srawi/addze/oris/
   rlwinm/mulli/subi register ops transcribe verbatim; no bctrl/bctr, no
   jumptables, no scheduler fillers (row-2338 b-to-next peephole wall not
   hit: 0x48 00 00 04 filler count 0, no -opt level=0 needed). All 38
   .L_ labels are defined in-unit and spell L + last-5-hex (collision-
   free: label addresses c6fd0-c7bc4 are injective in the last five
   digits).
*/

extern void GXGetTexBufferSize(...);
extern void GXSetCopyClear(...);
extern void fn_8000BF00(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_8005376C(...);
extern void fn_80055D94(...);
extern void fn_80057EDC(...);
extern void fn_8005956C(...);
extern void fn_800599D0(...);
extern void fn_80059A4C(...);
extern void fn_80059C2C(...);
extern void fn_8005A028(...);
extern void fn_8005F788(...);
extern void fn_8005FA14(...);
extern void fn_8005FC74(...);
extern void fn_8005FEE8(...);
extern void fn_80060440(...);
extern void fn_80060690(...);
extern void fn_800608AC(...);
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_800673E4(...);
extern void fn_80067440(...);
extern void fn_800675E0(...);
extern void fn_80067708(...);
extern void fn_80067984(...);
extern void fn_80067EDC(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C4588(...);
extern void fn_800C45B8(...);
extern void fn_801C7598(...);
extern void fn_801C7604(...);
extern void fn_801C7644(...);
extern void fn_802031A8(...);

extern unsigned char lbl_8027D528[];
extern unsigned char lbl_8027D534[];
extern unsigned char lbl_8027D594[];
extern unsigned char lbl_802981D0[];
extern int lbl_8036B3E0;
extern int lbl_8036B3E4;
extern int lbl_8036B3E8;
extern float lbl_8036B424;
extern float lbl_8036B434;
extern double lbl_8036B440;
extern double lbl_8036B470;
extern int lbl_8036C510;

asm void fn_801C6F9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802981D0@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802981D0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC6fd0
    li r3, 0x0
    b LC6fd4
    LC6fd0:
    lwz r3, 0x30(r3)
    LC6fd4:
    cmplwi r3, 0x0
    beq LC7064
    addi r30, r3, 0x284
    li r3, 0x0
    bl fn_80067440
    mr r31, r3
    li r3, 0x1
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    li r3, 0x2
    bl fn_80067440
    mr r31, r3
    li r3, 0x3
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    li r31, 0x0
    mr r29, r30
    LC7020:
    lwz r3, 0xc(r29)
    cmplwi r3, 0x0
    beq LC7038
    li r4, 0x0
    li r5, 0x1
    bl fn_8005F788
    LC7038:
    addi r31, r31, 0x1
    addi r29, r29, 0x4
    cmpwi r31, 0x40
    blt LC7020
    bl fn_800675E0
    lbz r0, 0x8(r30)
    stb r0, 0x1(r3)
    lbz r0, 0x9(r30)
    stb r0, 0x2(r3)
    lbz r0, 0xa(r30)
    stb r0, 0x3(r3)
    LC7064:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C7080(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802981D0@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802981D0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC70b0
    li r3, 0x0
    b LC70b4
    LC70b0:
    lwz r3, 0x30(r3)
    LC70b4:
    cmplwi r3, 0x0
    beq LC71f8
    addi r31, r3, 0x284
    li r3, 0x1
    bl fn_80067440
    mr r30, r3
    li r3, 0x0
    bl fn_80067440
    mr r4, r30
    bl fn_800673E4
    li r3, 0x3
    bl fn_80067440
    mr r30, r3
    li r3, 0x2
    bl fn_80067440
    mr r4, r30
    bl fn_800673E4
    lwz r0, lbl_8036B3E0(r0)
    stw r0, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x4(r31)
    lbz r3, 0xa(r1)
    stb r0, 0x5(r31)
    lbz r0, 0xb(r1)
    stb r3, 0x6(r31)
    stb r0, 0x7(r31)
    lwz r0, lbl_8036B3E4(r0)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0x0(r31)
    lbz r3, 0xe(r1)
    stb r0, 0x1(r31)
    lbz r0, 0xf(r1)
    stb r3, 0x2(r31)
    stb r0, 0x3(r31)
    bl fn_800675E0
    lbz r4, 0x1(r3)
    li r0, 0x2
    li r5, 0x0
    stb r4, 0x8(r31)
    lbz r4, 0x2(r3)
    stb r4, 0x9(r31)
    lbz r3, 0x3(r3)
    stb r3, 0xa(r31)
    mtctr r0
    LC7170:
    stw r5, 0xc(r31)
    stw r5, 0x10(r31)
    stw r5, 0x14(r31)
    stw r5, 0x18(r31)
    stw r5, 0x1c(r31)
    stw r5, 0x20(r31)
    stw r5, 0x24(r31)
    stw r5, 0x28(r31)
    stw r5, 0x2c(r31)
    stw r5, 0x30(r31)
    stw r5, 0x34(r31)
    stw r5, 0x38(r31)
    stw r5, 0x3c(r31)
    stw r5, 0x40(r31)
    stw r5, 0x44(r31)
    stw r5, 0x48(r31)
    stw r5, 0x4c(r31)
    stw r5, 0x50(r31)
    stw r5, 0x54(r31)
    stw r5, 0x58(r31)
    stw r5, 0x5c(r31)
    stw r5, 0x60(r31)
    stw r5, 0x64(r31)
    stw r5, 0x68(r31)
    stw r5, 0x6c(r31)
    stw r5, 0x70(r31)
    stw r5, 0x74(r31)
    stw r5, 0x78(r31)
    stw r5, 0x7c(r31)
    stw r5, 0x80(r31)
    stw r5, 0x84(r31)
    stw r5, 0x88(r31)
    addi r31, r31, 0x80
    bdnz LC7170
    LC71f8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C7210(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r4, lbl_802981D0@ha
    stw r0, 0xb4(r1)
    stmw r25, 0x94(r1)
    mr r25, r3
    addi r3, r4, lbl_802981D0@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC7240
    li r26, 0x0
    b LC7244
    LC7240:
    lwz r26, 0x30(r3)
    LC7244:
    cmplwi r26, 0x0
    bne LC7254
    mr r3, r25
    bl fn_8000C60C
    LC7254:
    lwz r4, 0x30(r25)
    li r3, 0x1
    lwz r6, 0x288(r26)
    lwz r5, 0x284(r26)
    addi r0, r4, 0x1
    lwz r4, 0x28c(r26)
    stw r6, 0x10(r1)
    stw r5, 0xc(r1)
    stw r4, 0x8(r1)
    stw r0, 0x30(r25)
    bl fn_80067440
    mr r29, r3
    li r3, 0x0
    bl fn_80067440
    mr r30, r3
    li r3, 0x2
    bl fn_80067440
    lwz r4, 0x34(r25)
    lis r6, 0x4330
    lwz r0, 0x30(r25)
    mr r31, r3
    lbz r3, 0x10(r1)
    xoris r4, r4, 0x8000
    lbz r5, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r3, 0x1c(r1)
    li r3, 0x2
    lfd f2, lbl_8036B440(r0)
    stw r6, 0x18(r1)
    lfd f4, lbl_8036B470(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f2
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    lwz r3, 0x34(r25)
    lis r6, 0x4330
    lwz r0, 0x30(r25)
    fctiwz f1, f1
    lbz r7, 0x10(r1)
    xoris r4, r3, 0x8000
    lbz r5, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x44(r1)
    lfd f2, lbl_8036B440(r0)
    li r3, 0x2
    stw r6, 0x40(r1)
    lfd f4, lbl_8036B470(r0)
    lfd f0, 0x40(r1)
    stfd f1, 0x38(r1)
    fsubs f1, f0, f2
    stw r5, 0x4c(r1)
    lwz r28, 0x3c(r1)
    stw r6, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f2, f0, f2
    stw r6, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f3, f0, f4
    stw r6, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    lwz r3, 0x34(r25)
    lis r6, 0x4330
    lwz r0, 0x30(r25)
    fctiwz f1, f1
    lbz r7, 0x10(r1)
    xoris r4, r3, 0x8000
    lbz r5, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x6c(r1)
    lfd f2, lbl_8036B440(r0)
    li r3, 0x2
    stw r6, 0x68(r1)
    lfd f4, lbl_8036B470(r0)
    lfd f0, 0x68(r1)
    stfd f1, 0x60(r1)
    fsubs f1, f0, f2
    stw r5, 0x74(r1)
    lwz r27, 0x64(r1)
    stw r6, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r4, 0x7c(r1)
    fsubs f2, f0, f2
    stw r6, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f4
    stw r6, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    lbz r0, 0x4(r29)
    fctiwz f0, f1
    mullw r0, r0, r28
    stfd f0, 0x88(r1)
    lwz r26, 0x8c(r1)
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC7420
    li r0, 0xff
    LC7420:
    stb r0, 0x4(r30)
    stb r0, 0x4(r31)
    lbz r0, 0x5(r29)
    mullw r0, r0, r27
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC7444
    li r0, 0xff
    LC7444:
    stb r0, 0x5(r30)
    stb r0, 0x5(r31)
    lbz r0, 0x6(r29)
    mullw r0, r0, r26
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC7468
    li r0, 0xff
    LC7468:
    stb r0, 0x6(r30)
    stb r0, 0x6(r31)
    lbz r0, 0x0(r29)
    mullw r0, r0, r28
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC748c
    li r0, 0xff
    LC748c:
    stb r0, 0x0(r30)
    stb r0, 0x0(r31)
    lbz r0, 0x1(r29)
    mullw r0, r0, r27
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC74b0
    li r0, 0xff
    LC74b0:
    stb r0, 0x1(r30)
    stb r0, 0x1(r31)
    lbz r0, 0x2(r29)
    mullw r0, r0, r26
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC74d4
    li r0, 0xff
    LC74d4:
    stb r0, 0x2(r30)
    stb r0, 0x2(r31)
    bl fn_800675E0
    lbz r0, 0x8(r1)
    mullw r0, r0, r28
    srawi r0, r0, 7
    addze r4, r0
    cmpwi r4, 0xff
    ble LC74fc
    li r4, 0xff
    LC74fc:
    lbz r0, 0x9(r1)
    stb r4, 0x1(r3)
    mullw r0, r0, r27
    srawi r0, r0, 7
    addze r4, r0
    cmpwi r4, 0xff
    ble LC751c
    li r4, 0xff
    LC751c:
    lbz r0, 0xa(r1)
    stb r4, 0x2(r3)
    mullw r0, r0, r26
    srawi r0, r0, 7
    addze r0, r0
    cmpwi r0, 0xff
    ble LC753c
    li r0, 0xff
    LC753c:
    stb r0, 0x3(r3)
    lwz r3, 0x30(r25)
    lwz r0, 0x34(r25)
    cmpw r3, r0
    blt LC7584
    li r0, 0x0
    cmpwi r28, 0x80
    stw r0, 0x34(r25)
    bne LC757c
    cmpwi r27, 0x80
    bne LC757c
    cmpwi r26, 0x80
    bne LC757c
    mr r3, r25
    bl fn_8000C60C
    b LC7584
    LC757c:
    mr r3, r25
    bl fn_8000C188
    LC7584:
    lmw r25, 0x94(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801C7598(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800675E0
    cmplwi r3, 0x0
    beq LC75f4
    lbz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LC75f4
    lwz r0, lbl_8036C510(r0)
    lis r4, 0x100
    lbz r6, 0x1(r3)
    subi r4, r4, 0x1
    stw r0, 0xc(r1)
    lbz r5, 0x2(r3)
    lbz r0, 0x3(r3)
    addi r3, r1, 0x8
    stb r6, 0xc(r1)
    stb r5, 0xd(r1)
    stb r0, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl GXSetCopyClear
    LC75f4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C7604(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80067EDC
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    bl fn_80059A4C
    li r3, 0x0
    bl fn_80067984
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C7644(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    lwz r0, lbl_8036B3E8(r0)
    stw r0, 0x8(r1)
    bl fn_80067EDC
    li r3, 0x80
    bl fn_80055D94
    cmplwi r3, 0x0
    bne LC76b4
    mr r7, r31
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    bl fn_800599D0
    lfs f1, lbl_8036B424(r0)
    mr r9, r31
    addi r8, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x1
    bl fn_8005956C
    LC76b4:
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x0
    bl fn_80059C2C
    li r3, 0x0
    bl fn_80067984
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C76E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802981D0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802981D0@l
    stw r31, 0xc(r1)
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne LC7714
    li r31, 0x0
    b LC7718
    LC7714:
    lwz r31, 0x30(r3)
    LC7718:
    cmplwi r31, 0x0
    beq LC7768
    lis r4, fn_801C7598@ha
    li r3, 0x3
    addi r5, r4, fn_801C7598@l
    li r6, 0x0
    li r4, 0x0
    bl fn_80067708
    lis r3, fn_801C7644@ha
    lwz r6, 0x0(r31)
    addi r5, r3, fn_801C7644@l
    li r4, 0x4
    li r3, 0x1
    bl fn_80067708
    lis r4, fn_801C7604@ha
    li r3, 0x2
    addi r5, r4, fn_801C7604@l
    li r6, 0x0
    li r4, 0x0
    bl fn_80067708
    LC7768:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C777C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802981D0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802981D0@l
    bl fn_8000BF00
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C77A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802981D0@ha
    li r4, 0x4
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802981D0@l
    bl fn_8000CAF0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C77D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802981D0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    addi r31, r4, lbl_802981D0@l
    mr r27, r3
    addi r3, r31, 0x54
    bl fn_8000BF00
    addi r3, r31, 0x7c
    bl fn_8000BF00
    bl fn_80057EDC
    addi r3, r31, 0x24
    bl fn_8000BF00
    bl fn_8005376C
    lwz r29, 0x30(r27)
    cmplwi r29, 0x0
    beq LC7864
    lwz r3, 0x0(r29)
    bl fn_800C4588
    li r31, 0x0
    mr r28, r29
    stw r31, 0x0(r29)
    mr r30, r31
    stw r31, 0x0(r29)
    LC7834:
    lwz r3, 0x4(r28)
    cmplwi r3, 0x0
    beq LC784c
    li r4, 0x0
    bl fn_8005FA14
    stw r31, 0x4(r28)
    LC784c:
    addi r30, r30, 0x1
    addi r28, r28, 0x14
    cmpwi r30, 0x20
    blt LC7834
    mr r3, r29
    bl fn_800C428C
    LC7864:
    li r0, 0x0
    stw r0, 0x30(r27)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C7880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x390
    bl fn_800C42D8
    mr. r31, r3
    beq LC795c
    li r0, 0x0
    li r3, 0x260
    stw r0, 0x4(r31)
    li r4, 0x1c0
    li r5, 0x27
    li r6, 0x0
    stw r0, 0x18(r31)
    li r7, 0x0
    stw r0, 0x2c(r31)
    stw r0, 0x40(r31)
    stw r0, 0x54(r31)
    stw r0, 0x68(r31)
    stw r0, 0x7c(r31)
    stw r0, 0x90(r31)
    stw r0, 0xa4(r31)
    stw r0, 0xb8(r31)
    stw r0, 0xcc(r31)
    stw r0, 0xe0(r31)
    stw r0, 0xf4(r31)
    stw r0, 0x108(r31)
    stw r0, 0x11c(r31)
    stw r0, 0x130(r31)
    stw r0, 0x144(r31)
    stw r0, 0x158(r31)
    stw r0, 0x16c(r31)
    stw r0, 0x180(r31)
    stw r0, 0x194(r31)
    stw r0, 0x1a8(r31)
    stw r0, 0x1bc(r31)
    stw r0, 0x1d0(r31)
    stw r0, 0x1e4(r31)
    stw r0, 0x1f8(r31)
    stw r0, 0x20c(r31)
    stw r0, 0x220(r31)
    stw r0, 0x234(r31)
    stw r0, 0x248(r31)
    stw r0, 0x25c(r31)
    stw r0, 0x270(r31)
    bl GXGetTexBufferSize
    lis r4, lbl_8027D594@ha
    li r5, 0x0
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x1a8
    bl fn_800C45B8
    stw r3, 0x0(r31)
    LC795c:
    stw r31, 0x30(r30)
    bl fn_8005376C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C797C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stmw r25, 0x54(r1)
    mr r28, r5
    lis r9, lbl_8027D528@ha
    stw r28, 0x0(r4)
    mr r27, r4
    lis r4, lbl_8027D594@ha
    mr r26, r3
    sth r7, 0x6(r27)
    li r0, 0x0
    lis r5, lbl_8027D534@ha
    addi r4, r4, lbl_8027D594@l
    sth r0, 0x4(r27)
    addi r11, r9, lbl_8027D528@l
    addi r7, r5, lbl_8027D534@l
    mr r29, r6
    lwz r10, 0x0(r11)
    mr r30, r8
    lwz r9, 0x4(r11)
    mr r3, r28
    lwz r8, 0x8(r11)
    addi r4, r4, 0x127
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r7)
    lwz r0, 0x8(r7)
    stw r10, 0x38(r1)
    stw r9, 0x3c(r1)
    stw r8, 0x40(r1)
    stw r6, 0x2c(r1)
    stw r5, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_8006135C
    lis r4, lbl_8027D594@ha
    mr r0, r3
    addi r4, r4, lbl_8027D594@l
    mr r3, r28
    mr r31, r0
    addi r4, r4, 0x1a4
    bl fn_8006135C
    cmpwi r31, -0x1
    mr r25, r3
    beq LC7bc4
    mr r3, r28
    bl fn_80060440
    cmpwi r3, 0x4
    bne LC7a84
    mr r3, r28
    li r4, 0x0
    bl fn_8005FA14
    mr r3, r28
    bl fn_800608AC
    mr r3, r28
    mr r4, r31
    addi r5, r1, 0x14
    bl fn_80060F70
    lfs f2, 0x14(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    b LC7af0
    LC7a84:
    cmpwi r3, 0x1
    ble LC7ac8
    mr r3, r28
    mr r4, r31
    addi r5, r1, 0x14
    bl fn_80060F70
    lfs f31, 0x78(r28)
    mr r3, r28
    lfs f0, lbl_8036B434(r0)
    stfs f0, 0x78(r28)
    bl fn_800608AC
    stfs f31, 0x78(r28)
    mr r3, r28
    mr r4, r31
    addi r5, r1, 0x20
    bl fn_80060F70
    b LC7af0
    LC7ac8:
    mr r3, r28
    mr r4, r31
    addi r5, r1, 0x14
    bl fn_80060F70
    lfs f2, 0x14(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    LC7af0:
    cmpwi r25, -0x1
    beq LC7b3c
    mr r3, r28
    bl fn_80060690
    clrlwi. r0, r30, 24
    beq LC7b24
    mulli r0, r25, 0xf4
    lwz r3, 0xc(r3)
    add r3, r3, r0
    lwz r0, 0xc(r3)
    oris r0, r0, 0x4000
    stw r0, 0xc(r3)
    b LC7b3c
    LC7b24:
    mulli r0, r25, 0xf4
    lwz r3, 0xc(r3)
    add r3, r3, r0
    lwz r0, 0xc(r3)
    rlwinm r0, r0, 0, 2, 0
    stw r0, 0xc(r3)
    LC7b3c:
    mr r3, r28
    mr r4, r29
    li r5, 0x0
    bl fn_8005FC74
    lfs f1, lbl_8036B424(r0)
    mr r3, r28
    bl fn_8005FEE8
    lfs f0, lbl_8036B434(r0)
    mr r3, r28
    stfs f0, 0x78(r28)
    bl fn_800608AC
    lfs f0, lbl_8036B424(r0)
    mr r3, r28
    mr r4, r31
    addi r5, r1, 0x8
    stfs f0, 0x78(r28)
    bl fn_80060F70
    addi r3, r1, 0x20
    addi r4, r1, 0x8
    addi r5, r1, 0x38
    bl fn_802031A8
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    addi r5, r1, 0x2c
    bl fn_802031A8
    lfs f1, lbl_8036B424(r0)
    lfs f0, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f1, 0x3c(r1)
    stfs f0, 0x8(r27)
    lfs f0, 0x30(r1)
    stfs f0, 0xc(r27)
    lfs f0, 0x34(r1)
    stfs f0, 0x10(r27)
    LC7bc4:
    lwz r3, 0x38(r1)
    lwz r0, 0x3c(r1)
    stw r3, 0x0(r26)
    stw r0, 0x4(r26)
    lwz r0, 0x40(r1)
    stw r0, 0x8(r26)
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    lmw r25, 0x54(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
