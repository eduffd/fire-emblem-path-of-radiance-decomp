
extern unsigned char jumptable_80285D18[];
extern unsigned char lbl_802F03A8[];

asm void fn_8005B760(...) {
    nofralloc
    subi r0, r3, 0xa
    cmplwi r0, 0x42
    bgt L5B79C
    lis r3, jumptable_80285D18@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285D18@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x1a
    blr
    li r3, 0x18
    blr
    li r3, 0x19
    blr
    L5B79C:
    li r3, 0x0
    blr
}

asm void fn_8005B7A4(...) {
    nofralloc
    li r4, 0x0
    b L5B7B8
    L5B7AC:
    add r4, r4, r5
    addi r3, r3, 0x1
    slwi r4, r4, 4
    L5B7B8:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L5B7AC
    lis r3, lbl_802F03A8@ha
    li r0, 0x4d
    addi r3, r3, lbl_802F03A8@l
    li r5, 0x0
    mtctr r0
    L5B7D8:
    lwz r0, 0x0(r3)
    cmplw r4, r0
    bne L5B80C
    cmpwi r5, 0x21
    beq L5B7FC
    bge L5B804
    cmpwi r5, 0x9
    beq L5B7FC
    b L5B804
    L5B7FC:
    li r3, 0x1c
    blr
    L5B804:
    clrlwi r3, r5, 24
    blr
    L5B80C:
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    bdnz L5B7D8
    li r3, 0x0
    blr
}
