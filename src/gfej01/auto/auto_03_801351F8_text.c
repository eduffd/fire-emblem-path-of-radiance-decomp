extern void fn_801351F8(...);
extern void fn_80135264(...);
extern void fn_8013567C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_80039404(...);
extern void fn_80039A68(...);
extern void fn_80039D30(...);
extern void fn_80039FE8(...);
extern void fn_8003A1A0(...);
extern void fn_8003A218(...);
extern void fn_8003A290(...);
extern void fn_8003A548(...);
extern void fn_8003A780(...);
extern void fn_8003A7C4(...);
extern void fn_8003A808(...);
extern void fn_8003A838(...);
extern void fn_8003A87C(...);
extern void fn_8003A8C0(...);
extern void fn_8003A904(...);
extern void fn_8007A240(...);
extern void fn_8007A6F8(...);
extern void fn_8007A7B4(...);
extern void fn_8007BA70(...);
extern void fn_800C21CC(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80151798(...);
extern unsigned char lbl_802701B8;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028C54C;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_80368094;
extern unsigned char lbl_80368098;
extern unsigned char lbl_803680B0;
extern unsigned char lbl_803680B8;
extern unsigned char lbl_803680BC;

asm void fn_801351F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8013524C
    lis r3, lbl_8028C54C@ha
    addi r0, r3, lbl_8028C54C@l
    stw r0, 0x0(r31)
    beq L_8013523C
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_8013523C
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_8013523C:
    extsh. r0, r4
    ble L_8013524C
    mr r3, r31
    bl fn_800C21CC
    L_8013524C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80135264(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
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
    mr r4, r29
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
    bl fn_8003A548
    mr r29, r3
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
    mr r8, r29
    extsb r9, r0
    li r4, 0xc
    li r5, 0x29
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A290
    mr r29, r3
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
    mr r8, r29
    extsb r9, r0
    li r4, 0xc
    li r5, 0x48
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A218
    mr r29, r3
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
    mr r8, r29
    extsb r9, r0
    li r4, 0xc
    li r5, 0x67
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_8003A1A0
    mr r29, r3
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
    mr r8, r29
    extsb r9, r0
    li r4, 0x8c
    li r5, 0xa
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039FE8
    mr r29, r3
    mr r3, r30
    bl fn_8003A808
    lwz r12, 0x0(r31)
    lis r4, lbl_802701B8@ha
    addi r4, r4, lbl_802701B8@l
    mr r7, r3
    lwz r12, 0x2c(r12)
    addi r6, r4, 0x42
    mr r3, r31
    mr r8, r29
    li r4, 0x8c
    li r5, 0x29
    li r9, 0x28
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039D30
    mr r29, r3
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
    mr r8, r29
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x48
    mtctr r12
    bctrl
    mr r3, r30
    bl fn_80039A68
    mr r29, r3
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
    mr r8, r29
    extsb r9, r0
    li r4, 0x8c
    li r5, 0x67
    mtctr r12
    bctrl
    lbz r0, 0x48(r31)
    cmplwi r0, 0x0
    beq L_80135654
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
    L_80135654:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013567C(...) {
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
    bge L_8013573C
    li r6, 0x1
    L_8013573C:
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
