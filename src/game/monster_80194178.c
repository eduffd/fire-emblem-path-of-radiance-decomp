/* game/monster_80194178.s whole-unit conversion (FIED-22 wave-19 lane Q73,
   COORDINATION row FIED-22-Q73).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 14 fns / 1,022 instructions /
   59 local labels, .text 0x80194178-0x80195170 (4,088B).
   The unit is dance-bearing (fn_801943FC carries two identical sites at
   0x80194488/0x80194668: 1 lis 0x4330 + 2 xoris 0x8000 stack-packs, 1 lfd
   lbl_8036AE38 bias read, 2 fsubs and 2 stack lfd restores each) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q69 precedent chain (monster_80163214 row 2354 newest): dance
   sites transcribe verbatim. The bias reads spell named-external double
   scalars from the tree-owned sdata2 word lbl_8036AE38 (data_8036AE38.c,
   strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The 8 sda21 sites (2 lfd
   doubles lbl_8036AE38 + 2 lfs floats lbl_8036AE40 over data_8036AE40.c +
   4 lwz int reads lbl_80367110 x2 / lbl_80367240 / lbl_80368DC4 over
   data_80368DB8.c) spell named-external scalars typed from symbols.txt.
   Of the 14 far-global lbl_ lis@ha/addi@l labels, lbl_802CA264 x1 also
   reads lwz r30, lbl_802CA264@l(r3) keeping its @l reloc verbatim (row
   2198); all keep @ha/@l on array externs (rows 2185/2198). The 2 fn-
   address lis@ha/addi@l pairs (fn_801959FC/fn_80196018, both out-of-unit)
   read extern void decls. The 5 mtctr/bctrl vtable-call sites transcribe
   free (row 2236 precedent); the 6th mtctr drives the fn_80194E38 counted
   bdnz loop. The 94 bl sites over 46 distinct targets go extern void
   decls, including in-unit fn_80194DA0 (extern decl + asm def in the same
   TU, monster_8009A67C.c/monster_801181F8.c precedent) and libc strlen
   (gutil_8005C7C8.c form); no jumptables, psq, lwzu, nops or scheduler
   fillers (row-2338 b-to-next peephole wall not hit: no 48 00 00 04
   fillers in the slice). All 59 local .L_ labels are defined in-unit and
   spell L + last-5-hex.
*/

