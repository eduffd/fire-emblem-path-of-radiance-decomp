extern void fn_801DBB58(...);
extern void fn_801DBBF4(...);
extern void fn_801DCFAC(...);
extern void fn_801DCFE8(...);
extern void fn_801DD050(...);
extern void fn_80006B18(...);
extern void fn_80007668(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_8000FD78(...);
extern void fn_80010354(...);
extern void fn_80014ABC(...);
extern void fn_800A6E2C(...);
extern void fn_800C21CC(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80149F0C(...);
extern void fn_8014F304(...);
extern void fn_8015EF6C(...);
extern void fn_8018B218(...);
extern unsigned char lbl_8027A348;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028FFA0;
extern unsigned char lbl_80298398;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364A98;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_803691C0;
extern unsigned char lbl_803691C4;
extern unsigned char lbl_803691C8;
extern unsigned char lbl_803691CC;
extern unsigned char lbl_803691D0;
extern unsigned char lbl_803691D4;
extern unsigned char lbl_803691D8;
extern unsigned char lbl_803691E0;

asm void fn_801DBB58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    li r4, 0x0
    lwz r5, lbl_80364B10(r0)
    rlwinm. r0, r5, 0, 27, 27
    beq L_801DBB78
    rlwinm. r0, r5, 0, 26, 26
    bne L_801DBB78
    li r4, 0x1
    L_801DBB78:
    clrlwi. r0, r4, 24
    bne L_801DBBEC
    lfs f0, 0x44(r3)
    lwz r4, lbl_80364C40(r0)
    fctiwz f0, f0
    lwz r5, 0xc(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r0, r0
    bne L_801DBBEC
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r5, r0
    beq L_801DBBC8
    lbz r0, 0x84(r3)
    cmplwi r0, 0x0
    beq L_801DBBC8
    lfs f0, lbl_803691C0(r0)
    stfs f0, 0x44(r3)
    b L_801DBBEC
    L_801DBBC8:
    lis r4, 0x800
    addi r0, r4, 0x8
    and. r0, r5, r0
    beq L_801DBBEC
    lbz r0, 0x5c(r3)
    cmplwi r0, 0x0
    beq L_801DBBEC
    lfs f0, lbl_803691C4(r0)
    stfs f0, 0x44(r3)
    L_801DBBEC:
    addi r1, r1, 0x10
    blr
}

asm void fn_801DBBF4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r15, 0x5c(r1)
    mr r31, r3
    mr r15, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r15
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x48
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x48(r31)
    subf r6, r7, r6
    sth r0, 0x4a(r31)
    sth r6, 0x4c(r31)
    sth r8, 0x4e(r31)
    bl fn_8013D028
    addi r4, r31, 0x4c
    mr r3, r31
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lfs f1, lbl_803691C8(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    lis r3, fn_8013D200@ha
    addi r4, r31, 0x48
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    bl fn_8000A218
    lfs f1, 0x44(r31)
    li r5, 0x0
    lfs f2, lbl_803691CC(r0)
    fcmpo cr0, f1, f2
    bge L_801DBD20
    lfs f0, lbl_803691D0(r0)
    lis r3, lbl_80364A98@ha
    fadds f1, f1, f0
    stfs f1, 0x44(r31)
    lfs f0, lbl_80364A98@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801DBD00
    stfs f2, 0x44(r31)
    lha r3, 0x40(r31)
    subi r0, r3, 0x1c
    sth r0, 0x40(r31)
    b L_801DBD70
    L_801DBD00:
    lfs f0, 0x44(r31)
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    addi r0, r3, 0x1c
    neg r0, r0
    extsh r5, r0
    b L_801DBD70
    L_801DBD20:
    ble L_801DBD70
    lfs f0, lbl_803691D0(r0)
    lis r3, lbl_80364A98@ha
    fsubs f1, f1, f0
    stfs f1, 0x44(r31)
    lfs f0, lbl_80364A98@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_801DBD58
    stfs f2, 0x44(r31)
    lha r3, 0x40(r31)
    addi r0, r3, 0x1c
    sth r0, 0x40(r31)
    b L_801DBD70
    L_801DBD58:
    lfs f0, 0x44(r31)
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    subfic r0, r0, 0x1c
    extsh r5, r0
    L_801DBD70:
    lha r4, 0x40(r31)
    li r3, -0x1
    lha r0, 0x3e(r31)
    add r4, r4, r5
    lha r25, 0x3c(r31)
    extsh r15, r4
    lfs f1, lbl_803691D4(r0)
    add r0, r15, r0
    extsh r30, r0
    bl fn_8000FA98
    extsh r27, r3
    lis r3, lbl_8027A348@ha
    subfic r0, r27, 0x1c
    lfs f1, lbl_803691D4(r0)
    srawi r0, r0, 1
    addi r3, r3, lbl_8027A348@l
    extsh r28, r0
    li r4, -0x1
    addi r3, r3, 0x1d
    bl fn_8000FD78
    lha r6, 0x12(r31)
    lis r4, lbl_8027A348@ha
    lha r0, 0x16(r31)
    addi r5, r4, lbl_8027A348@l
    lha r7, 0x3c(r31)
    li r4, -0x1
    subf r0, r6, r0
    lfs f1, lbl_803691D4(r0)
    extsh r0, r0
    subf r7, r7, r0
    subf r6, r3, r7
    addi r3, r5, 0x21
    subi r0, r6, 0x18
    extsh r26, r7
    extsh r16, r0
    bl fn_8000FD78
    addi r0, r30, 0x1c
    extsh r29, r3
    extsh. r0, r0
    li r4, 0x0
    ble L_801DBE30
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r30, r0
    bge L_801DBE30
    li r4, 0x1
    L_801DBE30:
    clrlwi. r0, r4, 24
    beq L_801DBF54
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x24
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r17, r30, r28
    stw r4, 0x34(r1)
    xoris r0, r17, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x30(r1)
    li r3, 0xf
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r5, 0x4330
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
    stw r3, 0x44(r1)
    lis r3, lbl_8027A348@ha
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x40(r1)
    addi r3, r3, lbl_8027A348@l
    addi r4, r3, 0x1d
    li r3, 0xf
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1d
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x20
    stw r0, 0x20(r1)
    bl fn_80007668
    lis r4, lbl_8032E788@ha
    mr r3, r16
    addi r5, r4, lbl_8032E788@l
    mr r4, r17
    lwz r7, 0x68(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r17
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    L_801DBF54:
    addi r0, r30, 0x1c
    li r4, 0x0
    extsh r17, r0
    addi r0, r17, 0x1c
    extsh. r0, r0
    ble L_801DBF88
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r17, r0
    bge L_801DBF88
    li r4, 0x1
    L_801DBF88:
    clrlwi. r0, r4, 24
    beq L_801DC0AC
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x35
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r17, r17, r28
    stw r4, 0x4c(r1)
    xoris r0, r17, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r5, 0x4330
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
    stw r3, 0x3c(r1)
    lis r3, lbl_8027A348@ha
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x38(r1)
    addi r3, r3, lbl_8027A348@l
    addi r4, r3, 0x1d
    li r3, 0xf
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1e
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x1c
    stw r0, 0x1c(r1)
    bl fn_80007668
    lis r4, lbl_8032E788@ha
    mr r3, r16
    addi r5, r4, lbl_8032E788@l
    mr r4, r17
    lwz r7, 0x6c(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r17
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    L_801DC0AC:
    addi r0, r30, 0x38
    li r4, 0x0
    extsh r17, r0
    addi r0, r17, 0x1c
    extsh. r0, r0
    ble L_801DC0E0
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r17, r0
    bge L_801DC0E0
    li r4, 0x1
    L_801DC0E0:
    clrlwi. r0, r4, 24
    beq L_801DC204
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x44
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r17, r17, r28
    stw r4, 0x4c(r1)
    xoris r0, r17, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r5, 0x4330
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
    stw r3, 0x3c(r1)
    lis r3, lbl_8027A348@ha
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x38(r1)
    addi r3, r3, lbl_8027A348@l
    addi r4, r3, 0x1d
    li r3, 0xf
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_80007668
    lis r4, lbl_8032E788@ha
    mr r3, r16
    addi r5, r4, lbl_8032E788@l
    mr r4, r17
    lwz r7, 0x18(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r17
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    L_801DC204:
    addi r0, r30, 0x54
    li r4, 0x0
    extsh r17, r0
    addi r0, r17, 0x1c
    extsh. r0, r0
    ble L_801DC238
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r17, r0
    bge L_801DC238
    li r4, 0x1
    L_801DC238:
    clrlwi. r0, r4, 24
    beq L_801DC35C
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x54
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r17, r17, r28
    stw r4, 0x4c(r1)
    xoris r0, r17, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r5, 0x4330
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
    stw r3, 0x3c(r1)
    lis r3, lbl_8027A348@ha
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x38(r1)
    addi r3, r3, lbl_8027A348@l
    addi r4, r3, 0x62
    li r3, 0xf
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1d
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl fn_80007668
    lis r4, lbl_8032E788@ha
    mr r3, r16
    addi r5, r4, lbl_8032E788@l
    mr r4, r17
    lha r7, 0x70(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r17
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    L_801DC35C:
    addi r0, r30, 0x70
    li r4, 0x0
    extsh r17, r0
    addi r0, r17, 0x1c
    extsh. r0, r0
    ble L_801DC390
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r17, r0
    bge L_801DC390
    li r4, 0x1
    L_801DC390:
    clrlwi. r0, r4, 24
    beq L_801DC4B4
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x66
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r17, r17, r28
    stw r4, 0x4c(r1)
    xoris r0, r17, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r5, 0x4330
    xoris r3, r16, 0x8000
    xoris r0, r17, 0x8000
    stw r3, 0x3c(r1)
    lis r3, lbl_8027A348@ha
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x38(r1)
    addi r3, r3, lbl_8027A348@l
    addi r4, r3, 0x62
    li r3, 0xf
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1d
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    lis r4, lbl_8032E788@ha
    mr r3, r16
    addi r5, r4, lbl_8032E788@l
    mr r4, r17
    lha r7, 0x72(r5)
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    mr r3, r31
    add r0, r27, r17
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    L_801DC4B4:
    addi r0, r30, 0x8c
    li r4, 0x0
    extsh r16, r0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble L_801DC4E8
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge L_801DC4E8
    li r4, 0x1
    L_801DC4E8:
    clrlwi. r0, r4, 24
    beq L_801DC644
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x76
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r16, r16, r28
    stw r4, 0x4c(r1)
    xoris r0, r16, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_80149F0C
    cmplwi r3, 0x0
    beq L_801DC5BC
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_80149F0C
    lwz r3, 0x188(r3)
    bl fn_800A6E2C
    extsh r4, r25
    lis r5, 0x4330
    addi r0, r4, 0x80
    stw r5, 0x48(r1)
    xoris r4, r0, 0x8000
    lfd f2, lbl_803691E0(r0)
    stw r4, 0x4c(r1)
    xoris r0, r16, 0x8000
    mr r4, r3
    li r3, 0x2
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_801DC60C
    L_801DC5BC:
    extsh r3, r25
    lis r5, 0x4330
    addi r3, r3, 0x80
    xoris r0, r16, 0x8000
    xoris r4, r3, 0x8000
    lis r3, lbl_8027A348@ha
    stw r4, 0x4c(r1)
    addi r3, r3, lbl_8027A348@l
    lfd f2, lbl_803691E0(r0)
    addi r4, r3, 0x84
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DC60C:
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    L_801DC644:
    addi r30, r30, 0xa8
    li r4, 0x0
    extsh r19, r30
    addi r0, r19, 0x1c
    extsh. r0, r0
    ble L_801DC678
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r19, r0
    bge L_801DC678
    li r4, 0x1
    L_801DC678:
    clrlwi. r0, r4, 24
    beq L_801DC6F4
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x8d
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r16, r19, r28
    stw r4, 0x4c(r1)
    xoris r0, r16, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    mr r3, r31
    add r0, r27, r16
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801DC6F4:
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    addi r0, r1, 0x24
    li r18, 0x80
    stw r0, 0x8(r1)
    li r17, 0x0
    li r16, 0x0
    li r23, 0x0
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    bl fn_80014ABC
    add r19, r19, r28
    extsh r24, r25
    li r22, 0x1
    L_801DC758:
    clrlwi. r3, r22, 24
    beq L_801DC778
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r20, r0, r4
    b L_801DC77C
    L_801DC778:
    li r20, 0x0
    L_801DC77C:
    lwz r3, 0x188(r20)
    cmplwi r3, 0x0
    beq L_801DC998
    lwz r5, 0x190(r20)
    addi r4, r1, 0x24
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_801DC998
    lwz r0, 0x1a0(r20)
    rlwinm. r0, r0, 0, 12, 12
    beq L_801DC998
    li r23, 0x1
    bl fn_800A6E2C
    lfs f1, lbl_803691D4(r0)
    li r4, -0x1
    bl fn_80010354
    extsh r21, r3
    extsh r3, r18
    add r0, r21, r29
    add r0, r3, r0
    cmpw r0, r26
    bgt L_801DC918
    L_801DC7D8:
    extsh. r0, r17
    beq L_801DC870
    extsh r16, r16
    li r4, 0x0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble L_801DC810
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge L_801DC810
    li r4, 0x1
    L_801DC810:
    clrlwi. r0, r4, 24
    beq L_801DC870
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x21
    bl fn_8000D8EC
    extsh r4, r17
    lis r5, 0x4330
    xoris r4, r4, 0x8000
    add r0, r16, r28
    stw r4, 0x4c(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0x2
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DC870:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble L_801DC8A0
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge L_801DC8A0
    li r5, 0x1
    L_801DC8A0:
    clrlwi. r0, r5, 24
    beq L_801DC8F8
    lwz r3, 0x188(r20)
    bl fn_800A6E2C
    extsh r0, r18
    lis r5, 0x4330
    add r0, r24, r0
    stw r5, 0x48(r1)
    xoris r4, r0, 0x8000
    lfd f2, lbl_803691E0(r0)
    stw r4, 0x4c(r1)
    xoris r0, r19, 0x8000
    mr r4, r3
    li r3, 0x2
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DC8F8:
    add r3, r18, r21
    add r0, r29, r18
    add r3, r24, r3
    mr r16, r30
    add r0, r21, r0
    extsh r17, r3
    extsh r18, r0
    b L_801DC998
    L_801DC918:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble L_801DC948
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge L_801DC948
    li r5, 0x1
    L_801DC948:
    clrlwi. r0, r5, 24
    beq L_801DC96C
    mr r3, r31
    add r0, r27, r19
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801DC96C:
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    li r18, 0x80
    addi r19, r19, 0x1c
    addi r30, r30, 0x1c
    b L_801DC7D8
    L_801DC998:
    addi r22, r22, 0x1
    cmpwi r22, 0x9f
    ble L_801DC758
    clrlwi. r0, r23, 24
    bne L_801DCA34
    extsh r5, r30
    li r4, 0x0
    addi r0, r5, 0x1c
    extsh. r0, r0
    ble L_801DC9DC
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge L_801DC9DC
    li r4, 0x1
    L_801DC9DC:
    clrlwi. r0, r4, 24
    beq L_801DCA34
    addi r4, r24, 0x80
    add r0, r5, r28
    lis r5, 0x4330
    lis r3, lbl_8027A348@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x4c(r1)
    addi r3, r3, lbl_8027A348@l
    lfd f2, lbl_803691E0(r0)
    addi r4, r3, 0x84
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DCA34:
    extsh r5, r30
    li r4, 0x0
    addi r0, r5, 0x1c
    extsh. r0, r0
    ble L_801DCA64
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge L_801DCA64
    li r4, 0x1
    L_801DCA64:
    clrlwi. r0, r4, 24
    beq L_801DCA8C
    mr r3, r31
    add r0, r28, r27
    lwz r12, 0x0(r31)
    add r0, r5, r0
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801DCA8C:
    addi r30, r30, 0x1c
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    extsh r16, r30
    li r4, 0x0
    addi r0, r16, 0x1c
    extsh. r0, r0
    ble L_801DCADC
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r16, r0
    bge L_801DCADC
    li r4, 0x1
    L_801DCADC:
    clrlwi. r0, r4, 24
    beq L_801DCB58
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x9c
    bl fn_8000D8EC
    extsh r0, r25
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    add r17, r16, r28
    stw r4, 0x4c(r1)
    xoris r0, r17, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    mr r3, r31
    add r0, r27, r17
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801DCB58:
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_802C8364@ha
    add r20, r16, r28
    addi r3, r3, lbl_802C8364@l
    li r22, 0x80
    lwz r17, 0x48(r3)
    li r23, 0x0
    li r21, 0x0
    li r16, 0x0
    b L_801DCDD4
    L_801DCB98:
    lwz r0, 0x1a0(r17)
    lwz r19, 0x184(r17)
    rlwinm. r0, r0, 0, 16, 16
    beq L_801DCDD0
    lwz r3, 0x188(r17)
    li r16, 0x1
    bl fn_800A6E2C
    lfs f1, lbl_803691D4(r0)
    li r4, -0x1
    bl fn_80010354
    extsh r18, r3
    extsh r3, r22
    add r0, r18, r29
    add r0, r3, r0
    cmpw r0, r26
    bgt L_801DCD50
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble L_801DCC08
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge L_801DCC08
    li r5, 0x1
    L_801DCC08:
    clrlwi. r0, r5, 24
    beq L_801DCD50
    L_801DCC10:
    extsh. r0, r23
    beq L_801DCCA8
    extsh r21, r21
    li r4, 0x0
    addi r0, r21, 0x1c
    extsh. r0, r0
    ble L_801DCC48
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r21, r0
    bge L_801DCC48
    li r4, 0x1
    L_801DCC48:
    clrlwi. r0, r4, 24
    beq L_801DCCA8
    lis r3, lbl_8027A348@ha
    addi r3, r3, lbl_8027A348@l
    addi r3, r3, 0x21
    bl fn_8000D8EC
    extsh r4, r23
    lis r5, 0x4330
    xoris r4, r4, 0x8000
    add r0, r21, r28
    stw r4, 0x4c(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_803691E0(r0)
    stw r5, 0x48(r1)
    li r3, 0x2
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DCCA8:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble L_801DCCD8
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge L_801DCCD8
    li r5, 0x1
    L_801DCCD8:
    clrlwi. r0, r5, 24
    beq L_801DCD30
    lwz r3, 0x188(r17)
    bl fn_800A6E2C
    extsh r0, r22
    lis r5, 0x4330
    add r0, r24, r0
    stw r5, 0x48(r1)
    xoris r4, r0, 0x8000
    lfd f2, lbl_803691E0(r0)
    stw r4, 0x4c(r1)
    xoris r0, r20, 0x8000
    mr r4, r3
    li r3, 0x2
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DCD30:
    add r3, r22, r18
    add r0, r29, r22
    add r3, r24, r3
    mr r21, r30
    add r0, r18, r0
    extsh r23, r3
    extsh r22, r0
    b L_801DCDD0
    L_801DCD50:
    addi r0, r30, 0x1c
    li r5, 0x0
    extsh. r0, r0
    ble L_801DCD80
    lha r3, 0x14(r31)
    extsh r4, r30
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r4, r0
    bge L_801DCD80
    li r5, 0x1
    L_801DCD80:
    clrlwi. r0, r5, 24
    beq L_801DCDA4
    mr r3, r31
    add r0, r27, r20
    lwz r12, 0x0(r31)
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801DCDA4:
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    li r22, 0x80
    addi r20, r20, 0x1c
    addi r30, r30, 0x1c
    b L_801DCC10
    L_801DCDD0:
    mr r17, r19
    L_801DCDD4:
    cmplwi r17, 0x0
    bne L_801DCB98
    clrlwi. r0, r16, 24
    bne L_801DCE6C
    extsh r5, r30
    li r4, 0x0
    addi r0, r5, 0x1c
    extsh. r0, r0
    ble L_801DCE14
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge L_801DCE14
    li r4, 0x1
    L_801DCE14:
    clrlwi. r0, r4, 24
    beq L_801DCE6C
    addi r4, r24, 0x80
    add r0, r5, r28
    lis r5, 0x4330
    lis r3, lbl_8027A348@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x4c(r1)
    addi r3, r3, lbl_8027A348@l
    lfd f2, lbl_803691E0(r0)
    addi r4, r3, 0x84
    stw r5, 0x48(r1)
    li r3, 0xf
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_801DCE6C:
    extsh r5, r30
    li r4, 0x0
    addi r16, r5, 0x1c
    extsh. r0, r16
    ble L_801DCE9C
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    bge L_801DCE9C
    li r4, 0x1
    L_801DCE9C:
    clrlwi. r0, r4, 24
    beq L_801DCEC4
    mr r3, r31
    add r0, r28, r27
    lwz r12, 0x0(r31)
    add r0, r5, r0
    extsh r4, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_801DCEC4:
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_803691D8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lha r0, 0x3e(r31)
    li r4, 0x0
    add r0, r15, r0
    extsh. r3, r0
    addi r0, r3, 0x1c
    extsh r5, r0
    blt L_801DCF30
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    blt L_801DCF34
    L_801DCF30:
    li r4, 0x1
    L_801DCF34:
    stb r4, 0x5c(r31)
    addi r3, r31, 0x50
    lwz r12, 0x50(r31)
    lwz r4, 0x34(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    extsh. r0, r30
    extsh r5, r16
    li r4, 0x0
    blt L_801DCF78
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    blt L_801DCF7C
    L_801DCF78:
    li r4, 0x1
    L_801DCF7C:
    stb r4, 0x84(r31)
    addi r3, r31, 0x78
    lwz r12, 0x78(r31)
    lwz r4, 0x34(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lmw r15, 0x5c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_801DCFAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_8014F304
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DCFE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x80
    li r7, 0x78
    stw r0, 0x14(r1)
    addi r8, r1, 0x8
    lha r6, 0x12(r3)
    lha r0, 0x16(r3)
    li r3, 0x50
    subf r6, r6, r0
    li r0, 0xe6
    stb r7, 0x9(r1)
    extsh r6, r6
    li r7, 0x10
    stb r5, 0x8(r1)
    subi r5, r6, 0x10
    mr r6, r4
    stb r3, 0xa(r1)
    extsh r5, r5
    li r3, 0x10
    stb r0, 0xb(r1)
    bl fn_8015EF6C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DD050(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801DD100
    lis r3, lbl_80298398@ha
    addic. r0, r30, 0x78
    addi r0, r3, lbl_80298398@l
    stw r0, 0x0(r30)
    beq L_801DD0A4
    lis r4, lbl_8028FFA0@ha
    addi r3, r30, 0x78
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0x78(r30)
    lwz r12, 0x78(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_801DD0A4:
    addic. r0, r30, 0x50
    beq L_801DD0CC
    lis r4, lbl_8028FFA0@ha
    addi r3, r30, 0x50
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0x50(r30)
    lwz r12, 0x50(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_801DD0CC:
    cmplwi r30, 0x0
    beq L_801DD0F0
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r30)
    beq L_801DD0F0
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r30)
    L_801DD0F0:
    extsh. r0, r31
    ble L_801DD100
    mr r3, r30
    bl fn_800C21CC
    L_801DD100:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
