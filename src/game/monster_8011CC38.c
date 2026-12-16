/* game/monster_8011CC38.s whole-unit conversion (FIED-22 wave-45 lane
   fied22-q163, COORDINATION row FIED-22-Q163; recipe 83c9b199; rows
   2175/2176/2185/2195/2198/2244/2287 exemplars).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. 4 fns, 508
   instructions, 26 labels, .text 0x8011CC38-0x8011D428 2,032B
   (the 92B tail fn_8011D428 was carved out as its own unit at row 1771).
   The unit is dance-free per census (0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias-literals, 0 fsubs), so standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain and every
   register/float instruction transcribes verbatim. The 5 sda21
   reads (3 distinct labels) spell named-external scalars typed from symbols.txt: 2 lfs
   floats (lbl_8036A240, tree-owned u8[8] in game/data_8036A1F8.c) and 3
   lwz .sbss ints (lbl_80367110 x2, lbl_80367240, needing no definitions
   per row 2176) - this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 4 lis@ha/addi@l pairs
   (lbl_80274A88 x3, lbl_8028FDD0 x1) keep their @ha/@l relocs verbatim on
   unsigned char[] array externs (rows 2185/2198). The 4 mtctr/bctrl
   vtable calls are register-held (no table payload) and the 5th mtctr r0
   (from li r0, 0x4) drives the counted bdnz loop at 0x8011D408 - all
   transcribe free (rows 2188/2236/2244). The 35 bl sites go
   18 extern decls, all out-of-unit.
   Zero crset/crclr, zero psq, zero lwzu, zero li-immediate sda21 sites,
   zero store-to-lbl sites, zero bctr/jumptables, zero filler branches.
   All 26 .L_ branch labels rename to L+last-5-hex (mwcc asm
   rejects a leading dot; no collisions in range). */

