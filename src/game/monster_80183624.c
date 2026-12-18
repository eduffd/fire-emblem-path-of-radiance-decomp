/* game/monster_80183624.s whole-unit conversion (FIED-22 wave-97 lane Q373).
   2 fns, 272B .text 0x80183624-0x80183734 (fn_80183624 176B 44 insns,
   fn_801836D4 96B 24 insns, 68 insns, 3 .L_ labels spelled L365C/L36A4/
   L36BC) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   the asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals): every instruction is a
   register op, standing order 22 dissolves per the lane brief
   (Q4/Q8/Q48-Q76 chain); this TU emits no .sdata2 of its own and shifts no
   pool. The 2 sda21 lbz reads lbl_803681F0 (.sbss 0x1 data:byte) spell
   extern char in plain (r0) form (Q59/Q75; monster_800832C0.c extern char
   lbl_803674B8 precedent). The 2 lis@ha/addi@l pairs (lbl_80330708 .bss
   0x578, lbl_802EF4C8 .bss 0x18 data:4byte) keep their relocs verbatim on
   extern unsigned char arrays (rows 2185/2198). The 4 bl sites over 4
   targets (fn_8014C5A8, fn_8018D900, fn_80007668, fn_80091A1C) read extern
   void decls. The 3 mtctr/bctrl vtable call sites transcribe free (row
   2236). Zero stmw/lmw, zero crclr/crset, zero lwzu/psq/addic (Q283 wall
   check clean), zero scheduler fillers (default flags, no -opt level=0). */

extern void fn_80007668(...);
extern void fn_80091A1C(...);
extern void fn_8014C5A8(...);
extern void fn_8018D900(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern char lbl_803681F0;

asm void fn_80183624(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80330708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    mr r3, r4
    lbz r0, lbl_803681F0(r0)
    cmplwi r0, 0x32
    li r0, 0x3
    bne L365C
    li r0, 0x0
    L365C:
    clrlwi r4, r0, 24
    bl fn_8014C5A8
    cmplwi r3, 0x0
    beq L36BC
    lbz r31, 0x0(r3)
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    cmplw r31, r0
    bne L36BC
    lbz r0, lbl_803681F0(r0)
    li r3, 0x6
    cmplwi r0, 0x32
    bne L36A4
    li r3, 0x7
    L36A4:
    clrlwi r3, r3, 24
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    L36BC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801836D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    stb r3, 0x14(r4)
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80091A1C
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}