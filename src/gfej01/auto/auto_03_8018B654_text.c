extern void fn_8018B654(...);
extern void fn_8018B6C0(...);
extern void fn_8018B73C(...);
extern void fn_8018C2BC(...);
extern void fn_8018C318(...);
extern void fn_8018C4F0(...);
extern void fn_8018C5E4(...);
extern void fn_8018C8D0(...);
extern void fn_8018CAC8(...);
extern void fn_8018CBA4(...);
extern void fn_8018CBE0(...);
extern void fn_8018CF2C(...);
extern void fn_8018CF68(...);
extern void fn_8018D2DC(...);
extern void fn_8018D620(...);
extern void fn_8018D65C(...);
extern void fn_8018D6B8(...);
extern void fn_8018D9D0(...);
extern void fn_8018DA0C(...);
extern void fn_8018DD68(...);
extern void fn_8018DDD4(...);
extern void fn_8018DE28(...);
extern void fn_8018DE94(...);
extern void fn_8018DEE4(...);
extern void fn_8018DF50(...);
extern void fn_8018DFA0(...);
extern void fn_8018E00C(...);
extern void fn_8018E05C(...);
extern void fn_8018E18C(...);
extern void fn_8018E1F4(...);
extern void fn_8018E344(...);
extern void fn_8018E3B0(...);
extern void fn_8018E5CC(...);
extern void fn_800067BC(...);
extern void fn_80006B18(...);
extern void fn_800072B0(...);
extern void fn_80007340(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009E80(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_8001BDA4(...);
extern void fn_8001BF18(...);
extern void fn_8001C840(...);
extern void fn_8001CD88(...);
extern void fn_8001E150(...);
extern void fn_80036EAC(...);
extern void fn_800584C8(...);
extern void fn_8005B9A4(...);
extern void fn_8005BAEC(...);
extern void fn_8005BB50(...);
extern void fn_8005BBB8(...);
extern void fn_8005E754(...);
extern void fn_8005E7B4(...);
extern void fn_8005E814(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005FC9C(...);
extern void fn_800606CC(...);
extern void fn_80060960(...);
extern void fn_80060B30(...);
extern void fn_80069188(...);
extern void fn_8006E05C(...);
extern void fn_8006E180(...);
extern void fn_8008B430(...);
extern void fn_8008B604(...);
extern void fn_800C1D94(...);
extern void fn_800C21CC(...);
extern void fn_800C6DA4(...);
extern void fn_800C72E4(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_800C92C4(...);
extern void fn_80102820(...);
extern void fn_801030E0(...);
extern void fn_80136190(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_8014FE40(...);
extern void fn_8015142C(...);
extern void fn_80156D5C(...);
extern void fn_8015EF6C(...);
extern void fn_8018B218(...);
extern void fn_801FCECC(...);
extern void fn_801FCF18(...);
extern void fn_801FD3C4(...);
extern void fn_8021F400(...);
extern void fn_8021F7A0(...);
extern void fn_8021F7E8(...);
extern void fn_8022C550(...);
extern void fn_8022EAC8(...);
extern unsigned char lbl_80272F68;
extern unsigned char lbl_80273124;
extern unsigned char lbl_80273210;
extern unsigned char lbl_802732F8;
extern unsigned char lbl_80281338;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_80290C78;
extern unsigned char lbl_80290CBC;
extern unsigned char lbl_80290CEC;
extern unsigned char lbl_80290D1C;
extern unsigned char lbl_80290D50;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80368860;
extern unsigned char lbl_80368864;
extern unsigned char lbl_80368868;
extern unsigned char lbl_8036886C;
extern unsigned char lbl_80368870;
extern unsigned char lbl_80368874;
extern unsigned char lbl_80368878;
extern unsigned char lbl_80368880;
extern unsigned char lbl_80368888;
extern unsigned char lbl_8036888C;
extern unsigned char lbl_80368890;
extern unsigned char lbl_80368894;
extern unsigned char lbl_80368898;
extern unsigned char lbl_8036889C;
extern unsigned char lbl_803688A0;
extern unsigned char lbl_803688A4;
extern unsigned char lbl_803688A8;
extern unsigned char lbl_803688AC;
extern unsigned char lbl_803688B0;
extern unsigned char lbl_803688B4;
extern unsigned char lbl_803688B8;
extern unsigned char lbl_803688C0;
extern unsigned char lbl_803688C8;
extern unsigned char lbl_803688CC;
extern unsigned char lbl_803688D0;
extern unsigned char lbl_803688D8;
extern unsigned char lbl_803688DC;
extern unsigned char lbl_803688E0;
extern unsigned char lbl_803688E8;
extern unsigned char lbl_803688F0;
extern unsigned char lbl_803688F4;
extern unsigned char lbl_80369FD0;
extern unsigned char lbl_80369FD4;
extern void strlen(...);

asm void fn_8018B654(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80273124@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80273124@l
    addi r3, r3, 0xd2
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_8018B6AC
    lis r4, lbl_80273124@ha
    addi r3, r31, 0x34
    addi r4, r4, lbl_80273124@l
    addi r4, r4, 0xd2
    bl fn_8006E180
    mr r3, r31
    bl fn_8000C158
    lis r3, fn_8018B73C@ha
    mr r4, r31
    addi r3, r3, fn_8018B73C@l
    bl fn_800584C8
    L_8018B6AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018B6C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80273124@ha
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x1
    lfs f1, lbl_80368868(r0)
    lis r5, 0x1
    sth r6, 0x30(r3)
    addi r4, r4, lbl_80273124@l
    lfs f0, lbl_8036886C(r0)
    sth r0, 0x32(r3)
    subi r0, r5, 0x1
    stw r6, 0x34(r3)
    stfs f1, 0x38(r3)
    stfs f0, 0x3c(r3)
    sth r6, 0x44(r3)
    sth r6, 0x46(r3)
    sth r6, 0x54(r3)
    sth r0, 0x48(r3)
    sth r0, 0x4a(r3)
    sth r0, 0x4c(r3)
    sth r0, 0x4e(r3)
    sth r0, 0x50(r3)
    sth r0, 0x52(r3)
    addi r3, r4, 0xd2
    bl fn_8005BBB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018B73C(...) {
    nofralloc
    stwu r1, -0x300(r1)
    mflr r0
    stw r0, 0x304(r1)
    stfd f31, 0x2f0(r1)
    psq_st f31, 0x2f8(r1), 0, 0
    stfd f30, 0x2e0(r1)
    psq_st f30, 0x2e8(r1), 0, 0
    stfd f29, 0x2d0(r1)
    psq_st f29, 0x2d8(r1), 0, 0
    stmw r14, 0x288(r1)
    lis r4, lbl_8032E788@ha
    lis r5, lbl_80272F68@ha
    addi r14, r4, lbl_8032E788@l
    mr r25, r3
    lbz r0, 0x9d(r14)
    addi r31, r5, lbl_80272F68@l
    lbz r15, 0x51d(r14)
    extrwi r0, r0, 2, 28
    cmplwi r0, 0x2
    beq L_8018C290
    lha r3, 0x46(r25)
    cmpwi r3, 0x0
    bgt L_8018B7FC
    lha r0, 0x32(r25)
    cmpwi r0, 0x1
    beq L_8018B7D8
    bge L_8018B804
    cmpwi r0, 0x0
    bge L_8018B7B4
    b L_8018B804
    L_8018B7B4:
    lha r3, 0x44(r25)
    addi r0, r3, 0x1
    sth r0, 0x44(r25)
    lha r0, 0x44(r25)
    cmpwi r0, 0x8
    ble L_8018B804
    li r0, 0x8
    sth r0, 0x44(r25)
    b L_8018B804
    L_8018B7D8:
    lha r3, 0x44(r25)
    subi r0, r3, 0x1
    sth r0, 0x44(r25)
    lha r0, 0x44(r25)
    cmpwi r0, 0x0
    bge L_8018B804
    li r0, 0x0
    sth r0, 0x44(r25)
    b L_8018B804
    L_8018B7FC:
    subi r0, r3, 0x1
    sth r0, 0x46(r25)
    L_8018B804:
    lha r4, 0x44(r25)
    lis r0, 0x4330
    stw r0, 0x240(r1)
    li r3, 0x4
    xoris r0, r4, 0x8000
    lfd f3, lbl_803688C0(r0)
    stw r0, 0x244(r1)
    lfs f1, lbl_80368868(r0)
    lfd f0, 0x240(r1)
    lfs f2, lbl_80368888(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036888C(r0)
    bl fn_800067BC
    stfs f1, 0x38(r25)
    lfs f0, lbl_8036886C(r0)
    stfs f0, 0x3c(r25)
    lhz r3, 0x30(r25)
    clrlwi. r0, r3, 31
    beq L_8018B898
    rlwinm r3, r3, 0, 16, 30
    lis r0, 0x4330
    sth r3, 0x30(r25)
    lfd f1, lbl_803688C0(r0)
    lha r3, 0x40(r25)
    stw r0, 0x240(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x244(r1)
    lfd f0, 0x240(r1)
    stw r0, 0x248(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r25)
    lha r0, 0x42(r25)
    xoris r0, r0, 0x8000
    stw r0, 0x24c(r1)
    lfd f0, 0x248(r1)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r25)
    L_8018B898:
    li r0, 0x1c
    addi r5, r1, 0x154
    addi r4, r31, 0x8
    mtctr r0
    L_8018B8A8:
    lwz r3, 0x4(r4)
    lwzu r0, 0x8(r4)
    stw r3, 0x4(r5)
    stwu r0, 0x8(r5)
    bdnz L_8018B8A8
    lwz r3, 0x4(r4)
    mulli r0, r15, 0xc
    addi r16, r1, 0x158
    stw r3, 0x4(r5)
    add r16, r16, r0
    lhz r0, 0x0(r16)
    sth r0, 0x48(r25)
    lhz r0, 0x2(r16)
    sth r0, 0x4a(r25)
    lhz r0, 0x4(r16)
    sth r0, 0x4c(r25)
    lhz r0, 0x6(r16)
    sth r0, 0x4e(r25)
    lhz r0, 0x8(r16)
    sth r0, 0x50(r25)
    lhz r0, 0xa(r16)
    sth r0, 0x52(r25)
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lbz r0, 0x9d(r14)
    extrwi. r0, r0, 2, 28
    bne L_8018BF70
    lfs f30, 0x3c(r25)
    li r3, 0x2
    lfs f31, 0x38(r25)
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x34(r25)
    stw r0, 0x14(r1)
    bl fn_8006E05C
    mr r14, r3
    lwz r3, 0x0(r3)
    lhz r16, 0x2(r3)
    lhz r15, 0x0(r3)
    bl fn_8000A228
    lfs f1, lbl_80368870(r0)
    lfs f3, lbl_80368890(r0)
    fmr f2, f1
    lfs f4, lbl_80368874(r0)
    bl fn_80009D44
    lwz r0, 0x4(r14)
    cmplwi r0, 0x0
    beq L_8018B98C
    lwz r3, 0x34(r25)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x11
    bl fn_80009E80
    b L_8018B99C
    L_8018B98C:
    lwz r3, 0x34(r25)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    L_8018B99C:
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368870(r0)
    bl fn_80007870
    lfs f3, lbl_80368870(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r16, 0x24c(r1)
    lfd f4, lbl_80368880(r0)
    stw r0, 0x248(r1)
    lfd f0, 0x248(r1)
    stw r15, 0x244(r1)
    fsubs f1, f0, f4
    stw r0, 0x240(r1)
    lfd f0, 0x240(r1)
    fadds f1, f31, f1
    stw r16, 0x254(r1)
    fsubs f2, f0, f4
    stw r0, 0x250(r1)
    lfd f0, 0x250(r1)
    fadds f2, f30, f2
    stw r15, 0x25c(r1)
    fsubs f3, f0, f4
    stw r0, 0x258(r1)
    lfd f0, 0x258(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f3, lbl_80368894(r0)
    li r3, 0x1
    lfs f2, 0x3c(r25)
    lfs f1, lbl_80368898(r0)
    lfs f0, 0x38(r25)
    fadds f31, f3, f2
    fadds f30, f1, f0
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x34(r25)
    stw r0, 0x10(r1)
    bl fn_8006E05C
    mr r14, r3
    lwz r3, 0x0(r3)
    lhz r16, 0x2(r3)
    lhz r15, 0x0(r3)
    bl fn_8000A228
    lfs f1, lbl_80368870(r0)
    lfs f3, lbl_8036889C(r0)
    fmr f2, f1
    lfs f4, lbl_80368874(r0)
    bl fn_80009D44
    lwz r0, 0x4(r14)
    cmplwi r0, 0x0
    beq L_8018BAB4
    lwz r3, 0x34(r25)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x11
    bl fn_80009E80
    b L_8018BAC4
    L_8018BAB4:
    lwz r3, 0x34(r25)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    L_8018BAC4:
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368870(r0)
    bl fn_80007870
    lfs f3, lbl_80368870(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r16, 0x25c(r1)
    lfd f4, lbl_80368880(r0)
    stw r0, 0x258(r1)
    lfd f0, 0x258(r1)
    stw r15, 0x254(r1)
    fsubs f1, f0, f4
    stw r0, 0x250(r1)
    lfd f0, 0x250(r1)
    fadds f1, f30, f1
    stw r16, 0x24c(r1)
    fsubs f2, f0, f4
    stw r0, 0x248(r1)
    lfd f0, 0x248(r1)
    fadds f2, f31, f2
    stw r15, 0x244(r1)
    fsubs f3, f0, f4
    stw r0, 0x240(r1)
    lfd f0, 0x240(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0x1a
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r15, 0x144(r31)
    mr r28, r25
    lwz r0, 0x13c(r31)
    addi r30, r1, 0x40
    stw r15, 0x27c(r1)
    addi r29, r1, 0xc4
    lwz r15, 0x148(r31)
    addi r27, r1, 0x94
    stw r0, 0x98(r1)
    li r26, 0x0
    lwz r0, 0x27c(r1)
    stw r15, 0x260(r1)
    lwz r15, 0x14c(r31)
    stw r0, 0xa0(r1)
    lwz r0, 0x260(r1)
    stw r15, 0x264(r1)
    lwz r15, 0x150(r31)
    stw r0, 0xa4(r1)
    lwz r0, 0x264(r1)
    stw r15, 0x268(r1)
    lwz r15, 0x154(r31)
    stw r0, 0xa8(r1)
    lwz r0, 0x268(r1)
    stw r15, 0x26c(r1)
    lwz r15, 0x158(r31)
    stw r0, 0xac(r1)
    lwz r0, 0x26c(r1)
    stw r15, 0x270(r1)
    lwz r15, 0x15c(r31)
    stw r0, 0xb0(r1)
    lwz r0, 0x270(r1)
    stw r15, 0x274(r1)
    lwz r15, 0x160(r31)
    stw r0, 0xb4(r1)
    lwz r0, 0x274(r1)
    stw r15, 0x278(r1)
    lwz r16, 0xf0(r31)
    lwz r17, 0xf4(r31)
    lwz r18, 0xf8(r31)
    lwz r19, 0xfc(r31)
    lwz r20, 0x100(r31)
    lwz r21, 0x104(r31)
    lwz r22, 0x108(r31)
    lwz r23, 0x10c(r31)
    lwz r24, 0x110(r31)
    lwz r12, 0x114(r31)
    lwz r11, 0x118(r31)
    lwz r10, 0x11c(r31)
    lwz r9, 0x120(r31)
    lwz r8, 0x124(r31)
    lwz r7, 0x128(r31)
    lwz r6, 0x12c(r31)
    lwz r5, 0x130(r31)
    lwz r4, 0x134(r31)
    lwz r3, 0x138(r31)
    lwz r14, 0x140(r31)
    lwz r15, 0x164(r31)
    stw r0, 0xb8(r1)
    lwz r0, 0x278(r1)
    stw r16, 0x40(r1)
    stw r17, 0x44(r1)
    stw r18, 0x48(r1)
    stw r19, 0x4c(r1)
    stw r20, 0x50(r1)
    stw r21, 0x54(r1)
    stw r22, 0xc4(r1)
    stw r23, 0xc8(r1)
    stw r24, 0xcc(r1)
    stw r12, 0xd0(r1)
    stw r11, 0xd4(r1)
    stw r10, 0xd8(r1)
    stw r9, 0xdc(r1)
    stw r8, 0xe0(r1)
    stw r7, 0xe4(r1)
    stw r6, 0xe8(r1)
    stw r5, 0xec(r1)
    stw r4, 0xf0(r1)
    stw r3, 0x94(r1)
    stw r14, 0x9c(r1)
    stw r0, 0xbc(r1)
    stw r15, 0xc0(r1)
    L_8018BCA0:
    lfs f3, 0x3c(r25)
    li r3, 0x1
    lfs f2, 0x4(r29)
    lfs f1, 0x38(r25)
    lfs f0, 0x0(r29)
    fadds f31, f3, f2
    lfs f29, 0x0(r30)
    fadds f30, f1, f0
    bl fn_8018B218
    addi r0, r26, 0x2
    lwz r3, 0x0(r3)
    clrlwi r4, r0, 16
    cmplwi r4, 0xffff
    stw r3, 0xc(r1)
    beq L_8018BDE0
    lwz r3, 0x34(r25)
    bl fn_8006E05C
    mr r14, r3
    lwz r3, 0x0(r3)
    lhz r16, 0x2(r3)
    lhz r15, 0x0(r3)
    bl fn_8000A228
    lfs f1, lbl_80368870(r0)
    fmr f3, f29
    lfs f4, lbl_80368874(r0)
    fmr f2, f1
    bl fn_80009D44
    lwz r0, 0x4(r14)
    cmplwi r0, 0x0
    beq L_8018BD34
    addi r0, r26, 0x2
    lwz r3, 0x34(r25)
    clrlwi r4, r0, 16
    li r5, 0x0
    li r6, 0x11
    bl fn_80009E80
    b L_8018BD48
    L_8018BD34:
    addi r0, r26, 0x2
    lwz r3, 0x34(r25)
    clrlwi r4, r0, 16
    li r5, 0x11
    bl fn_80009F60
    L_8018BD48:
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368870(r0)
    bl fn_80007870
    lfs f3, lbl_80368870(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r16, 0x25c(r1)
    lfd f4, lbl_80368880(r0)
    stw r0, 0x258(r1)
    lfd f0, 0x258(r1)
    stw r15, 0x254(r1)
    fsubs f1, f0, f4
    stw r0, 0x250(r1)
    lfd f0, 0x250(r1)
    fadds f1, f30, f1
    stw r16, 0x24c(r1)
    fsubs f2, f0, f4
    stw r0, 0x248(r1)
    lfd f0, 0x248(r1)
    fadds f2, f31, f2
    stw r15, 0x244(r1)
    fsubs f3, f0, f4
    stw r0, 0x240(r1)
    lfd f0, 0x240(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    L_8018BDE0:
    lhz r17, 0x48(r28)
    lfs f3, 0x3c(r25)
    lfs f2, 0x4(r27)
    cmplwi r17, 0xffff
    lfs f1, 0x38(r25)
    lfs f0, 0x0(r27)
    fadds f30, f3, f2
    fadds f29, f1, f0
    beq L_8018BF50
    lwz r3, 0x34(r25)
    mr r4, r17
    bl fn_8006E05C
    lwz r4, 0x0(r3)
    lis r0, 0x4330
    stw r0, 0x258(r1)
    li r3, 0x1
    lhz r0, 0x2(r4)
    lfd f1, lbl_80368880(r0)
    stw r0, 0x25c(r1)
    lfs f2, lbl_80368878(r0)
    lfd f0, 0x258(r1)
    fsubs f0, f0, f1
    fnmsubs f29, f2, f0, f29
    bl fn_8018B218
    lwz r0, 0x0(r3)
    cmplwi r17, 0xffff
    stw r0, 0x8(r1)
    beq L_8018BF50
    lwz r3, 0x34(r25)
    mr r4, r17
    bl fn_8006E05C
    mr r14, r3
    lwz r3, 0x0(r3)
    lhz r16, 0x2(r3)
    lhz r15, 0x0(r3)
    bl fn_8000A228
    lfs f1, lbl_80368870(r0)
    lfs f3, lbl_803688A0(r0)
    fmr f2, f1
    lfs f4, lbl_80368874(r0)
    bl fn_80009D44
    lwz r0, 0x4(r14)
    cmplwi r0, 0x0
    beq L_8018BEA8
    lwz r3, 0x34(r25)
    mr r4, r17
    li r5, 0x0
    li r6, 0x11
    bl fn_80009E80
    b L_8018BEB8
    L_8018BEA8:
    lwz r3, 0x34(r25)
    mr r4, r17
    li r5, 0x11
    bl fn_80009F60
    L_8018BEB8:
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368870(r0)
    bl fn_80007870
    lfs f3, lbl_80368870(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r16, 0x25c(r1)
    lfd f4, lbl_80368880(r0)
    stw r0, 0x258(r1)
    lfd f0, 0x258(r1)
    stw r15, 0x254(r1)
    fsubs f1, f0, f4
    stw r0, 0x250(r1)
    lfd f0, 0x250(r1)
    fadds f1, f29, f1
    stw r16, 0x24c(r1)
    fsubs f2, f0, f4
    stw r0, 0x248(r1)
    lfd f0, 0x248(r1)
    fadds f2, f30, f2
    stw r15, 0x244(r1)
    fsubs f3, f0, f4
    stw r0, 0x240(r1)
    lfd f0, 0x240(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    L_8018BF50:
    addi r26, r26, 0x1
    addi r29, r29, 0x8
    cmpwi r26, 0x6
    addi r28, r28, 0x2
    addi r27, r27, 0x8
    addi r30, r30, 0x4
    blt L_8018BCA0
    b L_8018C290
    L_8018BF70:
    lha r0, 0x46(r25)
    cmpwi r0, 0x0
    bgt L_8018BFEC
    lha r0, 0x44(r25)
    cmpwi r0, 0x0
    bne L_8018BFA8
    lis r3, lbl_80281338@ha
    addi r3, r3, lbl_80281338@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_8018BFA8
    lhz r0, 0x30(r25)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8018BFCC
    L_8018BFA8:
    lha r3, 0x54(r25)
    addi r0, r3, 0x19
    sth r0, 0x54(r25)
    lha r0, 0x54(r25)
    cmpwi r0, 0xff
    ble L_8018BFEC
    li r0, 0xff
    sth r0, 0x54(r25)
    b L_8018BFEC
    L_8018BFCC:
    lha r3, 0x54(r25)
    subi r0, r3, 0x19
    sth r0, 0x54(r25)
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L_8018BFEC
    li r0, 0x0
    sth r0, 0x54(r25)
    L_8018BFEC:
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    ble L_8018C290
    bl fn_8000A228
    lfs f1, lbl_80368870(r0)
    lfs f3, lbl_80368890(r0)
    fmr f2, f1
    lfs f4, lbl_80368874(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    lha r0, 0x54(r25)
    clrlwi r3, r0, 24
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80368870(r0)
    lfs f2, lbl_803688A4(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_80368870(r0)
    lfs f1, lbl_803688A8(r0)
    fmr f4, f3
    lfs f2, lbl_803688AC(r0)
    bl fn_80007818
    lwz r9, lbl_80368864(r0)
    addi r3, r1, 0x24
    lwz r8, lbl_80368860(r0)
    addi r4, r1, 0x20
    lwz r7, lbl_80369FD4(r0)
    addi r5, r1, 0x1c
    lwz r0, lbl_80369FD0(r0)
    addi r6, r1, 0x18
    stw r9, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r7, 0x20(r1)
    stw r0, 0x24(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368870(r0)
    lfs f2, lbl_803688AC(r0)
    lfs f3, lbl_803688A8(r0)
    lfs f4, lbl_803688B0(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368870(r0)
    lfs f3, lbl_803688B4(r0)
    fmr f2, f1
    lfs f4, lbl_80368874(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lwz r28, 0x168(r31)
    li r17, 0x0
    lwz r27, 0x16c(r31)
    mr r14, r25
    lwz r26, 0x170(r31)
    addi r15, r1, 0x28
    lwz r24, 0x174(r31)
    lwz r23, 0x178(r31)
    lwz r22, 0x17c(r31)
    lwz r21, 0x180(r31)
    lwz r20, 0x184(r31)
    lwz r19, 0x188(r31)
    lwz r18, 0x18c(r31)
    lwz r12, 0x190(r31)
    lwz r11, 0x194(r31)
    lwz r10, 0x198(r31)
    lwz r9, 0x19c(r31)
    lwz r8, 0x1a0(r31)
    lwz r7, 0x1a4(r31)
    lwz r6, 0x1a8(r31)
    lwz r5, 0x1ac(r31)
    lwz r4, 0x1b0(r31)
    lwz r3, 0x1b4(r31)
    lwz r0, 0x1b8(r31)
    stw r28, 0x28(r1)
    stw r27, 0x2c(r1)
    stw r26, 0x30(r1)
    stw r24, 0x34(r1)
    stw r23, 0x38(r1)
    stw r22, 0x3c(r1)
    stw r21, 0x58(r1)
    stw r20, 0x5c(r1)
    stw r19, 0x60(r1)
    stw r18, 0x64(r1)
    stw r12, 0x68(r1)
    stw r11, 0x6c(r1)
    stw r10, 0x70(r1)
    stw r9, 0x74(r1)
    stw r8, 0x78(r1)
    stw r7, 0x7c(r1)
    stw r6, 0x80(r1)
    stw r5, 0x84(r1)
    stw r4, 0x88(r1)
    stw r3, 0x8c(r1)
    stw r0, 0x90(r1)
    stb r17, 0xf4(r1)
    L_8018C1AC:
    lhz r0, 0x48(r14)
    cmplwi r0, 0xffff
    beq L_8018C204
    lwz r4, 0x0(r15)
    addi r3, r1, 0xf4
    bl fn_8022EAC8
    cmpwi r17, 0x4
    bne L_8018C1E0
    lis r4, lbl_80273124@ha
    addi r3, r1, 0xf4
    addi r4, r4, lbl_80273124@l
    addi r4, r4, 0xe6
    bl fn_8022EAC8
    L_8018C1E0:
    lhz r0, 0x0(r16)
    addi r3, r1, 0x58
    slwi r4, r0, 2
    subi r0, r4, 0x20
    lwzx r3, r3, r0
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0xf4
    bl fn_8022EAC8
    L_8018C204:
    addi r17, r17, 0x1
    addi r15, r15, 0x4
    cmpwi r17, 0x6
    addi r16, r16, 0x2
    addi r14, r14, 0x2
    blt L_8018C1AC
    lfs f1, lbl_80368874(r0)
    addi r3, r1, 0xf4
    li r4, -0x1
    bl fn_80010354
    extsh r4, r3
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x258(r1)
    add r0, r3, r4
    lfd f1, lbl_803688C0(r0)
    srawi r0, r0, 1
    lfs f2, lbl_803688B8(r0)
    subfic r0, r0, 0x130
    lfs f3, lbl_80368874(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80368870(r0)
    stw r0, 0x25c(r1)
    addi r6, r1, 0xf4
    li r3, 0x1
    li r4, 0x1
    lfd f0, 0x258(r1)
    li r5, 0x0
    fsubs f1, f0, f1
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    L_8018C290:
    psq_l f31, 0x2f8(r1), 0, 0
    lfd f31, 0x2f0(r1)
    psq_l f30, 0x2e8(r1), 0, 0
    lfd f30, 0x2e0(r1)
    psq_l f29, 0x2d8(r1), 0, 0
    lfd f29, 0x2d0(r1)
    lmw r14, 0x288(r1)
    lwz r0, 0x304(r1)
    mtlr r0
    addi r1, r1, 0x300
    blr
}

asm void fn_8018C2BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018C318(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r31, 0x46(r30)
    li r3, -0x1
    lfs f1, lbl_803688C8(r0)
    bl fn_8000FA98
    subfic r3, r3, 0x1c
    extsh r0, r31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r31, r0
    bl fn_8000A228
    lfs f1, lbl_803688CC(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x1
    beq L_8018C3C8
    bge L_8018C3A4
    cmpwi r0, 0x0
    bge L_8018C3AC
    b L_8018C3E0
    L_8018C3A4:
    cmpwi r0, 0x3
    bge L_8018C3E0
    L_8018C3AC:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_8018C3E0
    L_8018C3C8:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    L_8018C3E0:
    bl fn_8000A228
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x1
    beq L_8018C440
    bge L_8018C418
    cmpwi r0, 0x0
    bge L_8018C420
    b L_8018C45C
    L_8018C418:
    cmpwi r0, 0x3
    bge L_8018C45C
    L_8018C420:
    mr r3, r30
    addi r0, r31, 0x1c
    lwz r12, 0x0(r30)
    extsh r4, r0
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L_8018C45C
    L_8018C440:
    mr r3, r30
    addi r0, r31, 0x1c
    lwz r12, 0x0(r30)
    extsh r4, r0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    L_8018C45C:
    bl fn_8000A228
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x2
    beq L_8018C4B8
    bge L_8018C4D8
    cmpwi r0, 0x0
    bge L_8018C494
    b L_8018C4D8
    L_8018C494:
    mr r3, r30
    addi r0, r31, 0x38
    lwz r12, 0x0(r30)
    extsh r4, r0
    li r5, 0x1
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_8018C4D8
    L_8018C4B8:
    mr r3, r30
    addi r0, r31, 0x38
    lwz r12, 0x0(r30)
    extsh r4, r0
    li r5, 0x0
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L_8018C4D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018C4F0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r1, 0x8
    stw r28, 0x20(r1)
    mr r28, r4
    bl fn_8001BF18
    lwz r4, 0x40(r29)
    addi r3, r1, 0x8
    bl fn_8001CD88
    lha r31, 0x44(r29)
    li r3, -0x1
    lfs f1, lbl_803688C8(r0)
    bl fn_8000FA98
    subfic r0, r3, 0x1c
    addi r3, r1, 0x8
    srawi r0, r0, 1
    extsh r29, r0
    bl fn_8001C840
    extsh r30, r31
    lis r6, 0x4330
    addi r4, r30, 0x18
    extsh r0, r28
    xoris r5, r4, 0x8000
    stw r6, 0x10(r1)
    add r31, r0, r29
    lis r4, lbl_80273210@ha
    stw r5, 0x14(r1)
    xoris r0, r31, 0x8000
    lfd f2, lbl_803688D0(r0)
    addi r4, r4, lbl_80273210@l
    lfd f0, 0x10(r1)
    mr r5, r3
    stw r0, 0x1c(r1)
    addi r4, r4, 0x1d
    fsubs f1, f0, f2
    li r3, 0x2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    mr r4, r30
    mr r5, r31
    addi r3, r1, 0x8
    bl fn_8008B604
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001BDA4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8018C5E4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lfs f1, lbl_803688C8(r0)
    stw r0, 0x54(r1)
    stmw r27, 0x3c(r1)
    mr r28, r3
    mr r27, r4
    mr r29, r5
    lha r30, 0x44(r3)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x1c
    lis r3, lbl_80273210@ha
    srawi r0, r0, 1
    addi r3, r3, lbl_80273210@l
    extsh r31, r0
    addi r3, r3, 0x20
    bl fn_8000D8EC
    extsh r4, r30
    lis r5, 0x4330
    extsh r0, r27
    stw r5, 0x10(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x14(r1)
    add r31, r0, r31
    xoris r0, r31, 0x8000
    mr r4, r3
    lfd f0, 0x10(r1)
    li r3, 0xf
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    extsh r30, r30
    lis r5, 0x4330
    addi r3, r30, 0x32
    xoris r0, r31, 0x8000
    xoris r4, r3, 0x8000
    lis r3, lbl_80273210@ha
    stw r4, 0x24(r1)
    addi r3, r3, lbl_80273210@l
    lfd f2, lbl_803688D0(r0)
    addi r4, r3, 0x33
    stw r5, 0x20(r1)
    li r3, 0xf
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    clrlwi. r0, r29, 24
    beq L_8018C800
    lwz r0, 0x40(r28)
    cmplwi r0, 0x0
    beq L_8018C800
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lwz r5, 0x40(r28)
    li r7, 0x0
    cmplwi r5, 0x0
    bne L_8018C710
    b L_8018C7E4
    L_8018C710:
    lis r3, lbl_8031E16C@ha
    li r0, 0x28
    addi r4, r3, lbl_8031E16C@l
    mr r3, r7
    mtctr r0
    L_8018C724:
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L_8018C748
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018C748
    cmplw r5, r6
    bne L_8018C748
    addi r7, r7, 0x1
    L_8018C748:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_8018C76C
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018C76C
    cmplw r5, r6
    bne L_8018C76C
    addi r7, r7, 0x1
    L_8018C76C:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_8018C790
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018C790
    cmplw r5, r6
    bne L_8018C790
    addi r7, r7, 0x1
    L_8018C790:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_8018C7B4
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018C7B4
    cmplw r5, r6
    bne L_8018C7B4
    addi r7, r7, 0x1
    L_8018C7B4:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L_8018C7D8
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018C7D8
    cmplw r5, r6
    bne L_8018C7D8
    addi r7, r7, 0x1
    L_8018C7D8:
    addi r4, r4, 0x8
    addi r3, r3, 0x4
    bdnz L_8018C724
    L_8018C7E4:
    mr r4, r31
    addi r3, r30, 0xa4
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L_8018C868
    L_8018C800:
    lis r3, lbl_80273210@ha
    lfs f1, lbl_803688C8(r0)
    addi r3, r3, lbl_80273210@l
    li r4, -0x1
    addi r28, r3, 0x36
    mr r3, r28
    bl fn_80010354
    extsh r3, r3
    addi r0, r30, 0xa4
    subf r0, r3, r0
    lis r5, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r31, 0x8000
    stw r3, 0x2c(r1)
    mr r4, r28
    lfd f2, lbl_803688D0(r0)
    li r3, 0x0
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_8018C868:
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x41
    bl fn_8000D8EC
    addi r0, r30, 0xb0
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r31, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x2c(r1)
    mr r4, r3
    li r3, 0xf
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8018C8D0(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lfs f1, lbl_803688C8(r0)
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r28, r4
    lha r5, 0x12(r3)
    lha r0, 0x16(r3)
    lha r29, 0x44(r3)
    li r3, -0x1
    subf r0, r5, r0
    extsh r31, r0
    bl fn_8000FA98
    extsh r27, r3
    lis r3, lbl_80273210@ha
    subfic r0, r27, 0x1c
    srawi r0, r0, 1
    addi r3, r3, lbl_80273210@l
    extsh r30, r0
    addi r3, r3, 0x53
    bl fn_8000D8EC
    extsh r0, r29
    lis r5, 0x4330
    extsh r28, r28
    stw r5, 0x10(r1)
    xoris r4, r0, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x14(r1)
    add r30, r28, r30
    xoris r0, r30, 0x8000
    mr r4, r3
    lfd f0, 0x10(r1)
    li r3, 0xf
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    extsh r29, r29
    lis r5, 0x4330
    addi r3, r29, 0x32
    xoris r0, r30, 0x8000
    xoris r4, r3, 0x8000
    lis r3, lbl_80273210@ha
    stw r4, 0x24(r1)
    addi r3, r3, lbl_80273210@l
    lfd f2, lbl_803688D0(r0)
    addi r4, r3, 0x33
    stw r5, 0x20(r1)
    li r3, 0xf
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1D94
    addi r0, r29, 0x58
    lis r7, 0x4330
    xoris r4, r0, 0x8000
    mr r5, r3
    stw r4, 0x34(r1)
    xoris r0, r30, 0x8000
    lis r4, lbl_80273210@ha
    lfd f2, lbl_803688D0(r0)
    stw r7, 0x30(r1)
    addi r4, r4, lbl_80273210@l
    li r3, 0x1
    li r6, 0xc8
    lfd f0, 0x30(r1)
    addi r4, r4, 0x6a
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r7, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x41
    bl fn_8000D8EC
    addi r0, r29, 0xb0
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    stw r5, 0x40(r1)
    xoris r0, r30, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x44(r1)
    mr r4, r3
    li r3, 0xf
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    add r4, r28, r27
    li r5, 0x70
    li r3, 0x5f
    li r9, 0x1f
    li r0, 0x7f
    extsh r4, r4
    stb r5, 0x8(r1)
    mr r5, r31
    mr r6, r4
    addi r8, r1, 0x8
    stb r3, 0x9(r1)
    li r3, 0x0
    li r7, 0x10
    stb r9, 0xa(r1)
    stb r0, 0xb(r1)
    bl fn_8015EF6C
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8018CAC8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80273210@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    addi r3, r5, lbl_80273210@l
    stw r29, 0x24(r1)
    mr r29, r4
    addi r3, r3, 0x7b
    bl fn_8000D8EC
    lfs f1, lbl_803688C8(r0)
    mr r31, r3
    li r4, -0x1
    bl fn_80010354
    lha r4, 0x12(r30)
    extsh r5, r3
    lha r0, 0x16(r30)
    li r3, -0x1
    lfs f1, lbl_803688C8(r0)
    subf r0, r4, r0
    extsh r0, r0
    subf r0, r5, r0
    srawi r0, r0, 1
    extsh r30, r0
    bl fn_8000FA98
    subfic r0, r3, 0x1c
    lis r5, 0x4330
    srawi r0, r0, 1
    xoris r3, r30, 0x8000
    extsh r4, r0
    extsh r0, r29
    add r0, r0, r4
    stw r3, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r5, 0x8(r1)
    mr r4, r31
    li r3, 0x2
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8018CBA4(...) {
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
    bl fn_8014FE40
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018CBE0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r27, 0x3c(r1)
    mr r28, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r27
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803688C8(r0)
    li r3, -0x1
    bl fn_8000FA98
    lha r4, 0x12(r28)
    subfic r3, r3, 0x20
    lha r0, 0x16(r28)
    srawi r3, r3, 1
    lha r31, 0x40(r28)
    extsh r30, r3
    subf r3, r4, r0
    lha r0, 0x42(r28)
    extsh r3, r3
    subf r3, r31, r3
    add r30, r30, r0
    extsh r29, r3
    bl fn_80102820
    addi r0, r3, 0x8
    subf r0, r0, r29
    extsh r29, r0
    bl fn_8000A228
    lfs f1, lbl_803688CC(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0x3c(r28)
    bl fn_801030E0
    mr. r27, r3
    beq L_8018CD4C
    addi r3, r1, 0xc
    bl fn_8001BF18
    mr r4, r27
    addi r3, r1, 0xc
    bl fn_8001CD88
    mr r3, r27
    bl fn_8001E150
    addi r3, r1, 0xc
    bl fn_8001C840
    extsh r27, r31
    lis r5, 0x4330
    addi r4, r27, 0x18
    extsh r0, r30
    xoris r4, r4, 0x8000
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x1c(r1)
    mr r4, r3
    li r3, 0x2
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    mr r4, r27
    addi r3, r1, 0xc
    extsh r5, r30
    bl fn_8008B604
    bl fn_8000A228
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_8001BDA4
    b L_8018CD9C
    L_8018CD4C:
    extsh r3, r31
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    extsh r0, r30
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    lis r4, lbl_80273210@ha
    lfd f2, lbl_803688D0(r0)
    stw r5, 0x20(r1)
    addi r3, r4, lbl_80273210@l
    addi r4, r3, 0x84
    lfd f0, 0x20(r1)
    li r3, 0x0
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_8018CD9C:
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x20
    bl fn_8000D8EC
    extsh r30, r30
    lis r4, 0x4330
    addi r0, r30, 0x20
    extsh r5, r31
    extsh r0, r0
    stw r4, 0x20(r1)
    xoris r5, r5, 0x8000
    lfd f2, lbl_803688D0(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x18(r1)
    mr r4, r3
    li r3, 0xf
    stw r5, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x41
    bl fn_8000D8EC
    addi r4, r29, 0x8
    lis r5, 0x4330
    addi r0, r30, 0x20
    stw r5, 0x28(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x2c(r1)
    extsh r0, r0
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f0, 0x28(r1)
    li r3, 0xf
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    mr r3, r28
    bl fn_8018CF68
    extsh. r27, r3
    blt L_8018CEAC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    addi r0, r30, 0x20
    mr r3, r29
    extsh r4, r0
    mr r7, r27
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L_8018CF18
    L_8018CEAC:
    lis r3, lbl_80273210@ha
    lfs f1, lbl_803688C8(r0)
    addi r3, r3, lbl_80273210@l
    li r4, -0x1
    addi r27, r3, 0x36
    mr r3, r27
    bl fn_80010354
    extsh r3, r3
    addi r0, r30, 0x20
    subf r3, r3, r29
    lis r5, 0x4330
    extsh r0, r0
    stw r5, 0x30(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_803688D0(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    mr r4, r27
    li r3, 0x0
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_8018CF18:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8018CF2C(...) {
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
    bl fn_8015142C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018CF68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lwz r3, 0x3c(r3)
    li r30, 0x0
    cmplwi r3, 0x0
    bne L_8018CF94
    li r3, -0x1
    b L_8018D2C8
    L_8018CF94:
    bl fn_801030E0
    cmplwi r3, 0x0
    bne L_8018CFA8
    li r3, -0x1
    b L_8018D2C8
    L_8018CFA8:
    lwz r3, 0x3c(r26)
    bl fn_801030E0
    lis r4, lbl_802C8364@ha
    mr r31, r3
    lwz r29, lbl_802C8364@l(r4)
    b L_8018D0C8
    L_8018CFC0:
    lwz r0, 0x38(r31)
    li r27, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r27
    lwz r26, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r27
    xor r0, r0, r27
    or. r0, r3, r0
    beq L_8018D030
    mr r28, r27
    L_8018CFF0:
    mr r3, r29
    mr r4, r28
    bl fn_80036EAC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8018D0C0
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D020
    cmplw r31, r4
    bne L_8018D020
    addi r27, r27, 0x1
    L_8018D020:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L_8018CFF0
    b L_8018D0C0
    L_8018D030:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L_8018D0C0
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L_8018D054
    cmplw r31, r3
    bne L_8018D054
    li r27, 0x1
    L_8018D054:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L_8018D0C0
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L_8018D078
    cmplw r31, r3
    bne L_8018D078
    addi r27, r27, 0x1
    L_8018D078:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L_8018D0C0
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L_8018D09C
    cmplw r31, r3
    bne L_8018D09C
    addi r27, r27, 0x1
    L_8018D09C:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L_8018D0C0
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L_8018D0C0
    cmplw r31, r3
    bne L_8018D0C0
    addi r27, r27, 0x1
    L_8018D0C0:
    add r30, r30, r27
    mr r29, r26
    L_8018D0C8:
    cmplwi r29, 0x0
    bne L_8018CFC0
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwz r29, 0x3c(r3)
    b L_8018D1E8
    L_8018D0E0:
    lwz r0, 0x38(r31)
    li r28, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r28
    lwz r26, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r28
    xor r0, r0, r28
    or. r0, r3, r0
    beq L_8018D150
    mr r27, r28
    L_8018D110:
    mr r3, r29
    mr r4, r27
    bl fn_80036EAC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8018D1E0
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D140
    cmplw r31, r4
    bne L_8018D140
    addi r28, r28, 0x1
    L_8018D140:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_8018D110
    b L_8018D1E0
    L_8018D150:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L_8018D1E0
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L_8018D174
    cmplw r31, r3
    bne L_8018D174
    li r28, 0x1
    L_8018D174:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L_8018D1E0
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L_8018D198
    cmplw r31, r3
    bne L_8018D198
    addi r28, r28, 0x1
    L_8018D198:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L_8018D1E0
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L_8018D1BC
    cmplw r31, r3
    bne L_8018D1BC
    addi r28, r28, 0x1
    L_8018D1BC:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L_8018D1E0
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L_8018D1E0
    cmplw r31, r3
    bne L_8018D1E0
    addi r28, r28, 0x1
    L_8018D1E0:
    add r30, r30, r28
    mr r29, r26
    L_8018D1E8:
    cmplwi r29, 0x0
    bne L_8018D0E0
    lis r3, lbl_8031E16C@ha
    li r0, 0x28
    addi r3, r3, lbl_8031E16C@l
    li r5, 0x0
    mtctr r0
    L_8018D204:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8018D228
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D228
    cmplw r31, r4
    bne L_8018D228
    addi r30, r30, 0x1
    L_8018D228:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_8018D24C
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D24C
    cmplw r31, r4
    bne L_8018D24C
    addi r30, r30, 0x1
    L_8018D24C:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_8018D270
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D270
    cmplw r31, r4
    bne L_8018D270
    addi r30, r30, 0x1
    L_8018D270:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_8018D294
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D294
    cmplw r31, r4
    bne L_8018D294
    addi r30, r30, 0x1
    L_8018D294:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L_8018D2B8
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018D2B8
    cmplw r31, r4
    bne L_8018D2B8
    addi r30, r30, 0x1
    L_8018D2B8:
    addi r3, r3, 0x8
    addi r5, r5, 0x4
    bdnz L_8018D204
    mr r3, r30
    L_8018D2C8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018D2DC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r27
    mr r4, r26
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803688C8(r0)
    li r3, -0x1
    bl fn_8000FA98
    lha r4, 0x12(r27)
    subfic r3, r3, 0x20
    lha r0, 0x16(r27)
    srawi r3, r3, 1
    lha r31, 0x40(r27)
    extsh r29, r3
    subf r3, r4, r0
    lha r0, 0x42(r27)
    extsh r3, r3
    subf r3, r31, r3
    add r29, r29, r0
    extsh r30, r3
    bl fn_80102820
    addi r0, r3, 0x8
    subf r0, r0, r30
    extsh r30, r0
    bl fn_8000A228
    lfs f1, lbl_803688CC(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x99
    bl fn_8000D8EC
    extsh r4, r31
    lis r5, 0x4330
    xoris r4, r4, 0x8000
    extsh r0, r29
    stw r4, 0x14(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_803688D0(r0)
    stw r5, 0x10(r1)
    li r3, 0xf
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0xac
    bl fn_8000D8EC
    addi r28, r30, 0x8
    lis r5, 0x4330
    xoris r4, r28, 0x8000
    extsh r0, r29
    stw r4, 0x24(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_803688D0(r0)
    stw r5, 0x20(r1)
    li r3, 0xf
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lwz r4, 0x3c(r27)
    cmpwi r4, 0x0
    blt L_8018D4A4
    lis r3, lbl_8032E788@ha
    li r26, 0x0
    addi r3, r3, lbl_8032E788@l
    lwz r0, 0x18(r3)
    cmpw r4, r0
    bgt L_8018D464
    li r26, 0x2
    L_8018D464:
    li r3, 0x6
    bl fn_80007898
    clrlwi r3, r26, 24
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    lwz r7, 0x3c(r27)
    mr r3, r30
    extsh r4, r29
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L_8018D50C
    L_8018D4A4:
    lis r3, lbl_80273210@ha
    lfs f1, lbl_803688C8(r0)
    addi r3, r3, lbl_80273210@l
    li r4, -0x1
    addi r26, r3, 0x36
    mr r3, r26
    bl fn_80010354
    extsh r0, r3
    lis r5, 0x4330
    subf r3, r0, r30
    extsh r0, r29
    xoris r3, r3, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r3, 0x2c(r1)
    mr r4, r26
    li r3, 0x0
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_8018D50C:
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0xbf
    bl fn_8000D8EC
    extsh r29, r29
    lis r4, 0x4330
    addi r0, r29, 0x20
    extsh r5, r31
    extsh r0, r0
    stw r4, 0x28(r1)
    xoris r5, r5, 0x8000
    lfd f2, lbl_803688D0(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x20(r1)
    mr r4, r3
    li r3, 0xf
    stw r5, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0xac
    bl fn_8000D8EC
    lis r5, 0x4330
    addi r0, r29, 0x20
    xoris r4, r28, 0x8000
    stw r5, 0x18(r1)
    extsh r0, r0
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    li r3, 0xf
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lis r3, lbl_8032E788@ha
    addi r0, r29, 0x20
    addi r5, r3, lbl_8032E788@l
    li r6, 0x0
    lwz r7, 0x18(r5)
    mr r3, r30
    extsh r4, r0
    li r5, 0x0
    bl fn_80006B18
    bl fn_80007884
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8018D620(...) {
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
    bl fn_8015142C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018D65C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018D6B8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r27, 0x5c(r1)
    mr r27, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803688C8(r0)
    li r3, -0x1
    bl fn_8000FA98
    lha r4, 0x12(r27)
    subfic r3, r3, 0x20
    lha r0, 0x16(r27)
    srawi r3, r3, 1
    lha r31, 0x40(r27)
    extsh r30, r3
    subf r3, r4, r0
    lha r0, 0x42(r27)
    extsh r3, r3
    subf r3, r31, r3
    add r30, r30, r0
    extsh r28, r3
    bl fn_80102820
    addi r0, r3, 0x8
    subf r0, r0, r28
    extsh r28, r0
    bl fn_8000A228
    lfs f1, lbl_803688CC(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0xbf
    bl fn_8000D8EC
    extsh r4, r31
    lis r5, 0x4330
    xoris r4, r4, 0x8000
    extsh r0, r30
    stw r4, 0x14(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_803688D0(r0)
    stw r5, 0x10(r1)
    li r3, 0xf
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0xac
    bl fn_8000D8EC
    addi r29, r28, 0x8
    lis r5, 0x4330
    xoris r4, r29, 0x8000
    extsh r0, r30
    stw r4, 0x24(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f2, lbl_803688D0(r0)
    stw r5, 0x20(r1)
    li r3, 0xf
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    lis r3, lbl_8032E788@ha
    extsh r30, r30
    addi r4, r3, lbl_8032E788@l
    mr r3, r28
    lwz r7, 0x18(r4)
    mr r4, r30
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x20
    bl fn_8000D8EC
    extsh r4, r31
    lis r5, 0x4330
    addi r0, r30, 0x20
    stw r5, 0x30(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x34(r1)
    extsh r0, r0
    xoris r0, r0, 0x8000
    mr r4, r3
    lfd f0, 0x30(r1)
    li r3, 0xf
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_80273210@ha
    addi r3, r3, lbl_80273210@l
    addi r3, r3, 0x41
    bl fn_8000D8EC
    lis r5, 0x4330
    addi r0, r30, 0x20
    xoris r4, r29, 0x8000
    stw r5, 0x40(r1)
    extsh r0, r0
    lfd f2, lbl_803688D0(r0)
    stw r4, 0x44(r1)
    xoris r0, r0, 0x8000
    mr r4, r3
    li r3, 0xf
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L_8018D950
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r27
    bl fn_8018DA0C
    addi r0, r30, 0x20
    mr r7, r3
    extsh r4, r0
    mr r3, r28
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L_8018D9BC
    L_8018D950:
    lis r3, lbl_80273210@ha
    lfs f1, lbl_803688C8(r0)
    addi r3, r3, lbl_80273210@l
    li r4, -0x1
    addi r27, r3, 0x36
    mr r3, r27
    bl fn_80010354
    extsh r3, r3
    addi r0, r30, 0x20
    subf r3, r3, r28
    lis r5, 0x4330
    extsh r0, r0
    stw r5, 0x48(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_803688D0(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x4c(r1)
    mr r4, r27
    li r3, 0x0
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_8018D9BC:
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8018D9D0(...) {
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
    bl fn_8015142C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018DA0C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    lwz r29, 0x3c(r3)
    li r30, 0x0
    cmplwi r29, 0x0
    bne L_8018DA38
    li r3, 0x0
    b L_8018DD54
    L_8018DA38:
    lis r3, lbl_802C8364@ha
    lwz r31, lbl_802C8364@l(r3)
    b L_8018DB4C
    L_8018DA44:
    lwz r0, 0x38(r29)
    li r26, 0x0
    lwz r4, 0x3c(r29)
    li r3, 0x5
    and r0, r0, r26
    lwz r25, 0x184(r31)
    and r3, r4, r3
    xor r3, r3, r26
    xor r0, r0, r26
    or. r0, r3, r0
    beq L_8018DAB4
    mr r27, r26
    L_8018DA74:
    mr r3, r31
    mr r4, r27
    bl fn_80036EAC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8018DB44
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018DAA4
    cmplw r29, r4
    bne L_8018DAA4
    addi r26, r26, 0x1
    L_8018DAA4:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_8018DA74
    b L_8018DB44
    L_8018DAB4:
    lwz r3, 0x1ec(r31)
    cmplwi r3, 0x0
    beq L_8018DB44
    lbz r0, 0x1f1(r31)
    clrlwi. r0, r0, 26
    bne L_8018DAD8
    cmplw r29, r3
    bne L_8018DAD8
    li r26, 0x1
    L_8018DAD8:
    lwz r3, 0x1f4(r31)
    cmplwi r3, 0x0
    beq L_8018DB44
    lbz r0, 0x1f9(r31)
    clrlwi. r0, r0, 26
    bne L_8018DAFC
    cmplw r29, r3
    bne L_8018DAFC
    addi r26, r26, 0x1
    L_8018DAFC:
    lwz r3, 0x1fc(r31)
    cmplwi r3, 0x0
    beq L_8018DB44
    lbz r0, 0x201(r31)
    clrlwi. r0, r0, 26
    bne L_8018DB20
    cmplw r29, r3
    bne L_8018DB20
    addi r26, r26, 0x1
    L_8018DB20:
    lwz r3, 0x204(r31)
    cmplwi r3, 0x0
    beq L_8018DB44
    lbz r0, 0x209(r31)
    clrlwi. r0, r0, 26
    bne L_8018DB44
    cmplw r29, r3
    bne L_8018DB44
    addi r26, r26, 0x1
    L_8018DB44:
    add r30, r30, r26
    mr r31, r25
    L_8018DB4C:
    cmplwi r31, 0x0
    bne L_8018DA44
    lis r3, lbl_802C8364@ha
    lwz r31, 0x3c(r28)
    addi r3, r3, lbl_802C8364@l
    lwz r29, 0x3c(r3)
    b L_8018DC70
    L_8018DB68:
    lwz r0, 0x38(r31)
    li r27, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r27
    lwz r25, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r27
    xor r0, r0, r27
    or. r0, r3, r0
    beq L_8018DBD8
    mr r26, r27
    L_8018DB98:
    mr r3, r29
    mr r4, r26
    bl fn_80036EAC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8018DC68
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L_8018DBC8
    cmplw r31, r4
    bne L_8018DBC8
    addi r27, r27, 0x1
    L_8018DBC8:
    addi r26, r26, 0x1
    cmpwi r26, 0x4
    blt L_8018DB98
    b L_8018DC68
    L_8018DBD8:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L_8018DC68
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L_8018DBFC
    cmplw r31, r3
    bne L_8018DBFC
    li r27, 0x1
    L_8018DBFC:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L_8018DC68
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L_8018DC20
    cmplw r31, r3
    bne L_8018DC20
    addi r27, r27, 0x1
    L_8018DC20:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L_8018DC68
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L_8018DC44
    cmplw r31, r3
    bne L_8018DC44
    addi r27, r27, 0x1
    L_8018DC44:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L_8018DC68
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L_8018DC68
    cmplw r31, r3
    bne L_8018DC68
    addi r27, r27, 0x1
    L_8018DC68:
    add r30, r30, r27
    mr r29, r25
    L_8018DC70:
    cmplwi r29, 0x0
    bne L_8018DB68
    lis r3, lbl_8031E16C@ha
    li r0, 0x28
    addi r4, r3, lbl_8031E16C@l
    lwz r3, 0x3c(r28)
    li r6, 0x0
    mtctr r0
    L_8018DC90:
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    beq L_8018DCB4
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018DCB4
    cmplw r3, r5
    bne L_8018DCB4
    addi r30, r30, 0x1
    L_8018DCB4:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_8018DCD8
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018DCD8
    cmplw r3, r5
    bne L_8018DCD8
    addi r30, r30, 0x1
    L_8018DCD8:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_8018DCFC
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018DCFC
    cmplw r3, r5
    bne L_8018DCFC
    addi r30, r30, 0x1
    L_8018DCFC:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_8018DD20
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018DD20
    cmplw r3, r5
    bne L_8018DD20
    addi r30, r30, 0x1
    L_8018DD20:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L_8018DD44
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L_8018DD44
    cmplw r3, r5
    bne L_8018DD44
    addi r30, r30, 0x1
    L_8018DD44:
    addi r4, r4, 0x8
    addi r6, r6, 0x4
    bdnz L_8018DC90
    mr r3, r30
    L_8018DD54:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8018DD68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8018DDBC
    lis r3, lbl_80290C78@ha
    addi r0, r3, lbl_80290C78@l
    stw r0, 0x0(r31)
    beq L_8018DDAC
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_8018DDAC
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_8018DDAC:
    extsh. r0, r4
    ble L_8018DDBC
    mr r3, r31
    bl fn_800C21CC
    L_8018DDBC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018DDD4(...) {
    nofralloc
    li r0, 0x8
    li r5, 0x0
    sth r0, 0x44(r3)
    li r4, 0x1c
    li r0, 0x14
    sth r5, 0x46(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x14
    sth r0, 0x14(r3)
    subi r4, r4, 0x1c
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_8018DE28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8018DE7C
    lis r3, lbl_80290CBC@ha
    addi r0, r3, lbl_80290CBC@l
    stw r0, 0x0(r31)
    beq L_8018DE6C
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_8018DE6C
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_8018DE6C:
    extsh. r0, r4
    ble L_8018DE7C
    mr r3, r31
    bl fn_800C21CC
    L_8018DE7C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018DE94(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_8018DEE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8018DF38
    lis r3, lbl_80290CEC@ha
    addi r0, r3, lbl_80290CEC@l
    stw r0, 0x0(r31)
    beq L_8018DF28
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_8018DF28
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_8018DF28:
    extsh. r0, r4
    ble L_8018DF38
    mr r3, r31
    bl fn_800C21CC
    L_8018DF38:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018DF50(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_8018DFA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8018DFF4
    lis r3, lbl_80290D1C@ha
    addi r0, r3, lbl_80290D1C@l
    stw r0, 0x0(r31)
    beq L_8018DFE4
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_8018DFE4
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_8018DFE4:
    extsh. r0, r4
    ble L_8018DFF4
    mr r3, r31
    bl fn_800C21CC
    L_8018DFF4:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018E00C(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_8018E05C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lfd f2, lbl_803688E8(r0)
    stw r0, 0x94(r1)
    lis r0, 0x4330
    lfs f1, lbl_803688D8(r0)
    stmw r27, 0x7c(r1)
    mr r31, r3
    lfs f3, lbl_803688DC(r0)
    stw r0, 0x50(r1)
    lfs f4, lbl_803688E0(r0)
    lha r7, 0x12(r3)
    addi r3, r1, 0x20
    lha r5, 0x16(r31)
    lha r8, 0x14(r31)
    lha r4, 0x18(r31)
    subf r5, r7, r5
    extsh r30, r5
    lha r6, 0xa(r31)
    subf r4, r8, r4
    lha r5, 0xc(r31)
    extsh r29, r4
    add r6, r6, r7
    divw r4, r30, r29
    add r5, r5, r8
    extsh r28, r6
    extsh r27, r5
    xoris r0, r4, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl fn_801FD3C4
    addi r3, r1, 0x20
    li r4, 0x0
    bl fn_8021F400
    addi r3, r1, 0x8
    bl fn_8021F7E8
    lis r5, 0x4330
    xoris r6, r28, 0x8000
    xoris r4, r27, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_803688E8(r0)
    stw r5, 0x58(r1)
    lfs f5, 0x18(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x64(r1)
    fsubs f1, f0, f4
    lfs f6, 0x1c(r1)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x6c(r1)
    fsubs f2, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_8021F7A0
    lwz r3, 0x40(r31)
    bl fn_80069188
    lfs f1, 0x8(r1)
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    lfs f4, 0x14(r1)
    lfs f5, 0x18(r1)
    lfs f6, 0x1c(r1)
    bl fn_8021F7A0
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_8018E18C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L_8018E1C4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_8018E1C4:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018E1F4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L_8018E330
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x4a
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x4a(r31)
    subf r6, r7, r6
    sth r0, 0x4c(r31)
    sth r6, 0x4e(r31)
    sth r8, 0x50(r31)
    bl fn_8013D028
    addi r4, r31, 0x4e
    mr r3, r31
    mr r5, r4
    bl fn_8013D028
    lfs f1, lbl_803688DC(r0)
    addi r3, r1, 0x8
    fmr f2, f1
    fmr f3, f1
    bl fn_801FCF18
    lfs f1, lbl_803688F0(r0)
    addi r3, r1, 0x8
    lwz r4, 0x40(r31)
    fmr f2, f1
    lfs f3, lbl_803688F4(r0)
    addi r4, r4, 0x10
    bl fn_801FCECC
    lwz r3, 0x40(r31)
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005EAA0
    mr r3, r31
    bl fn_80136190
    mr r4, r3
    lwz r3, 0x40(r31)
    bl fn_8005EA70
    lwz r3, 0x40(r31)
    bl fn_8005FC9C
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x410
    clrlwi r4, r0, 16
    bl fn_8000A144
    mr r3, r31
    bl fn_80136190
    bl fn_80009B5C
    lis r3, fn_8013D200@ha
    addi r4, r31, 0x4a
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_8018E05C@ha
    mr r4, r31
    addi r3, r3, fn_8018E05C@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    L_8018E330:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8018E344(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80156D5C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018E3B0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    mr. r31, r4
    stw r30, 0x98(r1)
    mr r30, r3
    stw r29, 0x94(r1)
    bne L_8018E40C
    stw r31, 0x3c(r30)
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq L_8018E3F0
    bl fn_80060960
    li r0, 0x0
    stw r0, 0x40(r30)
    L_8018E3F0:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L_8018E5B0
    bl fn_8005BAEC
    li r0, 0x0
    stw r0, 0x54(r30)
    b L_8018E5B0
    L_8018E40C:
    lwz r3, 0x3c(r30)
    cmplwi r3, 0x0
    beq L_8018E43C
    lwz r3, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L_8018E43C
    stw r31, 0x3c(r30)
    lwz r3, 0x40(r30)
    lwz r4, 0x3c(r30)
    bl fn_8008B430
    b L_8018E5B0
    L_8018E43C:
    stw r31, 0x3c(r30)
    bl fn_80060B30
    lis r4, lbl_802732F8@ha
    stw r3, 0x40(r30)
    addi r5, r4, lbl_802732F8@l
    addi r3, r1, 0x48
    addi r4, r5, 0x8
    addi r5, r5, 0x11
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x3c
    addi r4, r1, 0x48
    addi r5, r1, 0x8
    bl fn_800C7474
    lwz r3, 0x3c(r30)
    lwz r3, 0x0(r3)
    lwz r3, 0x0(r3)
    addi r29, r3, 0x4
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x3c
    bl fn_800C72E4
    lis r4, lbl_802732F8@ha
    addi r3, r1, 0x30
    addi r5, r4, lbl_802732F8@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x16
    bl fn_800C92C4
    addi r3, r1, 0x30
    bl fn_800C6DA4
    bl fn_8005BB50
    stw r3, 0x54(r30)
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C7418
    lis r4, lbl_802732F8@ha
    addi r3, r1, 0x24
    addi r5, r4, lbl_802732F8@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x1d
    bl fn_800C92C4
    addi r3, r1, 0x24
    bl fn_800C6DA4
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005E7B4
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C7418
    lis r4, lbl_802732F8@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_802732F8@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x22
    bl fn_800C92C4
    addi r3, r1, 0x18
    bl fn_800C6DA4
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005E814
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C7418
    lis r4, lbl_802732F8@ha
    addi r3, r1, 0xc
    addi r5, r4, lbl_802732F8@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x28
    bl fn_800C92C4
    addi r3, r1, 0xc
    bl fn_800C6DA4
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005E754
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C7418
    lwz r3, 0x40(r30)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4000
    ori r0, r0, 0x400
    stw r0, 0x0(r3)
    lwz r3, 0x40(r30)
    bl fn_800606CC
    lwz r3, 0x40(r30)
    lwz r4, 0x3c(r30)
    bl fn_8008B430
    stw r31, 0x3c(r30)
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C7418
    L_8018E5B0:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8018E5CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8018E64C
    lis r3, lbl_80290D50@ha
    addi r0, r3, lbl_80290D50@l
    stw r0, 0x0(r30)
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq L_8018E608
    bl fn_80060960
    L_8018E608:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L_8018E618
    bl fn_8005BAEC
    L_8018E618:
    cmplwi r30, 0x0
    beq L_8018E63C
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r30)
    beq L_8018E63C
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r30)
    L_8018E63C:
    extsh. r0, r31
    ble L_8018E64C
    mr r3, r30
    bl fn_800C21CC
    L_8018E64C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
