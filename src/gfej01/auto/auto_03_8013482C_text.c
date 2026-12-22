extern void fn_8013482C(...);
extern void fn_80134B48(...);
extern void fn_80135068(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_8001C590(...);
extern void fn_8001DA14(...);
extern void fn_80037A38(...);
extern void fn_80037BB8(...);
extern void fn_80039404(...);
extern void fn_800394D0(...);
extern void fn_80039688(...);
extern void fn_800398A4(...);
extern void fn_80039A68(...);
extern void fn_80039D30(...);
extern void fn_80039FE8(...);
extern void fn_8003A1A0(...);
extern void fn_8003A218(...);
extern void fn_8003A290(...);
extern void fn_8003A548(...);
extern void fn_8003A5C0(...);
extern void fn_8003A780(...);
extern void fn_8003A7C4(...);
extern void fn_8003A808(...);
extern void fn_8003A838(...);
extern void fn_8003A87C(...);
extern void fn_8003A8C0(...);
extern void fn_8003A904(...);
extern void fn_8003A948(...);
extern void fn_800595D0(...);
extern void fn_80059EE4(...);
extern void fn_8007A240(...);
extern void fn_8007A6F8(...);
extern void fn_8007A7B4(...);
extern void fn_8007BA70(...);
extern void fn_80091040(...);
extern void fn_80103538(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80151798(...);
extern void fn_80151AFC(...);
extern unsigned char lbl_802701B8;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_80368080;
extern unsigned char lbl_80368084;
extern unsigned char lbl_80368088;
extern unsigned char lbl_8036808C;
extern unsigned char lbl_80368094;
extern unsigned char lbl_80368098;
extern unsigned char lbl_8036809C;
extern unsigned char lbl_803680A0;
extern unsigned char lbl_803680A4;
extern unsigned char lbl_803680A8;
extern unsigned char lbl_803680B0;
extern unsigned char lbl_803680B8;
extern unsigned char lbl_803680BC;

asm void fn_8013482C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r23, 0x3c(r1)
    mr r31, r3
    mr r23, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0x10
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80151AFC
    mr r3, r31
    mr r4, r23
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_80368094(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r26, 0x0
    li r23, 0x0
    L_801348B4:
    lwz r3, lbl_80368080(r0)
    clrlwi r28, r23, 24
    lwz r6, lbl_80368084(r0)
    mr r4, r28
    lwz r5, lbl_80368088(r0)
    lwz r0, lbl_8036808C(r0)
    lwz r27, 0x3c(r31)
    stw r3, 0x8(r1)
    lwz r24, 0x34(r31)
    mr r3, r27
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_80091040
    bl fn_8001C590
    lbz r0, 0x0(r3)
    mr r25, r3
    cmpwi r0, 0x2d
    beq L_80134A88
    extsb r26, r26
    extsb r0, r23
    cmpwi r0, 0x7
    addi r4, r1, 0x8
    slwi r0, r26, 1
    addi r3, r1, 0x10
    lhax r29, r4, r0
    lhax r30, r3, r0
    bne L_80134954
    addi r3, r27, 0x1bc
    li r4, 0x23
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80134954
    lis r3, lbl_802701B8@ha
    li r27, 0x53
    addi r3, r3, lbl_802701B8@l
    addi r3, r3, 0x8
    bl fn_8000D8EC
    mr r28, r3
    b L_8013497C
    L_80134954:
    lis r3, lbl_802EE408@ha
    mr r4, r28
    addi r3, r3, lbl_802EE408@l
    li r5, 0x0
    bl fn_800595D0
    clrlwi r27, r3, 24
    mr r3, r28
    li r4, 0x0
    bl fn_8001DA14
    mr r28, r3
    L_8013497C:
    lfs f1, lbl_80368098(r0)
    li r3, -0x1
    bl fn_8000FA98
    subi r0, r3, 0x18
    lis r3, lbl_802EE408@ha
    extsh r29, r29
    clrlwi r6, r27, 24
    srawi r5, r0, 1
    extsh r0, r30
    addi r3, r3, lbl_802EE408@l
    mr r4, r29
    add r5, r0, r5
    bl fn_80059EE4
    bl fn_8000A228
    ori r0, r24, 0x3
    li r3, 0x0
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368098(r0)
    mr r3, r28
    li r4, -0x1
    bl fn_80010354
    addi r0, r3, 0x8
    extsh r24, r0
    cmpwi r24, 0x18
    bge L_801349EC
    li r24, 0x18
    L_801349EC:
    addi r27, r29, 0x18
    extsh r0, r30
    lis r5, 0x4330
    lfd f2, lbl_803680B0(r0)
    xoris r3, r27, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x1c(r1)
    mr r4, r28
    li r3, 0x2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    extsh r0, r24
    lis r5, 0x4330
    add r3, r0, r27
    extsh r0, r30
    xoris r3, r3, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803680B0(r0)
    stw r3, 0x2c(r1)
    mr r4, r25
    li r3, 0x2
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    addi r0, r26, 0x1
    extsb r26, r0
    L_80134A88:
    addi r23, r23, 0x1
    cmpwi r23, 0x8
    blt L_801348B4
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0x3c(r31)
    bl fn_80039688
    lis r4, lbl_802701B8@ha
    extsb r5, r3
    addi r3, r4, lbl_802701B8@l
    lfs f1, lbl_8036809C(r0)
    addi r4, r3, 0x11
    lfs f2, lbl_803680A0(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lwz r3, 0x3c(r31)
    bl fn_800394D0
    lis r4, lbl_802701B8@ha
    extsb r5, r3
    addi r3, r4, lbl_802701B8@l
    lfs f1, lbl_8036809C(r0)
    addi r4, r3, 0x11
    lfs f2, lbl_803680A4(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lwz r3, 0x3c(r31)
    bl fn_800398A4
    lis r4, lbl_802701B8@ha
    extsb r5, r3
    addi r3, r4, lbl_802701B8@l
    lfs f1, lbl_8036809C(r0)
    addi r4, r3, 0x11
    lfs f2, lbl_803680A8(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lmw r23, 0x3c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80134B48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80151798
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x3c
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x3c(r31)
    subf r6, r7, r6
    sth r0, 0x3e(r31)
    sth r6, 0x40(r31)
    sth r8, 0x42(r31)
    bl fn_8013D028
    addi r4, r31, 0x40
    mr r3, r31
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lis r3, fn_8013D200@ha
    addi r4, r31, 0x3c
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    lfs f1, lbl_80368094(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r30, 0x44(r31)
    mr r3, r30
    bl fn_8003A5C0
    mr r28, r3
    mr r3, r30
    bl fn_8003A948
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x4c(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x15
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x22
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A548
    mr r28, r3
    mr r3, r30
    bl fn_8003A904
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x4d(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x1b
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x42
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A290
    mr r28, r3
    mr r3, r30
    bl fn_8003A8C0
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x4e(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x22
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x62
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A218
    mr r28, r3
    mr r3, r30
    bl fn_8003A87C
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x4f(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x2a
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0xc
    li r5, 0x82
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039688
    mr r29, r3
    mr r3, r30
    bl fn_80039688
    mr r28, r3
    mr r3, r30
    bl fn_80037A38
    lwz r12, 0x0(r31)
    subf r0, r3, r28
    lis r4, lbl_802701B8@ha
    mr r3, r31
    lwz r12, 0x2c(r12)
    addi r5, r4, lbl_802701B8@l
    addi r6, r5, 0x32
    extsb r7, r0
    mr r8, r29
    li r4, 0xc
    li r5, 0xa2
    li r9, 0x14
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A1A0
    mr r28, r3
    mr r3, r30
    bl fn_8003A838
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x50(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x39
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x22
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039FE8
    mr r28, r3
    mr r3, r30
    bl fn_8003A808
    lwz r12, 0x0(r31)
    lis r4, lbl_802701B8@ha
    addi r4, r4, lbl_802701B8@l
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r4, 0x42
    mr r3, r31
    mr r8, r28
    li r4, 0x8c
    li r5, 0x42
    li r9, 0x28
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039D30
    mr r28, r3
    mr r3, r30
    bl fn_8003A7C4
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x52(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x4a
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x62
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039A68
    mr r28, r3
    mr r3, r30
    bl fn_8003A780
    lwz r4, 0x18c(r30)
    lis r5, lbl_802701B8@ha
    lwz r12, 0x0(r31)
    addi r5, r5, lbl_802701B8@l
    lbz r0, 0x53(r4)
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r5, 0x51
    mr r3, r31
    mr r8, r28
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x82
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_800398A4
    mr r28, r3
    mr r3, r30
    bl fn_800398A4
    mr r29, r3
    mr r3, r30
    bl fn_80037BB8
    lwz r12, 0x0(r31)
    subf r0, r3, r29
    lis r4, lbl_802701B8@ha
    mr r3, r31
    lwz r12, 0x2c(r12)
    addi r5, r4, lbl_802701B8@l
    addi r6, r5, 0x59
    extsb r7, r0
    mr r8, r28
    li r4, 0x8c
    li r5, 0xa2
    li r9, 0x63
    mtctr r12
    bctrl
    lbz r0, 0x48(r31)
    cmplwi r0, 0x0
    beq L_8013503C
    bl fn_8000A228
    lfs f1, lbl_803680B8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r30
    bl fn_80039404
    li r4, 0x100
    bl fn_8007A7B4
    lha r5, 0xa(r31)
    mr r30, r3
    lha r4, 0xe(r31)
    li r7, 0x130
    lhz r0, 0x46(r3)
    mr r6, r30
    subf r3, r5, r4
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r30)
    add r0, r5, r3
    li r5, 0x7f
    extsh r0, r0
    lhz r3, 0x46(r30)
    xor r0, r7, r0
    srawi r4, r0, 1
    and r0, r0, r7
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r30)
    lha r8, 0x12(r31)
    lha r0, 0x16(r31)
    lwz r3, 0x34(r30)
    subf r0, r8, r0
    lha r7, 0x14(r31)
    extsh r8, r0
    lha r4, 0x18(r31)
    lha r0, 0x1e(r3)
    subf r3, r7, r4
    srawi r4, r8, 1
    extsh r3, r3
    add r0, r3, r0
    extsh r3, r4
    extsh r4, r0
    bl fn_8007A240
    mr r3, r30
    bl fn_8007A6F8
    L_8013503C:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80135068(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r25, r3
    mr r26, r4
    mr r29, r5
    mr r27, r6
    mr r30, r7
    mr r31, r8
    mr r28, r9
    bl fn_8000A228
    lwz r0, 0x34(r25)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r27
    bl fn_8000D8EC
    extsh r4, r26
    lis r7, 0x4330
    xoris r4, r4, 0x8000
    extsh r0, r29
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    lfd f2, lbl_803680B0(r0)
    stw r7, 0x8(r1)
    li r3, 0x6
    lfs f3, lbl_80368098(r0)
    li r4, 0x1
    lfd f0, 0x8(r1)
    li r5, 0x0
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_803680BC(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    extsb r3, r30
    extsb r0, r28
    cmpw r3, r0
    li r6, 0x22
    bge L_80135128
    li r6, 0x1
    L_80135128:
    extsh r28, r26
    lis r5, 0x4330
    addi r3, r28, 0x2f
    extsh r0, r29
    xoris r4, r3, 0x8000
    lis r3, lbl_802701B8@ha
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    addi r4, r3, lbl_802701B8@l
    extsb r30, r30
    stw r5, 0x18(r1)
    mr r7, r30
    lfd f2, lbl_803680B0(r0)
    clrlwi r3, r6, 24
    lfd f0, 0x18(r1)
    addi r6, r4, 0x11
    stw r0, 0x24(r1)
    li r4, 0x1
    fsubs f1, f0, f2
    lfs f3, lbl_80368098(r0)
    stw r5, 0x20(r1)
    li r5, 0x0
    lfs f4, lbl_803680BC(r0)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    extsh r3, r29
    lis r5, 0x4330
    addi r4, r28, 0x46
    extsb r0, r31
    addi r3, r3, 0x4
    stw r5, 0x28(r1)
    xoris r6, r4, 0x8000
    lfd f2, lbl_803680B0(r0)
    xoris r4, r3, 0x8000
    stw r6, 0x2c(r1)
    subf r3, r30, r0
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_8007BA70
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
