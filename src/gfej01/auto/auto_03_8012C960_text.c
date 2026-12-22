extern void fn_8012C960(...);
extern void fn_8012CA4C(...);
extern void fn_8012CC94(...);
extern void fn_8012CCB4(...);
extern void fn_8012D124(...);
extern void fn_8012D504(...);
extern void fn_8012D648(...);
extern void fn_8012D9A8(...);
extern void fn_8012D9DC(...);
extern void fn_8012DCE0(...);
extern void fn_80007340(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800076CC(...);
extern void fn_800076EC(...);
extern void fn_8000770C(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009AF8(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D898(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8004AFD8(...);
extern void fn_8004D074(...);
extern void fn_80055DA4(...);
extern void fn_800562E0(...);
extern void fn_80056DA0(...);
extern void fn_80057124(...);
extern void fn_80058EEC(...);
extern void fn_80059178(...);
extern void fn_8005EA40(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005F320(...);
extern void fn_8005FC9C(...);
extern void fn_80069188(...);
extern void fn_80089060(...);
extern void fn_8008A5BC(...);
extern void fn_800A6E2C(...);
extern void fn_8012C648(...);
extern void fn_8012DF48(...);
extern void fn_8012DF78(...);
extern void fn_8012DFA8(...);
extern void fn_8012DFD8(...);
extern void fn_801FC97C(...);
extern void fn_801FCC58(...);
extern void fn_801FCE98(...);
extern void fn_801FCF18(...);
extern unsigned char lbl_8026F4C0;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802ED5E0;
extern unsigned char lbl_80367F60;
extern unsigned char lbl_80367F64;
extern unsigned char lbl_80367F68;
extern unsigned char lbl_80367F78;
extern unsigned char lbl_80367F84;
extern unsigned char lbl_80367F88;
extern unsigned char lbl_80367F8C;
extern unsigned char lbl_80367F90;
extern unsigned char lbl_80367F94;
extern unsigned char lbl_80367F98;
extern unsigned char lbl_80367F9C;
extern unsigned char lbl_80367FA0;
extern unsigned char lbl_80367FA4;
extern unsigned char lbl_80367FA8;
extern unsigned char lbl_80367FAC;
extern unsigned char lbl_80367FB0;
extern unsigned char lbl_80367FB4;
extern unsigned char lbl_80367FB8;
extern unsigned char lbl_80367FBC;
extern unsigned char lbl_80367FC0;
extern unsigned char lbl_80367FC4;
extern unsigned char lbl_80367FC8;
extern unsigned char lbl_80367FCC;
extern unsigned char lbl_80367FD0;
extern unsigned char lbl_80367FD4;
extern unsigned char lbl_80367FD8;
extern unsigned char lbl_80367FDC;
extern unsigned char lbl_80367FE0;
extern unsigned char lbl_80367FE4;
extern unsigned char lbl_80367FE8;
extern unsigned char lbl_80367FEC;
extern unsigned char lbl_80367FF0;
extern unsigned char lbl_80367FF4;
extern unsigned char lbl_80367FF8;
extern unsigned char lbl_80367FFC;
extern unsigned char lbl_80368000;
extern unsigned char lbl_80368004;
extern unsigned char lbl_80368008;
extern unsigned char lbl_8036800C;
extern unsigned char lbl_80368010;
extern unsigned char lbl_80368014;

asm void fn_8012C960(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A228
    fmr f1, f30
    lfs f3, lbl_80367F78(r0)
    fmr f2, f31
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    mr r3, r31
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F60
    lis r3, fn_8012DFA8@ha
    li r4, 0x0
    addi r3, r3, fn_8012DFA8@l
    bl fn_80009B90
    li r3, 0xc0
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lbz r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_80367F88(r0)
    mulli r3, r3, 0x18
    stw r0, 0x8(r1)
    lfd f4, lbl_80367F68(r0)
    fmr f2, f1
    fmr f3, f1
    lfs f5, lbl_80367F8C(r0)
    xoris r0, r3, 0x8000
    lfs f6, lbl_80367F90(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012CA4C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    bl fn_8012D648
    mr r3, r30
    bl fn_8012D124
    mr r3, r30
    bl fn_8012CCB4
    bl fn_8000A228
    lfs f1, lbl_80367F94(r0)
    lfs f2, lbl_80367F98(r0)
    lfs f3, lbl_80367F78(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    lwz r3, 0x40(r30)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F60
    bl fn_80009B68
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lis r3, 0x6666
    lbz r10, 0x66(r30)
    addi r0, r3, 0x6667
    lwz r9, 0x38(r30)
    mulhw r0, r0, r10
    addi r5, r1, 0x8
    addi r6, r1, 0xc
    addi r7, r1, 0x10
    addi r8, r1, 0x14
    srawi r3, r0, 2
    srwi r4, r3, 31
    srawi r0, r0, 2
    add r3, r3, r4
    slwi r3, r3, 2
    srwi r4, r0, 31
    lwzx r3, r9, r3
    add r0, r0, r4
    mulli r0, r0, 0xa
    lwz r12, 0x4c(r3)
    lwz r12, 0x20(r12)
    subf r4, r0, r10
    mtctr r12
    bctrl
    lwz r6, 0x8(r1)
    li r3, 0x1
    lwz r5, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    subf r31, r6, r5
    subf r29, r4, r0
    bl fn_80007898
    subfic r4, r31, 0x30
    lis r6, 0x4330
    srwi r0, r4, 31
    lwz r3, 0x8(r1)
    add r4, r0, r4
    lwz r0, 0xc(r1)
    srawi r4, r4, 1
    xoris r5, r3, 0x8000
    xoris r7, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r3, r31, 0x8000
    xoris r0, r29, 0x8000
    stw r7, 0x1c(r1)
    lfd f6, lbl_80367F68(r0)
    stw r6, 0x18(r1)
    lfs f2, lbl_80367F88(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f6
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f3, f0, f6
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f6
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f5, f0, f6
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f6, f0, f6
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_80009AF8
    li r28, 0x0
    lis r3, 0x38e4
    mr r31, r28
    subi r29, r3, 0x71c7
    b L_8012CC54
    L_8012CBE0:
    lha r6, 0x68(r30)
    mulhw r0, r29, r6
    srawi r4, r0, 6
    srawi r0, r0, 6
    srwi r3, r0, 31
    srwi r5, r4, 31
    add r0, r0, r3
    mulli r0, r0, 0x120
    add r4, r4, r5
    mr r3, r4
    subf. r0, r0, r6
    beq L_8012CC14
    addi r3, r4, 0x1
    L_8012CC14:
    cmpw r28, r4
    blt L_8012CC2C
    cmpw r28, r3
    bgt L_8012CC2C
    li r0, 0x1
    b L_8012CC30
    L_8012CC2C:
    li r0, 0x0
    L_8012CC30:
    clrlwi. r0, r0, 24
    beq L_8012CC4C
    lwz r3, 0x38(r30)
    mr r4, r30
    mr r5, r28
    lwzx r3, r3, r31
    bl fn_8012C648
    L_8012CC4C:
    addi r31, r31, 0x4
    addi r28, r28, 0x1
    L_8012CC54:
    lbz r0, 0x6d(r30)
    cmpw r28, r0
    blt L_8012CBE0
    mr r3, r30
    bl fn_8012D9DC
    lbz r3, 0x6e(r30)
    addi r0, r3, 0x1
    stb r0, 0x6e(r30)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8012CC94(...) {
    nofralloc
    li r4, 0x1
    li r3, 0x31
    stw r4, 0x0(r5)
    li r0, 0x15
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8012CCB4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r23, 0x1c(r1)
    mr r24, r3
    lfd f31, lbl_80367F68(r0)
    lwz r27, 0x3c(r3)
    li r26, 0x0
    li r30, 0x60
    li r29, 0x6c
    li r28, 0x77
    lis r31, 0x4330
    b L_8012CF8C
    L_8012CCF8:
    lha r5, 0x6a(r24)
    stw r31, 0x8(r1)
    subf r0, r5, r30
    srawi r4, r5, 5
    xoris r3, r0, 0x8000
    slwi r0, r5, 27
    stw r3, 0xc(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    addze r4, r4
    lfd f0, 0x8(r1)
    rotlwi r0, r0, 5
    add. r0, r0, r3
    lwz r5, 0x0(r27)
    fsubs f30, f0, f31
    addi r3, r4, 0x8
    beq L_8012CD40
    addi r3, r3, 0x1
    L_8012CD40:
    cmpw r26, r4
    blt L_8012CD58
    cmpw r26, r3
    bgt L_8012CD58
    li r0, 0x1
    b L_8012CD5C
    L_8012CD58:
    li r0, 0x0
    L_8012CD5C:
    clrlwi. r0, r0, 24
    beq L_8012CF78
    lbz r0, 0x6c(r24)
    li r25, 0x1
    cmplwi r0, 0x1
    bne L_8012CDA8
    lwz r3, 0x1a0(r5)
    rlwinm. r0, r3, 0, 10, 10
    beq L_8012CD88
    li r25, 0x3
    b L_8012CDD0
    L_8012CD88:
    rlwinm. r0, r3, 0, 27, 27
    beq L_8012CD98
    li r25, 0x0
    b L_8012CDD0
    L_8012CD98:
    rlwinm. r0, r3, 0, 15, 15
    beq L_8012CDD0
    li r25, 0x13
    b L_8012CDD0
    L_8012CDA8:
    cmplwi r0, 0x2
    bne L_8012CDD0
    lwz r3, 0x1a0(r5)
    rlwinm. r0, r3, 0, 10, 10
    beq L_8012CDC4
    li r25, 0x3
    b L_8012CDD0
    L_8012CDC4:
    rlwinm. r0, r3, 0, 9, 9
    bne L_8012CDD0
    li r25, 0x0
    L_8012CDD0:
    lwz r3, 0x188(r5)
    bl fn_800A6E2C
    mr. r23, r3
    beq L_8012CE48
    bl fn_8000A228
    fmr f2, f30
    lfs f1, lbl_80367F9C(r0)
    lfs f3, lbl_80367F78(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    lis r3, fn_8012DFD8@ha
    li r4, 0x0
    addi r3, r3, fn_8012DFD8@l
    bl fn_80009B90
    bl fn_8000A218
    lfs f1, lbl_80367F88(r0)
    mr r6, r23
    lfs f3, lbl_80367F84(r0)
    clrlwi r3, r25, 24
    fmr f2, f1
    li r4, 0x1
    fmr f4, f1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    L_8012CE48:
    lha r3, 0x6a(r24)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    subf r0, r3, r29
    lfd f1, lbl_80367F68(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    fmr f2, f30
    lfs f1, lbl_80367FA0(r0)
    lfs f3, lbl_80367FA4(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    lwz r3, 0x40(r24)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    lis r3, fn_8012DFD8@ha
    li r4, 0x0
    addi r3, r3, fn_8012DFD8@l
    bl fn_80009B90
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F88(r0)
    lfs f5, lbl_80367FA8(r0)
    fmr f2, f1
    lfs f6, lbl_80367F64(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    lha r3, 0x6a(r24)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    subf r0, r3, r28
    lfd f1, lbl_80367F68(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_8000A228
    fmr f2, f30
    lfs f1, lbl_80367FAC(r0)
    lfs f3, lbl_80367FA4(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    lis r3, fn_8012DFD8@ha
    li r4, 0x0
    addi r3, r3, fn_8012DFD8@l
    bl fn_80009B90
    li r3, 0x60
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F88(r0)
    lfs f3, lbl_80367FB0(r0)
    fmr f2, f1
    lfs f4, lbl_80367F84(r0)
    bl fn_800077D8
    bl fn_800075D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    L_8012CF78:
    addi r30, r30, 0x20
    addi r29, r29, 0x20
    addi r28, r28, 0x20
    addi r26, r26, 0x1
    addi r27, r27, 0x24
    L_8012CF8C:
    lbz r0, 0x61(r24)
    cmpw r26, r0
    blt L_8012CCF8
    bl fn_8000A228
    lfs f1, lbl_80367FB4(r0)
    lfs f2, lbl_80367FB8(r0)
    lfs f3, lbl_80367F78(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_80009B68
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lfs f1, lbl_80367F88(r0)
    lis r4, lbl_8026F4C0@ha
    lbz r3, 0x63(r24)
    addi r4, r4, lbl_8026F4C0@l
    fmr f2, f1
    lfs f3, lbl_80367F84(r0)
    fmr f4, f1
    addi r6, r4, 0x1ba
    addi r7, r3, 0x1
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f2, lbl_80367F88(r0)
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    lfs f1, lbl_80367F64(r0)
    fmr f4, f2
    lfs f3, lbl_80367F84(r0)
    addi r6, r3, 0x1bd
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f2, lbl_80367F88(r0)
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    lfs f1, lbl_80367FBC(r0)
    fmr f4, f2
    lfs f3, lbl_80367F84(r0)
    lbz r7, 0x6d(r24)
    addi r6, r3, 0x1ba
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f1, lbl_80367F88(r0)
    li r3, 0x40
    lfs f2, lbl_80367FC0(r0)
    lbz r4, 0x6e(r24)
    bl fn_80059178
    lfs f0, lbl_80367FC4(r0)
    fsubs f30, f1, f0
    bl fn_8000A228
    lfs f0, lbl_80367F90(r0)
    lfs f2, lbl_80367FCC(r0)
    fadds f0, f0, f30
    lfs f1, lbl_80367FC8(r0)
    lfs f3, lbl_80367F78(r0)
    lfs f4, lbl_80367F84(r0)
    fadds f2, f2, f0
    bl fn_80009D44
    lwz r3, 0x40(r24)
    li r4, 0x12
    li r5, 0x11
    bl fn_80009F60
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F88(r0)
    lfs f5, lbl_80367F64(r0)
    fmr f2, f1
    lfs f6, lbl_80367F90(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    lbz r0, 0x67(r24)
    extsb. r0, r0
    bge L_8012D0F8
    bl fn_800076CC
    L_8012D0F8:
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r23, 0x1c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8012D124(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x6c(r3)
    cmpwi r0, 0x2
    beq L_8012D30C
    bge L_8012D4BC
    cmpwi r0, 0x1
    bge L_8012D15C
    b L_8012D4BC
    L_8012D15C:
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80367F88(r0)
    lfs f2, lbl_80367F64(r0)
    lfs f3, lbl_80367FD0(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    lwz r3, 0x40(r29)
    li r4, 0x14
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F88(r0)
    lfs f5, lbl_80367FD4(r0)
    fmr f2, f1
    lfs f6, lbl_80367FD8(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f2, lbl_80367F88(r0)
    lfs f1, lbl_80367FD4(r0)
    fmr f3, f2
    lfs f6, lbl_80367FD8(r0)
    fmr f4, f2
    fmr f5, f1
    bl fn_8000770C
    bl fn_800076EC
    bl fn_80007884
    lis r3, lbl_802C8364@ha
    li r30, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0x0(r3)
    b L_8012D21C
    L_8012D208:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 27, 27
    bne L_8012D21C
    addi r30, r30, 0x1
    L_8012D21C:
    cmplwi r3, 0x0
    bne L_8012D208
    lis r3, lbl_802ED5E0@ha
    lwz r0, lbl_802ED5E0@l(r3)
    extsh r29, r0
    bl fn_8000A228
    lfs f1, lbl_80367FDC(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    extsh r31, r30
    cmpw r31, r29
    bne L_8012D2AC
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x1bf
    bl fn_8000D8EC
    lfs f1, lbl_80367F60(r0)
    mr r4, r3
    lfs f2, lbl_80367F64(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8026F4C0@ha
    lfs f1, lbl_80367FE0(r0)
    addi r3, r3, lbl_8026F4C0@l
    lfs f2, lbl_80367F64(r0)
    addi r4, r3, 0x1d1
    mr r6, r29
    mr r5, r31
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    b L_8012D4E8
    L_8012D2AC:
    subf r4, r31, r29
    li r3, 0x0
    bl fn_8000D898
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x1de
    bl fn_8000D8EC
    lfs f1, lbl_80367F60(r0)
    mr r4, r3
    lfs f2, lbl_80367F64(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8026F4C0@ha
    lfs f1, lbl_80367FE0(r0)
    addi r3, r3, lbl_8026F4C0@l
    lfs f2, lbl_80367F64(r0)
    mr r5, r31
    mr r6, r29
    addi r4, r3, 0x1ee
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    b L_8012D4E8
    L_8012D30C:
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80367F88(r0)
    lfs f2, lbl_80367F64(r0)
    lfs f3, lbl_80367FD0(r0)
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    lwz r3, 0x40(r29)
    li r4, 0x14
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F88(r0)
    lfs f5, lbl_80367FD4(r0)
    fmr f2, f1
    lfs f6, lbl_80367FD8(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f2, lbl_80367F88(r0)
    lfs f1, lbl_80367FD4(r0)
    fmr f3, f2
    lfs f6, lbl_80367FD8(r0)
    fmr f4, f2
    fmr f5, f1
    bl fn_8000770C
    bl fn_800076EC
    bl fn_80007884
    lis r3, lbl_802C8364@ha
    li r29, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0x3c(r3)
    b L_8012D3CC
    L_8012D3B8:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 9, 9
    beq L_8012D3CC
    addi r29, r29, 0x1
    L_8012D3CC:
    cmplwi r3, 0x0
    bne L_8012D3B8
    lis r3, lbl_802ED5E0@ha
    lwz r0, lbl_802ED5E0@l(r3)
    extsh r30, r0
    bl fn_8000A228
    lfs f1, lbl_80367FDC(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    extsh r31, r29
    cmpw r31, r30
    bne L_8012D45C
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x1ff
    bl fn_8000D8EC
    lfs f1, lbl_80367F60(r0)
    mr r4, r3
    lfs f2, lbl_80367F64(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8026F4C0@ha
    lfs f1, lbl_80367FE0(r0)
    addi r3, r3, lbl_8026F4C0@l
    lfs f2, lbl_80367F64(r0)
    addi r4, r3, 0x1d1
    mr r6, r30
    mr r5, r31
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    b L_8012D4E8
    L_8012D45C:
    subf r4, r31, r30
    li r3, 0x0
    bl fn_8000D898
    lis r3, lbl_8026F4C0@ha
    addi r3, r3, lbl_8026F4C0@l
    addi r3, r3, 0x215
    bl fn_8000D8EC
    lfs f1, lbl_80367F60(r0)
    mr r4, r3
    lfs f2, lbl_80367F64(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_8026F4C0@ha
    lfs f1, lbl_80367FE0(r0)
    addi r3, r3, lbl_8026F4C0@l
    lfs f2, lbl_80367F64(r0)
    mr r5, r31
    mr r6, r30
    addi r4, r3, 0x1ee
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    b L_8012D4E8
    L_8012D4BC:
    lbz r0, 0x63(r29)
    lwz r3, 0x38(r29)
    slwi r0, r0, 2
    lwz r4, 0x40(r29)
    lwzx r3, r3, r0
    lfs f1, lbl_80367FE4(r0)
    lwz r12, 0x4c(r3)
    lfs f2, lbl_80367FE8(r0)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    L_8012D4E8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8012D504(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    bl fn_8000A228
    fmr f1, f30
    lfs f3, lbl_80367FD0(r0)
    fmr f2, f31
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F88(r0)
    lfs f5, lbl_80367FEC(r0)
    fmr f2, f1
    lfs f6, lbl_80367FF0(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f0, lbl_80367FCC(r0)
    lfs f3, lbl_80367F78(r0)
    fadds f1, f0, f30
    lfs f4, lbl_80367F84(r0)
    fadds f2, f0, f31
    bl fn_80009D44
    mr r3, r31
    li r4, 0x11
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lbz r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_80367F88(r0)
    slwi r3, r3, 5
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f4, lbl_80367F68(r0)
    stw r0, 0xc(r1)
    fmr f2, f1
    fmr f3, f1
    lfs f5, lbl_80367FF4(r0)
    lfd f0, 0x8(r1)
    lfs f6, lbl_80367FBC(r0)
    fsubs f4, f0, f4
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8012D648(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stmw r25, 0x114(r1)
    lfs f1, lbl_80367FF8(r0)
    mr r25, r3
    addi r3, r1, 0xa4
    li r4, 0x58
    bl fn_801FCC58
    lfs f1, lbl_80367FFC(r0)
    addi r3, r1, 0x74
    li r4, 0x59
    bl fn_801FCC58
    lfs f1, lbl_80367FFC(r0)
    addi r3, r1, 0x44
    li r4, 0x58
    bl fn_801FCC58
    lfs f1, lbl_80368000(r0)
    addi r3, r1, 0x14
    fmr f2, f1
    fmr f3, f1
    bl fn_801FCF18
    addi r4, r1, 0x14
    addi r3, r1, 0xa4
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x14
    addi r3, r1, 0x74
    mr r5, r4
    bl fn_801FC97C
    addi r4, r1, 0x14
    addi r3, r1, 0x44
    mr r5, r4
    bl fn_801FC97C
    lwz r29, 0x3c(r25)
    bl fn_8000A228
    lfs f1, lbl_80367F88(r0)
    lfs f3, lbl_80368004(r0)
    fmr f2, f1
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    lis r3, fn_8012DF48@ha
    li r4, 0x0
    addi r3, r3, fn_8012DF48@l
    bl fn_80009B90
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_8012D9A8@ha
    li r4, 0x0
    addi r3, r3, fn_8012D9A8@l
    bl fn_80007340
    bl fn_80007884
    lfs f30, lbl_80367F60(r0)
    li r28, 0x0
    lfd f31, lbl_80367F68(r0)
    li r30, 0x60
    lis r31, 0x4330
    b L_8012D93C
    L_8012D768:
    lwz r27, 0x0(r29)
    addi r4, r1, 0x8
    lwz r26, 0x4(r29)
    lfs f1, lbl_80368000(r0)
    mr r3, r27
    bl fn_8004AFD8
    lha r5, 0x6a(r25)
    lfs f2, 0x8(r1)
    subf r3, r5, r30
    srawi r0, r5, 5
    xoris r3, r3, 0x8000
    stw r31, 0x108(r1)
    addze r4, r0
    slwi r0, r5, 27
    stw r3, 0x10c(r1)
    srwi r3, r5, 31
    subf r0, r3, r0
    lfs f1, 0xc(r1)
    lfd f0, 0x108(r1)
    rotlwi r0, r0, 5
    fadds f29, f30, f2
    add. r0, r0, r3
    fsubs f0, f0, f31
    addi r3, r4, 0x8
    fadds f28, f1, f0
    beq L_8012D7D4
    addi r3, r3, 0x1
    L_8012D7D4:
    cmpw r28, r4
    blt L_8012D7EC
    cmpw r28, r3
    bgt L_8012D7EC
    li r0, 0x1
    b L_8012D7F0
    L_8012D7EC:
    li r0, 0x0
    L_8012D7F0:
    clrlwi. r0, r0, 24
    beq L_8012D930
    lbz r3, 0x6c(r25)
    cmplwi r3, 0x1
    bne L_8012D828
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 27, 27
    beq L_8012D828
    mr r3, r26
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005EAA0
    b L_8012D868
    L_8012D828:
    cmplwi r3, 0x2
    bne L_8012D854
    lwz r0, 0x1a0(r27)
    rlwinm. r0, r0, 0, 9, 9
    bne L_8012D854
    mr r3, r26
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005EAA0
    b L_8012D868
    L_8012D854:
    mr r3, r26
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005EAA0
    L_8012D868:
    lfs f0, lbl_80367F90(r0)
    fmr f1, f29
    lfs f3, lbl_80368008(r0)
    addi r3, r1, 0xd4
    fadds f2, f0, f28
    bl fn_801FCE98
    addi r3, r1, 0xd4
    addi r4, r1, 0x14
    addi r5, r26, 0x10
    bl fn_801FC97C
    mr r3, r26
    li r4, 0xff
    bl fn_8005EA70
    mr r3, r26
    li r4, 0xff
    bl fn_8005EA40
    mr r3, r26
    bl fn_8005F320
    mr r3, r26
    bl fn_8005FC9C
    bl fn_8000A228
    lfs f1, lbl_80367F88(r0)
    lfs f3, lbl_80368008(r0)
    fmr f2, f1
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    lha r3, 0x6a(r25)
    slwi r0, r3, 27
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 5
    add. r0, r0, r3
    beq L_8012D910
    lis r3, fn_8012DFD8@ha
    li r4, 0x0
    addi r3, r3, fn_8012DFD8@l
    bl fn_80009B90
    L_8012D910:
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069188@ha
    mr r4, r26
    addi r3, r3, fn_80069188@l
    bl fn_80007340
    bl fn_80007884
    L_8012D930:
    addi r30, r30, 0x20
    addi r28, r28, 0x1
    addi r29, r29, 0x24
    L_8012D93C:
    lbz r0, 0x61(r25)
    cmpw r28, r0
    blt L_8012D768
    bl fn_8000A228
    lis r3, fn_8012DF78@ha
    li r4, 0x0
    addi r3, r3, fn_8012DF78@l
    bl fn_80009B90
    bl fn_8000A218
    li r3, 0x64
    bl fn_8004D074
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    lmw r25, 0x114(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_8012D9A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1e0
    li r7, 0x0
    bl fn_80058EEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012D9DC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r29, r3
    lha r5, 0x6a(r3)
    slwi r0, r5, 27
    srwi r3, r5, 31
    subf r0, r3, r0
    rotlwi r0, r0, 5
    add. r0, r0, r3
    bne L_8012DADC
    lbz r3, 0x62(r29)
    extsb. r0, r3
    bge L_8012DA4C
    lbz r3, 0x63(r29)
    li r7, 0x0
    lbz r0, 0x65(r29)
    mr r8, r7
    lwz r4, 0x38(r29)
    slwi r3, r3, 2
    extsb r0, r0
    li r6, 0x42
    lwzx r3, r4, r3
    slwi r0, r0, 1
    add r3, r3, r0
    lha r4, 0x38(r3)
    b L_8012DA6C
    L_8012DA4C:
    extsb r0, r3
    li r4, 0x28
    slwi r3, r0, 5
    li r7, 0x1b8
    addi r0, r3, 0x60
    li r8, 0x16
    subf r0, r5, r0
    extsh r6, r0
    L_8012DA6C:
    lha r5, 0x58(r29)
    extsh r0, r4
    extsh r4, r6
    extsh r3, r7
    add r6, r5, r0
    extsh r0, r8
    srwi r5, r6, 31
    add r5, r5, r6
    srawi r5, r5, 1
    sth r5, 0x58(r29)
    lha r5, 0x5a(r29)
    add r5, r5, r4
    srwi r4, r5, 31
    add r4, r4, r5
    srawi r4, r4, 1
    sth r4, 0x5a(r29)
    lha r4, 0x5c(r29)
    add r4, r4, r3
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    sth r3, 0x5c(r29)
    lha r3, 0x5e(r29)
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x5e(r29)
    L_8012DADC:
    lha r31, 0x58(r29)
    lha r30, 0x5a(r29)
    lha r28, 0x5c(r29)
    lha r27, 0x5e(r29)
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lbz r0, 0x62(r29)
    extsb. r0, r0
    blt L_8012DC10
    bl fn_8000A228
    addi r4, r31, 0x2e
    addi r0, r30, 0x5
    lis r3, 0x4330
    lfd f2, lbl_80367F68(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfs f3, lbl_80367F78(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_80367F84(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009D44
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    addi r0, r28, 0x10
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    srwi r0, r27, 31
    stw r4, 0x1c(r1)
    add r0, r0, r27
    lfd f3, lbl_80367F68(r0)
    li r6, 0x18
    stw r3, 0x18(r1)
    li r7, 0x19
    lfs f2, lbl_8036800C(r0)
    li r8, 0x4b
    lfd f0, 0x18(r1)
    li r9, 0x1
    stw r4, 0x2c(r1)
    fsubs f0, f0, f3
    lfs f1, lbl_80368010(r0)
    stw r3, 0x28(r1)
    fmuls f2, f2, f0
    lfd f0, 0x28(r1)
    fsubs f0, f0, f3
    fctiwz f2, f2
    fmuls f0, f1, f0
    stfd f2, 0x20(r1)
    lwz r27, 0x24(r1)
    fctiwz f0, f0
    srwi r3, r27, 31
    mr r5, r27
    stfd f0, 0x30(r1)
    add r3, r3, r27
    srawi r3, r3, 1
    srawi r28, r0, 1
    lwz r26, 0x34(r1)
    mr r4, r28
    bl fn_80089060
    srwi r0, r26, 31
    mr r4, r28
    add r0, r0, r26
    mr r5, r26
    srawi r0, r0, 1
    li r6, 0x18
    add r3, r27, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_80089060
    L_8012DC10:
    bl fn_8000A228
    lfs f1, lbl_80367F88(r0)
    lfs f3, lbl_80368014(r0)
    fmr f2, f1
    lfs f4, lbl_80367F84(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x11
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    mr r3, r31
    mr r4, r30
    li r5, 0x1
    bl fn_8008A5BC
    bl fn_80009AF8
    lbz r0, 0x63(r29)
    cmplwi r0, 0x0
    beq L_8012DC70
    lwz r3, 0x44(r29)
    li r4, 0x1
    bl fn_80057124
    b L_8012DC7C
    L_8012DC70:
    lwz r3, 0x44(r29)
    li r4, 0x0
    bl fn_80057124
    L_8012DC7C:
    lbz r3, 0x6d(r29)
    lbz r4, 0x63(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    bge L_8012DCA0
    lwz r3, 0x48(r29)
    li r4, 0x1
    bl fn_80057124
    b L_8012DCAC
    L_8012DCA0:
    lwz r3, 0x48(r29)
    li r4, 0x0
    bl fn_80057124
    L_8012DCAC:
    lwz r3, 0x44(r29)
    bl fn_80056DA0
    lwz r3, 0x48(r29)
    bl fn_80056DA0
    lwz r3, 0x4c(r29)
    bl fn_800562E0
    lwz r3, 0x50(r29)
    bl fn_80055DA4
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8012DCE0(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r4, 0x6666
    stw r0, 0x74(r1)
    stmw r18, 0x38(r1)
    mr r26, r3
    addi r31, r4, 0x6667
    li r28, 0x0
    b L_8012DF20
    L_8012DD04:
    li r27, 0x0
    li r30, 0x0
    b L_8012DF08
    L_8012DD10:
    lbz r7, 0x66(r26)
    addi r0, r27, 0x1
    mulli r29, r0, 0x24
    lwz r3, 0x3c(r26)
    lwz r6, 0x38(r26)
    mulhw r0, r31, r7
    add r4, r3, r29
    srawi r3, r0, 2
    srwi r5, r3, 31
    srawi r0, r0, 2
    add r3, r3, r5
    slwi r3, r3, 2
    srwi r5, r0, 31
    lwzx r3, r6, r3
    add r0, r0, r5
    mulli r0, r0, 0xa
    lwz r12, 0x4c(r3)
    lwz r12, 0xc(r12)
    subf r5, r0, r7
    mtctr r12
    bctrl
    lbz r10, 0x66(r26)
    lbz r4, 0x67(r26)
    mulhw r7, r31, r10
    lwz r0, 0x3c(r26)
    extsb r9, r4
    lwz r8, 0x38(r26)
    add r4, r0, r30
    srawi r5, r7, 2
    srwi r6, r5, 31
    srawi r0, r7, 2
    add r5, r5, r6
    slwi r6, r5, 2
    srwi r5, r0, 31
    mullw r18, r9, r3
    lwzx r3, r8, r6
    add r0, r0, r5
    lwz r12, 0x4c(r3)
    lwz r12, 0xc(r12)
    mulli r0, r0, 0xa
    subf r5, r0, r10
    mtctr r12
    bctrl
    lbz r0, 0x67(r26)
    extsb r0, r0
    mullw r0, r0, r3
    cmpw r0, r18
    bge L_8012DF00
    lwz r0, 0x3c(r26)
    add r9, r0, r30
    add r10, r0, r29
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    lwz r6, 0x8(r9)
    lwz r5, 0xc(r9)
    lwz r4, 0x10(r9)
    lwz r3, 0x14(r9)
    lwz r0, 0x18(r9)
    lwz r18, 0x1c(r9)
    lwz r12, 0x20(r9)
    lwz r11, 0x0(r10)
    stw r18, 0x24(r1)
    stw r11, 0x0(r9)
    lbz r20, 0x24(r1)
    lwz r11, 0x4(r10)
    stw r12, 0x28(r1)
    lbz r21, 0x25(r1)
    stw r11, 0x4(r9)
    lbz r22, 0x26(r1)
    lwz r11, 0x8(r10)
    lbz r23, 0x27(r1)
    stw r11, 0x8(r9)
    lbz r24, 0x28(r1)
    lwz r12, 0xc(r10)
    lwz r11, 0x10(r10)
    lbz r25, 0x29(r1)
    stw r12, 0xc(r9)
    lbz r12, 0x2a(r1)
    stw r11, 0x10(r9)
    lbz r11, 0x2b(r1)
    lwz r18, 0x14(r10)
    lwz r19, 0x18(r10)
    stw r8, 0x8(r1)
    stw r18, 0x14(r9)
    stw r19, 0x18(r9)
    lbz r19, 0x1c(r10)
    stw r7, 0xc(r1)
    stb r19, 0x1c(r9)
    lbz r19, 0x1d(r10)
    stw r6, 0x10(r1)
    stb r19, 0x1d(r9)
    lbz r19, 0x1e(r10)
    stw r5, 0x14(r1)
    stb r19, 0x1e(r9)
    lbz r19, 0x1f(r10)
    stw r4, 0x18(r1)
    stb r19, 0x1f(r9)
    lbz r19, 0x20(r10)
    stw r3, 0x1c(r1)
    stb r19, 0x20(r9)
    lbz r19, 0x21(r10)
    stw r0, 0x20(r1)
    stb r19, 0x21(r9)
    lbz r19, 0x22(r10)
    stb r19, 0x22(r9)
    lbz r10, 0x23(r10)
    stb r10, 0x23(r9)
    lwz r9, 0x3c(r26)
    add r9, r9, r29
    stw r8, 0x0(r9)
    stw r7, 0x4(r9)
    stw r6, 0x8(r9)
    stw r5, 0xc(r9)
    stw r4, 0x10(r9)
    stw r3, 0x14(r9)
    stw r0, 0x18(r9)
    stb r20, 0x1c(r9)
    stb r21, 0x1d(r9)
    stb r22, 0x1e(r9)
    stb r23, 0x1f(r9)
    stb r24, 0x20(r9)
    stb r25, 0x21(r9)
    stb r12, 0x22(r9)
    stb r11, 0x23(r9)
    L_8012DF00:
    addi r30, r30, 0x24
    addi r27, r27, 0x1
    L_8012DF08:
    lbz r3, 0x61(r26)
    subi r0, r3, 0x1
    subf r0, r28, r0
    cmpw r27, r0
    blt L_8012DD10
    addi r28, r28, 0x1
    L_8012DF20:
    lbz r0, 0x61(r26)
    cmpw r28, r0
    blt L_8012DD04
    lmw r18, 0x38(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
