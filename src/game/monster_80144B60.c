/* game/monster_80144B60.s whole-unit conversion (FIED-22 wave 77 lane Q293).
   1 fn fn_80144B60 532B, 133 insns, 12 local labels, .text
   0x80144B60-0x80144D74 (sliced from game/monster_80144698.s per the .s
   header; the fn_80144D74 8B and fn_80144D7C 4B tails are separate .c TUs
   per the rows 2044/2045 carve history; splits.txt + configure.py rename
   .s->.c, one TU, ranges untouched). Whole-unit nofralloc register-asm
   transcription verbatim in written DOL order, prologue/epilogue/blr
   included (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so
   the scheduler never runs over asm-function bodies. Dance census clean
   (standing order 22 dissolved per the lane brief, Q4/Q8/Q48-Q76 precedent
   chain): 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals. Zero sda21 reads and zero lbl_ refs, so the TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 5 bl
   sites read: fn_800C428C x1, fn_80144F78 x1, fn_8014510C x1 as extern
   void decls; the 2 fn_80144B60 sites are self-recursive and resolve to the
   enclosing asm fn symbol with no extern decl (landed precedents e.g.
   btlanm_80034FF0.c / monster_800832C0.c). The 2 mtctr + bdnz counted loops
   transcribe free (row 2236 precedent); the stmw/lmw prologue/epilogue pair
   transcribes per autoproc precedent; the dotted clrlwi./srwi./andi. sites
   transcribe verbatim. Zero crclr/crset, zero lis@ha/addi@l pairs, zero
   lwzu/psq/float, zero addic. (Q283 wall check clean), zero scheduler
   fillers (48 00 00 04 absent; rows 2334/2338 peephole wall not hit,
   default flags, no -opt level=0). The 12 .L_ labels spell L+last-5-hex,
   collision-free within the unit; label census: operand vocabulary is only
   fn_ and .L_ names (Q5 lesson). */

extern void fn_800C428C(...);
extern void fn_80144F78(...);
extern void fn_8014510C(...);

asm void fn_80144B60(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r29, r3
    mr r30, r4
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L44B94
    bge L44C30
    cmpwi r0, 0x0
    bge L44D60
    b L44C30
    L44B94:
    lwz r4, 0x8(r29)
    lwz r8, 0x4(r4)
    lwz r6, 0x8(r4)
    lwz r7, 0x8(r8)
    lwz r5, 0x0(r6)
    lwz r3, 0x0(r7)
    lhz r5, 0xe(r5)
    lhz r0, 0xe(r3)
    cmplw r0, r5
    bne L44BEC
    lbz r0, 0x4(r6)
    lbz r3, 0x4(r7)
    cmplw r3, r0
    beq L44BD8
    subf r0, r0, r3
    srwi r0, r0, 31
    b L44BF4
    L44BD8:
    xor r0, r6, r7
    cntlzw r0, r0
    slw r0, r6, r0
    srwi r0, r0, 31
    b L44BF4
    L44BEC:
    subf r0, r5, r0
    srwi r0, r0, 31
    L44BF4:
    clrlwi. r0, r0, 24
    beq L44D60
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    stw r3, 0x4(r4)
    lwz r3, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r0, 0x0(r8)
    stw r3, 0x4(r8)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L44D60
    L44C30:
    srwi. r27, r0, 1
    lwz r28, 0x8(r29)
    mr r3, r27
    beq L44C84
    srwi. r0, r27, 3
    mtctr r0
    beq L44C78
    L44C4C:
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    bdnz L44C4C
    andi. r3, r3, 0x7
    beq L44C84
    L44C78:
    mtctr r3
    L44C7C:
    lwz r28, 0x4(r28)
    bdnz L44C7C
    L44C84:
    addi r3, r1, 0x14
    bl fn_8014510C
    lwz r7, 0x4(r29)
    addi r31, r1, 0x18
    lwz r5, 0x0(r28)
    mr r3, r29
    lwz r6, 0x4(r7)
    addi r4, r1, 0x10
    lbz r0, 0x0(r30)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r28)
    lwz r5, 0x4(r7)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r28, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r28)
    stw r7, 0x18(r1)
    stw r31, 0x4(r7)
    lwz r5, 0x0(r29)
    subf r5, r27, r5
    stw r5, 0x14(r1)
    stw r27, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_80144B60
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_80144B60
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_80144F78
    lwz r28, 0x1c(r1)
    cmplw r28, r31
    beq L44D60
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r28)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r28)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L44D58
    L44D40:
    mr r3, r28
    lwz r28, 0x4(r28)
    bl fn_800C428C
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L44D58:
    cmplw r28, r31
    bne L44D40
    L44D60:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
