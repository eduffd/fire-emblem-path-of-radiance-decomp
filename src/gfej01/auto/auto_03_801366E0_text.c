extern void fn_801366E0(...);
extern void fn_8013690C(...);
extern void fn_80136DC0(...);
extern void fn_80136F4C(...);
extern void fn_8013710C(...);
extern void fn_80137304(...);
extern void fn_801373F0(...);
extern void fn_80137614(...);
extern void fn_80137710(...);
extern void fn_8013773C(...);
extern void fn_80137AC0(...);
extern void fn_80137C50(...);
extern void fn_80137E54(...);
extern void fn_801382A8(...);
extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B50(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009E14(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000D8EC(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_8004AFD8(...);
extern void fn_8004D074(...);
extern void fn_8005EA40(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005F320(...);
extern void fn_8005FC9C(...);
extern void fn_80069188(...);
extern void fn_8008A5BC(...);
extern void fn_800C1C88(...);
extern void fn_80138A00(...);
extern void fn_8013C664(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80144F04(...);
extern void fn_8014AD04(...);
extern void fn_80152918(...);
extern void fn_801533BC(...);
extern void fn_8015EF6C(...);
extern void fn_801FC97C(...);
extern void fn_801FCC58(...);
extern void fn_801FCECC(...);
extern void fn_801FCF40(...);
extern void fn_80226CC8(...);
extern unsigned char lbl_80270248;
extern unsigned char lbl_8028C5D8;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364A98;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_803680F0;
extern unsigned char lbl_803680F4;
extern unsigned char lbl_803680F8;
extern unsigned char lbl_803680FC;
extern unsigned char lbl_80368100;
extern unsigned char lbl_80368104;
extern unsigned char lbl_80368108;
extern unsigned char lbl_8036810C;
extern unsigned char lbl_80368110;
extern unsigned char lbl_80368114;
extern unsigned char lbl_80368118;
extern unsigned char lbl_80368120;
extern unsigned char lbl_80368124;
extern unsigned char lbl_80368128;
extern unsigned char lbl_8036812C;
extern unsigned char lbl_80368130;
extern unsigned char lbl_80368134;

asm void fn_801366E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x8
    bl fn_80009E14
    lfs f1, lbl_803680F0(r0)
    mr r4, r3
    lfs f3, lbl_803680F4(r0)
    fmr f2, f1
    bl fn_801FCECC
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r8, 0x4e(r25)
    mr r29, r3
    lha r4, 0x58(r25)
    lha r3, 0x62(r25)
    divw r0, r8, r4
    lha r9, 0x52(r25)
    subi r6, r3, 0x20
    lha r5, 0x56(r25)
    lha r31, 0x5a(r25)
    lha r3, 0x64(r25)
    mullw r7, r0, r4
    extsh r4, r0
    extsh. r0, r9
    subf r0, r5, r4
    subf r4, r7, r8
    extsh r0, r0
    extsh r4, r4
    mullw r4, r29, r4
    mullw r0, r31, r0
    add r4, r4, r6
    extsh r28, r4
    add r0, r0, r3
    extsh r27, r0
    blt L_801367A4
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L_801367B0
    L_801367A4:
    sth r28, 0x52(r25)
    sth r27, 0x54(r25)
    b L_801367D4
    L_801367B0:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r9, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L_801367D4:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_801368CC
    lwz r0, 0x70(r25)
    cmplwi r0, 0x0
    beq L_801368CC
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L_80136810
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_80136810
    li r3, 0x1
    L_80136810:
    clrlwi. r0, r3, 24
    beq L_80136840
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_80136830
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_80136834
    L_80136830:
    li r0, 0x0
    L_80136834:
    cmplw r0, r25
    bne L_80136840
    li r30, 0x1
    L_80136840:
    bl fn_8000A228
    lfs f1, lbl_803680F8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r24, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_803680FC(r0)
    bl fn_8000FA98
    extsh r0, r24
    lha r4, 0x52(r25)
    subf r3, r3, r0
    lha r0, 0x54(r25)
    srawi r3, r3, 1
    mr r5, r30
    extsh r6, r3
    addi r3, r4, 0x20
    add r4, r0, r6
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368100(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r4, r0, r28
    mr r6, r29
    lwz r12, 0x48(r12)
    addi r0, r4, 0x20
    mr r7, r31
    mr r8, r30
    extsh r4, r0
    mtctr r12
    bctrl
    L_801368CC:
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013690C(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stmw r16, 0xa0(r1)
    lwz r5, 0x12(r3)
    mr r30, r3
    lwz r0, 0x16(r3)
    mr r19, r4
    stw r5, 0x8(r1)
    lha r5, 0x8(r1)
    stw r0, 0xc(r1)
    addi r0, r5, 0x20
    lha r16, 0xa(r1)
    sth r0, 0x12(r3)
    lha r17, 0xc(r1)
    sth r16, 0x14(r3)
    lha r18, 0xe(r1)
    sth r17, 0x16(r3)
    sth r18, 0x18(r3)
    bl fn_80137E54
    lha r0, 0x8(r1)
    mr r3, r30
    mr r4, r19
    sth r0, 0x12(r30)
    sth r16, 0x14(r30)
    sth r17, 0x16(r30)
    sth r18, 0x18(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r30)
    li r0, 0x0
    lha r5, 0x18(r30)
    addi r4, r30, 0x66
    lha r7, 0x12(r30)
    mr r3, r30
    lha r6, 0x16(r30)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x66(r30)
    subf r6, r7, r6
    sth r0, 0x68(r30)
    sth r6, 0x6a(r30)
    sth r8, 0x6c(r30)
    bl fn_8013D028
    addi r4, r30, 0x6a
    mr r3, r30
    mr r5, r4
    bl fn_8013D028
    mr r3, r30
    lha r26, 0x58(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r4, 0x56(r30)
    mr r29, r3
    lha r0, 0x58(r30)
    mr r3, r30
    lwz r12, 0x0(r30)
    mullw r0, r0, r4
    lwz r12, 0x34(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    lfs f0, 0x5c(r30)
    mr r28, r3
    lha r27, 0x5a(r30)
    fctiwz f0, f0
    stfd f0, 0x80(r1)
    lwz r25, 0x84(r1)
    extsh. r0, r25
    bge L_80136A54
    li r0, -0x1
    b L_80136A64
    L_80136A54:
    extsh r3, r25
    neg r0, r3
    andc r0, r0, r3
    srwi r0, r0, 31
    L_80136A64:
    extsh. r20, r0
    ble L_80136A7C
    extsh r0, r26
    subf. r0, r0, r31
    blt L_80136A7C
    subf r31, r26, r31
    L_80136A7C:
    extsh. r0, r31
    lwz r24, 0x78(r30)
    mr r3, r31
    blt L_80136AB0
    b L_80136A98
    L_80136A90:
    lwz r24, 0x4(r24)
    subi r3, r3, 0x1
    L_80136A98:
    extsh. r0, r3
    bgt L_80136A90
    b L_80136AB8
    b L_80136AB0
    L_80136AA8:
    lwz r24, 0x0(r24)
    addi r3, r3, 0x1
    L_80136AB0:
    extsh. r0, r3
    blt L_80136AA8
    L_80136AB8:
    lfs f1, lbl_80368104(r0)
    addi r3, r1, 0x1c
    li r4, 0x79
    bl fn_801FCC58
    lfs f1, lbl_80368108(r0)
    addi r3, r1, 0x4c
    li r4, 0x78
    bl fn_801FCC58
    addi r3, r1, 0x4c
    addi r4, r1, 0x1c
    mr r5, r3
    bl fn_801FC97C
    lfs f1, lbl_8036810C(r0)
    addi r3, r1, 0x4c
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_801FCF40
    bl fn_8000A228
    lha r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_803680F0(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x80(r1)
    lfd f3, lbl_80368118(r0)
    fmr f2, f1
    stw r3, 0x84(r1)
    lfs f5, lbl_80368110(r0)
    lfd f0, 0x80(r1)
    lfs f4, lbl_803680FC(r0)
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    lfs f0, 0x5c(r30)
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r0, 0x8c(r1)
    extsh. r0, r0
    beq L_80136B78
    lis r3, fn_8013D200@ha
    addi r4, r30, 0x66
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    L_80136B78:
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80138A00@ha
    li r4, 0x0
    addi r3, r3, fn_80138A00@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368114(r0)
    bl fn_80009BDC
    bl fn_8000A218
    neg r3, r20
    extsh. r0, r20
    andc r0, r3, r20
    extsh r4, r29
    srawi r0, r0, 31
    extsh r19, r0
    bge L_80136BC8
    addi r4, r4, 0x1
    L_80136BC8:
    extsh r20, r27
    lis r3, fn_80069188@ha
    mullw r23, r19, r20
    lfd f31, lbl_80368118(r0)
    extsh r18, r4
    extsh r22, r25
    extsh r21, r28
    addi r29, r3, fn_80069188@l
    extsh r16, r26
    lis r28, 0x4330
    b L_80136D70
    L_80136BF4:
    lha r3, 0x64(r30)
    li r17, 0x0
    lha r0, 0x5a(r30)
    li r26, 0x0
    add r3, r23, r3
    add r0, r3, r0
    add r0, r22, r0
    extsh r27, r0
    b L_80136D5C
    L_80136C18:
    lwz r0, 0x70(r30)
    extsh r3, r31
    cmplw r3, r0
    bge L_80136D7C
    lha r3, 0x62(r30)
    addi r4, r1, 0x10
    lha r0, 0xc(r30)
    addi r5, r3, 0x10
    lha r3, 0xa(r30)
    add r5, r26, r5
    add r0, r27, r0
    extsh r5, r5
    stw r28, 0x88(r1)
    add r3, r5, r3
    xoris r0, r0, 0x8000
    xoris r3, r3, 0x8000
    stw r0, 0x84(r1)
    lwz r25, 0xc(r24)
    stw r3, 0x8c(r1)
    lwz r3, 0x8(r24)
    stw r28, 0x80(r1)
    lfd f1, 0x88(r1)
    lfd f0, 0x80(r1)
    fsubs f30, f1, f31
    lfs f1, lbl_8036810C(r0)
    fsubs f29, f0, f31
    bl fn_8004AFD8
    lha r0, 0x22(r30)
    addi r3, r1, 0x4c
    lfs f1, 0x10(r1)
    addi r4, r25, 0x10
    xoris r0, r0, 0x8000
    lfs f0, 0x14(r1)
    stw r0, 0x94(r1)
    fadds f30, f30, f1
    fadds f29, f29, f0
    stw r28, 0x90(r1)
    fmr f1, f30
    lfd f0, 0x90(r1)
    fmr f2, f29
    fsubs f3, f0, f31
    bl fn_801FCECC
    mr r3, r30
    lwz r4, 0x8(r24)
    lwz r12, 0x0(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80136CF8
    mr r3, r25
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005EAA0
    b L_80136D0C
    L_80136CF8:
    mr r3, r25
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005EAA0
    L_80136D0C:
    mr r3, r25
    li r4, 0xff
    bl fn_8005EA70
    mr r3, r25
    li r4, 0xff
    bl fn_8005EA40
    mr r3, r25
    bl fn_8005F320
    mr r3, r25
    bl fn_8005FC9C
    li r3, 0xb
    bl fn_80007898
    mr r3, r29
    mr r4, r25
    bl fn_80007340
    bl fn_80007884
    lwz r24, 0x4(r24)
    add r26, r26, r21
    addi r17, r17, 0x1
    addi r31, r31, 0x1
    L_80136D5C:
    extsh r0, r17
    cmpw r0, r16
    blt L_80136C18
    add r23, r23, r20
    addi r19, r19, 0x1
    L_80136D70:
    extsh r0, r19
    cmpw r0, r18
    blt L_80136BF4
    L_80136D7C:
    lha r3, 0x22(r30)
    subi r3, r3, 0x1
    bl fn_8004D074
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    lmw r16, 0xa0(r1)
    lwz r0, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_80136DC0(...) {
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
    lwz r0, 0x70(r30)
    lha r8, 0x58(r30)
    extsh r0, r0
    add r4, r8, r0
    subi r4, r4, 0x1
    extsh r0, r3
    divw r4, r4, r8
    extsh r4, r4
    cmpw r0, r4
    ble L_80136E18
    mr r3, r4
    L_80136E18:
    lha r7, 0x4e(r30)
    li r5, 0x0
    lwz r9, lbl_80364B10(r0)
    divw r6, r7, r8
    rlwinm. r0, r9, 0, 27, 27
    extsh r10, r6
    beq L_80136E40
    rlwinm. r0, r9, 0, 26, 26
    bne L_80136E40
    li r5, 0x1
    L_80136E40:
    clrlwi. r0, r5, 24
    bne L_80136F04
    lwz r6, lbl_80364C40(r0)
    extsh r0, r7
    cmpwi r0, 0x7fff
    lha r0, 0x4e(r30)
    lwz r7, 0x4(r6)
    lwz r5, 0x8(r6)
    lwz r6, 0xc(r6)
    xor r5, r5, r7
    and r7, r7, r5
    bne L_80136EB0
    subi r4, r4, 0x1
    lis r3, 0x800
    mullw r4, r4, r8
    addi r3, r3, 0x8
    and. r3, r7, r3
    beq L_80136E90
    sth r4, 0x4e(r30)
    b L_80136F14
    L_80136E90:
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r3, r7, r3
    beq L_80136F14
    li r3, 0x0
    sth r3, 0x4e(r30)
    sth r3, 0x56(r30)
    b L_80136F14
    L_80136EB0:
    subi r5, r4, 0x1
    cmpw r10, r5
    bne L_80136ED8
    lis r5, 0x400
    addi r5, r5, 0x4
    and. r5, r6, r5
    beq L_80136ED8
    li r3, 0x7fff
    sth r3, 0x4e(r30)
    b L_80136F14
    L_80136ED8:
    extsh. r5, r10
    bne L_80136F04
    lis r5, 0x800
    addi r5, r5, 0x8
    and. r5, r7, r5
    beq L_80136F04
    subf r4, r3, r4
    li r3, 0x7fff
    sth r4, 0x56(r30)
    sth r3, 0x4e(r30)
    b L_80136F14
    L_80136F04:
    mr r3, r30
    mr r4, r31
    bl fn_8013773C
    b L_80136F34
    L_80136F14:
    lha r3, 0x4e(r30)
    cmpw r0, r3
    beq L_80136F34
    lis r3, lbl_80270248@ha
    li r4, 0x64
    addi r3, r3, lbl_80270248@l
    addi r3, r3, 0x1d
    bl fn_80144F04
    L_80136F34:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80136F4C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r26, r4
    lha r0, 0x4e(r3)
    cmpwi r0, 0x7fff
    beq L_80136F78
    bl fn_80137C50
    b L_801370F8
    L_80136F78:
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r5, 0x52(r25)
    mr r27, r3
    lha r4, 0x14(r25)
    lha r3, 0x18(r25)
    extsh. r0, r5
    lha r30, 0x5a(r25)
    subf r0, r4, r3
    lha r31, 0x62(r25)
    extsh r29, r0
    blt L_80136FD0
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L_80136FDC
    L_80136FD0:
    sth r31, 0x52(r25)
    sth r29, 0x54(r25)
    b L_80137004
    L_80136FDC:
    extsh r3, r31
    addi r0, r29, 0x1
    addi r3, r3, 0x1
    add r3, r5, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L_80137004:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_801370E8
    lbz r0, 0x2d(r26)
    li r28, 0x0
    mr r3, r28
    cmplwi r0, 0x0
    bne L_80137034
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_80137034
    li r3, 0x1
    L_80137034:
    clrlwi. r0, r3, 24
    beq L_80137064
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_80137054
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_80137058
    L_80137054:
    li r0, 0x0
    L_80137058:
    cmplw r0, r25
    bne L_80137064
    li r28, 0x1
    L_80137064:
    bl fn_8000A228
    lfs f1, lbl_803680F8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r26, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_803680FC(r0)
    bl fn_8000FA98
    extsh r4, r26
    lha r0, 0x54(r25)
    subf r4, r3, r4
    lha r3, 0x52(r25)
    srawi r4, r4, 1
    mr r5, r28
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368100(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r29
    subf r0, r0, r31
    mr r6, r27
    lwz r12, 0x48(r12)
    mr r7, r30
    mr r8, r28
    extsh r4, r0
    mtctr r12
    bctrl
    L_801370E8:
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    L_801370F8:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013710C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    stw r28, 0x20(r1)
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r29)
    li r3, 0x0
    lha r5, 0xe(r29)
    li r4, 0x0
    lha r6, 0xc(r29)
    li r7, 0xff
    lha r0, 0x10(r29)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801533BC
    mr r3, r29
    mr r4, r28
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r3, 0x12(r29)
    li r5, 0xff
    lha r31, 0x62(r29)
    li r9, 0x33
    lha r0, 0x16(r29)
    addi r8, r1, 0x8
    slwi r4, r31, 1
    lha r7, 0x14(r29)
    lha r6, 0x18(r29)
    subf r0, r3, r0
    extsh r0, r0
    mr r3, r31
    subf r0, r4, r0
    subf r4, r7, r6
    extsh r30, r4
    stb r5, 0x8(r1)
    extsh r0, r0
    li r7, 0x10
    add r0, r31, r0
    stb r5, 0x9(r1)
    mr r4, r30
    mr r6, r30
    stb r5, 0xa(r1)
    extsh r5, r0
    stb r9, 0xb(r1)
    bl fn_8015EF6C
    bl fn_8000A228
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368128(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r29, 0x5a(r29)
    li r3, -0x1
    lfs f1, lbl_803680FC(r0)
    bl fn_8000FA98
    extsh r0, r29
    lis r4, lbl_8032E788@ha
    subf r0, r3, r0
    li r29, 0x0
    srawi r0, r0, 1
    addi r3, r4, lbl_8032E788@l
    extsh r28, r0
    bl fn_8014AD04
    clrlwi. r0, r3, 24
    beq L_8013726C
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1C88
    cmpwi r3, 0x0
    bge L_80137270
    L_8013726C:
    li r29, 0x1
    L_80137270:
    clrlwi. r0, r29, 24
    li r29, 0x6
    beq L_80137280
    li r29, 0x0
    L_80137280:
    lis r3, lbl_80270248@ha
    addi r3, r3, lbl_80270248@l
    addi r3, r3, 0x3e
    bl fn_8000D8EC
    extsh r5, r31
    lis r7, 0x4330
    xoris r5, r5, 0x8000
    add r0, r30, r28
    stw r5, 0x14(r1)
    xoris r6, r0, 0x8000
    lis r4, lbl_80270248@ha
    mr r5, r3
    stw r7, 0x10(r1)
    addi r4, r4, lbl_80270248@l
    lfd f2, lbl_80368118(r0)
    clrlwi r3, r29, 24
    lfd f0, 0x10(r1)
    addi r4, r4, 0x39
    stw r6, 0x1c(r1)
    fsubs f1, f0, f2
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80137304(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lha r0, 0x4e(r4)
    stw r31, 0x1c(r1)
    mr r31, r4
    cmpwi r0, 0x7fff
    stw r30, 0x18(r1)
    mr r30, r3
    beq L_801373A8
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r11, 0x4e(r31)
    addi r4, r1, 0x8
    lha r10, 0x58(r31)
    addi r5, r1, 0xc
    lha r8, 0x56(r31)
    divw r7, r11, r10
    lha r6, 0x5a(r31)
    lha r9, 0x62(r31)
    lha r0, 0x64(r31)
    mullw r10, r7, r10
    extsh r7, r7
    subf r7, r8, r7
    subf r8, r10, r11
    extsh r7, r7
    extsh r8, r8
    mullw r8, r3, r8
    mr r3, r31
    mullw r6, r6, r7
    add r8, r8, r9
    sth r8, 0xc(r1)
    add r0, r6, r0
    sth r0, 0xe(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    b L_801373D8
    L_801373A8:
    lha r7, 0x14(r31)
    mr r3, r31
    lha r6, 0x18(r31)
    addi r4, r1, 0x14
    lha r0, 0x62(r31)
    addi r5, r1, 0x10
    subf r6, r7, r6
    sth r0, 0x10(r1)
    sth r6, 0x12(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    L_801373D8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801373F0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r7, 0x4e(r25)
    mr r29, r3
    lha r6, 0x58(r25)
    lha r8, 0x52(r25)
    divw r3, r7, r6
    lha r4, 0x56(r25)
    extsh. r0, r8
    lha r31, 0x5a(r25)
    lha r5, 0x62(r25)
    lha r0, 0x64(r25)
    mullw r6, r3, r6
    extsh r3, r3
    subf r3, r4, r3
    extsh r3, r3
    subf r4, r6, r7
    extsh r4, r4
    mullw r4, r29, r4
    mullw r3, r31, r3
    add r4, r4, r5
    extsh r28, r4
    add r0, r3, r0
    extsh r27, r0
    blt L_80137494
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L_801374A0
    L_80137494:
    sth r28, 0x52(r25)
    sth r27, 0x54(r25)
    b L_801374C4
    L_801374A0:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r8, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L_801374C4:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_801375D4
    lwz r0, 0x70(r25)
    cmplwi r0, 0x0
    beq L_801375D4
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L_80137500
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_80137500
    li r3, 0x1
    L_80137500:
    clrlwi. r0, r3, 24
    beq L_80137530
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_80137520
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_80137524
    L_80137520:
    li r0, 0x0
    L_80137524:
    cmplw r0, r25
    bne L_80137530
    li r30, 0x1
    L_80137530:
    bl fn_8000A228
    clrlwi. r0, r30, 24
    beq L_80137544
    lfs f1, lbl_8036812C(r0)
    b L_80137548
    L_80137544:
    lfs f1, lbl_803680F8(r0)
    L_80137548:
    bl fn_80009BDC
    bl fn_8000A218
    lha r24, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_803680FC(r0)
    bl fn_8000FA98
    extsh r4, r24
    lha r0, 0x54(r25)
    subf r4, r3, r4
    lha r3, 0x52(r25)
    srawi r4, r4, 1
    mr r5, r30
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008A5BC
    bl fn_8000A228
    clrlwi. r0, r30, 24
    beq L_80137598
    lfs f1, lbl_80368130(r0)
    b L_8013759C
    L_80137598:
    lfs f1, lbl_80368100(r0)
    L_8013759C:
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r29
    lwz r12, 0x48(r12)
    mr r7, r31
    mr r8, r30
    extsh r4, r0
    mtctr r12
    bctrl
    L_801375D4:
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80137614(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r30)
    li r3, 0x0
    lha r5, 0xe(r30)
    li r4, 0x0
    lha r6, 0xc(r30)
    li r7, 0xff
    lha r0, 0x10(r30)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80152918
    lbz r0, 0x2d(r31)
    li r4, 0x0
    mr r3, r4
    cmplwi r0, 0x0
    bne L_80137698
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_80137698
    li r3, 0x1
    L_80137698:
    clrlwi. r0, r3, 24
    beq L_801376C8
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L_801376B8
    lwz r3, 0x38(r31)
    lwz r0, 0x8(r3)
    b L_801376BC
    L_801376B8:
    li r0, 0x0
    L_801376BC:
    cmplw r0, r30
    bne L_801376C8
    li r4, 0x1
    L_801376C8:
    clrlwi. r0, r4, 24
    beq L_801376D8
    lfs f0, lbl_803680F4(r0)
    b L_801376DC
    L_801376D8:
    lfs f0, lbl_803680F0(r0)
    L_801376DC:
    clrlwi. r0, r4, 24
    stfs f0, 0xa8(r30)
    beq L_801376F0
    lfs f0, lbl_803680F4(r0)
    b L_801376F4
    L_801376F0:
    lfs f0, lbl_803680F0(r0)
    L_801376F4:
    stfs f0, 0xd0(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80137710(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013773C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r5, 0x58(r31)
    lwz r0, 0x70(r31)
    subi r7, r5, 0x1
    extsh r4, r0
    extsh r0, r3
    add r6, r4, r7
    divw r6, r6, r5
    extsh r8, r6
    cmpw r0, r8
    ble L_80137794
    mr r3, r8
    L_80137794:
    lha r11, 0x4e(r31)
    li r6, 0x0
    lwz r12, lbl_80364B10(r0)
    divw r9, r11, r5
    rlwinm. r0, r12, 0, 27, 27
    mullw r0, r9, r5
    extsh r10, r9
    subf r0, r0, r11
    extsh r9, r0
    beq L_801377C8
    rlwinm. r0, r12, 0, 26, 26
    bne L_801377C8
    li r6, 0x1
    L_801377C8:
    clrlwi. r0, r6, 24
    bne L_80137A78
    lwz r12, lbl_80364C40(r0)
    extsh r30, r5
    cmpwi r30, 0x1
    lha r11, 0x4e(r31)
    lwz r29, 0x4(r12)
    lwz r6, 0x8(r12)
    lwz r0, 0xc(r12)
    xor r6, r6, r29
    and r6, r29, r6
    ble L_80137890
    mullw r12, r10, r5
    subf r29, r12, r4
    cmpw r29, r5
    ble L_8013780C
    mr r29, r30
    L_8013780C:
    lis r12, 0x100
    addi r12, r12, 0x1
    and. r12, r0, r12
    beq L_80137850
    extsh. r9, r9
    ble L_80137834
    lha r9, 0x4e(r31)
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L_80137890
    L_80137834:
    cmpw r0, r6
    bne L_80137890
    lha r9, 0x4e(r31)
    add r9, r29, r9
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L_80137890
    L_80137850:
    lis r12, 0x200
    addi r12, r12, 0x2
    and. r12, r0, r12
    beq L_80137890
    subi r12, r29, 0x1
    cmpw r9, r12
    bge L_8013787C
    lha r9, 0x4e(r31)
    addi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L_80137890
    L_8013787C:
    cmpw r0, r6
    bne L_80137890
    lha r9, 0x4e(r31)
    subf r9, r12, r9
    sth r9, 0x4e(r31)
    L_80137890:
    lfs f0, 0x5c(r31)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r9, 0xc(r1)
    extsh. r9, r9
    bne L_80137A58
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L_80137988
    extsh. r9, r10
    bne L_80137910
    cmpw r0, r6
    bne L_8013796C
    subi r6, r8, 0x1
    extsh r0, r3
    mullw r3, r6, r5
    lha r5, 0x4e(r31)
    subf r6, r0, r8
    subi r4, r4, 0x1
    neg r0, r6
    add r3, r5, r3
    andc r0, r0, r6
    sth r3, 0x4e(r31)
    srawi r0, r0, 31
    and r0, r6, r0
    sth r0, 0x56(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L_8013796C
    sth r4, 0x4e(r31)
    b L_8013796C
    L_80137910:
    lha r0, 0x4e(r31)
    subf r0, r5, r0
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r7
    ble L_8013796C
    divw r0, r0, r5
    lha r3, 0x56(r31)
    extsh r0, r0
    subf. r0, r3, r0
    bne L_8013796C
    subi r3, r3, 0x1
    lis r0, 0x4330
    sth r3, 0x56(r31)
    lfd f1, lbl_80368118(r0)
    lha r3, 0x5a(r31)
    stw r0, 0x8(r1)
    neg r0, r3
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r31)
    L_8013796C:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L_80137A58
    li r0, 0x1
    sth r0, 0x9a(r31)
    stb r0, 0x91(r31)
    b L_80137A58
    L_80137988:
    lis r7, 0x400
    addi r7, r7, 0x4
    and. r7, r0, r7
    beq L_80137A58
    subi r7, r8, 0x1
    cmpw r10, r7
    bne L_801379C8
    cmpw r0, r6
    bne L_80137A40
    mullw r4, r7, r5
    lha r3, 0x4e(r31)
    li r0, 0x0
    subf r3, r4, r3
    sth r3, 0x4e(r31)
    sth r0, 0x56(r31)
    b L_80137A40
    L_801379C8:
    lha r0, 0x4e(r31)
    subi r4, r4, 0x1
    add r0, r0, r5
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L_801379E8
    sth r4, 0x4e(r31)
    L_801379E8:
    lha r0, 0x4e(r31)
    divw r0, r0, r5
    extsh r0, r0
    cmpw r0, r7
    bge L_80137A40
    lha r4, 0x56(r31)
    extsh r3, r3
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r3, r0
    bne L_80137A40
    addi r3, r4, 0x1
    lis r0, 0x4330
    sth r3, 0x56(r31)
    lfd f1, lbl_80368118(r0)
    lha r3, 0x5a(r31)
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r31)
    L_80137A40:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L_80137A58
    li r0, 0x1
    sth r0, 0xc2(r31)
    stb r0, 0xb9(r31)
    L_80137A58:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L_80137A78
    lis r3, lbl_80270248@ha
    li r4, 0x64
    addi r3, r3, lbl_80270248@l
    addi r3, r3, 0x1d
    bl fn_80144F04
    L_80137A78:
    lfs f0, 0x5c(r31)
    lha r4, 0x56(r31)
    fctiwz f0, f0
    lha r0, 0x5a(r31)
    lwz r3, 0x48(r31)
    mullw r0, r0, r4
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    subf r0, r4, r0
    extsh r4, r0
    bl fn_8013C664
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80137AC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    lbz r0, 0x4d(r3)
    cmplwi r0, 0x0
    beq L_80137C28
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_80368120(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r26
    lwz r12, 0x0(r26)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r8, 0x50(r26)
    mr r28, r3
    lha r7, 0x58(r26)
    li r3, -0x1
    lha r30, 0x5a(r26)
    divw r4, r8, r7
    lha r5, 0x56(r26)
    extsh r29, r30
    lha r6, 0x62(r26)
    lha r0, 0x64(r26)
    mr r31, r30
    mullw r7, r4, r7
    extsh r4, r4
    lfs f1, lbl_803680FC(r0)
    subf r4, r5, r4
    extsh r4, r4
    subf r5, r7, r8
    extsh r5, r5
    mullw r5, r28, r5
    mullw r4, r29, r4
    add r5, r5, r6
    extsh r27, r5
    add r0, r4, r0
    extsh r25, r0
    bl fn_8000FA98
    mr r0, r29
    lha r6, 0x60(r26)
    subf r0, r3, r0
    lha r5, 0x64(r26)
    srawi r0, r0, 1
    extsh r7, r0
    add r30, r7, r6
    add r30, r25, r30
    cmpw r30, r5
    blt L_80137C28
    lha r4, 0x14(r26)
    add r25, r25, r6
    lha r3, 0x18(r26)
    add r0, r29, r25
    subf r0, r7, r0
    subf r3, r4, r3
    extsh r3, r3
    subf r3, r5, r3
    cmpw r3, r0
    blt L_80137C28
    bl fn_8000A228
    li r3, 0x40
    bl fn_80009B50
    bl fn_8000A218
    mr r3, r27
    mr r4, r30
    li r5, 0x0
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368124(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r26
    lha r0, 0x62(r26)
    lwz r12, 0x0(r26)
    mr r6, r28
    subf r0, r0, r27
    mr r7, r31
    lwz r12, 0x48(r12)
    extsh r4, r0
    extsh r5, r25
    li r8, 0x0
    mtctr r12
    bctrl
    L_80137C28:
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80137C50(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r7, 0x4e(r25)
    mr r29, r3
    lha r6, 0x58(r25)
    lha r8, 0x52(r25)
    divw r3, r7, r6
    lha r4, 0x56(r25)
    extsh. r0, r8
    lha r31, 0x5a(r25)
    lha r5, 0x62(r25)
    lha r0, 0x64(r25)
    mullw r6, r3, r6
    extsh r3, r3
    subf r3, r4, r3
    extsh r3, r3
    subf r4, r6, r7
    extsh r4, r4
    mullw r4, r29, r4
    mullw r3, r31, r3
    add r4, r4, r5
    extsh r28, r4
    add r0, r3, r0
    extsh r27, r0
    blt L_80137CF4
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L_80137D00
    L_80137CF4:
    sth r28, 0x52(r25)
    sth r27, 0x54(r25)
    b L_80137D24
    L_80137D00:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r8, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L_80137D24:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_80137E14
    lwz r0, 0x70(r25)
    cmplwi r0, 0x0
    beq L_80137E14
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L_80137D60
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_80137D60
    li r3, 0x1
    L_80137D60:
    clrlwi. r0, r3, 24
    beq L_80137D90
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_80137D80
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_80137D84
    L_80137D80:
    li r0, 0x0
    L_80137D84:
    cmplw r0, r25
    bne L_80137D90
    li r30, 0x1
    L_80137D90:
    bl fn_8000A228
    lfs f1, lbl_803680F8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r24, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_803680FC(r0)
    bl fn_8000FA98
    extsh r4, r24
    lha r0, 0x54(r25)
    subf r4, r3, r4
    lha r3, 0x52(r25)
    srawi r4, r4, 1
    mr r5, r30
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368100(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r29
    lwz r12, 0x48(r12)
    mr r7, r31
    mr r8, r30
    extsh r4, r0
    mtctr r12
    bctrl
    L_80137E14:
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80137E54(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r14, 0x38(r1)
    mr r25, r3
    mr r15, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r25
    mr r4, r15
    lwz r12, 0x0(r25)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r25)
    li r0, 0x0
    lha r5, 0x18(r25)
    addi r4, r25, 0x66
    lha r7, 0x12(r25)
    mr r3, r25
    lha r6, 0x16(r25)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x66(r25)
    subf r6, r7, r6
    sth r0, 0x68(r25)
    sth r6, 0x6a(r25)
    sth r8, 0x6c(r25)
    bl fn_8013D028
    addi r4, r25, 0x6a
    mr r3, r25
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lis r3, fn_8013D200@ha
    addi r4, r25, 0x66
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    bl fn_8000A218
    mr r3, r25
    lha r23, 0x58(r25)
    lwz r12, 0x0(r25)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r4, 0x56(r25)
    mr r14, r3
    lha r0, 0x58(r25)
    mr r3, r25
    lwz r12, 0x0(r25)
    mullw r0, r0, r4
    lwz r12, 0x34(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    lfs f0, 0x5c(r25)
    lha r4, 0x5a(r25)
    fctiwz f0, f0
    lfs f3, lbl_803680F0(r0)
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x60(r25)
    lfs f4, 0x5c(r25)
    fcmpo cr0, f4, f3
    bge L_80137FAC
    lha r7, 0x5a(r25)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    lis r5, lbl_80364A98@ha
    xoris r6, r7, 0x8000
    lfd f2, lbl_80368118(r0)
    stw r6, 0x2c(r1)
    lfs f0, lbl_80368134(r0)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fmadds f1, f1, f0, f4
    stfs f1, 0x5c(r25)
    lfs f0, lbl_80364A98@l(r5)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80137FF4
    stfs f3, 0x5c(r25)
    b L_80137FF4
    L_80137FAC:
    ble L_80137FF4
    lha r7, 0x5a(r25)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    lis r5, lbl_80364A98@ha
    xoris r6, r7, 0x8000
    lfd f2, lbl_80368118(r0)
    stw r6, 0x2c(r1)
    lfs f0, lbl_80368134(r0)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fnmsubs f1, f1, f0, f4
    stfs f1, 0x5c(r25)
    lfs f0, lbl_80364A98@l(r5)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_80137FF4
    stfs f3, 0x5c(r25)
    L_80137FF4:
    extsh. r5, r0
    bge L_80138004
    li r5, -0x1
    b L_80138014
    L_80138004:
    extsh r6, r0
    neg r5, r6
    andc r5, r5, r6
    srwi r5, r5, 31
    L_80138014:
    extsh. r7, r5
    ble L_8013802C
    extsh r5, r23
    subf. r5, r5, r31
    blt L_8013802C
    subf r31, r23, r31
    L_8013802C:
    extsh. r5, r31
    lwz r22, 0x78(r25)
    mr r6, r31
    blt L_80138060
    b L_80138048
    L_80138040:
    lwz r22, 0x4(r22)
    subi r6, r6, 0x1
    L_80138048:
    extsh. r5, r6
    bgt L_80138040
    b L_80138068
    b L_80138060
    L_80138058:
    lwz r22, 0x0(r22)
    addi r6, r6, 0x1
    L_80138060:
    extsh. r5, r6
    blt L_80138058
    L_80138068:
    neg r6, r7
    extsh. r5, r7
    andc r6, r6, r7
    extsh r5, r14
    srawi r6, r6, 31
    extsh r30, r6
    bge L_80138088
    addi r5, r5, 0x1
    L_80138088:
    extsh r18, r4
    extsh r29, r5
    mullw r20, r30, r18
    extsh r17, r0
    extsh r19, r3
    extsh r24, r23
    b L_80138144
    L_801380A4:
    lha r0, 0x64(r25)
    li r27, 0x0
    li r21, 0x0
    add r0, r20, r0
    add r0, r17, r0
    extsh r28, r0
    b L_80138130
    L_801380C0:
    lwz r0, 0x70(r25)
    extsh r3, r31
    cmplw r3, r0
    bge L_80138150
    lwz r12, 0x0(r25)
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r16, 0x8(r22)
    add r0, r21, r0
    lwz r12, 0x40(r12)
    mr r4, r16
    extsh r26, r0
    mtctr r12
    bctrl
    lwz r12, 0x0(r25)
    mr r8, r3
    mr r3, r25
    mr r4, r26
    lwz r12, 0x44(r12)
    mr r5, r28
    mr r7, r16
    li r6, -0x1
    mtctr r12
    bctrl
    lwz r22, 0x4(r22)
    add r21, r21, r19
    addi r27, r27, 0x1
    addi r31, r31, 0x1
    L_80138130:
    extsh r0, r27
    cmpw r0, r24
    blt L_801380C0
    add r20, r20, r18
    addi r30, r30, 0x1
    L_80138144:
    extsh r0, r30
    cmpw r0, r29
    blt L_801380A4
    L_80138150:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_803680F8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    extsh r16, r23
    lwz r0, 0x70(r25)
    subi r19, r16, 0x1
    lha r4, 0x56(r25)
    add r0, r19, r0
    mr r3, r25
    divwu r5, r0, r16
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x90(r25)
    lwz r12, 0x0(r25)
    lwz r12, 0x3c(r12)
    extsh r21, r5
    lha r20, 0x56(r25)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r20
    subf r6, r3, r21
    addi r3, r25, 0x84
    xor r0, r6, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb8(r25)
    lwz r12, 0x84(r25)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r25, 0xac
    li r4, 0x10
    lwz r12, 0xac(r25)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r4, 0x70(r25)
    lis r3, lbl_8028C5D8@ha
    addi r5, r3, lbl_8028C5D8@l
    lha r6, 0x56(r25)
    add r4, r19, r4
    lwz r7, 0x48(r25)
    divwu r3, r4, r16
    stw r15, 0x24(r1)
    addi r16, r25, 0x40
    mullw r3, r18, r3
    mullw r0, r14, r18
    sth r3, 0x3c(r7)
    mullw r4, r18, r6
    sth r0, 0x3e(r7)
    subf r0, r17, r4
    sth r0, 0x40(r7)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r15, 0x14(r1)
    stw r4, 0x18(r1)
    lwz r14, 0x44(r25)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    b L_8013828C
    L_80138274:
    lwz r3, 0x8(r14)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_80226CC8
    nop
    lwz r14, 0x4(r14)
    L_8013828C:
    cmplw r14, r16
    bne L_80138274
    lmw r14, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801382A8(...) {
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
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801533BC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
