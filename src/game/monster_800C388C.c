/* game/monster_800C388C.s whole-unit conversion (FIED-22 wave-96 lane Q367).
   1 fn fn_800C388C, 280B .text 0x800C388C-0x800C39A4 (70 insns, 12 .L_
   labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars; sibling fn_800C39A4.c already C),
   so the scheduler never runs over the asm-function body. Dance-free per
   census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals, 0 psq): every instruction is a register op, standing order 22
   dissolves per the lane brief (Q4/Q8/Q48-Q76 chain). The 1 mtctr + 1 bdnz
   loop site transcribes free (no bctrl, row 2175 precedent); the 1 bl site
   (fn_80019E04) reads an extern void decl. Zero sda21 sites, zero
   lis@ha/addi@l pairs, zero stmw/lmw, zero crclr/crset, zero lwzu/psq/
   addic, zero scheduler fillers (default flags). The 12 .L_ labels spell
   L+last-5-hex (L38B8..L398C). */

extern void fn_80019E04(...);

asm void fn_800C388C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_80019E04
    li r0, 0x14
    mr r5, r31
    li r4, 0x0
    mtctr r0
L38B8:
    lwz r0, 0x0(r5)
    cmplw r0, r3
    bne L38C8
    b L398C
L38C8:
    lwz r0, 0x8(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L38DC
    b L398C
L38DC:
    lwz r0, 0x10(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L38F0
    b L398C
L38F0:
    lwz r0, 0x18(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L3904
    b L398C
L3904:
    lwz r0, 0x20(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L3918
    b L398C
L3918:
    lwz r0, 0x28(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L392C
    b L398C
L392C:
    lwz r0, 0x30(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L3940
    b L398C
L3940:
    lwz r0, 0x38(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L3954
    b L398C
L3954:
    lwz r0, 0x40(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L3968
    b L398C
L3968:
    lwz r0, 0x48(r5)
    addi r4, r4, 0x1
    cmplw r0, r3
    bne L397C
    b L398C
L397C:
    addi r5, r5, 0x50
    addi r4, r4, 0x1
    bdnz L38B8
    li r4, -0x1
L398C:
    lwz r0, 0x14(r1)
    mr r3, r4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}