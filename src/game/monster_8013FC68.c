/* game/monster_8013FC68.s whole-unit asm-to-C conversion (FIED-22 wave-73
   lane Q275). 4 fns fn_8013FC68/fn_8013FCE0/fn_8013FDA0/fn_8013FE0C, 150
   insns, 11 .L_ labels, .text 0x8013FC68-0x8013FEC0 (600B; residual slice of
   the monster_8013F3C4.s carve per the .s header - bands A-D are separate
   .c TUs), one nofralloc register-asm TU transcribed verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars; Q243 monster_800C9400.c sibling
   precedent on the same fprintf(__files+0xa0, ...) call family). Dance-free
   per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals, 0 psq): every instruction is a register op, transcribed verbatim;
   standing order 22 dissolves per the lane context (Q4/Q8/Q48-Q76 chain).
   The 1 sda21 lbz read lbl_80367AD8 (.sbss data:byte word) dissolves to a
   named-external char scalar in plain (r0) form, typed by load width (row
   2176; Q243 lbl_80366E40/E41 precedent), so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. The 1 crclr cr1eq site
   (fprintf setup) spells crxor 6,6,6 (row 2186). The 3 mtctr r12 + bctrl
   vtable call sites transcribe free (row 2236; autoproc precedent). The
   stmw r26/lmw r26 pair keeps the natural prologue/epilogue order. The 10 bl
   sites over 9 out-of-unit targets (fn_800C428C x2, fn_800C42D8, fprintf,
   fn_8022CF78, fn_8000A258, fn_80009B98, fn_80009B8C, fn_80009B80,
   fn_8000A248) read extern void decls; fprintf keeps the established
   `extern int fprintf(void* arg0, const char* arg1, ...)` spelling. The 2
   lis@ha/addi@l pairs keep their relocs verbatim: __files on extern char[]
   (Q5 lesson; fn_800C9874.c/monster_800C9400.c precedent) and lbl_80276A80
   (.rodata data:string) on extern unsigned char[] (rows 2185/2198). Zero
   lwzu, zero scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole
   wall not hit, default flags, no -opt level=0). All 11 .L_ labels spell
   L+last-5-hex, collision-free within the unit. splits.txt + configure.py
   rename .s->.c, ranges untouched.
*/

extern char __files[];
extern char lbl_80367AD8;
extern int fprintf(void* arg0, const char* arg1, ...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_8022CF78(...);
extern unsigned char lbl_80276A80[];

asm void fn_8013FC68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r3)
    lwz r4, 0x0(r3)
    stw r0, 0x0(r5)
    stw r0, 0x4(r4)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    stw r0, 0x0(r4)
    bl fn_800C428C
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    subi r3, r3, 0x1
    stw r3, 0x0(r30)
    stw r0, 0x0(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013FCE0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r4
    mr r30, r3
    mr r26, r5
    mr r27, r6
    addi r28, r31, 0x4
    li r3, 0xc
    bl fn_800C42D8
    mr. r29, r3
    bne L3FD34
    lis r4, __files@ha
    lis r3, lbl_80276A80@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80276A80@l
    addi r3, r5, 0xa0
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L3FD34:
    addic. r3, r29, 0x8
    stw r28, 0x8(r1)
    stw r29, 0xc(r1)
    beq L3FD4C
    lwz r0, 0x0(r27)
    stw r0, 0x0(r3)
    L3FD4C:
    lwz r4, 0x0(r26)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    stw r5, 0x0(r30)
    b L3FD8C
    bl fn_800C428C
    L3FD8C:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013FDA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r5, 0x34(r3)
    cmplwi r5, 0x0
    beq L3FDC8
    lwz r3, 0x38(r4)
    lwz r0, 0x8(r3)
    b L3FDCC
    L3FDC8:
    li r0, 0x0
    L3FDCC:
    cmplwi r0, 0x0
    beq L3FDFC
    cmplwi r5, 0x0
    beq L3FDE8
    lwz r3, 0x38(r4)
    lwz r3, 0x8(r3)
    b L3FDEC
    L3FDE8:
    li r3, 0x0
    L3FDEC:
    lwz r12, 0x0(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    L3FDFC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013FE0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, lbl_80367AD8(r0)
    extsb. r0, r0
    bgt L3FE88
    lbz r0, 0x30(r29)
    extsb. r0, r0
    bgt L3FE88
    lwz r31, 0x3c(r29)
    addi r30, r29, 0x38
    b L3FE80
    L3FE4C:
    lwz r3, 0x8(r31)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lwz r3, 0x8(r31)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r31, 0x4(r31)
    L3FE80:
    cmplw r31, r30
    bne L3FE4C
    L3FE88:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0xff
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}