/* game/monster_80144D80.s whole-unit conversion (FIED-22 wave 61 lane Q228).
   4 fns (fn_80144D84 176B / fn_80144E34 120B / fn_80144EAC 204B /
   fn_80144F78 404B), 904B .text 0x80144D84-0x8014510C (226 insns, 21 local
   labels, sliced from game/monster_80144B60.s; DECISIONS rows
   440/1450/2044/2045/2046 are the neighbour carve/revert/decode history,
   no standing walls on this unit), whole-unit nofralloc register-asm
   transcription verbatim in written DOL order, prologue/epilogue/blr
   included (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so
   the scheduler never runs over asm-function bodies. Dance census clean
   (standing order 22 dissolved per the lane brief, Q4/Q8/Q48-Q76 precedent
   chain): 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals. Zero sda21 reads, so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The lone crclr cr1eq site
   spells crxor 6, 6, 6 (row 2175). The 2 lis@ha/addi@l pairs keep their
   relocs verbatim on array externs: __files reads extern char[] (the
   __files-form extern; Q5 census lesson) and lbl_80276B3C reads
   extern unsigned char[] (rows 2185/2198; monster_8014284C.c same-label
   precedent). The stmw/lmw pair and the stw/lbz/lhz store ops transcribe
   verbatim as register ops; the dotted mr./addic./clrlwi. sites transcribe
   verbatim. The 7 bl sites over 5 distinct out-of-unit targets (fn_800C428C
   x3, fn_800C42D8, fprintf, fn_8022CF78, fn_80145124) read extern void
   decls. Zero li-immediate sda21 sites, zero lwzu, zero psq, zero
   mtctr/bctrl, zero 48 00 00 04 scheduler fillers (rows 2334/2338 wall not
   hit; default flags, no -opt level=0). All 21 local .L_ labels spell
   L+full-address (Q215/Q212 precedent); label census scanned all symbol
   forms (fn_/lbl_/.L_ and the __files-form extern; Q5 lesson). */

extern void fprintf(...);

extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_80145124(...);
extern void fn_8022CF78(...);

extern char __files[];
extern unsigned char lbl_80276B3C[];

asm void fn_80144D84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L80144DC8
    stw r3, 0x0(r28)
    b L80144E14
    L80144DC8:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L80144E00
    L80144DE8:
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C428C
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L80144E00:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L80144DE8
    stw r0, 0x0(r28)
    L80144E14:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_80144E34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r3)
    lwz r4, 0x0(r3)
    stw r0, 0x0(r5)
    stw r0, 0x4(r4)
    lwz r0, 0x0(r3)
    lwz r4, 0x4(r3)
    stw r0, 0x0(r4)
    bl fn_800C428C
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    subi r3, r3, 0x1
    stw r3, 0x0(r30)
    stw r0, 0x0(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_80144EAC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r4
    mr r30, r3
    mr r26, r5
    mr r27, r6
    addi r28, r31, 0x4
    li r3, 0x10
    bl fn_800C42D8
    mr. r29, r3
    bne L80144F04
    lis r4, __files@ha
    lis r3, lbl_80276B3C@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80276B3C@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x72
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    L80144F04:
    addic. r4, r29, 0x8
    stw r28, 0x8(r1)
    stw r29, 0xc(r1)
    beq L80144F24
    lwz r3, 0x0(r27)
    lwz r0, 0x4(r27)
    stw r3, 0x0(r4)
    stw r0, 0x4(r4)
    L80144F24:
    lwz r4, 0x0(r26)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    stw r5, 0x0(r30)
    b L80144F64
    bl fn_800C428C
    L80144F64:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_80144F78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    beq L801450F8
    lwz r5, 0x8(r3)
    addi r0, r3, 0x4
    lwz r6, 0x8(r4)
    addi r7, r4, 0x4
    b L801450D0
    L80144FA4:
    lwz r11, 0x8(r6)
    lwz r9, 0x8(r5)
    lwz r8, 0x0(r11)
    lwz r10, 0x0(r9)
    lhz r8, 0xe(r8)
    lhz r10, 0xe(r10)
    cmplw r8, r10
    bne L80144FF4
    lbz r8, 0x4(r9)
    lbz r10, 0x4(r11)
    cmplw r10, r8
    beq L80144FE0
    subf r8, r8, r10
    srwi r8, r8, 31
    b L80144FFC
    L80144FE0:
    xor r8, r9, r11
    cntlzw r8, r8
    slw r8, r9, r8
    srwi r8, r8, 31
    b L80144FFC
    L80144FF4:
    subf r8, r10, r8
    srwi r8, r8, 31
    L80144FFC:
    clrlwi. r8, r8, 24
    beq L801450CC
    lwz r8, 0x4(r6)
    li r10, 0x1
    b L80145074
    L80145010:
    lwz r31, 0x8(r8)
    lwz r12, 0x0(r9)
    lwz r11, 0x0(r31)
    lhz r12, 0xe(r12)
    lhz r11, 0xe(r11)
    cmplw r11, r12
    bne L8014505C
    lbz r11, 0x4(r9)
    lbz r12, 0x4(r31)
    cmplw r12, r11
    beq L80145048
    subf r11, r11, r12
    srwi r11, r11, 31
    b L80145064
    L80145048:
    xor r11, r9, r31
    cntlzw r11, r11
    slw r11, r9, r11
    srwi r11, r11, 31
    b L80145064
    L8014505C:
    subf r11, r12, r11
    srwi r11, r11, 31
    L80145064:
    clrlwi. r11, r11, 24
    beq L8014507C
    lwz r8, 0x4(r8)
    addi r10, r10, 0x1
    L80145074:
    cmplw r8, r7
    bne L80145010
    L8014507C:
    lwz r12, 0x0(r8)
    lwz r9, 0x0(r6)
    lwz r11, 0x4(r12)
    stw r11, 0x4(r9)
    lwz r11, 0x0(r6)
    lwz r9, 0x4(r12)
    stw r11, 0x0(r9)
    lwz r9, 0x0(r5)
    stw r6, 0x4(r9)
    lwz r9, 0x0(r5)
    stw r9, 0x0(r6)
    mr r6, r8
    stw r12, 0x0(r5)
    stw r5, 0x4(r12)
    lwz r8, 0x0(r4)
    subf r8, r10, r8
    stw r8, 0x0(r4)
    lwz r8, 0x0(r3)
    add r8, r8, r10
    stw r8, 0x0(r3)
    L801450CC:
    lwz r5, 0x4(r5)
    L801450D0:
    cmplw r5, r0
    beq L801450E0
    cmplw r6, r7
    bne L80144FA4
    L801450E0:
    cmplw r6, r7
    beq L801450F8
    stw r5, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80145124
    L801450F8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}