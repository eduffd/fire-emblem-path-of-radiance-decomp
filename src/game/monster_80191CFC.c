/* game/monster_80191CFC.s whole-unit conversion (wave-17 lane fied22-q65,
   COORDINATION row FIED-22-Q65).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (1 lis 0x4330 + 2 xoris stack-pack, 2 fsubs, 1 lfd bias read) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q60 precedent chain (monster_801DE3C4 row 2340 newest):
   dance sites transcribe verbatim. The 14 mtctr/bctrl vtable-call sites
   transcribe free; no counted loops, no jumptables. The 6 sda21 scalar
   sites across 4 labels (3 lfs of float lbl_8036AE20, 1 lfd of double
   lbl_8036AE28, 2 lwz of int lbl_80367110/lbl_80367240) spell
   named-external width-typed
   scalars from symbols.txt (strtold.c row 2287 recipe; lbl_8036AE20 owned
   by data_8036AE10.c, lbl_8036AE28 by data_8036AE28.c), so this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   11 far @ha/@l labels keep their relocs verbatim on array externs (rows
   2185/2198; lwz lbl_802CA264@l(r3) and lwz lbl_802EF4C8@l(r3) keep their
   @l reloc). All 53 local .L_ labels are defined in-unit and spell
   L + last-5-hex. No filler branches (48 00 00 04), no li-immediate
   sda21 sites, no lwzu, no cr/psq/jumptable sites.
*/

