extern void fn_80121A94(...);
extern void fn_80121B78(...);
extern void fn_800068FC(...);
extern void fn_80007264(...);
extern void fn_800077A8(...);
extern void fn_800078F0(...);
extern void fn_80007918(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C1E8(...);
extern void fn_8000C734(...);
extern void fn_8000CC18(...);
extern void fn_80010CA0(...);
extern void fn_8006F8E4(...);
extern void fn_8007CF90(...);
extern void fn_80121764(...);
extern void fn_8018F780(...);
extern void fn_8022B7DC(...);
extern void fn_8022B7EC(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_8029A1D0;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803757BC;
extern unsigned char lbl_80375D00;
extern unsigned char lbl_803785E8;
extern unsigned char lbl_803785F0;
extern unsigned char lbl_803785F8;
extern unsigned char lbl_80378600;
extern unsigned char lbl_80378604;
extern unsigned char lbl_80378608;
extern unsigned char lbl_8037860C;

asm void fn_80121A94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8029A1D0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r7, lbl_8029A1D0@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_80121B04
    lwz r0, 0x44(r3)
    cmplw r0, r28
    bne L_80121B00
    lha r4, 0x48(r3)
    extsh r0, r29
    cmpw r4, r0
    bne L_80121B00
    lha r4, 0x4a(r3)
    extsh r0, r30
    cmpw r4, r0
    beq L_80121B58
    L_80121B00:
    bl fn_8000C734
    L_80121B04:
    lhz r0, lbl_80375D00(r0)
    rlwinm. r0, r0, 0, 25, 25
    bne L_80121B58
    lis r3, lbl_8029A1D0@ha
    mr r4, r31
    addi r3, r3, lbl_8029A1D0@l
    bl fn_8000CC18
    mr r31, r3
    mr r3, r28
    stw r28, 0x44(r31)
    bl fn_8007CF90
    mr r4, r3
    addi r3, r31, 0x30
    bl fn_8023D1A0
    sth r29, 0x48(r31)
    addi r3, r31, 0x30
    lfs f1, lbl_80378600(r0)
    li r4, -0x1
    sth r30, 0x4a(r31)
    bl fn_80010CA0
    stb r3, 0x51(r31)
    L_80121B58:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80121B78(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 30
    bne L_80121E60
    lha r31, 0x48(r30)
    cmpwi r31, 0x3e8
    blt L_80121BAC
    subi r31, r31, 0x3e8
    L_80121BAC:
    extsh r0, r31
    cmpwi r0, 0x1f8
    ble L_80121BBC
    li r31, 0x1f8
    L_80121BBC:
    extsh r0, r31
    cmpwi r0, 0x68
    bge L_80121BCC
    li r31, 0x68
    L_80121BCC:
    lbz r7, 0x4c(r30)
    lis r6, 0x4330
    lbz r5, 0x4d(r30)
    li r3, 0x0
    lbz r4, 0x4e(r30)
    lbz r0, 0x4f(r30)
    stw r7, 0x34(r1)
    lfd f4, lbl_803785E8(r0)
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r5, 0x3c(r1)
    fsubs f1, f0, f4
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f2, f0, f4
    stw r6, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r6, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    stb r0, 0x50(r30)
    bl fn_8000A380
    lfs f1, lbl_803785F0(r0)
    lfs f3, lbl_80378604(r0)
    fmr f2, f1
    lfs f4, lbl_80378600(r0)
    bl fn_80009E9C
    lbz r3, 0x50(r30)
    bl fn_80009CB4
    bl fn_8000A370
    lwz r3, lbl_803757BC(r0)
    addi r4, r1, 0xc
    li r5, 0x1e
    bl fn_8006F8E4
    addi r3, r1, 0xc
    bl fn_8022B7DC
    sth r3, 0x2c(r1)
    addi r3, r1, 0xc
    bl fn_8022B7EC
    sth r3, 0x2e(r1)
    bl fn_8000A380
    addi r3, r1, 0xc
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    bl fn_80121764
    clrlwi. r0, r3, 24
    bne L_80121D44
    lhz r7, 0x2c(r1)
    lis r5, 0x4330
    lha r4, 0x4a(r30)
    extsh r0, r31
    lhz r3, 0x2e(r1)
    extrwi r6, r7, 15, 16
    subf r6, r6, r0
    subi r4, r4, 0xe
    addi r0, r3, 0x2
    stw r5, 0x50(r1)
    xoris r6, r6, 0x8000
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x54(r1)
    lfd f4, lbl_803785F8(r0)
    lfd f0, 0x50(r1)
    stw r3, 0x4c(r1)
    lfd f3, lbl_803785E8(r0)
    fsubs f1, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r7, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f3
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    lfs f1, lbl_803785F0(r0)
    lfs f3, lbl_80378600(r0)
    fmr f2, f1
    lfs f4, lbl_80378608(r0)
    bl fn_800078F0
    b L_80121DB8
    L_80121D44:
    lhz r7, 0x2c(r1)
    lis r4, 0x4330
    lha r3, 0x4a(r30)
    extsh r5, r31
    extrwi r6, r7, 15, 16
    lhz r0, 0x2e(r1)
    subf r5, r6, r5
    subi r3, r3, 0xc
    xoris r5, r5, 0x8000
    stw r4, 0x50(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_803785F8(r0)
    stw r5, 0x54(r1)
    lfd f4, lbl_803785E8(r0)
    lfd f0, 0x50(r1)
    stw r3, 0x4c(r1)
    fsubs f1, f0, f2
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r7, 0x44(r1)
    fsubs f2, f0, f2
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    L_80121DB8:
    bl fn_800079C4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    lfs f1, lbl_8037860C(r0)
    bl fn_80009D34
    bl fn_8000A370
    li r3, 0x6
    bl fn_800079D8
    lbz r5, 0x51(r30)
    lis r4, 0x4330
    lha r3, 0x4a(r30)
    extsh r0, r31
    srwi r5, r5, 1
    stw r4, 0x50(r1)
    subf r5, r5, r0
    subi r0, r3, 0xc
    xoris r3, r5, 0x8000
    stw r4, 0x48(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803785F8(r0)
    stw r3, 0x54(r1)
    stw r0, 0x4c(r1)
    lfd f1, 0x50(r1)
    lfd f0, 0x48(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007998
    li r3, 0x1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    addi r3, r30, 0x30
    bl fn_80007264
    bl fn_800079C4
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    L_80121E60:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
