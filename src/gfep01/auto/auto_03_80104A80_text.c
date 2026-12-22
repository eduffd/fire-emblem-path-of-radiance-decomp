extern void fn_80104A80(...);
extern void fn_80104B10(...);
extern unsigned char jumptable_80299218;
extern unsigned char jumptable_80299258;

asm void fn_80104A80(...) {
    nofralloc
    cmplwi r4, 0xf
    bgtlr
    lis r6, jumptable_80299218@ha
    slwi r0, r4, 2
    addi r4, r6, jumptable_80299218@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lbz r0, 0x0(r3)
    rlwimi r0, r5, 5, 24, 26
    stb r0, 0x0(r3)
    blr
    lhz r0, 0x0(r3)
    rlwimi r0, r5, 7, 22, 24
    sth r0, 0x0(r3)
    blr
    lbz r0, 0x1(r3)
    rlwimi r0, r5, 4, 25, 27
    stb r0, 0x1(r3)
    blr
    lbz r0, 0x0(r3)
    rlwimi r0, r5, 2, 27, 29
    stb r0, 0x0(r3)
    blr
    lbz r0, 0x1(r3)
    rlwimi r0, r5, 0, 29, 31
    stb r0, 0x1(r3)
    blr
    lbz r0, 0x2(r3)
    rlwimi r0, r5, 5, 24, 26
    stb r0, 0x2(r3)
    blr
    lbz r0, 0x2(r3)
    rlwimi r0, r5, 2, 27, 29
    stb r0, 0x2(r3)
    blr
}

asm void fn_80104B10(...) {
    nofralloc
    cmplwi r4, 0xf
    bgt L_80104BCC
    lis r5, jumptable_80299258@ha
    slwi r0, r4, 2
    addi r4, r5, jumptable_80299258@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lbz r0, 0x0(r3)
    extrwi r3, r0, 3, 24
    blr
    li r3, 0x0
    blr
    lhz r0, 0x0(r3)
    extrwi r3, r0, 3, 22
    blr
    lbz r0, 0x1(r3)
    extrwi r3, r0, 3, 25
    blr
    lbz r0, 0x0(r3)
    extrwi r3, r0, 3, 27
    blr
    lbz r0, 0x1(r3)
    clrlwi r3, r0, 29
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    li r3, 0x0
    blr
    lbz r0, 0x2(r3)
    extrwi r3, r0, 3, 24
    blr
    lbz r0, 0x2(r3)
    extrwi r3, r0, 3, 27
    blr
    L_80104BCC:
    li r3, -0x1
    blr
}
