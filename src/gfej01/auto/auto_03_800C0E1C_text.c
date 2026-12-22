extern void fn_800C0E1C(...);
extern void fn_800C0EE4(...);
extern void fn_800C0EFC(...);
extern void fn_8022EB38(...);

asm void fn_800C0E1C(...) {
    nofralloc
    mulli r7, r4, 0x18
    li r6, 0x0
    add r8, r3, r7
    stb r5, -0x8(r8)
    lbz r0, -0x17(r8)
    extsb. r0, r0
    bne L_800C0E9C
    lbz r0, -0x8(r8)
    extsb. r0, r0
    bne L_800C0E9C
    lbz r0, -0x7(r8)
    extsb. r0, r0
    bne L_800C0E9C
    lbz r0, -0x6(r8)
    extsb. r0, r0
    bne L_800C0E9C
    lbz r0, -0x5(r8)
    extsb. r0, r0
    bne L_800C0E9C
    lbz r0, -0x4(r8)
    cmplwi r0, 0x80
    bne L_800C0E9C
    lbz r0, -0x3(r8)
    cmplwi r0, 0x80
    bne L_800C0E9C
    lbz r0, -0x2(r8)
    cmplwi r0, 0x80
    bne L_800C0E9C
    lbz r0, -0x1(r8)
    cmplwi r0, 0xff
    bne L_800C0E9C
    li r6, 0x1
    L_800C0E9C:
    clrlwi. r0, r6, 24
    beq L_800C0EDC
    add r5, r3, r7
    li r4, 0x0
    stb r4, -0x18(r5)
    li r3, 0x80
    li r0, 0xff
    stb r4, -0x17(r8)
    stb r4, -0x5(r5)
    stb r4, -0x6(r5)
    stb r4, -0x7(r5)
    stb r4, -0x8(r8)
    stb r3, -0x2(r5)
    stb r3, -0x3(r5)
    stb r3, -0x4(r5)
    stb r0, -0x1(r5)
    L_800C0EDC:
    mr r3, r4
    blr
}

asm void fn_800C0EE4(...) {
    nofralloc
    subi r0, r4, 0x1
    mr r4, r3
    mulli r3, r0, 0x18
    addi r3, r3, 0x1
    add r3, r4, r3
    blr
}

asm void fn_800C0EFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    subi r0, r31, 0x1
    mr r4, r5
    stw r30, 0x8(r1)
    mr r30, r3
    mulli r3, r0, 0x18
    addi r3, r3, 0x1
    add r3, r30, r3
    bl fn_8022EB38
    mulli r4, r31, 0x18
    li r3, 0x0
    add r6, r30, r4
    lbz r0, -0x17(r6)
    extsb. r0, r0
    bne L_800C0FAC
    lbz r0, -0x8(r6)
    extsb. r0, r0
    bne L_800C0FAC
    lbz r0, -0x7(r6)
    extsb. r0, r0
    bne L_800C0FAC
    lbz r0, -0x6(r6)
    extsb. r0, r0
    bne L_800C0FAC
    lbz r0, -0x5(r6)
    extsb. r0, r0
    bne L_800C0FAC
    lbz r0, -0x4(r6)
    cmplwi r0, 0x80
    bne L_800C0FAC
    lbz r0, -0x3(r6)
    cmplwi r0, 0x80
    bne L_800C0FAC
    lbz r0, -0x2(r6)
    cmplwi r0, 0x80
    bne L_800C0FAC
    lbz r0, -0x1(r6)
    cmplwi r0, 0xff
    bne L_800C0FAC
    li r3, 0x1
    L_800C0FAC:
    clrlwi. r0, r3, 24
    beq L_800C0FF0
    add r5, r30, r4
    li r3, 0x0
    stb r3, -0x18(r5)
    li r4, 0x80
    li r0, 0xff
    stb r3, -0x17(r6)
    stb r3, -0x5(r5)
    stb r3, -0x6(r5)
    stb r3, -0x7(r5)
    stb r3, -0x8(r5)
    stb r4, -0x2(r5)
    stb r4, -0x3(r5)
    stb r4, -0x4(r5)
    stb r0, -0x1(r5)
    b L_800C0FF4
    L_800C0FF0:
    mr r3, r31
    L_800C0FF4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
