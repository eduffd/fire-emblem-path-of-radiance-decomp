/* game/render_8000C60C.s whole-unit conversion (FIED-22 wave-46 lane Q168,
   COORDINATION row FIED-22-Q168; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars; render_8000A420.c same-window precedent).
   6 fns, 469 instructions, 39 labels, .text 0x8000C60C-0x8000CD60 1,876B
   (sliced from game/render_8000C194.s; rows 269/316/494-2535 neighbor carve
   history - residual unit, no standing walls, every fn transcribed here
   verbatim as register ops).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd/lfs/
   stfs/stfd/fadds/fmuls/fsubs/fdivs/fctiwz, 0 psq quantizers, 0 crset/
   crclr, 0 mtspr, 0 float mnemonics at all - standing order 22 does not
   fire. The 9 mtctr + 8 bctrl indirect sites transcribe free (row 2188/
   render_8000CD88.c precedent): the 8 r12 dispatches are display-list
   method calls over offset 0x8 in fn_8000C6AC and the lbl_802ADAFC vtable
   walk in fn_8000CAF0; the ninth mtctr r0 feeds fn_8000CC88's bdnz
   counted loop (0x100 iterations over the lbl_802A66D8 table).
   The 7 lbl_80367148@sda21 sites (3 lwz + 3 stw r3 head-pointer pops in
   fn_8000C6AC + 1 stw r6 heap-head store in fn_8000CC88; .sbss word
   data:4byte per symbols.txt) dissolve to named-external scalar reads
   lbl_80367148(r0) on extern int (Q55/Q56 correction; btlanm_8004FE98.c/
   render_8000A420.c precedent).
   The 6 lis@ha/addi@l pairs - lbl_802ADADC x2 (fn_8000C60C unlink walk +
   fn_8000CAF0 table walk), lbl_80267CB0 x1, lbl_802A66D8 x1,
   lbl_802ADAFC x1, lbl_80283828 x1 (fn_8000CC88 heap init) - keep their
   relocs verbatim on unsigned char[] externs (row 2185;
   render_8000A420.c convention on the same words). Zero li-immediate-on-
   label sites, so the la rule does not fire.
   The 17 bl sites: 9 over fn_8000C6AC (1 from fn_8000C60C + 8 in-unit
   recursion), 1 over fn_8000CAA0 and 2 over fn_8000CAF0 (both defined
   later in this TU, extern-declared ahead - render_8000ACE0.c convention),
   4 over fn_8000C52C and 1 over fn_8000C540 (8000C510_band.c defs) - all
   extern-declared unprototyped.
   Zero filler branches (48 00 00 04), zero b-to-next, zero b-to-self: the
   4 bare b sites (0x8000C668/CA88/CAC0/CBA8) all target non-adjacent
   labels, so the row 2334/2338 -O4 peephole class cannot engage; default
   flags (no extra_cflags). All 39 .L_ labels are in-unit and spell
   L0Cxxx (last-5-hex, case-kept; autoproc_80056B0C.c convention). L0CBD4/
   L0CC0C overlap monster_8010CA9C.c's vocabulary, but landed files already
   duplicate labels across TUs (L01868 et al) - asm labels are scoped and
   do not collide. Label census scanned every operand identifier (Q5
   lesson): vocabulary is only fn_/lbl_/.L_ names, no __files-form
   externs. */

extern unsigned char lbl_80267CB0[];
extern unsigned char lbl_80283828[];
extern unsigned char lbl_802A66D8[];
extern unsigned char lbl_802ADADC[];
extern unsigned char lbl_802ADAFC[];
extern int lbl_80367148;

extern void fn_8000C52C(...);
extern void fn_8000C540(...);
extern void fn_8000C6AC(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);

