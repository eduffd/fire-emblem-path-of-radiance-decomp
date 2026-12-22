extern void fn_800C4450(...);

asm void fn_800C4450(...) {
    nofralloc
    li r0, 0x14
    li r4, 0x0
    li r5, 0x0
    mtctr r0
    L_800C4460:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_800C4470
    addi r4, r4, 0x1
    L_800C4470:
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_800C4480
    addi r4, r4, 0x1
    L_800C4480:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq L_800C4490
    addi r4, r4, 0x1
    L_800C4490:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq L_800C44A0
    addi r4, r4, 0x1
    L_800C44A0:
    lwz r0, 0x20(r3)
    cmplwi r0, 0x0
    beq L_800C44B0
    addi r4, r4, 0x1
    L_800C44B0:
    lwz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq L_800C44C0
    addi r4, r4, 0x1
    L_800C44C0:
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L_800C44D0
    addi r4, r4, 0x1
    L_800C44D0:
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq L_800C44E0
    addi r4, r4, 0x1
    L_800C44E0:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    beq L_800C44F0
    addi r4, r4, 0x1
    L_800C44F0:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    beq L_800C4500
    addi r4, r4, 0x1
    L_800C4500:
    addi r3, r3, 0x50
    addi r5, r5, 0x9
    bdnz L_800C4460
    mr r3, r4
    blr
}
