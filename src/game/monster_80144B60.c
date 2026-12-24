
extern void OperatorDelete(...);
extern void fn_80144F78(...);
extern void fn_8014510C(...);

asm void fn_80144B60(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r29, r3
    mr r30, r4
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L44B94
    bge L44C30
    cmpwi r0, 0x0
    bge L44D60
    b L44C30
    L44B94:
    lwz r4, 0x8(r29)
    lwz r8, 0x4(r4)
    lwz r6, 0x8(r4)
    lwz r7, 0x8(r8)
    lwz r5, 0x0(r6)
    lwz r3, 0x0(r7)
    lhz r5, 0xe(r5)
    lhz r0, 0xe(r3)
    cmplw r0, r5
    bne L44BEC
    lbz r0, 0x4(r6)
    lbz r3, 0x4(r7)
    cmplw r3, r0
    beq L44BD8
    subf r0, r0, r3
    srwi r0, r0, 31
    b L44BF4
    L44BD8:
    xor r0, r6, r7
    cntlzw r0, r0
    slw r0, r6, r0
    srwi r0, r0, 31
    b L44BF4
    L44BEC:
    subf r0, r5, r0
    srwi r0, r0, 31
    L44BF4:
    clrlwi. r0, r0, 24
    beq L44D60
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    stw r3, 0x4(r4)
    lwz r3, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r0, 0x0(r8)
    stw r3, 0x4(r8)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L44D60
    L44C30:
    srwi. r27, r0, 1
    lwz r28, 0x8(r29)
    mr r3, r27
    beq L44C84
    srwi. r0, r27, 3
    mtctr r0
    beq L44C78
    L44C4C:
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    lwz r28, 0x4(r28)
    bdnz L44C4C
    andi. r3, r3, 0x7
    beq L44C84
    L44C78:
    mtctr r3
    L44C7C:
    lwz r28, 0x4(r28)
    bdnz L44C7C
    L44C84:
    addi r3, r1, 0x14
    bl fn_8014510C
    lwz r7, 0x4(r29)
    addi r31, r1, 0x18
    lwz r5, 0x0(r28)
    mr r3, r29
    lwz r6, 0x4(r7)
    addi r4, r1, 0x10
    lbz r0, 0x0(r30)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r28)
    lwz r5, 0x4(r7)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r28, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r28)
    stw r7, 0x18(r1)
    stw r31, 0x4(r7)
    lwz r5, 0x0(r29)
    subf r5, r27, r5
    stw r5, 0x14(r1)
    stw r27, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_80144B60
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_80144B60
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_80144F78
    lwz r28, 0x1c(r1)
    cmplw r28, r31
    beq L44D60
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r28)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r28)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L44D58
    L44D40:
    mr r3, r28
    lwz r28, 0x4(r28)
    bl OperatorDelete
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L44D58:
    cmplw r28, r31
    bne L44D40
    L44D60:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
