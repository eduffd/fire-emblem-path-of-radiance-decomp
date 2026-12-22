extern void fn_801DFDC4(...);
extern unsigned char lbl_8032E788;

asm void fn_801DFDC4(...) {
    nofralloc
    lis r5, lbl_8032E788@ha
    addi r5, r5, lbl_8032E788@l
    lbz r0, 0xa6(r5)
    cmpwi r0, 0x1
    beq L_801DFDFC
    bge L_801DFDE8
    cmpwi r0, 0x0
    bge L_801DFE08
    b L_801DFE14
    L_801DFDE8:
    cmpwi r0, 0x3
    bge L_801DFE14
    lhz r0, 0x10(r3)
    ori r0, r0, 0x4
    sth r0, 0x10(r3)
    L_801DFDFC:
    lhz r0, 0x10(r3)
    ori r0, r0, 0x2
    sth r0, 0x10(r3)
    L_801DFE08:
    lhz r0, 0x10(r3)
    ori r0, r0, 0x1
    sth r0, 0x10(r3)
    L_801DFE14:
    li r0, 0x5
    clrlwi r5, r4, 24
    li r6, 0x0
    mtctr r0
    L_801DFE24:
    addi r0, r6, 0x12
    lbzx r0, r3, r0
    cmplw r0, r5
    beqlr
    cmplwi r0, 0x0
    bne L_801DFE48
    add r3, r3, r6
    stb r4, 0x12(r3)
    blr
    L_801DFE48:
    addi r0, r6, 0x13
    addi r6, r6, 0x1
    lbzx r0, r3, r0
    cmplw r0, r5
    beqlr
    cmplwi r0, 0x0
    bne L_801DFE70
    add r3, r3, r6
    stb r4, 0x12(r3)
    blr
    L_801DFE70:
    addi r0, r6, 0x13
    addi r6, r6, 0x1
    lbzx r0, r3, r0
    cmplw r0, r5
    beqlr
    cmplwi r0, 0x0
    bne L_801DFE98
    add r3, r3, r6
    stb r4, 0x12(r3)
    blr
    L_801DFE98:
    addi r0, r6, 0x13
    addi r6, r6, 0x1
    lbzx r0, r3, r0
    cmplw r0, r5
    beqlr
    cmplwi r0, 0x0
    bne L_801DFEC0
    add r3, r3, r6
    stb r4, 0x12(r3)
    blr
    L_801DFEC0:
    addi r0, r6, 0x13
    addi r6, r6, 0x1
    lbzx r0, r3, r0
    cmplw r0, r5
    beqlr
    cmplwi r0, 0x0
    bne L_801DFEE8
    add r3, r3, r6
    stb r4, 0x12(r3)
    blr
    L_801DFEE8:
    addi r0, r6, 0x13
    addi r6, r6, 0x1
    lbzx r0, r3, r0
    cmplw r0, r5
    beqlr
    cmplwi r0, 0x0
    bne L_801DFF10
    add r3, r3, r6
    stb r4, 0x12(r3)
    blr
    L_801DFF10:
    addi r6, r6, 0x1
    bdnz L_801DFE24
    blr
}
