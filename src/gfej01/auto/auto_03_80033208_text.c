extern void fn_80033208(...);
extern unsigned char jumptable_8028013C;
extern unsigned char jumptable_80280174;

asm void fn_80033208(...) {
    nofralloc
    clrlwi r5, r4, 24
    cmplwi r5, 0x58
    bge L_8003321C
    mr r3, r4
    blr
    L_8003321C:
    lbz r0, 0x404(r3)
    cmplwi r0, 0x0
    bne L_800332BC
    subi r0, r5, 0x59
    cmplwi r0, 0xd
    bgt L_80033350
    lis r3, jumptable_80280174@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80280174@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x3
    blr
    li r3, 0x4
    blr
    li r3, 0x5
    blr
    li r3, 0x6
    blr
    li r3, 0x7
    blr
    li r3, 0x8
    blr
    li r3, 0x9
    blr
    li r3, 0xf
    blr
    li r3, 0x10
    blr
    li r3, 0x11
    blr
    li r3, 0x12
    blr
    li r3, 0x13
    blr
    li r3, 0x14
    blr
    li r3, 0x15
    blr
    L_800332BC:
    subi r0, r5, 0x59
    cmplwi r0, 0xd
    bgt L_80033350
    lis r3, jumptable_8028013C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028013C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0xf
    blr
    li r3, 0x10
    blr
    li r3, 0x11
    blr
    li r3, 0x12
    blr
    li r3, 0x13
    blr
    li r3, 0x14
    blr
    li r3, 0x15
    blr
    li r3, 0x3
    blr
    li r3, 0x4
    blr
    li r3, 0x5
    blr
    li r3, 0x6
    blr
    li r3, 0x7
    blr
    li r3, 0x8
    blr
    li r3, 0x9
    blr
    L_80033350:
    li r3, 0x0
    blr
}
