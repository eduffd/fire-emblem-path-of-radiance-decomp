extern void fn_801C5A18(...);
extern void fn_801C5DBC(...);
extern void fn_801C5EC0(...);
extern void fn_801C5EEC(...);
extern void fn_801C5F34(...);
extern void fn_801C6010(...);
extern void fn_801C695C(...);
extern void fn_801C6C48(...);
extern void fn_801C6F38(...);
extern void OSGetResetCode(...);
extern void VIGetTvFormat(...);
extern void fn_80007340(...);
extern void fn_8000770C(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C158(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_8006D8D4(...);
extern void fn_8006D8DC(...);
extern void fn_8006DABC(...);
extern void fn_8006DF50(...);
extern void fn_8006E024(...);
extern void fn_8006E180(...);
extern void fn_800C2218(...);
extern void fn_80144F04(...);
extern void fn_801DFF1C(...);
extern void fn_80200984(...);
extern void fn_8020AAC4(...);
extern void fn_8020B43C(...);
extern void fn_8021BF60(...);
extern void fn_8021BFD8(...);
extern void fn_8021C1F4(...);
extern void fn_8021D234(...);
extern void fn_8021D244(...);
extern void fn_8022B378(...);
extern void fn_802331A4(...);
extern unsigned char lbl_80276BC8;
extern unsigned char lbl_8028FFA0;
extern unsigned char lbl_80292DA0;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364890;
extern unsigned char lbl_80364892;
extern unsigned char lbl_80364894;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365C9C;
extern unsigned char lbl_80365CA0;
extern unsigned char lbl_80365CA4;
extern unsigned char lbl_80365CA8;
extern unsigned char lbl_80365CA9;
extern unsigned char lbl_80368F80;
extern unsigned char lbl_80368F84;
extern unsigned char lbl_80368F88;
extern unsigned char lbl_80368F8C;
extern unsigned char lbl_80368F90;
extern unsigned char lbl_80368F98;
extern unsigned char lbl_80368FA0;
extern unsigned char lbl_80368FA4;
extern unsigned char lbl_80368FA8;
extern unsigned char lbl_80368FAC;
extern unsigned char lbl_80369FF0;
extern unsigned char lbl_80369FF4;
extern unsigned char lbl_80369FF8;
extern unsigned char lbl_80369FFA;
extern void memcpy(...);
extern void strlen(...);

asm void fn_801C5A18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    stw r0, 0x30(r3)
    li r3, 0x28
    stb r0, 0x34(r31)
    bl fn_800C2218
    mr. r30, r3
    beq L_801C5AB4
    lis r4, lbl_8028FFA0@ha
    li r6, 0x0
    addi r0, r4, lbl_8028FFA0@l
    li r5, 0x2
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_80368F80(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_80368FA0(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_801C5AB4:
    stw r30, 0x38(r31)
    li r3, 0x28
    bl fn_800C2218
    mr. r30, r3
    beq L_801C5B30
    lis r4, lbl_8028FFA0@ha
    li r6, 0x0
    addi r0, r4, lbl_8028FFA0@l
    li r5, 0x3
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_80368F80(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_80368FA0(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_801C5B30:
    stw r30, 0x3c(r31)
    li r3, 0x28
    bl fn_800C2218
    mr. r30, r3
    beq L_801C5BA8
    lis r4, lbl_8028FFA0@ha
    li r5, 0x0
    addi r0, r4, lbl_8028FFA0@l
    li r4, 0x1
    stw r0, 0x0(r30)
    li r0, 0xff
    lfs f1, lbl_80368F80(r0)
    stw r5, 0x4(r30)
    lfs f0, lbl_80368FA0(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r5, 0x14(r30)
    sth r5, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_801C5BA8:
    stw r30, 0x40(r31)
    li r3, 0x28
    bl fn_800C2218
    mr. r30, r3
    beq L_801C5C20
    lis r4, lbl_8028FFA0@ha
    li r5, 0x0
    addi r0, r4, lbl_8028FFA0@l
    li r4, 0x1
    stw r0, 0x0(r30)
    li r0, 0xff
    lfs f1, lbl_80368F80(r0)
    stw r5, 0x4(r30)
    lfs f0, lbl_80368FA0(r0)
    stw r4, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r5, 0x14(r30)
    sth r5, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_801C5C20:
    stw r30, 0x44(r31)
    li r3, 0x28
    bl fn_800C2218
    mr. r30, r3
    beq L_801C5C9C
    lis r4, lbl_8028FFA0@ha
    li r6, 0x0
    addi r0, r4, lbl_8028FFA0@l
    li r5, 0x2
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_80368F80(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_80368FA0(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_801C5C9C:
    stw r30, 0x48(r31)
    li r3, 0x28
    bl fn_800C2218
    mr. r30, r3
    beq L_801C5D18
    lis r4, lbl_8028FFA0@ha
    li r6, 0x0
    addi r0, r4, lbl_8028FFA0@l
    li r5, 0x3
    stw r0, 0x0(r30)
    li r4, 0x1
    lfs f1, lbl_80368F80(r0)
    li r0, 0xff
    stw r6, 0x4(r30)
    lfs f0, lbl_80368FA0(r0)
    stw r5, 0x8(r30)
    stb r4, 0xc(r30)
    stb r4, 0xd(r30)
    sth r6, 0x14(r30)
    sth r6, 0x16(r30)
    stfs f1, 0x18(r30)
    stfs f1, 0x1c(r30)
    stb r0, 0x20(r30)
    stb r0, 0x21(r30)
    stb r0, 0x22(r30)
    stb r0, 0x23(r30)
    stfs f0, 0x24(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_801C5D18:
    stw r30, 0x4c(r31)
    li r10, 0xe8
    li r3, 0x38
    li r9, 0x0
    lwz r11, 0x38(r31)
    li r8, 0x78
    li r7, 0xb8
    li r6, 0xa8
    sth r10, 0xe(r11)
    li r5, 0x118
    li r4, 0xf8
    li r0, 0x138
    sth r3, 0x10(r11)
    mr r3, r31
    sth r9, 0x12(r11)
    lwz r11, 0x3c(r31)
    sth r10, 0xe(r11)
    sth r8, 0x10(r11)
    sth r9, 0x12(r11)
    lwz r8, 0x40(r31)
    sth r7, 0xe(r8)
    sth r6, 0x10(r8)
    sth r9, 0x12(r8)
    lwz r7, 0x44(r31)
    sth r5, 0xe(r7)
    sth r6, 0x10(r7)
    sth r9, 0x12(r7)
    lwz r5, 0x48(r31)
    sth r10, 0xe(r5)
    sth r4, 0x10(r5)
    sth r9, 0x12(r5)
    lwz r4, 0x4c(r31)
    sth r10, 0xe(r4)
    sth r0, 0x10(r4)
    sth r9, 0x12(r4)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5DBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L_801C5DE4
    addi r3, r31, 0x30
    bl fn_8006E024
    L_801C5DE4:
    cmplwi r31, 0x0
    beq L_801C5EAC
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L_801C5E0C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801C5E0C:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L_801C5E2C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801C5E2C:
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L_801C5E4C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801C5E4C:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L_801C5E6C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801C5E6C:
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq L_801C5E8C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801C5E8C:
    lwz r3, 0x4c(r31)
    cmplwi r3, 0x0
    beq L_801C5EAC
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801C5EAC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5EC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x26
    bl fn_8005BBB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5EEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80276BC8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80276BC8@l
    addi r3, r3, 0x26
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_801C5F20
    mr r3, r31
    bl fn_8000C158
    L_801C5F20:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5F34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8006D8DC
    lha r0, lbl_80364890(r0)
    cmpwi r0, 0x0
    blt L_801C5F64
    lha r0, lbl_80364892(r0)
    cmpwi r0, 0x0
    bge L_801C5FE8
    L_801C5F64:
    lhz r0, 0xa(r3)
    li r5, 0x0
    sth r0, lbl_80364890(r0)
    lhz r0, 0xc(r3)
    sth r0, lbl_80364892(r0)
    stb r5, lbl_80364894(r0)
    lbz r0, 0x32(r3)
    stb r0, lbl_80364894(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x33(r3)
    add r0, r4, r0
    stb r0, lbl_80364894(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x34(r3)
    add r0, r4, r0
    stb r0, lbl_80364894(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x35(r3)
    add r0, r4, r0
    stb r0, lbl_80364894(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x36(r3)
    add r0, r4, r0
    stb r0, lbl_80364894(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x37(r3)
    add r0, r4, r0
    stb r0, lbl_80364894(r0)
    clrlwi r4, r0, 24
    lbz r0, 0x38(r3)
    add r0, r4, r0
    stb r0, lbl_80364894(r0)
    stb r5, 0x34(r31)
    L_801C5FE8:
    lis r4, lbl_80276BC8@ha
    addi r3, r31, 0x30
    addi r4, r4, lbl_80276BC8@l
    addi r4, r4, 0x26
    bl fn_8006E180
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C6010(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    stw r0, 0x164(r1)
    stfd f31, 0x150(r1)
    psq_st f31, 0x158(r1), 0, 0
    stmw r22, 0x128(r1)
    mr r31, r3
    lbz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L_801C6070
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801C695C@ha
    li r4, 0x0
    addi r3, r3, fn_801C695C@l
    bl fn_80007340
    bl fn_80007884
    li r0, 0x0
    stb r0, 0x34(r31)
    L_801C6070:
    bl fn_8000A228
    lfs f1, lbl_80368FA0(r0)
    lfs f3, lbl_80368FA4(r0)
    fmr f2, f1
    lfs f4, lbl_80368F80(r0)
    bl fn_80009D44
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lwz r3, 0x30(r31)
    addi r4, r1, 0xd4
    li r5, 0x0
    bl fn_8006DF50
    addi r3, r1, 0xd4
    bl fn_8021D234
    sth r3, 0xf4(r1)
    addi r3, r1, 0xd4
    bl fn_8021D244
    sth r3, 0xf6(r1)
    bl fn_8000A228
    addi r3, r1, 0xd4
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0xf4(r1)
    lis r3, 0x4330
    lhz r0, 0xf6(r1)
    stw r4, 0xfc(r1)
    lfs f1, lbl_80368FA0(r0)
    stw r3, 0xf8(r1)
    lfd f4, lbl_80368F98(r0)
    fmr f2, f1
    lfd f0, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f3, f0, f4
    stw r3, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368FA8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lbz r5, lbl_80365CA9(r0)
    li r3, 0x1
    li r4, 0x13
    li r0, 0x1f
    extsb r5, r5
    sth r3, 0x28(r1)
    neg r23, r5
    sth r3, 0x2a(r1)
    mr r3, r23
    sth r4, 0x2c(r1)
    sth r0, 0x2e(r1)
    bl fn_8022B378
    addi r4, r1, 0x58
    li r5, 0xa
    bl fn_802331A4
    addi r3, r1, 0x58
    bl strlen
    mr r22, r3
    lwz r3, 0x30(r31)
    addi r4, r1, 0xb0
    li r5, 0x1
    bl fn_8006DF50
    addi r3, r1, 0xb0
    bl fn_8021D234
    sth r3, 0xd0(r1)
    addi r3, r1, 0xb0
    bl fn_8021D244
    sth r3, 0xd2(r1)
    bl fn_8000A228
    addi r3, r1, 0xb0
    li r4, 0x11
    bl fn_8000A144
    bl fn_8000A218
    lha r4, 0x28(r1)
    addi r25, r1, 0x58
    lha r0, 0x2c(r1)
    lis r27, 0x4330
    lha r3, 0x2a(r1)
    subf r4, r4, r0
    lha r0, 0x2e(r1)
    extsh r30, r4
    lwz r29, 0x28(r1)
    mullw r4, r22, r30
    subf r0, r3, r0
    lwz r28, 0x2c(r1)
    addi r22, r30, 0x1
    extsh r0, r0
    lfd f31, lbl_80368F90(r0)
    extsh r3, r4
    subfic r4, r3, 0x108
    subfic r0, r0, 0x30
    srawi r3, r0, 1
    extsh r24, r4
    addi r0, r3, 0x40
    extsh r0, r0
    xoris r26, r0, 0x8000
    b L_801C62F0
    L_801C620C:
    lbz r0, 0x0(r25)
    li r3, 0x1
    stw r29, 0x30(r1)
    extsb r4, r0
    subi r0, r4, 0x30
    stw r28, 0x34(r1)
    mullw r5, r0, r22
    lha r4, 0x30(r1)
    lha r0, 0x34(r1)
    extsh r5, r5
    add r4, r4, r5
    add r0, r0, r5
    sth r4, 0x30(r1)
    sth r0, 0x34(r1)
    bl fn_80007898
    lha r7, 0x32(r1)
    extsh r0, r24
    lha r8, 0x30(r1)
    xoris r6, r0, 0x8000
    lha r3, 0x34(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x36(r1)
    xoris r5, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x104(r1)
    subf r0, r7, r0
    extsh r3, r3
    stw r27, 0x100(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x100(r1)
    xoris r0, r0, 0x8000
    stw r26, 0xfc(r1)
    fsubs f1, f0, f31
    stw r27, 0xf8(r1)
    lfd f0, 0xf8(r1)
    stw r5, 0x10c(r1)
    fsubs f2, f0, f31
    stw r27, 0x108(r1)
    lfd f0, 0x108(r1)
    stw r4, 0x114(r1)
    fsubs f3, f0, f31
    stw r27, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r3, 0x11c(r1)
    fsubs f4, f0, f31
    stw r27, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r0, 0x124(r1)
    fsubs f5, f0, f31
    stw r27, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_80007884
    add r24, r24, r30
    addi r25, r25, 0x1
    L_801C62F0:
    lbz r0, 0x0(r25)
    extsb. r0, r0
    bne L_801C620C
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368F80(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x30
    cmpwi r23, 0x0
    srawi r3, r0, 1
    addi r0, r3, 0x40
    extsh r0, r0
    ble L_801C6370
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x124(r1)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    lfd f2, lbl_80368F90(r0)
    stw r0, 0x120(r1)
    addi r4, r3, 0x39
    lfs f1, lbl_80368FAC(r0)
    li r3, 0x10
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_801C63AC
    L_801C6370:
    bge L_801C63AC
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x124(r1)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    lfd f2, lbl_80368F90(r0)
    stw r0, 0x120(r1)
    addi r4, r3, 0x3c
    lfs f1, lbl_80368FAC(r0)
    li r3, 0x10
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801C63AC:
    lbz r25, lbl_80365CA8(r0)
    li r5, 0x1
    li r4, 0x13
    li r0, 0x1f
    extsb r25, r25
    sth r5, 0x18(r1)
    mr r3, r25
    sth r5, 0x1a(r1)
    sth r4, 0x1c(r1)
    sth r0, 0x1e(r1)
    bl fn_8022B378
    addi r4, r1, 0x48
    li r5, 0xa
    bl fn_802331A4
    addi r3, r1, 0x48
    bl strlen
    mr r22, r3
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8c
    li r5, 0x1
    bl fn_8006DF50
    addi r3, r1, 0x8c
    bl fn_8021D234
    sth r3, 0xac(r1)
    addi r3, r1, 0x8c
    bl fn_8021D244
    sth r3, 0xae(r1)
    bl fn_8000A228
    addi r3, r1, 0x8c
    li r4, 0x11
    bl fn_8000A144
    bl fn_8000A218
    lha r4, 0x18(r1)
    addi r23, r1, 0x48
    lha r0, 0x1c(r1)
    lis r27, 0x4330
    lha r3, 0x1a(r1)
    subf r4, r4, r0
    lha r0, 0x1e(r1)
    extsh r30, r4
    lwz r29, 0x18(r1)
    mullw r4, r22, r30
    subf r0, r3, r0
    lwz r28, 0x1c(r1)
    addi r22, r30, 0x1
    extsh r0, r0
    lfd f31, lbl_80368F90(r0)
    extsh r3, r4
    subfic r4, r3, 0x108
    subfic r0, r0, 0x30
    srawi r3, r0, 1
    extsh r24, r4
    addi r0, r3, 0x90
    extsh r0, r0
    xoris r26, r0, 0x8000
    b L_801C6570
    L_801C648C:
    lbz r0, 0x0(r23)
    li r3, 0x1
    stw r29, 0x20(r1)
    extsb r4, r0
    subi r0, r4, 0x30
    stw r28, 0x24(r1)
    mullw r5, r0, r22
    lha r4, 0x20(r1)
    lha r0, 0x24(r1)
    extsh r5, r5
    add r4, r4, r5
    add r0, r0, r5
    sth r4, 0x20(r1)
    sth r0, 0x24(r1)
    bl fn_80007898
    lha r7, 0x22(r1)
    extsh r0, r24
    lha r8, 0x20(r1)
    xoris r6, r0, 0x8000
    lha r3, 0x24(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x26(r1)
    xoris r5, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x124(r1)
    subf r0, r7, r0
    extsh r3, r3
    stw r27, 0x120(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x120(r1)
    xoris r0, r0, 0x8000
    stw r26, 0x11c(r1)
    fsubs f1, f0, f31
    stw r27, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r5, 0x114(r1)
    fsubs f2, f0, f31
    stw r27, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r4, 0x10c(r1)
    fsubs f3, f0, f31
    stw r27, 0x108(r1)
    lfd f0, 0x108(r1)
    stw r3, 0x104(r1)
    fsubs f4, f0, f31
    stw r27, 0x100(r1)
    lfd f0, 0x100(r1)
    stw r0, 0xfc(r1)
    fsubs f5, f0, f31
    stw r27, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_80007884
    add r24, r24, r30
    addi r23, r23, 0x1
    L_801C6570:
    lbz r0, 0x0(r23)
    extsb. r0, r0
    bne L_801C648C
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368F80(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x30
    cmpwi r25, 0x0
    srawi r3, r0, 1
    addi r0, r3, 0x90
    extsh r0, r0
    ble L_801C65F0
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x124(r1)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    lfd f2, lbl_80368F90(r0)
    stw r0, 0x120(r1)
    addi r4, r3, 0x39
    lfs f1, lbl_80368FAC(r0)
    li r3, 0x10
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_801C662C
    L_801C65F0:
    bge L_801C662C
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x124(r1)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    lfd f2, lbl_80368F90(r0)
    stw r0, 0x120(r1)
    addi r4, r3, 0x3c
    lfs f1, lbl_80368FAC(r0)
    li r3, 0x10
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801C662C:
    lbz r5, lbl_80364894(r0)
    li r3, 0x1
    li r4, 0x13
    li r0, 0x1f
    extsb r5, r5
    sth r3, 0x8(r1)
    subi r25, r5, 0x40
    sth r3, 0xa(r1)
    mr r3, r25
    sth r4, 0xc(r1)
    sth r0, 0xe(r1)
    bl fn_8022B378
    addi r4, r1, 0x38
    li r5, 0xa
    bl fn_802331A4
    addi r3, r1, 0x38
    bl strlen
    mr r22, r3
    lwz r3, 0x30(r31)
    addi r4, r1, 0x68
    li r5, 0x1
    bl fn_8006DF50
    addi r3, r1, 0x68
    bl fn_8021D234
    sth r3, 0x88(r1)
    addi r3, r1, 0x68
    bl fn_8021D244
    sth r3, 0x8a(r1)
    bl fn_8000A228
    addi r3, r1, 0x68
    li r4, 0x11
    bl fn_8000A144
    bl fn_8000A218
    lha r4, 0x8(r1)
    addi r23, r1, 0x38
    lha r0, 0xc(r1)
    lis r29, 0x4330
    lha r3, 0xa(r1)
    subf r4, r4, r0
    lha r0, 0xe(r1)
    extsh r26, r4
    lwz r27, 0x8(r1)
    mullw r4, r22, r26
    subf r0, r3, r0
    lwz r28, 0xc(r1)
    addi r22, r26, 0x1
    extsh r0, r0
    lfd f31, lbl_80368F90(r0)
    extsh r3, r4
    subfic r4, r3, 0x108
    subfic r0, r0, 0x30
    srawi r3, r0, 1
    extsh r24, r4
    addi r0, r3, 0x100
    extsh r0, r0
    xoris r30, r0, 0x8000
    b L_801C67F4
    L_801C6710:
    lbz r0, 0x0(r23)
    li r3, 0x1
    stw r27, 0x10(r1)
    extsb r4, r0
    subi r0, r4, 0x30
    stw r28, 0x14(r1)
    mullw r5, r0, r22
    lha r4, 0x10(r1)
    lha r0, 0x14(r1)
    extsh r5, r5
    add r4, r4, r5
    add r0, r0, r5
    sth r4, 0x10(r1)
    sth r0, 0x14(r1)
    bl fn_80007898
    lha r7, 0x12(r1)
    extsh r0, r24
    lha r8, 0x10(r1)
    xoris r6, r0, 0x8000
    lha r3, 0x14(r1)
    xoris r4, r7, 0x8000
    lha r0, 0x16(r1)
    xoris r5, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x124(r1)
    subf r0, r7, r0
    extsh r3, r3
    stw r29, 0x120(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x120(r1)
    xoris r0, r0, 0x8000
    stw r30, 0x11c(r1)
    fsubs f1, f0, f31
    stw r29, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r5, 0x114(r1)
    fsubs f2, f0, f31
    stw r29, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r4, 0x10c(r1)
    fsubs f3, f0, f31
    stw r29, 0x108(r1)
    lfd f0, 0x108(r1)
    stw r3, 0x104(r1)
    fsubs f4, f0, f31
    stw r29, 0x100(r1)
    lfd f0, 0x100(r1)
    stw r0, 0xfc(r1)
    fsubs f5, f0, f31
    stw r29, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_80007884
    add r24, r24, r26
    addi r23, r23, 0x1
    L_801C67F4:
    lbz r0, 0x0(r23)
    extsb. r0, r0
    bne L_801C6710
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368F80(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x30
    cmpwi r25, 0x0
    srawi r3, r0, 1
    addi r0, r3, 0x100
    extsh r0, r0
    ble L_801C6874
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x124(r1)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    lfd f2, lbl_80368F90(r0)
    stw r0, 0x120(r1)
    addi r4, r3, 0x39
    lfs f1, lbl_80368FAC(r0)
    li r3, 0x10
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_801C68B0
    L_801C6874:
    bge L_801C68B0
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x124(r1)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    lfd f2, lbl_80368F90(r0)
    stw r0, 0x120(r1)
    addi r4, r3, 0x3c
    lfs f1, lbl_80368FAC(r0)
    li r3, 0x10
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801C68B0:
    lwz r3, 0x38(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x3c(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x40(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x48(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4c(r31)
    li r4, 0x10
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    psq_l f31, 0x158(r1), 0, 0
    lfd f31, 0x150(r1)
    lmw r22, 0x128(r1)
    lwz r0, 0x164(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_801C695C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    bl fn_8006D8DC
    lbz r0, lbl_80365CA8(r0)
    mr r31, r3
    lha r4, lbl_80364890(r0)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0xa(r3)
    lbz r0, lbl_80365CA9(r0)
    lha r4, lbl_80364892(r0)
    extsb r0, r0
    add r0, r4, r0
    sth r0, 0xc(r3)
    bl fn_8020B43C
    lwz r0, lbl_80365C9C(r0)
    rlwinm. r0, r0, 0, 25, 25
    beq L_801C69B4
    lfs f2, lbl_80368F80(r0)
    b L_801C69B8
    L_801C69B4:
    lfs f2, lbl_80368F84(r0)
    L_801C69B8:
    lbz r4, lbl_80364894(r0)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x2
    extsb r4, r4
    lfd f1, lbl_80368F90(r0)
    xoris r0, r4, 0x8000
    addi r6, r1, 0x8
    stw r0, 0x1c(r1)
    li r9, 0x0
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    clrlwi r7, r0, 16
    subf r4, r7, r4
    clrlwi r8, r4, 16
    slwi r4, r4, 30
    srwi r5, r8, 31
    subf r4, r5, r4
    rotlwi r4, r4, 2
    add r4, r4, r5
    mtctr r3
    L_801C6A1C:
    cmpw r9, r4
    bge L_801C6A5C
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_80368F98(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_80368F88(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80368F80(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    b L_801C6A8C
    L_801C6A5C:
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_80368F98(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_80368F88(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    L_801C6A8C:
    addi r9, r9, 0x1
    cmpw r9, r4
    bge L_801C6AD0
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f3, lbl_80368F98(r0)
    stw r3, 0x20(r1)
    lfs f1, lbl_80368F88(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_80368F80(r0)
    fsubs f2, f2, f3
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x1(r6)
    b L_801C6B00
    L_801C6AD0:
    lis r3, 0x4330
    stw r8, 0x24(r1)
    lfd f2, lbl_80368F98(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_80368F88(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x1(r6)
    L_801C6B00:
    addi r6, r6, 0x2
    addi r9, r9, 0x1
    bdnz L_801C6A1C
    lis r4, 0x5555
    li r3, 0x3
    addi r4, r4, 0x5556
    addi r6, r1, 0xc
    mulhw r5, r4, r7
    li r8, 0x0
    srwi r4, r5, 31
    add r4, r5, r4
    mulli r4, r4, 0x3
    subf r5, r4, r7
    mtctr r3
    L_801C6B38:
    cmpw r8, r5
    bge L_801C6B80
    clrlwi r4, r0, 16
    lis r3, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_80368F98(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_80368F8C(r0)
    lfd f1, 0x20(r1)
    lfs f3, lbl_80368F80(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    b L_801C6BB4
    L_801C6B80:
    clrlwi r4, r0, 16
    lis r3, 0x4330
    stw r4, 0x24(r1)
    lfd f2, lbl_80368F98(r0)
    stw r3, 0x20(r1)
    lfs f0, lbl_80368F8C(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    stb r3, 0x0(r6)
    L_801C6BB4:
    addi r6, r6, 0x1
    addi r8, r8, 0x1
    bdnz L_801C6B38
    lwz r7, lbl_80369FF4(r0)
    addi r4, r31, 0x1a
    lhz r3, lbl_80369FF8(r0)
    addi r6, r1, 0x10
    lbz r0, lbl_80369FFA(r0)
    li r5, 0x1
    stw r7, 0x10(r1)
    lbz r11, 0xa(r1)
    lbz r10, 0x8(r1)
    lbz r9, 0xd(r1)
    lbz r8, 0xc(r1)
    sth r3, 0x14(r1)
    lbz r7, 0xe(r1)
    lbz r3, 0x9(r1)
    stb r0, 0x16(r1)
    lbz r0, 0xb(r1)
    stb r11, 0x10(r1)
    stb r10, 0x11(r1)
    stb r9, 0x12(r1)
    stb r8, 0x13(r1)
    stb r7, 0x14(r1)
    stb r3, 0x15(r1)
    stb r0, 0x16(r1)
    lbz r3, 0x19(r31)
    bl fn_8021BFD8
    addi r3, r31, 0x32
    addi r4, r1, 0x10
    li r5, 0x7
    bl memcpy
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C6C48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r4, lbl_80364C40(r0)
    lbz r6, lbl_80365CA8(r0)
    lwz r5, 0x4(r4)
    extsb r0, r6
    lwz r3, 0x8(r4)
    cmpwi r0, -0x14
    lwz r30, 0xc(r4)
    xor r0, r3, r5
    and r31, r5, r0
    ble L_801C6CD4
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r30, r0
    beq L_801C6CD4
    subi r0, r6, 0x1
    lis r3, lbl_80276BC8@ha
    stb r0, lbl_80365CA8(r0)
    li r5, 0x1
    addi r3, r3, lbl_80276BC8@l
    li r0, 0x0
    stb r5, 0x34(r29)
    addi r3, r3, 0x3f
    li r4, 0x64
    lwz r6, 0x40(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_80144F04
    b L_801C6D28
    L_801C6CD4:
    extsb r0, r6
    cmpwi r0, 0x14
    bge L_801C6D28
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq L_801C6D28
    lbz r4, lbl_80365CA8(r0)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    li r5, 0x1
    addi r4, r4, 0x1
    li r0, 0x0
    stb r4, lbl_80365CA8(r0)
    addi r3, r3, 0x3f
    li r4, 0x64
    stb r5, 0x34(r29)
    lwz r6, 0x44(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_80144F04
    L_801C6D28:
    lbz r4, lbl_80365CA9(r0)
    extsb r0, r4
    cmpwi r0, -0xf
    ble L_801C6D80
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L_801C6D80
    subi r0, r4, 0x1
    lis r3, lbl_80276BC8@ha
    stb r0, lbl_80365CA9(r0)
    li r5, 0x1
    addi r3, r3, lbl_80276BC8@l
    li r0, 0x0
    stb r5, 0x34(r29)
    addi r3, r3, 0x54
    li r4, 0x64
    lwz r6, 0x38(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_80144F04
    b L_801C6DD4
    L_801C6D80:
    extsb r0, r4
    cmpwi r0, 0xf
    bge L_801C6DD4
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L_801C6DD4
    lbz r4, lbl_80365CA9(r0)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    li r5, 0x1
    addi r4, r4, 0x1
    li r0, 0x0
    stb r4, lbl_80365CA9(r0)
    addi r3, r3, 0x54
    li r4, 0x64
    stb r5, 0x34(r29)
    lwz r6, 0x3c(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_80144F04
    L_801C6DD4:
    lbz r3, lbl_80364894(r0)
    extsb r0, r3
    cmpwi r0, 0xe
    ble L_801C6E24
    rlwinm. r0, r30, 0, 1, 1
    beq L_801C6E24
    subi r0, r3, 0x1
    lis r3, lbl_80276BC8@ha
    stb r0, lbl_80364894(r0)
    li r5, 0x1
    addi r3, r3, lbl_80276BC8@l
    li r0, 0x0
    stb r5, 0x34(r29)
    addi r3, r3, 0x69
    li r4, 0x64
    lwz r6, 0x4c(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_80144F04
    b L_801C6E70
    L_801C6E24:
    extsb r0, r3
    cmpwi r0, 0x72
    bge L_801C6E70
    clrrwi. r0, r30, 31
    beq L_801C6E70
    lbz r4, lbl_80364894(r0)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    li r5, 0x1
    addi r4, r4, 0x1
    li r0, 0x0
    stb r4, lbl_80364894(r0)
    addi r3, r3, 0x69
    li r4, 0x64
    stb r5, 0x34(r29)
    lwz r6, 0x48(r29)
    sth r5, 0x16(r6)
    stb r0, 0xd(r6)
    bl fn_80144F04
    L_801C6E70:
    rlwinm. r0, r31, 0, 23, 23
    beq L_801C6ED0
    lis r3, lbl_8032FFF0@ha
    lbz r4, lbl_80365CA8(r0)
    lbz r5, lbl_80365CA9(r0)
    addi r3, r3, lbl_8032FFF0@l
    lbz r6, lbl_80364894(r0)
    bl fn_801DFF1C
    lis r3, lbl_8032E788@ha
    lbz r6, lbl_80364894(r0)
    addi r5, r3, lbl_8032E788@l
    lbz r4, lbl_80365CA9(r0)
    lbz r0, lbl_80365CA8(r0)
    lis r3, lbl_80276BC8@ha
    addi r3, r3, lbl_80276BC8@l
    stb r4, 0xa3(r5)
    addi r3, r3, 0x80
    li r4, 0x64
    stb r0, 0xa2(r5)
    stb r6, 0xa1(r5)
    bl fn_80144F04
    mr r3, r29
    bl fn_8000C158
    b L_801C6F1C
    L_801C6ED0:
    rlwinm. r0, r31, 0, 22, 22
    beq L_801C6F1C
    lis r4, lbl_8032E788@ha
    lis r3, lbl_80276BC8@ha
    addi r4, r4, lbl_8032E788@l
    li r0, 0x1
    lbz r7, 0xa2(r4)
    addi r3, r3, lbl_80276BC8@l
    lbz r6, 0xa3(r4)
    addi r3, r3, 0x90
    lbz r5, 0xa1(r4)
    li r4, 0x64
    stb r7, lbl_80365CA8(r0)
    stb r6, lbl_80365CA9(r0)
    stb r5, lbl_80364894(r0)
    stb r0, 0x34(r29)
    bl fn_80144F04
    mr r3, r29
    bl fn_8000C158
    L_801C6F1C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C6F38(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80292DA0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80292DA0@l
    bl fn_8020AAC4
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L_801C6FDC
    bge L_801C6F74
    cmpwi r3, 0x0
    beq L_801C6F80
    bge L_801C6FA0
    b L_801C6FFC
    L_801C6F74:
    cmpwi r3, 0x5
    beq L_801C6FC0
    b L_801C6FFC
    L_801C6F80:
    lwz r0, lbl_80365C9C(r0)
    addi r4, r31, 0x0
    addi r3, r31, 0x3c
    stw r4, lbl_80365CA0(r0)
    oris r0, r0, 0x1
    stw r3, lbl_80365CA4(r0)
    stw r0, lbl_80365C9C(r0)
    b L_801C7018
    L_801C6FA0:
    lwz r0, lbl_80365C9C(r0)
    addi r4, r31, 0x78
    addi r3, r31, 0xb4
    stw r4, lbl_80365CA0(r0)
    oris r0, r0, 0x2
    stw r3, lbl_80365CA4(r0)
    stw r0, lbl_80365C9C(r0)
    b L_801C7018
    L_801C6FC0:
    lwz r0, lbl_80365C9C(r0)
    addi r3, r31, 0xb4
    stw r3, lbl_80365CA0(r0)
    oris r0, r0, 0x4
    stw r3, lbl_80365CA4(r0)
    stw r0, lbl_80365C9C(r0)
    b L_801C7018
    L_801C6FDC:
    lwz r0, lbl_80365C9C(r0)
    addi r4, r31, 0xf0
    addi r3, r31, 0xb4
    stw r4, lbl_80365CA0(r0)
    oris r0, r0, 0x8
    stw r3, lbl_80365CA4(r0)
    stw r0, lbl_80365C9C(r0)
    b L_801C7018
    L_801C6FFC:
    lis r3, lbl_80276BC8@ha
    li r4, 0xe1
    addi r5, r3, lbl_80276BC8@l
    addi r3, r5, 0xa0
    addi r5, r5, 0xaa
    crclr 6
    bl fn_80200984
    L_801C7018:
    lwz r3, lbl_80365C9C(r0)
    rlwinm. r0, r3, 0, 15, 15
    beq L_801C709C
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_801C703C
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 30, 30
    beq L_801C7054
    L_801C703C:
    lwz r3, lbl_80365CA0(r0)
    bl fn_8006DABC
    lwz r0, lbl_80365C9C(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_80365C9C(r0)
    b L_801C7118
    L_801C7054:
    bl OSGetResetCode
    clrlwi. r0, r3, 31
    bne L_801C7078
    lwz r3, lbl_80365CA0(r0)
    bl fn_8006DABC
    lwz r0, lbl_80365C9C(r0)
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_80365C9C(r0)
    b L_801C708C
    L_801C7078:
    lwz r3, lbl_80365CA4(r0)
    bl fn_8006DABC
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x40
    stw r0, lbl_80365C9C(r0)
    L_801C708C:
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x30
    stw r0, lbl_80365C9C(r0)
    b L_801C7118
    L_801C709C:
    rlwinm. r0, r3, 0, 13, 14
    beq L_801C7118
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq L_801C70BC
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 26, 26
    beq L_801C70D4
    L_801C70BC:
    lwz r3, lbl_80365CA0(r0)
    bl fn_8006DABC
    lwz r0, lbl_80365C9C(r0)
    rlwinm r0, r0, 0, 24, 22
    stw r0, lbl_80365C9C(r0)
    b L_801C7118
    L_801C70D4:
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 27, 27
    bne L_801C70F8
    lwz r3, lbl_80365CA0(r0)
    bl fn_8006DABC
    lwz r0, lbl_80365C9C(r0)
    rlwinm r0, r0, 0, 24, 22
    stw r0, lbl_80365C9C(r0)
    b L_801C710C
    L_801C70F8:
    lwz r3, lbl_80365CA4(r0)
    bl fn_8006DABC
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x100
    stw r0, lbl_80365C9C(r0)
    L_801C710C:
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x30
    stw r0, lbl_80365C9C(r0)
    L_801C7118:
    lwz r0, lbl_80369FF0(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl fn_8021BF60
    bl fn_8006D8D4
    li r4, 0x1
    bl fn_8021C1F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
