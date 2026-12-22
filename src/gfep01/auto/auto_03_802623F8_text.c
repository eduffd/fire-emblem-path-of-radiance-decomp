extern void fn_802623F8(...);
extern void fn_802627AC(...);
extern void fn_802627E4(...);
extern void fn_80262934(...);
extern void fn_80262A28(...);
extern void DCFlushRange(...);
extern void DCFlushRangeNoSync(...);
extern void DCInvalidateRange(...);
extern void fn_8020DCC4(...);
extern void fn_8026B820(...);
extern void fn_8026C4F4(...);
extern void fn_8026C520(...);
extern unsigned char lbl_80369AD8;
extern unsigned char lbl_80376D68;
extern unsigned char lbl_80376D88;
extern unsigned char lbl_80376D94;
extern unsigned char lbl_80376D98;
extern unsigned char lbl_80376D9C;
extern unsigned char lbl_80376DA0;
extern unsigned char lbl_80376DD1;
extern unsigned char lbl_80376DD2;
extern void memset(...);

asm void fn_802623F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r5
    stb r3, lbl_80376DD2(r0)
    stb r4, lbl_80376DD1(r0)
    bl fn_8026B820
    stw r3, lbl_80376D68(r0)
    li r3, 0x800
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, lbl_80376D88(r0)
    beq L_80262788
    li r3, 0x280
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, lbl_80376D98(r0)
    beq L_80262788
    li r4, 0x0
    li r5, 0x280
    bl memset
    lwz r3, lbl_80376D98(r0)
    li r4, 0x280
    bl DCFlushRange
    lbz r0, lbl_80376DD2(r0)
    mulli r3, r0, 0xf8
    bl fn_8026C4F4
    cmplwi r3, 0x0
    stw r3, lbl_80376DA0(r0)
    beq L_80262788
    lbz r0, lbl_80376DD2(r0)
    slwi r3, r0, 6
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, lbl_80376D9C(r0)
    beq L_80262788
    lbz r0, lbl_80376DD2(r0)
    slwi r4, r0, 6
    bl DCInvalidateRange
    lwz r29, lbl_80376D9C(r0)
    li r30, 0x0
    li r31, 0x0
    b L_80262624
    L_802624B4:
    lwz r4, lbl_80376DA0(r0)
    addi r0, r31, 0xf0
    li r10, 0x0
    addi r3, r31, 0xf1
    stbx r10, r4, r0
    addi r7, r31, 0xf2
    addi r6, r31, 0xe8
    li r8, 0xff
    lwz r9, lbl_80376DA0(r0)
    addi r5, r31, 0xe9
    addi r4, r31, 0xea
    addi r0, r31, 0xeb
    stbx r10, r9, r3
    li r3, 0xc4
    lwz r9, lbl_80376DA0(r0)
    stbx r10, r9, r7
    lwz r7, lbl_80376DA0(r0)
    stbx r8, r7, r6
    lwz r6, lbl_80376DA0(r0)
    stbx r8, r6, r5
    lwz r5, lbl_80376DA0(r0)
    stbx r8, r5, r4
    lwz r4, lbl_80376DA0(r0)
    stbx r8, r4, r0
    bl fn_8026C520
    lwz r6, lbl_80376DA0(r0)
    li r4, 0x0
    li r5, 0xc4
    stwx r3, r6, r31
    lwz r3, lbl_80376DA0(r0)
    lwzx r3, r3, r31
    bl memset
    li r3, 0x80
    bl fn_8026C520
    lwz r4, lbl_80376DA0(r0)
    addi r0, r31, 0x4
    srwi r7, r29, 16
    addi r6, r31, 0x8
    stwx r3, r4, r0
    addi r0, r31, 0xec
    li r5, -0x1
    li r4, 0xc4
    lwz r3, lbl_80376DA0(r0)
    lwzx r8, r3, r31
    srwi r3, r8, 16
    sth r3, 0x4(r8)
    lwz r3, lbl_80376DA0(r0)
    lwzx r3, r3, r31
    sth r3, 0x6(r3)
    lwz r3, lbl_80376DA0(r0)
    add r3, r3, r31
    lwz r8, 0x4(r3)
    lwz r3, 0x0(r3)
    srwi r8, r8, 16
    sth r8, 0x4e(r3)
    lwz r3, lbl_80376DA0(r0)
    add r3, r3, r31
    lwz r8, 0x4(r3)
    lwz r3, 0x0(r3)
    sth r8, 0x50(r3)
    lwz r3, lbl_80376DA0(r0)
    lwzx r3, r3, r31
    sth r7, 0x38(r3)
    lwz r3, lbl_80376DA0(r0)
    lwzx r3, r3, r31
    sth r29, 0x3a(r3)
    lwz r3, lbl_80376DA0(r0)
    stwx r29, r3, r6
    addi r29, r29, 0x40
    lwz r3, lbl_80376DA0(r0)
    stwx r5, r3, r0
    lwz r3, lbl_80376DA0(r0)
    lwzx r3, r3, r31
    bl fn_8020DCC4
    lwz r3, lbl_80376DA0(r0)
    addi r0, r31, 0x24
    li r7, 0x0
    addi r5, r31, 0x28
    stwx r7, r3, r0
    addi r4, r31, 0x2c
    addi r3, r31, 0x30
    addi r0, r31, 0x34
    lwz r6, lbl_80376DA0(r0)
    addi r31, r31, 0xf8
    addi r30, r30, 0x1
    stwx r7, r6, r5
    lwz r5, lbl_80376DA0(r0)
    stwx r7, r5, r4
    lwz r4, lbl_80376DA0(r0)
    stwx r7, r4, r3
    lwz r3, lbl_80376DA0(r0)
    stwx r7, r3, r0
    L_80262624:
    lbz r0, lbl_80376DD2(r0)
    cmplw r30, r0
    blt L_802624B4
    lis r3, lbl_80369AD8@ha
    li r30, 0x0
    addi r31, r3, lbl_80369AD8@l
    b L_8026273C
    L_80262640:
    li r0, 0x0
    li r3, 0x36
    stb r0, 0x50(r31)
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, 0x0(r31)
    bne L_80262664
    li r3, 0x0
    b L_8026278C
    L_80262664:
    li r3, 0x3c00
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, 0x28(r31)
    bne L_80262680
    li r3, 0x0
    b L_8026278C
    L_80262680:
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
    L_8026273C:
    lbz r0, lbl_80376DD1(r0)
    cmplw r30, r0
    blt L_80262640
    neg r0, r28
    li r3, 0x0
    or r0, r0, r28
    li r4, 0x1
    srwi r5, r0, 31
    bl fn_802627E4
    li r3, 0x100
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, lbl_80376D94(r0)
    bne L_8026277C
    li r3, 0x0
    b L_8026278C
    L_8026277C:
    bl fn_802627AC
    li r3, 0x1
    b L_8026278C
    L_80262788:
    li r3, 0x0
    L_8026278C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802627AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x100
    stw r0, 0x14(r1)
    lwz r3, lbl_80376D94(r0)
    bl memset
    lwz r3, lbl_80376D94(r0)
    li r4, 0x100
    bl DCFlushRangeNoSync
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802627E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi r0, r3, 24
    lis r3, lbl_80369AD8@ha
    stw r31, 0x1c(r1)
    mulli r31, r0, 0xbc
    addi r0, r3, lbl_80369AD8@l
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
    lis r3, lbl_80369AD8@ha
    li r4, 0x0
    addi r28, r3, lbl_80369AD8@l
    li r5, 0x36
    lwzx r3, r28, r31
    bl memset
    lis r3, lbl_80369AD8@ha
    li r5, 0x0
    addi r0, r3, lbl_80369AD8@l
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
    lis r3, lbl_80369AD8@ha
    li r4, 0x0
    addi r0, r3, lbl_80369AD8@l
    li r5, 0x780
    add r28, r0, r31
    lwzu r3, 0x30(r28)
    bl memset
    lwz r3, 0x0(r28)
    li r4, 0x780
    bl DCFlushRangeNoSync
    lis r3, lbl_80369AD8@ha
    li r4, 0x0
    addi r0, r3, lbl_80369AD8@l
    li r5, 0x780
    add r28, r0, r31
    lwzu r3, 0x3c(r28)
    bl memset
    lwz r3, 0x0(r28)
    li r4, 0x780
    bl DCFlushRangeNoSync
    lis r3, lbl_80369AD8@ha
    li r4, 0x0
    addi r3, r3, lbl_80369AD8@l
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

