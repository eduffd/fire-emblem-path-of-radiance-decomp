/* game/monster_8016A8C4.s whole-unit conversion (FIED-22 wave-81 lane Q308).
   The unit is one nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2186/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. fn_8016A9D4 is the
   residual claim after rows 2020/2043 carved the 4 sibling fns: .text
   0x8016A9D4-0x8016ABB0 (476B), 1 fn, 119 instructions, 9 local labels.
   Dance census clean (0 fsubs, no xoris 0x8000 / lis 0x4330 / lfd bias
   reads): standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent
   chain and every site is a register op, no .s band carve. The 2 sda21
   lwz sites over tree-owned .sbss data:4byte ints spell named-external
   width-typed scalars in plain (r0) form - lbl_80367110 x1 and
   lbl_80367240 x1 (rows 2175/2176; Q240/Q244/Q271/Q303 precedent; scalar
   externs with no definition per row 2176) - so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 2
   lis@ha/addi@l pairs over lbl_80330D68 (.bss 0x128 data:4byte) spell
   extern unsigned char lbl_80330D68[] (rows 2185/2198). The 3 bl sites
   over 2 out-of-unit targets (fn_80166D8C x2, fn_8000B908) read extern
   void decls. The 8 mtctr/bctrl vtable call sites transcribe free (row
   2236). Zero crclr/crset, zero stmw/lmw, zero lwzu/psq/addic/float,
   zero 48 00 00 04 scheduler fillers: default flags, no -opt level=0
   (row-2334/2338 wall not hit). Zero addic. reloc sites (row 2788/Q283
   wall clean). All 9 .L_ labels are defined in-unit and spell
   L+last-5-hex (collision-free); label census scanned all symbol forms
   (only fn_/lbl_/.L_ present, no __files-form or jumptable_* externs;
   Q5 lesson).
*/

extern void fn_8000B908(...);
extern void fn_80166D8C(...);

extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_8016A9D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lwz r4, lbl_80367110(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L6AA24
    rlwinm. r0, r4, 0, 26, 26
    bne L6AA24
    li r3, 0x1
    L6AA24:
    clrlwi. r0, r3, 24
    beq L6AA4C
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AA4C:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r29, r4, r0
    rlwinm. r0, r29, 0, 23, 23
    beq L6AA9C
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L6AA9C
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AA9C:
    rlwinm. r0, r29, 0, 22, 22
    beq L6AAC4
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AAC4:
    rlwinm. r0, r29, 0, 21, 21
    beq L6AAEC
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AAEC:
    rlwinm. r0, r29, 0, 20, 20
    beq L6AB14
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AB14:
    rlwinm. r0, r29, 0, 27, 27
    beq L6AB3C
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AB3C:
    rlwinm. r0, r29, 0, 19, 19
    beq L6AB78
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L6AB78
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AB78:
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L6AB94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
