/* game/monster_800FB64C.s whole-unit asm-to-C conversion (FIED-22 wave-67
   lane Q252, COORDINATION row FIED-22-Q252).
   4 fns fn_800FB64C/fn_800FB6FC/fn_800FB7A8/fn_800FB868, 179 insns,
   .text 0x800FB64C-0x800FB918 (716B; residual slice of the monster_800FB494
   carve, fn_800FB918 already split to game/fn_800FB918.c), one nofralloc
   register-asm TU transcribed verbatim in DOL order (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars; Q240/Q244 monster_800FA600.c /
   monster_800F8350.c exact siblings), so the scheduler never runs over
   asm-function bodies and the scheduling/register-allocation products match
   by construction. Row 1423's wave-11 naive-C shape wall (the 4-fn TU's
   decoded 12-byte ctx struct and read-back cursor mechanisms) is bypassed:
   no naive C shape is attempted. Dance-free census (0 fsubs, 0 lfd,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs): every instruction is a
   register op, transcribed verbatim; standing order 22 dissolved per the
   Q4/Q8/Q48-Q76 precedent chain. The 21 sda21 sites over tree-owned .sbss
   scalars spell named-external width-typed scalars in plain (r0) form -
   lbl_803678F0 x8 (4 lbz + 4 stb, extern char), lbl_803678F4 x4 (4 stw,
   extern int), lbl_803678F8 x9 (1 lwz + 8 stw, extern int; store-only stays
   scalar by width, row 2175) - the (r0) base passes through and the
   linker's R_PPC_EMB_SDA21 resolves the anchor (row 2330 decode); this TU
   emits no .sdata/.sdata2 of its own, shifts no pool, needs no home grant
   (row 2176). The 14 far-global lis@ha/addi@l pairs and the 2
   lwz lbl_802EF4C8@l(r3) loads keep their relocs verbatim on array externs
   (rows 2185/2198): lbl_802EF4C8 x4 (extern unsigned char[]), lbl_8032B3C0
   x4 (extern char[], Q244 precedent), lbl_80273000 x4, lbl_80272FC8 x1,
   lbl_80272F90 x1 (extern unsigned char[], data_80267B60_rodata.s .objs).
   The 6 bl sites over 2 out-of-unit targets (fn_8000D354 x2, fn_800FB918
   x4) read extern void decls. The 4 mtctr/bctrl vtable call sites (lwz
   r12, 0x4(r4) + mtctr r12 + bctrl) transcribe free (row 2236
   monster_8018DB10.c precedent). Zero crclr/crset, zero stmw/lmw, zero
   lwzu, zero psq quantizers, zero li-immediate-to-label sites (all li are
   pure immediates), zero 48 00 00 04 scheduler fillers (rows 2334/2338
   wall not hit; default flags, no -opt level=0). The 4 .L_ labels spell
   L+last-5-hex, collision-free (unit range 0x800FB64C-0x800FB918); label
   census carries only fn_/lbl_/.L_ names (Q5 lesson). splits.txt +
   configure.py rename .s->.c, ranges untouched.
*/

extern void fn_8000D354(...);
extern void fn_800FB918(...);

extern unsigned char lbl_80272F90[];
extern unsigned char lbl_80272FC8[];
extern unsigned char lbl_80273000[];
extern unsigned char lbl_802EF4C8[];
extern char lbl_8032B3C0[];
extern char lbl_803678F0;
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FB64C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, lbl_802EF4C8@l(r3)
    lwz r3, 0x23c(r31)
    bl fn_8000D354
    stw r3, lbl_803678F8(r0)
    li r4, 0x0
    li r0, 0x1
    lbz r5, 0x251(r31)
    mulli r5, r5, 0x1c
    stb r4, lbl_803678F0(r0)
    stw r0, lbl_803678F4(r0)
    add r4, r3, r5
    stw r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb6a8
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb6a8:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FB6FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, lbl_802EF4C8@l(r3)
    lwz r3, 0x238(r31)
    bl fn_8000D354
    stw r3, lbl_803678F8(r0)
    li r0, 0x0
    lbz r4, 0x250(r31)
    mulli r4, r4, 0x1c
    stb r0, lbl_803678F0(r0)
    stw r0, lbl_803678F4(r0)
    add r4, r3, r4
    stw r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb754
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb754:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FB7A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_80272FC8@ha
    stw r0, 0x24(r1)
    addi r5, r4, lbl_802EF4C8@l
    addi r6, r3, lbl_80272FC8@l
    li r3, 0x1
    stw r31, 0x1c(r1)
    li r4, 0x0
    li r0, 0x10
    lwz r31, 0x0(r5)
    stw r6, lbl_803678F8(r0)
    lbz r5, 0x250(r31)
    mulli r5, r5, 0x1c
    stw r3, lbl_803678F4(r0)
    stb r4, lbl_803678F0(r0)
    add r3, r6, r5
    stw r3, lbl_803678F8(r0)
    stb r0, 0x260(r31)
    lwz r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb814
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb814:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FB868(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_80272F90@ha
    stw r0, 0x24(r1)
    addi r5, r4, lbl_802EF4C8@l
    addi r4, r3, lbl_80272F90@l
    li r0, 0x0
    stw r31, 0x1c(r1)
    lwz r31, 0x0(r5)
    stw r4, lbl_803678F8(r0)
    lbz r3, 0x250(r31)
    mulli r3, r3, 0x1c
    stb r0, lbl_803678F0(r0)
    stw r0, lbl_803678F4(r0)
    add r4, r4, r3
    stw r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb8c4
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb8c4:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}