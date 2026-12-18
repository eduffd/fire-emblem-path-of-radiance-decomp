/* game/fn_80105A5C.s whole-unit conversion (lane FIED-22-Q343).
   Single fn fn_80105A5C (356B, .text 0x80105A5C-0x80105BC0, 89 insns):
   the 98-iteration bitmap bit-test accumulator beside its row-277
   batch-2 siblings fn_80105A30/fn_80105BC0. Dance-free census (0 fsubs,
   no float ops): standing order 22 dissolves; every instruction
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included (nofralloc mechanism, recipe commit
   83c9b199). The 2 bl sites read fn_80019DF0 through an extern void
   decl. The 4 mtctr sites drive 4 counted bdnz word-skip loops and
   transcribe free (no bctrl). The 19 .L_ labels become L5A88..L5B90
   local labels. Zero sda21 sites, zero lis@ha/addi@l pairs, zero
   stmw/lmw, zero crclr/crset, zero lwzu/psq, zero addic. reloc sites
   (Q283 wall clean), zero scheduler fillers: default flags. */

extern void fn_80019DF0(...);

asm void fn_80105A5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    li r29, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    b L5B90
    L5A88:
    clrlwi. r31, r29, 24
    mr r6, r31
    bge L5A9C
    li r3, 0x0
    b L5B04
    L5A9C:
    cmpwi r31, 0x20
    mr r5, r28
    srwi r4, r31, 5
    blt L5AE0
    srwi. r3, r4, 3
    slwi r0, r4, 5
    neg r0, r0
    mtctr r3
    beq L5AD0
    L5AC0:
    addi r5, r5, 0x20
    bdnz L5AC0
    andi. r4, r4, 0x7
    beq L5ADC
    L5AD0:
    mtctr r4
    L5AD4:
    addi r5, r5, 0x4
    bdnz L5AD4
    L5ADC:
    add r6, r6, r0
    L5AE0:
    li r0, 0x1
    lwz r3, 0x0(r5)
    slw r0, r0, r6
    and. r0, r3, r0
    bne L5AFC
    li r3, 0x0
    b L5B04
    L5AFC:
    mr r3, r29
    bl fn_80019DF0
    L5B04:
    cmplwi r3, 0x0
    beq L5B8C
    cmpwi r31, 0x0
    bge L5B1C
    li r3, 0x0
    b L5B84
    L5B1C:
    cmpwi r31, 0x20
    mr r5, r28
    srwi r4, r31, 5
    blt L5B60
    srwi. r3, r4, 3
    slwi r0, r4, 5
    neg r0, r0
    mtctr r3
    beq L5B50
    L5B40:
    addi r5, r5, 0x20
    bdnz L5B40
    andi. r4, r4, 0x7
    beq L5B5C
    L5B50:
    mtctr r4
    L5B54:
    addi r5, r5, 0x4
    bdnz L5B54
    L5B5C:
    add r31, r31, r0
    L5B60:
    li r0, 0x1
    lwz r3, 0x0(r5)
    slw r0, r0, r31
    and. r0, r3, r0
    bne L5B7C
    li r3, 0x0
    b L5B84
    L5B7C:
    mr r3, r29
    bl fn_80019DF0
    L5B84:
    lbz r0, 0x1a(r3)
    add r30, r30, r0
    L5B8C:
    addi r29, r29, 0x1
    L5B90:
    clrlwi r0, r29, 24
    cmplwi r0, 0x62
    blt L5A88
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}