extern void fn_8000BF00(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000D8BC(...);
extern void fn_8001CB64(...);
extern void fn_8001D2A4(...);
extern void fn_8001D580(...);
extern void fn_80024398(...);
extern void fn_80037BBC(...);
extern void fn_8006785C(...);
extern void fn_800947E0(...);
extern void fn_800C426C(...);
extern void fn_800C42AC(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_8011D79C(...);
extern void fn_8011D908(...);
extern void fn_8013BC10(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_80143570(...);
extern void fn_801436AC(...);
extern void fn_80143784(...);
extern void fn_801439F0(...);
extern void fn_80143A84(...);
extern void fn_80143C9C(...);
extern void fn_801475FC(...);
extern void fn_8014D268(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_80179800(...);
extern void fn_80184C7C(...);
extern void fn_80194DA0(...);
extern void fn_80195178(...);
extern void fn_801959FC(...);
extern void fn_80196018(...);
extern void fn_8022C414(...);
extern void strlen(...);

extern unsigned char lbl_8027A360[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_802923E0[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_802961F4[];
extern unsigned char lbl_802966B0[];
extern unsigned char lbl_802966D8[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036AE38;
extern float lbl_8036AE40;

asm void fn_80194178(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L941bc
    bge L94354
    cmpwi r0, 0x80
    bge L94314
    b L94354
    L941bc:
    lwz r29, 0x40(r28)
    mr r3, r29
    bl fn_80143A84
    lwz r31, 0x0(r3)
    lwz r30, 0x4(r3)
    mr r3, r31
    bl fn_8001D2A4
    lis r4, lbl_80330708@ha
    extrwi r5, r3, 15, 16
    addi r3, r4, lbl_80330708@l
    lwz r0, 0x18(r3)
    add r4, r0, r5
    bl fn_8014D268
    mr r3, r29
    mr r4, r31
    lwz r12, 0x0(r29)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lbz r0, 0x5(r31)
    extrwi. r0, r0, 1, 24
    beq L94278
    mr r3, r31
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x1
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94278
    lwz r0, 0x1a0(r30)
    rlwinm. r0, r0, 0, 8, 8
    beq L94278
    lbz r0, 0x5(r31)
    rlwimi r0, r4, 7, 24, 24
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_802966B0@ha
    stb r0, 0x5(r31)
    addi r5, r4, lbl_802EF4C8@l
    addi r3, r3, lbl_802966B0@l
    mr r4, r28
    stw r30, 0x4(r5)
    bl fn_8000CAA0
    L94278:
    mr r3, r31
    bl fn_8001D580
    cmplwi r30, 0x0
    beq L942b4
    mr r3, r30
    bl fn_800947E0
    mr r3, r29
    mr r4, r30
    bl fn_80143784
    mr r3, r30
    li r4, 0x0
    li r5, 0x2
    li r6, 0x0
    bl fn_80184C7C
    b L942c0
    L942b4:
    mr r3, r29
    mr r4, r31
    bl fn_801436AC
    L942c0:
    mr r3, r29
    bl fn_80143570
    mr r3, r29
    bl fn_80143C9C
    lwz r3, 0x44(r28)
    lwz r3, 0xc(r3)
    bl fn_8011D79C
    lwz r6, 0x44(r28)
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x24(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L94304
    mr r4, r29
    bl fn_801658DC
    L94304:
    mr r3, r28
    li r4, 0x3
    bl fn_8000C070
    b L94354
    L94314:
    lwz r3, 0x44(r28)
    lwz r3, 0x10(r3)
    bl fn_8011D79C
    lwz r6, 0x44(r28)
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x24(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L94348
    mr r4, r29
    bl fn_801658DC
    L94348:
    mr r3, r28
    li r4, 0x3
    bl fn_8000C070
    L94354:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80194374(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027A360@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8027A360@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, 0x18c
    addi r4, r4, 0x195
    bl fn_8013BC10
    li r0, 0x178
    li r6, 0x3c
    sth r0, 0x8(r3)
    li r0, 0x1
    mr r4, r31
    li r5, 0x0
    sth r6, 0xa(r3)
    stb r0, 0x24(r3)
    bl fn_80024398
    lwz r6, 0x44(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x28(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L943e8
    mr r4, r31
    bl fn_801658DC
    L943e8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801943FC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r27, 0x3c(r1)
    mr r28, r3
    lwz r31, 0x40(r3)
    mr r3, r31
    bl fn_80143A84
    li r0, 0x1
    mr r30, r3
    stb r0, 0x4c(r31)
    mr r3, r28
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80143A84
    cmplw r30, r3
    beq L944e4
    mr r3, r31
    bl fn_80143A84
    lis r4, lbl_80330D68@ha
    mr r30, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L944e4
    cmplwi r30, 0x0
    beq L944d8
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_8036AE38(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x18(r1)
    lwz r4, 0x0(r30)
    lha r6, 0x18(r1)
    lha r0, 0x1a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L944e4
    L944d8:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L944e4:
    mr r3, r28
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r30, 0x0
    mr r29, r3
    beq L9450c
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r3)
    b L94510
    L9450c:
    li r0, 0x0
    L94510:
    stw r0, 0x3c(r29)
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L94530
    rlwinm. r0, r4, 0, 26, 26
    bne L94530
    li r3, 0x1
    L94530:
    clrlwi. r0, r3, 24
    bne L94768
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r27, r4, r0
    rlwinm. r0, r27, 0, 23, 23
    beq L94628
    cmplwi r30, 0x0
    beq L94628
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L94628
    lis r3, lbl_8027A360@ha
    lwz r27, 0x0(r30)
    addi r3, r3, lbl_8027A360@l
    li r4, 0x64
    addi r3, r3, 0x1a0
    bl fn_801475FC
    mr r3, r27
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x200
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L945fc
    lwz r3, 0x44(r28)
    lwz r3, 0x18(r3)
    bl fn_8011D79C
    lwz r6, 0x44(r28)
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    lwz r27, 0x30(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L945ec
    mr r4, r27
    bl fn_801658DC
    L945ec:
    mr r3, r28
    li r4, 0x5
    bl fn_8000C070
    b L94768
    L945fc:
    mr r3, r27
    bl fn_8001D2A4
    extrwi r4, r3, 15, 16
    li r3, 0x0
    bl fn_8000D8BC
    lwz r3, 0x44(r28)
    lwz r3, 0x14(r3)
    bl fn_8011D79C
    mr r3, r28
    bl fn_8000C188
    b L94768
    L94628:
    rlwinm. r0, r27, 0, 20, 20
    beq L946d4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L946d4
    cmplwi r30, 0x0
    beq L946d4
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_8036AE38(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r28
    lwz r5, 0x0(r30)
    lha r7, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L94768
    L946d4:
    andi. r0, r27, 0xa00
    beq L94700
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L94700
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L94768
    L94700:
    rlwinm. r0, r27, 0, 22, 22
    beq L94768
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L94768
    li r3, 0x0
    li r0, 0x260
    stb r3, 0x4c(r31)
    mr r3, r28
    mr r4, r29
    addi r5, r1, 0x8
    lha r7, 0xc(r29)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r28
    li r4, 0x6
    bl fn_8000C070
    lis r3, lbl_8027A360@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A360@l
    addi r3, r3, 0x1b0
    bl fn_801475FC
    L94768:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8019477C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8013FF94
    mr. r30, r3
    bne L947bc
    lwz r30, 0x40(r29)
    mr r3, r29
    mr r4, r30
    bl fn_801400F4
    L947bc:
    lha r0, 0xa(r30)
    cmpwi r0, 0x108
    beq L947ec
    lha r7, 0xc(r30)
    li r0, 0x108
    mr r3, r29
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    L947ec:
    mr r3, r29
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    bne L94938
    li r3, 0x44
    bl fn_800C42D8
    mr. r31, r3
    beq L948d4
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x260
    stw r12, 0x4(r31)
    li r11, 0x14c
    li r10, 0x349
    li r9, 0x193
    stw r6, 0x0(r31)
    li r8, 0xe9
    li r7, 0x47
    li r6, 0xff
    sth r5, 0x8(r31)
    li r5, 0x1f4
    lfs f0, lbl_8036AE40(r0)
    lis r4, lbl_802961F4@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_802961F4@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    stw r12, 0x3c(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L948d4:
    li r3, 0x1
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r30
    sth r0, 0x24(r31)
    bl fn_80143A84
    cmplwi r3, 0x0
    beq L94908
    mr r3, r30
    bl fn_80143A84
    lwz r3, 0x0(r3)
    lwz r0, 0x0(r3)
    stw r0, 0x3c(r31)
    L94908:
    mr r3, r29
    mr r4, r31
    bl fn_801400F4
    lha r7, 0xc(r31)
    li r0, 0x158
    mr r3, r29
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L94938:
    mr r3, r29
    mr r4, r30
    bl fn_8013FF00
    lwz r6, 0x44(r29)
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x24(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L9496c
    mr r4, r29
    bl fn_801658DC
    L9496c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80194988(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    li r3, 0x12c
    bl fn_800C42D8
    mr. r0, r3
    beq L949c8
    li r4, 0x108
    li r5, 0x84
    li r6, 0x138
    li r7, 0xc4
    li r8, 0x1f4
    bl fn_80194DA0
    mr r0, r3
    L949c8:
    stw r0, 0x40(r31)
    lwz r4, 0x40(r31)
    cmplwi r4, 0x0
    beq L949e4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L949e4:
    lwz r4, 0x40(r31)
    li r0, 0x0
    li r5, 0x8
    lis r3, lbl_802CA264@ha
    sth r0, 0x8(r4)
    li r0, 0xa
    lwz r4, 0x40(r31)
    sth r5, 0x24(r4)
    lwz r4, 0x40(r31)
    sth r0, 0x8a(r4)
    lwz r29, 0x40(r31)
    lwz r30, lbl_802CA264@l(r3)
    b L94a88
    L94a18:
    li r28, 0x0
    L94a1c:
    mr r3, r30
    mr r4, r28
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r4, r3
    cmplwi r0, 0x0
    beq L94a50
    mr r3, r29
    mr r5, r30
    bl fn_801439F0
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L94a1c
    L94a50:
    li r28, 0x0
    mr r27, r30
    L94a58:
    addi r4, r27, 0x1ec
    lwz r0, 0x1ec(r27)
    cmplwi r0, 0x0
    beq L94a84
    mr r3, r29
    mr r5, r30
    bl fn_801439F0
    addi r28, r28, 0x1
    addi r27, r27, 0x8
    cmpwi r28, 0x4
    blt L94a58
    L94a84:
    lwz r30, 0x184(r30)
    L94a88:
    cmplwi r30, 0x0
    bne L94a18
    lis r3, lbl_802CA264@ha
    lwz r30, 0x40(r31)
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b L94b14
    L94aa4:
    li r28, 0x0
    L94aa8:
    mr r3, r29
    mr r4, r28
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r4, r3
    cmplwi r0, 0x0
    beq L94adc
    mr r3, r30
    mr r5, r29
    bl fn_801439F0
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L94aa8
    L94adc:
    li r28, 0x0
    mr r27, r29
    L94ae4:
    addi r4, r27, 0x1ec
    lwz r0, 0x1ec(r27)
    cmplwi r0, 0x0
    beq L94b10
    mr r3, r30
    mr r5, r29
    bl fn_801439F0
    addi r28, r28, 0x1
    addi r27, r27, 0x8
    cmpwi r28, 0x4
    blt L94ae4
    L94b10:
    lwz r29, 0x184(r29)
    L94b14:
    cmplwi r29, 0x0
    bne L94aa4
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L94b6c
    lis r3, lbl_803200AC@ha
    lwz r30, 0x40(r31)
    addi r27, r3, lbl_803200AC@l
    li r29, 0x0
    L94b40:
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L94b5c
    mr r3, r30
    mr r4, r27
    li r5, 0x0
    bl fn_801439F0
    L94b5c:
    addi r29, r29, 0x1
    addi r27, r27, 0x8
    cmpwi r29, 0xc8
    blt L94b40
    L94b6c:
    lwz r3, 0x40(r31)
    bl fn_80143570
    lwz r3, 0x40(r31)
    li r4, 0x3
    li r0, 0x0
    stw r4, 0x11c(r3)
    lwz r3, 0x40(r31)
    stb r0, 0x4c(r3)
    lwz r3, 0x40(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x40(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r3, 0x44(r31)
    mr r4, r31
    lwz r3, 0x4(r3)
    bl fn_8011D908
    lwz r6, 0x44(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x2c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L94be4
    mr r4, r28
    bl fn_801658DC
    L94be4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80194BF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L94d08
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x5a
    lfs f0, lbl_8036AE40(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L94d08:
    li r0, -0x1000
    lis r3, lbl_8027A360@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027A360@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x1c0
    bl strlen
    lis r4, lbl_8027A360@ha
    mr r5, r3
    addi r4, r4, lbl_8027A360@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x1c0
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    lwz r6, 0x44(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x2c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L94d88
    mr r4, r30
    bl fn_801658DC
    L94d88:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80194DA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r7
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80179800
    lis r3, lbl_802923E0@ha
    li r4, 0xc
    addi r3, r3, lbl_802923E0@l
    li r0, 0x0
    stw r3, 0x0(r30)
    mr r3, r30
    sth r4, 0x88(r30)
    sth r0, 0x8a(r30)
    lha r4, 0x8a(r30)
    addi r0, r4, 0xc
    subf r0, r0, r31
    srawi r0, r0, 5
    addze r0, r0
    sth r0, 0x80(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80194E10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802966D8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802966D8@l
    bl fn_8000BF00
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80194E38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802966D8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802966D8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L94e60
    li r3, 0x0
    b L94f44
    L94e60:
    li r5, 0x0
    li r0, 0x2
    mr r7, r5
    mtctr r0
    L94e70:
    lwz r4, 0x30(r3)
    add r6, r4, r7
    lfs f1, 0x10(r6)
    lfs f0, 0x18(r6)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    mfcr r0
    extrwi. r0, r0, 1, 2
    bne L94e9c
    li r0, 0x0
    b L94f30
    L94e9c:
    addi r7, r7, 0x3250
    add r6, r4, r7
    lfs f1, 0x10(r6)
    lfs f0, 0x18(r6)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    mfcr r0
    extrwi. r0, r0, 1, 2
    bne L94ec8
    li r0, 0x0
    b L94f30
    L94ec8:
    addi r7, r7, 0x3250
    add r6, r4, r7
    lfs f1, 0x10(r6)
    lfs f0, 0x18(r6)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    mfcr r0
    extrwi. r0, r0, 1, 2
    bne L94ef4
    li r0, 0x0
    b L94f30
    L94ef4:
    addi r7, r7, 0x3250
    add r6, r4, r7
    lfs f1, 0x10(r6)
    lfs f0, 0x18(r6)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    mfcr r0
    extrwi. r0, r0, 1, 2
    bne L94f20
    li r0, 0x0
    b L94f30
    L94f20:
    addi r7, r7, 0x3250
    addi r5, r5, 0x3
    bdnz L94e70
    li r0, 0x1
    L94f30:
    clrlwi. r0, r0, 24
    beq L94f40
    li r3, 0x0
    b L94f44
    L94f40:
    li r3, 0x1
    L94f44:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80194F54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802966D8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802966D8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L94f8c
    lis r3, lbl_802966D8@ha
    li r4, 0x3
    addi r3, r3, lbl_802966D8@l
    bl fn_8000CAF0
    L94f8c:
    mulli r0, r31, 0x3250
    lwz r3, 0x30(r3)
    add r3, r3, r0
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80194FAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 31
    beq L9506c
    lwz r3, 0x30(r31)
    lfs f0, 0x18(r3)
    stfs f0, 0x14(r3)
    stfs f0, 0x10(r3)
    lwz r3, 0x30(r31)
    lfs f0, 0x3268(r3)
    stfs f0, 0x3264(r3)
    stfs f0, 0x3260(r3)
    lwz r3, 0x30(r31)
    lfs f0, 0x64b8(r3)
    stfs f0, 0x64b4(r3)
    stfs f0, 0x64b0(r3)
    lwz r3, 0x30(r31)
    addis r3, r3, 0x1
    lfs f0, -0x68f8(r3)
    stfs f0, -0x68fc(r3)
    stfs f0, -0x6900(r3)
    lwz r3, 0x30(r31)
    addis r3, r3, 0x1
    lfs f0, -0x36a8(r3)
    stfs f0, -0x36ac(r3)
    stfs f0, -0x36b0(r3)
    lwz r3, 0x30(r31)
    addis r3, r3, 0x1
    lfs f0, -0x458(r3)
    stfs f0, -0x45c(r3)
    stfs f0, -0x460(r3)
    lwz r3, 0x30(r31)
    addis r3, r3, 0x1
    lfs f0, 0x2df8(r3)
    stfs f0, 0x2df4(r3)
    stfs f0, 0x2df0(r3)
    lwz r3, 0x30(r31)
    addis r3, r3, 0x1
    lfs f0, 0x6048(r3)
    stfs f0, 0x6044(r3)
    stfs f0, 0x6040(r3)
    L9506c:
    lis r3, fn_801959FC@ha
    li r28, 0x0
    addi r30, r3, fn_801959FC@l
    li r29, 0x0
    L9507c:
    lwz r0, 0x30(r31)
    add r3, r0, r29
    bl fn_80195178
    lwz r0, 0x30(r31)
    mr r4, r30
    li r3, 0x2
    add r5, r0, r29
    bl fn_8006785C
    addi r28, r28, 0x1
    addi r29, r29, 0x3250
    cmpwi r28, 0x8
    blt L9507c
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801950CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    beq L950ec
    subi r3, r3, 0x10
    bl fn_800C426C
    L950ec:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801950FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0x2
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    subi r3, r4, 0x6d70
    bl fn_800C42AC
    lis r4, fn_80196018@ha
    li r5, 0x0
    addi r4, r4, fn_80196018@l
    li r6, 0x3250
    li r7, 0x8
    bl fn_8022C414
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019514C(...) {
    nofralloc
    lbz r5, 0x0(r4)
    lbz r0, 0x1(r4)
    stb r5, 0x0(r3)
    lbz r5, 0x2(r4)
    stb r0, 0x1(r3)
    lbz r0, 0x3(r4)
    stb r5, 0x2(r3)
    stb r0, 0x3(r3)
    blr
}
