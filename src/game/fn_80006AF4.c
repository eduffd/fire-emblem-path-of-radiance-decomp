
asm void fn_80006AF4(...) {
    nofralloc
    subi r3, r3, 0x4
    li r4, 0x1c
    li r11, 0x0
    mtctr r4
    L06B04:
    lwzu r12, 0x4(r3)
    add r11, r11, r12
    bdnz L06B04
    addi r3, r11, 0x0
    blr
}
