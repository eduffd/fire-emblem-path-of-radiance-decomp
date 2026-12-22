extern void fn_802539EC(...);
extern void fn_80253DA0(...);
extern void fn_80253DD8(...);
extern void fn_80253F28(...);
extern void fn_8025401C(...);
extern void DCFlushRange(...);
extern void DCFlushRangeNoSync(...);
extern void DCInvalidateRange(...);
extern void fn_801FFAC4(...);
extern void fn_8025CBA8(...);
extern void fn_8025D7F0(...);
extern unsigned char lbl_80359258;
extern unsigned char lbl_80366438;
extern unsigned char lbl_80366458;
extern unsigned char lbl_80366464;
extern unsigned char lbl_80366468;
extern unsigned char lbl_8036646C;
extern unsigned char lbl_80366470;
extern unsigned char lbl_803664A4;
extern unsigned char lbl_803664A5;
extern void memset(...);

asm void fn_802539EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r5
    stb r3, lbl_803664A5(r0)
    stb r4, lbl_803664A4(r0)
    bl fn_8025CBA8
    stw r3, lbl_80366438(r0)
    li r3, 0x800
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, lbl_80366458(r0)
    beq L_80253D7C
    li r3, 0x280
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, lbl_80366468(r0)
    beq L_80253D7C
    li r4, 0x0
    li r5, 0x280
    bl memset
    lwz r3, lbl_80366468(r0)
    li r4, 0x280
    bl DCFlushRange
    lbz r0, lbl_803664A5(r0)
    mulli r3, r0, 0xf8
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, lbl_80366470(r0)
    beq L_80253D7C
    lbz r0, lbl_803664A5(r0)
    slwi r3, r0, 6
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, lbl_8036646C(r0)
    beq L_80253D7C
    lbz r0, lbl_803664A5(r0)
    slwi r4, r0, 6
    bl DCInvalidateRange
    lwz r29, lbl_8036646C(r0)
    li r30, 0x0
    li r31, 0x0
    b L_80253C18
    L_80253AA8:
    lwz r4, lbl_80366470(r0)
    addi r0, r31, 0xf0
    li r10, 0x0
    addi r3, r31, 0xf1
    stbx r10, r4, r0
    addi r7, r31, 0xf2
    addi r6, r31, 0xe8
    li r8, 0xff
    lwz r9, lbl_80366470(r0)
    addi r5, r31, 0xe9
    addi r4, r31, 0xea
    addi r0, r31, 0xeb
    stbx r10, r9, r3
    li r3, 0xc4
    lwz r9, lbl_80366470(r0)
    stbx r10, r9, r7
    lwz r7, lbl_80366470(r0)
    stbx r8, r7, r6
    lwz r6, lbl_80366470(r0)
    stbx r8, r6, r5
    lwz r5, lbl_80366470(r0)
    stbx r8, r5, r4
    lwz r4, lbl_80366470(r0)
    stbx r8, r4, r0
    bl fn_8025D7F0
    lwz r6, lbl_80366470(r0)
    li r4, 0x0
    li r5, 0xc4
    stwx r3, r6, r31
    lwz r3, lbl_80366470(r0)
    lwzx r3, r3, r31
    bl memset
    li r3, 0x80
    bl fn_8025D7F0
    lwz r4, lbl_80366470(r0)
    addi r0, r31, 0x4
    srwi r7, r29, 16
    addi r6, r31, 0x8
    stwx r3, r4, r0
    addi r0, r31, 0xec
    li r5, -0x1
    li r4, 0xc4
    lwz r3, lbl_80366470(r0)
    lwzx r8, r3, r31
    srwi r3, r8, 16
    sth r3, 0x4(r8)
    lwz r3, lbl_80366470(r0)
    lwzx r3, r3, r31
    sth r3, 0x6(r3)
    lwz r3, lbl_80366470(r0)
    add r3, r3, r31
    lwz r8, 0x4(r3)
    lwz r3, 0x0(r3)
    srwi r8, r8, 16
    sth r8, 0x4e(r3)
    lwz r3, lbl_80366470(r0)
    add r3, r3, r31
    lwz r8, 0x4(r3)
    lwz r3, 0x0(r3)
    sth r8, 0x50(r3)
    lwz r3, lbl_80366470(r0)
    lwzx r3, r3, r31
    sth r7, 0x38(r3)
    lwz r3, lbl_80366470(r0)
    lwzx r3, r3, r31
    sth r29, 0x3a(r3)
    lwz r3, lbl_80366470(r0)
    stwx r29, r3, r6
    addi r29, r29, 0x40
    lwz r3, lbl_80366470(r0)
    stwx r5, r3, r0
    lwz r3, lbl_80366470(r0)
    lwzx r3, r3, r31
    bl fn_801FFAC4
    lwz r3, lbl_80366470(r0)
    addi r0, r31, 0x24
    li r7, 0x0
    addi r5, r31, 0x28
    stwx r7, r3, r0
    addi r4, r31, 0x2c
    addi r3, r31, 0x30
    addi r0, r31, 0x34
    lwz r6, lbl_80366470(r0)
    addi r31, r31, 0xf8
    addi r30, r30, 0x1
    stwx r7, r6, r5
    lwz r5, lbl_80366470(r0)
    stwx r7, r5, r4
    lwz r4, lbl_80366470(r0)
    stwx r7, r4, r3
    lwz r3, lbl_80366470(r0)
    stwx r7, r3, r0
    L_80253C18:
    lbz r0, lbl_803664A5(r0)
    cmplw r30, r0
    blt L_80253AA8
    lis r3, lbl_80359258@ha
    li r30, 0x0
    addi r31, r3, lbl_80359258@l
    b L_80253D30
    L_80253C34:
    li r0, 0x0
    li r3, 0x36
    stb r0, 0x50(r31)
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, 0x0(r31)
    bne L_80253C58
    li r3, 0x0
    b L_80253D80
    L_80253C58:
    li r3, 0x3c00
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, 0x28(r31)
    bne L_80253C74
    li r3, 0x0
    b L_80253D80
    L_80253C74:
    lwz r3, 0x28(r31)
    li r4, 0x0
    li r5, 0x3c00
    bl memset
    lwz r3, 0x28(r31)
    li r4, 0x3c00
    bl DCFlushRangeNoSync
    lwz r3, 0x28(r31)
    li r4, 0x0
    li r5, 0x36
    addi r0, r3, 0x780
    stw r0, 0x2c(r31)
    lwz r3, 0x2c(r31)
    addi r0, r3, 0x780
    stw r0, 0x30(r31)
    lwz r3, 0x30(r31)
    addi r0, r3, 0x780
    stw r0, 0x34(r31)
    lwz r3, 0x34(r31)
    addi r0, r3, 0x780
    stw r0, 0x38(r31)
    lwz r3, 0x38(r31)
    addi r0, r3, 0x780
    stw r0, 0x3c(r31)
    lwz r3, 0x3c(r31)
    addi r0, r3, 0x780
    stw r0, 0x40(r31)
    lwz r3, 0x40(r31)
    addi r0, r3, 0x780
    stw r0, 0x44(r31)
    lwz r3, 0x0(r31)
    bl memset
    li r0, 0x0
    li r4, 0x36
    stw r0, 0xc(r31)
    stw r0, 0x8(r31)
    stw r0, 0x4(r31)
    stw r0, 0x18(r31)
    stw r0, 0x14(r31)
    stw r0, 0x10(r31)
    stw r0, 0x24(r31)
    stw r0, 0x20(r31)
    stw r0, 0x1c(r31)
    lwz r3, 0x0(r31)
    bl DCFlushRangeNoSync
    addi r31, r31, 0xbc
    addi r30, r30, 0x1
    L_80253D30:
    lbz r0, lbl_803664A4(r0)
    cmplw r30, r0
    blt L_80253C34
    neg r0, r28
    li r3, 0x0
    or r0, r0, r28
    li r4, 0x1
    srwi r5, r0, 31
    bl fn_80253DD8
    li r3, 0x100
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, lbl_80366464(r0)
    bne L_80253D70
    li r3, 0x0
    b L_80253D80
    L_80253D70:
    bl fn_80253DA0
    li r3, 0x1
    b L_80253D80
    L_80253D7C:
    li r3, 0x0
    L_80253D80:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80253DA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x100
    stw r0, 0x14(r1)
    lwz r3, lbl_80366464(r0)
    bl memset
    lwz r3, lbl_80366464(r0)
    li r4, 0x100
    bl DCFlushRangeNoSync
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80253DD8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi r0, r3, 24
    lis r3, lbl_80359258@ha
    stw r31, 0x1c(r1)
    mulli r31, r0, 0xbc
    addi r0, r3, lbl_80359258@l
    stw r30, 0x18(r1)
    mr r30, r5
    li r5, 0x3c00
    stw r29, 0x14(r1)
    mr r29, r4
    li r4, 0x0
    stw r28, 0x10(r1)
    add r28, r0, r31
    lwzu r3, 0x28(r28)
    bl memset
    lwz r3, 0x0(r28)
    li r4, 0x3c00
    bl DCFlushRangeNoSync
    lis r3, lbl_80359258@ha
    li r4, 0x0
    addi r28, r3, lbl_80359258@l
    li r5, 0x36
    lwzx r3, r28, r31
    bl memset
    lis r3, lbl_80359258@ha
    li r5, 0x0
    addi r0, r3, lbl_80359258@l
    li r4, 0x36
    add r3, r0, r31
    stw r5, 0xc(r3)
    stw r5, 0x8(r3)
    stw r5, 0x4(r3)
    stw r5, 0x18(r3)
    stw r5, 0x14(r3)
    stw r5, 0x10(r3)
    stw r5, 0x24(r3)
    stw r5, 0x20(r3)
    stw r5, 0x1c(r3)
    lwzx r3, r28, r31
    bl DCFlushRangeNoSync
    lis r3, lbl_80359258@ha
    li r4, 0x0
    addi r0, r3, lbl_80359258@l
    li r5, 0x780
    add r28, r0, r31
    lwzu r3, 0x30(r28)
    bl memset
    lwz r3, 0x0(r28)
    li r4, 0x780
    bl DCFlushRangeNoSync
    lis r3, lbl_80359258@ha
    li r4, 0x0
    addi r0, r3, lbl_80359258@l
    li r5, 0x780
    add r28, r0, r31
    lwzu r3, 0x3c(r28)
    bl memset
    lwz r3, 0x0(r28)
    li r4, 0x780
    bl DCFlushRangeNoSync
    lis r3, lbl_80359258@ha
    li r4, 0x0
    addi r3, r3, lbl_80359258@l
    li r0, 0x1
    add r3, r3, r31
    stw r4, 0x48(r3)
    stw r4, 0x4c(r3)
    stb r0, 0x50(r3)
    stb r29, 0x51(r3)
    stb r4, 0x52(r3)
    stw r30, 0x54(r3)
    stw r4, 0xb0(r3)
    stw r4, 0xac(r3)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80253F28(...) {
    nofralloc
    lhz r9, 0x0(r5)
    clrlwi r0, r6, 16
    cmplw r0, r9
    beq L_8025400C
    extsh r9, r9
    extsh r0, r6
    subf r0, r9, r0
    extsh r9, r0
    cmpwi r9, 0x20
    blt L_80253F98
    cmpwi r9, 0xa0
    bge L_80253F98
    srawi r0, r9, 5
    extsh r6, r0
    cmpwi r6, 0x5
    bge L_80253F78
    slwi r3, r6, 1
    lhzx r0, r7, r3
    or r0, r0, r8
    sthx r0, r7, r3
    L_80253F78:
    li r3, 0x1
    slwi r0, r6, 5
    sth r3, 0x0(r4)
    li r3, 0x1
    lhz r4, 0x0(r5)
    add r0, r4, r0
    sth r0, 0x0(r5)
    blr
    L_80253F98:
    cmpwi r9, -0x20
    bgt L_80253FF0
    cmpwi r9, -0xa0
    ble L_80253FF0
    neg r0, r9
    srawi r0, r0, 5
    extsh r6, r0
    cmpwi r6, 0x5
    bge L_80253FCC
    slwi r3, r6, 1
    lhzx r0, r7, r3
    or r0, r0, r8
    sthx r0, r7, r3
    L_80253FCC:
    lis r3, 0x1
    slwi r6, r6, 5
    subi r0, r3, 0x1
    sth r0, 0x0(r4)
    li r3, 0x1
    lhz r0, 0x0(r5)
    subf r0, r6, r0
    sth r0, 0x0(r5)
    blr
    L_80253FF0:
    clrlwi. r0, r6, 16
    bne L_8025400C
    cmpwi r9, -0x20
    ble L_8025400C
    li r0, 0x0
    sth r0, 0x0(r5)
    sth r0, 0x0(r3)
    L_8025400C:
    li r0, 0x0
    li r3, 0x0
    sth r0, 0x0(r4)
    blr
}

asm void fn_8025401C(...) {
    nofralloc
    lhz r7, 0x0(r4)
    lis r6, 0x6666
    extsh r0, r5
    extsh r5, r7
    addi r6, r6, 0x6667
    subf r0, r5, r0
    mulhw r0, r6, r0
    srawi r0, r0, 6
    srwi r5, r0, 31
    add r0, r0, r5
    sth r0, 0x0(r3)
    lhz r0, 0x0(r3)
    lhz r3, 0x0(r4)
    extsh r0, r0
    mulli r0, r0, 0xa0
    add r0, r3, r0
    sth r0, 0x0(r4)
    blr
}
