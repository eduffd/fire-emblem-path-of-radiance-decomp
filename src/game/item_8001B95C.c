
extern void fn_800C29D0(...);
extern void fn_800C428C(...);
extern void fn_800C4588(...);

extern char jumptable_802842D0[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_803206EC[];

extern int lbl_80368D30;
extern int lbl_80368D34;
extern int lbl_80368D38;
extern int lbl_80368D3C;
extern int lbl_80368D40;
extern int lbl_80368D44;
extern int lbl_80368D48;
extern int lbl_80368D4C;
extern int lbl_80368D50;
extern int lbl_80368D54;
extern int lbl_80368D58;

asm void fn_8001B964(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L1b9c0
    lis r3, lbl_802842A4@ha
    addi r0, r3, lbl_802842A4@l
    stw r0, 0x10(r30)
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L1b9b0
    lwz r3, 0x0(r30)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x0(r30)
    stb r0, 0xc(r30)
    L1b9b0:
    extsh. r0, r31
    ble L1b9c0
    mr r3, r30
    bl fn_800C428C
    L1b9c0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001B9DC(...) {
    nofralloc
    li r4, 0x14
    li r0, 0x0
    stb r4, 0x9(r3)
    stb r0, 0xa(r3)
    stb r0, 0xb(r3)
    blr
}

asm void fn_8001B9F4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lbz r0, 0x5(r3)
    lwz r5, lbl_80368D34(r0)
    clrlwi. r4, r0, 26
    stw r5, 0x2c(r1)
    beq L1ba44
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C29D0
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x2c(r1)
    stb r5, 0x2d(r1)
    stb r4, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    L1ba44:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L1ba58
    lbz r0, 0x29(r3)
    b L1ba5c
    L1ba58:
    li r0, 0x0
    L1ba5c:
    cmplwi r0, 0x8
    bgt L1bc04
    lis r3, jumptable_802842D0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802842D0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r0, lbl_80368D38(r0)
    stw r0, 0x28(r1)
    lbz r5, 0x28(r1)
    lbz r4, 0x29(r1)
    lbz r3, 0x2a(r1)
    lbz r0, 0x2b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D3C(r0)
    stw r0, 0x24(r1)
    lbz r5, 0x24(r1)
    lbz r4, 0x25(r1)
    lbz r3, 0x26(r1)
    lbz r0, 0x27(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D40(r0)
    stw r0, 0x20(r1)
    lbz r5, 0x20(r1)
    lbz r4, 0x21(r1)
    lbz r3, 0x22(r1)
    lbz r0, 0x23(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D44(r0)
    stw r0, 0x1c(r1)
    lbz r5, 0x1c(r1)
    lbz r4, 0x1d(r1)
    lbz r3, 0x1e(r1)
    lbz r0, 0x1f(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D48(r0)
    stw r0, 0x18(r1)
    lbz r5, 0x18(r1)
    lbz r4, 0x19(r1)
    lbz r3, 0x1a(r1)
    lbz r0, 0x1b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D4C(r0)
    stw r0, 0x14(r1)
    lbz r5, 0x14(r1)
    lbz r4, 0x15(r1)
    lbz r3, 0x16(r1)
    lbz r0, 0x17(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D50(r0)
    stw r0, 0x10(r1)
    lbz r5, 0x10(r1)
    lbz r4, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D54(r0)
    stw r0, 0xc(r1)
    lbz r5, 0xc(r1)
    lbz r4, 0xd(r1)
    lbz r3, 0xe(r1)
    lbz r0, 0xf(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    b L1bc04
    lwz r0, lbl_80368D58(r0)
    stw r0, 0x8(r1)
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    L1bc04:
    lwz r0, 0x34(r1)
    lwz r3, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8001BC18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    bne L1bc40
    lwz r0, lbl_80368D30(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    b L1bc4c
    L1bc40:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C29D0
    L1bc4c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}