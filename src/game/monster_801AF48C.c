/* game/monster_801AF48C.s whole-unit conversion (FIED-22 wave-21 lane Q80,
   COORDINATION row FIED-22-Q80).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 11 fns / 1,717 instructions /
   90 local labels, .text 0x801AF48C-0x801B0F60 (6,868B).
   The unit is dance-bearing: fn_801AF6BC carries one stack-pack site
   (0x801AFA58: lis 0x4330 + lfd lbl_8036B0B0 + 2 xoris 0x8000 + 2 fsubs
   + 2 stack lfd restores) and fn_801B0564 two (0x801B0608 and 0x801B07DC:
   same shape), 3 lis 0x4330 / 6 xoris 0x8000 / 3 lfd bias / 6 fsubs total.
   Every dance site is a register op, so standing order 22 dissolves per
   the Q4/Q8/Q48-Q77 precedent chain (gutil_80068550 row 2371 newest):
   dance sites transcribe verbatim, no .s band carve. The bias reads spell
   named-external double scalars from the tree-owned sdata2 word
   lbl_8036B0B0 (data_8036AFE8.c, strtold.c row 2287 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 12 sda21 sites spell named-external scalars typed from symbols.txt:
   3 lfd doubles lbl_8036B0B0, 4 lfs floats (lbl_8036B0A8 x3,
   lbl_8036B0AC x1; owner data_8036AFE8.c), 5 lwz ints (lbl_80367110 x2,
   lbl_80367240 x2 sbss; lbl_80368DC4 sdata2 size 0x4 data:4byte, owner
   data_80368DB8.c, read lwz so typed int per the row-2345 rule). The 13
   far-global lis@ha/addi@l labels (lbl_8027BD18, 8028FDB0, 80291A3C,
   80292230, 80296150, 8029759C, 802CA264, 802EF4C8, 803200AC, 80330708,
   80330D68, 80331C38, 80331C6C) keep @ha/@l relocs verbatim on unsigned
   char[] externs (rows 2185/2198); lbl_802CA264 and lbl_802EF4C8 also read
   lwz @l(rX) keeping the @l reloc verbatim (Q75 precedent). The 169 bl
   sites over 39 distinct fn_ targets (all out-of-unit) go extern void
   decls. The 20 mtctr/bctrl vtable sites transcribe free (row 2236).
   No jumptables, psq, cr, lwzu, li-symbol, nops or 48 00 00 04 scheduler
   fillers (row-2334/2338 extra_cflags not needed). All 90 local .L_ labels
   are defined in-unit and spell L+first-hex-upper+rest-lower (LAf630
   spelling); label census scanned all symbol forms (only fn_/lbl_/.L_
   present, no __files-form externs; Q5 lesson).
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8001BC5C(...);
extern void fn_8001BCF4(...);
extern void fn_8001BD4C(...);
extern void fn_8001CB64(...);
extern void fn_8001D2C8(...);
extern void fn_8001ED58(...);
extern void fn_80092F38(...);
extern void fn_80092F9C(...);
extern void fn_800C3D48(...);
extern void fn_800C42D8(...);
extern void fn_8011D650(...);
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
extern void fn_801475FC(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801694AC(...);
extern void fn_801695BC(...);
extern void fn_80176888(...);
extern void fn_801938F8(...);
extern void fn_80193950(...);
extern void fn_80193B60(...);
extern void fn_801CE11C(...);
extern void strcmp(...);
extern void strncpy(...);

extern unsigned char lbl_8027BD18[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291A3C[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80296150[];
extern unsigned char lbl_8029759C[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern unsigned char lbl_80331C38[];
extern unsigned char lbl_80331C6C[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern float lbl_8036B0A8;
extern float lbl_8036B0AC;
extern double lbl_8036B0B0;

asm void fn_801AF48C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    stw r28, 0x20(r1)
    lwz r30, 0x54(r3)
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
    beq LAf630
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
    lfs f0, lbl_8036B0A8(r0)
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
    LAf630:
    li r3, 0x9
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
    lwz r3, 0x6c(r29)
    lwz r3, 0x30(r3)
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

asm void fn_801AF6BC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    lwz r28, 0x54(r3)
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
    beq LAf888
    cmplwi r29, 0x0
    beq LAf758
    mr r3, r28
    bl fn_8013AC54
    cmplwi r3, 0x0
    beq LAf758
    mr r3, r28
    bl fn_8013AC54
    mr r0, r3
    lwz r3, 0x60(r31)
    mr r4, r0
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b LAf87c
    LAf758:
    cmplwi r29, 0x0
    beq LAf7e8
    mr r3, r28
    bl fn_8013AC54
    cmplwi r3, 0x0
    bne LAf7e8
    lwz r4, 0x60(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x24
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x24(r1)
    sth r7, 0x26(r1)
    bl fn_80140258
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAf7d8
    lwz r4, 0x64(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x64(r31)
    li r0, 0x134
    mr r3, r31
    addi r5, r1, 0x20
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x20(r1)
    sth r7, 0x22(r1)
    bl fn_8014027C
    LAf7d8:
    mr r3, r31
    mr r4, r28
    bl fn_8013FF00
    b LAf87c
    LAf7e8:
    lwz r4, 0x60(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x60(r31)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0x1c
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x1c(r1)
    sth r7, 0x1e(r1)
    bl fn_8014027C
    mr r3, r28
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x60(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAf870
    lwz r4, 0x64(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x18
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x18(r1)
    sth r7, 0x1a(r1)
    bl fn_80140258
    LAf870:
    mr r3, r31
    mr r4, r28
    bl fn_8013FF00
    LAf87c:
    mr r3, r28
    bl fn_8013AC54
    mr r29, r3
    LAf888:
    stw r29, 0x40(r30)
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq LAf8a8
    rlwinm. r0, r4, 0, 26, 26
    bne LAf8a8
    li r3, 0x1
    LAf8a8:
    clrlwi. r0, r3, 24
    bne LAfd40
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LAfa0c
    cmplwi r29, 0x0
    beq LAfa0c
    lis r3, lbl_8027BD18@ha
    lwz r28, 0x3c(r30)
    addi r3, r3, lbl_8027BD18@l
    li r4, 0x64
    addi r3, r3, 0x37e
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
    beq LAf974
    mr r3, r29
    bl fn_80092F9C
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt LAf974
    lwz r3, 0x6c(r31)
    lwz r3, 0x40(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x84(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAf964
    mr r4, r28
    bl fn_801658DC
    LAf964:
    mr r3, r31
    li r4, 0x1e
    bl fn_8000C070
    b LAfd40
    LAf974:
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
    beq LAf9fc
    mr r3, r29
    bl fn_80092F38
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt LAf9fc
    lwz r3, 0x6c(r31)
    lwz r3, 0x40(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x84(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAf9ec
    mr r4, r28
    bl fn_801658DC
    LAf9ec:
    mr r3, r31
    li r4, 0x1e
    bl fn_8000C070
    b LAfd40
    LAf9fc:
    mr r3, r31
    li r4, 0x1a
    bl fn_8000C070
    b LAfd40
    LAfa0c:
    cmplwi r0, 0x0
    beq LAfb28
    cmplwi r29, 0x0
    bne LAfb28
    lha r0, 0x4e(r28)
    cmpwi r0, 0x7fff
    bne LAfb28
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    bne LAfaac
    mr r4, r28
    addi r3, r1, 0x14
    lwz r12, 0x0(r28)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lis r5, 0x4330
    lis r3, lbl_8027BD18@ha
    stw r5, 0x30(r1)
    addi r3, r3, lbl_8027BD18@l
    lfd f2, lbl_8036B0B0(r0)
    stw r0, 0x28(r1)
    mr r4, r31
    addi r3, r3, 0x38e
    lha r6, 0x28(r1)
    lha r0, 0x2a(r1)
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
    b LAfd40
    LAfaac:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x37e
    bl fn_801475FC
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    cmpwi r3, 0x0
    bge LAfb18
    lwz r3, 0x6c(r31)
    lwz r3, 0x64(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x7c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAfb08
    mr r4, r28
    bl fn_801658DC
    LAfb08:
    mr r3, r31
    li r4, 0x21
    bl fn_8000C070
    b LAfd40
    LAfb18:
    mr r3, r31
    li r4, 0x1b
    bl fn_8000C070
    b LAfd40
    LAfb28:
    rlwinm. r0, r3, 0, 20, 20
    beq LAfb60
    cmplwi r29, 0x0
    beq LAfb60
    mr r3, r29
    mr r4, r31
    lis r5, 0x100
    bl fn_801695BC
    li r0, 0x18
    mr r3, r31
    stb r0, 0x68(r31)
    li r4, 0x22
    bl fn_8000C070
    b LAfd40
    LAfb60:
    rlwinm. r0, r3, 0, 21, 21
    beq LAfb94
    cmplwi r29, 0x0
    beq LAfb94
    mr r3, r29
    mr r4, r31
    bl fn_801694AC
    li r0, 0x18
    mr r3, r31
    stb r0, 0x68(r31)
    li r4, 0x23
    bl fn_8000C070
    b LAfd40
    LAfb94:
    rlwinm. r0, r3, 0, 22, 22
    beq LAfd40
    lha r7, 0xc(r28)
    li r0, 0x260
    mr r3, r31
    mr r4, r28
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    mr r3, r31
    li r4, 0xa
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAfbfc
    lwz r4, 0x60(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0xc
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    LAfbfc:
    lwz r3, 0x60(r31)
    cmplwi r3, 0x0
    beq LAfc3c
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAfc34
    cmplwi r3, 0x0
    beq LAfc34
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAfc34:
    li r0, 0x0
    stw r0, 0x60(r31)
    LAfc3c:
    mr r3, r31
    li r4, 0xb
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAfc78
    lwz r4, 0x64(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    LAfc78:
    lwz r3, 0x64(r31)
    cmplwi r3, 0x0
    beq LAfcb8
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LAfcb0
    cmplwi r3, 0x0
    beq LAfcb0
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LAfcb0:
    li r0, 0x0
    stw r0, 0x64(r31)
    LAfcb8:
    lha r5, 0xa(r30)
    li r4, 0x14
    li r0, 0x0
    mr r3, r30
    addi r5, r5, 0x108
    sth r5, 0xe(r30)
    sth r4, 0x4a(r30)
    sth r0, 0x4c(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x1
    lfs f0, lbl_8036B0AC(r0)
    stb r0, 0x48(r30)
    li r0, 0x0
    stfs f0, 0x2c(r30)
    stb r0, 0x44(r30)
    stw r0, 0x40(r30)
    lwz r0, 0x58(r31)
    cmplwi r0, 0x0
    beq LAfd20
    mr r3, r31
    li r4, 0x13
    bl fn_8000C070
    b LAfd2c
    LAfd20:
    mr r3, r31
    li r4, 0xe
    bl fn_8000C070
    LAfd2c:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x3a0
    bl fn_801475FC
    LAfd40:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801AFD60(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x8
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r31, r3
    bne LAfda0
    lwz r31, 0x54(r30)
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    LAfda0:
    lha r0, 0xa(r31)
    cmpwi r0, 0x118
    beq LAfdd0
    lha r7, 0xc(r31)
    li r0, 0x118
    mr r3, r30
    mr r4, r31
    sth r0, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r7, 0x16(r1)
    bl fn_8014027C
    LAfdd0:
    li r0, 0x1
    stb r0, 0x4c(r31)
    lha r0, 0x4e(r31)
    cmpwi r0, 0x7fff
    beq LAfe60
    mr r3, r30
    li r4, 0xa
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LAfe0c
    lwz r29, 0x60(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    LAfe0c:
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
    beq LAfecc
    lha r7, 0xc(r29)
    li r0, 0x138
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    b LAfecc
    LAfe60:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAfecc
    mr r3, r30
    li r4, 0xb
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LAfe9c
    lwz r29, 0x64(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    LAfe9c:
    lha r0, 0xa(r29)
    cmpwi r0, 0x134
    beq LAfecc
    lha r7, 0xc(r29)
    li r0, 0x134
    mr r3, r30
    mr r4, r29
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    LAfecc:
    mr r3, r30
    li r4, 0x4
    li r5, 0x0
    bl fn_8013FF94
    lbz r0, 0x48(r3)
    mr r29, r3
    cmplwi r0, 0x0
    beq LAff10
    li r3, 0x14c
    li r0, 0x30
    sth r3, 0x8(r1)
    mr r3, r30
    mr r4, r29
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    li r6, 0x0
    bl fn_801402A0
    LAff10:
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
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x70(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAff80
    mr r4, r30
    bl fn_801658DC
    LAff80:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AFF9C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lwz r6, 0x48(r3)
    addi r29, r6, 0x60
    bl fn_8013FF94
    mr. r30, r3
    bne LB0044
    lwz r30, 0x4c(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    lha r9, 0xa(r30)
    li r7, 0x30
    lha r5, 0xe(r30)
    li r0, 0x14c
    mr r3, r31
    mr r4, r30
    subf r6, r9, r5
    addi r5, r1, 0x20
    extsh r8, r6
    add r8, r9, r8
    li r6, 0x0
    sth r8, 0xe(r30)
    lha r9, 0xc(r30)
    lha r8, 0x10(r30)
    subf r8, r9, r8
    extsh r8, r8
    addi r8, r8, 0x30
    sth r8, 0x10(r30)
    sth r7, 0xc(r30)
    sth r0, 0x20(r1)
    sth r7, 0x22(r1)
    bl fn_8014027C
    b LB0068
    LB0044:
    li r3, 0x14c
    li r0, 0x30
    sth r3, 0x1c(r1)
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x1c
    sth r0, 0x1e(r1)
    li r6, 0x0
    bl fn_801402A0
    LB0068:
    lha r5, 0xa(r30)
    li r4, 0x8
    li r0, 0x0
    mr r3, r30
    addi r5, r5, 0xe8
    sth r5, 0xe(r30)
    sth r4, 0x4a(r30)
    sth r0, 0x4c(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    stb r0, 0x48(r30)
    stb r0, 0x44(r30)
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    mr r28, r0
    bne LB01b8
    li r3, 0xd8
    bl fn_800C42D8
    mr. r0, r3
    beq LB00f8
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
    LB00f8:
    stw r0, 0x54(r31)
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq LB0114
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LB0114:
    lwz r28, 0x54(r31)
    li r6, 0x8
    li r5, 0x1a
    li r0, 0x2
    sth r6, 0x8(r28)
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
    b LB0170
    LB0160:
    mr r3, r28
    mr r4, r30
    bl fn_8013B064
    lwz r30, 0x184(r30)
    LB0170:
    cmplwi r30, 0x0
    bne LB0160
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r30, 0x3c(r3)
    b LB0198
    LB0188:
    mr r3, r28
    mr r4, r30
    bl fn_8013B064
    lwz r30, 0x184(r30)
    LB0198:
    cmplwi r30, 0x0
    bne LB0188
    lis r3, lbl_802EF4C8@ha
    lwz r4, lbl_802EF4C8@l(r3)
    cmplwi r4, 0x0
    beq LB01b8
    mr r3, r28
    bl fn_8013AD70
    LB01b8:
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4c(r28)
    mr r4, r28
    bl fn_801400F4
    lha r0, 0xa(r28)
    cmpwi r0, 0x118
    beq LB01fc
    lha r7, 0xc(r28)
    li r0, 0x118
    mr r3, r31
    mr r4, r28
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    LB01fc:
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
    beq LB0258
    li r3, 0x78
    bl fn_800C42D8
    mr. r0, r3
    beq LB0250
    li r4, 0x260
    li r5, 0x108
    li r6, 0x1f4
    bl fn_80193950
    mr r0, r3
    LB0250:
    stw r0, 0x60(r31)
    b LB0280
    LB0258:
    li r3, 0x78
    bl fn_800C42D8
    mr. r0, r3
    beq LB027c
    li r4, 0x260
    li r5, 0x108
    li r6, 0x1f4
    bl fn_801938F8
    mr r0, r3
    LB027c:
    stw r0, 0x60(r31)
    LB0280:
    lwz r4, 0x60(r31)
    cmplwi r4, 0x0
    beq LB0298
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LB0298:
    lwz r3, 0x60(r31)
    li r4, 0xa
    li r5, 0x8
    li r0, 0x0
    sth r4, 0x8(r3)
    li r3, 0x48
    lwz r4, 0x60(r31)
    sth r5, 0x24(r4)
    lwz r4, 0x60(r31)
    stb r0, 0x48(r4)
    bl fn_800C42D8
    mr. r30, r3
    beq LB0390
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
    lfs f0, lbl_8036B0A8(r0)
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
    LB0390:
    stw r30, 0x64(r31)
    lwz r4, 0x64(r31)
    cmplwi r4, 0x0
    beq LB03ac
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LB03ac:
    lwz r3, 0x64(r31)
    li r4, 0xb
    li r6, 0x8
    li r0, 0x1
    sth r4, 0x8(r3)
    mr r3, r31
    mr r4, r28
    lwz r5, 0x64(r31)
    sth r6, 0x24(r5)
    lwz r6, 0x0(r29)
    lwz r5, 0x64(r31)
    stw r6, 0x40(r5)
    lwz r5, 0x64(r31)
    stw r0, 0x3c(r5)
    bl fn_8013FF00
    lha r0, 0x4e(r28)
    cmpwi r0, 0x7fff
    beq LB0454
    lwz r4, 0x60(r31)
    mr r3, r31
    bl fn_801400F4
    mr r3, r28
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x60(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x60(r31)
    lha r0, 0xa(r4)
    cmpwi r0, 0x138
    beq LB04a4
    lha r7, 0xc(r4)
    li r0, 0x138
    mr r3, r31
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    b LB04a4
    LB0454:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LB04a4
    lwz r4, 0x64(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x64(r31)
    lha r0, 0xa(r4)
    cmpwi r0, 0x134
    beq LB04a4
    lha r7, 0xc(r4)
    li r0, 0x134
    mr r3, r31
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    LB04a4:
    lwz r3, 0x6c(r31)
    lwz r3, 0x2c(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x70(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB04d8
    mr r4, r28
    bl fn_801658DC
    LB04d8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801B04F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x24(r1)
    li r0, 0x260
    addi r5, r1, 0xc
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x50(r3)
    lha r7, 0xc(r4)
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B0564(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x1
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    lwz r29, 0x50(r3)
    lwz r4, 0x58(r3)
    lwz r30, 0x3c(r29)
    lha r28, 0x3e(r4)
    stb r0, 0x3c(r4)
    bl fn_8013FDA0
    lwz r4, 0x58(r31)
    extsh r3, r28
    lha r4, 0x3e(r4)
    extsh r0, r4
    cmpw r3, r0
    beq LB064c
    lis r3, lbl_80330D68@ha
    mr r28, r4
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LB064c
    lwz r4, 0x58(r31)
    addi r3, r1, 0x18
    lwz r12, 0x0(r4)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r3, 0x58(r31)
    lwz r0, 0x18(r1)
    lwz r12, 0x0(r3)
    stw r0, 0x24(r1)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r4, 0x24(r1)
    lis r5, 0x4330
    lha r0, 0x26(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B0B0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    LB064c:
    lwz r5, 0x58(r31)
    lis r3, lbl_80331C38@ha
    addi r4, r3, lbl_80331C38@l
    mr r3, r30
    lha r5, 0x40(r5)
    addi r0, r5, 0x1
    slwi r0, r0, 2
    lwzx r0, r4, r0
    stw r0, 0x20(r1)
    lbz r4, 0x20(r1)
    lbz r5, 0x21(r1)
    lbz r6, 0x22(r1)
    lbz r7, 0x23(r1)
    bl fn_8001BC5C
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LB06a0
    rlwinm. r0, r4, 0, 26, 26
    bne LB06a0
    li r3, 0x1
    LB06a0:
    clrlwi. r0, r3, 24
    bne LB0958
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    rlwinm. r0, r30, 0, 23, 23
    beq LB075c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB075c
    extsh r0, r28
    cmpwi r0, 0x1
    beq LB0718
    bge LB06f4
    cmpwi r0, 0x0
    bge LB0700
    b LB0958
    LB06f4:
    cmpwi r0, 0x3
    bge LB0958
    b LB073c
    LB0700:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x3b0
    bl fn_801475FC
    b LB0958
    LB0718:
    lwz r5, 0x58(r31)
    li r0, -0x1
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    sth r0, 0x40(r5)
    addi r3, r3, 0x37e
    bl fn_801475FC
    b LB0958
    LB073c:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x37e
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    b LB0958
    LB075c:
    rlwinm. r0, r30, 0, 19, 19
    beq LB0788
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB0788
    lwz r3, 0x58(r31)
    li r0, 0x2
    sth r0, 0x3e(r3)
    b LB0958
    LB0788:
    rlwinm. r0, r30, 0, 20, 20
    beq LB0840
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB0840
    lwz r4, 0x58(r31)
    addi r3, r1, 0x14
    lwz r12, 0x0(r4)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r3, 0x58(r31)
    lwz r0, 0x14(r1)
    lwz r12, 0x0(r3)
    stw r0, 0x1c(r1)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r4, 0x1c(r1)
    lis r6, 0x4330
    lha r0, 0x1e(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B0B0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x30(r1)
    mr r4, r31
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LB0958
    LB0840:
    andi. r0, r30, 0xa00
    beq LB086c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LB086c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LB0958
    LB086c:
    rlwinm. r0, r30, 0, 22, 22
    beq LB0958
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB0958
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x3a0
    bl fn_801475FC
    lwz r4, 0x4c(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_80140258
    lwz r4, 0x58(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0xc
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq LB0924
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LB091c
    cmplwi r3, 0x0
    beq LB091c
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LB091c:
    li r0, 0x0
    stw r0, 0x58(r31)
    LB0924:
    lwz r5, 0x50(r31)
    li r0, 0x260
    mr r3, r31
    mr r4, r29
    lha r7, 0xc(r5)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r31
    li r4, 0x10
    bl fn_8000C070
    LB0958:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801B0978(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    bl fn_8013FF94
    mr. r30, r3
    bne LB09b4
    lwz r30, 0x4c(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    LB09b4:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq LB09e4
    li r3, 0x138
    li r0, 0x74
    sth r3, 0x10(r1)
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x10
    sth r0, 0x12(r1)
    li r6, 0x0
    bl fn_8014027C
    LB09e4:
    mr r3, r31
    li r4, 0x5
    li r5, 0x0
    bl fn_8013FF94
    mr. r30, r3
    bne LB0a0c
    lwz r30, 0x50(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    LB0a0c:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq LB0a3c
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    LB0a3c:
    mr r3, r31
    li r4, 0x7
    li r5, 0x0
    bl fn_8013FF94
    mr. r30, r3
    bne LB0a64
    lwz r30, 0x58(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    LB0a64:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq LB0a94
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    LB0a94:
    mr r3, r31
    mr r4, r30
    bl fn_8013FF00
    lwz r3, 0x6c(r31)
    lwz r3, 0x28(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x7c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB0ad4
    mr r4, r31
    bl fn_801658DC
    LB0ad4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B0AEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x48
    stw r29, 0x14(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq LB0bec
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r29, 0x0
    stw r0, 0x0(r31)
    addi r5, r5, lbl_80292230@l
    li r12, -0x1
    li r0, 0x260
    stw r29, 0x4(r31)
    li r11, 0x108
    li r10, 0x368
    li r9, 0x180
    stw r5, 0x0(r31)
    lis r4, lbl_8029759C@ha
    addi r5, r4, lbl_8029759C@l
    li r8, 0x78
    sth r12, 0x8(r31)
    li r7, 0xff
    li r6, 0x1f4
    lfs f0, lbl_8036B0A8(r0)
    sth r0, 0xa(r31)
    li r4, 0x1
    li r0, 0x2
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r11, 0x16(r31)
    sth r8, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r5, 0x0(r31)
    stb r4, 0x3c(r31)
    sth r0, 0x3e(r31)
    sth r12, 0x40(r31)
    sth r12, 0x42(r31)
    sth r12, 0x44(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LB0bec:
    stw r31, 0x58(r30)
    lwz r4, 0x58(r30)
    cmplwi r4, 0x0
    beq LB0c08
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LB0c08:
    lwz r3, 0x58(r30)
    li r4, 0x7
    li r7, 0x0
    li r0, 0x8
    sth r4, 0x8(r3)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r6, 0x58(r30)
    stb r7, 0x3c(r6)
    lwz r6, 0x58(r30)
    sth r0, 0x24(r6)
    lwz r6, 0x6c(r30)
    lwz r29, 0x7c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB0c54
    mr r4, r29
    bl fn_801658DC
    LB0c54:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B0C70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r29, 0x48(r3)
    bl fn_8011D650
    lis r4, lbl_80331C6C@ha
    addi r3, r29, 0x60
    addi r4, r4, lbl_80331C6C@l
    bl fn_8001BD4C
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x0
    beq LB0cc0
    b LB0d00
    LB0cc0:
    lwz r30, 0x60(r29)
    addi r3, r29, 0x60
    bl fn_8001D2C8
    mr r31, r3
    mr r3, r30
    bl fn_8001ED58
    mr r4, r31
    bl strcmp
    cmpwi r3, 0x0
    bne LB0cf0
    addi r3, r29, 0x60
    bl fn_8001BCF4
    LB0cf0:
    mr r3, r28
    li r4, 0xe
    bl fn_8000C070
    b LB0d4c
    LB0d00:
    lwz r30, 0x60(r29)
    addi r3, r29, 0x60
    bl fn_8001D2C8
    mr r31, r3
    mr r3, r30
    bl fn_8001ED58
    mr r4, r31
    bl strcmp
    cmpwi r3, 0x0
    bne LB0d30
    addi r3, r29, 0x60
    bl fn_8001BCF4
    LB0d30:
    lwz r3, 0x40(r28)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    bne LB0d4c
    mr r3, r28
    li r4, 0x16
    bl fn_8000C070
    LB0d4c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B0D6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r30, 0x48(r3)
    addi r3, r30, 0x60
    bl fn_8001D2C8
    lis r5, lbl_80331C6C@ha
    mr r4, r3
    addi r3, r5, lbl_80331C6C@l
    li r5, 0x14
    bl strncpy
    lis r3, lbl_80331C6C@ha
    li r31, 0x0
    addi r3, r3, lbl_80331C6C@l
    stb r31, 0x14(r3)
    lwz r3, 0x60(r30)
    cmplwi r3, 0x0
    beq LB0dc8
    lbz r31, 0x15(r3)
    LB0dc8:
    bl fn_8001ED58
    lis r5, lbl_80331C6C@ha
    mr r4, r3
    addi r3, r5, lbl_80331C6C@l
    mr r6, r29
    clrlwi r5, r31, 24
    addi r5, r5, 0x61
    bl fn_801CE11C
    lwz r3, 0x6c(r29)
    lwz r3, 0x24(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r29)
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x6c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB0e1c
    mr r4, r31
    bl fn_801658DC
    LB0e1c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B0E38(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq LB0e70
    bge LB0f4c
    cmpwi r0, 0x80
    bge LB0eec
    b LB0f4c
    LB0e70:
    lwz r4, 0x4c(r31)
    li r0, 0x260
    addi r5, r1, 0x18
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0x18(r1)
    sth r7, 0x1a(r1)
    bl fn_80140258
    lwz r4, 0x48(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x14
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x14(r1)
    sth r7, 0x16(r1)
    bl fn_80140258
    lwz r3, 0x40(r31)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq LB0f4c
    lwz r4, 0x50(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_80140258
    b LB0f4c
    LB0eec:
    lwz r4, 0x40(r31)
    lha r0, 0x3e(r4)
    cmpwi r0, 0x4
    beq LB0f1c
    lwz r4, 0x50(r31)
    li r0, 0x260
    addi r5, r1, 0xc
    li r6, 0x0
    lha r7, 0xc(r4)
    sth r0, 0xc(r1)
    sth r7, 0xe(r1)
    bl fn_80140258
    LB0f1c:
    lwz r4, 0x48(r31)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r31
    li r4, 0x16
    bl fn_8000C070
    LB0f4c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
