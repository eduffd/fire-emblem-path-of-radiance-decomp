/* game/monster_800E43EC.s whole-unit asm-to-C conversion (FIED-22 wave-81 lane Q307).
   3 fns fn_800E43EC (104B) + fn_800E4454 (252B) + fn_800E4550 (124B), 120 insns,
   .text 0x800E43EC-0x800E45CC (480B; w11-l13 park at the r12-chained vtbl-temp
   allocation class, row 1410, bypassed by whole-unit register-asm transcription),
   one nofralloc register-asm TU transcribed verbatim in DOL order (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs; 0 addic reloc sites, Q283 wall clean):
   every instruction is a register op, transcribed verbatim. The 3 mtctr/bctrl
   vtable call sites transcribe free (row 2236); the stmw/lmw prologue/epilogue
   pair transcribes per autoproc precedent. The 5 bl sites over 5 out-of-unit
   targets (fn_800DF6DC, fn_800C9400, fn_800C9A60, fn_800C42D8, fn_800E01C8) are
   extern void decls. Zero lbl_ data refs, zero sda21, zero lis@ha/addi@l pairs,
   zero crclr/crset, zero lwzu/psq/addic/float. The 16 local .L_ labels spell
   L+last-5-hex lowercased. No scheduler fillers (48 00 00 04 absent; row-2334/2338
   peephole wall not hit, -opt level=0 not needed). splits.txt + configure.py
   rename .s->.c, ranges untouched.
*/

extern void fn_800C42D8(...);
extern void fn_800C9400(...);
extern void fn_800C9A60(...);
extern void fn_800DF6DC(...);
extern void fn_800E01C8(...);

asm void fn_800E43EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x54(r3)
    cmplwi r4, 0x0
    beq Le4440
    lwz r12, 0x40(r4)
    addi r3, r1, 0x8
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r3, 0x58(r31)
    lwz r0, 0x8(r1)
    lwz r4, 0xc(r1)
    add r0, r3, r0
    stw r0, 0x48(r31)
    lwz r0, 0x5c(r31)
    add r0, r0, r4
    stw r0, 0x4c(r31)
    Le4440:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E4454(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r28, r4
    lwz r0, 0xa0(r3)
    cmplwi r0, 0x0
    beq Le4538
    li r29, 0x0
    b Le4518
    Le4480:
    cmplwi r3, 0x0
    beq Le4490
    lwz r0, 0x4(r3)
    b Le4494
    Le4490:
    li r0, 0x0
    Le4494:
    cmpw r29, r0
    bge Le44b4
    lwz r12, 0x10(r3)
    mr r4, r29
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    b Le44b8
    Le44b4:
    li r3, 0x0
    Le44b8:
    mr r31, r3
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_800DF6DC
    lwz r5, 0x8(r1)
    li r30, 0x0
    lwz r7, 0x0(r28)
    cmplw r5, r7
    bne Le44f8
    lwz r6, 0x8(r28)
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne Le44f8
    li r30, 0x1
    Le44f8:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    clrlwi. r0, r30, 24
    beq Le4514
    mr r3, r31
    b Le453c
    Le4514:
    addi r29, r29, 0x1
    Le4518:
    lwz r3, 0xa0(r27)
    cmplwi r3, 0x0
    beq Le452c
    lwz r0, 0x4(r3)
    b Le4530
    Le452c:
    li r0, 0x0
    Le4530:
    cmpw r29, r0
    blt Le4480
    Le4538:
    li r3, 0x0
    Le453c:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E4550(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, 0xa0(r3)
    cmplwi r0, 0x0
    bne Le4594
    li r3, 0x14
    bl fn_800C42D8
    mr. r0, r3
    beq Le4590
    bl fn_800E01C8
    mr r0, r3
    Le4590:
    stw r0, 0xa0(r30)
    Le4594:
    cmplwi r31, 0x0
    beq Le45b4
    lwz r3, 0xa0(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    Le45b4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}