asm void fn_80262934(...) {
    nofralloc
    lhz r9, 0x0(r5)
    clrlwi r0, r6, 16
    cmplw r0, r9
    beq L_80262A18
    extsh r9, r9
    extsh r0, r6
    subf r0, r9, r0
    extsh r9, r0
    cmpwi r9, 0x20
    blt L_802629A4
    cmpwi r9, 0xa0
    bge L_802629A4
    srawi r0, r9, 5
    extsh r6, r0
    cmpwi r6, 0x5
    bge L_80262984
    slwi r3, r6, 1
    lhzx r0, r7, r3
    or r0, r0, r8
    sthx r0, r7, r3
    L_80262984:
    li r3, 0x1
    slwi r0, r6, 5
    sth r3, 0x0(r4)
    li r3, 0x1
    lhz r4, 0x0(r5)
    add r0, r4, r0
    sth r0, 0x0(r5)
    blr
    L_802629A4:
    cmpwi r9, -0x20
    bgt L_802629FC
    cmpwi r9, -0xa0
    ble L_802629FC
    neg r0, r9
    srawi r0, r0, 5
    extsh r6, r0
    cmpwi r6, 0x5
    bge L_802629D8
    slwi r3, r6, 1
    lhzx r0, r7, r3
    or r0, r0, r8
    sthx r0, r7, r3
    L_802629D8:
    lis r3, 0x1
    slwi r6, r6, 5
    subi r0, r3, 0x1
    sth r0, 0x0(r4)
    li r3, 0x1
    lhz r0, 0x0(r5)
    subf r0, r6, r0
    sth r0, 0x0(r5)
    blr
    L_802629FC:
    clrlwi. r0, r6, 16
    bne L_80262A18
    cmpwi r9, -0x20
    ble L_80262A18
    li r0, 0x0
    sth r0, 0x0(r5)
    sth r0, 0x0(r3)
    L_80262A18:
    li r0, 0x0
    li r3, 0x0
    sth r0, 0x0(r4)
    blr
}

asm void fn_80262A28(...) {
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
