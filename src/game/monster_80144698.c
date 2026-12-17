/* game/monster_80144698.s whole-unit conversion (FIED-22-Q192 lane).
/* game/monster_80144698.s whole-unit conversion (FIED-22-Q192 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 12 fns
   (fn_80144698 0x2C / fn_801446C4 0xE0 / fn_801447A4 0x10 / fn_801447B4
   0x9C / fn_80144850 0xC / fn_8014485C 0x30 / fn_8014488C 0x8C /
   fn_80144918 0xF4 / fn_80144A0C 0x68 / fn_80144A74 0xA8 / fn_80144B1C
   0x1C / fn_80144B38 0x24), 305 instructions, 15 .L_ labels, .text
   0x80144698-0x80144B5C 1,220B. The unit is dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing order
   22 dissolved per the lane context (Q4/Q8/Q48-Q76 precedent chain), not
   engaged. The 2 sda21 sites (lbl_80367AE0 x1 stw / x1 lwz) are (r0)
   form, spelled int per symbols.txt data:4byte and read named-external
   (dtk auto bands own the definitions, row 2175 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 14 lis@ha/addi@l pairs keep their relocs verbatim:
   fn_80144610 x2 (fn address, extern void decl - recipe/
   monster_8009A67C.c precedent) and 8 lbl_8028/8029 data labels x12
   (unsigned char[] array externs, gutil_80073E70.c/monster_800C79FC.c
   decl precedent). The 19 bl sites over 13 distinct externs (12 fn_ +
   fn_8022C1E8; fn_80144B1C/fn_80144B38 are same-TU and take the extern
   decl per gutil_8005C7C8.c/monster_800C15A8.c precedent) go extern
   void decls. The 6 mtctr/bctrl pairs transcribe free. Zero lwzu, zero
   li-to-label sites, zero 48 00 00 04 scheduler fillers (rows
   2334/2338 did not fire; default flags, no -opt level=0). All 15 .L_
   branch labels spell L + last-5-hex (L44728..L44AFC, collision-free:
   single 0x80144____ window). */

extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_8013692C(...);
extern void fn_8013F0F0(...);
extern void fn_8013F1A0(...);
extern void fn_8013F2A4(...);
extern void fn_80144610(...);
extern void fn_80144B1C(...);
extern void fn_80144B38(...);
extern void fn_80144B5C(...);
extern void fn_80144D74(...);
extern void fn_80144D7C(...);
extern void fn_80144D80(...);
extern void fn_8022C1E8(...);
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_802923E0[];
extern unsigned char lbl_80292434[];
extern unsigned char lbl_80292488[];
extern unsigned char lbl_802924DC[];
extern unsigned char lbl_80292504[];
extern unsigned char lbl_80295478[];
extern int lbl_80367AE0;

