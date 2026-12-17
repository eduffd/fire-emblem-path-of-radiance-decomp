/* game/monster_8013FF94.s whole-unit asm-to-C conversion (FIED-22 wave-71
   lane Q268). 4 fns fn_8013FF94/fn_8014004C/fn_801400F4/fn_8014017C, 159
   insns, 13 .L_ labels, .text 0x8013FF94-0x80140210 (636B; sliced from the
   monster_8013FC68.s carve per the .s header), one nofralloc register-asm
   TU transcribed verbatim in DOL order, prologue/epilogue/blr included
   (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars; Q263
   monster_800DA368.c sibling precedent). Dance-free per census (0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd): every instruction is a
   register op, transcribed verbatim; standing order 22 dissolves per the
   lane context (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 2 mtctr
   r12 + bctrl vtable call sites transcribe free (row 2236;
   autoproc_80056B0C.c precedent). The stmw r26/lmw r26 pair in fn_8013FF94
   keeps the natural prologue/epilogue order (autoproc precedent). The 3 bl
   sites over 3 out-of-unit targets (fn_8013FC68 x1 / fn_8013FCE0 x1 /
   fn_80140830 x1 - all defined as asm fns in monster_8013FC68.s /
   monster_80140304.s) read extern void decls (Q251/Q253/Q258 precedent).
   The 2 lis@ha/addi@l pairs keep their relocs verbatim on the .data
   data:4byte words lbl_802922E4 / lbl_802922D8 (owned by data_8028F2D0.s,
   symbols.txt .data:0x802922E4 / .data:0x802922D8 size 0xC) spelled extern
   unsigned char[] (rows 2185/2198; Q263 same-shape precedent). Zero sda21,
   zero crset/crclr, zero lwzu, zero psq, zero scheduler fillers (48 00 00
   04 absent; rows 2334/2338 peephole wall not hit, default flags, no -opt
   level=0). The TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. All 13 .L_ labels spell L+last-5-hex, collision-
   free within the unit. splits.txt + configure.py rename .s->.c, ranges
   untouched.
*/

extern void fn_8013FC68(...);
extern void fn_8013FCE0(...);
extern void fn_80140830(...);

extern unsigned char lbl_802922D8[];
extern unsigned char lbl_802922E4[];

asm void fn_8013FF94(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    addi r28, r3, 0x38
    mr r26, r4
    mr r27, r5
    stw r28, 0x24(r1)
    extsh r30, r26
    clrlwi r31, r5, 24
    li r4, 0x0
    stw r28, 0x20(r1)
    stw r28, 0x1c(r1)
    lwz r29, 0x3c(r3)
    stw r28, 0x18(r1)
    stw r29, 0x14(r1)
    stw r29, 0x10(r1)
    stw r29, 0xc(r1)
    stw r29, 0x8(r1)
    b L4002C
L3FFE4:
    lwz r3, 0x0(r28)
    lwz r3, 0x8(r3)
    lha r0, 0x8(r3)
    cmpw r30, r0
    bne L40000
    mr r4, r3
    b L40034
L40000:
    cmplwi r31, 0x0
    beq L40028
    lwz r12, 0x0(r3)
    mr r4, r26
    mr r5, r27
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    bne L40034
L40028:
    lwz r28, 0x0(r28)
L4002C:
    cmplw r28, r29
    bne L3FFE4
L40034:
    lmw r26, 0x28(r1)
    mr r3, r4
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8014004C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r4
    beq L400E0
    addi r4, r5, 0x38
    lwz r3, 0x3c(r5)
    b L40078
L40074:
    lwz r3, 0x4(r3)
L40078:
    cmplw r3, r4
    beq L4008C
    lwz r0, 0x8(r3)
    cmplw r0, r31
    bne L40074
L4008C:
    cmplw r3, r4
    beq L400E0
    stw r3, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r5, 0x34
    addi r5, r1, 0xc
    bl fn_8013FC68
    cmplwi r31, 0x0
    beq L400E0
    lwz r3, 0x4(r31)
    subic. r0, r3, 0x1
    stw r0, 0x4(r31)
    bne L400E0
    cmplwi r31, 0x0
    beq L400E0
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x0(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
L400E0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801400F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x0
    mr r6, r3
    stw r0, 0x24(r1)
    stw r4, 0x8(r1)
    beq L4016C
    addi r5, r6, 0x38
    lwz r3, 0x3c(r6)
    b L40120
L4011C:
    lwz r3, 0x4(r3)
L40120:
    cmplw r3, r5
    beq L40134
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L4011C
L40134:
    cmplw r3, r5
    bne L4016C
    stw r5, 0x10(r1)
    addi r3, r1, 0xc
    addi r4, r6, 0x34
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    bl fn_8013FCE0
    lwz r4, 0x8(r1)
    cmplwi r4, 0x0
    beq L4016C
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
L4016C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014017C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r8, lbl_802922E4@ha
    lis r7, lbl_802922D8@ha
    stw r0, 0x44(r1)
    addi r9, r8, lbl_802922E4@l
    addi r11, r7, lbl_802922D8@l
    mr r8, r6
    stw r31, 0x3c(r1)
    addi r6, r1, 0x2c
    addi r7, r1, 0x14
    stw r30, 0x38(r1)
    lwz r30, 0x0(r9)
    lwz r31, 0x4(r9)
    lwz r12, 0x8(r9)
    lwz r10, 0x0(r11)
    lwz r9, 0x4(r11)
    lwz r0, 0x8(r11)
    stw r30, 0x8(r1)
    stw r31, 0xc(r1)
    stw r12, 0x10(r1)
    stw r30, 0x14(r1)
    stw r31, 0x18(r1)
    stw r12, 0x1c(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r0, 0x28(r1)
    stw r10, 0x2c(r1)
    stw r9, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_80140830
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}