asm void fn_8000C60C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L0C69C
    lwz r4, 0x20(r3)
    cmplwi r4, 0x0
    beq L0C634
    lwz r0, 0x24(r3)
    stw r0, 0x24(r4)
    L0C634:
    lwz r4, 0x24(r3)
    cmplwi r4, 0x0
    beq L0C648
    lwz r0, 0x20(r3)
    stw r0, 0x20(r4)
    L0C648:
    lwz r5, 0x18(r3)
    cmplwi r5, 0x8
    ble L0C66C
    lwz r0, 0x1c(r5)
    cmplw r0, r3
    bne L0C68C
    lwz r0, 0x24(r3)
    stw r0, 0x1c(r5)
    b L0C68C
    L0C66C:
    lis r4, lbl_802ADADC@ha
    slwi r5, r5, 2
    addi r4, r4, lbl_802ADADC@l
    lwzx r0, r4, r5
    cmplw r0, r3
    bne L0C68C
    lwz r0, 0x24(r3)
    stwx r0, r4, r5
    L0C68C:
    li r0, 0x0
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    bl fn_8000C6AC
    L0C69C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000C6AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lwz r31, 0x24(r3)
    cmplwi r31, 0x0
    beq L0C854
    lwz r29, 0x24(r31)
    cmplwi r29, 0x0
    beq L0C760
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C6F0
    bl fn_8000C6AC
    L0C6F0:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C700
    bl fn_8000C6AC
    L0C700:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C760
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C724
    mr r3, r29
    mtctr r12
    bctrl
    L0C724:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C760
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C760:
    lwz r29, 0x1c(r31)
    cmplwi r29, 0x0
    beq L0C7EC
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C77C
    bl fn_8000C6AC
    L0C77C:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C78C
    bl fn_8000C6AC
    L0C78C:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C7EC
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C7B0
    mr r3, r29
    mtctr r12
    bctrl
    L0C7B0:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C7EC
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C7EC:
    lbz r0, 0x2c(r31)
    clrlwi. r0, r0, 31
    bne L0C854
    lwz r12, 0x8(r31)
    cmplwi r12, 0x0
    beq L0C810
    mr r3, r31
    mtctr r12
    bctrl
    L0C810:
    lwz r3, lbl_80367148(r0)
    li r0, 0x0
    subi r3, r3, 0x4
    stw r3, lbl_80367148(r0)
    stw r31, 0x0(r3)
    stw r0, 0x0(r31)
    stw r0, 0x10(r31)
    lbz r0, 0x2c(r31)
    ori r0, r0, 0x1
    stb r0, 0x2c(r31)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C854
    lwz r4, 0x18(r31)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C854:
    lwz r31, 0x1c(r30)
    cmplwi r31, 0x0
    beq L0C9E0
    lwz r29, 0x24(r31)
    cmplwi r29, 0x0
    beq L0C8EC
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C87C
    bl fn_8000C6AC
    L0C87C:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C88C
    bl fn_8000C6AC
    L0C88C:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C8EC
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C8B0
    mr r3, r29
    mtctr r12
    bctrl
    L0C8B0:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C8EC
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C8EC:
    lwz r29, 0x1c(r31)
    cmplwi r29, 0x0
    beq L0C978
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0C908
    bl fn_8000C6AC
    L0C908:
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0C918
    bl fn_8000C6AC
    L0C918:
    lbz r0, 0x2c(r29)
    clrlwi. r0, r0, 31
    bne L0C978
    lwz r12, 0x8(r29)
    cmplwi r12, 0x0
    beq L0C93C
    mr r3, r29
    mtctr r12
    bctrl
    L0C93C:
    mr r3, r29
    bl fn_8000C52C
    li r0, 0x0
    stw r0, 0x0(r29)
    stw r0, 0x10(r29)
    lbz r0, 0x2c(r29)
    ori r0, r0, 0x1
    stb r0, 0x2c(r29)
    lbz r0, 0x2c(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C978
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C978:
    lbz r0, 0x2c(r31)
    clrlwi. r0, r0, 31
    bne L0C9E0
    lwz r12, 0x8(r31)
    cmplwi r12, 0x0
    beq L0C99C
    mr r3, r31
    mtctr r12
    bctrl
    L0C99C:
    lwz r3, lbl_80367148(r0)
    li r0, 0x0
    subi r3, r3, 0x4
    stw r3, lbl_80367148(r0)
    stw r31, 0x0(r3)
    stw r0, 0x0(r31)
    stw r0, 0x10(r31)
    lbz r0, 0x2c(r31)
    ori r0, r0, 0x1
    stb r0, 0x2c(r31)
    lbz r0, 0x2c(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0C9E0
    lwz r4, 0x18(r31)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0C9E0:
    lbz r0, 0x2c(r30)
    clrlwi. r0, r0, 31
    bne L0CA48
    lwz r12, 0x8(r30)
    cmplwi r12, 0x0
    beq L0CA04
    mr r3, r30
    mtctr r12
    bctrl
    L0CA04:
    lwz r3, lbl_80367148(r0)
    li r0, 0x0
    subi r3, r3, 0x4
    stw r3, lbl_80367148(r0)
    stw r30, 0x0(r3)
    stw r0, 0x0(r30)
    stw r0, 0x10(r30)
    lbz r0, 0x2c(r30)
    ori r0, r0, 0x1
    stb r0, 0x2c(r30)
    lbz r0, 0x2c(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L0CA48
    lwz r4, 0x18(r30)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L0CA48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000CA64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    bne L0CA7C
    li r4, 0x3
    L0CA7C:
    cmpwi r4, 0x0
    bge L0CA8C
    bl fn_8000CAA0
    b L0CA90
    L0CA8C:
    bl fn_8000CAF0
    L0CA90:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000CAA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000CAF0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L0CAC4
    li r3, 0x0
    b L0CAE0
    L0CAC4:
    lbz r0, 0x2c(r3)
    ori r0, r0, 0x2
    stb r0, 0x2c(r3)
    lwz r5, 0x18(r3)
    lbz r4, 0x2d(r5)
    addi r0, r4, 0x1
    stb r0, 0x2d(r5)
    L0CAE0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000CAF0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8000C540
    stw r29, 0x0(r3)
    mr r31, r3
    lis r4, lbl_80267CB0@ha
    li r6, 0x0
    stw r29, 0x4(r31)
    addi r3, r4, lbl_80267CB0@l
    addi r5, r3, 0x78
    li r4, -0x1
    stw r6, 0x8(r31)
    li r3, 0xff
    li r0, 0x8
    cmplwi r30, 0x8
    stw r6, 0xc(r31)
    stw r6, 0x10(r31)
    stw r5, 0x14(r31)
    stw r6, 0x18(r31)
    stw r6, 0x1c(r31)
    stw r6, 0x20(r31)
    stw r6, 0x24(r31)
    sth r4, 0x28(r31)
    stb r3, 0x2a(r31)
    stb r0, 0x2c(r31)
    stb r6, 0x2d(r31)
    stb r6, 0x2e(r31)
    bge L0CBAC
    lis r3, lbl_802ADADC@ha
    stb r6, 0x2b(r31)
    slwi r4, r30, 2
    addi r3, r3, lbl_802ADADC@l
    lwzx r5, r3, r4
    cmplwi r5, 0x0
    beq L0CBA0
    stw r31, 0x20(r5)
    lwzx r0, r3, r4
    stw r0, 0x24(r31)
    L0CBA0:
    stw r30, 0x18(r31)
    stwx r31, r3, r4
    b L0CBD4
    L0CBAC:
    lbz r0, 0x2b(r30)
    stb r0, 0x2b(r31)
    lwz r3, 0x1c(r30)
    cmplwi r3, 0x0
    beq L0CBCC
    stw r31, 0x20(r3)
    lwz r0, 0x1c(r30)
    stw r0, 0x24(r31)
    L0CBCC:
    stw r31, 0x1c(r30)
    stw r30, 0x18(r31)
    L0CBD4:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0CC5C
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lwz r0, 0x10(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lis r3, lbl_802ADAFC@ha
    addi r30, r3, lbl_802ADAFC@l
    L0CC0C:
    lwz r4, 0x4(r31)
    mr r3, r31
    lwz r0, 0x0(r4)
    rlwinm r4, r0, 26, 27, 29
    clrlslwi r0, r0, 24, 2
    lwzx r4, r30, r4
    lwzx r12, r4, r0
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0CC5C
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0CC5C
    lbz r0, 0x2d(r31)
    cmplwi r0, 0x0
    bne L0CC5C
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    beq L0CC0C
    L0CC5C:
    lbz r0, 0x2c(r31)
    mr r3, r31
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0x2c(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000CC88(...) {
    nofralloc
    lis r3, lbl_802A66D8@ha
    li r0, 0x100
    addi r8, r3, lbl_802A66D8@l
    addi r4, r8, 0x0
    addi r5, r8, 0x7000
    mtctr r0
    li r7, 0x0
    li r3, -0x1
    li r0, 0xff
    L0CCAC:
    stw r7, 0x0(r4)
    stw r7, 0x4(r4)
    stw r7, 0x8(r4)
    stw r7, 0xc(r4)
    stw r7, 0x10(r4)
    stw r7, 0x14(r4)
    stw r7, 0x18(r4)
    stw r7, 0x1c(r4)
    stw r7, 0x20(r4)
    stw r7, 0x24(r4)
    sth r3, 0x28(r4)
    stb r0, 0x2a(r4)
    stb r7, 0x2b(r4)
    stb r7, 0x2c(r4)
    stb r7, 0x2d(r4)
    stw r4, 0x0(r5)
    addi r5, r5, 0x4
    stb r7, 0x2e(r4)
    addi r4, r4, 0x70
    bdnz L0CCAC
    lis r4, lbl_80283828@ha
    stw r7, 0x7424(r8)
    addi r5, r8, 0x7424
    addi r3, r8, 0x7404
    addi r6, r8, 0x7000
    addi r0, r4, lbl_80283828@l
    stw r7, 0x400(r6)
    stw r6, lbl_80367148(r0)
    stw r7, 0x4(r5)
    stw r7, 0x8(r5)
    stw r7, 0xc(r5)
    stw r7, 0x10(r5)
    stw r7, 0x14(r5)
    stw r7, 0x18(r5)
    stw r7, 0x1c(r5)
    stw r0, 0x7424(r8)
    stw r7, 0x7404(r8)
    stw r7, 0x4(r3)
    stw r7, 0x8(r3)
    stw r7, 0xc(r3)
    stw r7, 0x10(r3)
    stw r7, 0x14(r3)
    stw r7, 0x18(r3)
    stw r7, 0x1c(r3)
    blr
}
