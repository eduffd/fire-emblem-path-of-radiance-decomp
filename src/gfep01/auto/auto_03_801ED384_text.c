extern void fn_801ED384(...);
extern void fn_801ED44C(...);
extern void fn_801ED634(...);
extern void fn_801ED864(...);
extern void fn_801EDA4C(...);
extern void fn_801EDB30(...);
extern void fn_801EDC34(...);
extern void fn_801EDDD8(...);
extern void fn_80013A14(...);
extern void fn_80013BB0(...);
extern void fn_80022A48(...);
extern void fn_800C4888(...);
extern void fn_80184368(...);
extern unsigned char lbl_80288A50;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_8033A708;

asm void fn_801ED384(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80288A50@ha
    lis r4, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x265
    stmw r27, 0xc(r1)
    addi r31, r4, lbl_8033A708@l
    lwz r27, 0x84(r31)
    lwz r28, 0x88(r31)
    lwz r29, 0x8c(r31)
    lwz r30, 0x90(r31)
    bl fn_80013BB0
    bl fn_80013A14
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x26c
    bl fn_80013BB0
    bl fn_80013A14
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x276
    bl fn_80013BB0
    bl fn_80013A14
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x285
    bl fn_80013BB0
    bl fn_80013A14
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022A48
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

asm void fn_801ED44C(...) {
    nofralloc
    L_801ED44C:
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
    beq L_801ED488
    bge L_801ED4E0
    cmpwi r0, 0x0
    bge L_801ED618
    b L_801ED4E0
    L_801ED488:
    lwz r5, 0x8(r29)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    lwz r4, 0x8(r6)
    lbz r0, 0x3(r3)
    lbz r3, 0x3(r4)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    bge L_801ED618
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
    b L_801ED618
    L_801ED4E0:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq L_801ED534
    srwi. r0, r8, 3
    mtctr r0
    beq L_801ED528
    L_801ED4FC:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_801ED4FC
    andi. r3, r3, 0x7
    beq L_801ED534
    L_801ED528:
    mtctr r3
    L_801ED52C:
    lwz r7, 0x4(r7)
    bdnz L_801ED52C
    L_801ED534:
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
    bl fn_801ED44C
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801ED44C
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801EDDD8
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq L_801ED618
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801ED610
    L_801ED5F8:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C4888
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_801ED610:
    cmplw r29, r31
    bne L_801ED5F8
    L_801ED618:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801ED634(...) {
    nofralloc
    L_801ED634:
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
    beq L_801ED670
    bge L_801ED710
    cmpwi r0, 0x0
    bge L_801ED848
    b L_801ED710
    L_801ED670:
    lwz r6, 0x8(r29)
    lwz r8, 0x4(r6)
    lwz r5, 0x8(r6)
    lwz r3, 0x8(r8)
    lbz r0, 0x1(r5)
    lbz r7, 0x1(r3)
    extsb r4, r0
    extsb r0, r7
    cmpw r0, r4
    bne L_801ED6C0
    lbz r3, 0x3(r3)
    lbz r0, 0x3(r5)
    extsb r3, r3
    extsb r4, r0
    xor r0, r4, r3
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_801ED6D4
    L_801ED6C0:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_801ED6D4:
    clrlwi. r0, r0, 24
    beq L_801ED848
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
    b L_801ED848
    L_801ED710:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq L_801ED764
    srwi. r0, r8, 3
    mtctr r0
    beq L_801ED758
    L_801ED72C:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_801ED72C
    andi. r3, r3, 0x7
    beq L_801ED764
    L_801ED758:
    mtctr r3
    L_801ED75C:
    lwz r7, 0x4(r7)
    bdnz L_801ED75C
    L_801ED764:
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
    bl fn_801ED634
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801ED634
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801EDC34
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq L_801ED848
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801ED840
    L_801ED828:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C4888
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_801ED840:
    cmplw r29, r31
    bne L_801ED828
    L_801ED848:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801ED864(...) {
    nofralloc
    L_801ED864:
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
    beq L_801ED8A0
    bge L_801ED8F8
    cmpwi r0, 0x0
    bge L_801EDA30
    b L_801ED8F8
    L_801ED8A0:
    lwz r5, 0x8(r29)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    lwz r4, 0x8(r6)
    lbz r0, 0x0(r3)
    lbz r3, 0x0(r4)
    extsb r0, r0
    extsb r3, r3
    cmpw r3, r0
    bge L_801EDA30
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
    b L_801EDA30
    L_801ED8F8:
    srwi. r8, r0, 1
    lwz r7, 0x8(r29)
    mr r3, r8
    beq L_801ED94C
    srwi. r0, r8, 3
    mtctr r0
    beq L_801ED940
    L_801ED914:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_801ED914
    andi. r3, r3, 0x7
    beq L_801ED94C
    L_801ED940:
    mtctr r3
    L_801ED944:
    lwz r7, 0x4(r7)
    bdnz L_801ED944
    L_801ED94C:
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
    bl fn_801ED864
    lbz r0, 0x0(r30)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stb r0, 0xc(r1)
    bl fn_801ED864
    lbz r0, 0x0(r30)
    mr r3, r29
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_801EDB30
    lwz r29, 0x1c(r1)
    cmplw r29, r31
    beq L_801EDA30
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801EDA28
    L_801EDA10:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C4888
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_801EDA28:
    cmplw r29, r31
    bne L_801EDA10
    L_801EDA30:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EDA4C(...) {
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
    b L_801EDB08
    L_801EDA78:
    lwz r3, 0x8(r30)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L_801EDB04
    lwz r28, 0x4(r30)
    b L_801EDAA4
    L_801EDA90:
    lwz r3, 0x8(r28)
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bge L_801EDAAC
    lwz r28, 0x4(r28)
    L_801EDAA4:
    cmplw r28, r31
    bne L_801EDA90
    L_801EDAAC:
    cmplw r30, r28
    bne L_801EDAB8
    b L_801EDAF8
    L_801EDAB8:
    lwz r4, 0x0(r28)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r30)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801EDAF0
    L_801EDAD8:
    mr r3, r30
    lwz r30, 0x4(r30)
    bl fn_800C4888
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L_801EDAF0:
    cmplw r30, r28
    bne L_801EDAD8
    L_801EDAF8:
    cmplw r28, r31
    mr r30, r28
    beq L_801EDB10
    L_801EDB04:
    lwz r30, 0x4(r30)
    L_801EDB08:
    cmplw r30, r31
    bne L_801EDA78
    L_801EDB10:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EDB30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x14(r1)
    beq L_801EDC24
    lwz r7, 0x8(r3)
    addi r8, r3, 0x4
    lwz r9, 0x8(r4)
    addi r10, r4, 0x4
    b L_801EDBFC
    L_801EDB58:
    lwz r6, 0x8(r9)
    lwz r5, 0x8(r7)
    lbz r0, 0x0(r6)
    lbz r5, 0x0(r5)
    extsb r0, r0
    extsb r6, r5
    cmpw r0, r6
    bge L_801EDBF8
    lwz r11, 0x4(r9)
    li r12, 0x1
    b L_801EDBA0
    L_801EDB84:
    lwz r5, 0x8(r11)
    lbz r0, 0x0(r5)
    extsb r0, r0
    cmpw r0, r6
    bge L_801EDBA8
    lwz r11, 0x4(r11)
    addi r12, r12, 0x1
    L_801EDBA0:
    cmplw r11, r10
    bne L_801EDB84
    L_801EDBA8:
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
    L_801EDBF8:
    lwz r7, 0x4(r7)
    L_801EDBFC:
    cmplw r7, r8
    beq L_801EDC0C
    cmplw r9, r10
    bne L_801EDB58
    L_801EDC0C:
    cmplw r9, r10
    beq L_801EDC24
    stw r7, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80184368
    L_801EDC24:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDC34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    beq L_801EDDC0
    lwz r5, 0x8(r3)
    addi r0, r3, 0x4
    lwz r6, 0x8(r4)
    addi r7, r4, 0x4
    b L_801EDD98
    L_801EDC64:
    lwz r9, 0x8(r5)
    lwz r10, 0x8(r6)
    lbz r8, 0x1(r9)
    lbz r12, 0x1(r10)
    extsb r11, r8
    extsb r8, r12
    cmpw r8, r11
    bne L_801EDCAC
    lbz r10, 0x3(r10)
    lbz r8, 0x3(r9)
    extsb r10, r10
    extsb r11, r8
    xor r8, r11, r10
    srawi r10, r8, 1
    and r8, r8, r11
    subf r8, r8, r10
    srwi r8, r8, 31
    b L_801EDCC0
    L_801EDCAC:
    xor r8, r11, r8
    srawi r10, r8, 1
    and r8, r8, r11
    subf r8, r8, r10
    srwi r8, r8, 31
    L_801EDCC0:
    clrlwi. r8, r8, 24
    beq L_801EDD94
    lwz r8, 0x4(r6)
    li r10, 0x1
    b L_801EDD3C
    L_801EDCD4:
    lwz r12, 0x8(r8)
    lbz r11, 0x1(r9)
    lbz r30, 0x1(r12)
    extsb r31, r11
    extsb r11, r30
    cmpw r11, r31
    bne L_801EDD18
    lbz r12, 0x3(r12)
    lbz r11, 0x3(r9)
    extsb r12, r12
    extsb r31, r11
    xor r11, r31, r12
    srawi r12, r11, 1
    and r11, r11, r31
    subf r11, r11, r12
    srwi r11, r11, 31
    b L_801EDD2C
    L_801EDD18:
    xor r11, r31, r11
    srawi r12, r11, 1
    and r11, r11, r31
    subf r11, r11, r12
    srwi r11, r11, 31
    L_801EDD2C:
    clrlwi. r11, r11, 24
    beq L_801EDD44
    lwz r8, 0x4(r8)
    addi r10, r10, 0x1
    L_801EDD3C:
    cmplw r8, r7
    bne L_801EDCD4
    L_801EDD44:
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
    L_801EDD94:
    lwz r5, 0x4(r5)
    L_801EDD98:
    cmplw r5, r0
    beq L_801EDDA8
    cmplw r6, r7
    bne L_801EDC64
    L_801EDDA8:
    cmplw r6, r7
    beq L_801EDDC0
    stw r5, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80184368
    L_801EDDC0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EDDD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplw r3, r4
    stw r0, 0x14(r1)
    beq L_801EDECC
    lwz r7, 0x8(r3)
    addi r8, r3, 0x4
    lwz r9, 0x8(r4)
    addi r10, r4, 0x4
    b L_801EDEA4
    L_801EDE00:
    lwz r6, 0x8(r9)
    lwz r5, 0x8(r7)
    lbz r0, 0x3(r6)
    lbz r5, 0x3(r5)
    extsb r0, r0
    extsb r6, r5
    cmpw r0, r6
    bge L_801EDEA0
    lwz r11, 0x4(r9)
    li r12, 0x1
    b L_801EDE48
    L_801EDE2C:
    lwz r5, 0x8(r11)
    lbz r0, 0x3(r5)
    extsb r0, r0
    cmpw r0, r6
    bge L_801EDE50
    lwz r11, 0x4(r11)
    addi r12, r12, 0x1
    L_801EDE48:
    cmplw r11, r10
    bne L_801EDE2C
    L_801EDE50:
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
    L_801EDEA0:
    lwz r7, 0x4(r7)
    L_801EDEA4:
    cmplw r7, r8
    beq L_801EDEB4
    cmplw r9, r10
    bne L_801EDE00
    L_801EDEB4:
    cmplw r9, r10
    beq L_801EDECC
    stw r7, 0x8(r1)
    mr r5, r4
    addi r4, r1, 0x8
    bl fn_80184368
    L_801EDECC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
