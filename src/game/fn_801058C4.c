
extern void fn_80019DF0(...);
extern void fn_80037960(...);

asm void fn_801058C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    bne L58F0
    li r3, 0x0
    b L59F0
    L58F0:
    lbz r0, 0x1b(r27)
    cmplwi r0, 0x0
    bne L5904
    li r3, 0x0
    b L59F0
    L5904:
    li r30, 0x0
    li r29, 0x0
    li r31, 0x0
    b L5938
    L5914:
    lwz r4, 0x20(r27)
    mr r3, r28
    lwzx r4, r4, r31
    bl fn_80037960
    clrlwi. r0, r3, 24
    beq L5930
    addi r30, r30, 0x1
    L5930:
    addi r31, r31, 0x4
    addi r29, r29, 0x1
    L5938:
    lbz r0, 0x1b(r27)
    cmpw r29, r0
    blt L5914
    cmpw r30, r0
    beq L5954
    li r3, 0x0
    b L59F0
    L5954:
    li r29, 0x0
    li r30, 0x0
    li r31, 0x0
    b L598C
    L5964:
    lwz r4, 0x24(r27)
    mr r3, r28
    lwzx r4, r4, r31
    bl fn_80037960
    clrlwi. r0, r3, 24
    beq L5984
    li r29, 0x1
    b L5998
    L5984:
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L598C:
    lbz r0, 0x1c(r27)
    cmpw r30, r0
    blt L5964
    L5998:
    lbz r0, 0x1c(r27)
    cmplwi r0, 0x0
    bne L59A8
    li r29, 0x1
    L59A8:
    lbz r0, 0x18(r27)
    cmplwi r0, 0x45
    bne L59EC
    lwz r3, 0x1c4(r28)
    li r4, 0x4
    li r0, 0x1
    slw r0, r0, r4
    and. r0, r3, r0
    beq L59D8
    li r3, 0x44
    bl fn_80019DF0
    b L59DC
    L59D8:
    li r3, 0x0
    L59DC:
    cmplwi r3, 0x0
    bne L59EC
    li r3, 0x0
    b L59F0
    L59EC:
    mr r3, r29
    L59F0:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}