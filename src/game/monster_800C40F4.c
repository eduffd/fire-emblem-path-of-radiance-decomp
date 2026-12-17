/* game/monster_800C40F4.s whole-unit asm-to-C conversion (FIED-22 wave-68
   lane Q257, COORDINATION row FIED-22-Q257).
   4 fns fn_800C4304/fn_800C4384/fn_800C44F4/fn_800C4588, 173 insns,
   .text 0x800C4304-0x800C45B8 (692B; residual slice of the monster_800C40F4
   monolith per the .s header - the 8 leading fns already split to
   game/fn_800C40F4.c..game/fn_800C42D8.c and fn_800C45B8 to
   game/fn_800C45B8.c; fn_800C4664 is in the separate game/monster_800C4604.s
   unit, outside this claim), one nofralloc register-asm TU transcribed
   verbatim in DOL order (recipe 83c9b199; rows 2175/2185/2186/2195/2198
   exemplars), so the scheduler never runs over asm-function bodies and the
   scheduling/register-allocation products match by construction. The
   units.toml partial-status naive-C walls (fn_800C4304 128B r0-buffered
   @ha/@l wall, fn_800C4588 48B arg-order wall - g11/run-F parks) are
   bypassed: no naive C shape is attempted. Dance-free census (0 fsubs,
   0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs): every instruction is a
   register op, transcribed verbatim; standing order 22 dissolved per the
   Q4/Q8/Q48-Q76 precedent chain. The 8 sda21 lwz sites over tree-owned
   .sbss words spell named-external int scalars in plain (r0) form -
   lbl_80367860 x3, lbl_80367864 x2, lbl_80367868 x1, lbl_8036786C x1,
   lbl_80367870 x1 (Q240/Q244/Q249 precedent; monster_800C4740.c same-band
   sibling over the same five words) - the (r0) base passes through and the
   linker's R_PPC_EMB_SDA21 resolves the anchor; this TU emits no
   .sdata/.sdata2 of its own, shifts no pool, needs no home grant. The 10
   lis@ha/addi@l pairs (lbl_802700D8 x7 .rodata, lbl_80320B88 x3 .bss) keep
   their relocs verbatim on unsigned char[] array externs (rows 2185/2198).
   The 9 bl sites (strcmp x1, fn_800056CC x7, fn_800C53B0 x1) read extern
   void decls (Q251 monster_800EB288.c strcmp precedent). The 7 crclr cr1eq
   sites spell crxor 6, 6, 6 (Q243 precedent). Zero mtctr/bctrl, zero
   stmw/lmw, zero lwzu, zero psq quantizers, zero li-immediate-to-label
   sites (all li are pure immediates), zero 48 00 00 04 scheduler fillers
   (rows 2334/2338 wall not hit; default flags, no -opt level=0). The 18
   .L_ labels spell L+last-5-hex, collision-free (unit range
   0x800C4304-0x800C45B8); label census carries only fn_/lbl_/.L_ names
   plus strcmp (Q5 lesson: scan all non-lbl_ identifiers). splits.txt +
   configure.py rename .s->.c, ranges untouched.
*/

extern void fn_800056CC(...);
extern void fn_800C53B0(...);
extern void strcmp(...);

extern unsigned char lbl_802700D8[];
extern unsigned char lbl_80320B88[];
extern int lbl_80367860;
extern int lbl_80367864;
extern int lbl_80367868;
extern int lbl_8036786C;
extern int lbl_80367870;

asm void fn_800C4304(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320B88@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    addi r30, r4, lbl_80320B88@l
    stw r29, 0x14(r1)
    mr r29, r3
    LC432C:
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    beq LC4350
    mr r3, r29
    addi r4, r4, 0x4
    bl strcmp
    cmpwi r3, 0x0
    bne LC4350
    b LC4364
    LC4350:
    addi r31, r31, 0x1
    addi r30, r30, 0x4
    cmpwi r31, 0x10
    blt LC432C
    li r31, -0x1
    LC4364:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C4384(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8180
    stw r31, 0x1c(r1)
    li r31, 0x18
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r3, lbl_80367860(r0)
    cmplw r3, r0
    ble LC43B8
    li r31, 0x30
    LC43B8:
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    slwi r6, r31, 20
    addi r3, r3, lbl_802700D8@l
    lis r4, 0x8000
    addis r5, r6, 0x8000
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r5, lbl_80367864(r0)
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x46
    subf r6, r4, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC4424
    lwz r0, 0x1c(r3)
    add r4, r3, r0
    b LC4428
    LC4424:
    lwz r4, lbl_80367860(r0)
    LC4428:
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC4438
    b LC443C
    LC4438:
    lwz r5, lbl_80367864(r0)
    LC443C:
    lis r3, lbl_802700D8@ha
    subf r6, r4, r5
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x7a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80320B88@ha
    li r31, 0x0
    addi r29, r3, lbl_80320B88@l
    LC4460:
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq LC44C4
    lis r3, lbl_802700D8@ha
    lwz r30, 0x1c(r28)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xa2
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r8, 0x0(r29)
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    mr r4, r31
    mr r5, r28
    mr r7, r30
    addi r3, r3, 0xd4
    add r6, r28, r30
    addi r8, r8, 0x4
    crxor 6, 6, 6
    bl fn_800056CC
    LC44C4:
    addi r31, r31, 0x1
    addi r29, r29, 0x4
    cmpwi r31, 0x10
    blt LC4460
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C44F4(...) {
    nofralloc
    cmpwi r3, 0x0
    bge LC453C
    lwz r3, lbl_80367870(r0)
    li r4, 0x0
    lwz r3, 0x18(r3)
    b LC452C
    LC450C:
    lwz r5, 0x10(r3)
    xor r0, r4, r5
    cntlzw r0, r0
    slw r0, r4, r0
    srwi. r0, r0, 31
    bne LC4528
    mr r4, r5
    LC4528:
    lwz r3, 0xc(r3)
    LC452C:
    cmplwi r3, 0x0
    bne LC450C
    subi r3, r4, 0x20
    blr
    LC453C:
    lis r4, lbl_80320B88@ha
    slwi r0, r3, 2
    addi r3, r4, lbl_80320B88@l
    li r4, 0x0
    lwzx r3, r3, r0
    lwz r3, 0x18(r3)
    b LC4578
    LC4558:
    lwz r5, 0x10(r3)
    xor r0, r4, r5
    cntlzw r0, r0
    slw r0, r4, r0
    srwi. r0, r0, 31
    bne LC4574
    mr r4, r5
    LC4574:
    lwz r3, 0xc(r3)
    LC4578:
    cmplwi r3, 0x0
    bne LC4558
    subi r3, r4, 0x20
    blr
}

asm void fn_800C4588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq LC45A8
    subi r4, r3, 0x20
    lwz r3, -0xc(r3)
    bl fn_800C53B0
    LC45A8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}