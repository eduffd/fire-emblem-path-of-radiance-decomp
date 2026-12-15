/* game/monster_80173220.s whole-unit conversion (FIED-22 wave-28 lane Q94,
   COORDINATION row FIED-22-Q94).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 8 fns / 1,017 instructions /
   60 local labels, .text 0x80173220-0x80174204 (4,068B).
   The unit is dance-bearing register-op-only across 2 fns (fn_8017369C:
   3 stack-pack sites at 0x80173734/0x80173850/0x80173AD0; fn_80173D1C:
   2 at 0x80173E08/0x80173FF8; each lis 0x4330 + lfd lbl_8036AB60 bias
   read + 2 xoris 0x8000 + 2 fsubs, 10 fsubs total): standing order 22
   dissolves per the Q4/Q8/Q48-Q77 precedent chain (monster_80135084 Q76 /
   gutil_80068550 Q77 newest): dance sites transcribe verbatim (lis 0x4330
   numeric). The 5 bias reads spell a named-external double scalar
   lbl_8036AB60 from the tree-owned sdata2 word (owned by data_8036A9A0.c,
   row 1920; strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. The 11 sda21 sites spell
   named-external width-typed scalars from symbols.txt: 5 lfd double
   lbl_8036AB60, 2 lwz int lbl_80367110, 2 lwz int lbl_80367240 (sbss,
   row 2176 rule), 2 lwz int lbl_80368DC4 (sdata2 data:4byte typed int by
   load width, row 2287). The 6 far-global labels lbl_802EF4C8 (36 sites,
   incl. lwz r4, lbl_802EF4C8@l(r3) keeping its @l reloc verbatim per row
   2198), lbl_80330D68 (42), lbl_80278080 (18), lbl_803200AC (6),
   lbl_80294B10 (4), lbl_80294580 (2) keep @ha/@l verbatim on
   unsigned char[] externs (rows 2185/2198). The 106 bl sites over 45
   distinct targets (all out-of-unit) go extern void decls. The 12
   mtctr/bctrl vtable-call sites transcribe free (row 2236); no counted
   loops, no jumptables, no psq/lwzu, no crclr/crset, no nops, no
   48 00 00 04 scheduler fillers or b-to-blr sites (row-2338 wall not hit;
   extra_cflags not needed). All 60 local .L_ labels are defined in-unit and
   spell L + last-5-hex; label census scanned all symbol forms (only
   fn_/lbl_/.L_ present, no __files-form externs, Q5 lesson).
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8001C4FC(...);
extern void fn_8001C5F8(...);
extern void fn_8001C690(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_80037BD0(...);
extern void fn_80037E00(...);
extern void fn_80091EF0(...);
extern void fn_800951D0(...);
extern void fn_800AAE78(...);
extern void fn_800C3C1C(...);
extern void fn_800C3D48(...);
extern void fn_80138808(...);
extern void fn_8013AF08(...);
extern void fn_8013FDA0(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_80143570(...);
extern void fn_801435E0(...);
extern void fn_801436AC(...);
extern void fn_80143784(...);
extern void fn_801439F0(...);
extern void fn_80143A84(...);
extern void fn_80143C58(...);
extern void fn_80143C9C(...);
extern void fn_80143E0C(...);
extern void fn_801475FC(...);
extern void fn_80164BB0(...);
extern void fn_80164D9C(...);
extern void fn_80164E78(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_80184C7C(...);

extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_80294B10[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036AB60;

asm void fn_80173220(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L7324c
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L73254
    L7324c:
    li r3, 0x0
    b L73298
    L73254:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L73284
    b L73294
    L73284:
    lwz r4, 0x0(r30)
    mr r3, r31
    bl fn_80091EF0
    clrlwi r4, r3, 24
    L73294:
    mr r3, r4
    L73298:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801732B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r30, 0x40(r3)
    mr r4, r30
    bl fn_801400F4
    lha r5, 0xa(r30)
    li r0, 0x10
    mr r3, r31
    mr r4, r30
    sth r5, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r0, 0x12(r1)
    bl fn_8014027C
    lha r4, 0x50(r30)
    mr r3, r30
    bl fn_8013AF08
    li r4, 0x0
    li r0, 0x260
    stb r4, 0x4d(r30)
    mr r3, r31
    addi r5, r1, 0xc
    li r6, 0x1
    stw r4, 0x7c(r30)
    stw r4, 0x80(r30)
    lwz r4, 0x54(r31)
    lha r7, 0xc(r4)
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L73378
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L73370
    cmplwi r3, 0x0
    beq L73370
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L73370:
    li r0, 0x0
    stw r0, 0x54(r31)
    L73378:
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L733dc
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L733d4
    cmplwi r3, 0x0
    beq L733d4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L733d4:
    li r0, 0x0
    stw r0, 0x58(r31)
    L733dc:
    lwz r4, 0x50(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq L73428
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L73420
    cmplwi r3, 0x0
    beq L73420
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L73420:
    li r0, 0x0
    stw r0, 0x50(r31)
    L73428:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80173440(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L73478
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L73478:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L7349c
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L7349c:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L734b8
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L734b8
    bl fn_80138808
    L734b8:
    mr r3, r31
    li r4, 0xf
    bl fn_8000C070
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801734D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x4c(r3)
    lwz r31, 0x50(r28)
    lwz r12, 0x0(r3)
    lwz r4, 0x0(r4)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lis r4, lbl_802EF4C8@ha
    lwz r12, 0x0(r31)
    addi r31, r4, lbl_802EF4C8@l
    lwz r4, 0x4(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802EF4C8@ha
    lwz r30, 0x54(r28)
    lwz r4, lbl_802EF4C8@l(r3)
    mr r3, r30
    bl fn_80143784
    lwz r4, 0x4(r31)
    mr r3, r30
    bl fn_80143784
    mr r3, r30
    bl fn_80143570
    lis r3, lbl_802EF4C8@ha
    li r29, 0x0
    addi r31, r3, lbl_802EF4C8@l
    b L7359c
    L73574:
    lwz r3, 0x0(r31)
    extsb r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r4, r3
    cmplwi r0, 0x0
    beq L73598
    mr r3, r30
    bl fn_801436AC
    L73598:
    addi r29, r29, 0x1
    L7359c:
    extsb r0, r29
    cmpwi r0, 0x8
    blt L73574
    mr r3, r30
    bl fn_80143C9C
    mr r3, r28
    bl fn_8013FEC0
    lis r3, lbl_80294B10@ha
    mr r4, r28
    addi r3, r3, lbl_80294B10@l
    bl fn_8000CAA0
    mr r3, r28
    bl fn_8000C188
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801735F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x54(r3)
    lwz r31, 0x4(r4)
    bl fn_80143A84
    lwz r30, 0x0(r3)
    li r29, 0x0
    b L73654
    L73630:
    mr r3, r31
    extsb r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L73650
    cmplw r3, r30
    beq L73660
    L73650:
    addi r29, r29, 0x1
    L73654:
    extsb r0, r29
    cmpwi r0, 0x8
    blt L73630
    L73660:
    mr r3, r28
    mr r6, r29
    li r4, 0xcc
    li r5, 0x1
    bl fn_800AAE78
    mr r3, r28
    bl fn_8013FED0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017369C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r31, r3
    lwz r29, 0x4c(r3)
    lwz r30, 0x54(r3)
    mr r3, r29
    bl fn_80164BB0
    mr r0, r3
    mr r3, r31
    mr r27, r0
    bl fn_8013FDA0
    mr r3, r29
    bl fn_80164BB0
    cmplw r27, r3
    beq L73790
    mr r3, r29
    bl fn_80164BB0
    lis r4, lbl_80330D68@ha
    mr r27, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L73790
    cmplwi r27, 0x0
    beq L73784
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L73784
    mr r4, r29
    addi r3, r1, 0x10
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x30(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x24(r1)
    mr r4, r27
    lha r6, 0x24(r1)
    lha r0, 0x26(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x38(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x34(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L73790
    L73784:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L73790:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L737ac
    rlwinm. r0, r4, 0, 26, 26
    bne L737ac
    li r3, 0x1
    L737ac:
    clrlwi. r0, r3, 24
    bne L73c10
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L73a84
    cmplwi r27, 0x0
    beq L73a84
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L73a84
    mr r3, r27
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L738a0
    mr r4, r29
    addi r3, r1, 0xc
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r31
    stw r0, 0x20(r1)
    bl fn_8000CAA0
    lha r5, 0x20(r1)
    lis r6, 0x4330
    lha r0, 0x22(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x38(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x3c(r1)
    addi r0, r4, 0x236
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f2
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L73c10
    L738a0:
    lwz r28, 0x54(r31)
    lwz r26, 0x4c(r31)
    mr r3, r28
    bl fn_80143A84
    mr r27, r3
    mr r3, r26
    bl fn_80164BB0
    mr. r26, r3
    beq L739dc
    cmplwi r27, 0x0
    beq L739dc
    lwz r5, 0x0(r26)
    mr r4, r26
    addi r3, r1, 0x28
    neg r0, r5
    or r0, r0, r5
    srwi r25, r0, 31
    bl fn_8001C690
    lwz r4, 0x0(r27)
    mr r3, r26
    bl fn_8001C4FC
    lwz r4, 0x0(r27)
    mr r3, r28
    bl fn_801436AC
    mr r3, r28
    bl fn_80143C9C
    lwz r3, 0x0(r27)
    bl fn_8001D580
    cmplwi r25, 0x0
    beq L739a8
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    lis r4, lbl_803200AC@ha
    mr r27, r3
    addi r3, r4, lbl_803200AC@l
    addi r4, r1, 0x28
    bl fn_800C3C1C
    lis r3, lbl_803200AC@ha
    slwi r4, r27, 3
    addi r0, r3, lbl_803200AC@l
    mr r3, r28
    add r25, r0, r4
    li r5, 0x0
    mr r4, r25
    bl fn_801439F0
    mr r3, r28
    bl fn_80143570
    mr r3, r28
    mr r4, r25
    lwz r12, 0x0(r28)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r28)
    mr r4, r3
    mr r3, r28
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r25
    bl fn_801435E0
    extsh r4, r3
    mr r3, r28
    bl fn_80143E0C
    L739a8:
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_80294B10@ha
    addi r4, r4, lbl_802EF4C8@l
    li r0, 0x0
    stw r0, 0x4(r4)
    addi r3, r3, lbl_80294B10@l
    mr r4, r31
    bl fn_8000CAA0
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_8001C5F8
    li r0, 0x1
    b L739e0
    L739dc:
    li r0, 0x0
    L739e0:
    clrlwi. r0, r0, 24
    bne L73a00
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x322
    bl fn_801475FC
    b L73c10
    L73a00:
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4d(r30)
    mr r4, r30
    lwz r0, 0x50(r29)
    lha r5, 0xa(r30)
    stw r0, 0x1c(r1)
    lha r0, 0xa(r29)
    lha r6, 0x1c(r1)
    subf r5, r5, r0
    lha r0, 0x1e(r1)
    add r5, r6, r5
    sth r5, 0x7c(r30)
    sth r5, 0x1c(r1)
    sth r0, 0x7e(r30)
    bl fn_8013FF00
    li r6, 0x0
    li r5, 0x3
    stw r6, 0x5c(r29)
    li r0, 0x1
    mr r3, r31
    li r4, 0xf
    stw r5, 0x60(r29)
    stb r6, 0x4b(r29)
    stb r6, 0x48(r29)
    stb r0, 0x4c(r30)
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    b L73c10
    L73a84:
    rlwinm. r0, r28, 0, 20, 20
    beq L73b3c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L73b3c
    cmplwi r27, 0x0
    beq L73b3c
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L73b3c
    mr r4, r29
    addi r3, r1, 0x8
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x38(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x18(r1)
    mr r4, r31
    mr r5, r27
    lha r7, 0x18(r1)
    lha r0, 0x1a(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x30(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x3c(r1)
    stw r0, 0x34(r1)
    lfd f1, 0x38(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L73c10
    L73b3c:
    andi. r0, r28, 0xa00
    beq L73b68
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L73b68
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L73c10
    L73b68:
    rlwinm. r0, r28, 0, 22, 22
    beq L73c10
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L73c10
    li r0, 0x0
    mr r3, r30
    stb r0, 0x4d(r30)
    lha r4, 0x7a(r30)
    bl fn_80143E0C
    lwz r0, 0x50(r29)
    mr r3, r31
    lha r5, 0xa(r30)
    mr r4, r30
    stw r0, 0x14(r1)
    lha r0, 0xa(r29)
    lha r6, 0x14(r1)
    subf r5, r5, r0
    lha r0, 0x16(r1)
    add r5, r6, r5
    sth r5, 0x7c(r30)
    sth r5, 0x14(r1)
    sth r0, 0x7e(r30)
    bl fn_8013FF00
    li r6, 0x0
    li r5, 0x3
    stw r6, 0x5c(r29)
    li r0, 0x1
    mr r3, r31
    li r4, 0xf
    stw r5, 0x60(r29)
    stb r6, 0x4b(r29)
    stb r6, 0x48(r29)
    stb r0, 0x4c(r30)
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L73c10:
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80173C24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r30, 0x4c(r3)
    lwz r31, 0x54(r3)
    mr r4, r30
    bl fn_8013FF00
    li r0, 0x1
    mr r3, r31
    stw r0, 0x5c(r30)
    bl fn_80143A84
    lwz r3, 0x0(r3)
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x5
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L73c98
    li r0, 0x1
    stw r0, 0x60(r30)
    stb r0, 0x4b(r30)
    b L73ca8
    L73c98:
    li r3, 0x2
    li r0, 0x1
    stw r3, 0x60(r30)
    stb r0, 0x4b(r30)
    L73ca8:
    mr r3, r30
    bl fn_80164D9C
    extsh. r0, r3
    blt L73cc0
    sth r3, 0x4c(r30)
    b L73cd0
    L73cc0:
    mr r3, r30
    li r4, 0x0
    bl fn_80164E78
    sth r3, 0x4c(r30)
    L73cd0:
    lwz r3, 0x7c(r31)
    li r0, 0x1
    lha r4, 0xa(r30)
    stw r3, 0x8(r1)
    lha r3, 0xa(r31)
    lha r5, 0x8(r1)
    subf r4, r4, r3
    lha r3, 0xa(r1)
    add r4, r5, r4
    sth r4, 0x50(r30)
    sth r3, 0x52(r30)
    stb r0, 0x48(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    sth r4, 0x8(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80173D1C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lwz r29, 0x54(r3)
    lwz r30, 0x58(r3)
    mr r3, r29
    bl fn_80143A84
    mr. r28, r3
    beq L73d80
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L73da8
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x38a
    bl fn_801658DC
    b L73da8
    L73d80:
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L73da8
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x3a4
    bl fn_801658DC
    L73da8:
    mr r3, r31
    bl fn_8013FDA0
    mr r3, r29
    bl fn_80143A84
    cmplw r28, r3
    beq L73e64
    mr r3, r29
    bl fn_80143A84
    lis r4, lbl_80330D68@ha
    mr r28, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L73e64
    cmplwi r28, 0x0
    beq L73e58
    mr r4, r29
    addi r3, r1, 0xc
    lwz r12, 0x0(r29)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x18(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    lwz r4, 0x0(r28)
    lha r6, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L73e64
    L73e58:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L73e64:
    cmplwi r28, 0x0
    stw r28, 0x40(r30)
    beq L73e7c
    lwz r0, 0x4(r28)
    stw r0, 0x44(r30)
    b L73e84
    L73e7c:
    li r0, 0x0
    stw r0, 0x44(r30)
    L73e84:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L73ea0
    rlwinm. r0, r4, 0, 26, 26
    bne L73ea0
    li r3, 0x1
    L73ea0:
    clrlwi. r0, r3, 24
    bne L741e4
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    rlwinm. r0, r30, 0, 23, 23
    beq L73fb8
    cmplwi r28, 0x0
    beq L73fb8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L73fb8
    lwz r0, 0x4(r28)
    cmplwi r0, 0x0
    bne L73f18
    li r0, 0x1
    mr r3, r29
    stb r0, 0x4d(r29)
    bl fn_80143C58
    sth r3, 0x7a(r29)
    li r0, 0x0
    mr r3, r31
    li r4, 0x10
    stb r0, 0x4c(r29)
    bl fn_8000C070
    b L73fa0
    L73f18:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L73f44
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L73f44:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L73f68
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L73f68:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L73f84
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L73f84
    bl fn_80138808
    L73f84:
    lis r3, lbl_802EF4C8@ha
    lwz r0, 0x4(r28)
    addi r4, r3, lbl_802EF4C8@l
    mr r3, r31
    stw r0, 0x4(r4)
    li r4, 0x11
    bl fn_8000C070
    L73fa0:
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    b L741e4
    L73fb8:
    rlwinm. r0, r30, 0, 20, 20
    beq L74064
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L74064
    cmplwi r28, 0x0
    beq L74064
    mr r4, r29
    addi r3, r1, 0x8
    lwz r12, 0x0(r29)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x10(r1)
    mr r4, r31
    lwz r5, 0x0(r28)
    lha r7, 0x10(r1)
    lha r0, 0x12(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L741e4
    L74064:
    rlwinm. r0, r30, 0, 21, 21
    beq L74110
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L74110
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L740ac
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L740ac:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L740d0
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L740d0:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L740ec
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L740ec
    bl fn_80138808
    L740ec:
    mr r3, r31
    li r4, 0xa
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x3bf
    bl fn_801475FC
    b L741e4
    L74110:
    andi. r0, r30, 0xa00
    beq L7413c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L7413c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L741e4
    L7413c:
    rlwinm. r0, r30, 0, 22, 22
    beq L741e4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L741e4
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L74184
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L74184:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L741a8
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L741a8:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L741c4
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L741c4
    bl fn_80138808
    L741c4:
    mr r3, r31
    li r4, 0x12
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L741e4:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
