extern void fn_800A1148(...);
extern void fn_800A1394(...);
extern void fn_800A14A8(...);
extern void fn_800A14B0(...);
extern void fn_800A14B8(...);
extern void fn_800A14C8(...);
extern void fn_800A14F8(...);
extern void fn_800A1508(...);
extern void fn_800A155C(...);
extern void fn_800A156C(...);
extern void fn_800A1590(...);
extern void fn_800A15A0(...);
extern void fn_800A15DC(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C5DC(...);
extern void fn_800235C0(...);
extern void fn_80023790(...);
extern void fn_80035E10(...);
extern void fn_80036138(...);
extern void fn_8003624C(...);
extern void fn_800362B4(...);
extern void fn_800362C0(...);
extern void fn_800362F4(...);
extern void fn_8003630C(...);
extern void fn_800A6E2C(...);
extern void fn_800A8AD4(...);
extern void fn_800C02C4(...);
extern void fn_800C0948(...);
extern void fn_8014B298(...);
extern void fn_8022C550(...);
extern void fn_8022EAC8(...);
extern unsigned char lbl_80267548;
extern unsigned char lbl_80267650;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80364F58;
extern unsigned char lbl_80364F59;
extern unsigned char lbl_80364F64;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;
extern unsigned char lbl_8036743C;
extern unsigned char lbl_80367444;

asm void fn_800A1148(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r27, r5
    bl fn_800A8AD4
    lwz r4, 0x188(r3)
    mr r29, r3
    lwz r0, 0x50(r4)
    cmplwi r0, 0x0
    beq L_800A1380
    lbz r28, 0x3a(r27)
    bl fn_8003630C
    clrlwi r0, r3, 24
    cmpw r0, r28
    ble L_800A1380
    bl fn_8000A228
    lfs f1, lbl_8036743C(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r29
    mr r4, r28
    bl fn_800362F4
    bl fn_800A6E2C
    lis r4, lbl_80267650@ha
    mr r5, r3
    addi r4, r4, lbl_80267650@l
    addi r3, r1, 0x18
    addi r4, r4, 0x6a5
    crclr 6
    bl fn_8022C550
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80367428(r0)
    stw r4, 0x3c(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x18
    bl fn_80007124
    lbz r0, 0x39(r27)
    cmplwi r0, 0x0
    beq L_800A123C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_800A123C:
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    lwz r4, 0x188(r29)
    slwi r5, r28, 3
    addi r31, r5, 0x8
    mr r3, r29
    lwz r0, 0x50(r4)
    mr r30, r31
    mr r4, r28
    add r31, r0, r31
    add r30, r0, r30
    bl fn_8003624C
    lis r4, lbl_80267548@ha
    mr r26, r3
    addi r8, r4, lbl_80267548@l
    mr r3, r29
    lwz r7, 0x0(r8)
    mr r4, r28
    lwz r6, 0x4(r8)
    lwz r5, 0x8(r8)
    lwz r0, 0xc(r8)
    stw r7, 0x8(r1)
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800362B4
    lis r4, lbl_80267650@ha
    clrlwi r6, r3, 24
    addi r4, r4, lbl_80267650@l
    clrlslwi r0, r26, 24, 2
    addi r3, r1, 0x8
    lbz r7, 0x4(r30)
    lwzx r5, r3, r0
    addi r3, r1, 0x18
    lbz r8, 0x5(r30)
    addi r4, r4, 0x6e2
    lbz r9, 0x6(r31)
    crclr 6
    bl fn_8022C550
    mr r3, r29
    mr r4, r28
    bl fn_80035E10
    clrlwi. r0, r3, 24
    beq L_800A1304
    lis r4, lbl_80267650@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80267650@l
    addi r4, r4, 0x6f7
    bl fn_8022EAC8
    L_800A1304:
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    addi r4, r4, 0x5a
    stw r3, 0x40(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x44(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x18
    bl fn_80007124
    lbz r0, 0x39(r27)
    cmplwi r0, 0x0
    beq L_800A1374
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_800A1374:
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    L_800A1380:
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800A1394(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r5
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A13BC
    li r3, 0x0
    b L_800A1494
    L_800A13BC:
    bl fn_800A8AD4
    lbz r27, 0x3a(r27)
    mr r30, r3
    mr r4, r27
    bl fn_800362C0
    mr r0, r3
    mr r3, r30
    mr r29, r0
    lwz r4, 0x188(r29)
    bl fn_80036138
    lwz r4, 0x188(r30)
    clrlwi r31, r3, 24
    mr r3, r29
    bl fn_80036138
    clrlwi r28, r3, 24
    mr r3, r30
    mr r4, r31
    bl fn_800362B4
    lwz r5, lbl_80364C40(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    clrlwi r6, r3, 24
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A1424
    subi r6, r6, 0x1
    L_800A1424:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A1438
    addi r6, r6, 0x1
    L_800A1438:
    cmpwi r6, 0x0
    bge L_800A1444
    li r6, 0x0
    L_800A1444:
    lwz r4, 0x188(r30)
    slwi r5, r27, 3
    addi r3, r5, 0x8
    lwz r4, 0x50(r4)
    add r3, r4, r3
    lbz r3, 0x6(r3)
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    cmpw r6, r0
    ble L_800A1480
    addi r0, r5, 0xe
    lbzx r3, r4, r0
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    mr r6, r0
    L_800A1480:
    add r3, r30, r31
    add r4, r29, r28
    stb r6, 0x214(r3)
    li r3, 0x0
    stb r6, 0x214(r4)
    L_800A1494:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A14A8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A14B0(...) {
    nofralloc
    lfs f1, lbl_80367444(r0)
    blr
}

asm void fn_800A14B8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x6fa
    blr
}

asm void fn_800A14C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_8014B298
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A14F8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x705
    blr
}

asm void fn_800A1508(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r3, r30
    bl fn_800235C0
    lwz r31, 0x18(r3)
    mr r3, r30
    bl fn_800235C0
    bl fn_8000C5DC
    mr r3, r31
    bl fn_800C0948
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A155C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x716
    blr
}

asm void fn_800A156C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C02C4
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1590(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x723
    blr
}

asm void fn_800A15A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x5
    stb r3, lbl_80364F58(r0)
    la r3, lbl_80364F64
    stb r0, lbl_80364F59(r0)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A15DC(...) {
    nofralloc
    lbz r5, lbl_80364F58(r0)
    extsb. r0, r5
    ble L_800A1608
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A1608
    subi r0, r5, 0x1
    stb r0, lbl_80364F58(r0)
    L_800A1608:
    lbz r5, lbl_80364F58(r0)
    lbz r0, lbl_80364F59(r0)
    extsb r3, r5
    extsb r0, r0
    cmpw r3, r0
    bge L_800A1640
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A1640
    addi r0, r5, 0x1
    stb r0, lbl_80364F58(r0)
    L_800A1640:
    li r3, 0x0
    blr
}
