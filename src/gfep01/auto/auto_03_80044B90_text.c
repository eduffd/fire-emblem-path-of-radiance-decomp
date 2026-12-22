extern void fn_80044B90(...);
extern void fn_80044DB4(...);
extern void fn_800457E4(...);
extern void fn_80045D7C(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void fn_800056CC(...);
extern void fn_8000D3E4(...);
extern void fn_8000D47C(...);
extern void fn_800230D8(...);
extern void fn_80066C30(...);
extern void fn_800673B0(...);
extern void fn_800674F8(...);
extern void fn_80067510(...);
extern void fn_80067F0C(...);
extern void fn_80069B9C(...);
extern void fn_80069CD4(...);
extern void fn_80069D94(...);
extern void fn_80069DC8(...);
extern void fn_8006DD8C(...);
extern void fn_8006DFEC(...);
extern void fn_8006E090(...);
extern void fn_8006E0D0(...);
extern void fn_8006E110(...);
extern void fn_8006E19C(...);
extern void fn_8006E1DC(...);
extern void fn_8006E30C(...);
extern void fn_8006E38C(...);
extern void fn_8006E468(...);
extern void fn_8006E4B4(...);
extern void fn_8006E50C(...);
extern void fn_8006E55C(...);
extern void fn_800C1BB4(...);
extern void fn_800C4B84(...);
extern void fn_800C4BB4(...);
extern void fn_800C4C34(...);
extern void fn_8020AB7C(...);
extern void fn_8020AD90(...);
extern void fn_8020B098(...);
extern void fn_80228240(...);
extern void fn_80228914(...);
extern void fn_8022894C(...);
extern void fn_80229B48(...);
extern void fn_80229CA0(...);
extern void fn_8022D634(...);
extern void fn_8022D700(...);
extern void fn_8022D7C4(...);
extern void fn_8022DAD8(...);
extern void fn_8022DB28(...);
extern unsigned char lbl_80273420;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_80375529;
extern unsigned char lbl_8037552C;
extern unsigned char lbl_8037552D;
extern unsigned char lbl_8037552E;
extern unsigned char lbl_80375530;
extern unsigned char lbl_803771F0;
extern unsigned char lbl_803771F4;
extern unsigned char lbl_80377204;
extern unsigned char lbl_80377208;
extern unsigned char lbl_80377264;
extern unsigned char lbl_80377268;
extern void memcpy(...);

asm void fn_80044B90(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    lwz r4, 0x64(r3)
    clrlwi. r0, r4, 31
    beq L_80044BC0
    clrrwi r0, r4, 1
    stw r0, 0x64(r31)
    bl fn_80044DB4
    L_80044BC0:
    lis r4, lbl_8033A708@ha
    lis r3, 0x51ec
    addi r4, r4, lbl_8033A708@l
    lwz r5, 0xa0(r31)
    lbz r0, 0xa0(r4)
    subi r3, r3, 0x7ae1
    stw r5, 0x10(r1)
    mulli r0, r0, 0xff
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0x13(r1)
    bl fn_80069B9C
    bl fn_80069DC8
    lfs f1, lbl_803771F4(r0)
    mr r30, r3
    lfs f3, lbl_80377264(r0)
    addi r3, r1, 0x14
    fmr f2, f1
    bl fn_8020B098
    bl fn_80067F0C
    addi r4, r1, 0x14
    mr r5, r4
    bl fn_8020AB7C
    addi r3, r1, 0x14
    li r4, 0x0
    bl fn_8022DAD8
    li r3, 0x0
    bl fn_8006E55C
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_8020AD90
    addi r3, r1, 0x14
    li r4, 0x0
    bl fn_8022DB28
    li r3, 0x6
    li r4, 0x0
    bl fn_80229CA0
    li r3, 0x1
    bl fn_8006E19C
    lwz r0, 0x10(r1)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl fn_8006E30C
    lwz r0, lbl_803771F0(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl fn_8006E38C
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8006E1DC
    mr r3, r30
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl fn_8006DFEC
    mr r3, r30
    li r4, 0x4
    bl fn_8006DD8C
    bl fn_80228914
    li r3, 0x9
    li r4, 0x1
    bl fn_80228240
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl fn_8022894C
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8006E110
    li r3, 0x1
    bl fn_8006E50C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl fn_8006E4B4
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl fn_8006E468
    lbz r3, lbl_80375529(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L_80044D64
    li r4, 0x0
    L_80044D64:
    clrlwi. r0, r4, 24
    beq L_80044D70
    bl fn_800C1BB4
    L_80044D70:
    bl fn_80069D94
    clrlwi r3, r3, 24
    bl fn_8006E0D0
    bl fn_80069CD4
    clrlwi r3, r3, 24
    bl fn_8006E090
    lwz r3, 0xa4(r31)
    lwz r4, 0xa8(r31)
    bl fn_8022D7C4
    li r3, -0x1
    bl fn_80066C30
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80044DB4(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stmw r21, 0x64(r1)
    mr r27, r3
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    lbz r29, 0x61(r27)
    addi r4, r3, 0x245
    li r3, -0x4000
    li r5, 0x0
    bl fn_800C4BB4
    mr r21, r3
    slwi r0, r29, 7
    lis r4, lbl_802D49F8@ha
    mr r23, r29
    add r26, r21, r0
    mr r25, r26
    addi r22, r4, lbl_802D49F8@l
    b L_80045060
    L_80044E14:
    subi r3, r23, 0x1
    extsb r0, r23
    slwi r3, r3, 7
    mr r24, r29
    add r30, r3, r29
    slwi r0, r0, 6
    add r28, r25, r29
    add r30, r21, r30
    add r31, r22, r0
    b L_80045048
    L_80044E3C:
    li r0, 0x0
    extsb r3, r24
    stb r0, 0x0(r28)
    addi r0, r3, 0x100d
    lbzx r0, r31, r0
    cmpwi r0, 0xb
    beq L_8004503C
    bge L_80044E74
    cmpwi r0, 0x4
    beq L_8004503C
    bge L_80044E94
    cmpwi r0, 0x0
    beq L_8004503C
    b L_80044E94
    L_80044E74:
    cmpwi r0, 0x45
    bge L_80044E88
    cmpwi r0, 0x1d
    beq L_8004503C
    b L_80044E94
    L_80044E88:
    cmpwi r0, 0x49
    bge L_80044E94
    b L_8004503C
    L_80044E94:
    li r0, 0x6
    cmpw r24, r29
    stb r0, 0x0(r28)
    bne L_80044EB4
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    b L_80044F6C
    L_80044EB4:
    lbz r0, -0x1(r28)
    cmplwi r0, 0x0
    bne L_80044ED0
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    b L_80044F6C
    L_80044ED0:
    lis r3, lbl_802D49F8@ha
    subi r0, r24, 0x1
    addi r3, r3, lbl_802D49F8@l
    extsb r5, r23
    extsb r4, r0
    li r6, 0x1
    bl fn_800230D8
    fmr f31, f1
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x0
    bl fn_800230D8
    fsubs f30, f1, f31
    lis r3, lbl_802D49F8@ha
    subi r0, r24, 0x1
    extsb r5, r23
    addi r3, r3, lbl_802D49F8@l
    li r6, 0x3
    extsb r4, r0
    bl fn_800230D8
    fmr f31, f1
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x2
    bl fn_800230D8
    fsubs f1, f1, f31
    lfs f0, lbl_80377268(r0)
    fmuls f1, f1, f1
    fmadds f1, f30, f30, f1
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80044F6C
    lbz r0, 0x0(r28)
    ori r0, r0, 0x1
    stb r0, 0x0(r28)
    L_80044F6C:
    cmpw r23, r29
    bne L_80044F84
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    b L_8004503C
    L_80044F84:
    lbz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L_80044FA0
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    b L_8004503C
    L_80044FA0:
    lis r3, lbl_802D49F8@ha
    subi r0, r23, 0x1
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r24
    extsb r5, r0
    li r6, 0x2
    bl fn_800230D8
    fmr f31, f1
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x0
    bl fn_800230D8
    fsubs f30, f1, f31
    lis r3, lbl_802D49F8@ha
    subi r0, r23, 0x1
    extsb r4, r24
    addi r3, r3, lbl_802D49F8@l
    li r6, 0x3
    extsb r5, r0
    bl fn_800230D8
    fmr f31, f1
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r24
    extsb r5, r23
    li r6, 0x1
    bl fn_800230D8
    fsubs f1, f1, f31
    lfs f0, lbl_80377268(r0)
    fmuls f1, f1, f1
    fmadds f1, f30, f30, f1
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_8004503C
    lbz r0, 0x0(r28)
    ori r0, r0, 0x8
    stb r0, 0x0(r28)
    L_8004503C:
    addi r28, r28, 0x1
    addi r30, r30, 0x1
    addi r24, r24, 0x1
    L_80045048:
    lha r0, 0x0(r27)
    subf r0, r29, r0
    cmpw r24, r0
    blt L_80044E3C
    addi r25, r25, 0x80
    addi r23, r23, 0x1
    L_80045060:
    lha r0, 0x2(r27)
    subf r0, r29, r0
    cmpw r23, r0
    blt L_80044E14
    lis r4, lbl_80273420@ha
    lis r3, 0xfffc
    addi r4, r4, lbl_80273420@l
    li r5, 0x0
    addi r4, r4, 0x245
    bl fn_800C4BB4
    lis r4, 0x4
    mr r22, r3
    bl DCInvalidateRange
    mr r3, r22
    lis r4, 0x4
    bl fn_8022D634
    mr r30, r29
    b L_8004571C
    L_800450A8:
    mr r31, r29
    add r28, r26, r29
    b L_80045704
    L_800450B4:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x0
    beq L_800456FC
    cmpwi r0, 0xe
    beq L_800453A0
    bge L_800450E4
    cmpwi r0, 0x7
    beq L_8004521C
    bge L_800456FC
    cmpwi r0, 0x6
    bge L_800450F0
    b L_800456FC
    L_800450E4:
    cmpwi r0, 0x10
    bge L_800456FC
    b L_80045524
    L_800450F0:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x3
    bl fn_80229B48
    lis r3, lbl_802D49F8@ha
    extsb r4, r31
    addi r3, r3, lbl_802D49F8@l
    extsb r5, r30
    li r6, 0x1
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x8(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80377208(r0)
    stw r3, 0xc(r1)
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x8(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x14(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x18(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80377208(r0)
    stw r3, 0x1c(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    lfd f0, 0x18(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x24(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x20(r1)
    li r6, 0x2
    lfd f0, 0x20(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    lis r4, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80377208(r0)
    stw r4, 0x28(r1)
    lis r3, 0xcc01
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f3
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L_800456FC
    L_8004521C:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x4
    bl fn_80229B48
    lis r3, lbl_802D49F8@ha
    extsb r4, r31
    addi r3, r3, lbl_802D49F8@l
    extsb r5, r30
    li r6, 0x1
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80377208(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80377208(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    lis r6, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802D49F8@ha
    stw r6, 0x10(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80377208(r0)
    addi r3, r3, lbl_802D49F8@l
    lfd f0, 0x10(r1)
    extsb r4, r31
    stw r6, 0x8(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x0
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80377208(r0)
    lis r3, 0xcc01
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f2, f0, f3
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L_800456FC
    L_800453A0:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x4
    bl fn_80229B48
    lis r3, lbl_802D49F8@ha
    extsb r4, r31
    addi r3, r3, lbl_802D49F8@l
    extsb r5, r30
    li r6, 0x0
    bl fn_800230D8
    lis r8, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x44(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802D49F8@ha
    lfd f3, lbl_80377208(r0)
    stw r8, 0x40(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r31
    lfd f0, 0x40(r1)
    extsb r5, r30
    stw r0, 0x3c(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    stw r8, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80377208(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80377208(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    lis r4, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80377208(r0)
    stw r4, 0x10(r1)
    lis r3, 0xcc01
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f2, f0, f3
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    b L_800456FC
    L_80045524:
    li r3, 0xb0
    li r4, 0x0
    li r5, 0x5
    bl fn_80229B48
    lis r3, lbl_802D49F8@ha
    extsb r4, r31
    addi r3, r3, lbl_802D49F8@l
    extsb r5, r30
    li r6, 0x0
    bl fn_800230D8
    lis r8, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x44(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802D49F8@ha
    lfd f3, lbl_80377208(r0)
    stw r8, 0x40(r1)
    lis r7, 0xcc01
    addi r3, r3, lbl_802D49F8@l
    extsb r4, r31
    lfd f0, 0x40(r1)
    extsb r5, r30
    stw r0, 0x3c(r1)
    li r6, 0x1
    fsubs f2, f0, f3
    stw r8, 0x38(r1)
    lfd f0, 0x38(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x30(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80377208(r0)
    stw r3, 0x34(r1)
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    extsb r4, r31
    lfd f0, 0x30(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x2c(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x3
    stw r8, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    addi r0, r31, 0x1
    lis r8, 0x4330
    xoris r3, r0, 0x8000
    stw r8, 0x20(r1)
    addi r0, r30, 0x1
    lfd f3, lbl_80377208(r0)
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802D49F8@ha
    lis r7, 0xcc01
    lfd f0, 0x20(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x1c(r1)
    extsb r4, r31
    fsubs f2, f0, f3
    extsb r5, r30
    stw r8, 0x18(r1)
    li r6, 0x2
    lfd f0, 0x18(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    lis r6, 0x4330
    xoris r3, r31, 0x8000
    addi r0, r30, 0x1
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_802D49F8@ha
    stw r6, 0x10(r1)
    lis r7, 0xcc01
    lfd f3, lbl_80377208(r0)
    addi r3, r3, lbl_802D49F8@l
    lfd f0, 0x10(r1)
    extsb r4, r31
    stw r6, 0x8(r1)
    extsb r5, r30
    fsubs f2, f0, f3
    li r6, 0x0
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    stfs f2, -0x8000(r7)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    bl fn_800230D8
    lis r4, 0x4330
    xoris r0, r31, 0x8000
    stw r0, 0x4c(r1)
    xoris r0, r30, 0x8000
    lfd f3, lbl_80377208(r0)
    lis r3, 0xcc01
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f2, f0, f3
    stw r4, 0x50(r1)
    lfd f0, 0x50(r1)
    stfs f2, -0x8000(r3)
    fsubs f0, f0, f3
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    L_800456FC:
    addi r28, r28, 0x1
    addi r31, r31, 0x1
    L_80045704:
    lha r0, 0x0(r27)
    subf r0, r29, r0
    cmpw r31, r0
    blt L_800450B4
    addi r26, r26, 0x80
    addi r30, r30, 0x1
    L_8004571C:
    lha r0, 0x2(r27)
    subf r0, r29, r0
    cmpw r30, r0
    blt L_800450A8
    bl fn_8022D700
    lwz r0, 0xa4(r27)
    mr r23, r3
    cmplwi r0, 0x0
    beq L_80045750
    mr r3, r0
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0xa4(r27)
    L_80045750:
    lis r4, lbl_80273420@ha
    mr r3, r23
    addi r4, r4, lbl_80273420@l
    li r5, 0x0
    addi r4, r4, 0x245
    bl fn_800C4C34
    stw r3, 0xa4(r27)
    mr r4, r23
    stw r23, 0xa8(r27)
    lwz r3, 0xa4(r27)
    bl DCFlushRange
    lwz r3, 0xa4(r27)
    mr r4, r22
    mr r5, r23
    bl memcpy
    lwz r3, 0xa4(r27)
    mr r4, r23
    bl DCFlushRange
    mr r3, r22
    bl fn_800C4B84
    mr r3, r21
    bl fn_800C4B84
    lis r3, lbl_80273420@ha
    lwz r4, 0xa8(r27)
    addi r3, r3, lbl_80273420@l
    addi r3, r3, 0x2bf
    crclr 6
    bl fn_800056CC
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    lmw r21, 0x64(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800457E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2d3
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_800459EC
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    addi r3, r3, 0x2d3
    bl fn_8000D3E4
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    mr r4, r0
    li r5, 0x0
    extsh. r3, r6
    ble L_800459EC
    cmpwi r3, 0x8
    subi r8, r3, 0x8
    ble L_800459A4
    addi r6, r8, 0x7
    lis r7, lbl_802D49F8@ha
    srwi r6, r6, 3
    addi r0, r7, lbl_802D49F8@l
    mtctr r6
    cmpwi r8, 0x0
    ble L_800459A4
    L_80045858:
    lbz r6, 0x1(r4)
    addi r5, r5, 0x8
    lbz r7, 0x0(r4)
    extsb r6, r6
    lbz r8, 0x2(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x4(r4)
    lbz r7, 0x3(r4)
    extsb r6, r6
    lbz r8, 0x5(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x7(r4)
    lbz r7, 0x6(r4)
    extsb r6, r6
    lbz r8, 0x8(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0xa(r4)
    lbz r7, 0x9(r4)
    extsb r6, r6
    lbz r8, 0xb(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0xd(r4)
    lbz r7, 0xc(r4)
    extsb r6, r6
    lbz r8, 0xe(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x10(r4)
    lbz r7, 0xf(r4)
    extsb r6, r6
    lbz r8, 0x11(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x13(r4)
    lbz r7, 0x12(r4)
    extsb r6, r6
    lbz r8, 0x14(r4)
    extsb r7, r7
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    lbz r6, 0x16(r4)
    lbz r7, 0x15(r4)
    extsb r6, r6
    lbz r8, 0x17(r4)
    extsb r7, r7
    addi r4, r4, 0x18
    slwi r6, r6, 6
    add r6, r7, r6
    slwi r6, r6, 1
    add r6, r0, r6
    sth r8, 0x408e(r6)
    bdnz L_80045858
    L_800459A4:
    lis r6, lbl_802D49F8@ha
    subf r0, r5, r3
    addi r6, r6, lbl_802D49F8@l
    mtctr r0
    cmpw r5, r3
    bge L_800459EC
    L_800459BC:
    lbz r0, 0x1(r4)
    lbz r3, 0x0(r4)
    extsb r0, r0
    lbz r5, 0x2(r4)
    extsb r3, r3
    addi r4, r4, 0x3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r6, r0
    sth r5, 0x408e(r3)
    bdnz L_800459BC
    L_800459EC:
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    addi r3, r3, 0x2db
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_80045B04
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    addi r3, r3, 0x2db
    bl fn_8000D3E4
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    lis r4, lbl_802D49F8@ha
    cmpwi r6, 0x0
    mr r7, r0
    mr r3, r6
    addi r5, r4, lbl_802D49F8@l
    ble L_80045B04
    srwi. r0, r6, 1
    mtctr r0
    beq L_80045AC0
    L_80045A40:
    lbz r0, 0x1(r7)
    lbz r4, 0x0(r7)
    extsb r0, r0
    lbz r8, 0x2(r7)
    extsb r6, r4
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    lbz r0, 0x4(r7)
    lbz r4, 0x3(r7)
    extsb r0, r0
    lbz r8, 0x5(r7)
    extsb r6, r4
    addi r7, r7, 0x6
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    bdnz L_80045A40
    andi. r3, r3, 0x1
    beq L_80045B04
    L_80045AC0:
    mtctr r3
    L_80045AC4:
    lbz r0, 0x1(r7)
    lbz r4, 0x0(r7)
    extsb r0, r0
    lbz r8, 0x2(r7)
    extsb r6, r4
    addi r7, r7, 0x3
    slwi r4, r0, 6
    clrlslwi r0, r8, 24, 8
    add r4, r6, r4
    slwi r4, r4, 1
    add r4, r5, r4
    lhzu r6, 0x408e(r4)
    rlwinm r6, r6, 0, 24, 19
    or r6, r6, r0
    sth r6, 0x0(r4)
    bdnz L_80045AC4
    L_80045B04:
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    addi r3, r3, 0x2e5
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_80045D6C
    lis r3, lbl_80273420@ha
    addi r3, r3, lbl_80273420@l
    addi r3, r3, 0x2e5
    bl fn_8000D3E4
    lha r6, 0x0(r3)
    addi r0, r3, 0x2
    mr r4, r0
    li r5, 0x0
    extsh. r3, r6
    ble L_80045D6C
    cmpwi r3, 0x8
    subi r8, r3, 0x8
    ble L_80045D18
    addi r6, r8, 0x7
    lis r7, lbl_802D49F8@ha
    srwi r6, r6, 3
    addi r0, r7, lbl_802D49F8@l
    mtctr r6
    cmpwi r8, 0x0
    ble L_80045D18
    L_80045B6C:
    lbz r6, 0x1(r4)
    lbz r7, 0x0(r4)
    extsb r6, r6
    lbz r9, 0x2(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x4(r4)
    lbz r7, 0x3(r4)
    extsb r6, r6
    lbz r9, 0x5(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x7(r4)
    lbz r7, 0x6(r4)
    extsb r6, r6
    lbz r9, 0x8(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0xa(r4)
    lbz r7, 0x9(r4)
    extsb r6, r6
    lbz r9, 0xb(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0xd(r4)
    lbz r7, 0xc(r4)
    extsb r6, r6
    lbz r9, 0xe(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x10(r4)
    addi r5, r5, 0x8
    lbz r7, 0xf(r4)
    extsb r6, r6
    lbz r9, 0x11(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x13(r4)
    lbz r7, 0x12(r4)
    extsb r6, r6
    lbz r9, 0x14(r4)
    extsb r8, r7
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    lbz r6, 0x16(r4)
    lbz r7, 0x15(r4)
    lbz r9, 0x17(r4)
    extsb r6, r6
    extsb r8, r7
    addi r4, r4, 0x18
    slwi r6, r6, 6
    nor r7, r9, r9
    add r6, r8, r6
    clrlslwi r7, r7, 28, 4
    slwi r6, r6, 1
    add r7, r9, r7
    add r6, r0, r6
    sth r7, 0x408e(r6)
    bdnz L_80045B6C
    L_80045D18:
    lis r6, lbl_802D49F8@ha
    subf r0, r5, r3
    addi r6, r6, lbl_802D49F8@l
    mtctr r0
    cmpw r5, r3
    bge L_80045D6C
    L_80045D30:
    lbz r0, 0x1(r4)
    lbz r3, 0x0(r4)
    lbz r7, 0x2(r4)
    extsb r0, r0
    extsb r5, r3
    addi r4, r4, 0x3
    slwi r0, r0, 6
    nor r3, r7, r7
    add r0, r5, r0
    clrlslwi r3, r3, 28, 4
    slwi r0, r0, 1
    add r5, r7, r3
    add r3, r6, r0
    sth r5, 0x408e(r3)
    bdnz L_80045D30
    L_80045D6C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80045D7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_800674F8
    bl fn_80067510
    mr r31, r3
    bl fn_800673B0
    lbz r4, lbl_8037552C(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    la r3, lbl_80375530
    lfd f2, lbl_80377208(r0)
    stb r4, 0x0(r31)
    lfs f3, lbl_80377204(r0)
    lbz r4, lbl_8037552D(r0)
    lfs f0, 0x6c(r30)
    extsb r4, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x4(r31)
    lbz r0, lbl_8037552E(r0)
    lfs f0, 0x6c(r30)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    stfs f0, 0x8(r31)
    lbz r0, lbl_80375530(r0)
    stb r0, 0x1(r31)
    lbz r0, 0x1(r3)
    stb r0, 0x2(r31)
    lbz r0, 0x2(r3)
    stb r0, 0x3(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
