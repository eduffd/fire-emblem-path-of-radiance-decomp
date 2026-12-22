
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