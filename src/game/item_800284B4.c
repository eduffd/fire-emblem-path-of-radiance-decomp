
extern void fn_80015648(...);

extern unsigned char lbl_80330708[];

asm void fn_800284B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr. r29, r3
    bne L84DC
    li r3, 0x0
    b L85A4
    L84DC:
    lhz r0, 0x1a4(r29)
    extrwi. r0, r0, 3, 22
    bne L84F4
    lbz r0, 0x1a5(r29)
    clrlwi. r0, r0, 29
    beq L84FC
    L84F4:
    li r3, 0x1
    b L85A4
    L84FC:
    lwz r4, 0x190(r29)
    lis r3, lbl_80330708@ha
    addi r31, r3, lbl_80330708@l
    lbz r30, 0x8(r4)
    lbz r4, 0x11(r31)
    mr r3, r30
    bl fn_80015648
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L852C
    li r3, 0x2
    b L85A4
    L852C:
    cmplwi r30, 0x2
    bne L855C
    lbz r0, 0x11(r31)
    cmplwi r0, 0x2
    bne L8554
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x16(r3)
    cmplwi r0, 0x1
    beq L855C
    L8554:
    li r3, 0x3
    b L85A4
    L855C:
    cmplwi r30, 0x3
    bne L858C
    lbz r0, 0x11(r31)
    cmplwi r0, 0x3
    bne L8584
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x17(r3)
    cmplwi r0, 0x1
    beq L858C
    L8584:
    li r3, 0x4
    b L85A4
    L858C:
    lwz r0, 0x1a0(r29)
    clrlwi. r0, r0, 31
    beq L85A0
    li r3, 0x5
    b L85A4
    L85A0:
    li r3, 0x6
    L85A4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}