extern void fn_800791F0(...);
extern void fn_80079300(...);
extern void fn_8007BC3C(...);
extern void fn_8007C3BC(...);
extern void fn_800C8D58(...);
extern void fn_800C8EFC(...);
extern void fn_800C93EC(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9BC4(...);
extern void fn_800CA18C(...);
extern void fn_800E3040(...);
extern void fn_800E43EC(...);
extern void fn_800E4688(...);
extern void fn_800E7C88(...);
extern void fn_800E7FB4(...);
extern void fn_80109B24(...);
extern void fn_80120F94(...);

extern unsigned char lbl_80274A88[];
extern unsigned char lbl_8028FDD0[];

extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A240;

asm void fn_8011CC38(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stmw r23, 0xbc(r1)
    mr r26, r3
    mr r27, r4
    lwz r0, 0xb0(r3)
    lwz r5, 0x48(r3)
    lwz r4, 0x68(r3)
    cmpwi r0, 0x0
    lwz r3, 0x4c(r3)
    lwz r0, 0x6c(r26)
    add r24, r5, r4
    lwz r31, 0x0(r26)
    lwz r30, 0xc4(r26)
    add r25, r3, r0
    lwz r29, 0xc8(r26)
    beq L1ccdc
    lwz r0, 0xec(r26)
    lwz r3, 0xb4(r26)
    mulli r0, r0, 0xc
    add r3, r3, r0
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0xa4
    addi r5, r1, 0x30
    bl fn_800C9ABC
    mr r3, r26
    mr r4, r24
    lwz r12, 0x40(r26)
    mr r5, r25
    addi r6, r1, 0xa4
    lfs f1, lbl_8036A240(r0)
    lwz r12, 0x20(r12)
    li r7, 0x1
    li r8, 0xff
    mtctr r12
    bctrl
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    L1ccdc:
    lis r4, lbl_80274A88@ha
    addi r3, r1, 0x98
    addi r4, r4, lbl_80274A88@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x1
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x98
    bl fn_800E7FB4
    mr r0, r3
    addi r3, r1, 0x98
    mr r24, r0
    li r4, -0x1
    bl fn_800C9A60
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r24
    mr r4, r27
    li r5, 0x1
    stw r6, 0xc(r1)
    li r9, 0x10
    li r10, 0x10
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x60(r26)
    lwz r0, 0x48(r26)
    subi r6, r6, 0xe
    lwz r7, 0x4c(r26)
    lwz r8, 0x44(r26)
    add r6, r0, r6
    bl fn_800E3040
    lbz r0, 0x9c(r26)
    cmplwi r0, 0x0
    beq L1cdd8
    lbz r0, 0xf0(r26)
    cmplwi r0, 0x0
    bne L1cdd8
    lwz r5, 0x60(r26)
    mr r3, r26
    lwz r10, 0x4c(r26)
    addi r4, r1, 0x88
    lwz r11, 0x48(r26)
    subi r0, r5, 0x8
    addi r9, r10, 0x10
    stw r10, 0x7c(r1)
    add r0, r11, r0
    li r5, 0x0
    stw r11, 0x88(r1)
    li r6, 0xff
    li r7, 0xff
    li r8, 0x80
    stw r10, 0x8c(r1)
    stw r0, 0x90(r1)
    stw r9, 0x94(r1)
    lwz r12, 0x40(r26)
    stw r11, 0x78(r1)
    lwz r12, 0x24(r12)
    stw r0, 0x80(r1)
    stw r9, 0x84(r1)
    mtctr r12
    bctrl
    L1cdd8:
    lis r4, lbl_80274A88@ha
    addi r3, r1, 0x6c
    addi r4, r4, lbl_80274A88@l
    addi r5, r1, 0x28
    addi r4, r4, 0x7
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x6c
    bl fn_800E7FB4
    mr r24, r3
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C9A60
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r24
    mr r4, r27
    mr r9, r30
    stw r6, 0xc(r1)
    mr r10, r29
    li r5, 0x0
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x48(r26)
    lwz r7, 0x4c(r26)
    lwz r8, 0x44(r26)
    bl fn_800E3040
    lbz r0, 0xf0(r26)
    cmplwi r0, 0x0
    beq L1d000
    lwz r0, 0xb0(r26)
    lwz r4, 0xf8(r26)
    lwz r3, 0xc8(r26)
    mr r28, r0
    cmpw r0, r4
    lwz r0, 0x4c(r26)
    addi r30, r3, 0x2
    lwz r29, 0x48(r26)
    add r30, r0, r30
    ble L1ce84
    mr r28, r4
    L1ce84:
    lwz r3, 0x68(r26)
    li r23, 0x0
    lwz r0, 0x6c(r26)
    add r25, r29, r3
    add r24, r30, r0
    b L1cf04
    L1ce9c:
    lwz r0, 0xf4(r26)
    lwz r3, 0xb4(r26)
    add r0, r23, r0
    mulli r0, r0, 0xc
    add r3, r3, r0
    bl fn_800C93EC
    mr r4, r3
    addi r3, r1, 0x60
    addi r5, r1, 0x24
    bl fn_800C9ABC
    mr r3, r26
    mr r4, r25
    lwz r12, 0x40(r26)
    mr r5, r24
    addi r6, r1, 0x60
    lfs f1, lbl_8036A240(r0)
    lwz r12, 0x20(r12)
    li r7, 0x1
    li r8, 0xff
    mtctr r12
    bctrl
    addi r3, r1, 0x60
    li r4, -0x1
    bl fn_800C9A60
    addi r24, r24, 0x10
    addi r23, r23, 0x1
    L1cf04:
    cmpw r23, r28
    blt L1ce9c
    lwz r6, 0xf4(r26)
    addi r8, r29, 0x4
    lwz r0, 0xec(r26)
    mr r3, r26
    lwz r7, 0x6c(r26)
    addi r4, r1, 0x50
    lwz r5, 0x60(r26)
    subf r0, r6, r0
    slwi r0, r0, 4
    stw r8, 0x40(r1)
    add r10, r7, r0
    subi r0, r5, 0x8
    add r10, r30, r10
    stw r8, 0x50(r1)
    add r9, r8, r0
    li r5, 0x0
    addi r0, r10, 0x10
    stw r10, 0x54(r1)
    li r6, 0xff
    li r7, 0xff
    stw r9, 0x58(r1)
    li r8, 0x80
    stw r0, 0x5c(r1)
    lwz r12, 0x40(r26)
    stw r10, 0x44(r1)
    lwz r12, 0x24(r12)
    stw r9, 0x48(r1)
    stw r0, 0x4c(r1)
    mtctr r12
    bctrl
    lis r3, lbl_80274A88@ha
    lwz r24, 0xc4(r26)
    addi r4, r3, lbl_80274A88@l
    addi r3, r1, 0x34
    addi r4, r4, 0x7
    addi r5, r1, 0x20
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x34
    bl fn_800E7FB4
    mr r25, r3
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    li r8, 0xff
    slwi r5, r28, 4
    stw r8, 0x8(r1)
    li r0, 0x0
    mr r3, r25
    mr r4, r27
    stw r8, 0xc(r1)
    mr r6, r29
    mr r7, r30
    mr r9, r24
    stw r8, 0x10(r1)
    addi r10, r5, 0x2
    li r5, 0x0
    stw r8, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r8, 0x44(r26)
    bl fn_800E3040
    L1d000:
    lmw r23, 0xbc(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_8011D014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800E43EC
    lbz r0, 0xf0(r31)
    lwz r4, lbl_80367240(r0)
    cmplwi r0, 0x0
    lwz r3, 0x0(r31)
    lwz r4, 0xc(r4)
    beq L1d104
    rlwinm. r0, r4, 0, 28, 28
    beq L1d05c
    lwz r4, 0xec(r31)
    subi r0, r4, 0x1
    stw r0, 0xec(r31)
    b L1d0a0
    L1d05c:
    rlwinm. r0, r4, 0, 29, 29
    beq L1d074
    lwz r4, 0xec(r31)
    addi r0, r4, 0x1
    stw r0, 0xec(r31)
    b L1d0a0
    L1d074:
    clrlwi. r0, r4, 31
    beq L1d08c
    lwz r4, 0xec(r31)
    subi r0, r4, 0xa
    stw r0, 0xec(r31)
    b L1d0a0
    L1d08c:
    rlwinm. r0, r4, 0, 30, 30
    beq L1d0a0
    lwz r4, 0xec(r31)
    addi r0, r4, 0xa
    stw r0, 0xec(r31)
    L1d0a0:
    lwz r0, 0xec(r31)
    cmpwi r0, 0x0
    bge L1d0b4
    li r0, 0x0
    stw r0, 0xec(r31)
    L1d0b4:
    lwz r0, 0xec(r31)
    lwz r4, 0xb0(r31)
    cmpw r0, r4
    blt L1d0cc
    subi r0, r4, 0x1
    stw r0, 0xec(r31)
    L1d0cc:
    lwz r6, 0xf4(r31)
    lwz r4, 0xf8(r31)
    lwz r5, 0xec(r31)
    add r0, r6, r4
    cmpw r5, r0
    blt L1d0f4
    subf r4, r4, r5
    addi r0, r4, 0x1
    stw r0, 0xf4(r31)
    b L1d100
    L1d0f4:
    cmpw r5, r6
    bge L1d100
    stw r5, 0xf4(r31)
    L1d100:
    bl fn_800E7C88
    L1d104:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011D118(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r5
    bl fn_800E4688
    lis r3, lbl_8028FDD0@ha
    li r0, 0x0
    addi r3, r3, lbl_8028FDD0@l
    addi r30, r1, 0x1c
    stw r3, 0x40(r31)
    stw r0, 0xac(r31)
    stw r0, 0xb0(r31)
    stw r0, 0xb4(r31)
    stw r0, 0xb8(r31)
    stw r0, 0xbc(r31)
    stw r0, 0xc0(r31)
    stw r0, 0xd8(r31)
    stw r0, 0xd4(r31)
    stw r0, 0xd0(r31)
    stw r0, 0xcc(r31)
    stw r0, 0xe8(r31)
    stw r0, 0xe4(r31)
    stw r0, 0xe0(r31)
    stw r0, 0xdc(r31)
    b L1d1fc
    L1d18c:
    mr r4, r29
    addi r3, r1, 0x1c
    bl fn_800C8D58
    mr r4, r30
    addi r3, r1, 0x10
    addi r5, r1, 0x8
    bl fn_800C9ABC
    li r0, 0x0
    addi r3, r31, 0xac
    stw r0, 0xc(r1)
    addi r6, r1, 0x10
    li r5, 0x1
    lwz r0, 0xb0(r31)
    lwz r4, 0xb4(r31)
    mulli r0, r0, 0xc
    add r4, r4, r0
    bl fn_800CA18C
    lwz r0, 0xbc(r31)
    addi r3, r31, 0xb8
    lwz r4, 0xc0(r31)
    addi r6, r1, 0xc
    slwi r0, r0, 2
    li r5, 0x1
    add r4, r4, r0
    bl fn_800C9BC4
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    L1d1fc:
    mr r3, r29
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne L1d18c
    li r0, 0x8
    li r3, 0x1
    stw r0, 0x68(r31)
    li r6, 0x0
    li r4, 0x10
    li r0, 0xa
    stw r3, 0x6c(r31)
    mr r3, r31
    lwz r5, 0x60(r31)
    stw r5, 0xc4(r31)
    lwz r5, 0x64(r31)
    stw r5, 0xc8(r31)
    stw r6, 0xfc(r31)
    lwz r5, 0xb0(r31)
    lwz r8, 0xc8(r31)
    lwz r7, 0x60(r31)
    slwi r5, r5, 4
    addi r5, r5, 0x2
    stw r6, 0xcc(r31)
    add r5, r8, r5
    stw r8, 0xd0(r31)
    stw r7, 0xd4(r31)
    stw r5, 0xd8(r31)
    lwz r7, 0x60(r31)
    subi r5, r7, 0x10
    stw r5, 0xdc(r31)
    stw r6, 0xe0(r31)
    stw r7, 0xe4(r31)
    stw r4, 0xe8(r31)
    stw r6, 0xec(r31)
    stb r6, 0xf0(r31)
    stw r6, 0xf4(r31)
    stw r0, 0xf8(r31)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8011D2AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x4
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x30
    lwz r31, 0x18(r3)
    mr r3, r31
    mtctr r0
    L1d2dc:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    bne L1d400
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    beq L1d2fc
    li r0, 0x180
    sth r0, 0x5c(r31)
    L1d2fc:
    mr r3, r29
    bl fn_8007C3BC
    lwz r5, 0x0(r3)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L1d334
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L1d334
    li r4, 0x1
    L1d334:
    clrlwi. r0, r4, 24
    bne L1d348
    lhz r0, 0x5c(r31)
    ori r0, r0, 0x4000
    sth r0, 0x5c(r31)
    L1d348:
    lhz r6, 0x5c(r31)
    mr r3, r29
    mr r7, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_8007BC3C
    slwi r4, r30, 2
    li r0, 0x82
    add r29, r31, r4
    stw r3, 0x48(r29)
    sth r0, 0x5c(r31)
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L1d3ac
    bl fn_80109B24
    clrlwi. r0, r3, 24
    beq L1d3ac
    lwz r3, 0x58(r31)
    bl fn_80109B24
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L1d3ac
    lwz r3, 0x58(r31)
    bl fn_80109B24
    b L1d3b0
    L1d3ac:
    li r3, 0xff
    L1d3b0:
    lwz r4, 0x48(r29)
    subi r0, r3, 0x4d
    stb r0, 0x41(r4)
    lwz r3, 0x48(r29)
    lbz r4, 0x5e(r31)
    bl fn_80079300
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne L1d3e0
    lwz r3, 0x48(r29)
    mr r4, r31
    bl fn_800791F0
    L1d3e0:
    lbz r3, 0x5e(r31)
    extsb r0, r3
    cmpw r0, r0
    beq L1d40c
    stb r3, 0x65(r31)
    stb r0, 0x5e(r31)
    bl fn_80120F94
    b L1d40c
    L1d400:
    addi r3, r3, 0x4
    addi r30, r30, 0x1
    bdnz L1d2dc
    L1d40c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
