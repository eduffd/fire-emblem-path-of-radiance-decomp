extern void fn_800A5DAC(...);
extern void fn_800A5E5C(...);
extern void fn_800A6150(...);
extern void fn_800A61F0(...);
extern void fn_800A654C(...);
extern void fn_800A660C(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_8000D514(...);
extern void fn_8005BFDC(...);
extern void fn_8006F270(...);
extern void fn_80096020(...);
extern void fn_800A023C(...);
extern void fn_800A0250(...);
extern void fn_800A028C(...);
extern void fn_800C4868(...);
extern void fn_800C48A8(...);
extern void fn_800C4B84(...);
extern void fn_800C4BB4(...);
extern void fn_80105D24(...);
extern void fn_8014811C(...);
extern void fn_801983CC(...);
extern void fn_80207080(...);
extern void fn_80208E24(...);
extern void fn_80208E94(...);
extern void fn_80208EA4(...);
extern void fn_80208EEC(...);
extern void fn_80208F34(...);
extern void fn_802093F0(...);
extern void fn_802094D4(...);
extern void fn_80209534(...);
extern void fn_80209848(...);
extern void fn_80209A88(...);
extern void fn_80209B38(...);
extern void fn_80209B8C(...);
extern void fn_80209E84(...);
extern void fn_80209ED4(...);
extern void fn_8022A580(...);
extern void fn_8023D15C(...);
extern unsigned char lbl_80277260;
extern unsigned char lbl_802772B8;
extern unsigned char lbl_80296608;
extern unsigned char lbl_80296668;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80377DC0;
extern unsigned char lbl_80377DD0;
extern unsigned char lbl_80377DD8;
extern unsigned char lbl_80377DDC;
extern unsigned char lbl_80377DE0;
extern unsigned char lbl_80377DE8;
extern unsigned char lbl_8037A978;
extern unsigned char lbl_8037A97C;
extern unsigned char lbl_8037A97E;

asm void fn_800A5DAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8005BFDC
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne L_800A5DE8
    lis r3, lbl_80277260@ha
    addi r3, r3, lbl_80277260@l
    addi r29, r3, 0x49
    L_800A5DE8:
    lis r3, lbl_80296608@ha
    li r4, 0x5
    addi r3, r3, lbl_80296608@l
    bl fn_8000CC18
    mr r0, r3
    li r3, 0x100
    mr r31, r0
    bl fn_800C48A8
    stw r3, 0x60(r31)
    mr r4, r29
    li r5, 0xfe
    lwz r3, 0x60(r31)
    bl fn_8023D15C
    lwz r4, 0x60(r31)
    li r0, 0x0
    li r3, 0x1
    stb r0, 0xff(r4)
    stb r30, 0x5c(r31)
    bl fn_8014811C
    mr r3, r29
    mr r4, r31
    bl fn_80207080
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A5E5C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    bl fn_802093F0
    bl fn_80209B38
    bl fn_80209E84
    bl fn_800A023C
    lwz r3, 0x60(r31)
    cmplwi r3, 0x0
    beq L_800A5E98
    bl fn_800C4868
    li r0, 0x0
    stw r0, 0x60(r31)
    L_800A5E98:
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L_800A5EB4
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x38(r31)
    stw r0, 0x38(r31)
    L_800A5EB4:
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L_800A613C
    bl fn_8006F270
    lis r4, lbl_8033A708@ha
    lis r0, 0x4330
    addi r4, r4, lbl_8033A708@l
    stw r0, 0x18(r1)
    lbz r0, 0xa1(r4)
    li r4, 0x2
    lfd f2, lbl_80377DD0(r0)
    addi r9, r1, 0xc
    extsb r5, r0
    lfs f0, lbl_80377DC0(r0)
    xoris r0, r5, 0x8000
    li r7, 0x0
    stw r0, 0x1c(r1)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r10, r0, 16
    subf r5, r10, r5
    clrlwi r8, r5, 16
    slwi r5, r5, 30
    srwi r6, r8, 31
    subf r5, r6, r5
    rotlwi r5, r5, 2
    add r5, r5, r6
    mtctr r4
    L_800A5F34:
    cmpw r7, r5
    bge L_800A5F74
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f1, lbl_80377DD8(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80377DC0(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
    b L_800A5FA4
    L_800A5F74:
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80377DD8(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
    L_800A5FA4:
    addi r7, r7, 0x1
    cmpw r7, r5
    bge L_800A5FE8
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f1, lbl_80377DD8(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80377DC0(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x1(r9)
    b L_800A6018
    L_800A5FE8:
    lis r4, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80377DD8(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x1(r9)
    L_800A6018:
    addi r9, r9, 0x2
    addi r7, r7, 0x1
    bdnz L_800A5F34
    lis r5, 0x5555
    li r4, 0x3
    addi r5, r5, 0x5556
    addi r8, r1, 0x8
    mulhw r6, r5, r10
    li r7, 0x0
    srwi r5, r6, 31
    add r5, r6, r5
    mulli r5, r5, 0x3
    subf r6, r5, r10
    mtctr r4
    L_800A6050:
    cmpw r7, r6
    bge L_800A6098
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80377DDC(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_80377DC0(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r8)
    b L_800A60CC
    L_800A6098:
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80377DDC(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r8)
    L_800A60CC:
    addi r8, r8, 0x1
    addi r7, r7, 0x1
    bdnz L_800A6050
    lwz r8, lbl_8037A978(r0)
    addi r4, r3, 0x1a
    lhz r7, lbl_8037A97C(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_8037A97E(r0)
    li r5, 0x1
    stw r8, 0x10(r1)
    lbz r12, 0xe(r1)
    lbz r11, 0xc(r1)
    lbz r10, 0x9(r1)
    lbz r9, 0x8(r1)
    sth r7, 0x14(r1)
    lbz r8, 0xa(r1)
    lbz r7, 0xd(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xf(r1)
    stb r12, 0x10(r1)
    stb r11, 0x11(r1)
    stb r10, 0x12(r1)
    stb r9, 0x13(r1)
    stb r8, 0x14(r1)
    stb r7, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r3)
    bl fn_8022A580
    L_800A613C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A6150(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8006F270
    mr r31, r3
    bl fn_800A028C
    lwz r4, 0x30(r30)
    mr r3, r31
    lwz r5, 0x34(r30)
    lwz r6, 0x3c(r30)
    lwz r7, 0x40(r30)
    bl fn_80208F34
    bl fn_80208E24
    bl fn_800A0250
    lbz r0, 0x5c(r30)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L_800A61B4
    bl fn_80208E94
    subfic r0, r3, 0x3
    cntlzw r0, r0
    srwi r3, r0, 5
    L_800A61B4:
    clrlwi. r0, r3, 24
    beq L_800A61C4
    mr r3, r30
    bl fn_8000C2B0
    L_800A61C4:
    bl fn_80208E94
    cmpwi r3, 0x5
    bne L_800A61D8
    mr r3, r30
    bl fn_8000C2B0
    L_800A61D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A61F0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    lwz r0, lbl_80376554(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L_800A6490
    bl fn_8006F270
    lis r4, lbl_8033A708@ha
    lis r0, 0x4330
    addi r4, r4, lbl_8033A708@l
    stw r0, 0x18(r1)
    lbz r0, 0xa1(r4)
    li r5, 0x2
    lfd f2, lbl_80377DD0(r0)
    addi r10, r1, 0xc
    extsb r6, r0
    lfs f0, lbl_80377DE8(r0)
    xoris r0, r6, 0x8000
    li r8, 0x0
    stw r0, 0x1c(r1)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r4, r0, 16
    subf r6, r4, r6
    clrlwi r9, r6, 16
    slwi r6, r6, 30
    srwi r7, r9, 31
    subf r6, r7, r6
    rotlwi r6, r6, 2
    add r6, r6, r7
    mtctr r5
    L_800A6288:
    cmpw r8, r6
    bge L_800A62C8
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f3, lbl_80377DE0(r0)
    stw r5, 0x20(r1)
    lfs f1, lbl_80377DD8(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80377DC0(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x0(r10)
    b L_800A62F8
    L_800A62C8:
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r5, 0x20(r1)
    lfs f0, lbl_80377DD8(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x0(r10)
    L_800A62F8:
    addi r8, r8, 0x1
    cmpw r8, r6
    bge L_800A633C
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f3, lbl_80377DE0(r0)
    stw r5, 0x20(r1)
    lfs f1, lbl_80377DD8(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80377DC0(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x1(r10)
    b L_800A636C
    L_800A633C:
    lis r5, 0x4330
    stw r9, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r5, 0x20(r1)
    lfs f0, lbl_80377DD8(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    stb r5, 0x1(r10)
    L_800A636C:
    addi r10, r10, 0x2
    addi r8, r8, 0x1
    bdnz L_800A6288
    lis r6, 0x5555
    li r5, 0x3
    addi r6, r6, 0x5556
    addi r9, r1, 0x8
    mulhw r7, r6, r4
    li r8, 0x0
    srwi r6, r7, 31
    add r6, r7, r6
    mulli r6, r6, 0x3
    subf r6, r6, r4
    mtctr r5
    L_800A63A4:
    cmpw r8, r6
    bge L_800A63EC
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80377DDC(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_80377DC0(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
    b L_800A6420
    L_800A63EC:
    clrlwi r5, r0, 16
    lis r4, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80377DE0(r0)
    stw r4, 0x20(r1)
    lfs f0, lbl_80377DDC(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    stb r4, 0x0(r9)
    L_800A6420:
    addi r9, r9, 0x1
    addi r8, r8, 0x1
    bdnz L_800A63A4
    lwz r8, lbl_8037A978(r0)
    addi r4, r3, 0x1a
    lhz r7, lbl_8037A97C(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_8037A97E(r0)
    li r5, 0x1
    stw r8, 0x10(r1)
    lbz r12, 0xe(r1)
    lbz r11, 0xc(r1)
    lbz r10, 0x9(r1)
    lbz r9, 0x8(r1)
    sth r7, 0x14(r1)
    lbz r8, 0xa(r1)
    lbz r7, 0xd(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xf(r1)
    stb r12, 0x10(r1)
    stb r11, 0x11(r1)
    stb r10, 0x12(r1)
    stb r9, 0x13(r1)
    stb r8, 0x14(r1)
    stb r7, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r3)
    bl fn_8022A580
    L_800A6490:
    bl fn_8006F270
    mr r30, r3
    li r3, 0x2
    bl fn_80209ED4
    lwz r3, 0x60(r31)
    li r4, 0x0
    bl fn_80209B8C
    addi r3, r31, 0x3c
    bl fn_80208EEC
    addi r3, r31, 0x48
    bl fn_80208EA4
    lwz r3, 0x3c(r31)
    lhz r0, 0x4(r30)
    subf r0, r3, r0
    srwi r0, r0, 1
    stw r0, 0x30(r31)
    lwz r3, 0x40(r31)
    lhz r0, 0x6(r30)
    subf r0, r3, r0
    srwi r0, r0, 1
    stw r0, 0x34(r31)
    bl fn_80209A88
    lis r4, lbl_80277260@ha
    neg r3, r3
    addi r4, r4, lbl_80277260@l
    li r5, 0x0
    addi r4, r4, 0x55
    bl fn_800C4BB4
    stw r3, 0x38(r31)
    lwz r3, 0x38(r31)
    bl fn_80209848
    li r0, 0x0
    li r3, 0x0
    stw r0, 0x58(r31)
    lbz r4, 0x5c(r31)
    lwz r5, 0x58(r31)
    neg r0, r4
    or r0, r0, r4
    srwi r4, r0, 31
    bl fn_80209534
    bl fn_802094D4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A654C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802772B8@ha
    lis r4, lbl_80296668@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0xce
    stw r31, 0xc(r1)
    addi r31, r4, lbl_80296668@l
    addi r4, r31, 0x18
    bl fn_8000D514
    lis r3, lbl_802772B8@ha
    addi r4, r31, 0x28
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0xe0
    bl fn_8000D514
    lis r3, lbl_802772B8@ha
    addi r4, r31, 0x38
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0xef
    bl fn_8000D514
    lis r3, lbl_802772B8@ha
    addi r4, r31, 0x48
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0x101
    bl fn_8000D514
    lis r3, lbl_802772B8@ha
    addi r4, r31, 0x58
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0x113
    bl fn_8000D514
    lis r3, lbl_802772B8@ha
    addi r4, r31, 0x68
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0x125
    bl fn_8000D514
    lis r3, lbl_802772B8@ha
    addi r4, r31, 0x68
    addi r3, r3, lbl_802772B8@l
    addi r3, r3, 0x139
    bl fn_8000D514
    bl fn_80105D24
    bl fn_801983CC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A660C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802F99A8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x0(r3)
    extsb r4, r4
    bl fn_80096020
    lis r4, lbl_8033AEAC@ha
    lis r3, lbl_80296668@ha
    addi r5, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r5)
    mr r4, r31
    addi r3, r3, lbl_80296668@l
    ori r0, r0, 0x2000
    stw r0, 0xcac(r5)
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
