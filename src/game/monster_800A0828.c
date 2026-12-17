/* game/monster_800A0828.s whole-unit conversion (FIED-22 wave-71 lane Q267).
   3 fns fn_800A0828/fn_800A08FC/fn_800A09B8, 640B .text 0x800A0828-0x800A0AA8
   (160 insns, 10 .L_ labels) -- whole-unit nofralloc register-asm transcription
   verbatim in written DOL order, prologue/epilogue/blr included (recipe
   83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so the scheduler never
   runs over asm-function bodies. Dance-free per census (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals; the 6 lfd and 6 lfs
   are stack/extern-array reads): every instruction is a register op, standing
   order 22 dissolves per the lane brief (Q4/Q8/Q48-Q76 chain). The 12
   psq_st/psq_l sites spell quantizers numeric 0 (row 2175;
   autoproc_80055C74.c precedent). The 6 lis@ha/addi@l pairs: lbl_80330708 x3
   (.bss 0x578) + lbl_8026D8D8 x3 (.rodata string) keep their relocs verbatim
   on extern unsigned char[] externs (rows 2185/2198). The 16 bl sites over 6
   out-of-unit targets (fn_80040844 x4, fn_8004721C x3, fn_80049D6C x3,
   fn_80049D58 x3, fn_800498A4 x2, fn_80044450 x1) read extern void decls.
   Zero sda21, zero crset/crclr, zero mtctr/bctrl, zero stmw/lmw, zero lwzu,
   zero scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit; default flags, no -opt level=0). All 10 .L_ branch labels spell
   L+last-5-hex, collision-free within the unit. The TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. splits.txt
   + configure.py rename .s->.c, ranges untouched. */

extern void fn_80040844(...);
extern void fn_80044450(...);
extern void fn_8004721C(...);
extern void fn_800498A4(...);
extern void fn_80049D58(...);
extern void fn_80049D6C(...);
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80330708[];

asm void fn_800A0828(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f31, 0x538(r3)
    lfs f30, 0x534(r3)
    bl fn_80040844
    fctiwz f1, f30
    li r6, 0x800
    fctiwz f0, f31
    li r7, 0x10
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8004721C
    mr. r31, r3
    beq LA08A4
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq LA08A4
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x4fc
    b LA08D8
    LA08A4:
    cmplwi r31, 0x0
    beq LA08CC
    mr r3, r31
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq LA08CC
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x509
    b LA08D8
    LA08CC:
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x516
    LA08D8:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800A08FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f31, 0x538(r3)
    lfs f30, 0x534(r3)
    bl fn_80040844
    fctiwz f1, f30
    li r6, 0x800
    fctiwz f0, f31
    li r7, 0x10
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8004721C
    mr. r31, r3
    beq LA0970
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq LA0970
    li r3, 0x0
    b LA0994
    LA0970:
    cmplwi r31, 0x0
    beq LA0990
    mr r3, r31
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq LA0990
    li r3, 0x0
    b LA0994
    LA0990:
    li r3, 0x2
    LA0994:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800A09B8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq LA09EC
    li r3, 0x0
    b LA0A84
    LA09EC:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f31, 0x538(r3)
    lfs f30, 0x534(r3)
    bl fn_80040844
    fctiwz f1, f30
    li r6, 0x800
    fctiwz f0, f31
    li r7, 0x10
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8004721C
    mr. r31, r3
    beq LA0A4C
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq LA0A4C
    mr r3, r31
    li r4, 0x0
    li r5, 0x1
    bl fn_800498A4
    b LA0A74
    LA0A4C:
    cmplwi r31, 0x0
    beq LA0A74
    mr r3, r31
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq LA0A74
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_800498A4
    LA0A74:
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    li r3, 0x0
    LA0A84:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}