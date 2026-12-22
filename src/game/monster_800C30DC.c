
extern void fn_8022C1B8(...);

asm int fn_800C30DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lbz r6, 0x0(r5)
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r29, r4
    mr r27, r5
    mr r28, r3
    subi r0, r29, 0x1
    li r5, 0xf
    mulli r31, r29, 0x18
    addi r4, r27, 0x1
    mulli r3, r0, 0x18
    add r30, r28, r31
    stb r6, -0x18(r30)
    addi r3, r3, 0x1
    add r3, r28, r3
    bl fn_8022C1B8
    lbz r0, 0x10(r27)
    mr r4, r30
    lbz r5, 0x11(r27)
    li r3, 0x0
    stb r0, -0x8(r30)
    lbz r0, 0x12(r27)
    stb r5, -0x7(r30)
    lbz r5, 0x13(r27)
    stb r0, -0x6(r30)
    lwz r0, 0x14(r27)
    stb r5, -0x5(r30)
    stw r0, -0x4(r30)
    lbz r0, -0x17(r30)
    extsb. r0, r0
    bne L31C4
    lbz r0, -0x8(r4)
    extsb. r0, r0
    bne L31C4
    lbz r0, -0x7(r4)
    extsb. r0, r0
    bne L31C4
    lbz r0, -0x6(r4)
    extsb. r0, r0
    bne L31C4
    lbz r0, -0x5(r4)
    extsb. r0, r0
    bne L31C4
    lbz r0, -0x4(r4)
    cmplwi r0, 0x80
    bne L31C4
    lbz r0, -0x3(r4)
    cmplwi r0, 0x80
    bne L31C4
    lbz r0, -0x2(r4)
    cmplwi r0, 0x80
    bne L31C4
    lbz r0, -0x1(r4)
    cmplwi r0, 0xff
    bne L31C4
    li r3, 0x1
L31C4:
    clrlwi. r0, r3, 24
    beq L3208
    li r3, 0x0
    add r5, r28, r31
    stb r3, -0x18(r30)
    li r6, 0x80
    li r0, 0xff
    stb r3, -0x17(r4)
    stb r3, -0x5(r4)
    stb r3, -0x6(r4)
    stb r3, -0x7(r4)
    stb r3, -0x8(r4)
    stb r6, -0x2(r5)
    stb r6, -0x3(r5)
    stb r6, -0x4(r4)
    stb r0, -0x1(r5)
    b L320C
L3208:
    mr r3, r29
L320C:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}