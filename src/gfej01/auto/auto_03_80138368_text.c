extern void fn_80138368(...);
extern void fn_801384E0(...);
extern void fn_80138534(...);
extern void fn_801385A4(...);
extern void fn_80138650(...);
extern void fn_801387E8(...);
extern void fn_80138944(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_8004F99C(...);
extern void fn_800606CC(...);
extern void fn_80060960(...);
extern void fn_80060B30(...);
extern void fn_80062C74(...);
extern void fn_800A6E2C(...);
extern void fn_801393B4(...);
extern void fn_8013D028(...);
extern void fn_8014F438(...);
extern unsigned char lbl_80270248;
extern unsigned char lbl_803680FC;
extern unsigned char lbl_80368118;
extern unsigned char lbl_80368138;
extern unsigned char lbl_8036813C;

asm void fn_80138368(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, 0x100
    stw r0, 0x34(r1)
    addi r0, r6, 0xdc
    clrlwi r6, r8, 24
    stmw r26, 0x18(r1)
    mr r26, r7
    mr r29, r4
    mr r28, r3
    neg r4, r6
    mr r31, r5
    lwz r7, 0x1a0(r7)
    and r3, r7, r0
    subis r0, r3, 0x100
    or r3, r4, r6
    srwi r3, r3, 31
    cmplwi r0, 0xdc
    mr r30, r3
    bne L_801383BC
    li r30, 0x0
    L_801383BC:
    bl fn_8000A228
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0x188(r26)
    bl fn_800A6E2C
    lha r27, 0x5a(r28)
    mr r26, r3
    lfs f1, lbl_803680FC(r0)
    li r3, -0x1
    bl fn_8000FA98
    extsh r0, r27
    lis r6, 0x4330
    subf r0, r3, r0
    extsh r4, r29
    srawi r0, r0, 1
    lis r3, lbl_80270248@ha
    extsh r0, r0
    extsh r31, r31
    add r0, r31, r0
    xoris r5, r4, 0x8000
    xoris r0, r0, 0x8000
    addi r4, r3, lbl_80270248@l
    stw r5, 0xc(r1)
    mr r3, r30
    lfd f2, lbl_80368118(r0)
    mr r5, r26
    stw r6, 0x8(r1)
    addi r4, r4, 0x39
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    bl fn_8000A228
    lfs f1, lbl_80368138(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r28
    lha r30, 0x5a(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r5, 0x62(r28)
    extsh r0, r30
    srawi r0, r0, 1
    subi r4, r29, 0x6
    slwi r5, r5, 1
    li r6, 0xff
    subf r3, r5, r3
    add r0, r31, r0
    addi r5, r3, 0x6
    li r7, 0x10
    extsh r3, r4
    extsh r4, r0
    extsh r5, r5
    bl fn_8014F438
    bl fn_8000A228
    lfs f1, lbl_8036813C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801384E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x7c(r3)
    cmplwi r12, 0x0
    beq L_80138520
    mr r3, r4
    lwz r4, 0x80(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L_80138524
    L_80138520:
    li r3, 0x1
    L_80138524:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80138534(...) {
    nofralloc
    lwz r5, 0x70(r3)
    cmplwi r5, 0x0
    bne L_80138548
    li r3, 0x0
    blr
    L_80138548:
    lha r0, 0x4e(r3)
    extsh. r4, r0
    blt L_8013855C
    cmplw r5, r4
    bgt L_80138564
    L_8013855C:
    li r3, 0x0
    blr
    L_80138564:
    extsh. r0, r4
    lwz r3, 0x78(r3)
    blt L_80138594
    b L_8013857C
    L_80138574:
    lwz r3, 0x4(r3)
    subi r4, r4, 0x1
    L_8013857C:
    extsh. r0, r4
    bgt L_80138574
    b L_8013859C
    b L_80138594
    L_8013858C:
    lwz r3, 0x0(r3)
    addi r4, r4, 0x1
    L_80138594:
    extsh. r0, r4
    blt L_8013858C
    L_8013859C:
    lwz r3, 0x8(r3)
    blr
}

asm void fn_801385A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r10, 0x4e(r30)
    addi r4, r1, 0xc
    lha r6, 0x58(r30)
    addi r5, r1, 0x8
    lha r11, 0x56(r30)
    divw r9, r10, r6
    lha r8, 0x5a(r30)
    lha r0, 0x62(r30)
    lha r7, 0x64(r30)
    mullw r6, r9, r6
    extsh r9, r9
    subf r9, r11, r9
    subf r6, r6, r10
    extsh r9, r9
    extsh r6, r6
    mullw r6, r3, r6
    mr r3, r30
    add r0, r6, r0
    mullw r6, r8, r9
    sth r0, 0x8(r1)
    add r0, r6, r7
    sth r0, 0xa(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80138650(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x74
    lwz r6, 0x78(r30)
    mr r5, r6
    b L_8013867C
    L_80138678:
    lwz r5, 0x4(r5)
    L_8013867C:
    cmplw r5, r3
    beq L_80138690
    lwz r0, 0x8(r5)
    cmplw r0, r4
    bne L_80138678
    L_80138690:
    cmplw r5, r3
    beq L_801387D0
    li r3, 0x0
    b L_801386A8
    L_801386A0:
    lwz r6, 0x4(r6)
    addi r3, r3, 0x1
    L_801386A8:
    cmplw r6, r5
    bne L_801386A0
    lha r0, 0x4e(r30)
    extsh r31, r3
    cmpw r31, r0
    beq L_801387D0
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x70(r30)
    extsh. r0, r31
    lha r4, 0x58(r30)
    extsh r6, r5
    subi r7, r4, 0x1
    add r0, r6, r7
    divw r0, r0, r4
    extsh r5, r0
    blt L_801387D0
    cmpw r6, r31
    ble L_801387D0
    extsh r0, r3
    cmpw r0, r5
    ble L_80138710
    mr r3, r5
    L_80138710:
    lha r0, 0x4e(r30)
    cmpw r31, r0
    bge L_80138760
    L_8013871C:
    lha r3, 0x4e(r30)
    subi r0, r3, 0x1
    sth r0, 0x4e(r30)
    lha r0, 0x4e(r30)
    cmpw r0, r7
    ble L_80138750
    divw r0, r0, r4
    lha r3, 0x56(r30)
    extsh r0, r0
    subf. r0, r3, r0
    bne L_80138750
    subi r0, r3, 0x1
    sth r0, 0x56(r30)
    L_80138750:
    lha r0, 0x4e(r30)
    cmpw r31, r0
    blt L_8013871C
    b L_801387C4
    L_80138760:
    extsh r3, r3
    subi r6, r6, 0x1
    subi r5, r5, 0x1
    subi r7, r3, 0x1
    L_80138770:
    lha r3, 0x4e(r30)
    addi r0, r3, 0x1
    sth r0, 0x4e(r30)
    lha r0, 0x4e(r30)
    cmpw r0, r6
    ble L_8013878C
    sth r6, 0x4e(r30)
    L_8013878C:
    lha r0, 0x4e(r30)
    divw r0, r0, r4
    extsh r0, r0
    cmpw r0, r5
    bge L_801387B8
    lha r3, 0x56(r30)
    subf r0, r3, r0
    cmpw r7, r0
    bne L_801387B8
    addi r0, r3, 0x1
    sth r0, 0x56(r30)
    L_801387B8:
    lha r0, 0x4e(r30)
    cmpw r0, r31
    blt L_80138770
    L_801387C4:
    li r0, -0x1
    sth r0, 0x52(r30)
    sth r0, 0x54(r30)
    L_801387D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801387E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    extsh r4, r30
    lha r0, 0x4e(r3)
    cmpw r4, r0
    beq L_8013892C
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x70(r31)
    extsh. r0, r30
    lha r4, 0x58(r31)
    extsh r7, r5
    subi r6, r4, 0x1
    add r0, r7, r6
    divw r0, r0, r4
    extsh r8, r0
    blt L_8013892C
    extsh r0, r30
    cmpw r7, r0
    bgt L_80138858
    b L_8013892C
    L_80138858:
    extsh r0, r3
    cmpw r0, r8
    ble L_80138868
    mr r3, r8
    L_80138868:
    lha r0, 0x4e(r31)
    extsh r5, r30
    cmpw r5, r0
    bge L_801388BC
    L_80138878:
    lha r3, 0x4e(r31)
    subi r0, r3, 0x1
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r6
    ble L_801388AC
    divw r0, r0, r4
    lha r3, 0x56(r31)
    extsh r0, r0
    subf. r0, r3, r0
    bne L_801388AC
    subi r0, r3, 0x1
    sth r0, 0x56(r31)
    L_801388AC:
    lha r0, 0x4e(r31)
    cmpw r5, r0
    blt L_80138878
    b L_80138920
    L_801388BC:
    extsh r3, r3
    subi r6, r7, 0x1
    subi r7, r8, 0x1
    subi r8, r3, 0x1
    L_801388CC:
    lha r3, 0x4e(r31)
    addi r0, r3, 0x1
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r6
    ble L_801388E8
    sth r6, 0x4e(r31)
    L_801388E8:
    lha r0, 0x4e(r31)
    divw r0, r0, r4
    extsh r0, r0
    cmpw r0, r7
    bge L_80138914
    lha r3, 0x56(r31)
    subf r0, r3, r0
    cmpw r8, r0
    bne L_80138914
    addi r0, r3, 0x1
    sth r0, 0x56(r31)
    L_80138914:
    lha r0, 0x4e(r31)
    cmpw r0, r5
    blt L_801388CC
    L_80138920:
    li r0, -0x1
    sth r0, 0x52(r31)
    sth r0, 0x54(r31)
    L_8013892C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80138944(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    cmplwi r0, 0x0
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    stw r31, 0x10(r1)
    stw r0, 0x14(r1)
    b L_80138978
    bl fn_80060960
    L_80138978:
    bl fn_80060B30
    stw r3, 0x14(r1)
    addi r0, r31, 0x1c
    li r4, 0x0
    stw r0, 0x4(r3)
    mr r3, r31
    lwz r5, 0x14(r1)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_8004F99C
    bl fn_80062C74
    lwz r4, 0x14(r1)
    stw r3, 0x44(r4)
    lwz r3, 0x14(r1)
    bl fn_800606CC
    addi r0, r30, 0x74
    addi r3, r1, 0x8
    stw r0, 0xc(r1)
    addi r4, r30, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl fn_801393B4
    lwz r3, 0x14(r1)
    cmplwi r3, 0x0
    beq L_801389E8
    bl fn_80060960
    L_801389E8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
