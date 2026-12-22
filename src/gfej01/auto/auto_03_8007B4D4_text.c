extern void fn_8007B4D4(...);
extern void fn_8007B65C(...);
extern void fn_8007B6D0(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern unsigned char lbl_80266408;
extern unsigned char lbl_80364E88;
extern unsigned char lbl_80366DB8;
extern unsigned char lbl_80366DBC;
extern unsigned char lbl_80366DC0;
extern unsigned char lbl_80366DCC;
extern unsigned char lbl_80366DD0;
extern unsigned char lbl_80366DDC;

asm void fn_8007B4D4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, lbl_80266408@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x0
    stw r30, 0x48(r1)
    mr r30, r5
    stw r29, 0x44(r1)
    mr r29, r4
    lwz r3, lbl_80364E88(r0)
    lwzu r5, lbl_80266408@l(r6)
    lhz r7, 0x46(r3)
    lwz r4, 0x4(r6)
    rlwinm. r0, r7, 0, 26, 26
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    beq L_8007B530
    li r31, 0x1
    L_8007B530:
    rlwinm. r0, r7, 0, 25, 25
    beq L_8007B53C
    li r31, 0x2
    L_8007B53C:
    rlwinm. r0, r7, 0, 24, 24
    beq L_8007B548
    li r31, 0x3
    L_8007B548:
    bl fn_8000A228
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80366DC0(r0)
    stw r4, 0x1c(r1)
    lfs f3, lbl_80366DCC(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80366DD0(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80366DC0(r0)
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    slwi r0, r31, 2
    addi r3, r1, 0x8
    lwzx r3, r3, r0
    bl fn_80007124
    lfs f1, lbl_80366DDC(r0)
    bl fn_8000727C
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L_8007B61C
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8007B61C:
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L_8007B63C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8007B63C:
    bl fn_80007884
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8007B65C(...) {
    nofralloc
    lwz r6, lbl_80364E88(r0)
    li r7, 0x20
    lwz r8, 0x50(r6)
    cmplwi r8, 0x0
    bne L_8007B678
    li r3, 0x0
    blr
    L_8007B678:
    lhz r3, 0x46(r6)
    rlwinm. r0, r3, 0, 26, 26
    beq L_8007B688
    li r7, 0x40
    L_8007B688:
    rlwinm. r0, r3, 0, 25, 25
    beq L_8007B694
    li r7, 0x80
    L_8007B694:
    rlwinm. r0, r3, 0, 24, 24
    beq L_8007B6A0
    li r7, 0x0
    L_8007B6A0:
    lhz r5, 0x46(r6)
    li r4, 0x1
    clrlwi r0, r7, 16
    li r3, 0x0
    rlwinm r5, r5, 0, 27, 23
    sth r5, 0x46(r6)
    sth r4, 0x36(r8)
    lwz r5, lbl_80364E88(r0)
    lhz r4, 0x46(r5)
    or r0, r4, r0
    sth r0, 0x46(r5)
    blr
}

asm void fn_8007B6D0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r5
    stw r30, 0x38(r1)
    li r30, 0x0
    stw r29, 0x34(r1)
    mr r29, r4
    lwz r3, lbl_80364E88(r0)
    lwz r4, lbl_80366DB8(r0)
    lhz r0, 0x46(r3)
    lwz r3, lbl_80366DBC(r0)
    rlwinm. r0, r0, 0, 30, 30
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    beq L_8007B718
    li r30, 0x1
    L_8007B718:
    bl fn_8000A228
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80366DC0(r0)
    stw r4, 0x14(r1)
    lfs f3, lbl_80366DCC(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80366DD0(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80366DC0(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    slwi r0, r30, 2
    addi r3, r1, 0x8
    lwzx r3, r3, r0
    bl fn_80007124
    lfs f1, lbl_80366DDC(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_8007B7EC
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8007B7EC:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_8007B80C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8007B80C:
    bl fn_80007884
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
