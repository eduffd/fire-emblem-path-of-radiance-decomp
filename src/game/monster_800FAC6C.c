/* game/monster_800FAC6C.s whole-unit conversion (FIED-22 wave-98 lane Q376;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars).
   1 fn fn_800FAD94, 68 insns, 5 labels, .text 0x800FAD94-0x800FAEA4 272B
   (residual fragment of the monster_800FAC6C carve, row 1481: fn_800FB074 ->
   fn_800FB074.c, fn_800FAEA4 -> 800FAEA4_band.c, fn_800FAC6C -> fn_800FAC6C.c
   landed in w20b). One nofralloc register-asm TU transcribed verbatim in DOL
   order, prologue/epilogue/blr included. Dance-free census (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals): standing order 22
   does not fire; every instruction is a register op. The 2 sda21 sites
   (lwz lbl_803678F8 x1 / lbl_803678F4 x1, tree-owned .sbss data:4byte words)
   spell named-external int scalars in plain (r0) form (Q244 monster_800FA600.c
   / Q302 monster_800FB0F0.c sibling precedent on the same words); the
   reference object carries R_PPC_EMB_SDA21 at both sites and the mwcc (r0)
   spelling reproduces it reloc-for-reloc, so the TU emits no .sdata2 of its
   own, shifts no pool, needs no home grant. The 4 lis@ha/addi@l pairs
   (lbl_802EF4C8 x1, lbl_802EF4E0 x2, lbl_8032B3C0 x1) transcribe verbatim
   over extern unsigned char[] arrays (rows 2185/2198). The 4 bl sites /
   3 targets (fn_80102DFC x1, fn_8002F62C x2, fn_800FB9C0 x1) read extern
   void decls. The stmw r27 / lmw r27 pair transcribes per the
   autoproc_80058910.c precedent. The dotted clrlwi. record form transcribes
   verbatim (row 2328 Q45 precedent). Zero mtctr/bctrl, zero crclr/crset,
   zero lwzu/psq/addic, zero scheduler fillers (48 00 00 04 absent;
   row-2334/2338 peephole wall not hit, default flags, no -opt level=0).
   Zero addic. reloc sites (row-2788/Q283 wall clean). The 5 .L_ labels spell
   LE28/LE4C/LE68/LE84/LE90, collision-free within the unit. Label census:
   operand vocabulary is only fn_/lbl_/.L_ names (Q5 lesson). splits.txt +
   configure.py rename .s->.c, ranges untouched. */

extern void fn_8002F62C(...);
extern void fn_800FB9C0(...);
extern void fn_80102DFC(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032B3C0[];
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FAD94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    stmw r27, 0xc(r1)
    mr r31, r3
    lwz r30, lbl_803678F8(r0)
    lbz r28, 0xd(r4)
    lwz r3, 0x10(r30)
    lbz r27, 0xe(r4)
    extsb r28, r28
    neg r0, r3
    lwz r29, 0xc(r30)
    or r0, r0, r3
    extsb r27, r27
    srwi r6, r0, 31
    mr r5, r29
    mr r3, r28
    mr r4, r27
    bl fn_80102DFC
    clrlwi. r0, r3, 24
    beq LE4C
    lwz r0, 0x10(r30)
    mr r6, r27
    cmpwi r0, 0x0
    beq LE28
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F62C
    lbz r28, 0x0(r3)
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    extsb r28, r28
    bl fn_8002F62C
    lbz r6, 0x1(r3)
    extsb r6, r6
    LE28:
    mr r4, r31
    clrlwi r3, r29, 24
    extsb r5, r28
    extsb r6, r6
    li r7, -0x1
    li r8, 0x0
    li r9, 0x0
    bl fn_800FB9C0
    b LE68
    LE4C:
    lwz r0, 0x4(r30)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    li r4, 0x9
    slwi r0, r0, 2
    add r3, r3, r0
    stw r4, 0x8(r3)
    LE68:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LE84
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LE90
    LE84:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LE90:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}