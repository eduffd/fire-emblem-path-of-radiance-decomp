/* game/monster_8016EA78.s whole-unit conversion (FIED-22 wave 78 lane Q297).
   1 fn fn_8016EA78 504B, 126 insns, 15 local labels, .text
   0x8016EA78-0x8016EC70 (sliced from game/monster_8016C1EC.s per the .s
   header; the head fn_8016E9DC.c and tail fn_8016EC70.c slices are separate
   TUs; rows 1970/1972 record this unit as the class-c vcall/bctrl 504B
   residual of the monster_8016B60C re-split; splits.txt + configure.py
   rename .s->.c, one TU, ranges untouched). Whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - this unit is dance-free
   and carries no dance sites. Zero lbl_ refs and zero sda21 reads, so the
   TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 7 mtctr/bctrl vtable call sites (one per refcount field
   0x40-0x58) transcribe free (row 2236 precedent; autoproc_80056B0C.c
   f07e36f4). The lone bl site fn_80140304 reads an extern void decl. The
   dotted record forms mr./subic. and cmplwi transcribe verbatim
   (btlanm_80047B00.c / btlanm_80040844.c precedent). Zero crclr/crset,
   zero lis@ha/addi@l pairs, zero stmw/lmw, zero lwzu/psq/float, zero
   addic. (Q283 wall check clean - the 7 subic. sites carry numeric
   immediates and no label @l relocs), zero scheduler fillers
   (48 00 00 04 absent; rows 2334/2338 peephole wall not hit, default
   flags, no -opt level=0). The 15 .L_ labels spell L+last-5-hex,
   collision-free within the unit (every address shares the 0x8016 prefix);
   label census: operand vocabulary is only fn_ and .L_ names (Q5 lesson). */

extern void fn_80140304(...);

asm void fn_8016EA78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L6EC5C
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L6EAD0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EAC8
    cmplwi r3, 0x0
    beq L6EAC8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EAC8:
    li r0, 0x0
    stw r0, 0x40(r31)
    L6EAD0:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L6EB10
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EB08
    cmplwi r3, 0x0
    beq L6EB08
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EB08:
    li r0, 0x0
    stw r0, 0x44(r31)
    L6EB10:
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq L6EB50
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EB48
    cmplwi r3, 0x0
    beq L6EB48
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EB48:
    li r0, 0x0
    stw r0, 0x48(r31)
    L6EB50:
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L6EB90
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EB88
    cmplwi r3, 0x0
    beq L6EB88
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EB88:
    li r0, 0x0
    stw r0, 0x4c(r31)
    L6EB90:
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq L6EBD0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EBC8
    cmplwi r3, 0x0
    beq L6EBC8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EBC8:
    li r0, 0x0
    stw r0, 0x50(r31)
    L6EBD0:
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L6EC10
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EC08
    cmplwi r3, 0x0
    beq L6EC08
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EC08:
    li r0, 0x0
    stw r0, 0x54(r31)
    L6EC10:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L6EC50
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L6EC48
    cmplwi r3, 0x0
    beq L6EC48
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L6EC48:
    li r0, 0x0
    stw r0, 0x58(r31)
    L6EC50:
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    L6EC5C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