asm void fn_80144698(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801446C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    stw r0, 0x14(r1)
    li r0, 0x6
    stw r31, 0xc(r1)
    mr r31, r3
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x6
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L44728
    bl fn_8013F0F0
    L44728:
    li r3, 0x9c
    bl fn_800C42D8
    mr. r0, r3
    beq L44774
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r9, 0x14(r31)
    subf r4, r4, r0
    lha r0, 0x18(r31)
    lha r7, 0x22(r31)
    extsh r4, r4
    subf r0, r9, r0
    subi r8, r7, 0x5
    subi r4, r4, 0xc
    extsh r7, r0
    bl fn_8013692C
    mr r0, r3
    L44774:
    stw r0, 0x48(r31)
    li r0, 0x1
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013F1A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801447A4(...) {
    nofralloc
    lwz r3, 0x128(r3)
    stw r4, 0x3c(r3)
    stw r4, lbl_80367AE0(r0)
    blr
}

asm void fn_801447B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L44834
    lis r3, lbl_802923E0@ha
    addi r0, r3, lbl_802923E0@l
    stw r0, 0x0(r30)
    beq L44824
    lis r3, lbl_80292434@ha
    addi r0, r3, lbl_80292434@l
    stw r0, 0x0(r30)
    beq L44824
    lis r3, lbl_80292488@ha
    lis r4, fn_80144610@ha
    addi r0, r3, lbl_80292488@l
    li r5, 0xc
    stw r0, 0x0(r30)
    addi r3, r30, 0x90
    addi r4, r4, fn_80144610@l
    li r6, 0xb
    bl fn_8022C1E8
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    L44824:
    extsh. r0, r31
    ble L44834
    mr r3, r30
    bl fn_800C428C
    L44834:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144850(...) {
    nofralloc
    lwz r3, 0x128(r3)
    lwz r3, 0x3c(r3)
    blr
}

asm void fn_8014485C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r4, lbl_80367AE0(r0)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014488C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L448FC
    lis r3, lbl_80292434@ha
    addi r0, r3, lbl_80292434@l
    stw r0, 0x0(r30)
    beq L448EC
    lis r3, lbl_80292488@ha
    lis r4, fn_80144610@ha
    addi r0, r3, lbl_80292488@l
    li r5, 0xc
    stw r0, 0x0(r30)
    addi r3, r30, 0x90
    addi r4, r4, fn_80144610@l
    li r6, 0xb
    bl fn_8022C1E8
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    L448EC:
    extsh. r0, r31
    ble L448FC
    mr r3, r30
    bl fn_800C428C
    L448FC:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144918(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L449F0
    lis r3, lbl_802924DC@ha
    addic. r0, r30, 0xb0
    addi r0, r3, lbl_802924DC@l
    stw r0, 0x0(r30)
    beq L4496C
    lis r4, lbl_80295478@ha
    addi r3, r30, 0xb0
    addi r0, r4, lbl_80295478@l
    stw r0, 0xb0(r30)
    lwz r12, 0xb0(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L4496C:
    addic. r0, r30, 0x88
    beq L44994
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x88
    addi r0, r4, lbl_80295478@l
    stw r0, 0x88(r30)
    lwz r12, 0x88(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L44994:
    addic. r0, r30, 0x40
    beq L449BC
    lis r4, lbl_80292504@ha
    addi r3, r30, 0x40
    addi r0, r4, lbl_80292504@l
    stw r0, 0x84(r30)
    lwz r12, 0x84(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L449BC:
    cmplwi r30, 0x0
    beq L449E0
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq L449E0
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    L449E0:
    extsh. r0, r31
    ble L449F0
    mr r3, r30
    bl fn_800C428C
    L449F0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144A0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L44A58
    lis r4, lbl_80292504@ha
    addi r0, r4, lbl_80292504@l
    stw r0, 0x44(r30)
    lwz r12, 0x44(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    extsh. r0, r31
    ble L44A58
    mr r3, r30
    bl fn_800C428C
    L44A58:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144A74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r30, r28, 0x4
    lwz r29, 0x8(r3)
    cmplw r29, r30
    beq L44AFC
    lwz r4, 0x0(r30)
    mr r3, r29
    bl fn_80144B1C
    b L44AF4
    L44AB4:
    mr r3, r28
    bl fn_80144D80
    addi r4, r29, 0x8
    bl fn_80144B5C
    mr r31, r29
    lwz r29, 0x4(r29)
    mr r3, r28
    bl fn_80144D74
    mr r4, r31
    li r5, 0x1
    bl fn_80144B38
    mr r3, r28
    bl fn_80144D7C
    lwz r4, 0x0(r3)
    subi r0, r4, 0x1
    stw r0, 0x0(r3)
    L44AF4:
    cmplw r29, r30
    bne L44AB4
    L44AFC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80144B1C(...) {
    nofralloc
    lwz r0, 0x4(r4)
    lwz r5, 0x0(r3)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r3)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    blr
}

asm void fn_80144B38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800C428C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

