/* game/render_8000ACE0.s whole-unit conversion (FIED-22 wave-7 lane Q21).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 fsubs, 0 lfs/
   stfs - pure-integer unit, standing order 22 does not block. The 30
   mtctr r12/bctrl indirect (function-pointer) sites carry no jumptable
   payload and transcribe as written (row 2188, monster_800D8E14.c Q17
   precedent); the 6 mtctr sites feeding bdnz counted loops (the eight-way
   unrolled lbl_802A66D8 walks in fn_8000ACE0/ADE4/B4E8/B660/BCA4/BE54)
   transcribe free. The 12 lbl_802A66D8@ha/@l lis/addi pairs and the lone
   lbl_802ADAFC@ha/@l pair keep their relocs verbatim on array externs
   (row 2185; neighbor render_8000C068.c / fn_8000CC88_nearmiss.c /
   8000C510_band.c precedent on the same word). The fn-address
   lis@ha/addi@l pairs (fn_8000B4D0 x2, in-unit default-handler sites) read
   extern void decls (monster_801181F8.c precedent). bl targets
   fn_8000BF00/fn_8000C60C/fn_8000CAF0/fn_8000CAA0 and the in-unit
   recursion fn_8000B9A4 extern-declare unprototyped ahead of same-TU
   definitions. stmw r27/lmw r27 (fn_8000B9A4 frame), lwzx, extsb/extsh,
   cntlzw/clrlslwi/extrwi/rlwinm/mulli/mulhw/srawi are register ops and
   transcribe verbatim. No sda21 sites, no crclr, no floats: this TU emits
   no .sdata/.sdata2/.data of its own, shifts no pool, needs no home grant.
*/

extern void fn_8000B4D0(...);
extern void fn_8000B9A4(...);
extern void fn_8000BF00(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);

extern unsigned char lbl_802A66D8[];
extern unsigned char lbl_802ADAFC[];

