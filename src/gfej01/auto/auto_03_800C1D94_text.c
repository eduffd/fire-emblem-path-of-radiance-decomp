extern void fn_800C1D94(...);

asm void fn_800C1D94(...) {
    nofralloc
    li r0, 0x14
    li r4, 0x0
    li r5, 0x0
    mtctr r0
    L_800C1DA4:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_800C1DB4
    addi r4, r4, 0x1
    L_800C1DB4:
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_800C1DC4
    addi r4, r4, 0x1
    L_800C1DC4:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq L_800C1DD4
    addi r4, r4, 0x1
    L_800C1DD4:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq L_800C1DE4
    addi r4, r4, 0x1
    L_800C1DE4:
    lwz r0, 0x20(r3)
    cmplwi r0, 0x0
    beq L_800C1DF4
    addi r4, r4, 0x1
    L_800C1DF4:
    lwz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq L_800C1E04
    addi r4, r4, 0x1
    L_800C1E04:
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L_800C1E14
    addi r4, r4, 0x1
    L_800C1E14:
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq L_800C1E24
    addi r4, r4, 0x1
    L_800C1E24:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    beq L_800C1E34
    addi r4, r4, 0x1
    L_800C1E34:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    beq L_800C1E44
    addi r4, r4, 0x1
    L_800C1E44:
    addi r3, r3, 0x50
    addi r5, r5, 0x9
    bdnz L_800C1DA4
    mr r3, r4
    blr
}
