extern void fn_8005C770(...);
extern void fn_8005CA60(...);
extern void fn_8005CD58(...);
extern void fn_8005CE04(...);
extern void fn_8005D074(...);
extern void fn_8005D164(...);
extern void fn_8005D1C8(...);
extern void fn_8005D30C(...);
extern void fn_8005D528(...);
extern void fn_8005D840(...);
extern void fn_8005D9D8(...);
extern void fn_8005DD1C(...);
extern void fn_8005DDF8(...);
extern void fn_8005DE80(...);
extern void fn_8005DF08(...);
extern void fn_8005DF88(...);
extern void fn_8005E018(...);
extern void fn_8005E054(...);
extern void fn_8005E484(...);
extern void fn_8005E4BC(...);
extern void fn_8005E56C(...);
extern void fn_8005E93C(...);
extern void fn_8005EA84(...);
extern void fn_8005EAA8(...);
extern void fn_8005EAF4(...);
extern void fn_8005EB40(...);
extern void fn_8005F054(...);
extern void fn_8005F158(...);
extern void fn_8005F2A0(...);
extern void fn_8005F2E0(...);
extern void fn_8005F338(...);
extern void fn_8005F35C(...);
extern void fn_8005F3BC(...);
extern void fn_8005F41C(...);
extern void fn_8005F47C(...);
extern void fn_8005F4DC(...);
extern void OSDisableInterrupts(...);
extern void OSGetTime(...);
extern void OSRestoreInterrupts(...);
extern void fn_800056CC(...);
extern void fn_800066F0(...);
extern void fn_80006C00(...);
extern void fn_80040078(...);
extern void fn_8005BB24(...);
extern void fn_8005F6D8(...);
extern void fn_8005F708(...);
extern void fn_800605B8(...);
extern void fn_80061334(...);
extern void fn_800615C8(...);
extern void fn_80061798(...);
extern void fn_8006180C(...);
extern void fn_8006385C(...);
extern void fn_8006387C(...);
extern void fn_8006555C(...);
extern void fn_80065D90(...);
extern void fn_80065DB0(...);
extern void fn_8006CE28(...);
extern void fn_8006CE78(...);
extern void fn_8006D534(...);
extern void fn_8006DAB4(...);
extern void fn_8006DADC(...);
extern void fn_8006E67C(...);
extern void fn_800C4980(...);
extern void fn_800C4AF0(...);
extern void fn_800C4B84(...);
extern void fn_800C4BB4(...);
extern void fn_800C4C00(...);
extern void fn_800C4C34(...);
extern void fn_801518F8(...);
extern void fn_801F04BC(...);
extern void fn_801F0E4C(...);
extern void fn_801F0EC4(...);
extern void fn_8020AB48(...);
extern void fn_80213278(...);
extern void fn_80213580(...);
extern void fn_80213C20(...);
extern void fn_80215430(...);
extern void fn_802154F8(...);
extern void fn_80215894(...);
extern void fn_80218090(...);
extern void fn_80235530(...);
extern void fn_8023D008(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_802740F0;
extern unsigned char lbl_80274350;
extern unsigned char lbl_802FA9C0;
extern unsigned char lbl_803199C0;
extern unsigned char lbl_80319CC0;
extern unsigned char lbl_80375580;
extern unsigned char lbl_80375581;
extern unsigned char lbl_80375583;
extern unsigned char lbl_80375584;
extern unsigned char lbl_803774B8;
extern unsigned char lbl_803774BC;
extern unsigned char lbl_803774C0;
extern unsigned char lbl_803774C8;
extern unsigned char lbl_803774D8;
extern unsigned char lbl_803774E0;
extern void strlen(...);

asm void fn_8005C770(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802740F0@ha
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r27, r3
    addi r3, r4, lbl_802740F0@l
    addi r3, r3, 0x6
    extsb r4, r27
    crclr 6
    bl fn_800056CC
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    lis r3, lbl_802FA9C0@ha
    mr r31, r4
    addi r0, r3, lbl_802FA9C0@l
    li r28, 0x0
    mr r29, r0
    L_8005C7C8:
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq L_8005CA3C
    lhz r0, 0x32(r29)
    cmplwi r0, 0x0
    bne L_8005CA3C
    extsb. r0, r27
    blt L_8005C7FC
    lbz r3, 0x29(r29)
    extsb r0, r27
    extsb r3, r3
    cmpw r3, r0
    bne L_8005CA3C
    L_8005C7FC:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    beq L_8005CA3C
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005CA3C
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 19, 19
    bne L_8005CA3C
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 22, 22
    beq L_8005C858
    lwz r3, 0x34(r29)
    addi r0, r3, 0xa
    cmplw r31, r0
    bge L_8005C858
    lis r3, lbl_802740F0@ha
    mr r4, r29
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x1c
    crclr 6
    bl fn_800056CC
    b L_8005CA3C
    L_8005C858:
    lis r3, lbl_802740F0@ha
    lwz r5, 0x3c(r29)
    addi r3, r3, lbl_802740F0@l
    mr r4, r29
    addi r3, r3, 0x4e
    crclr 6
    bl fn_800056CC
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 19, 19
    beq L_8005C88C
    b L_8005CA3C
    b L_8005C88C
    L_8005C888:
    bl fn_80213278
    L_8005C88C:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005C888
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005C94C
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005C96C
    lwz r30, 0x38(r29)
    lis r3, lbl_802FA9C0@ha
    addi r26, r3, lbl_802FA9C0@l
    li r25, 0x0
    addi r24, r30, 0x8
    b L_8005C93C
    L_8005C8C8:
    li r0, 0x400
    mr r5, r26
    lwz r4, 0x8(r24)
    li r3, 0x0
    mtctr r0
    L_8005C8DC:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005C8FC
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r23, r0, r4
    b L_8005C90C
    L_8005C8FC:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005C8DC
    li r23, 0x0
    L_8005C90C:
    cmplwi r23, 0x0
    beq L_8005C934
    lhz r0, 0x30(r23)
    clrlwi. r0, r0, 31
    beq L_8005C934
    lwz r3, 0x38(r23)
    bl fn_80040078
    lhz r0, 0x30(r23)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r23)
    L_8005C934:
    addi r24, r24, 0x10
    addi r25, r25, 0x1
    L_8005C93C:
    lhz r0, 0x4(r30)
    cmpw r25, r0
    blt L_8005C8C8
    b L_8005C96C
    L_8005C94C:
    lhz r0, 0x30(r29)
    clrlwi. r0, r0, 31
    beq L_8005C96C
    lwz r3, 0x38(r29)
    bl fn_80040078
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r29)
    L_8005C96C:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005CA18
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005CA18
    lwz r8, 0x38(r29)
    lis r3, lbl_802FA9C0@ha
    addi r5, r3, lbl_802FA9C0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L_8005CA0C
    L_8005C99C:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L_8005C9B0:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L_8005C9D0
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005C9E0
    L_8005C9D0:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005C9B0
    li r3, 0x0
    L_8005C9E0:
    cmplwi r3, 0x0
    beq L_8005CA04
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L_8005CA04:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L_8005CA0C:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L_8005C99C
    L_8005CA18:
    lwz r3, 0x38(r29)
    bl fn_800C4B84
    li r0, 0x0
    stb r0, 0x0(r29)
    stw r0, 0x2c(r29)
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    stw r0, 0x38(r29)
    stw r0, 0x3c(r29)
    L_8005CA3C:
    addi r28, r28, 0x1
    addi r29, r29, 0x7c
    cmpwi r28, 0x400
    blt L_8005C7C8
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005CA60(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_802740F0@ha
    stw r0, 0x44(r1)
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x69
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802FA9C0@ha
    li r30, 0x0
    addi r31, r3, lbl_802FA9C0@l
    li r29, 0x0
    li r28, 0x0
    L_8005CAA4:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L_8005CBF0
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    lis r3, lbl_802740F0@ha
    lwz r0, 0x34(r31)
    mr r5, r4
    lhz r4, 0x32(r31)
    addi r3, r3, lbl_802740F0@l
    lwz r6, 0x38(r31)
    lwz r7, 0x3c(r31)
    addi r3, r3, 0x8c
    subf r5, r0, r5
    crclr 6
    bl fn_800056CC
    lhz r0, 0x30(r31)
    andi. r0, r0, 0x5e07
    beq L_8005CBCC
    lhz r3, 0x30(r31)
    li r0, 0x5b
    stb r0, 0x8(r1)
    addi r4, r1, 0x9
    clrlwi. r0, r3, 31
    beq L_8005CB24
    li r0, 0x49
    addi r4, r4, 0x1
    stb r0, 0x9(r1)
    L_8005CB24:
    rlwinm. r0, r3, 0, 30, 30
    beq L_8005CB38
    li r0, 0x5a
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CB38:
    rlwinm. r0, r3, 0, 29, 29
    beq L_8005CB4C
    li r0, 0x56
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CB4C:
    rlwinm. r0, r3, 0, 21, 21
    beq L_8005CB60
    li r0, 0x63
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CB60:
    rlwinm. r0, r3, 0, 20, 20
    beq L_8005CB74
    li r0, 0x50
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CB74:
    rlwinm. r0, r3, 0, 19, 19
    beq L_8005CB88
    li r0, 0x43
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CB88:
    rlwinm. r0, r3, 0, 17, 17
    beq L_8005CB9C
    li r0, 0x55
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CB9C:
    rlwinm. r0, r3, 0, 22, 22
    beq L_8005CBB0
    li r0, 0x52
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005CBB0:
    li r3, 0x5d
    li r0, 0x0
    stb r3, 0x0(r4)
    addi r3, r1, 0x8
    stb r0, 0x1(r4)
    crclr 6
    bl fn_800056CC
    L_8005CBCC:
    lis r3, lbl_802740F0@ha
    mr r4, r31
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x9c
    crclr 6
    bl fn_800056CC
    lwz r0, 0x3c(r31)
    addi r30, r30, 0x1
    add r29, r29, r0
    L_8005CBF0:
    addi r28, r28, 0x1
    addi r31, r31, 0x7c
    cmpwi r28, 0x400
    blt L_8005CAA4
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0xa0
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0xcf
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0xf9
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x121
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x145
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x165
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x185
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x1a9
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x1cd
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    mr r4, r30
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x1cf
    crclr 6
    bl fn_800056CC
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    lfd f5, lbl_803774C8(r0)
    stw r0, 0x20(r1)
    addi r3, r3, 0x1f1
    lfs f0, lbl_803774C0(r0)
    lfd f1, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f1, f5
    lfs f3, lbl_803774B8(r0)
    stw r0, 0x18(r1)
    lfs f2, lbl_803774BC(r0)
    lfd f4, 0x18(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f2, f2, f0
    fdivs f1, f1, f3
    crset 6
    bl fn_800056CC
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    addi r3, r3, 0x21d
    crclr 6
    bl fn_800056CC
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8005CD58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802FA9C0@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x400
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802FA9C0@l
    mr r3, r31
    mtctr r0
    L_8005CD80:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L_8005CDA0
    mulli r4, r4, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005CDF0
    L_8005CDA0:
    addi r3, r3, 0x7c
    addi r4, r4, 0x1
    bdnz L_8005CD80
    li r3, -0x1
    bl fn_8005C770
    li r0, 0x400
    li r3, 0x0
    mtctr r0
    L_8005CDC0:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    bne L_8005CDE0
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005CDF0
    L_8005CDE0:
    addi r31, r31, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005CDC0
    li r3, 0x0
    L_8005CDF0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005CE04(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802FA9C0@ha
    stw r0, 0x34(r1)
    addi r0, r4, lbl_802FA9C0@l
    stmw r24, 0x10(r1)
    mr r29, r3
    li r30, 0x0
    mr r31, r0
    L_8005CE28:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L_8005D050
    lbz r3, 0x29(r31)
    extsb r0, r29
    extsb r3, r3
    cmpw r3, r0
    bne L_8005D050
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 22, 22
    beq L_8005CE90
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    bne L_8005CE90
    addi r3, r31, 0x40
    bl fn_80218090
    lwz r3, 0x38(r31)
    bl fn_800C4B84
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    b L_8005D050
    L_8005CE90:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L_8005CEA8
    b L_8005D050
    b L_8005CEA8
    L_8005CEA4:
    bl fn_80213278
    L_8005CEA8:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005CEA4
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005CF68
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005CF88
    lwz r25, 0x38(r31)
    lis r3, lbl_802FA9C0@ha
    addi r28, r3, lbl_802FA9C0@l
    li r27, 0x0
    addi r26, r25, 0x8
    b L_8005CF58
    L_8005CEE4:
    li r0, 0x400
    mr r5, r28
    lwz r4, 0x8(r26)
    li r3, 0x0
    mtctr r0
    L_8005CEF8:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005CF18
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r24, r0, r4
    b L_8005CF28
    L_8005CF18:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005CEF8
    li r24, 0x0
    L_8005CF28:
    cmplwi r24, 0x0
    beq L_8005CF50
    lhz r0, 0x30(r24)
    clrlwi. r0, r0, 31
    beq L_8005CF50
    lwz r3, 0x38(r24)
    bl fn_80040078
    lhz r0, 0x30(r24)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r24)
    L_8005CF50:
    addi r26, r26, 0x10
    addi r27, r27, 0x1
    L_8005CF58:
    lhz r0, 0x4(r25)
    cmpw r27, r0
    blt L_8005CEE4
    b L_8005CF88
    L_8005CF68:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L_8005CF88
    lwz r3, 0x38(r31)
    bl fn_80040078
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L_8005CF88:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005D034
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D034
    lwz r8, 0x38(r31)
    lis r3, lbl_802FA9C0@ha
    addi r5, r3, lbl_802FA9C0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L_8005D028
    L_8005CFB8:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L_8005CFCC:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L_8005CFEC
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005CFFC
    L_8005CFEC:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005CFCC
    li r3, 0x0
    L_8005CFFC:
    cmplwi r3, 0x0
    beq L_8005D020
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L_8005D020:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L_8005D028:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L_8005CFB8
    L_8005D034:
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    L_8005D050:
    addi r30, r30, 0x1
    addi r31, r31, 0x7c
    cmpwi r30, 0x400
    blt L_8005CE28
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005D074(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005D0A0
    addi r3, r3, 0x1
    L_8005D0A0:
    mr r29, r3
    li r30, 0x0
    b L_8005D0E0
    L_8005D0AC:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005D0CC
    cmpwi r0, 0x5a
    bgt L_8005D0CC
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005D0CC:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L_8005D0E0:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005D0AC
    lis r3, lbl_802FA9C0@ha
    li r31, 0x0
    addi r28, r3, lbl_802FA9C0@l
    L_8005D0F8:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L_8005D12C
    mr r3, r29
    mr r4, r28
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8005D12C
    mulli r4, r31, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005D140
    L_8005D12C:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L_8005D0F8
    li r3, 0x0
    L_8005D140:
    bl fn_8005D528
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D164(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802FA9C0@ha
    stw r0, 0x14(r1)
    li r0, 0x400
    addi r5, r4, lbl_802FA9C0@l
    li r4, 0x0
    mtctr r0
    L_8005D184:
    lwz r0, 0x38(r5)
    cmplw r0, r3
    bne L_8005D1A4
    mulli r4, r4, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005D1B4
    L_8005D1A4:
    addi r5, r5, 0x7c
    addi r4, r4, 0x1
    bdnz L_8005D184
    li r3, 0x0
    L_8005D1B4:
    bl fn_8005D528
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D1C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    mr r4, r30
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005D1F4
    addi r4, r4, 0x1
    L_8005D1F4:
    mr r27, r4
    li r28, 0x0
    b L_8005D234
    L_8005D200:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L_8005D220
    cmpwi r0, 0x5a
    bgt L_8005D220
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L_8005D220:
    lbz r3, 0x0(r4)
    mulli r0, r28, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r28, r3, r0
    L_8005D234:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D200
    lis r3, lbl_802FA9C0@ha
    li r29, 0x0
    addi r26, r3, lbl_802FA9C0@l
    L_8005D24C:
    lwz r0, 0x2c(r26)
    cmplw r28, r0
    bne L_8005D280
    mr r3, r27
    mr r4, r26
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8005D280
    mulli r4, r29, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r29, r0, r4
    b L_8005D294
    L_8005D280:
    addi r29, r29, 0x1
    addi r26, r26, 0x7c
    cmpwi r29, 0x400
    blt L_8005D24C
    li r29, 0x0
    L_8005D294:
    cmplwi r29, 0x0
    beq L_8005D2BC
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r29)
    b L_8005D2F8
    L_8005D2BC:
    mr r3, r30
    bl fn_801F04BC
    cmplwi r3, 0x0
    beq L_8005D2D4
    bl fn_801F0E4C
    b L_8005D2F8
    L_8005D2D4:
    bl fn_8005CD58
    clrlwi r0, r31, 16
    lhz r5, 0x30(r3)
    ori r6, r0, 0x200
    mr r4, r30
    or r0, r5, r6
    sth r0, 0x30(r3)
    clrlwi r5, r6, 16
    bl fn_8005E054
    L_8005D2F8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D30C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    mr r4, r30
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005D338
    addi r4, r4, 0x1
    L_8005D338:
    mr r27, r4
    li r28, 0x0
    b L_8005D378
    L_8005D344:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L_8005D364
    cmpwi r0, 0x5a
    bgt L_8005D364
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L_8005D364:
    lbz r3, 0x0(r4)
    mulli r0, r28, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r28, r3, r0
    L_8005D378:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D344
    lis r3, lbl_802FA9C0@ha
    li r29, 0x0
    addi r26, r3, lbl_802FA9C0@l
    L_8005D390:
    lwz r0, 0x2c(r26)
    cmplw r28, r0
    bne L_8005D3C4
    mr r3, r27
    mr r4, r26
    bl fn_8023D008
    cmpwi r3, 0x0
    bne L_8005D3C4
    mulli r4, r29, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r29, r0, r4
    b L_8005D3D8
    L_8005D3C4:
    addi r29, r29, 0x1
    addi r26, r26, 0x7c
    cmpwi r29, 0x400
    blt L_8005D390
    li r29, 0x0
    L_8005D3D8:
    cmplwi r29, 0x0
    beq L_8005D43C
    lhz r0, 0x30(r29)
    or r0, r0, r31
    sth r0, 0x30(r29)
    b L_8005D3F4
    L_8005D3F0:
    bl fn_80213278
    L_8005D3F4:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D3F0
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    b L_8005D514
    L_8005D43C:
    mr r3, r30
    bl fn_801F04BC
    mr. r26, r3
    beq L_8005D4B4
    bl fn_8005CD58
    mr r29, r3
    mr r4, r30
    mr r5, r26
    mr r6, r31
    bl fn_8005D9D8
    b L_8005D46C
    L_8005D468:
    bl fn_80213278
    L_8005D46C:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D468
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    b L_8005D514
    L_8005D4B4:
    bl fn_8005CD58
    mr r29, r3
    mr r4, r30
    mr r5, r31
    bl fn_8005E054
    b L_8005D4D0
    L_8005D4CC:
    bl fn_80213278
    L_8005D4D0:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D4CC
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    L_8005D514:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D528(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r3
    lhz r3, 0x32(r3)
    subi r0, r3, 0x1
    sth r0, 0x32(r31)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r31)
    lhz r0, 0x32(r31)
    cmplwi r0, 0x0
    bne L_8005D82C
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005D624
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D644
    lwz r27, 0x38(r31)
    lis r3, lbl_802FA9C0@ha
    addi r30, r3, lbl_802FA9C0@l
    li r29, 0x0
    addi r28, r27, 0x8
    b L_8005D614
    L_8005D5A0:
    li r0, 0x400
    mr r5, r30
    lwz r4, 0x8(r28)
    li r3, 0x0
    mtctr r0
    L_8005D5B4:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005D5D4
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r26, r0, r4
    b L_8005D5E4
    L_8005D5D4:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005D5B4
    li r26, 0x0
    L_8005D5E4:
    cmplwi r26, 0x0
    beq L_8005D60C
    lhz r0, 0x30(r26)
    clrlwi. r0, r0, 31
    beq L_8005D60C
    lwz r3, 0x38(r26)
    bl fn_80040078
    lhz r0, 0x30(r26)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r26)
    L_8005D60C:
    addi r28, r28, 0x10
    addi r29, r29, 0x1
    L_8005D614:
    lhz r0, 0x4(r27)
    cmpw r29, r0
    blt L_8005D5A0
    b L_8005D644
    L_8005D624:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L_8005D644
    lwz r3, 0x38(r31)
    bl fn_80040078
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L_8005D644:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8005D82C
    b L_8005D658
    L_8005D654:
    bl fn_80213278
    L_8005D658:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005D654
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L_8005D67C
    b L_8005D82C
    b L_8005D67C
    L_8005D678:
    bl fn_80213278
    L_8005D67C:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005D678
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005D73C
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D75C
    lwz r28, 0x38(r31)
    lis r3, lbl_802FA9C0@ha
    addi r30, r3, lbl_802FA9C0@l
    li r26, 0x0
    addi r27, r28, 0x8
    b L_8005D72C
    L_8005D6B8:
    li r0, 0x400
    mr r5, r30
    lwz r4, 0x8(r27)
    li r3, 0x0
    mtctr r0
    L_8005D6CC:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005D6EC
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r29, r0, r4
    b L_8005D6FC
    L_8005D6EC:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005D6CC
    li r29, 0x0
    L_8005D6FC:
    cmplwi r29, 0x0
    beq L_8005D724
    lhz r0, 0x30(r29)
    clrlwi. r0, r0, 31
    beq L_8005D724
    lwz r3, 0x38(r29)
    bl fn_80040078
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r29)
    L_8005D724:
    addi r27, r27, 0x10
    addi r26, r26, 0x1
    L_8005D72C:
    lhz r0, 0x4(r28)
    cmpw r26, r0
    blt L_8005D6B8
    b L_8005D75C
    L_8005D73C:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L_8005D75C
    lwz r3, 0x38(r31)
    bl fn_80040078
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L_8005D75C:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005D808
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005D808
    lwz r8, 0x38(r31)
    lis r3, lbl_802FA9C0@ha
    addi r5, r3, lbl_802FA9C0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L_8005D7FC
    L_8005D78C:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L_8005D7A0:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L_8005D7C0
    mulli r4, r3, 0x7c
    lis r3, lbl_802FA9C0@ha
    addi r0, r3, lbl_802FA9C0@l
    add r3, r0, r4
    b L_8005D7D0
    L_8005D7C0:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005D7A0
    li r3, 0x0
    L_8005D7D0:
    cmplwi r3, 0x0
    beq L_8005D7F4
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L_8005D7F4:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L_8005D7FC:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L_8005D78C
    L_8005D808:
    lwz r3, 0x38(r31)
    bl fn_800C4B84
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    L_8005D82C:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D840(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005D9C4
    lwz r30, 0x38(r27)
    li r28, 0x0
    lis r26, 0x8000
    addi r29, r30, 0x8
    b L_8005D9B8
    L_8005D874:
    lwz r5, 0x4(r29)
    addi r3, r1, 0x8
    li r0, 0x29
    mr r4, r27
    add r5, r5, r30
    mr r6, r3
    stw r5, 0x4(r29)
    li r7, 0x0
    lwz r5, 0x8(r29)
    add r5, r5, r30
    stw r5, 0x8(r29)
    mtctr r0
    L_8005D8A4:
    lbz r5, 0x0(r4)
    extsb. r0, r5
    beq L_8005D8E0
    extsb r0, r5
    cmpwi r0, 0x5c
    beq L_8005D8C4
    cmpwi r0, 0x2f
    bne L_8005D8CC
    L_8005D8C4:
    addi r3, r1, 0x9
    add r3, r3, r7
    L_8005D8CC:
    stb r5, 0x0(r6)
    addi r6, r6, 0x1
    addi r7, r7, 0x1
    addi r4, r4, 0x1
    bdnz L_8005D8A4
    L_8005D8E0:
    lwz r4, 0x4(r29)
    bl fn_8023D1A0
    bl fn_8005CD58
    li r0, 0x0
    mr r31, r3
    sth r0, 0x32(r3)
    li r0, 0x3000
    addi r6, r1, 0x8
    sth r0, 0x30(r3)
    lwz r0, 0xc(r29)
    stw r0, 0x3c(r3)
    lwz r0, 0x8(r29)
    stw r0, 0x38(r3)
    lbz r0, 0x29(r27)
    stb r0, 0x29(r3)
    lbz r0, 0x8(r1)
    cmpwi r0, 0x2f
    bne L_8005D92C
    addi r6, r6, 0x1
    L_8005D92C:
    li r5, 0x0
    li r0, 0x29
    mr r3, r31
    stw r5, 0x2c(r31)
    mtctr r0
    L_8005D940:
    lbz r4, 0x0(r6)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005D960
    cmpwi r0, 0x5a
    bgt L_8005D960
    addi r0, r4, 0x20
    stb r0, 0x0(r6)
    L_8005D960:
    lbz r0, 0x0(r6)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r6)
    extsb. r0, r4
    beq L_8005D998
    lwz r0, 0x2c(r31)
    extsb r4, r4
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    mulli r0, r0, 0x25
    addi r6, r6, 0x1
    add r0, r4, r0
    stw r0, 0x2c(r31)
    bdnz L_8005D940
    L_8005D998:
    bl OSGetTime
    lwz r0, 0xf8(r26)
    li r5, 0x0
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r31)
    addi r29, r29, 0x10
    addi r28, r28, 0x1
    L_8005D9B8:
    lhz r0, 0x4(r30)
    cmpw r28, r0
    blt L_8005D874
    L_8005D9C4:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8005D9D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r5
    mr r29, r3
    mr r5, r30
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2f
    bne L_8005DA08
    addi r5, r5, 0x1
    L_8005DA08:
    li r4, 0x0
    li r0, 0x29
    mr r3, r29
    stw r4, 0x2c(r29)
    mtctr r0
    L_8005DA1C:
    lbz r4, 0x0(r5)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005DA3C
    cmpwi r0, 0x5a
    bgt L_8005DA3C
    addi r0, r4, 0x20
    stb r0, 0x0(r5)
    L_8005DA3C:
    lbz r0, 0x0(r5)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r5)
    extsb. r0, r4
    beq L_8005DA70
    lwz r0, 0x2c(r29)
    extsb r4, r4
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    mulli r0, r0, 0x25
    add r0, r4, r0
    stw r0, 0x2c(r29)
    bdnz L_8005DA1C
    L_8005DA70:
    lbz r3, lbl_80375580(r0)
    li r0, 0x0
    stb r3, 0x29(r29)
    sth r0, 0x32(r29)
    sth r6, 0x30(r29)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    lis r3, lbl_802740F0@ha
    stw r4, 0x34(r29)
    addi r3, r3, lbl_802740F0@l
    mr r4, r30
    addi r5, r3, 0x221
    b L_8005DAC4
    L_8005DAB4:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005DB0C
    addi r4, r4, 0x1
    L_8005DAC4:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005DAB4
    b L_8005DB0C
    L_8005DAD4:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005DB18
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005DB0C
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005DB0C
    li r0, 0x1
    b L_8005DB1C
    L_8005DB0C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005DAD4
    L_8005DB18:
    li r0, 0x0
    L_8005DB1C:
    clrlwi. r0, r0, 24
    beq L_8005DB2C
    li r0, 0xc00
    sth r0, 0x30(r29)
    L_8005DB2C:
    lis r3, lbl_802740F0@ha
    mr r4, r30
    addi r3, r3, lbl_802740F0@l
    addi r5, r3, 0x226
    b L_8005DB50
    L_8005DB40:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005DB98
    addi r4, r4, 0x1
    L_8005DB50:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005DB40
    b L_8005DB98
    L_8005DB60:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005DBA4
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005DB98
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005DB98
    li r0, 0x1
    b L_8005DBA8
    L_8005DB98:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005DB60
    L_8005DBA4:
    li r0, 0x0
    L_8005DBA8:
    clrlwi. r0, r0, 24
    beq L_8005DBB8
    li r0, 0x800
    sth r0, 0x30(r29)
    L_8005DBB8:
    lis r3, lbl_802740F0@ha
    mr r4, r30
    addi r3, r3, lbl_802740F0@l
    addi r5, r3, 0x22b
    b L_8005DBDC
    L_8005DBCC:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005DC24
    addi r4, r4, 0x1
    L_8005DBDC:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005DBCC
    b L_8005DC24
    L_8005DBEC:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005DC30
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005DC24
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005DC24
    li r0, 0x1
    b L_8005DC34
    L_8005DC24:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005DBEC
    L_8005DC30:
    li r0, 0x0
    L_8005DC34:
    clrlwi. r0, r0, 24
    beq L_8005DC44
    li r0, 0x400
    sth r0, 0x30(r29)
    L_8005DC44:
    lwz r0, 0x64(r31)
    stw r0, 0x3c(r29)
    lhz r0, 0x30(r29)
    andi. r0, r0, 0x410
    beq L_8005DC7C
    lwz r0, 0x3c(r29)
    lis r3, lbl_802740F0@ha
    addi r4, r3, lbl_802740F0@l
    li r5, 0x0
    neg r3, r0
    addi r4, r4, 0x5
    bl fn_800C4BB4
    stw r3, 0x38(r29)
    b L_8005DCCC
    L_8005DC7C:
    lbz r27, 0x29(r29)
    lwz r28, 0x3c(r29)
    extsb r27, r27
    mr r3, r27
    bl fn_800C4AF0
    cmplw r3, r28
    bge L_8005DCA0
    li r3, 0x0
    b L_8005DCC8
    L_8005DCA0:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005DCB4
    li r0, 0x0
    L_8005DCB4:
    mr r3, r27
    mr r4, r28
    mr r6, r28
    add r5, r30, r0
    bl fn_800C4C00
    L_8005DCC8:
    stw r3, 0x38(r29)
    L_8005DCCC:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L_8005DCF0
    lbz r3, 0x29(r29)
    mr r5, r30
    lwz r4, 0x3c(r29)
    extsb r3, r3
    bl fn_8005E4BC
    stw r3, 0x38(r29)
    L_8005DCF0:
    lis r3, fn_8005DF08@ha
    lwz r4, 0x38(r29)
    addi r5, r3, fn_8005DF08@l
    mr r6, r29
    mr r3, r31
    bl fn_801F0EC4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005DD1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r29, 0x38(r3)
    mr r3, r29
    bl fn_80006C00
    stw r3, 0x3c(r28)
    lbz r30, 0x29(r28)
    lwz r31, 0x3c(r28)
    extsb r30, r30
    mr r3, r30
    bl fn_800C4AF0
    cmplw r3, r31
    bge L_8005DD70
    li r3, 0x0
    b L_8005DD98
    L_8005DD70:
    mr r3, r28
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005DD84
    li r0, 0x0
    L_8005DD84:
    mr r3, r30
    mr r4, r31
    mr r6, r31
    add r5, r28, r0
    bl fn_800C4C00
    L_8005DD98:
    stw r3, 0x38(r28)
    lwz r0, 0x38(r28)
    cmplwi r0, 0x0
    bne L_8005DDC0
    lbz r3, 0x29(r28)
    mr r5, r28
    lwz r4, 0x3c(r28)
    extsb r3, r3
    bl fn_8005E4BC
    stw r3, 0x38(r28)
    L_8005DDC0:
    lis r3, fn_8005DDF8@ha
    lwz r4, 0x38(r28)
    addi r5, r3, fn_8005DDF8@l
    mr r6, r28
    mr r3, r29
    bl fn_800066F0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005DDF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl OSDisableInterrupts
    lbz r0, lbl_80375583(r0)
    lis r6, lbl_803199C0@ha
    mr r31, r3
    lbz r4, lbl_80375583(r0)
    mulli r7, r0, 0xc
    addi r6, r6, lbl_803199C0@l
    addi r0, r4, 0x1
    li r5, 0x3
    add r4, r6, r7
    clrlwi r0, r0, 26
    stb r5, 0x0(r4)
    la r3, lbl_80375584
    stw r29, 0x4(r4)
    stw r30, 0x8(r4)
    stb r0, lbl_80375583(r0)
    bl fn_80213C20
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005DE80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r30, 0x6c(r3)
    bl OSDisableInterrupts
    lbz r0, lbl_80375583(r0)
    lis r6, lbl_803199C0@ha
    mr r31, r3
    lbz r4, lbl_80375583(r0)
    mulli r7, r0, 0xc
    addi r6, r6, lbl_803199C0@l
    addi r0, r4, 0x1
    li r5, 0x2
    add r4, r6, r7
    clrlwi r0, r0, 26
    stb r5, 0x0(r4)
    la r3, lbl_80375584
    stw r29, 0x4(r4)
    stw r30, 0x8(r4)
    stb r0, lbl_80375583(r0)
    bl fn_80213C20
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005DF08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lbz r0, lbl_80375583(r0)
    lis r6, lbl_803199C0@ha
    mr r31, r3
    li r5, 0x1
    mulli r7, r0, 0xc
    addi r6, r6, lbl_803199C0@l
    lbz r4, lbl_80375583(r0)
    la r3, lbl_80375584
    add r6, r6, r7
    addi r0, r4, 0x1
    stb r5, 0x0(r6)
    clrlwi r0, r0, 26
    li r4, 0x0
    stw r30, 0x4(r6)
    stw r4, 0x8(r6)
    stb r0, lbl_80375583(r0)
    bl fn_80213C20
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005DF88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    stw r30, 0x8(r1)
    lwz r30, 0x2c(r4)
    bl fn_802154F8
    cmpwi r31, 0x0
    blt L_8005E000
    bl OSDisableInterrupts
    lbz r0, lbl_80375583(r0)
    lis r6, lbl_803199C0@ha
    mr r31, r3
    lbz r4, lbl_80375583(r0)
    mulli r7, r0, 0xc
    addi r6, r6, lbl_803199C0@l
    addi r0, r4, 0x1
    li r5, 0x0
    add r4, r6, r7
    clrlwi r0, r0, 26
    stb r5, 0x0(r4)
    la r3, lbl_80375584
    stw r30, 0x4(r4)
    stw r5, 0x8(r4)
    stb r0, lbl_80375583(r0)
    bl fn_80213C20
    mr r3, r31
    bl OSRestoreInterrupts
    L_8005E000:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80375581(r0)
    cmplwi r0, 0x0
    beq L_8005E044
    lis r3, lbl_80319CC0@ha
    addi r3, r3, lbl_80319CC0@l
    bl fn_80213580
    li r0, 0x0
    stb r0, lbl_80375581(r0)
    L_8005E044:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E054(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    mr r5, r30
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2f
    bne L_8005E090
    addi r5, r5, 0x1
    L_8005E090:
    li r4, 0x0
    li r0, 0x29
    mr r3, r29
    stw r4, 0x2c(r29)
    mtctr r0
    L_8005E0A4:
    lbz r4, 0x0(r5)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005E0C4
    cmpwi r0, 0x5a
    bgt L_8005E0C4
    addi r0, r4, 0x20
    stb r0, 0x0(r5)
    L_8005E0C4:
    lbz r0, 0x0(r5)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r5)
    extsb. r0, r4
    beq L_8005E0F8
    lwz r0, 0x2c(r29)
    extsb r4, r4
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    mulli r0, r0, 0x25
    add r0, r4, r0
    stw r0, 0x2c(r29)
    bdnz L_8005E0A4
    L_8005E0F8:
    mr r3, r30
    addi r4, r29, 0x40
    bl fn_80215430
    lbz r3, lbl_80375580(r0)
    li r0, 0x0
    stb r3, 0x29(r29)
    sth r0, 0x32(r29)
    sth r31, 0x30(r29)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    stw r4, 0x34(r29)
    lis r3, lbl_802740F0@ha
    addi r3, r3, lbl_802740F0@l
    mr r4, r30
    stw r29, 0x6c(r29)
    addi r5, r3, 0x221
    b L_8005E15C
    L_8005E14C:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005E1A4
    addi r4, r4, 0x1
    L_8005E15C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005E14C
    b L_8005E1A4
    L_8005E16C:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005E1B0
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005E1A4
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005E1A4
    li r0, 0x1
    b L_8005E1B4
    L_8005E1A4:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005E16C
    L_8005E1B0:
    li r0, 0x0
    L_8005E1B4:
    clrlwi. r0, r0, 24
    beq L_8005E1C8
    lhz r0, 0x30(r29)
    ori r0, r0, 0xc00
    sth r0, 0x30(r29)
    L_8005E1C8:
    lis r3, lbl_802740F0@ha
    mr r4, r30
    addi r3, r3, lbl_802740F0@l
    addi r5, r3, 0x226
    b L_8005E1EC
    L_8005E1DC:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005E234
    addi r4, r4, 0x1
    L_8005E1EC:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005E1DC
    b L_8005E234
    L_8005E1FC:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005E240
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005E234
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005E234
    li r0, 0x1
    b L_8005E244
    L_8005E234:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005E1FC
    L_8005E240:
    li r0, 0x0
    L_8005E244:
    clrlwi. r0, r0, 24
    beq L_8005E258
    lhz r0, 0x30(r29)
    ori r0, r0, 0x800
    sth r0, 0x30(r29)
    L_8005E258:
    lis r3, lbl_802740F0@ha
    mr r4, r30
    addi r3, r3, lbl_802740F0@l
    addi r5, r3, 0x22b
    b L_8005E27C
    L_8005E26C:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005E2C4
    addi r4, r4, 0x1
    L_8005E27C:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005E26C
    b L_8005E2C4
    L_8005E28C:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005E2D0
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005E2C4
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005E2C4
    li r0, 0x1
    b L_8005E2D4
    L_8005E2C4:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005E28C
    L_8005E2D0:
    li r0, 0x0
    L_8005E2D4:
    clrlwi. r0, r0, 24
    beq L_8005E2E8
    lhz r0, 0x30(r29)
    ori r0, r0, 0x400
    sth r0, 0x30(r29)
    L_8005E2E8:
    lwz r3, 0x74(r29)
    addi r0, r3, 0x1f
    clrrwi r0, r0, 5
    stw r0, 0x3c(r29)
    lhz r0, 0x30(r29)
    andi. r0, r0, 0x410
    beq L_8005E328
    lwz r0, 0x3c(r29)
    lis r3, lbl_802740F0@ha
    addi r4, r3, lbl_802740F0@l
    li r5, 0x0
    neg r3, r0
    addi r4, r4, 0x5
    bl fn_800C4BB4
    stw r3, 0x38(r29)
    b L_8005E410
    L_8005E328:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8005E39C
    lbz r28, 0x29(r29)
    lwz r4, 0x3c(r29)
    extsb r28, r28
    mr r3, r28
    addi r31, r4, 0x1
    bl fn_800C4AF0
    cmplw r3, r31
    bge L_8005E35C
    li r3, 0x0
    b L_8005E384
    L_8005E35C:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005E370
    li r0, 0x0
    L_8005E370:
    mr r3, r28
    mr r4, r31
    mr r6, r31
    add r5, r30, r0
    bl fn_800C4C00
    L_8005E384:
    stw r3, 0x38(r29)
    li r4, 0x0
    lwz r3, 0x3c(r29)
    lwz r0, 0x38(r29)
    stbx r4, r3, r0
    b L_8005E3EC
    L_8005E39C:
    lbz r28, 0x29(r29)
    lwz r31, 0x3c(r29)
    extsb r28, r28
    mr r3, r28
    bl fn_800C4AF0
    cmplw r3, r31
    bge L_8005E3C0
    li r3, 0x0
    b L_8005E3E8
    L_8005E3C0:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005E3D4
    li r0, 0x0
    L_8005E3D4:
    mr r3, r28
    mr r4, r31
    mr r6, r31
    add r5, r30, r0
    bl fn_800C4C00
    L_8005E3E8:
    stw r3, 0x38(r29)
    L_8005E3EC:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L_8005E410
    lbz r3, 0x29(r29)
    mr r5, r30
    lwz r4, 0x3c(r29)
    extsb r3, r3
    bl fn_8005E4BC
    stw r3, 0x38(r29)
    L_8005E410:
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 22, 23
    cmpwi r0, 0x300
    bne L_8005E444
    lis r3, fn_8005DF88@ha
    lwz r4, 0x38(r29)
    addi r7, r3, fn_8005DF88@l
    lwz r5, 0x3c(r29)
    addi r3, r29, 0x40
    li r6, 0x0
    li r8, 0x3
    bl fn_80215894
    b L_8005E464
    L_8005E444:
    lis r3, fn_8005DF88@ha
    lwz r4, 0x38(r29)
    addi r7, r3, fn_8005DF88@l
    lwz r5, 0x3c(r29)
    addi r3, r29, 0x40
    li r6, 0x0
    li r8, 0x2
    bl fn_80215894
    L_8005E464:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005E484(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80235530
    lwz r0, 0x14(r1)
    mr r3, r4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E4BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802740F0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r6, lbl_802740F0@l
    stw r30, 0x18(r1)
    mr r30, r5
    addi r3, r3, 0x230
    stw r29, 0x14(r1)
    mr r29, r4
    crclr 6
    bl fn_800056CC
    extsb r3, r31
    bl fn_8005BB24
    mr r3, r31
    bl fn_800C4AF0
    cmplw r3, r29
    bge L_8005E514
    li r31, 0x0
    b L_8005E540
    L_8005E514:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005E528
    li r0, 0x0
    L_8005E528:
    mr r3, r31
    mr r4, r29
    mr r6, r29
    add r5, r30, r0
    bl fn_800C4C00
    mr r31, r3
    L_8005E540:
    cmplwi r31, 0x0
    bne L_8005E54C
    bl fn_800C4980
    L_8005E54C:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005E56C(...) {
    nofralloc
    L_8005E56C:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r29, r3
    lwz r30, 0x8c(r3)
    cmplwi r30, 0x0
    beq L_8005E928
    lwz r31, 0x8c(r30)
    cmplwi r31, 0x0
    beq L_8005E70C
    lwz r27, 0x8c(r31)
    cmplwi r27, 0x0
    beq L_8005E5C0
    mr r3, r27
    bl fn_8005E56C
    mr r3, r31
    mr r4, r27
    bl fn_8005F054
    mr r3, r27
    bl fn_8005F158
    L_8005E5C0:
    cmplwi r30, 0x0
    beq L_8005E684
    cmplwi r31, 0x0
    beq L_8005E684
    mr r3, r30
    bl fn_800605B8
    li r28, 0x0
    mr r27, r3
    mr r26, r28
    b L_8005E604
    L_8005E5E8:
    lwz r3, 0x60(r30)
    lwz r0, 0x60(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_8020AB48
    addi r26, r26, 0x30
    addi r28, r28, 0x1
    L_8005E604:
    lwz r0, 0x8(r27)
    cmpw r28, r0
    blt L_8005E5E8
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L_8005E658
    li r28, 0x0
    mr r26, r28
    b L_8005E644
    L_8005E628:
    lwz r3, 0x64(r30)
    lwz r0, 0x64(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_8020AB48
    addi r26, r26, 0x30
    addi r28, r28, 0x1
    L_8005E644:
    lwz r0, 0x8(r27)
    cmpw r28, r0
    blt L_8005E628
    mr r3, r31
    bl fn_8006D534
    L_8005E658:
    addi r3, r30, 0x10
    addi r4, r31, 0x10
    bl fn_8020AB48
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L_8005E67C
    mr r3, r30
    mr r4, r31
    bl fn_801518F8
    L_8005E67C:
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r31)
    L_8005E684:
    mr r3, r31
    bl fn_8005F338
    mr. r27, r3
    beq L_8005E70C
    mr r3, r31
    bl fn_8005F2A0
    mr r28, r3
    mr r3, r31
    bl fn_8005F2E0
    lbz r8, 0xb(r27)
    lis r4, 0x8081
    lwz r0, 0x88(r27)
    addi r5, r28, 0x1
    mullw r6, r8, r3
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    mr r3, r31
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xb(r1)
    clrlwi r4, r0, 24
    bl fn_8005F6D8
    lbz r4, 0x8(r1)
    mr r3, r31
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F708
    L_8005E70C:
    cmplwi r29, 0x0
    beq L_8005E7EC
    cmplwi r30, 0x0
    beq L_8005E7EC
    mr r3, r29
    b L_8005E738
    L_8005E724:
    lwz r28, 0x40(r3)
    cmplwi r28, 0x0
    beq L_8005E734
    b L_8005E744
    L_8005E734:
    lwz r3, 0x4(r3)
    L_8005E738:
    cmplwi r3, 0x0
    bne L_8005E724
    li r28, 0x0
    L_8005E744:
    li r27, 0x0
    mr r26, r27
    b L_8005E76C
    L_8005E750:
    lwz r3, 0x60(r29)
    lwz r0, 0x60(r30)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_8020AB48
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005E76C:
    lwz r0, 0x8(r28)
    cmpw r27, r0
    blt L_8005E750
    lwz r0, 0x64(r29)
    cmplwi r0, 0x0
    beq L_8005E7C0
    li r27, 0x0
    mr r26, r27
    b L_8005E7AC
    L_8005E790:
    lwz r3, 0x64(r29)
    lwz r0, 0x64(r30)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_8020AB48
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005E7AC:
    lwz r0, 0x8(r28)
    cmpw r27, r0
    blt L_8005E790
    mr r3, r30
    bl fn_8006D534
    L_8005E7C0:
    addi r3, r29, 0x10
    addi r4, r30, 0x10
    bl fn_8020AB48
    lwz r0, 0x54(r29)
    cmplwi r0, 0x0
    beq L_8005E7E4
    mr r3, r29
    mr r4, r30
    bl fn_801518F8
    L_8005E7E4:
    lfs f0, 0x58(r29)
    stfs f0, 0x58(r30)
    L_8005E7EC:
    mr r4, r30
    L_8005E7F0:
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    beq L_8005E810
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005E810
    mr r4, r3
    b L_8005E7F0
    L_8005E810:
    cmplwi r4, 0x0
    beq L_8005E928
    mr r6, r30
    L_8005E81C:
    lwz r3, 0x4(r6)
    cmplwi r3, 0x0
    beq L_8005E83C
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005E83C
    mr r6, r3
    b L_8005E81C
    L_8005E83C:
    li r5, 0x0
    L_8005E840:
    lwz r6, 0x8c(r6)
    cmplwi r6, 0x0
    beq L_8005E854
    addi r5, r5, 0x1
    b L_8005E840
    L_8005E854:
    mr r7, r30
    L_8005E858:
    lwz r3, 0x4(r7)
    cmplwi r3, 0x0
    beq L_8005E878
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005E878
    mr r7, r3
    b L_8005E858
    L_8005E878:
    li r6, 0x0
    L_8005E87C:
    cmplw r7, r30
    bne L_8005E888
    b L_8005E8A0
    L_8005E888:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L_8005E89C
    addi r6, r6, 0x1
    b L_8005E87C
    L_8005E89C:
    li r6, 0x0
    L_8005E8A0:
    lbz r7, 0xb(r4)
    lis r3, 0x8081
    lwz r0, 0x88(r4)
    addi r4, r5, 0x1
    mullw r5, r7, r6
    subi r6, r3, 0x7f7f
    stw r0, 0xc(r1)
    lbz r0, 0xf(r1)
    divw r3, r5, r4
    subf r3, r3, r7
    mullw r0, r3, r0
    mulhw r3, r6, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r3, r0, r3
    clrlwi r0, r3, 24
    stb r3, 0xf(r1)
    cmplwi r0, 0xff
    stb r3, 0xb(r30)
    beq L_8005E904
    lwz r0, 0x0(r30)
    ori r0, r0, 0x20
    stw r0, 0x0(r30)
    b L_8005E910
    L_8005E904:
    lwz r0, 0x0(r30)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r30)
    L_8005E910:
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x8(r30)
    lbz r0, 0xe(r1)
    stb r3, 0x9(r30)
    stb r0, 0xa(r30)
    L_8005E928:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005E93C(...) {
    nofralloc
    L_8005E93C:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr. r31, r3
    beq L_8005EA70
    lwz r30, 0x8c(r31)
    cmplwi r30, 0x0
    beq L_8005EA5C
    lwz r29, 0x8c(r30)
    cmplwi r29, 0x0
    beq L_8005EA48
    lwz r28, 0x8c(r29)
    cmplwi r28, 0x0
    beq L_8005EA34
    lwz r27, 0x8c(r28)
    cmplwi r27, 0x0
    beq L_8005EA20
    lwz r26, 0x8c(r27)
    cmplwi r26, 0x0
    beq L_8005EA0C
    lwz r25, 0x8c(r26)
    cmplwi r25, 0x0
    beq L_8005E9F8
    lwz r24, 0x8c(r25)
    cmplwi r24, 0x0
    beq L_8005E9E4
    lwz r23, 0x8c(r24)
    cmplwi r23, 0x0
    beq L_8005E9D0
    lwz r3, 0x8c(r23)
    bl fn_8005E93C
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005E9D0
    mr r3, r23
    bl fn_800615C8
    L_8005E9D0:
    lwz r0, 0x0(r24)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005E9E4
    mr r3, r24
    bl fn_800615C8
    L_8005E9E4:
    lwz r0, 0x0(r25)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005E9F8
    mr r3, r25
    bl fn_800615C8
    L_8005E9F8:
    lwz r0, 0x0(r26)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005EA0C
    mr r3, r26
    bl fn_800615C8
    L_8005EA0C:
    lwz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005EA20
    mr r3, r27
    bl fn_800615C8
    L_8005EA20:
    lwz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005EA34
    mr r3, r28
    bl fn_800615C8
    L_8005EA34:
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005EA48
    mr r3, r29
    bl fn_800615C8
    L_8005EA48:
    lwz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005EA5C
    mr r3, r30
    bl fn_800615C8
    L_8005EA5C:
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005EA70
    mr r3, r31
    bl fn_800615C8
    L_8005EA70:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005EA84(...) {
    nofralloc
    lbz r5, 0x0(r4)
    lbz r0, 0x1(r4)
    stb r5, 0x88(r3)
    lbz r5, 0x2(r4)
    stb r0, 0x89(r3)
    lbz r0, 0x3(r4)
    stb r5, 0x8a(r3)
    stb r0, 0x8b(r3)
    blr
}

asm void fn_8005EAA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8005EADC
    bl fn_8005E93C
    mr r3, r30
    mr r4, r31
    lis r5, 0x4080
    bl fn_8005EB40
    L_8005EADC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005EAF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8005EB28
    bl fn_8005E93C
    mr r3, r30
    mr r4, r31
    lis r5, 0x4040
    bl fn_8005EB40
    L_8005EB28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005EB40(...) {
    nofralloc
    L_8005EB40:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r4
    subic. r0, r29, 0x1
    mr r30, r3
    mr r28, r5
    blt L_8005F040
    lis r4, lbl_80274350@ha
    li r3, 0xa0
    addi r4, r4, lbl_80274350@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C4C34
    mr. r31, r3
    bne L_8005EB9C
    lis r3, lbl_80274350@ha
    li r4, 0x46
    addi r5, r3, lbl_80274350@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006E67C
    L_8005EB9C:
    mr r3, r31
    bl fn_8006180C
    lwz r0, 0x0(r31)
    mr r3, r31
    ori r0, r0, 0x4
    stw r0, 0x0(r31)
    lwz r0, 0x0(r30)
    lwz r4, 0x0(r31)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r31)
    stw r30, 0x4(r31)
    lwz r0, 0x90(r30)
    stw r0, 0x90(r31)
    stw r31, 0x8c(r30)
    bl fn_80061334
    lbz r0, 0x87(r30)
    cmplwi r30, 0x0
    stb r0, 0x87(r31)
    beq L_8005ECC4
    cmplwi r31, 0x0
    beq L_8005ECC4
    mr r3, r30
    b L_8005EC10
    L_8005EBFC:
    lwz r25, 0x40(r3)
    cmplwi r25, 0x0
    beq L_8005EC0C
    b L_8005EC1C
    L_8005EC0C:
    lwz r3, 0x4(r3)
    L_8005EC10:
    cmplwi r3, 0x0
    bne L_8005EBFC
    li r25, 0x0
    L_8005EC1C:
    li r27, 0x0
    mr r26, r27
    b L_8005EC44
    L_8005EC28:
    lwz r3, 0x60(r30)
    lwz r0, 0x60(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_8020AB48
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005EC44:
    lwz r0, 0x8(r25)
    cmpw r27, r0
    blt L_8005EC28
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L_8005EC98
    li r27, 0x0
    mr r26, r27
    b L_8005EC84
    L_8005EC68:
    lwz r3, 0x64(r30)
    lwz r0, 0x64(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_8020AB48
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005EC84:
    lwz r0, 0x8(r25)
    cmpw r27, r0
    blt L_8005EC68
    mr r3, r31
    bl fn_8006D534
    L_8005EC98:
    addi r3, r30, 0x10
    addi r4, r31, 0x10
    bl fn_8020AB48
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L_8005ECBC
    mr r3, r30
    mr r4, r31
    bl fn_801518F8
    L_8005ECBC:
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r31)
    L_8005ECC4:
    subi r30, r29, 0x1
    subic. r0, r30, 0x1
    blt L_8005EF04
    lis r4, lbl_80274350@ha
    li r3, 0xa0
    addi r4, r4, lbl_80274350@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C4C34
    mr. r29, r3
    bne L_8005ED08
    lis r3, lbl_80274350@ha
    li r4, 0x46
    addi r5, r3, lbl_80274350@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006E67C
    L_8005ED08:
    mr r3, r29
    bl fn_8006180C
    lwz r0, 0x0(r29)
    mr r3, r29
    ori r0, r0, 0x4
    stw r0, 0x0(r29)
    lwz r0, 0x0(r31)
    lwz r4, 0x0(r29)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r29)
    stw r31, 0x4(r29)
    lwz r0, 0x90(r31)
    stw r0, 0x90(r29)
    stw r29, 0x8c(r31)
    bl fn_80061334
    lbz r0, 0x87(r31)
    cmplwi r31, 0x0
    stb r0, 0x87(r29)
    beq L_8005EE14
    cmplwi r29, 0x0
    beq L_8005EE14
    mr r3, r31
    bl fn_800605B8
    li r26, 0x0
    mr r27, r3
    mr r25, r26
    b L_8005ED94
    L_8005ED78:
    lwz r3, 0x60(r31)
    lwz r0, 0x60(r29)
    add r3, r3, r25
    add r4, r0, r25
    bl fn_8020AB48
    addi r25, r25, 0x30
    addi r26, r26, 0x1
    L_8005ED94:
    lwz r0, 0x8(r27)
    cmpw r26, r0
    blt L_8005ED78
    lwz r0, 0x64(r31)
    cmplwi r0, 0x0
    beq L_8005EDE8
    li r26, 0x0
    mr r25, r26
    b L_8005EDD4
    L_8005EDB8:
    lwz r3, 0x64(r31)
    lwz r0, 0x64(r29)
    add r3, r3, r25
    add r4, r0, r25
    bl fn_8020AB48
    addi r25, r25, 0x30
    addi r26, r26, 0x1
    L_8005EDD4:
    lwz r0, 0x8(r27)
    cmpw r26, r0
    blt L_8005EDB8
    mr r3, r29
    bl fn_8006D534
    L_8005EDE8:
    addi r3, r31, 0x10
    addi r4, r29, 0x10
    bl fn_8020AB48
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L_8005EE0C
    mr r3, r31
    mr r4, r29
    bl fn_801518F8
    L_8005EE0C:
    lfs f0, 0x58(r31)
    stfs f0, 0x58(r29)
    L_8005EE14:
    subi r27, r30, 0x1
    subic. r0, r27, 0x1
    blt L_8005EE7C
    bl fn_80061798
    lwz r0, 0x0(r29)
    mr r26, r3
    lwz r4, 0x0(r3)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r3)
    stw r29, 0x4(r3)
    lwz r0, 0x90(r29)
    stw r0, 0x90(r3)
    stw r26, 0x8c(r29)
    bl fn_80061334
    lbz r0, 0x87(r29)
    mr r3, r29
    mr r4, r26
    stb r0, 0x87(r26)
    bl fn_8005F054
    mr r3, r26
    mr r5, r28
    subi r4, r27, 0x1
    bl fn_8005EB40
    mr r3, r26
    bl fn_8005F158
    L_8005EE7C:
    mr r3, r29
    bl fn_8005F338
    mr. r30, r3
    beq L_8005EF04
    mr r3, r29
    bl fn_8005F2A0
    mr r28, r3
    mr r3, r29
    bl fn_8005F2E0
    lbz r8, 0xb(r30)
    lis r4, 0x8081
    lwz r0, 0x88(r30)
    addi r5, r28, 0x1
    mullw r6, r8, r3
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    mr r3, r29
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xb(r1)
    clrlwi r4, r0, 24
    bl fn_8005F6D8
    lbz r4, 0x8(r1)
    mr r3, r29
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F708
    L_8005EF04:
    mr r4, r31
    L_8005EF08:
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    beq L_8005EF28
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005EF28
    mr r4, r3
    b L_8005EF08
    L_8005EF28:
    cmplwi r4, 0x0
    beq L_8005F040
    mr r6, r31
    L_8005EF34:
    lwz r3, 0x4(r6)
    cmplwi r3, 0x0
    beq L_8005EF54
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005EF54
    mr r6, r3
    b L_8005EF34
    L_8005EF54:
    li r5, 0x0
    L_8005EF58:
    lwz r6, 0x8c(r6)
    cmplwi r6, 0x0
    beq L_8005EF6C
    addi r5, r5, 0x1
    b L_8005EF58
    L_8005EF6C:
    mr r7, r31
    L_8005EF70:
    lwz r3, 0x4(r7)
    cmplwi r3, 0x0
    beq L_8005EF90
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005EF90
    mr r7, r3
    b L_8005EF70
    L_8005EF90:
    li r6, 0x0
    L_8005EF94:
    cmplw r7, r31
    bne L_8005EFA0
    b L_8005EFB8
    L_8005EFA0:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L_8005EFB4
    addi r6, r6, 0x1
    b L_8005EF94
    L_8005EFB4:
    li r6, 0x0
    L_8005EFB8:
    lbz r7, 0xb(r4)
    lis r3, 0x8081
    lwz r0, 0x88(r4)
    addi r4, r5, 0x1
    mullw r5, r7, r6
    subi r6, r3, 0x7f7f
    stw r0, 0xc(r1)
    lbz r0, 0xf(r1)
    divw r3, r5, r4
    subf r3, r3, r7
    mullw r0, r3, r0
    mulhw r3, r6, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r3, r0, r3
    clrlwi r0, r3, 24
    stb r3, 0xf(r1)
    cmplwi r0, 0xff
    stb r3, 0xb(r31)
    beq L_8005F01C
    lwz r0, 0x0(r31)
    ori r0, r0, 0x20
    stw r0, 0x0(r31)
    b L_8005F028
    L_8005F01C:
    lwz r0, 0x0(r31)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r31)
    L_8005F028:
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x8(r31)
    lbz r0, 0xe(r1)
    stb r3, 0x9(r31)
    stb r0, 0xa(r31)
    L_8005F040:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005F054(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr. r27, r3
    mr r28, r4
    beq L_8005F144
    cmplwi r28, 0x0
    beq L_8005F144
    b L_8005F090
    L_8005F07C:
    lwz r30, 0x40(r3)
    cmplwi r30, 0x0
    beq L_8005F08C
    b L_8005F09C
    L_8005F08C:
    lwz r3, 0x4(r3)
    L_8005F090:
    cmplwi r3, 0x0
    bne L_8005F07C
    li r30, 0x0
    L_8005F09C:
    li r29, 0x0
    li r31, 0x0
    b L_8005F0C4
    L_8005F0A8:
    lwz r3, 0x60(r27)
    lwz r0, 0x60(r28)
    add r3, r3, r31
    add r4, r0, r31
    bl fn_8020AB48
    addi r31, r31, 0x30
    addi r29, r29, 0x1
    L_8005F0C4:
    lwz r0, 0x8(r30)
    cmpw r29, r0
    blt L_8005F0A8
    lwz r0, 0x64(r27)
    cmplwi r0, 0x0
    beq L_8005F118
    li r29, 0x0
    mr r31, r29
    b L_8005F104
    L_8005F0E8:
    lwz r3, 0x64(r27)
    lwz r0, 0x64(r28)
    add r3, r3, r31
    add r4, r0, r31
    bl fn_8020AB48
    addi r31, r31, 0x30
    addi r29, r29, 0x1
    L_8005F104:
    lwz r0, 0x8(r30)
    cmpw r29, r0
    blt L_8005F0E8
    mr r3, r28
    bl fn_8006D534
    L_8005F118:
    addi r3, r27, 0x10
    addi r4, r28, 0x10
    bl fn_8020AB48
    lwz r0, 0x54(r27)
    cmplwi r0, 0x0
    beq L_8005F13C
    mr r3, r27
    mr r4, r28
    bl fn_801518F8
    L_8005F13C:
    lfs f0, 0x58(r27)
    stfs f0, 0x58(r28)
    L_8005F144:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005F158(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mr r5, r3
    L_8005F160:
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq L_8005F180
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005F180
    mr r5, r4
    b L_8005F160
    L_8005F180:
    cmplwi r5, 0x0
    beq L_8005F298
    mr r7, r3
    L_8005F18C:
    lwz r4, 0x4(r7)
    cmplwi r4, 0x0
    beq L_8005F1AC
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005F1AC
    mr r7, r4
    b L_8005F18C
    L_8005F1AC:
    li r6, 0x0
    L_8005F1B0:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L_8005F1C4
    addi r6, r6, 0x1
    b L_8005F1B0
    L_8005F1C4:
    mr r8, r3
    L_8005F1C8:
    lwz r4, 0x4(r8)
    cmplwi r4, 0x0
    beq L_8005F1E8
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005F1E8
    mr r8, r4
    b L_8005F1C8
    L_8005F1E8:
    li r7, 0x0
    L_8005F1EC:
    cmplw r8, r3
    bne L_8005F1F8
    b L_8005F210
    L_8005F1F8:
    lwz r8, 0x8c(r8)
    cmplwi r8, 0x0
    beq L_8005F20C
    addi r7, r7, 0x1
    b L_8005F1EC
    L_8005F20C:
    li r7, 0x0
    L_8005F210:
    lbz r8, 0xb(r5)
    lis r4, 0x8081
    lwz r0, 0x88(r5)
    addi r5, r6, 0x1
    mullw r6, r8, r7
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r4, r0, r4
    clrlwi r0, r4, 24
    stb r4, 0xb(r1)
    cmplwi r0, 0xff
    stb r4, 0xb(r3)
    beq L_8005F274
    lwz r0, 0x0(r3)
    ori r0, r0, 0x20
    stw r0, 0x0(r3)
    b L_8005F280
    L_8005F274:
    lwz r0, 0x0(r3)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r3)
    L_8005F280:
    lbz r0, 0x8(r1)
    lbz r4, 0x9(r1)
    stb r0, 0x8(r3)
    lbz r0, 0xa(r1)
    stb r4, 0x9(r3)
    stb r0, 0xa(r3)
    L_8005F298:
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F2A0(...) {
    nofralloc
    L_8005F2A0:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8005F2C0
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005F2C0
    mr r3, r4
    b fn_8005F2A0
    L_8005F2C0:
    li r4, 0x0
    L_8005F2C4:
    lwz r3, 0x8c(r3)
    cmplwi r3, 0x0
    beq L_8005F2D8
    addi r4, r4, 0x1
    b L_8005F2C4
    L_8005F2D8:
    mr r3, r4
    blr
}

asm void fn_8005F2E0(...) {
    nofralloc
    mr r4, r3
    L_8005F2E4:
    lwz r5, 0x4(r4)
    cmplwi r5, 0x0
    beq L_8005F304
    lwz r0, 0x8c(r5)
    cmplwi r0, 0x0
    beq L_8005F304
    mr r4, r5
    b L_8005F2E4
    L_8005F304:
    li r5, 0x0
    L_8005F308:
    cmplw r4, r3
    bne L_8005F318
    mr r3, r5
    blr
    L_8005F318:
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005F330
    mr r4, r0
    addi r5, r5, 0x1
    b L_8005F308
    L_8005F330:
    li r3, 0x0
    blr
}

asm void fn_8005F338(...) {
    nofralloc
    L_8005F338:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beqlr
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beqlr
    mr r3, r4
    b fn_8005F338
    blr
}

asm void fn_8005F35C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    mr r3, r4
    mr r4, r5
    bl fn_8006DADC
    lwz r0, 0x4c(r30)
    cmplw r3, r0
    beq L_8005F394
    stw r3, 0x4c(r30)
    L_8005F394:
    cmplwi r31, 0x0
    beq L_8005F3A4
    mr r3, r31
    bl fn_8006DAB4
    L_8005F3A4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F3BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_8006DADC
    lwz r0, 0x4c(r30)
    cmplw r3, r0
    beq L_8005F3F4
    stw r3, 0x4c(r30)
    L_8005F3F4:
    cmplwi r31, 0x0
    beq L_8005F404
    mr r3, r31
    bl fn_8006DAB4
    L_8005F404:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F41C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x40(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_80065DB0
    lwz r0, 0x40(r30)
    cmplw r3, r0
    beq L_8005F454
    stw r3, 0x40(r30)
    L_8005F454:
    cmplwi r31, 0x0
    beq L_8005F464
    mr r3, r31
    bl fn_80065D90
    L_8005F464:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F47C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x48(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_8006CE78
    lwz r0, 0x48(r30)
    cmplw r3, r0
    beq L_8005F4B4
    stw r3, 0x48(r30)
    L_8005F4B4:
    cmplwi r31, 0x0
    beq L_8005F4C4
    mr r3, r31
    bl fn_8006CE28
    L_8005F4C4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005F4DC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    lwz r31, 0x44(r3)
    mr r30, r3
    mr r3, r4
    li r4, 0x0
    bl fn_8006387C
    lwz r0, 0x44(r30)
    cmplw r3, r0
    beq L_8005F678
    stw r3, 0x44(r30)
    lis r0, 0x4330
    lfd f1, lbl_803774E0(r0)
    mr r4, r30
    lwz r3, 0x14(r3)
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    b L_8005F558
    L_8005F544:
    lwz r3, 0x44(r4)
    cmplwi r3, 0x0
    beq L_8005F554
    b L_8005F564
    L_8005F554:
    lwz r4, 0x4(r4)
    L_8005F558:
    cmplwi r4, 0x0
    bne L_8005F544
    li r3, 0x0
    L_8005F564:
    cmplwi r3, 0x0
    beq L_8005F678
    lwz r0, 0x0(r30)
    lfs f0, lbl_803774D8(r0)
    rlwinm r0, r0, 0, 28, 26
    fcmpo cr0, f31, f0
    stw r0, 0x0(r30)
    blt L_8005F5AC
    lwz r4, 0x18(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_803774E0(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    ble L_8005F5D8
    L_8005F5AC:
    lwz r5, 0x18(r3)
    lis r4, 0x4330
    lwz r0, 0x0(r30)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    ori r0, r0, 0x10
    lfd f1, lbl_803774E0(r0)
    stw r5, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x0(r30)
    fsubs f31, f0, f1
    L_8005F5D8:
    lwz r4, 0x14(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r4, r4, 0x8000
    lfd f1, lbl_803774E0(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_8005F614
    stw r4, 0x14(r1)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L_8005F614:
    lis r4, 0x1
    fctiwz f0, f31
    subi r0, r4, 0x1
    sth r0, 0x7c(r30)
    sth r0, 0x7e(r30)
    sth r0, 0x80(r30)
    stfd f0, 0x18(r1)
    sth r0, 0x82(r30)
    lwz r4, 0x1c(r1)
    bl fn_8006555C
    cmplwi r3, 0x0
    beq L_8005F674
    mr r5, r3
    mr r6, r30
    li r4, 0x0
    b L_8005F668
    L_8005F654:
    lhz r0, 0x4(r5)
    addi r5, r5, 0x2
    addi r4, r4, 0x1
    sth r0, 0x7c(r6)
    addi r6, r6, 0x2
    L_8005F668:
    lhz r0, 0x2(r3)
    cmpw r4, r0
    blt L_8005F654
    L_8005F674:
    stfs f31, 0x58(r30)
    L_8005F678:
    cmplwi r31, 0x0
    beq L_8005F688
    mr r3, r31
    bl fn_8006385C
    L_8005F688:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
