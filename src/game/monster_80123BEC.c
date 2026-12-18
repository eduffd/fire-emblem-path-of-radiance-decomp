/* game/monster_80123BEC.s whole-unit conversion (wave-98 lane FIED-22-Q375).
   Three nofralloc register-asm functions (ptmf.c row-199 recipe; rows
   2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Dance census clean
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias): every
   instruction is a register op, standing order 22 dissolves per the lane
   brief (Q4/Q8/Q48-Q76 chain) and no .s band is carved. The 2 fn_80123D1C
   address lis@ha/addi@l pairs (out-of-unit .text fn, size 0x708) read an
   extern void decl verbatim (gutil_80073E70.c fn_8001C5F8 precedent;
   monster_80123D1C.c sibling); the lbl_80274F74 (.rodata size 0x5)
   lis@ha/addi@l pair keeps its relocs verbatim on an extern unsigned char
   array (rows 2185/2198). The 10 bl sites over 7 targets (fn_8000C60C,
   fn_8006785C x2, fn_800AA188, fn_80124424, fn_800C426C x3, fn_8006D8E8,
   fn_801479C4) go extern void decls. The 4 .L_ labels are in-unit and
   spell LC10/LC64/LC84/LC8C, collision-free. Label census scanned every
   operand identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_, no
   __files-form or jumptable externs. Zero sda21 sites, zero stmw/lmw,
   zero mtctr/bctrl, zero crset/crclr, zero lwzu/psq, zero addic. reloc
   sites (row 2788/Q283 wall clean), zero scheduler fillers - the
   row-2334/2338 mwcc -O4 peephole filler-drop risk is absent, default
   flags, no extra_cflags. The TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. splits.txt + configure.py rename
   .s->.c, ranges untouched. */

extern void fn_8000C60C(...);
extern void fn_8006785C(...);
extern void fn_8006D8E8(...);
extern void fn_800AA188(...);
extern void fn_800C426C(...);
extern void fn_80123D1C(...);
extern void fn_80124424(...);
extern void fn_801479C4(...);

extern unsigned char lbl_80274F74[];

asm void fn_80123BEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    beq LC10
    bl fn_8000C60C
    LC10:
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80123C2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x4d(r3)
    cmplwi r0, 0x0
    beq LC64
    lis r3, fn_80123D1C@ha
    mr r5, r31
    addi r4, r3, fn_80123D1C@l
    li r3, 0x2
    bl fn_8006785C
    b LC84
    LC64:
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq LC8C
    lis r3, fn_80123D1C@ha
    mr r5, r31
    addi r4, r3, fn_80123D1C@l
    li r3, 0x2
    bl fn_8006785C
    LC84:
    mr r3, r31
    bl fn_80124424
    LC8C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80123CA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x64(r3)
    bl fn_800C426C
    lwz r3, 0x60(r31)
    bl fn_800C426C
    lwz r3, 0x5c(r31)
    bl fn_800C426C
    lwz r3, 0x58(r31)
    bl fn_8006D8E8
    lis r3, lbl_80274F74@ha
    li r4, 0xfa
    addi r3, r3, lbl_80274F74@l
    addi r3, r3, 0x72
    bl fn_801479C4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}