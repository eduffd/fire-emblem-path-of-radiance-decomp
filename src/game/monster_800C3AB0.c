/* game/monster_800C3AB0.s whole-unit asm-to-C conversion (FIED-22 wave-70
   lane Q262). 2 fns fn_800C3AB0/fn_800C3C1C, 166 insns, .text
   0x800C3AB0-0x800C3D48 (664B; residual slice of the monster_800C388C
   monolith per the .s header - the monster_800C388C residuals per row
   1950), one nofralloc register-asm TU transcribed verbatim in DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). The OR wall (rows 1950/1952: the
   lbz/rlwimi/stb flag triple fed by an li-0 value register folds away or
   degrades to ori r,r,0 from every clean-C spelling; row 1953's
   bitfield-assign lever covers the 6+1+1 byte-5 layout only) and the
   scan-walker/exit-trampoline walls (row 1950 walls 2/3) are bypassed by
   verbatim register-asm transcription: the triple, the dead r4/r6 scan
   induction, and the per-check bne-next/b-exit pairs all transcribe in DOL
   order. Dance-free per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd): every instruction is a register op, transcribed
   verbatim; standing order 22 does not fire. The 5 bl sites over 4
   out-of-unit targets (fn_8001C76C x1, fn_8001D780 x1, fn_8001C4FC x2,
   fn_8001C5F8 x1 - all defined as asm fns in item_8001BF3C.c /
   item_8001D2C8.c) read extern void decls (Q260 neighbor precedent,
   monster_800C3E54.c). The 2 mtctr + bdnz counted loops transcribe free
   (row 2236 precedent). Zero lbl_ data refs, zero sda21, zero lis@ha/
   addi@l pairs, zero crset/crclr, zero stmw/lmw, zero lwzu/psq, zero
   scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit, -opt level=0 not needed). The TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. All 28 .L_ labels spell
   L+last-5-hex, collision-free within the unit. splits.txt + configure.py
   rename .s->.c, ranges untouched.
*/

extern void fn_8001C4FC(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001D780(...);asm void fn_800C3AB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001C76C
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8001D780
    li r4, 0x0
    lbz r3, 0xd(r1)
    rlwimi r3, r4, 7, 24, 24
    li r0, 0x14
    mr r5, r30
    stb r3, 0xd(r1)
    mtctr r0
    LC3AFC:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne LC3B0C
    b LC3BD0
    LC3B0C:
    lwz r0, 0x8(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B20
    b LC3BD0
    LC3B20:
    lwz r0, 0x10(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B34
    b LC3BD0
    LC3B34:
    lwz r0, 0x18(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B48
    b LC3BD0
    LC3B48:
    lwz r0, 0x20(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B5C
    b LC3BD0
    LC3B5C:
    lwz r0, 0x28(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B70
    b LC3BD0
    LC3B70:
    lwz r0, 0x30(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B84
    b LC3BD0
    LC3B84:
    lwz r0, 0x38(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3B98
    b LC3BD0
    LC3B98:
    lwz r0, 0x40(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3BAC
    b LC3BD0
    LC3BAC:
    lwz r0, 0x48(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LC3BC0
    b LC3BD0
    LC3BC0:
    addi r5, r5, 0x50
    addi r4, r4, 0x1
    bdnz LC3AFC
    li r4, -0x1
    LC3BD0:
    cmpwi r4, 0x0
    bge LC3BE0
    li r31, 0x0
    b LC3BF4
    LC3BE0:
    slwi r0, r4, 3
    addi r4, r1, 0x8
    add r3, r30, r0
    bl fn_8001C4FC
    li r31, 0x1
    LC3BF4:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C3C1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    mr r7, r3
    stw r0, 0x14(r1)
    li r0, 0x14
    lbz r5, 0x5(r4)
    rlwimi r5, r6, 7, 24, 24
    stb r5, 0x5(r4)
    mtctr r0
    LC3C44:
    lwz r0, 0x0(r7)
    cmplwi r0, 0x0
    bne LC3C54
    b LC3D18
    LC3C54:
    lwz r0, 0x8(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3C68
    b LC3D18
    LC3C68:
    lwz r0, 0x10(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3C7C
    b LC3D18
    LC3C7C:
    lwz r0, 0x18(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3C90
    b LC3D18
    LC3C90:
    lwz r0, 0x20(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3CA4
    b LC3D18
    LC3CA4:
    lwz r0, 0x28(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3CB8
    b LC3D18
    LC3CB8:
    lwz r0, 0x30(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3CCC
    b LC3D18
    LC3CCC:
    lwz r0, 0x38(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3CE0
    b LC3D18
    LC3CE0:
    lwz r0, 0x40(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3CF4
    b LC3D18
    LC3CF4:
    lwz r0, 0x48(r7)
    addi r6, r6, 0x1
    cmplwi r0, 0x0
    bne LC3D08
    b LC3D18
    LC3D08:
    addi r7, r7, 0x50
    addi r6, r6, 0x1
    bdnz LC3C44
    li r6, -0x1
    LC3D18:
    cmpwi r6, 0x0
    bge LC3D28
    li r3, 0x0
    b LC3D38
    LC3D28:
    slwi r0, r6, 3
    add r3, r3, r0
    bl fn_8001C4FC
    li r3, 0x1
    LC3D38:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

