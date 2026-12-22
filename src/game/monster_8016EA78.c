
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
