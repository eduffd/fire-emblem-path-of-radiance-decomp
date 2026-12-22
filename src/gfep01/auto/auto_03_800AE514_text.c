extern void fn_800AE514(...);
extern void fn_800AE550(...);
extern void fn_800AE590(...);
extern void fn_800AE640(...);
extern void fn_800AE6F4(...);
extern void fn_800AE75C(...);
extern void fn_800AE844(...);
extern void fn_800AE8C0(...);
extern void fn_800AE9AC(...);
extern void fn_800AECD4(...);
extern void fn_800AECE8(...);
extern void fn_800AEE54(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_80028A84(...);
extern void fn_8002E054(...);
extern void fn_8002F7BC(...);
extern void fn_8002F7CC(...);
extern void fn_8002F8E0(...);
extern void fn_8003BFF0(...);
extern void fn_8003DF98(...);
extern void fn_8003EBC4(...);
extern void fn_80053738(...);
extern void fn_800537E0(...);
extern void fn_80053DB8(...);
extern void fn_800553D0(...);
extern void fn_80055774(...);
extern void fn_80059388(...);
extern void fn_8005A124(...);
extern void fn_8005A1E8(...);
extern void fn_800AEFB4(...);
extern void fn_80147C68(...);
extern void fn_801494EC(...);
extern void fn_8014DF60(...);
extern void fn_8014EC84(...);
extern void fn_80185A38(...);
extern void fn_80185AC0(...);
extern void fn_801A6AF4(...);
extern void fn_8023D130(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_80277C50;
extern unsigned char lbl_802970D0;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_802F99C0;
extern unsigned char lbl_80339F08;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80377FD8;
extern unsigned char lbl_80377FF0;
extern unsigned char lbl_80377FF4;
extern unsigned char lbl_80377FF8;
extern unsigned char lbl_80378000;
extern unsigned char lbl_80378008;

asm void fn_800AE514(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99C0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99C0@l
    bl fn_8002F7CC
    bl fn_8002F8E0
    bl fn_8003BFF0
    lis r3, lbl_802F99C0@ha
    addi r3, r3, lbl_802F99C0@l
    bl fn_8002F7BC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE550(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99C0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802F99C0@l
    bl fn_8002F7CC
    bl fn_8002F8E0
    mr r4, r31
    bl fn_80185A38
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE590(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802F99C0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802F99C0@l
    bl fn_8002F7CC
    cmplwi r3, 0x0
    bne L_800AE5C8
    mr r3, r31
    li r4, 0x63
    bl fn_8000C198
    b L_800AE62C
    L_800AE5C8:
    bl fn_8002F8E0
    lis r4, 0x100
    lwz r5, 0x1a0(r3)
    addi r0, r4, 0xdc
    and. r0, r5, r0
    bne L_800AE62C
    lbz r5, 0x19e(r3)
    lis r4, 0x4330
    lbz r0, 0x19f(r3)
    lis r3, lbl_8033A708@ha
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_80377FD8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r3, lbl_8033A708@l
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_800AE62C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AE640(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033AEAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_8033AEAC@l
    bl fn_801A6AF4
    cmplwi r3, 0x0
    bne L_800AE674
    li r3, 0x0
    b L_800AE6DC
    L_800AE674:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L_800AE688
    li r3, 0x0
    b L_800AE6DC
    L_800AE688:
    lwz r31, 0x280(r3)
    addi r4, r1, 0x9
    addi r5, r1, 0x8
    mr r3, r31
    bl fn_8003DF98
    lwz r3, 0x194(r31)
    mr r8, r30
    lbz r6, 0x9(r1)
    lbz r4, 0x19e(r3)
    lbz r5, 0x19f(r3)
    extsb r6, r6
    lbz r7, 0x8(r1)
    extsb r4, r4
    extsb r5, r5
    extsb r7, r7
    bl fn_80185AC0
    lbz r4, 0x9(r1)
    mr r3, r31
    lbz r5, 0x8(r1)
    bl fn_8003EBC4
    li r3, 0x1
    L_800AE6DC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AE6F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033A708@ha
    lis r4, lbl_802D4744@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_8033A708@l
    addi r4, r4, lbl_802D4744@l
    lbz r0, 0x11(r5)
    mulli r0, r0, 0xc
    lwzx r4, r4, r0
    b L_800AE730
    L_800AE720:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 29, 29
    beq L_800AE73C
    L_800AE730:
    cmplwi r4, 0x0
    bne L_800AE720
    b L_800AE74C
    L_800AE73C:
    lis r5, lbl_802970D0@ha
    mr r4, r3
    addi r3, r5, lbl_802970D0@l
    bl fn_8000CBC8
    L_800AE74C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE75C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_80378000(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_80377FF0(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f2, lbl_80377FF4(r0)
    lwz r5, 0x30(r3)
    li r3, 0x2
    stw r4, 0x8(r1)
    subi r0, r5, 0x1
    stw r0, 0x30(r31)
    lwz r5, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A1E8
    stfs f1, 0x38(r31)
    lis r3, 0x4330
    lfd f4, lbl_80378000(r0)
    lwz r4, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377FF4(r0)
    stw r4, 0x1c(r1)
    lfs f2, lbl_80377FF8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x34(r31)
    lwz r0, 0x30(r31)
    cmpwi r0, 0x0
    bgt L_800AE830
    mr r3, r31
    bl fn_8000C2B0
    L_800AE830:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AE844(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x48(r3)
    subi r0, r4, 0x1
    stw r0, 0x48(r3)
    lwz r0, 0x48(r3)
    cmpwi r0, 0x0
    bne L_800AE878
    bl fn_8000C2B0
    b L_800AE8AC
    L_800AE878:
    lwz r3, lbl_803754E0(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L_800AE8AC
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L_800AE8A4
    bl fn_80053738
    L_800AE8A4:
    mr r3, r31
    bl fn_8000C2B0
    L_800AE8AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AE8C0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_80378000(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_80378008(r0)
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f2, lbl_80377FF4(r0)
    lwz r5, 0x30(r3)
    li r3, 0x2
    stw r4, 0x8(r1)
    addi r0, r5, 0x1
    stw r0, 0x30(r31)
    lwz r5, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A1E8
    stfs f1, 0x38(r31)
    lis r3, 0x4330
    lfd f4, lbl_80378000(r0)
    lwz r4, 0x44(r31)
    lwz r0, 0x30(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377FF4(r0)
    stw r4, 0x1c(r1)
    lfs f2, lbl_80377FF8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x34(r31)
    lwz r3, 0x30(r31)
    lwz r0, 0x44(r31)
    cmpw r3, r0
    blt L_800AE998
    mr r3, r31
    bl fn_8000C2B0
    L_800AE998:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AE9AC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    addi r3, r4, lbl_8033A708@l
    stw r29, 0x54(r1)
    bl fn_8014EC84
    li r6, 0x0
    lis r4, lbl_80277C50@ha
    stw r6, 0x30(r30)
    li r5, 0xf
    lfs f0, lbl_80377FF4(r0)
    li r0, 0x1e
    stw r6, 0x34(r30)
    addi r4, r4, lbl_80277C50@l
    mr r29, r3
    li r31, 0x0
    stfs f0, 0x38(r30)
    addi r3, r4, 0x77
    stfs f0, 0x3c(r30)
    stw r5, 0x44(r30)
    stw r0, 0x48(r30)
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_800AEB28
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq L_800AEABC
    bge L_800AEA48
    cmpwi r0, 0x0
    beq L_800AEA54
    bge L_800AEA88
    b L_800AEAD8
    L_800AEA48:
    cmpwi r0, 0x4
    bge L_800AEAD8
    b L_800AEACC
    L_800AEA54:
    lbz r0, 0x3c(r29)
    cmpwi r0, 0x12
    ble L_800AEA68
    cmpwi r0, 0x32
    blt L_800AEA78
    L_800AEA68:
    lis r3, lbl_80277C50@ha
    addi r3, r3, lbl_80277C50@l
    addi r31, r3, 0x84
    b L_800AEAD8
    L_800AEA78:
    lis r3, lbl_80277C50@ha
    addi r3, r3, lbl_80277C50@l
    addi r31, r3, 0x92
    b L_800AEAD8
    L_800AEA88:
    lbz r0, 0x3c(r29)
    cmpwi r0, 0x12
    ble L_800AEA9C
    cmpwi r0, 0x32
    blt L_800AEAAC
    L_800AEA9C:
    lis r3, lbl_80277C50@ha
    addi r3, r3, lbl_80277C50@l
    addi r31, r3, 0xa0
    b L_800AEAD8
    L_800AEAAC:
    lis r3, lbl_80277C50@ha
    addi r3, r3, lbl_80277C50@l
    addi r31, r3, 0xae
    b L_800AEAD8
    L_800AEABC:
    lis r3, lbl_80277C50@ha
    addi r3, r3, lbl_80277C50@l
    addi r31, r3, 0xbc
    b L_800AEAD8
    L_800AEACC:
    lis r3, lbl_80277C50@ha
    addi r3, r3, lbl_80277C50@l
    addi r31, r3, 0xcc
    L_800AEAD8:
    cmplwi r31, 0x0
    beq L_800AEB28
    lis r3, lbl_80339F08@ha
    li r0, 0x3
    addi r5, r3, lbl_80339F08@l
    li r6, 0x1
    mtctr r0
    L_800AEAF4:
    clrlwi r3, r6, 24
    mulli r0, r3, 0x30
    add r4, r5, r0
    lbz r0, 0xc(r4)
    clrlwi. r0, r0, 31
    bne L_800AEB20
    mr r4, r31
    li r5, 0x64
    li r6, 0x1
    bl fn_801494EC
    b L_800AEB28
    L_800AEB20:
    addi r6, r6, 0x1
    bdnz L_800AEAF4
    L_800AEB28:
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq L_800AEB8C
    bge L_800AEB50
    cmpwi r0, 0x0
    beq L_800AEB5C
    bge L_800AEB74
    b L_800AEBBC
    L_800AEB50:
    cmpwi r0, 0x4
    bge L_800AEBBC
    b L_800AEBA4
    L_800AEB5C:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xdc
    bl fn_8023D1A0
    b L_800AEBC4
    L_800AEB74:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xec
    bl fn_8023D1A0
    b L_800AEBC4
    L_800AEB8C:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xfb
    bl fn_8023D1A0
    b L_800AEBC4
    L_800AEBA4:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x10a
    bl fn_8023D1A0
    b L_800AEBC4
    L_800AEBBC:
    li r3, 0x0
    b L_800AEC58
    L_800AEBC4:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_800AEC28
    bge L_800AEBEC
    cmpwi r0, 0x2
    beq L_800AEBF8
    bge L_800AEC10
    b L_800AEC54
    L_800AEBEC:
    cmpwi r0, 0x6
    bge L_800AEC54
    b L_800AEC40
    L_800AEBF8:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x11b
    bl fn_8023D130
    b L_800AEC54
    L_800AEC10:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x11f
    bl fn_8023D130
    b L_800AEC54
    L_800AEC28:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x123
    bl fn_8023D130
    b L_800AEC54
    L_800AEC40:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x127
    bl fn_8023D130
    L_800AEC54:
    addi r3, r1, 0x8
    L_800AEC58:
    mr r4, r30
    bl fn_80053DB8
    stw r3, 0x4c(r30)
    li r0, 0x63
    lfs f0, lbl_80377FF4(r0)
    mr r5, r30
    lwz r3, 0x4c(r30)
    li r4, 0x0
    lwz r3, 0x30(r3)
    stfs f0, 0x1c(r3)
    lwz r3, 0x4c(r30)
    lwz r3, 0x30(r3)
    sth r0, 0x0(r3)
    lwz r3, 0x4c(r30)
    bl fn_800537E0
    lwz r5, 0x4c(r30)
    lis r6, fn_800AECD4@ha
    lis r3, fn_800AEFB4@ha
    mr r4, r30
    lwz r5, 0x30(r5)
    addi r0, r6, fn_800AECD4@l
    addi r3, r3, fn_800AEFB4@l
    stw r0, 0x44(r5)
    bl fn_80059388
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800AECD4(...) {
    nofralloc
    lwz r3, 0x30(r3)
    li r0, 0x0
    lwz r3, 0x4c(r3)
    stw r0, 0x4c(r3)
    blr
}

asm void fn_800AECE8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r4, lbl_8033A708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq L_800AED60
    bge L_800AED24
    cmpwi r0, 0x0
    beq L_800AED30
    bge L_800AED48
    b L_800AED90
    L_800AED24:
    cmpwi r0, 0x4
    bge L_800AED90
    b L_800AED78
    L_800AED30:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xdc
    bl fn_8023D1A0
    b L_800AED98
    L_800AED48:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xec
    bl fn_8023D1A0
    b L_800AED98
    L_800AED60:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xfb
    bl fn_8023D1A0
    b L_800AED98
    L_800AED78:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x10a
    bl fn_8023D1A0
    b L_800AED98
    L_800AED90:
    li r3, 0x0
    b L_800AEE2C
    L_800AED98:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_800AEDFC
    bge L_800AEDC0
    cmpwi r0, 0x2
    beq L_800AEDCC
    bge L_800AEDE4
    b L_800AEE28
    L_800AEDC0:
    cmpwi r0, 0x6
    bge L_800AEE28
    b L_800AEE14
    L_800AEDCC:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x11b
    bl fn_8023D130
    b L_800AEE28
    L_800AEDE4:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x11f
    bl fn_8023D130
    b L_800AEE28
    L_800AEDFC:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x123
    bl fn_8023D130
    b L_800AEE28
    L_800AEE14:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x127
    bl fn_8023D130
    L_800AEE28:
    addi r3, r1, 0x8
    L_800AEE2C:
    bl fn_800553D0
    clrlwi. r0, r3, 24
    beq L_800AEE40
    mr r3, r31
    bl fn_8000C2B0
    L_800AEE40:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800AEE54(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r3, 0xfa
    stw r0, 0x54(r1)
    bl fn_8002E054
    bl fn_80028A84
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq L_800AEED0
    bge L_800AEE94
    cmpwi r0, 0x0
    beq L_800AEEA0
    bge L_800AEEB8
    b L_800AEF00
    L_800AEE94:
    cmpwi r0, 0x4
    bge L_800AEF00
    b L_800AEEE8
    L_800AEEA0:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xdc
    bl fn_8023D1A0
    b L_800AEF08
    L_800AEEB8:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xec
    bl fn_8023D1A0
    b L_800AEF08
    L_800AEED0:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0xfb
    bl fn_8023D1A0
    b L_800AEF08
    L_800AEEE8:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x10a
    bl fn_8023D1A0
    b L_800AEF08
    L_800AEF00:
    li r3, 0x0
    b L_800AEF9C
    L_800AEF08:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_800AEF6C
    bge L_800AEF30
    cmpwi r0, 0x2
    beq L_800AEF3C
    bge L_800AEF54
    b L_800AEF98
    L_800AEF30:
    cmpwi r0, 0x6
    bge L_800AEF98
    b L_800AEF84
    L_800AEF3C:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x11b
    bl fn_8023D130
    b L_800AEF98
    L_800AEF54:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x11f
    bl fn_8023D130
    b L_800AEF98
    L_800AEF6C:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x123
    bl fn_8023D130
    b L_800AEF98
    L_800AEF84:
    lis r4, lbl_80277C50@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80277C50@l
    addi r4, r4, 0x127
    bl fn_8023D130
    L_800AEF98:
    addi r3, r1, 0x8
    L_800AEF9C:
    li r4, 0x0
    bl fn_80055774
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