asm void fn_8000ACE0(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lis r4, lbl_802A66D8@ha
    li r6, 0x0
    li r0, 0x20
    addi r7, r4, lbl_802A66D8@l
    lwz r5, 0x4(r5)
    mr r4, r6
    mtctr r0
    L0ad00:
    lwz r0, 0x0(r7)
    cmplw r0, r5
    bne L0ad10
    stw r4, 0x10(r7)
    L0ad10:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad20
    stw r4, 0x10(r7)
    L0ad20:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad30
    stw r4, 0x10(r7)
    L0ad30:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad40
    stw r4, 0x10(r7)
    L0ad40:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad50
    stw r4, 0x10(r7)
    L0ad50:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad60
    stw r4, 0x10(r7)
    L0ad60:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad70
    stw r4, 0x10(r7)
    L0ad70:
    lwzu r0, 0x70(r7)
    cmplw r0, r5
    bne L0ad80
    stw r4, 0x10(r7)
    L0ad80:
    addi r6, r6, 0x7
    addi r7, r7, 0x70
    bdnz L0ad00
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000ADA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_8000BF00
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000ADE4(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lis r4, lbl_802A66D8@ha
    li r0, 0x20
    addi r6, r4, lbl_802A66D8@l
    lwz r5, 0x4(r5)
    li r4, 0x0
    mtctr r0
    L0ae00:
    lwz r0, 0x0(r6)
    cmplw r0, r5
    bne L0ae10
    b L0ae90
    L0ae10:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae20
    b L0ae90
    L0ae20:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae30
    b L0ae90
    L0ae30:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae40
    b L0ae90
    L0ae40:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae50
    b L0ae90
    L0ae50:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae60
    b L0ae90
    L0ae60:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae70
    b L0ae90
    L0ae70:
    lwzu r0, 0x70(r6)
    cmplw r0, r5
    bne L0ae80
    b L0ae90
    L0ae80:
    addi r4, r4, 0x7
    addi r6, r6, 0x70
    bdnz L0ae00
    li r6, 0x0
    L0ae90:
    cmplwi r6, 0x0
    beq L0aea0
    li r3, 0x0
    blr
    L0aea0:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000AEB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    lwz r3, 0x4(r3)
    srwi r0, r0, 16
    extsh r4, r0
    bl fn_8000CAF0
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000AF04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r4, r31
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_8000CAA0
    lwz r4, 0x4(r31)
    li r3, 0x0
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000AF4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r4, r31
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_8000CAF0
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000AF94(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    lwz r0, 0x0(r4)
    srwi r0, r0, 16
    sth r0, 0x28(r3)
    li r3, 0x1
    blr
}

asm void fn_8000AFB4(...) {
    nofralloc
    lwz r4, 0x4(r3)
    lwz r0, 0x4(r4)
    stw r0, 0x10(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x0
    blr
}

asm void fn_8000AFD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x4(r3)
    lwz r5, 0x0(r4)
    addi r0, r4, 0xc
    lwz r12, 0x4(r4)
    lwz r4, 0x8(r4)
    srwi r5, r5, 16
    extsh r5, r5
    stw r0, 0x4(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    addi r0, r4, 0xc
    lwz r4, 0x8(r4)
    stw r0, 0x4(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B050(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x4(r3)
    lwz r12, 0x8(r4)
    addi r5, r4, 0xc
    srwi r0, r12, 16
    stw r5, 0x4(r3)
    extsh r4, r12
    extsh r5, r0
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B090(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, 0x4(r3)
    lwz r4, 0x0(r5)
    addi r0, r5, 0x8
    lwz r12, 0x4(r5)
    srwi r4, r4, 16
    extsh r4, r4
    stw r0, 0x4(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B0D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0b104
    li r3, 0x0
    b L0b114
    L0b104:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    L0b114:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B128(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0b15c
    li r3, 0x0
    b L0b16c
    L0b15c:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    L0b16c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B180(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B1C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B1F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L0b278
    lwz r3, 0x4(r31)
    lwz r4, 0x0(r31)
    lwz r0, 0x0(r3)
    extrwi r3, r0, 8, 8
    b L0b268
    L0b234:
    clrlwi r0, r5, 20
    cmplwi r0, 0x1
    bne L0b260
    srwi r0, r5, 16
    extsh r0, r0
    cmpw r0, r3
    bne L0b260
    stw r4, 0x4(r31)
    li r0, 0x0
    stw r0, 0x10(r31)
    b L0b284
    L0b260:
    rlwinm r0, r5, 22, 26, 29
    add r4, r4, r0
    L0b268:
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    bne L0b234
    b L0b284
    L0b278:
    lwz r3, 0x4(r31)
    addi r0, r3, 0x8
    stw r0, 0x4(r31)
    L0b284:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B29C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0b320
    lwz r3, 0x4(r31)
    lwz r4, 0x0(r31)
    lwz r0, 0x0(r3)
    extrwi r3, r0, 8, 8
    b L0b310
    L0b2dc:
    clrlwi r0, r5, 20
    cmplwi r0, 0x1
    bne L0b308
    srwi r0, r5, 16
    extsh r0, r0
    cmpw r0, r3
    bne L0b308
    stw r4, 0x4(r31)
    li r0, 0x0
    stw r0, 0x10(r31)
    b L0b32c
    L0b308:
    rlwinm r0, r5, 22, 26, 29
    add r4, r4, r0
    L0b310:
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    bne L0b2dc
    b L0b32c
    L0b320:
    lwz r3, 0x4(r31)
    addi r0, r3, 0x8
    stw r0, 0x4(r31)
    L0b32c:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B344(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x4(r3)
    lwz r12, 0x4(r4)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B37C(...) {
    nofralloc
    lwz r4, 0x4(r3)
    li r0, 0x0
    lwz r4, 0x4(r4)
    stw r4, 0x0(r3)
    stw r4, 0x4(r3)
    stw r0, 0x10(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B39C(...) {
    nofralloc
    lwz r5, 0x4(r3)
    lha r4, 0x28(r3)
    lwz r0, 0x0(r5)
    cmpwi r4, 0x0
    extrwi r5, r0, 8, 8
    blt L0b410
    subi r0, r4, 0x1
    sth r0, 0x28(r3)
    lha r0, 0x28(r3)
    cmpwi r0, 0x0
    bne L0b410
    lwz r4, 0x0(r3)
    b L0b404
    L0b3d0:
    clrlwi r0, r6, 20
    cmplwi r0, 0x1
    bne L0b3fc
    srwi r0, r6, 16
    extsh r0, r0
    cmpw r0, r5
    bne L0b3fc
    stw r4, 0x4(r3)
    li r0, 0x0
    stw r0, 0x10(r3)
    b L0b410
    L0b3fc:
    rlwinm r0, r6, 22, 26, 29
    add r4, r4, r0
    L0b404:
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    bne L0b3d0
    L0b410:
    li r3, 0x1
    blr
}

asm void fn_8000B418(...) {
    nofralloc
    lwz r4, 0x4(r3)
    lwz r5, 0x0(r3)
    lwz r0, 0x0(r4)
    extrwi r4, r0, 8, 8
    b L0b460
    L0b42c:
    clrlwi r0, r6, 20
    cmplwi r0, 0x1
    bne L0b458
    srwi r0, r6, 16
    extsh r0, r0
    cmpw r0, r4
    bne L0b458
    stw r5, 0x4(r3)
    li r0, 0x0
    stw r0, 0x10(r3)
    b L0b46c
    L0b458:
    rlwinm r0, r6, 22, 26, 29
    add r5, r5, r0
    L0b460:
    lwz r6, 0x0(r5)
    cmplwi r6, 0x0
    bne L0b42c
    L0b46c:
    li r3, 0x1
    blr
}

asm void fn_8000B474(...) {
    nofralloc
    lis r4, fn_8000B4D0@ha
    addi r0, r4, fn_8000B4D0@l
    stw r0, 0x10(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x0
    blr
}

asm void fn_8000B494(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    lwz r0, 0x0(r4)
    srwi r0, r0, 16
    extsh. r0, r0
    bne L0b4b8
    li r3, 0x0
    blr
    L0b4b8:
    lis r4, fn_8000B4D0@ha
    sth r0, 0x28(r3)
    addi r0, r4, fn_8000B4D0@l
    stw r0, 0x10(r3)
    li r3, 0x0
    blr
}

asm void fn_8000B4D0(...) {
    nofralloc
    blr
}

asm void fn_8000B4D4(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B4E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802A66D8@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x20
    addi r4, r4, lbl_802A66D8@l
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    mtctr r0
    L0b514:
    cmplw r3, r31
    beq L0b534
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b534
    bl fn_8000C60C
    b L0b63c
    L0b534:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b558
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b558
    bl fn_8000C60C
    b L0b63c
    L0b558:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b57c
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b57c
    bl fn_8000C60C
    b L0b63c
    L0b57c:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b5a0
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b5a0
    bl fn_8000C60C
    b L0b63c
    L0b5a0:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b5c4
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b5c4
    bl fn_8000C60C
    b L0b63c
    L0b5c4:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b5e8
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b5e8
    bl fn_8000C60C
    b L0b63c
    L0b5e8:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b60c
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b60c
    bl fn_8000C60C
    b L0b63c
    L0b60c:
    addi r3, r3, 0x70
    cmplw r3, r31
    beq L0b630
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r4, r0
    bne L0b630
    bl fn_8000C60C
    b L0b63c
    L0b630:
    addi r5, r5, 0x7
    addi r3, r3, 0x70
    bdnz L0b514
    L0b63c:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B660(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802A66D8@ha
    mr r7, r3
    stw r0, 0x14(r1)
    li r0, 0x20
    addi r4, r4, lbl_802A66D8@l
    li r5, 0x0
    li r6, 0x0
    mtctr r0
    L0b688:
    lwz r3, 0x0(r4)
    lwz r0, 0x0(r7)
    cmplw r3, r0
    bne L0b69c
    addi r6, r6, 0x1
    L0b69c:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b6b0
    addi r6, r6, 0x1
    L0b6b0:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b6c4
    addi r6, r6, 0x1
    L0b6c4:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b6d8
    addi r6, r6, 0x1
    L0b6d8:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b6ec
    addi r6, r6, 0x1
    L0b6ec:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b700
    addi r6, r6, 0x1
    L0b700:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b714
    addi r6, r6, 0x1
    L0b714:
    lwz r0, 0x0(r7)
    lwzu r3, 0x70(r4)
    cmplw r3, r0
    bne L0b728
    addi r6, r6, 0x1
    L0b728:
    addi r5, r5, 0x7
    addi r4, r4, 0x70
    bdnz L0b688
    cmpwi r6, 0x1
    ble L0b74c
    mr r3, r7
    bl fn_8000C60C
    li r3, 0x0
    b L0b75c
    L0b74c:
    lwz r4, 0x4(r7)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r7)
    L0b75c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B76C(...) {
    nofralloc
    lbz r0, 0x2c(r3)
    ori r0, r0, 0x4
    stb r0, 0x2c(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B78C(...) {
    nofralloc
    lwz r4, 0x4(r3)
    lwz r0, 0x4(r4)
    stw r0, 0xc(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B7AC(...) {
    nofralloc
    lwz r4, 0x4(r3)
    lwz r0, 0x4(r4)
    stw r0, 0x8(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B7CC(...) {
    nofralloc
    lwz r4, 0x4(r3)
    lwz r0, 0x4(r4)
    stw r0, 0x14(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x8
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B7EC(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    lwz r0, 0x0(r4)
    srwi r0, r0, 16
    stb r0, 0x2b(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B80C(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    lwz r0, 0x0(r4)
    srwi r0, r0, 16
    stb r0, 0x2a(r3)
    li r3, 0x1
    blr
}

asm void fn_8000B82C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000C60C
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B850(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L0b8f0
    lbz r0, 0x2d(r30)
    cmplwi r0, 0x0
    bne L0b8f0
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L0b8f0
    lwz r0, 0x10(r30)
    cmplwi r0, 0x0
    bne L0b8f0
    lis r3, lbl_802ADAFC@ha
    addi r31, r3, lbl_802ADAFC@l
    L0b8a0:
    lwz r4, 0x4(r30)
    mr r3, r30
    lwz r0, 0x0(r4)
    rlwinm r4, r0, 26, 27, 29
    clrlslwi r0, r0, 24, 2
    lwzx r4, r31, r4
    lwzx r12, r4, r0
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L0b8f0
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L0b8f0
    lbz r0, 0x2d(r30)
    cmplwi r0, 0x0
    bne L0b8f0
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    beq L0b8a0
    L0b8f0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B908(...) {
    nofralloc
    clrlwi r0, r3, 24
    lis r3, lbl_802A66D8@ha
    mulli r4, r0, 0x70
    addi r0, r3, lbl_802A66D8@l
    add r3, r0, r4
    blr
}

asm void fn_8000B920(...) {
    nofralloc
    lis r5, lbl_802A66D8@ha
    lis r4, 0x9249
    addi r0, r5, lbl_802A66D8@l
    subf r0, r0, r3
    addi r3, r4, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 6
    srwi r3, r0, 31
    add r0, r0, r3
    clrlwi r3, r0, 24
    blr
}

asm void fn_8000B950(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    mr r12, r31
    stw r30, 0x8(r1)
    mr r30, r3
    mtctr r12
    bctrl
    lwz r3, 0x1c(r30)
    cmplwi r3, 0x0
    beq L0b98c
    mr r4, r31
    bl fn_8000B9A4
    L0b98c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000B9A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r31, r4
    lwz r30, 0x24(r3)
    cmplwi r30, 0x0
    beq L0bb1c
    lwz r29, 0x24(r30)
    cmplwi r29, 0x0
    beq L0ba68
    lwz r28, 0x24(r29)
    cmplwi r28, 0x0
    beq L0ba14
    lwz r3, 0x24(r28)
    cmplwi r3, 0x0
    beq L0b9f0
    bl fn_8000B9A4
    L0b9f0:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r3, 0x1c(r28)
    cmplwi r3, 0x0
    beq L0ba14
    mr r4, r31
    bl fn_8000B9A4
    L0ba14:
    mr r12, r31
    mr r3, r29
    mtctr r12
    bctrl
    lwz r28, 0x1c(r29)
    cmplwi r28, 0x0
    beq L0ba68
    lwz r3, 0x24(r28)
    cmplwi r3, 0x0
    beq L0ba44
    mr r4, r31
    bl fn_8000B9A4
    L0ba44:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r3, 0x1c(r28)
    cmplwi r3, 0x0
    beq L0ba68
    mr r4, r31
    bl fn_8000B9A4
    L0ba68:
    mr r12, r31
    mr r3, r30
    mtctr r12
    bctrl
    lwz r28, 0x1c(r30)
    cmplwi r28, 0x0
    beq L0bb1c
    lwz r29, 0x24(r28)
    cmplwi r29, 0x0
    beq L0bac8
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0baa4
    mr r4, r31
    bl fn_8000B9A4
    L0baa4:
    mr r12, r31
    mr r3, r29
    mtctr r12
    bctrl
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0bac8
    mr r4, r31
    bl fn_8000B9A4
    L0bac8:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r28, 0x1c(r28)
    cmplwi r28, 0x0
    beq L0bb1c
    lwz r3, 0x24(r28)
    cmplwi r3, 0x0
    beq L0baf8
    mr r4, r31
    bl fn_8000B9A4
    L0baf8:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r3, 0x1c(r28)
    cmplwi r3, 0x0
    beq L0bb1c
    mr r4, r31
    bl fn_8000B9A4
    L0bb1c:
    mr r12, r31
    mr r3, r27
    mtctr r12
    bctrl
    lwz r28, 0x1c(r27)
    cmplwi r28, 0x0
    beq L0bc90
    lwz r29, 0x24(r28)
    cmplwi r29, 0x0
    beq L0bbdc
    lwz r30, 0x24(r29)
    cmplwi r30, 0x0
    beq L0bb88
    lwz r3, 0x24(r30)
    cmplwi r3, 0x0
    beq L0bb64
    mr r4, r31
    bl fn_8000B9A4
    L0bb64:
    mr r12, r31
    mr r3, r30
    mtctr r12
    bctrl
    lwz r3, 0x1c(r30)
    cmplwi r3, 0x0
    beq L0bb88
    mr r4, r31
    bl fn_8000B9A4
    L0bb88:
    mr r12, r31
    mr r3, r29
    mtctr r12
    bctrl
    lwz r29, 0x1c(r29)
    cmplwi r29, 0x0
    beq L0bbdc
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0bbb8
    mr r4, r31
    bl fn_8000B9A4
    L0bbb8:
    mr r12, r31
    mr r3, r29
    mtctr r12
    bctrl
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0bbdc
    mr r4, r31
    bl fn_8000B9A4
    L0bbdc:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r28, 0x1c(r28)
    cmplwi r28, 0x0
    beq L0bc90
    lwz r29, 0x24(r28)
    cmplwi r29, 0x0
    beq L0bc3c
    lwz r3, 0x24(r29)
    cmplwi r3, 0x0
    beq L0bc18
    mr r4, r31
    bl fn_8000B9A4
    L0bc18:
    mr r12, r31
    mr r3, r29
    mtctr r12
    bctrl
    lwz r3, 0x1c(r29)
    cmplwi r3, 0x0
    beq L0bc3c
    mr r4, r31
    bl fn_8000B9A4
    L0bc3c:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r28, 0x1c(r28)
    cmplwi r28, 0x0
    beq L0bc90
    lwz r3, 0x24(r28)
    cmplwi r3, 0x0
    beq L0bc6c
    mr r4, r31
    bl fn_8000B9A4
    L0bc6c:
    mr r12, r31
    mr r3, r28
    mtctr r12
    bctrl
    lwz r3, 0x1c(r28)
    cmplwi r3, 0x0
    beq L0bc90
    mr r4, r31
    bl fn_8000B9A4
    L0bc90:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000BCA4(...) {
    nofralloc
    lis r4, lbl_802A66D8@ha
    li r0, 0x80
    addi r4, r4, lbl_802A66D8@l
    li r11, 0x0
    mr r10, r4
    mtctr r0
    L0bcbc:
    lwz r0, 0x0(r10)
    cmplwi r0, 0x0
    beq L0bd20
    lwz r5, 0x14(r10)
    mr r6, r3
    b L0bcf4
    L0bcd4:
    extsb r4, r4
    extsb r0, r7
    cmpw r4, r0
    beq L0bcec
    subf r0, r8, r9
    b L0bd10
    L0bcec:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L0bcf4:
    lbz r4, 0x0(r5)
    lbz r7, 0x0(r6)
    extsb r9, r4
    extsb r8, r7
    or. r0, r9, r8
    bne L0bcd4
    li r0, 0x0
    L0bd10:
    cmplwi r0, 0x0
    bne L0bd20
    mr r3, r10
    blr
    L0bd20:
    lwzu r0, 0x70(r10)
    cmplwi r0, 0x0
    beq L0bd84
    mr r6, r3
    lwz r5, 0x14(r10)
    b L0bd58
    L0bd38:
    extsb r4, r4
    extsb r0, r7
    cmpw r4, r0
    beq L0bd50
    subf r0, r8, r9
    b L0bd74
    L0bd50:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L0bd58:
    lbz r4, 0x0(r5)
    lbz r7, 0x0(r6)
    extsb r9, r4
    extsb r8, r7
    or. r0, r9, r8
    bne L0bd38
    li r0, 0x0
    L0bd74:
    cmplwi r0, 0x0
    bne L0bd84
    mr r3, r10
    blr
    L0bd84:
    addi r11, r11, 0x1
    addi r10, r10, 0x70
    bdnz L0bcbc
    li r3, 0x0
    blr
}

asm void fn_8000BD98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802A66D8@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_802A66D8@l
    stw r31, 0x1c(r1)
    mr r31, r0
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    L0bdc4:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0be28
    lwz r4, 0x14(r31)
    mr r5, r29
    b L0bdfc
    L0bddc:
    extsb r3, r3
    extsb r0, r6
    cmpw r3, r0
    beq L0bdf4
    subf r0, r7, r8
    b L0be18
    L0bdf4:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    L0bdfc:
    lbz r3, 0x0(r4)
    lbz r6, 0x0(r5)
    extsb r8, r3
    extsb r7, r6
    or. r0, r8, r7
    bne L0bddc
    li r0, 0x0
    L0be18:
    cmplwi r0, 0x0
    bne L0be28
    mr r3, r31
    bl fn_8000C60C
    L0be28:
    addi r30, r30, 0x1
    addi r31, r31, 0x70
    cmpwi r30, 0x100
    blt L0bdc4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000BE54(...) {
    nofralloc
    lis r4, lbl_802A66D8@ha
    li r0, 0x20
    addi r4, r4, lbl_802A66D8@l
    li r6, 0x0
    mr r5, r4
    li r4, 0x0
    mtctr r0
    L0be70:
    lwz r0, 0x0(r5)
    cmplw r0, r3
    bne L0be80
    stw r4, 0x10(r5)
    L0be80:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0be90
    stw r4, 0x10(r5)
    L0be90:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0bea0
    stw r4, 0x10(r5)
    L0bea0:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0beb0
    stw r4, 0x10(r5)
    L0beb0:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0bec0
    stw r4, 0x10(r5)
    L0bec0:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0bed0
    stw r4, 0x10(r5)
    L0bed0:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0bee0
    stw r4, 0x10(r5)
    L0bee0:
    lwzu r0, 0x70(r5)
    cmplw r0, r3
    bne L0bef0
    stw r4, 0x10(r5)
    L0bef0:
    addi r6, r6, 0x7
    addi r5, r5, 0x70
    bdnz L0be70
    blr
}

asm void fn_8000BF00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802A66D8@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_802A66D8@l
    stw r31, 0x1c(r1)
    mr r31, r0
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    L0bf2c:
    lwz r0, 0x0(r31)
    cmplw r0, r29
    bne L0bf40
    mr r3, r31
    bl fn_8000C60C
    L0bf40:
    addi r30, r30, 0x1
    addi r31, r31, 0x70
    cmpwi r30, 0x100
    blt L0bf2c
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000BF6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802A66D8@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_802A66D8@l
    stw r31, 0x1c(r1)
    mr r31, r0
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    L0bfa0:
    lwz r0, 0x0(r31)
    cmplw r0, r28
    bne L0bfbc
    mr r12, r29
    mr r3, r31
    mtctr r12
    bctrl
    L0bfbc:
    addi r30, r30, 0x1
    addi r31, r31, 0x70
    cmpwi r30, 0x100
    blt L0bfa0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000BFEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802A66D8@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_802A66D8@l
    stw r31, 0x1c(r1)
    mr r31, r0
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    L0c018:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L0c034
    mr r12, r29
    mr r3, r31
    mtctr r12
    bctrl
    L0c034:
    addi r30, r30, 0x1
    addi r31, r31, 0x70
    cmpwi r30, 0x100
    blt L0c018
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
