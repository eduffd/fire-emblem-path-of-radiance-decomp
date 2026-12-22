extern void fn_801E66B0(...);
extern void fn_801E6778(...);
extern void fn_801E6960(...);
extern void fn_801E6B90(...);
extern void fn_801E6D78(...);
extern void fn_801E6E5C(...);
extern void fn_801E6F60(...);
extern void fn_801E7104(...);
extern void fn_800130C0(...);
extern void fn_8001325C(...);
extern void fn_80021D74(...);
extern void fn_800C21CC(...);
extern void fn_8017FE2C(...);
extern unsigned char lbl_8027A5C8;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_8032E788;

asm void fn_801E66B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027A5C8@ha
    lis r4, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x15b
    stmw r27, 0xc(r1)
    addi r31, r4, lbl_8032E788@l
    lwz r27, 0x84(r31)
    lwz r28, 0x88(r31)
    lwz r29, 0x8c(r31)
    lwz r30, 0x90(r31)
    bl fn_8001325C
    bl fn_800130C0
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x162
    bl fn_8001325C
    bl fn_800130C0
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x16c
    bl fn_8001325C
    bl fn_800130C0
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x17b
    bl fn_8001325C
    bl fn_800130C0
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    lwz r0, 0x84(r31)
    lwz r4, 0x88(r31)
    lwz r3, 0x8c(r31)
    or r5, r0, r27
    lwz r0, 0x90(r31)
    or r4, r4, r28
    or r3, r3, r29
    stw r5, 0x84(r31)
    or r0, r0, r30
    stw r4, 0x88(r31)
    stw r3, 0x8c(r31)
    stw r0, 0x90(r31)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E6778(...) {
    nofralloc
    L_801E6778:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_801E67B4
    bge L_801E680C
    cmpwi r0, 0x0
    bge L_801E6944
    b L_801E680C
    L_801E67B4:
    lwz r5, 0x8(r29)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    lwz r4, 0x8(r6)
    lbz r0, 0x3(r3)
    lbz r3, 0x3(r4)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    bge L_801E6944
    lwz r0, 0x0(r5)
    stw r6, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r0, 0x0(r6)
    stw r3, 0x4(r6)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L_801E6944
    L_801E680C:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq L_801E6860
    srwi. r0, r8, 3
    mtctr r0
    beq L_801E6854
    L_801E6828:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_801E6828
    andi. r3, r3, 0x7
    beq L_801E6860
    L_801E6854:
    mtctr r3
    L_801E6858:
    lwz r7, 0x4(r7)
    bdnz L_801E6858
    L_801E6860:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r29
    lbz r0, 0x0(r30)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r29)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r29)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_801E6778
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801E6778
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801E7104
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq L_801E6944
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801E693C
    L_801E6924:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C21CC
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_801E693C:
    cmplw r29, r31
    bne L_801E6924
    L_801E6944:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E6960(...) {
    nofralloc
    L_801E6960:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_801E699C
    bge L_801E6A3C
    cmpwi r0, 0x0
    bge L_801E6B74
    b L_801E6A3C
    L_801E699C:
    lwz r6, 0x8(r29)
    lwz r8, 0x4(r6)
    lwz r5, 0x8(r6)
    lwz r3, 0x8(r8)
    lbz r0, 0x1(r5)
    lbz r7, 0x1(r3)
    extsb r4, r0
    extsb r0, r7
    cmpw r0, r4
    bne L_801E69EC
    lbz r3, 0x3(r3)
    lbz r0, 0x3(r5)
    extsb r3, r3
    extsb r4, r0
    xor r0, r4, r3
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_801E6A00
    L_801E69EC:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_801E6A00:
    clrlwi. r0, r0, 24
    beq L_801E6B74
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r0, 0x0(r6)
    stw r3, 0x4(r6)
    lwz r3, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r0, 0x0(r8)
    stw r3, 0x4(r8)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L_801E6B74
    L_801E6A3C:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq L_801E6A90
    srwi. r0, r8, 3
    mtctr r0
    beq L_801E6A84
    L_801E6A58:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_801E6A58
    andi. r3, r3, 0x7
    beq L_801E6A90
    L_801E6A84:
    mtctr r3
    L_801E6A88:
    lwz r7, 0x4(r7)
    bdnz L_801E6A88
    L_801E6A90:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r29
    lbz r0, 0x0(r30)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r29)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r29)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_801E6960
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801E6960
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801E6F60
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq L_801E6B74
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801E6B6C
    L_801E6B54:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C21CC
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_801E6B6C:
    cmplw r29, r31
    bne L_801E6B54
    L_801E6B74:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E6B90(...) {
    nofralloc
    L_801E6B90:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_801E6BCC
    bge L_801E6C24
    cmpwi r0, 0x0
    bge L_801E6D5C
    b L_801E6C24
    L_801E6BCC:
    lwz r5, 0x8(r29)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    lwz r4, 0x8(r6)
    lbz r0, 0x0(r3)
    lbz r3, 0x0(r4)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    bge L_801E6D5C
    lwz r0, 0x0(r5)
    stw r6, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r0, 0x0(r6)
    stw r3, 0x4(r6)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L_801E6D5C
    L_801E6C24:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq L_801E6C78
    srwi. r0, r8, 3
    mtctr r0
    beq L_801E6C6C
    L_801E6C40:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_801E6C40
    andi. r3, r3, 0x7
    beq L_801E6C78
    L_801E6C6C:
    mtctr r3
    L_801E6C70:
    lwz r7, 0x4(r7)
    bdnz L_801E6C70
    L_801E6C78:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r29
    lbz r0, 0x0(r30)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r29)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r29)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r29)
    stb r0, 0x10(r1)
    bl fn_801E6B90
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801E6B90
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801E6E5C
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq L_801E6D5C
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801E6D54
    L_801E6D3C:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C21CC
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_801E6D54:
    cmplw r29, r31
    bne L_801E6D3C
    L_801E6D5C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E6D78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r31, r29, 0x4
    stw r28, 0x10(r1)
    lwz r30, 0x8(r3)
    b L_801E6E34
    L_801E6DA4:
    lwz r3, 0x8(r30)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L_801E6E30
    lwz r28, 0x4(r30)
    b L_801E6DD0
    L_801E6DBC:
    lwz r3, 0x8(r28)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L_801E6DD8
    lwz r28, 0x4(r28)
    L_801E6DD0:
    cmplw r28, r31
    bne L_801E6DBC
    L_801E6DD8:
    cmplw r30, r28
    bne L_801E6DE4
    b L_801E6E24
    L_801E6DE4:
    lwz r4, 0x0(r28)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r30)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801E6E1C
    L_801E6E04:
    mr r3, r30
    lwz r30, 0x4(r30)
    bl fn_800C21CC
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L_801E6E1C:
    cmplw r30, r28
    bne L_801E6E04
    L_801E6E24:
    cmplw r28, r31
    mr r30, r28
    beq L_801E6E3C
    L_801E6E30:
    lwz r30, 0x4(r30)
    L_801E6E34:
    cmplw r30, r31
    bne L_801E6DA4
    L_801E6E3C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E6E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x14(r1)
    beq L_801E6F50
    lwz r7, 0x8(r3)
    addi r8, r3, 0x4
    lwz r9, 0x8(r4)
    addi r10, r4, 0x4
    b L_801E6F28
    L_801E6E84:
    lwz r6, 0x8(r9)
    lwz r5, 0x8(r7)
    lbz r0, 0x0(r6)
    lbz r5, 0x0(r5)
    extsb r0, r0
    extsb r6, r5
    cmpw r0, r6
    bge L_801E6F24
    lwz r11, 0x4(r9)
    li r12, 0x1
    b L_801E6ECC
    L_801E6EB0:
    lwz r5, 0x8(r11)
    lbz r0, 0x0(r5)
    extsb r0, r0
    cmpw r0, r6
    bge L_801E6ED4
    lwz r11, 0x4(r11)
    addi r12, r12, 0x1
    L_801E6ECC:
    cmplw r11, r10
    bne L_801E6EB0
    L_801E6ED4:
    lwz r6, 0x0(r11)
    lwz r5, 0x0(r9)
    lwz r0, 0x4(r6)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r9)
    lwz r5, 0x4(r6)
    stw r0, 0x0(r5)
    lwz r5, 0x0(r7)
    stw r9, 0x4(r5)
    lwz r0, 0x0(r7)
    stw r0, 0x0(r9)
    mr r9, r11
    stw r6, 0x0(r7)
    stw r7, 0x4(r6)
    lwz r0, 0x0(r4)
    subf r0, r12, r0
    stw r0, 0x0(r4)
    lwz r0, 0x0(r3)
    add r0, r0, r12
    stw r0, 0x0(r3)
    L_801E6F24:
    lwz r7, 0x4(r7)
    L_801E6F28:
    cmplw r7, r8
    beq L_801E6F38
    cmplw r9, r10
    bne L_801E6E84
    L_801E6F38:
    cmplw r9, r10
    beq L_801E6F50
    stw r7, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_8017FE2C
    L_801E6F50:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E6F60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    beq L_801E70EC
    lwz r5, 0x8(r3)
    addi r0, r3, 0x4
    lwz r6, 0x8(r4)
    addi r7, r4, 0x4
    b L_801E70C4
    L_801E6F90:
    lwz r9, 0x8(r5)
    lwz r10, 0x8(r6)
    lbz r8, 0x1(r9)
    lbz r12, 0x1(r10)
    extsb r11, r8
    extsb r8, r12
    cmpw r8, r11
    bne L_801E6FD8
    lbz r10, 0x3(r10)
    lbz r8, 0x3(r9)
    extsb r10, r10
    extsb r11, r8
    xor r8, r11, r10
    srawi r10, r8, 1
    and r8, r8, r11
    subf r8, r8, r10
    srwi r8, r8, 31
    b L_801E6FEC
    L_801E6FD8:
    xor r8, r11, r8
    srawi r10, r8, 1
    and r8, r8, r11
    subf r8, r8, r10
    srwi r8, r8, 31
    L_801E6FEC:
    clrlwi. r8, r8, 24
    beq L_801E70C0
    lwz r8, 0x4(r6)
    li r10, 0x1
    b L_801E7068
    L_801E7000:
    lwz r12, 0x8(r8)
    lbz r11, 0x1(r9)
    lbz r30, 0x1(r12)
    extsb r31, r11
    extsb r11, r30
    cmpw r11, r31
    bne L_801E7044
    lbz r12, 0x3(r12)
    lbz r11, 0x3(r9)
    extsb r12, r12
    extsb r31, r11
    xor r11, r31, r12
    srawi r12, r11, 1
    and r11, r11, r31
    subf r11, r11, r12
    srwi r11, r11, 31
    b L_801E7058
    L_801E7044:
    xor r11, r31, r11
    srawi r12, r11, 1
    and r11, r11, r31
    subf r11, r11, r12
    srwi r11, r11, 31
    L_801E7058:
    clrlwi. r11, r11, 24
    beq L_801E7070
    lwz r8, 0x4(r8)
    addi r10, r10, 0x1
    L_801E7068:
    cmplw r8, r7
    bne L_801E7000
    L_801E7070:
    lwz r12, 0x0(r8)
    lwz r9, 0x0(r6)
    lwz r11, 0x4(r12)
    stw r11, 0x4(r9)
    lwz r11, 0x0(r6)
    lwz r9, 0x4(r12)
    stw r11, 0x0(r9)
    lwz r9, 0x0(r5)
    stw r6, 0x4(r9)
    lwz r9, 0x0(r5)
    stw r9, 0x0(r6)
    mr r6, r8
    stw r12, 0x0(r5)
    stw r5, 0x4(r12)
    lwz r8, 0x0(r4)
    subf r8, r10, r8
    stw r8, 0x0(r4)
    lwz r8, 0x0(r3)
    add r8, r8, r10
    stw r8, 0x0(r3)
    L_801E70C0:
    lwz r5, 0x4(r5)
    L_801E70C4:
    cmplw r5, r0
    beq L_801E70D4
    cmplw r6, r7
    bne L_801E6F90
    L_801E70D4:
    cmplw r6, r7
    beq L_801E70EC
    stw r5, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_8017FE2C
    L_801E70EC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E7104(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x14(r1)
    beq L_801E71F8
    lwz r7, 0x8(r3)
    addi r8, r3, 0x4
    lwz r9, 0x8(r4)
    addi r10, r4, 0x4
    b L_801E71D0
    L_801E712C:
    lwz r6, 0x8(r9)
    lwz r5, 0x8(r7)
    lbz r0, 0x3(r6)
    lbz r5, 0x3(r5)
    extsb r0, r0
    extsb r6, r5
    cmpw r0, r6
    bge L_801E71CC
    lwz r11, 0x4(r9)
    li r12, 0x1
    b L_801E7174
    L_801E7158:
    lwz r5, 0x8(r11)
    lbz r0, 0x3(r5)
    extsb r0, r0
    cmpw r0, r6
    bge L_801E717C
    lwz r11, 0x4(r11)
    addi r12, r12, 0x1
    L_801E7174:
    cmplw r11, r10
    bne L_801E7158
    L_801E717C:
    lwz r6, 0x0(r11)
    lwz r5, 0x0(r9)
    lwz r0, 0x4(r6)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r9)
    lwz r5, 0x4(r6)
    stw r0, 0x0(r5)
    lwz r5, 0x0(r7)
    stw r9, 0x4(r5)
    lwz r0, 0x0(r7)
    stw r0, 0x0(r9)
    mr r9, r11
    stw r6, 0x0(r7)
    stw r7, 0x4(r6)
    lwz r0, 0x0(r4)
    subf r0, r12, r0
    stw r0, 0x0(r4)
    lwz r0, 0x0(r3)
    add r0, r0, r12
    stw r0, 0x0(r3)
    L_801E71CC:
    lwz r7, 0x4(r7)
    L_801E71D0:
    cmplw r7, r8
    beq L_801E71E0
    cmplw r9, r10
    bne L_801E712C
    L_801E71E0:
    cmplw r9, r10
    beq L_801E71F8
    stw r7, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_8017FE2C
    L_801E71F8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
