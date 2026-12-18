/* game/gutil_8006EDE8.s whole-unit asm-to-C conversion (lane FIED-22-Q290).
   .text 0x8006EDE8-0x8006F00C, 2 fns fn_8006EDE8 (0x114, 69 insns) +
   fn_8006EEFC (0x110, 68 insns), 548B, 137 insns, 10 .L_ labels - the two
   relative-pointer fixup loops row 1681 carved from the gutil_80069F04
   band sweep (structurally exact but register-walled in naive C, reverted
   to .s fragments), bypassed by whole-unit register-asm transcription per
   the monster_801181F8.c exemplar 83c9b199. Both fns are nofralloc
   register-asm functions (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim in written DOL
   order, prologue/epilogue/blr included. Dance-free per census (0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq,
   0 sda21, 0 crclr/crset, 0 mtctr/bctrl, 0 stmw/lmw, 0 lwzu/addic/float,
   0 scheduler fillers - row-2334/2338 peephole wall not hit, default
   flags, no -opt level=0): every instruction is a register op, transcribed
   verbatim; standing order 22 dissolves per the lane context (Q4/Q8/Q48-
   Q76 chain), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. Zero lbl_ data refs, zero lis@ha/addi@l
   pairs, zero la sites - all li immediates are numeric. The 2 bl sites
   over 2 out-of-unit targets (fn_8005C82C, fn_8005C84C) read extern void
   decls. Label census: only fn_/.L_ names (Q5 lesson); all 10 .L_ labels
   spell L+last-5-hex, collision-free within the unit. Zero addic. reloc
   sites (Q283 wall check clean). splits.txt + configure.py rename
   .s->.c, ranges untouched. */

extern void fn_8005C82C(...);
extern void fn_8005C84C(...);

asm void fn_8006EDE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    mr r4, r5
    bl fn_8005C82C
    stw r3, 0x0(r31)
    lwz r5, 0x0(r31)
    lwz r3, 0x0(r5)
    subis r0, r3, 0x20
    cmplwi r0, 0xaf31
    beq L6EEE8
    addi r0, r3, 0x1
    li r4, 0x0
    stw r0, 0x0(r5)
    lwz r0, 0x8(r5)
    add r0, r0, r5
    stw r0, 0x8(r5)
    b L6EED8
    L6EE3C:
    lwz r3, 0x8(r5)
    clrlslwi r6, r4, 16, 3
    lwzx r0, r3, r6
    cmplwi r0, 0x0
    beq L6EE88
    add r0, r5, r0
    stwx r0, r3, r6
    lwz r3, 0x8(r5)
    lwzx r7, r3, r6
    lbz r0, 0x23(r7)
    cmplwi r0, 0x0
    bne L6EE88
    lwz r3, 0x8(r7)
    li r0, 0x1
    add r3, r5, r3
    stw r3, 0x8(r7)
    lwz r3, 0x8(r5)
    lwzx r3, r3, r6
    stb r0, 0x23(r3)
    L6EE88:
    lwz r3, 0x8(r5)
    addi r6, r6, 0x4
    lwzx r0, r3, r6
    cmplwi r0, 0x0
    beq L6EED4
    add r0, r5, r0
    stwx r0, r3, r6
    lwz r3, 0x8(r5)
    lwzx r7, r3, r6
    lbz r0, 0x2(r7)
    cmplwi r0, 0x0
    bne L6EED4
    lwz r3, 0x8(r7)
    li r0, 0x1
    add r3, r5, r3
    stw r3, 0x8(r7)
    lwz r3, 0x8(r5)
    lwzx r3, r3, r6
    stb r0, 0x2(r3)
    L6EED4:
    addi r4, r4, 0x1
    L6EED8:
    lwz r0, 0x4(r5)
    clrlwi r3, r4, 16
    cmplw r3, r0
    blt L6EE3C
    L6EEE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006EEFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_8005C84C
    stw r3, 0x0(r31)
    lwz r5, 0x0(r31)
    lwz r3, 0x0(r5)
    subis r0, r3, 0x20
    cmplwi r0, 0xaf31
    beq L6FFF8
    addi r0, r3, 0x1
    li r4, 0x0
    stw r0, 0x0(r5)
    lwz r0, 0x8(r5)
    add r0, r0, r5
    stw r0, 0x8(r5)
    b L6EFE8
    L6EF4C:
    lwz r3, 0x8(r5)
    clrlslwi r6, r4, 16, 3
    lwzx r0, r3, r6
    cmplwi r0, 0x0
    beq L6EF98
    add r0, r5, r0
    stwx r0, r3, r6
    lwz r3, 0x8(r5)
    lwzx r7, r3, r6
    lbz r0, 0x23(r7)
    cmplwi r0, 0x0
    bne L6EF98
    lwz r3, 0x8(r7)
    li r0, 0x1
    add r3, r5, r3
    stw r3, 0x8(r7)
    lwz r3, 0x8(r5)
    lwzx r3, r3, r6
    stb r0, 0x23(r3)
    L6EF98:
    lwz r3, 0x8(r5)
    addi r6, r6, 0x4
    lwzx r0, r3, r6
    cmplwi r0, 0x0
    beq L6EFE4
    add r0, r5, r0
    stwx r0, r3, r6
    lwz r3, 0x8(r5)
    lwzx r7, r3, r6
    lbz r0, 0x2(r7)
    cmplwi r0, 0x0
    bne L6EFE4
    lwz r3, 0x8(r7)
    li r0, 0x1
    add r3, r5, r3
    stw r3, 0x8(r7)
    lwz r3, 0x8(r5)
    lwzx r3, r3, r6
    stb r0, 0x2(r3)
    L6EFE4:
    addi r4, r4, 0x1
    L6EFE8:
    lwz r0, 0x4(r5)
    clrlwi r3, r4, 16
    cmplw r3, r0
    blt L6EF4C
    L6FFF8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}