
extern void ProcJumpToLabel(...);

extern unsigned char lbl_802EF4C8[];
extern char lbl_8036723A;

asm void fn_80078F88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_8036723A(r0)
    cmplwi r0, 0x9
    bne L8FCC
    lwz r4, 0x4(r31)
    lwz r12, 0x4(r4)
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    mtctr r12
    bctrl
    lwz r3, 0x4(r31)
    subi r0, r3, 0x8
    stw r0, 0x4(r31)
    L8FCC:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078FF0(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079004(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_8036723A(r0)
    cmplwi r0, 0x9
    bne L9048
    lwz r4, 0x4(r31)
    lwz r0, 0x0(r4)
    extrwi r4, r0, 8, 8
    bl ProcJumpToLabel
    L9048:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007906C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r5, 0x4(r3)
    lbz r0, 0x8(r4)
    lwz r5, 0x0(r5)
    srwi r4, r5, 24
    cmplw r4, r0
    bne L90A8
    extrwi r4, r5, 8, 8
    bl ProcJumpToLabel
    L90A8:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}