extern void fn_8000C070(...);
extern void fn_8001CB64(...);
extern void fn_80092F38(...);
extern void fn_80092F9C(...);
extern void fn_800C3D48(...);
extern void fn_800C42D8(...);
extern void fn_8011D79C(...);
extern void fn_80138808(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void fn_8013B064(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_801402A0(...);
extern void fn_80143A84(...);
extern void fn_801475FC(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_801694AC(...);
extern void fn_801695BC(...);
extern void fn_80176888(...);
extern void fn_80193344(...);
extern void fn_801938F8(...);
extern void fn_80193950(...);
extern void fn_80193B60(...);

extern unsigned char lbl_80279DF0[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291A3C[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80296150[];
extern unsigned char lbl_8029625C[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036AE20;
extern double lbl_8036AE28;

asm void fn_80191CFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    stw r28, 0x20(r1)
    lwz r30, 0x50(r3)
    bl fn_8013FF94
    lha r6, 0xc(r30)
    mr r4, r3
    li r0, 0x260
    mr r3, r29
    sth r0, 0x10(r1)
    mr r28, r4
    mr r4, r30
    addi r5, r1, 0x10
    sth r6, 0x12(r1)
    li r6, 0x0
    bl fn_80140258
    li r3, 0x138
    li r0, 0x74
    sth r3, 0xc(r1)
    mr r3, r29
    mr r4, r28
    addi r5, r1, 0xc
    sth r0, 0xe(r1)
    li r6, 0x0
    bl fn_8014027C
    lha r5, 0xa(r28)
    li r4, 0x14
    li r0, 0x0
    mr r3, r28
    addi r5, r5, 0x108
    sth r5, 0xe(r28)
    sth r4, 0x4a(r28)
    sth r0, 0x4c(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r3, 0x1
    li r0, 0x2
    stb r3, 0x48(r28)
    li r3, 0x54
    stb r0, 0x44(r28)
    bl fn_800C42D8
    mr. r31, r3
    beq L91ea0
    lis r4, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    lis r5, lbl_80291A3C@ha
    stw r0, 0x0(r31)
    li r28, 0x0
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    stw r28, 0x4(r31)
    li r12, 0x260
    li r0, 0xa7
    li r11, 0x368
    stw r7, 0x0(r31)
    li r10, 0xfc
    li r9, 0x108
    li r8, 0x55
    sth r6, 0x8(r31)
    li r7, 0xff
    li r6, 0x190
    lfs f0, lbl_8036AE20(r0)
    sth r12, 0xa(r31)
    addi r5, r5, lbl_80291A3C@l
    lis r4, 0x1
    sth r0, 0xc(r31)
    addi r0, r4, 0x3a
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r28, 0x12(r31)
    sth r28, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r28, 0x1a(r31)
    sth r28, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r28, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r28, 0x34(r31)
    stw r28, 0x38(r31)
    stw r5, 0x0(r31)
    stw r28, 0x3c(r31)
    stw r0, 0x40(r31)
    stw r28, 0x4c(r31)
    stw r28, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L91ea0:
    li r3, 0x4
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r30
    sth r0, 0x24(r31)
    lwz r0, 0x34(r31)
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    bl fn_8013AC54
    mr r4, r3
    mr r3, r31
    bl fn_80138808
    mr r3, r29
    mr r4, r31
    bl fn_801400F4
    lha r7, 0xc(r31)
    li r0, 0x138
    mr r3, r29
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    lwz r3, 0x68(r29)
    lwz r3, 0x18(r3)
    bl fn_8011D79C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80191F2C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    lwz r28, 0x50(r3)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r28
    mr r30, r0
    bl fn_8013AC54
    mr r29, r3
    mr r3, r31
    bl fn_8013FDA0
    mr r3, r28
    bl fn_8013AC54
    cmplw r29, r3
    beq L920f8
    cmplwi r29, 0x0
    beq L91fc8
    mr r3, r28
    bl fn_8013AC54
    cmplwi r3, 0x0
    beq L91fc8
    mr r3, r28
    bl fn_8013AC54
    mr r0, r3
    lwz r3, 0x54(r31)
    mr r4, r0
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L920ec
    L91fc8:
    cmplwi r29, 0x0
    beq L92058
    mr r3, r28
    bl fn_8013AC54
    cmplwi r3, 0x0
    bne L92058
    lwz r4, 0x54(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x28
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x28(r1)
    sth r7, 0x2a(r1)
    bl fn_80140258
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L92048
    lwz r4, 0x58(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x58(r31)
    li r0, 0x134
    mr r3, r31
    addi r5, r1, 0x24
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x24(r1)
    sth r7, 0x26(r1)
    bl fn_8014027C
    L92048:
    mr r3, r31
    mr r4, r28
    bl fn_8013FF00
    b L920ec
    L92058:
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x54(r31)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0x20
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x20(r1)
    sth r7, 0x22(r1)
    bl fn_8014027C
    mr r3, r28
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x54(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L920e0
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x1c
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x1c(r1)
    sth r7, 0x1e(r1)
    bl fn_80140258
    L920e0:
    mr r3, r31
    mr r4, r28
    bl fn_8013FF00
    L920ec:
    mr r3, r28
    bl fn_8013AC54
    mr r29, r3
    L920f8:
    stw r29, 0x40(r30)
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L92118
    rlwinm. r0, r4, 0, 26, 26
    bne L92118
    li r3, 0x1
    L92118:
    clrlwi. r0, r3, 24
    bne L92580
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L9227c
    cmplwi r29, 0x0
    beq L9227c
    lis r3, lbl_80279DF0@ha
    lwz r28, 0x3c(r30)
    addi r3, r3, lbl_80279DF0@l
    li r4, 0x64
    addi r3, r3, 0x4bc
    bl fn_801475FC
    mr r3, r28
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
    beq L921e4
    mr r3, r29
    bl fn_80092F9C
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L921e4
    lwz r3, 0x68(r31)
    lwz r3, 0x28(r3)
    bl fn_8011D79C
    lwz r6, 0x68(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x54(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L921d4
    mr r4, r28
    bl fn_801658DC
    L921d4:
    mr r3, r31
    li r4, 0xc
    bl fn_8000C070
    b L92580
    L921e4:
    mr r3, r28
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x18
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L9226c
    mr r3, r29
    bl fn_80092F38
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L9226c
    lwz r3, 0x68(r31)
    lwz r3, 0x28(r3)
    bl fn_8011D79C
    lwz r6, 0x68(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x54(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L9225c
    mr r4, r28
    bl fn_801658DC
    L9225c:
    mr r3, r31
    li r4, 0xc
    bl fn_8000C070
    b L92580
    L9226c:
    mr r3, r31
    li r4, 0x9
    bl fn_8000C070
    b L92580
    L9227c:
    cmplwi r0, 0x0
    beq L92398
    cmplwi r29, 0x0
    bne L92398
    lha r0, 0x4e(r28)
    cmpwi r0, 0x7fff
    bne L92398
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    bne L9231c
    mr r4, r28
    addi r3, r1, 0x18
    lwz r12, 0x0(r28)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x18(r1)
    lis r5, 0x4330
    lis r3, lbl_80279DF0@ha
    stw r5, 0x30(r1)
    addi r3, r3, lbl_80279DF0@l
    lfd f2, lbl_8036AE28(r0)
    stw r0, 0x2c(r1)
    mr r4, r31
    addi r3, r3, 0x4cc
    lha r6, 0x2c(r1)
    lha r0, 0x2e(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x38(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x34(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b L92580
    L9231c:
    lis r3, lbl_80279DF0@ha
    li r4, 0x64
    addi r3, r3, lbl_80279DF0@l
    addi r3, r3, 0x4bc
    bl fn_801475FC
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    cmpwi r3, 0x0
    bge L92388
    lwz r3, 0x68(r31)
    lwz r3, 0x38(r3)
    bl fn_8011D79C
    lwz r6, 0x68(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x54(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L92378
    mr r4, r28
    bl fn_801658DC
    L92378:
    mr r3, r31
    li r4, 0xe
    bl fn_8000C070
    b L92580
    L92388:
    mr r3, r31
    li r4, 0xa
    bl fn_8000C070
    b L92580
    L92398:
    rlwinm. r0, r3, 0, 20, 20
    beq L923d0
    cmplwi r29, 0x0
    beq L923d0
    mr r3, r29
    mr r4, r31
    lis r5, 0x100
    bl fn_801695BC
    li r0, 0x7
    mr r3, r31
    stb r0, 0x5d(r31)
    li r4, 0xf
    bl fn_8000C070
    b L92580
    L923d0:
    rlwinm. r0, r3, 0, 21, 21
    beq L92404
    cmplwi r29, 0x0
    beq L92404
    mr r3, r29
    mr r4, r31
    bl fn_801694AC
    li r0, 0x7
    mr r3, r31
    stb r0, 0x5d(r31)
    li r4, 0x10
    bl fn_8000C070
    b L92580
    L92404:
    rlwinm. r0, r3, 0, 22, 22
    beq L92580
    lha r7, 0xc(r28)
    li r0, 0x260
    mr r3, r31
    mr r4, r28
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_80140258
    mr r3, r31
    li r4, 0x5
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L9246c
    lwz r4, 0x54(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_80140258
    L9246c:
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L924ac
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L924a4
    cmplwi r3, 0x0
    beq L924a4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L924a4:
    li r0, 0x0
    stw r0, 0x54(r31)
    L924ac:
    mr r3, r31
    li r4, 0x6
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L924e8
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0xc
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    L924e8:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L92528
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L92520
    cmplwi r3, 0x0
    beq L92520
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L92520:
    li r0, 0x0
    stw r0, 0x58(r31)
    L92528:
    lha r7, 0xc(r30)
    li r0, 0x260
    mr r3, r31
    mr r4, r30
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x68(r31)
    lwz r3, 0xc(r3)
    bl fn_8011D79C
    mr r3, r31
    bl fn_80193344
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
    lis r3, lbl_80279DF0@ha
    li r4, 0x64
    addi r3, r3, lbl_80279DF0@l
    addi r3, r3, 0x4de
    bl fn_801475FC
    L92580:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801925A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x3
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r31, r3
    bne L925e0
    lwz r31, 0x50(r30)
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    L925e0:
    li r0, 0x1
    stb r0, 0x4c(r31)
    lha r0, 0xa(r31)
    cmpwi r0, 0x118
    beq L92618
    lha r7, 0xc(r31)
    li r0, 0x118
    mr r3, r30
    mr r4, r31
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_8014027C
    L92618:
    lha r0, 0x4e(r31)
    cmpwi r0, 0x7fff
    beq L926a0
    mr r3, r30
    li r4, 0x5
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne L9264c
    lwz r29, 0x54(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    L9264c:
    mr r3, r31
    bl fn_8013AC54
    lwz r12, 0x0(r29)
    mr r4, r3
    mr r3, r29
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r0, 0xa(r29)
    cmpwi r0, 0x138
    beq L9270c
    lha r7, 0xc(r29)
    li r0, 0x138
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    b L9270c
    L926a0:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L9270c
    mr r3, r30
    li r4, 0x6
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne L926dc
    lwz r29, 0x58(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    L926dc:
    lha r0, 0xa(r29)
    cmpwi r0, 0x134
    beq L9270c
    lha r7, 0xc(r29)
    li r0, 0x134
    mr r3, r30
    mr r4, r29
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    L9270c:
    mr r3, r30
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    lbz r0, 0x48(r3)
    mr r29, r3
    cmplwi r0, 0x0
    beq L92750
    li r3, 0x14c
    li r0, 0x30
    sth r3, 0x8(r1)
    mr r3, r30
    mr r4, r29
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    li r6, 0x0
    bl fn_801402A0
    L92750:
    lha r5, 0xa(r29)
    li r4, 0x8
    li r0, 0x0
    mr r3, r29
    addi r5, r5, 0xe8
    sth r5, 0xe(r29)
    sth r4, 0x4a(r29)
    sth r0, 0x4c(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    mr r3, r30
    stb r0, 0x48(r29)
    mr r4, r31
    stb r0, 0x44(r29)
    bl fn_8013FF00
    lwz r6, 0x68(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x48(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L927c0
    mr r4, r30
    bl fn_801658DC
    L927c0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801927DC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r3, 0x4c(r3)
    bl fn_80143A84
    lwz r29, 0x0(r3)
    li r3, 0x50
    bl fn_800C42D8
    mr. r30, r3
    beq L928f0
    lha r11, 0x5e(r31)
    lis r4, lbl_8028FDB0@ha
    addi r0, r4, lbl_8028FDB0@l
    lha r12, 0x60(r31)
    lis r5, lbl_80292230@ha
    li r10, 0x0
    stw r0, 0x0(r30)
    addi r5, r5, lbl_80292230@l
    li r0, -0x1
    addi r9, r11, 0xe8
    stw r10, 0x4(r30)
    li r8, 0xe8
    li r7, 0xff
    li r6, 0x32
    stw r5, 0x0(r30)
    lis r4, lbl_8029625C@ha
    addi r5, r4, lbl_8029625C@l
    lfs f0, lbl_8036AE20(r0)
    sth r0, 0x8(r30)
    li r4, 0x20
    li r0, 0x14
    sth r11, 0xa(r30)
    sth r12, 0xc(r30)
    sth r9, 0xe(r30)
    sth r12, 0x10(r30)
    sth r10, 0x12(r30)
    sth r10, 0x14(r30)
    sth r8, 0x16(r30)
    sth r10, 0x18(r30)
    sth r10, 0x1a(r30)
    sth r10, 0x1c(r30)
    stb r7, 0x1e(r30)
    stb r7, 0x1f(r30)
    stb r7, 0x20(r30)
    stb r7, 0x21(r30)
    sth r6, 0x22(r30)
    sth r10, 0x24(r30)
    stfs f0, 0x28(r30)
    stfs f0, 0x2c(r30)
    stfs f0, 0x30(r30)
    stw r10, 0x34(r30)
    stw r10, 0x38(r30)
    stw r5, 0x0(r30)
    stw r10, 0x3c(r30)
    stw r10, 0x40(r30)
    stb r10, 0x44(r30)
    sth r4, 0x46(r30)
    stb r10, 0x48(r30)
    sth r0, 0x4a(r30)
    sth r10, 0x4c(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L928f0:
    li r0, 0x2
    li r4, 0x8
    sth r0, 0x8(r30)
    li r0, 0x0
    mr r3, r30
    sth r4, 0x24(r30)
    sth r4, 0x4a(r30)
    sth r0, 0x4c(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    stw r29, 0x3c(r30)
    li r0, 0x0
    mr r3, r31
    mr r4, r30
    stb r0, 0x48(r30)
    stb r0, 0x44(r30)
    bl fn_801400F4
    li r3, 0x14c
    li r0, 0x30
    sth r3, 0x1c(r1)
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x1c
    sth r0, 0x1e(r1)
    li r6, 0x0
    bl fn_801402A0
    lwz r0, 0x50(r31)
    cmplwi r0, 0x0
    mr r28, r0
    bne L92a78
    li r3, 0xd8
    bl fn_800C42D8
    mr. r0, r3
    beq L929b4
    li r4, 0x128
    li r8, 0x9a
    li r7, 0x260
    li r0, 0x6c
    sth r4, 0x18(r1)
    addi r4, r1, 0x14
    addi r5, r1, 0x18
    li r6, 0x1f4
    sth r8, 0x1a(r1)
    sth r7, 0x14(r1)
    sth r0, 0x16(r1)
    bl fn_80193B60
    mr r0, r3
    L929b4:
    stw r0, 0x50(r31)
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq L929d0
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L929d0:
    lwz r28, 0x50(r31)
    li r0, 0x3
    li r6, 0x8
    li r5, 0x1a
    sth r0, 0x8(r28)
    li r0, 0x2
    mr r3, r28
    li r4, 0x4
    sth r6, 0x24(r28)
    sth r5, 0x5a(r28)
    sth r0, 0x64(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    li r0, 0x2
    lis r3, lbl_802CA264@ha
    sth r0, 0x58(r28)
    lwz r30, lbl_802CA264@l(r3)
    b L92a30
    L92a20:
    mr r3, r28
    mr r4, r30
    bl fn_8013B064
    lwz r30, 0x184(r30)
    L92a30:
    cmplwi r30, 0x0
    bne L92a20
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r30, 0x3c(r3)
    b L92a58
    L92a48:
    mr r3, r28
    mr r4, r30
    bl fn_8013B064
    lwz r30, 0x184(r30)
    L92a58:
    cmplwi r30, 0x0
    bne L92a48
    lis r3, lbl_802EF4C8@ha
    lwz r4, lbl_802EF4C8@l(r3)
    cmplwi r4, 0x0
    beq L92a78
    mr r3, r28
    bl fn_8013AD70
    L92a78:
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4c(r28)
    mr r4, r28
    bl fn_801400F4
    lha r0, 0xa(r28)
    cmpwi r0, 0x118
    beq L92abc
    lha r7, 0xc(r28)
    li r0, 0x118
    mr r3, r31
    mr r4, r28
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    L92abc:
    mr r3, r29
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
    beq L92b18
    li r3, 0x78
    bl fn_800C42D8
    mr. r0, r3
    beq L92b10
    li r4, 0x260
    li r5, 0x108
    li r6, 0x1f4
    bl fn_80193950
    mr r0, r3
    L92b10:
    stw r0, 0x54(r31)
    b L92b40
    L92b18:
    li r3, 0x78
    bl fn_800C42D8
    mr. r0, r3
    beq L92b3c
    li r4, 0x260
    li r5, 0x108
    li r6, 0x1f4
    bl fn_801938F8
    mr r0, r3
    L92b3c:
    stw r0, 0x54(r31)
    L92b40:
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L92b58
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L92b58:
    lwz r3, 0x54(r31)
    li r4, 0x5
    li r5, 0x8
    li r0, 0x0
    sth r4, 0x8(r3)
    li r3, 0x48
    lwz r4, 0x54(r31)
    sth r5, 0x24(r4)
    lwz r4, 0x54(r31)
    stb r0, 0x48(r4)
    bl fn_800C42D8
    mr. r30, r3
    beq L92c50
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r30)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x260
    stw r12, 0x4(r30)
    li r11, 0x108
    li r10, 0x370
    li r9, 0x188
    stw r6, 0x0(r30)
    li r8, 0x110
    li r7, 0x80
    li r6, 0xff
    sth r5, 0x8(r30)
    li r5, 0x1f4
    lfs f0, lbl_8036AE20(r0)
    lis r4, lbl_80296150@ha
    sth r0, 0xa(r30)
    addi r0, r4, lbl_80296150@l
    sth r11, 0xc(r30)
    sth r10, 0xe(r30)
    sth r9, 0x10(r30)
    sth r12, 0x12(r30)
    sth r12, 0x14(r30)
    sth r8, 0x16(r30)
    sth r7, 0x18(r30)
    sth r12, 0x1a(r30)
    sth r12, 0x1c(r30)
    stb r6, 0x1e(r30)
    stb r6, 0x1f(r30)
    stb r6, 0x20(r30)
    stb r6, 0x21(r30)
    sth r5, 0x22(r30)
    sth r12, 0x24(r30)
    stfs f0, 0x28(r30)
    stfs f0, 0x2c(r30)
    stfs f0, 0x30(r30)
    stw r12, 0x34(r30)
    stw r12, 0x38(r30)
    stw r0, 0x0(r30)
    stw r12, 0x3c(r30)
    stw r12, 0x40(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L92c50:
    stw r30, 0x58(r31)
    lwz r4, 0x58(r31)
    cmplwi r4, 0x0
    beq L92c6c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L92c6c:
    lwz r3, 0x58(r31)
    li r4, 0x6
    li r6, 0x8
    li r0, 0x1
    sth r4, 0x8(r3)
    mr r3, r31
    mr r4, r28
    lwz r5, 0x58(r31)
    sth r6, 0x24(r5)
    lwz r6, 0x0(r29)
    lwz r5, 0x58(r31)
    stw r6, 0x40(r5)
    lwz r5, 0x58(r31)
    stw r0, 0x3c(r5)
    bl fn_8013FF00
    lha r0, 0x4e(r28)
    cmpwi r0, 0x7fff
    beq L92d14
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_801400F4
    mr r3, r28
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x54(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x54(r31)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq L92d64
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    b L92d64
    L92d14:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L92d64
    lwz r4, 0x58(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x58(r31)
    lha r0, 0xa(r4)
    cmpwi r0, 0x134
    beq L92d64
    lha r7, 0xc(r4)
    li r0, 0x134
    mr r3, r31
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L92d64:
    lwz r3, 0x68(r31)
    lwz r3, 0x14(r3)
    bl fn_8011D79C
    lwz r6, 0x68(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x48(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L92d98
    mr r4, r28
    bl fn_801658DC
    L92d98:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
