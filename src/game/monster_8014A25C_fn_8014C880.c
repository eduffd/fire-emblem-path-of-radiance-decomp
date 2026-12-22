
extern unsigned char lbl_80277038[];

asm void fn_8014C880(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mulli r4, r4, 0xc
    li r0, 0x0
    stmw r26, 0x38(r1)
    lis r7, lbl_80277038@ha
    addi r4, r4, 0x20
    li r28, 0x2
    addi r29, r7, lbl_80277038@l
    addi r27, r1, 0x8
    add r4, r3, r4
    li r26, 0x0
    stb r0, 0x0(r6)
    stb r28, 0x0(r5)
    lwz r30, 0x0(r29)
    lwz r31, 0x4(r29)
    lwz r12, 0x8(r29)
    lwz r11, 0xc(r29)
    lwz r10, 0x10(r29)
    lwz r9, 0x14(r29)
    lwz r8, 0x18(r29)
    lwz r7, 0x1c(r29)
    lwz r3, 0x20(r29)
    lwz r0, 0x24(r29)
    stw r30, 0x8(r1)
    stw r31, 0xc(r1)
    stw r12, 0x10(r1)
    stw r11, 0x14(r1)
    stw r10, 0x18(r1)
    stw r9, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r3, 0x28(r1)
    stw r0, 0x2c(r1)
    mtctr r28
    L4C908:
    lwz r7, 0x0(r27)
    cmplwi r7, 0x0
    beq L4CA14
    lwz r3, 0x3(r4)
    lwz r0, 0x0(r7)
    cmplw r3, r0
    bne L4C92C
    stb r26, 0x0(r5)
    b L4C9C8
    L4C92C:
    lwz r7, 0x4(r27)
    addi r26, r26, 0x1
    cmplwi r7, 0x0
    beq L4CA14
    lwz r0, 0x0(r7)
    cmplw r3, r0
    bne L4C950
    stb r26, 0x0(r5)
    b L4C9C8
    L4C950:
    lwz r7, 0x8(r27)
    addi r26, r26, 0x1
    cmplwi r7, 0x0
    beq L4CA14
    lwz r0, 0x0(r7)
    cmplw r3, r0
    bne L4C974
    stb r26, 0x0(r5)
    b L4C9C8
    L4C974:
    lwz r7, 0xc(r27)
    addi r26, r26, 0x1
    cmplwi r7, 0x0
    beq L4CA14
    lwz r0, 0x0(r7)
    cmplw r3, r0
    bne L4C998
    stb r26, 0x0(r5)
    b L4C9C8
    L4C998:
    lwz r7, 0x10(r27)
    addi r26, r26, 0x1
    cmplwi r7, 0x0
    beq L4CA14
    lwz r0, 0x0(r7)
    cmplw r3, r0
    bne L4C9BC
    stb r26, 0x0(r5)
    b L4C9C8
    L4C9BC:
    addi r27, r27, 0x14
    addi r26, r26, 0x1
    bdnz L4C908
    L4C9C8:
    lbz r0, 0x7(r4)
    cmpwi r0, 0x5f
    bne L4CA14
    li r0, 0x0
    addi r4, r4, 0x8
    stb r0, 0x0(r6)
    b L4CA08
    L4C9E4:
    lbz r0, 0x0(r6)
    mulli r0, r0, 0xa
    stb r0, 0x0(r6)
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    lbz r3, 0x0(r6)
    add r3, r0, r3
    subi r0, r3, 0x30
    stb r0, 0x0(r6)
    L4CA08:
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L4C9E4
    L4CA14:
    lmw r26, 0x38(r1)
    addi r1, r1, 0x50
    blr
}