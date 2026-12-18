/* game/gutil_80077574.s whole-unit conversion (FIED-22 wave-95 lane Q364).
   1 fn fn_80077574, 288B .text 0x80077574-0x80077694 (72 insns, 5 .L_
   labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars; gutil_800784B4.c wave-94
   sibling on the same externs), so the scheduler never runs over
   asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals): every instruction is
   a register op, standing order 22 dissolves per the lane brief. The 2
   lis@ha/addi@l pairs on lbl_802EF4C8 (.bss 0x18) and the lis@ha +
   lwz lbl_802EF4E0@l(r3) read on lbl_802EF4E0 (.bss 0x7D8) keep their
   relocs verbatim on extern unsigned char[] externs (rows 2185/2198;
   gutil_800784B4.c sibling precedent). The 3 mtctr/bctrl vtable call
   sites transcribe free (row 2236; autoproc_80056B0C.c precedent). The
   2 bl sites over 2 out-of-unit targets (fn_8009233C, fn_8002A784) read
   extern void decls. Zero sda21, zero crset/crclr, zero stmw/lmw, zero
   lwzu, zero psq, zero addic. reloc sites (Q283 wall clean), zero
   scheduler fillers (default flags, no -opt level=0). All 5 .L_ labels
   spell L+last-5-hex, collision-free within the unit. The TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_8002A784(...);
extern void fn_8009233C(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

asm void fn_80077574(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L75AC
    li r3, 0x3
    b L7678
    L75AC:
    lwz r4, 0x0(r3)
    addi r3, r1, 0x14
    bl fn_8009233C
    lbz r31, 0x14(r1)
    rlwinm. r0, r31, 0, 26, 28
    bne L75F4
    mr r4, r29
    addi r3, r1, 0x10
    lwz r12, 0x0(r29)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x10(r1)
    and r0, r31, r0
    clrlwi. r0, r0, 24
    bne L75F4
    li r3, 0x3
    b L7678
    L75F4:
    mr r4, r29
    lis r3, lbl_802EF4C8@ha
    lwz r12, 0x0(r29)
    addi r5, r3, lbl_802EF4C8@l
    addi r3, r1, 0xc
    lwz r30, 0x0(r5)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    addi r4, r1, 0xc
    bl fn_8002A784
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L763C
    li r3, 0x3
    b L7678
    L763C:
    rlwinm. r0, r31, 0, 26, 26
    beq L7674
    mr r4, r29
    addi r3, r1, 0x8
    lwz r12, 0x0(r29)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x8(r1)
    and r0, r31, r0
    clrlwi. r0, r0, 24
    bne L7674
    li r3, 0x2
    b L7678
    L7674:
    li r3, 0x0
    L7678:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}