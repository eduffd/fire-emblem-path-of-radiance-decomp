extern void fn_80163578(...);
extern void fn_80163600(...);
extern void fn_80163680(...);
extern void fn_801636D0(...);
extern void fn_80163700(...);
extern void fn_80163798(...);
extern void fn_801637D4(...);
extern void fn_80163DE8(...);
extern void fn_80163E58(...);
extern void fn_80163F90(...);
extern void fn_80164158(...);
extern void fn_80164234(...);
extern void fn_80164278(...);
extern void fn_801645C0(...);
extern void fn_80164800(...);
extern void fn_8016489C(...);
extern void fn_801649BC(...);
extern void fn_80164ADC(...);
extern void fn_800067BC(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_80010354(...);
extern void fn_80013518(...);
extern void fn_800135F0(...);
extern void fn_800196C8(...);
extern void fn_8001C310(...);
extern void fn_8001C590(...);
extern void fn_8001C8F4(...);
extern void fn_8001C974(...);
extern void fn_8001C9EC(...);
extern void fn_8001CA70(...);
extern void fn_8001D324(...);
extern void fn_8001D32C(...);
extern void fn_8001DA14(...);
extern void fn_8001E114(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_8005B7C8(...);
extern void fn_8005BBB8(...);
extern void fn_800666D0(...);
extern void fn_8006E05C(...);
extern void fn_8008A5BC(...);
extern void fn_800C21CC(...);
extern void fn_800C6710(...);
extern void fn_800C6784(...);
extern void fn_800C68B4(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_800D93A0(...);
extern void fn_800D9408(...);
extern void fn_800D9580(...);
extern void fn_800D959C(...);
extern void fn_800DD0DC(...);
extern void fn_800E2834(...);
extern void fn_800E28C4(...);
extern void fn_800E564C(...);
extern void fn_800E56C8(...);
extern void fn_800E575C(...);
extern void fn_800E57B0(...);
extern void fn_800E5858(...);
extern void fn_80144F04(...);
extern void fn_801662C0(...);
extern void fn_8018B218(...);
extern void fn_801FDADC(...);
extern void fn_801FDB00(...);
extern void fn_801FDB24(...);
extern void fn_801FDB40(...);
extern void fn_801FDB84(...);
extern void fn_801FDC24(...);
extern void fn_8021B2F8(...);
extern void fn_8022C550(...);
extern void fn_8022E9A0(...);
extern void fn_8022EB38(...);
extern void fn_80232D20(...);
extern unsigned char lbl_80271068;
extern unsigned char lbl_80271140;
extern unsigned char lbl_802711D0;
extern unsigned char lbl_80288A38;
extern unsigned char lbl_8028E7F8;
extern unsigned char lbl_8028E848;
extern unsigned char lbl_8028E868;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EDB8;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365AE0;
extern unsigned char lbl_80366784;
extern unsigned char lbl_80368368;
extern unsigned char lbl_80368370;
extern unsigned char lbl_80368378;
extern unsigned char lbl_80368380;
extern unsigned char lbl_80368384;
extern unsigned char lbl_80368388;
extern unsigned char lbl_8036838C;
extern unsigned char lbl_80368390;
extern unsigned char lbl_80368394;
extern unsigned char lbl_80368398;
extern unsigned char lbl_8036839C;
extern unsigned char lbl_803683A0;
extern unsigned char lbl_803683A4;
extern unsigned char lbl_803683A8;
extern unsigned char lbl_803683AC;
extern unsigned char lbl_803683B0;
extern unsigned char lbl_803683B4;
extern unsigned char lbl_803683B8;
extern unsigned char lbl_803683BC;
extern unsigned char lbl_803683C0;
extern unsigned char lbl_803683C8;
extern unsigned char lbl_803683CC;
extern unsigned char lbl_803683D0;
extern unsigned char lbl_803683D4;
extern unsigned char lbl_803683D8;
extern unsigned char lbl_803683DC;
extern unsigned char lbl_803683E0;
extern unsigned char lbl_803683E4;
extern unsigned char lbl_803683E8;
extern unsigned char lbl_803683EC;
extern unsigned char lbl_803683F0;
extern unsigned char lbl_803683F4;
extern unsigned char lbl_803683F8;
extern unsigned char lbl_803683FC;
extern unsigned char lbl_80368400;
extern unsigned char lbl_80368404;
extern unsigned char lbl_80368408;
extern unsigned char lbl_8036840C;
extern unsigned char lbl_80368410;
extern unsigned char lbl_80368414;
extern unsigned char lbl_80368418;
extern unsigned char lbl_8036841C;
extern unsigned char lbl_80368420;
extern unsigned char lbl_80368424;
extern unsigned char lbl_80368428;
extern unsigned char lbl_80368430;
extern void memcpy(...);
extern void memset(...);

asm void fn_80163578(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, 0x6666
    lis r7, 0x4330
    stw r0, 0x24(r1)
    clrlwi r0, r6, 24
    clrlwi r5, r5, 16
    addi r6, r8, 0x6667
    mulhw r5, r6, r5
    stw r0, 0x14(r1)
    lfd f1, lbl_80368378(r0)
    stw r7, 0x10(r1)
    lfd f2, lbl_80368370(r0)
    lfd f0, 0x10(r1)
    srawi r0, r5, 2
    stw r7, 0x8(r1)
    srwi r5, r0, 31
    fsubs f0, f0, f1
    add r0, r0, r5
    lfs f3, lbl_80368368(r0)
    add r0, r3, r0
    subf r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f3, f1
    fdivs f1, f1, f0
    bl fn_80232D20
    lwz r0, 0x24(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80163600(...) {
    nofralloc
    slwi r0, r4, 2
    cmpwi r4, 0x2
    add r5, r3, r0
    lwz r6, 0x14(r5)
    bne L_8016361C
    mr r3, r6
    blr
    L_8016361C:
    cmpwi r4, 0x3
    bne L_80163628
    li r4, 0x2
    L_80163628:
    lis r5, lbl_8032E788@ha
    addi r5, r5, lbl_8032E788@l
    lbz r0, 0xa6(r5)
    cmplwi r0, 0x1
    bne L_80163658
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r0, 0x24(r3)
    cmplwi r0, 0x0
    beq L_80163678
    mr r6, r0
    b L_80163678
    L_80163658:
    cmplwi r0, 0x2
    bne L_80163678
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L_80163678
    mr r6, r0
    L_80163678:
    mr r3, r6
    blr
}

asm void fn_80163680(...) {
    nofralloc
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x1
    beq L_801636B8
    bge L_801636A4
    cmpwi r0, 0x0
    bge L_801636B0
    b L_801636C8
    L_801636A4:
    cmpwi r0, 0x3
    bge L_801636C8
    b L_801636C0
    L_801636B0:
    lbz r3, 0x3d(r3)
    blr
    L_801636B8:
    lbz r3, 0x3e(r3)
    blr
    L_801636C0:
    lbz r3, 0x3f(r3)
    blr
    L_801636C8:
    li r3, 0x0
    blr
}

asm void fn_801636D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80365AE0(r0)
    cmplwi r3, 0x0
    beq L_801636EC
    bl fn_8003E948
    L_801636EC:
    bl fn_80013518
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80163700(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    bl fn_800196C8
    mr r31, r3
    lis r3, lbl_80271068@ha
    addi r4, r3, lbl_80271068@l
    lwz r5, 0x8(r31)
    addi r3, r1, 0x8
    addi r4, r4, 0xbe
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl fn_800135F0
    lwz r5, 0xc(r31)
    cmplwi r5, 0x0
    bne L_80163754
    li r0, 0x0
    stw r0, lbl_80365AE0(r0)
    b L_80163784
    L_80163754:
    lis r3, lbl_80271068@ha
    addi r4, r3, lbl_80271068@l
    addi r3, r1, 0x8
    addi r4, r4, 0xcd
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl fn_8003EFA4
    stw r3, lbl_80365AE0(r0)
    addi r3, r1, 0x8
    li r4, 0x4
    bl fn_8005B7C8
    L_80163784:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80163798(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L_801637C0
    lis r3, lbl_80271068@ha
    addi r3, r3, lbl_80271068@l
    addi r3, r3, 0xd7
    b L_801637C4
    L_801637C0:
    bl fn_8000D8EC
    L_801637C4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801637D4(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stfd f30, 0x130(r1)
    psq_st f30, 0x138(r1), 0, 0
    stfd f29, 0x120(r1)
    psq_st f29, 0x128(r1), 0, 0
    stfd f28, 0x110(r1)
    psq_st f28, 0x118(r1), 0, 0
    stmw r23, 0xec(r1)
    lwz r31, 0x0(r3)
    li r0, 0x0
    lfs f0, lbl_80368380(r0)
    mr r30, r3
    lis r3, lbl_80271140@ha
    stw r0, 0x2c(r1)
    addi r4, r3, lbl_80271140@l
    addi r5, r1, 0x18
    stw r0, 0x28(r1)
    addi r3, r1, 0x90
    stfs f0, 0xd4(r1)
    stfs f0, 0xd0(r1)
    stfs f0, 0xcc(r1)
    bl fn_800C7474
    mr r3, r31
    addi r4, r1, 0x90
    bl fn_800E575C
    mr r0, r3
    addi r3, r1, 0x90
    mr r26, r0
    li r4, -0x1
    bl fn_800C7418
    cmplwi r26, 0x0
    beq L_801638F0
    lis r4, lbl_80271140@ha
    mr r3, r26
    addi r4, r4, lbl_80271140@l
    addi r4, r4, 0x5
    bl fn_800E28C4
    cmpwi r3, -0x1
    bne L_801638B4
    lis r4, lbl_80271140@ha
    addi r3, r1, 0x84
    addi r4, r4, lbl_80271140@l
    addi r5, r1, 0x14
    addi r4, r4, 0x9
    bl fn_800C7474
    mr r3, r31
    addi r4, r1, 0x84
    bl fn_800E56C8
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800C7418
    b L_80163DB4
    L_801638B4:
    lis r3, lbl_80271140@ha
    mr r4, r26
    addi r5, r3, lbl_80271140@l
    addi r3, r1, 0x78
    addi r5, r5, 0x5
    bl fn_800E2834
    mr r3, r30
    lfs f1, 0x78(r1)
    lwz r12, 0x40(r30)
    lfs f2, 0x7c(r1)
    lwz r12, 0x24(r12)
    lfs f3, 0x80(r1)
    mtctr r12
    bctrl
    b L_80163924
    L_801638F0:
    lis r4, lbl_80271140@ha
    addi r3, r1, 0x6c
    addi r4, r4, lbl_80271140@l
    addi r5, r1, 0x10
    addi r4, r4, 0x9
    bl fn_800C7474
    mr r3, r31
    addi r4, r1, 0x6c
    bl fn_800E56C8
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C7418
    b L_80163DB4
    L_80163924:
    mr r4, r30
    addi r3, r1, 0x60
    bl fn_800D93A0
    mr r4, r30
    addi r3, r1, 0x54
    bl fn_800D9408
    lfs f4, 0x54(r1)
    lfs f3, 0x58(r1)
    lfs f1, lbl_80368384(r0)
    lfs f2, lbl_80368380(r0)
    fneg f0, f3
    fmadds f29, f1, f4, f1
    lfs f1, lbl_80368388(r0)
    stfs f4, 0xc0(r1)
    fmadds f30, f1, f0, f1
    fcmpo cr0, f29, f2
    stfs f3, 0xc4(r1)
    stfs f2, 0xc8(r1)
    cror eq, gt, eq
    bne L_801639BC
    lfs f0, lbl_8036838C(r0)
    fcmpo cr0, f29, f0
    bge L_801639BC
    fcmpo cr0, f30, f2
    cror eq, gt, eq
    bne L_801639BC
    lfs f0, lbl_80368390(r0)
    fcmpo cr0, f30, f0
    bge L_801639BC
    fctiwz f1, f29
    addi r5, r1, 0x1c
    fctiwz f0, f30
    stfd f1, 0xd8(r1)
    stfd f0, 0xe0(r1)
    lwz r3, 0xdc(r1)
    lwz r4, 0xe4(r1)
    bl fn_8021B2F8
    b L_801639C4
    L_801639BC:
    li r0, 0x0
    stw r0, 0x1c(r1)
    L_801639C4:
    lis r3, 0x100
    lwz r4, 0x1c(r1)
    subi r0, r3, 0x4000
    cmplw r4, r0
    bgt L_80163A14
    lis r4, lbl_80271140@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_80271140@l
    addi r5, r1, 0xc
    addi r4, r4, 0x9
    bl fn_800C7474
    lfs f1, lbl_80368394(r0)
    mr r3, r31
    addi r4, r1, 0x48
    li r5, 0x1
    bl fn_800E564C
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C7418
    b L_80163A4C
    L_80163A14:
    lis r4, lbl_80271140@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_80271140@l
    addi r5, r1, 0x8
    addi r4, r4, 0x9
    bl fn_800C7474
    lfs f1, lbl_80368398(r0)
    mr r3, r31
    addi r4, r1, 0x3c
    li r5, 0x1
    bl fn_800E564C
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C7418
    L_80163A4C:
    lfs f2, 0xc0(r1)
    addi r3, r1, 0x9c
    lfs f0, 0x12c(r30)
    lfs f1, 0xc4(r1)
    fsubs f0, f2, f0
    stfs f0, 0x9c(r1)
    lfs f0, 0x130(r30)
    fsubs f0, f1, f0
    stfs f0, 0xa0(r1)
    bl fn_801FDB84
    lfs f0, lbl_80368380(r0)
    fcmpu cr0, f0, f1
    bne L_80163AC0
    lfs f2, 0x144(r30)
    lfs f0, 0x138(r30)
    lfs f1, lbl_8036839C(r0)
    fadds f0, f2, f0
    stfs f0, 0x144(r30)
    lfs f2, 0x148(r30)
    lfs f0, 0x13c(r30)
    fadds f0, f2, f0
    stfs f0, 0x148(r30)
    lfs f0, 0x138(r30)
    fmuls f0, f0, f1
    stfs f0, 0x138(r30)
    lfs f0, 0x13c(r30)
    fmuls f0, f0, f1
    stfs f0, 0x13c(r30)
    b L_80163AF4
    L_80163AC0:
    addi r3, r1, 0x9c
    mr r4, r3
    bl fn_801FDB40
    lfs f2, lbl_803683A0(r0)
    lfs f1, 0x9c(r1)
    lfs f0, lbl_80368380(r0)
    fmuls f1, f2, f1
    stfs f1, 0x138(r30)
    lfs f1, 0xa0(r1)
    fmuls f1, f2, f1
    stfs f1, 0x13c(r30)
    stfs f0, 0x148(r30)
    stfs f0, 0x144(r30)
    L_80163AF4:
    lfs f0, 0xc0(r1)
    mr r3, r31
    stfs f0, 0x12c(r30)
    lfs f0, 0xc4(r1)
    stfs f0, 0x130(r30)
    lfs f2, 0xc0(r1)
    lfs f0, 0x144(r30)
    lfs f1, 0xc4(r1)
    fadds f0, f2, f0
    stfs f0, 0xc0(r1)
    lfs f0, 0x148(r30)
    fadds f0, f1, f0
    stfs f0, 0xc4(r1)
    bl fn_800E5858
    mr r0, r3
    addi r3, r1, 0x30
    mr r4, r0
    bl fn_800D9580
    lfs f2, lbl_803683A4(r0)
    addi r3, r1, 0xcc
    lfs f1, 0x38(r1)
    addi r4, r1, 0xc0
    lfs f0, lbl_803683A8(r0)
    fadds f28, f2, f1
    fdivs f28, f28, f0
    bl fn_801FDC24
    fmr f31, f1
    addi r3, r1, 0xcc
    addi r4, r1, 0xc0
    addi r5, r1, 0xb4
    bl fn_801FDB00
    addi r3, r1, 0xb4
    bl fn_801FDB84
    lfs f0, lbl_80368380(r0)
    fcmpu cr0, f0, f1
    beq L_80163DB4
    addi r3, r1, 0xb4
    mr r4, r3
    bl fn_801FDB40
    li r3, 0x0
    bl fn_800666D0
    lfs f1, lbl_803683AC(r0)
    lbz r25, 0x4(r3)
    fcmpo cr0, f31, f1
    lbz r24, 0x5(r3)
    lbz r23, 0x6(r3)
    ble L_80163BB8
    li r26, 0x0
    b L_80163BE8
    L_80163BB8:
    lfs f0, lbl_80368380(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_80163BD0
    li r26, 0xff
    b L_80163BE8
    L_80163BD0:
    fnmsubs f0, f31, f31, f1
    lfs f1, lbl_803683B0(r0)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r26, 0xe4(r1)
    L_80163BE8:
    fctiwz f1, f30
    lfs f30, lbl_80368380(r0)
    fctiwz f0, f29
    li r27, 0x0
    stfd f1, 0xe0(r1)
    stfd f0, 0xd8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xdc(r1)
    L_80163C08:
    lfs f0, 0xec(r30)
    fcmpu cr0, f30, f0
    bne L_80163C60
    lwz r3, 0xac(r30)
    cmplwi r3, 0x0
    beq L_80163D14
    lwz r12, 0x40(r3)
    mr r4, r28
    mr r5, r29
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0xac(r30)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x40(r3)
    clrlwi r7, r26, 24
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_80163D14
    L_80163C60:
    fmuls f0, f0, f31
    addi r3, r1, 0xb4
    addi r4, r1, 0xa8
    fmuls f1, f28, f0
    bl fn_801FDB24
    addi r4, r1, 0xa8
    addi r3, r1, 0xc0
    mr r5, r4
    bl fn_801FDADC
    lfs f0, 0xac(r1)
    lfs f3, lbl_80368384(r0)
    fneg f0, f0
    lfs f2, 0xa8(r1)
    lfs f1, lbl_80368388(r0)
    fmadds f3, f3, f2, f3
    fmadds f2, f1, f0, f1
    fctiwz f1, f3
    stfs f3, 0xa8(r1)
    fctiwz f0, f2
    stfs f2, 0xac(r1)
    stfd f1, 0xe0(r1)
    lwz r3, 0xac(r30)
    stfd f0, 0xd8(r1)
    lwz r4, 0xe4(r1)
    cmplwi r3, 0x0
    lwz r0, 0xdc(r1)
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    beq L_80163D14
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    stw r0, 0x24(r1)
    lwz r12, 0x40(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0xac(r30)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x40(r3)
    clrlwi r7, r26, 24
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L_80163D14:
    addi r27, r27, 0x1
    addi r30, r30, 0x4
    cmpwi r27, 0x10
    blt L_80163C08
    lfs f0, lbl_803683B4(r0)
    lfs f1, lbl_803683AC(r0)
    fmuls f2, f31, f0
    fcmpo cr0, f2, f1
    ble L_80163D40
    li r28, 0x0
    b L_80163D70
    L_80163D40:
    lfs f0, lbl_80368380(r0)
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L_80163D58
    li r28, 0xff
    b L_80163D70
    L_80163D58:
    fsubs f0, f1, f2
    lfs f1, lbl_803683B0(r0)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r28, 0xe4(r1)
    L_80163D70:
    mr r3, r31
    lis r4, lbl_80271140@ha
    lwz r12, 0x10(r31)
    addi r5, r4, lbl_80271140@l
    addi r4, r5, 0x13
    lwz r12, 0x10(r12)
    addi r5, r5, 0x18
    mtctr r12
    bctrl
    lwz r12, 0x40(r3)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x34(r12)
    clrlwi r7, r28, 24
    mtctr r12
    bctrl
    L_80163DB4:
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    psq_l f30, 0x138(r1), 0, 0
    lfd f30, 0x130(r1)
    psq_l f29, 0x128(r1), 0, 0
    lfd f29, 0x120(r1)
    psq_l f28, 0x118(r1), 0, 0
    lfd f28, 0x110(r1)
    lmw r23, 0xec(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_80163DE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_80163E3C
    lis r4, lbl_8028E7F8@ha
    addi r0, r4, lbl_8028E7F8@l
    stw r0, 0x40(r30)
    beq L_80163E2C
    lis r5, lbl_80288A38@ha
    li r4, 0x0
    addi r0, r5, lbl_80288A38@l
    stw r0, 0x40(r30)
    bl fn_800DD0DC
    L_80163E2C:
    extsh. r0, r31
    ble L_80163E3C
    mr r3, r30
    bl fn_800C21CC
    L_80163E3C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80163E58(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r26, 0x78(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    bl fn_800D959C
    lis r4, lbl_8028E7F8@ha
    lis r3, lbl_80271140@ha
    addi r0, r4, lbl_8028E7F8@l
    lfs f0, lbl_80368380(r0)
    stw r0, 0x40(r26)
    addi r4, r3, lbl_80271140@l
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    stfs f0, 0x134(r26)
    addi r4, r4, 0x21
    stfs f0, 0x130(r26)
    stfs f0, 0x12c(r26)
    stfs f0, 0x140(r26)
    stfs f0, 0x13c(r26)
    stfs f0, 0x138(r26)
    stfs f0, 0x14c(r26)
    stfs f0, 0x148(r26)
    stfs f0, 0x144(r26)
    bl fn_800C7474
    mr r4, r28
    addi r3, r1, 0x58
    addi r5, r1, 0x1c
    bl fn_800C6784
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C7418
    lis r3, lbl_80271140@ha
    li r29, 0x0
    addi r31, r3, lbl_80271140@l
    li r30, 0x0
    L_80163EF0:
    mr r5, r29
    addi r3, r1, 0x28
    addi r4, r31, 0x2a
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x10
    addi r4, r1, 0x28
    addi r5, r1, 0x8
    bl fn_800C7474
    mr r3, r27
    addi r4, r1, 0x10
    bl fn_800E57B0
    addi r0, r30, 0xac
    li r4, -0x1
    stwx r3, r26, r0
    addi r3, r1, 0x10
    bl fn_800C7418
    mr r3, r28
    bl fn_800C68B4
    mr r4, r28
    addi r3, r1, 0x38
    bl fn_800C6710
    addi r29, r29, 0x1
    lfs f0, 0x38(r1)
    addi r0, r30, 0xec
    addi r30, r30, 0x4
    cmpwi r29, 0x10
    stfsx f0, r26, r0
    blt L_80163EF0
    lfs f0, lbl_80368380(r0)
    mr r3, r26
    stfs f0, 0x13c(r26)
    stfs f0, 0x138(r26)
    stfs f0, 0x148(r26)
    stfs f0, 0x144(r26)
    lmw r26, 0x78(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80163F90(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, lbl_8028E868@ha
    stw r0, 0x54(r1)
    addi r0, r7, lbl_8028E868@l
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r4
    stw r29, 0x44(r1)
    mr r29, r3
    mr r3, r0
    stw r28, 0x40(r1)
    mr r28, r6
    mr r4, r28
    bl fn_8000CA70
    mr r3, r31
    bl fn_8000D8EC
    lis r4, lbl_8028E848@ha
    mr r31, r3
    addi r0, r4, lbl_8028E848@l
    mr r3, r0
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_80163FFC
    li r0, 0x0
    b L_80164014
    L_80163FFC:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L_80164010
    li r0, 0x0
    b L_80164014
    L_80164010:
    li r0, 0x1
    L_80164014:
    clrlwi. r0, r0, 24
    bne L_80164118
    lis r3, lbl_8028E848@ha
    mr r4, r28
    addi r3, r3, lbl_8028E848@l
    bl fn_8000CAC0
    lis r3, lbl_8032EDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_8032EDB8@l
    li r5, 0x124
    bl memset
    lis r5, 0x4330
    xoris r6, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0xc(r1)
    lis r4, lbl_8032EDB8@ha
    lis r3, lbl_802711D0@ha
    stw r5, 0x8(r1)
    addi r3, r3, lbl_802711D0@l
    lfd f5, lbl_803683C0(r0)
    addi r4, r4, lbl_8032EDB8@l
    lfd f1, 0x8(r1)
    addi r3, r3, 0xf
    lfs f0, lbl_803683BC(r0)
    fsubs f4, f1, f5
    stw r0, 0x14(r1)
    stw r5, 0x10(r1)
    lfd f1, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f3, f1, f5
    stw r5, 0x18(r1)
    lfd f1, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f2, f1, f5
    stw r5, 0x20(r1)
    lfd f1, 0x20(r1)
    stfs f4, 0xdc(r4)
    fsubs f1, f1, f5
    stfs f3, 0xe0(r4)
    stfs f2, 0xf4(r4)
    stfs f1, 0xf8(r4)
    stfs f0, 0x10c(r4)
    stfs f0, 0x110(r4)
    bl fn_8005BBB8
    lis r3, lbl_802711D0@ha
    li r4, 0x64
    addi r3, r3, lbl_802711D0@l
    addi r3, r3, 0x1f
    bl fn_80144F04
    lis r5, 0x4330
    xoris r3, r29, 0x8000
    stw r3, 0x2c(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_8032EDB8@ha
    lfd f2, lbl_803683C0(r0)
    stw r5, 0x28(r1)
    addi r3, r3, lbl_8032EDB8@l
    mr r4, r31
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_801645C0
    L_80164118:
    lis r3, lbl_8032EDB8@ha
    lwz r0, lbl_80366784(r0)
    addi r4, r3, lbl_8032EDB8@l
    li r5, 0x1
    lwz r3, 0x0(r4)
    sth r5, 0xd8(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80164158(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0xf00
    stw r0, 0x14(r1)
    addi r0, r4, 0x1f7f
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r5, lbl_80364C40(r0)
    lwz r4, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r4
    and r3, r4, r3
    and. r0, r3, r0
    beq L_80164220
    lis r3, lbl_8032EDB8@ha
    addi r6, r3, lbl_8032EDB8@l
    lwz r5, 0x0(r6)
    clrlwi. r0, r5, 31
    bne L_80164218
    lfs f2, lbl_803683CC(r0)
    li r0, 0x8
    lfs f1, 0xdc(r6)
    lis r3, lbl_802711D0@ha
    lwz r4, lbl_803683C8(r0)
    addi r3, r3, lbl_802711D0@l
    lfs f0, lbl_803683BC(r0)
    fadds f5, f2, f1
    lfs f7, 0xf4(r6)
    or r5, r5, r4
    lfs f6, 0xf8(r6)
    addi r3, r3, 0x39
    lfs f2, 0x10c(r6)
    lfs f1, 0x110(r6)
    li r4, 0x64
    lfs f4, lbl_803683D0(r0)
    lfs f3, 0xe0(r6)
    stw r5, 0x0(r6)
    fadds f3, f4, f3
    stfs f7, 0xfc(r6)
    stfs f6, 0x100(r6)
    stfs f5, 0x104(r6)
    stfs f3, 0x108(r6)
    stfs f2, 0x114(r6)
    stfs f1, 0x118(r6)
    stfs f0, 0x11c(r6)
    stfs f0, 0x120(r6)
    stw r0, 0xcc(r6)
    bl fn_80144F04
    L_80164218:
    mr r3, r31
    bl fn_8000C158
    L_80164220:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80164234(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028E848@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028E848@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_8016425C
    li r3, 0x0
    b L_80164268
    L_8016425C:
    lbz r0, 0x2e(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    L_80164268:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80164278(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r25, 0x24(r1)
    lwz r0, 0x0(r3)
    fmr f30, f1
    fmr f31, f2
    mr r30, r3
    clrlwi. r0, r0, 31
    mr r31, r4
    bne L_8016459C
    lfs f0, 0xdc(r30)
    stfs f0, 0xe4(r30)
    lfs f0, 0xe0(r30)
    stfs f0, 0xe8(r30)
    stfs f30, 0xec(r30)
    stfs f31, 0xf0(r30)
    stw r31, 0xc8(r30)
    lwz r3, 0x0(r31)
    bl fn_8001E114
    bl fn_8000D8EC
    li r28, 0x0
    mr r29, r3
    stb r28, 0x4(r30)
    slwi r0, r28, 6
    li r27, 0x0
    mr r4, r29
    stb r28, 0x44(r30)
    mr r26, r27
    add r25, r30, r0
    stb r28, 0x84(r30)
    L_80164304:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    beq L_8016431C
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_8016437C
    L_8016431C:
    cmpwi r27, 0x0
    ble L_80164330
    mr r5, r27
    addi r3, r25, 0x4
    bl memcpy
    L_80164330:
    addi r0, r27, 0x4
    li r3, 0x0
    stbx r3, r25, r0
    addi r3, r25, 0x4
    lfs f1, lbl_803683D4(r0)
    li r4, -0x1
    bl fn_80010354
    cmpw r3, r28
    addi r25, r25, 0x40
    addi r26, r26, 0x1
    ble L_80164360
    mr r28, r3
    L_80164360:
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq L_80164388
    addi r29, r29, 0x1
    li r27, 0x0
    mr r4, r29
    b L_80164304
    L_8016437C:
    addi r29, r29, 0x1
    addi r27, r27, 0x1
    b L_80164304
    L_80164388:
    stw r26, 0xd0(r30)
    stw r28, 0xd4(r30)
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_801643A4
    lbz r0, 0x12(r3)
    b L_801643A8
    L_801643A4:
    li r0, 0xc
    L_801643A8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L_80164408
    mr r3, r31
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80164408
    lwz r0, 0xd4(r30)
    cmpwi r0, 0x10e
    bge L_801643F8
    li r0, 0x10e
    stw r0, 0xd4(r30)
    L_801643F8:
    lwz r3, 0xd0(r30)
    addi r0, r3, 0x1
    stw r0, 0xd0(r30)
    b L_801644A4
    L_80164408:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_8016441C
    lbz r0, 0x12(r3)
    b L_80164420
    L_8016441C:
    li r0, 0xc
    L_80164420:
    clrlwi r0, r0, 24
    cmplwi r0, 0xb
    beq L_801644A4
    cmplwi r3, 0x0
    beq L_8016443C
    lbz r0, 0x12(r3)
    b L_80164440
    L_8016443C:
    li r0, 0xc
    L_80164440:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    beq L_801644A4
    cmplwi r3, 0x0
    beq L_8016445C
    lbz r0, 0x12(r3)
    b L_80164460
    L_8016445C:
    li r0, 0xc
    L_80164460:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    bne L_80164484
    lwz r0, 0xd4(r30)
    cmpwi r0, 0x19c
    bge L_80164498
    li r0, 0x19c
    stw r0, 0xd4(r30)
    b L_80164498
    L_80164484:
    lwz r0, 0xd4(r30)
    cmpwi r0, 0x1d8
    bge L_80164498
    li r0, 0x1d8
    stw r0, 0xd4(r30)
    L_80164498:
    lwz r3, 0xd0(r30)
    addi r0, r3, 0x1
    stw r0, 0xd0(r30)
    L_801644A4:
    lwz r4, 0xd4(r30)
    lis r3, 0x4330
    lwz r0, 0xd0(r30)
    addi r4, r4, 0x1e
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f4, lbl_803683C0(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f6, f0, f4
    lfs f0, lbl_803683DC(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_803683CC(r0)
    lfd f2, 0x10(r1)
    fcmpo cr0, f6, f0
    lfs f1, lbl_803683D8(r0)
    fsubs f2, f2, f4
    fmadds f7, f3, f2, f1
    bge L_801644FC
    fmr f6, f0
    L_801644FC:
    lfs f0, lbl_803683D8(r0)
    fcmpo cr0, f7, f0
    bge L_8016450C
    fmr f7, f0
    L_8016450C:
    lfs f3, lbl_803683E0(r0)
    lfs f1, lbl_803683D0(r0)
    fadds f2, f3, f30
    lfs f4, lbl_803683E4(r0)
    lfs f0, lbl_803683E8(r0)
    fadds f5, f1, f31
    fnmsubs f2, f4, f6, f2
    fcmpo cr0, f2, f0
    bge L_80164534
    fmr f2, f3
    L_80164534:
    fadds f1, f2, f6
    lfs f0, lbl_803683EC(r0)
    fcmpo cr0, f1, f0
    ble L_80164548
    fsubs f2, f0, f6
    L_80164548:
    fadds f1, f5, f7
    lfs f0, lbl_803683F0(r0)
    fcmpo cr0, f1, f0
    ble L_80164564
    lfs f0, lbl_803683D0(r0)
    fsubs f0, f5, f0
    fsubs f5, f0, f7
    L_80164564:
    lfs f0, 0xf4(r30)
    li r0, 0x8
    stfs f0, 0xfc(r30)
    lfs f0, 0xf8(r30)
    stfs f0, 0x100(r30)
    stfs f2, 0x104(r30)
    stfs f5, 0x108(r30)
    lfs f0, 0x10c(r30)
    stfs f0, 0x114(r30)
    lfs f0, 0x110(r30)
    stfs f0, 0x118(r30)
    stfs f6, 0x11c(r30)
    stfs f7, 0x120(r30)
    stw r0, 0xcc(r30)
    L_8016459C:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r25, 0x24(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801645C0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r26, 0x18(r1)
    lwz r0, 0x0(r3)
    fmr f30, f1
    fmr f31, f2
    mr r31, r3
    clrlwi. r0, r0, 31
    bne L_801647DC
    lfs f0, 0xdc(r31)
    cmplwi r4, 0x0
    li r0, 0x0
    stfs f0, 0xe4(r31)
    lfs f0, 0xe0(r31)
    stfs f0, 0xe8(r31)
    stfs f30, 0xec(r31)
    stfs f31, 0xf0(r31)
    stw r0, 0xc8(r31)
    beq L_801646E0
    mr r3, r4
    bl fn_8000D8EC
    li r29, 0x0
    mr r30, r3
    stb r29, 0x4(r31)
    slwi r0, r29, 6
    li r28, 0x0
    mr r4, r30
    stb r29, 0x44(r31)
    mr r27, r28
    add r26, r31, r0
    stb r29, 0x84(r31)
    L_80164650:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq L_80164668
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801646C8
    L_80164668:
    cmpwi r28, 0x0
    ble L_8016467C
    mr r5, r28
    addi r3, r26, 0x4
    bl memcpy
    L_8016467C:
    addi r0, r28, 0x4
    li r3, 0x0
    stbx r3, r26, r0
    addi r3, r26, 0x4
    lfs f1, lbl_803683D4(r0)
    li r4, -0x1
    bl fn_80010354
    cmpw r3, r29
    addi r26, r26, 0x40
    addi r27, r27, 0x1
    ble L_801646AC
    mr r29, r3
    L_801646AC:
    lbz r0, 0x0(r30)
    extsb. r0, r0
    beq L_801646D4
    addi r30, r30, 0x1
    li r28, 0x0
    mr r4, r30
    b L_80164650
    L_801646C8:
    addi r30, r30, 0x1
    addi r28, r28, 0x1
    b L_80164650
    L_801646D4:
    stw r27, 0xd0(r31)
    stw r29, 0xd4(r31)
    b L_801646E4
    L_801646E0:
    stb r0, 0x4(r31)
    L_801646E4:
    lwz r4, 0xd4(r31)
    lis r3, 0x4330
    lwz r0, 0xd0(r31)
    addi r4, r4, 0x1e
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f4, lbl_803683C0(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f6, f0, f4
    lfs f0, lbl_803683DC(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_803683CC(r0)
    lfd f2, 0x10(r1)
    fcmpo cr0, f6, f0
    lfs f1, lbl_803683D8(r0)
    fsubs f2, f2, f4
    fmadds f7, f3, f2, f1
    bge L_8016473C
    fmr f6, f0
    L_8016473C:
    lfs f0, lbl_803683D8(r0)
    fcmpo cr0, f7, f0
    bge L_8016474C
    fmr f7, f0
    L_8016474C:
    lfs f3, lbl_803683E0(r0)
    lfs f1, lbl_803683D0(r0)
    fadds f2, f3, f30
    lfs f4, lbl_803683E4(r0)
    lfs f0, lbl_803683E8(r0)
    fadds f5, f1, f31
    fnmsubs f2, f4, f6, f2
    fcmpo cr0, f2, f0
    bge L_80164774
    fmr f2, f3
    L_80164774:
    fadds f1, f2, f6
    lfs f0, lbl_803683EC(r0)
    fcmpo cr0, f1, f0
    ble L_80164788
    fsubs f2, f0, f6
    L_80164788:
    fadds f1, f5, f7
    lfs f0, lbl_803683F0(r0)
    fcmpo cr0, f1, f0
    ble L_801647A4
    lfs f0, lbl_803683D0(r0)
    fsubs f0, f5, f0
    fsubs f5, f0, f7
    L_801647A4:
    lfs f0, 0xf4(r31)
    li r0, 0x8
    stfs f0, 0xfc(r31)
    lfs f0, 0xf8(r31)
    stfs f0, 0x100(r31)
    stfs f2, 0x104(r31)
    stfs f5, 0x108(r31)
    lfs f0, 0x10c(r31)
    stfs f0, 0x114(r31)
    lfs f0, 0x110(r31)
    stfs f0, 0x118(r31)
    stfs f6, 0x11c(r31)
    stfs f7, 0x120(r31)
    stw r0, 0xcc(r31)
    L_801647DC:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lmw r26, 0x18(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80164800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r6, 0x0(r3)
    clrlwi. r0, r6, 31
    bne L_8016488C
    lwz r5, lbl_803683C8(r0)
    lis r4, lbl_802711D0@ha
    lfs f3, lbl_803683CC(r0)
    li r0, 0x8
    or r5, r6, r5
    lfs f2, lbl_803683D0(r0)
    stw r5, 0x0(r3)
    addi r5, r4, lbl_802711D0@l
    lfs f0, lbl_803683BC(r0)
    li r4, 0x64
    lfs f1, 0xf4(r3)
    stfs f1, 0xfc(r3)
    lfs f1, 0xf8(r3)
    stfs f1, 0x100(r3)
    lfs f1, 0xdc(r3)
    fadds f1, f3, f1
    stfs f1, 0x104(r3)
    lfs f1, 0xe0(r3)
    fadds f1, f2, f1
    stfs f1, 0x108(r3)
    lfs f1, 0x10c(r3)
    stfs f1, 0x114(r3)
    lfs f1, 0x110(r3)
    stfs f1, 0x118(r3)
    stfs f0, 0x11c(r3)
    stfs f0, 0x120(r3)
    stw r0, 0xcc(r3)
    addi r3, r5, 0x39
    bl fn_80144F04
    L_8016488C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016489C(...) {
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
    stw r29, 0x14(r1)
    lis r6, lbl_8028E848@ha
    fmr f30, f1
    fmr f31, f2
    addi r0, r6, lbl_8028E848@l
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r3, r0
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_801648F8
    li r0, 0x0
    b L_80164910
    L_801648F8:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L_8016490C
    li r0, 0x0
    b L_80164910
    L_8016490C:
    li r0, 0x1
    L_80164910:
    clrlwi. r0, r0, 24
    bne L_80164990
    lis r3, lbl_8028E848@ha
    mr r4, r30
    addi r3, r3, lbl_8028E848@l
    bl fn_8000CAC0
    lis r3, lbl_8032EDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_8032EDB8@l
    li r5, 0x124
    bl memset
    stfs f30, 0xdc(r29)
    lis r3, lbl_802711D0@ha
    addi r3, r3, lbl_802711D0@l
    lfs f0, lbl_803683BC(r0)
    stfs f31, 0xe0(r29)
    addi r3, r3, 0xf
    stfs f30, 0xf4(r29)
    stfs f31, 0xf8(r29)
    stfs f0, 0x10c(r29)
    stfs f0, 0x110(r29)
    bl fn_8005BBB8
    lis r3, lbl_802711D0@ha
    li r4, 0x64
    addi r3, r3, lbl_802711D0@l
    addi r3, r3, 0x1f
    bl fn_80144F04
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    mr r4, r31
    bl fn_80164278
    L_80164990:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801649BC(...) {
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
    stw r29, 0x14(r1)
    lis r6, lbl_8028E848@ha
    fmr f30, f1
    fmr f31, f2
    addi r0, r6, lbl_8028E848@l
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r3, r0
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_80164A18
    li r0, 0x0
    b L_80164A30
    L_80164A18:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L_80164A2C
    li r0, 0x0
    b L_80164A30
    L_80164A2C:
    li r0, 0x1
    L_80164A30:
    clrlwi. r0, r0, 24
    bne L_80164AB0
    lis r3, lbl_8028E848@ha
    mr r4, r30
    addi r3, r3, lbl_8028E848@l
    bl fn_8000CAC0
    lis r3, lbl_8032EDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_8032EDB8@l
    li r5, 0x124
    bl memset
    stfs f30, 0xdc(r29)
    lis r3, lbl_802711D0@ha
    addi r3, r3, lbl_802711D0@l
    lfs f0, lbl_803683BC(r0)
    stfs f31, 0xe0(r29)
    addi r3, r3, 0xf
    stfs f30, 0xf4(r29)
    stfs f31, 0xf8(r29)
    stfs f0, 0x10c(r29)
    stfs f0, 0x110(r29)
    bl fn_8005BBB8
    lis r3, lbl_802711D0@ha
    li r4, 0x64
    addi r3, r3, lbl_802711D0@l
    addi r3, r3, 0x1f
    bl fn_80144F04
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    mr r4, r31
    bl fn_801645C0
    L_80164AB0:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80164ADC(...) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stfd f31, 0x170(r1)
    psq_st f31, 0x178(r1), 0, 0
    stfd f30, 0x160(r1)
    psq_st f30, 0x168(r1), 0, 0
    stfd f29, 0x150(r1)
    psq_st f29, 0x158(r1), 0, 0
    stfd f28, 0x140(r1)
    psq_st f28, 0x148(r1), 0, 0
    stfd f27, 0x130(r1)
    psq_st f27, 0x138(r1), 0, 0
    stfd f26, 0x120(r1)
    psq_st f26, 0x128(r1), 0, 0
    stfd f25, 0x110(r1)
    psq_st f25, 0x118(r1), 0, 0
    stfd f24, 0x100(r1)
    psq_st f24, 0x108(r1), 0, 0
    stfd f23, 0xf0(r1)
    psq_st f23, 0xf8(r1), 0, 0
    stfd f22, 0xe0(r1)
    psq_st f22, 0xe8(r1), 0, 0
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    lwz r0, 0x0(r3)
    mr r31, r3
    mr r28, r4
    clrlwi. r0, r0, 31
    beq L_80164B88
    lwz r0, 0xcc(r31)
    cmpwi r0, 0x0
    bgt L_80164B88
    lis r3, lbl_8032EDB8@ha
    li r4, 0x0
    addi r3, r3, lbl_8032EDB8@l
    li r5, 0x124
    bl memset
    mr r3, r28
    bl fn_8000C158
    b L_801661AC
    L_80164B88:
    lwz r3, 0xcc(r31)
    cmpwi r3, 0x0
    ble L_80164CDC
    subi r3, r3, 0x1
    lis r0, 0x4330
    stw r3, 0xcc(r31)
    li r3, 0x4
    lfd f3, lbl_803683C0(r0)
    lwz r4, 0xcc(r31)
    stw r0, 0x50(r1)
    subfic r28, r4, 0x8
    lfs f1, 0xe4(r31)
    xoris r0, r28, 0x8000
    lfs f2, 0xec(r31)
    stw r0, 0x54(r1)
    lfs f4, lbl_803683F4(r0)
    lfd f0, 0x50(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x5c(r1)
    li r3, 0x4
    lfd f2, lbl_803683C0(r0)
    stw r0, 0x58(r1)
    lfs f4, lbl_803683F4(r0)
    stfs f1, 0xdc(r31)
    lfd f0, 0x58(r1)
    lfs f1, 0xe8(r31)
    fsubs f3, f0, f2
    lfs f2, 0xf0(r31)
    bl fn_800067BC
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x64(r1)
    li r3, 0x4
    lfd f2, lbl_803683C0(r0)
    stw r0, 0x60(r1)
    lfs f4, lbl_803683F4(r0)
    stfs f1, 0xe0(r31)
    lfd f0, 0x60(r1)
    lfs f1, 0xfc(r31)
    fsubs f3, f0, f2
    lfs f2, 0x104(r31)
    bl fn_800067BC
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    li r3, 0x4
    lfd f2, lbl_803683C0(r0)
    stw r0, 0x68(r1)
    lfs f4, lbl_803683F4(r0)
    stfs f1, 0xf4(r31)
    lfd f0, 0x68(r1)
    lfs f1, 0x100(r31)
    fsubs f3, f0, f2
    lfs f2, 0x108(r31)
    bl fn_800067BC
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x74(r1)
    li r3, 0x4
    lfd f2, lbl_803683C0(r0)
    stw r0, 0x70(r1)
    lfs f4, lbl_803683F4(r0)
    stfs f1, 0xf8(r31)
    lfd f0, 0x70(r1)
    lfs f1, 0x114(r31)
    fsubs f3, f0, f2
    lfs f2, 0x11c(r31)
    bl fn_800067BC
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x7c(r1)
    li r3, 0x4
    lfd f2, lbl_803683C0(r0)
    stw r0, 0x78(r1)
    lfs f4, lbl_803683F4(r0)
    stfs f1, 0x10c(r31)
    lfd f0, 0x78(r1)
    lfs f1, 0x118(r31)
    fsubs f3, f0, f2
    lfs f2, 0x120(r31)
    bl fn_800067BC
    stfs f1, 0x110(r31)
    L_80164CDC:
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lwz r3, 0x0(r31)
    clrlwi. r0, r3, 31
    bne L_80164D5C
    rlwinm. r0, r3, 0, 30, 30
    bne L_80164D5C
    bl fn_8000A228
    lfs f1, lbl_803683BC(r0)
    lfs f3, lbl_803683F8(r0)
    fmr f2, f1
    lfs f4, lbl_803683D4(r0)
    bl fn_80009D44
    bl fn_8000A218
    lfs f1, lbl_803683FC(r0)
    li r5, 0x1
    lfs f0, 0xdc(r31)
    lfs f2, lbl_803683F4(r0)
    fadds f3, f1, f0
    lfs f1, lbl_803683F8(r0)
    lfs f0, 0xe0(r31)
    fsubs f2, f3, f2
    fadds f0, f1, f0
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x78(r1)
    stfd f0, 0x70(r1)
    lwz r3, 0x7c(r1)
    lwz r4, 0x74(r1)
    bl fn_8008A5BC
    L_80164D5C:
    lfs f27, lbl_803683D4(r0)
    lha r0, 0xd8(r31)
    fmr f26, f27
    lfs f25, 0x10c(r31)
    cmpwi r0, 0x1
    lfs f24, 0x110(r31)
    beq L_80164D7C
    b L_80164DA8
    L_80164D7C:
    lwz r0, lbl_803683B8(r0)
    stw r0, 0x30(r1)
    lbz r5, 0x30(r1)
    lbz r4, 0x31(r1)
    lbz r3, 0x32(r1)
    lbz r0, 0x33(r1)
    stb r5, 0x34(r1)
    stb r4, 0x35(r1)
    stb r3, 0x36(r1)
    stb r0, 0x37(r1)
    b L_80164DD0
    L_80164DA8:
    li r3, 0x1
    bl fn_8018B218
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x34(r1)
    stb r5, 0x35(r1)
    stb r4, 0x36(r1)
    stb r0, 0x37(r1)
    L_80164DD0:
    bl fn_8000A228
    lfs f1, lbl_803683BC(r0)
    lfs f3, lbl_80368400(r0)
    fmr f2, f1
    lfs f4, lbl_803683D4(r0)
    bl fn_80009D44
    bl fn_8000A218
    lfs f2, 0x10c(r31)
    lfs f1, lbl_803683DC(r0)
    fcmpo cr0, f2, f1
    bge L_80164E08
    lfs f0, lbl_80368404(r0)
    fmr f25, f1
    fmuls f27, f2, f0
    L_80164E08:
    lfs f2, 0x110(r31)
    lfs f1, lbl_803683D8(r0)
    fcmpo cr0, f2, f1
    bge L_80164E24
    lfs f0, lbl_80368408(r0)
    fmr f24, f1
    fmuls f26, f2, f0
    L_80164E24:
    lha r0, 0xd8(r31)
    cmpwi r0, 0x1
    bne L_80164EE8
    lwz r0, 0x34(r1)
    li r4, 0x9
    lfs f29, 0xf8(r31)
    stw r0, 0x2c(r1)
    lfs f28, 0xf4(r31)
    lwz r3, 0xc4(r31)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r30, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x9
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_803683D8(r0)
    stw r29, 0x7c(r1)
    lfs f0, lbl_803683E8(r0)
    fmadds f1, f1, f27, f28
    stw r0, 0x78(r1)
    lfd f4, lbl_80368430(r0)
    fmadds f2, f0, f26, f29
    lfd f0, 0x78(r1)
    stw r30, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x2c(r1)
    li r6, 0xff
    lbz r4, 0x2d(r1)
    lbz r5, 0x2e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b L_80164F9C
    L_80164EE8:
    lwz r0, 0x34(r1)
    li r4, 0x0
    lfs f29, 0xf8(r31)
    stw r0, 0x28(r1)
    lfs f28, 0xf4(r31)
    lwz r3, 0xc4(r31)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_803683D8(r0)
    stw r30, 0x7c(r1)
    lfs f0, lbl_803683E8(r0)
    fmadds f1, f1, f27, f28
    stw r0, 0x78(r1)
    lfd f4, lbl_80368430(r0)
    fmadds f2, f0, f26, f29
    lfd f0, 0x78(r1)
    stw r29, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    L_80164F9C:
    lfs f1, lbl_803683D8(r0)
    li r4, 0x1
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fmadds f28, f1, f27, f0
    lfs f29, 0xf8(r31)
    stw r0, 0x24(r1)
    lwz r3, 0xc4(r31)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_8036840C(r0)
    lfs f0, lbl_803683E8(r0)
    fsubs f1, f25, f1
    stw r30, 0x7c(r1)
    fmuls f31, f0, f26
    lfd f4, lbl_80368430(r0)
    stw r0, 0x78(r1)
    fmadds f1, f1, f27, f28
    lfd f0, 0x78(r1)
    fadds f2, f29, f31
    stw r29, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, lbl_803683E8(r0)
    li r4, 0x2
    lwz r0, 0x34(r1)
    fsubs f0, f25, f0
    lfs f1, 0xf4(r31)
    stw r0, 0x20(r1)
    lfs f30, 0xf8(r31)
    fmuls f28, f0, f27
    lwz r3, 0xc4(r31)
    fadds f29, f1, f28
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f0, lbl_803683E8(r0)
    stw r30, 0x6c(r1)
    fadds f2, f30, f31
    fmuls f30, f0, f27
    lfd f4, lbl_80368430(r0)
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f1, f29, f30
    stw r29, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, 0xf8(r31)
    li r4, 0x3
    lwz r0, 0x34(r1)
    fadds f23, f0, f31
    lfs f29, 0xf4(r31)
    stw r0, 0x1c(r1)
    lwz r3, 0xc4(r31)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f29
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lfs f0, lbl_803683D8(r0)
    lis r0, 0x4330
    stw r30, 0x5c(r1)
    fadds f1, f29, f30
    fsubs f0, f24, f0
    lfd f4, lbl_80368430(r0)
    stw r0, 0x58(r1)
    fmuls f29, f0, f26
    stw r29, 0x54(r1)
    lfd f3, 0x58(r1)
    stw r0, 0x50(r1)
    fadds f2, f23, f29
    lfd f0, 0x50(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x4
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f22, f1, f31
    fadds f23, f0, f30
    lwz r3, 0xc4(r31)
    stw r0, 0x18(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f23
    fmr f2, f22
    fmr f4, f3
    bl fn_80007838
    lfs f0, lbl_803683D8(r0)
    lis r0, 0x4330
    stw r30, 0x84(r1)
    fadds f2, f22, f29
    fsubs f0, f25, f0
    lfd f4, lbl_80368430(r0)
    stw r0, 0x80(r1)
    fmuls f27, f0, f27
    stw r29, 0x8c(r1)
    lfd f3, 0x80(r1)
    stw r0, 0x88(r1)
    fadds f1, f23, f27
    lfd f0, 0x88(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x5
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f31
    fadds f22, f0, f28
    lwz r3, 0xc4(r31)
    stw r0, 0x14(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r30, 0x94(r1)
    lfd f4, lbl_80368430(r0)
    fadds f1, f22, f30
    stw r0, 0x90(r1)
    fadds f2, f23, f29
    lfd f0, 0x90(r1)
    stw r29, 0x9c(r1)
    fsubs f3, f0, f4
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, lbl_803683E8(r0)
    li r4, 0x6
    lwz r0, 0x34(r1)
    fsubs f0, f24, f0
    lfs f1, 0xf8(r31)
    stw r0, 0x10(r1)
    lfs f22, 0xf4(r31)
    fmuls f29, f0, f26
    lwz r3, 0xc4(r31)
    fadds f23, f1, f29
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r30, 0xa4(r1)
    lfd f4, lbl_80368430(r0)
    fadds f1, f22, f30
    stw r0, 0xa0(r1)
    fadds f2, f23, f31
    lfd f0, 0xa0(r1)
    stw r29, 0xac(r1)
    fsubs f3, f0, f4
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x7
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f29
    fadds f22, f0, f30
    lwz r3, 0xc4(r31)
    stw r0, 0xc(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x7
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r30, 0xb4(r1)
    lfd f4, lbl_80368430(r0)
    fadds f1, f22, f27
    stw r0, 0xb0(r1)
    fadds f2, f23, f31
    lfd f0, 0xb0(r1)
    stw r29, 0xbc(r1)
    fsubs f3, f0, f4
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x8
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f29
    fadds f22, f0, f28
    lwz r3, 0xc4(r31)
    stw r0, 0x8(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0xc4(r31)
    li r4, 0x8
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_803683BC(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r30, 0xc4(r1)
    lfd f4, lbl_80368430(r0)
    fadds f1, f22, f30
    stw r0, 0xc0(r1)
    fadds f2, f23, f31
    lfd f0, 0xc0(r1)
    stw r29, 0xcc(r1)
    fsubs f3, f0, f4
    stw r0, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L_801661AC
    lfs f3, lbl_80368410(r0)
    lfs f2, 0xf4(r31)
    lfs f1, lbl_80368414(r0)
    lfs f0, 0xf8(r31)
    fadds f24, f3, f2
    fadds f25, f1, f0
    bl fn_8000A228
    lfs f1, lbl_803683BC(r0)
    lfs f3, lbl_803683D4(r0)
    fmr f2, f1
    fmr f4, f3
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    lis r3, fn_801662C0@ha
    li r4, 0x0
    addi r3, r3, fn_801662C0@l
    bl fn_80009B90
    bl fn_8000A218
    lwz r3, 0xc8(r31)
    cmplwi r3, 0x0
    beq L_80166134
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_801655F4
    lbz r0, 0x12(r4)
    b L_801655F8
    L_801655F4:
    li r0, 0xc
    L_801655F8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L_80165A58
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80165A58
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80165648
    lbz r0, 0x12(r3)
    b L_8016564C
    L_80165648:
    li r0, 0xc
    L_8016564C:
    clrlwi r3, r0, 24
    li r4, 0x0
    bl fn_8001DA14
    bl fn_8000D8EC
    fmr f1, f24
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lwz r3, 0xc8(r31)
    lfs f0, lbl_80368418(r0)
    lwz r3, 0x0(r3)
    fadds f22, f24, f0
    cmplwi r3, 0x0
    beq L_801656A4
    lbz r0, 0x16(r3)
    b L_801656A8
    L_801656A4:
    li r0, 0x0
    L_801656A8:
    clrlwi r3, r0, 24
    bl fn_8001C590
    lis r4, lbl_802711D0@ha
    fmr f1, f22
    addi r4, r4, lbl_802711D0@l
    fmr f2, f25
    mr r7, r3
    lfs f3, lbl_803683D4(r0)
    addi r6, r4, 0x54
    lfs f4, lbl_803683BC(r0)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_80368418(r0)
    lwz r3, 0xc8(r31)
    fadds f22, f22, f0
    bl fn_8001C8F4
    lis r4, lbl_802711D0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x57
    crclr 6
    bl fn_8022C550
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_802711D0@ha
    extsh r28, r3
    addi r3, r4, lbl_802711D0@l
    addi r3, r3, 0x5a
    bl fn_8000D8EC
    fmr f1, f22
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f0, lbl_8036841C(r0)
    lwz r3, 0xc8(r31)
    fadds f22, f22, f0
    bl fn_8001C8F4
    srwi r0, r28, 31
    clrlwi r7, r3, 24
    add r3, r0, r28
    lfd f1, lbl_803683C0(r0)
    srawi r4, r3, 1
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    lis r3, lbl_802711D0@ha
    stw r4, 0xcc(r1)
    addi r3, r3, lbl_802711D0@l
    addi r6, r3, 0x57
    fmr f2, f25
    stw r0, 0xc8(r1)
    li r3, 0x2
    lfs f3, lbl_803683D4(r0)
    li r4, 0x0
    lfd f0, 0xc8(r1)
    lfs f4, lbl_803683BC(r0)
    li r5, 0x0
    fsubs f0, f0, f1
    fsubs f1, f22, f0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_803683D0(r0)
    lis r3, lbl_802711D0@ha
    addi r3, r3, lbl_802711D0@l
    fadds f22, f22, f0
    addi r3, r3, 0x61
    bl fn_8000D8EC
    fmr f1, f22
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lwz r3, 0xc8(r31)
    lfs f0, lbl_80368420(r0)
    lwz r3, 0x0(r3)
    fadds f22, f22, f0
    cmplwi r3, 0x0
    beq L_80165828
    lwz r3, 0x0(r3)
    b L_8016582C
    L_80165828:
    li r3, 0x0
    L_8016582C:
    lis r4, lbl_802711D0@ha
    addi r4, r4, lbl_802711D0@l
    addi r4, r4, 0x68
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_80165864
    lis r3, lbl_802711D0@ha
    addi r3, r3, lbl_802711D0@l
    addi r3, r3, 0x77
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r1, 0x38
    bl fn_8022EB38
    b L_80165984
    L_80165864:
    lwz r4, 0xc8(r31)
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L_8016587C
    lbz r29, 0x1d(r3)
    b L_80165880
    L_8016587C:
    li r29, 0x0
    L_80165880:
    lwz r3, 0x0(r4)
    bl fn_8001D324
    clrlwi r3, r3, 24
    clrlwi r0, r29, 24
    cmplw r0, r3
    bne L_801658D4
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801658B0
    lbz r0, 0x1d(r3)
    b L_801658B4
    L_801658B0:
    li r0, 0x0
    L_801658B4:
    lis r3, lbl_802711D0@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x82
    crclr 6
    bl fn_8022C550
    b L_80165984
    L_801658D4:
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    bl fn_8001D324
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L_80165930
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80165904
    lbz r29, 0x1d(r3)
    b L_80165908
    L_80165904:
    li r29, 0x0
    L_80165908:
    bl fn_8001D324
    lis r4, lbl_802711D0@ha
    clrlwi r6, r3, 24
    addi r4, r4, lbl_802711D0@l
    clrlwi r5, r29, 24
    addi r3, r1, 0x38
    addi r4, r4, 0x86
    crclr 6
    bl fn_8022C550
    b L_8016597C
    L_80165930:
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80165948
    lbz r29, 0x1d(r3)
    b L_8016594C
    L_80165948:
    li r29, 0x0
    L_8016594C:
    lis r3, lbl_802711D0@ha
    addi r3, r3, lbl_802711D0@l
    addi r3, r3, 0x94
    bl fn_8000D8EC
    lis r4, lbl_802711D0@ha
    mr r6, r3
    addi r4, r4, lbl_802711D0@l
    clrlwi r5, r29, 24
    addi r3, r1, 0x38
    addi r4, r4, 0x8d
    crclr 6
    bl fn_8022C550
    L_8016597C:
    lfs f0, lbl_80368424(r0)
    fadds f22, f22, f0
    L_80165984:
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    extsh r4, r3
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0xc8(r1)
    add r0, r3, r4
    lfd f1, lbl_803683C0(r0)
    srawi r0, r0, 1
    fmr f2, f25
    xoris r0, r0, 0x8000
    lfs f3, lbl_803683D4(r0)
    stw r0, 0xcc(r1)
    addi r6, r1, 0x38
    lfs f4, lbl_803683BC(r0)
    lfd f0, 0xc8(r1)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    fsubs f0, f0, f1
    fsubs f1, f22, f0
    crset 6
    bl fn_8000F844
    lfd f26, lbl_803683C0(r0)
    mr r29, r31
    li r28, 0x0
    lis r31, 0x4330
    L_801659F8:
    addic. r0, r29, 0x4
    beq L_80165A44
    addi r0, r28, 0x1
    stw r31, 0xc8(r1)
    mulli r0, r0, 0x18
    fmr f1, f24
    lfs f3, lbl_803683D4(r0)
    addi r6, r29, 0x4
    lfs f4, lbl_803683BC(r0)
    li r3, 0x2
    xoris r0, r0, 0x8000
    li r4, 0x0
    stw r0, 0xcc(r1)
    li r5, 0x0
    lfd f0, 0xc8(r1)
    fsubs f0, f0, f26
    fadds f2, f25, f0
    crset 6
    bl fn_8000F844
    L_80165A44:
    addi r28, r28, 0x1
    addi r29, r29, 0x40
    cmpwi r28, 0x2
    blt L_801659F8
    b L_801661A0
    L_80165A58:
    lwz r3, 0xc8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80165A70
    lbz r0, 0x12(r4)
    b L_80165A74
    L_80165A70:
    li r0, 0xc
    L_80165A74:
    clrlwi r0, r0, 24
    cmplwi r0, 0xb
    beq L_80165AA4
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80165A94
    lbz r0, 0x12(r4)
    b L_80165A98
    L_80165A94:
    li r0, 0xc
    L_80165A98:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    bne L_80165B14
    L_80165AA4:
    li r28, 0x0
    lfd f26, lbl_803683C0(r0)
    mr r29, r31
    lis r31, 0x4330
    mr r30, r28
    L_80165AB8:
    addic. r0, r29, 0x4
    beq L_80165AFC
    xoris r0, r30, 0x8000
    stw r31, 0xc8(r1)
    fmr f1, f24
    lfs f3, lbl_803683D4(r0)
    stw r0, 0xcc(r1)
    addi r6, r29, 0x4
    lfs f4, lbl_803683BC(r0)
    li r3, 0x2
    lfd f0, 0xc8(r1)
    li r4, 0x0
    li r5, 0x0
    fsubs f0, f0, f26
    fadds f2, f25, f0
    crset 6
    bl fn_8000F844
    L_80165AFC:
    addi r28, r28, 0x1
    addi r30, r30, 0x18
    cmpwi r28, 0x3
    addi r29, r29, 0x40
    blt L_80165AB8
    b L_801661A0
    L_80165B14:
    fmr f27, f24
    cmplwi r4, 0x0
    beq L_80165B28
    lbz r0, 0x12(r4)
    b L_80165B2C
    L_80165B28:
    li r0, 0xc
    L_80165B2C:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    beq L_80165BF0
    cmplwi r4, 0x0
    beq L_80165B48
    lbz r29, 0x12(r4)
    b L_80165B4C
    L_80165B48:
    li r29, 0xc
    L_80165B4C:
    bl fn_8001CA70
    mr r4, r3
    clrlwi r3, r29, 24
    bl fn_8001DA14
    bl fn_8000D8EC
    fmr f1, f24
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lwz r3, 0xc8(r31)
    lfs f0, lbl_80368418(r0)
    lwz r3, 0x0(r3)
    fadds f27, f27, f0
    cmplwi r3, 0x0
    beq L_80165BA8
    lbz r0, 0x16(r3)
    b L_80165BAC
    L_80165BA8:
    li r0, 0x0
    L_80165BAC:
    clrlwi r3, r0, 24
    bl fn_8001C590
    lis r4, lbl_802711D0@ha
    fmr f1, f27
    addi r4, r4, lbl_802711D0@l
    fmr f2, f25
    mr r7, r3
    lfs f3, lbl_803683D4(r0)
    addi r6, r4, 0x54
    lfs f4, lbl_803683BC(r0)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_80368418(r0)
    fadds f27, f27, f0
    L_80165BF0:
    lwz r3, 0xc8(r31)
    bl fn_8001CA70
    lis r4, lbl_802711D0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x57
    crclr 6
    bl fn_8022C550
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_802711D0@ha
    extsh r29, r3
    addi r3, r4, lbl_802711D0@l
    addi r3, r3, 0x9f
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    srwi r3, r29, 31
    lis r0, 0x4330
    add r3, r3, r29
    lfs f0, lbl_8036841C(r0)
    srawi r3, r3, 1
    stw r0, 0xc8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_803683C0(r0)
    stw r0, 0xcc(r1)
    fadds f27, f27, f0
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfd f0, 0xc8(r1)
    addi r6, r1, 0x38
    lfs f4, lbl_803683BC(r0)
    fsubs f0, f0, f1
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    fsubs f1, f27, f0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_803683D0(r0)
    lwz r3, 0xc8(r31)
    fadds f27, f27, f0
    bl fn_8001C9EC
    lis r4, lbl_802711D0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x57
    crclr 6
    bl fn_8022C550
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_802711D0@ha
    extsh r29, r3
    addi r3, r4, lbl_802711D0@l
    addi r3, r3, 0xa6
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    srwi r3, r29, 31
    lis r0, 0x4330
    add r3, r3, r29
    lfs f0, lbl_8036841C(r0)
    srawi r3, r3, 1
    stw r0, 0xc0(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_803683C0(r0)
    stw r0, 0xc4(r1)
    fadds f27, f27, f0
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfd f0, 0xc0(r1)
    addi r6, r1, 0x38
    lfs f4, lbl_803683BC(r0)
    fsubs f0, f0, f1
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    fsubs f1, f27, f0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_803683D0(r0)
    lwz r3, 0xc8(r31)
    fadds f27, f27, f0
    bl fn_8001C974
    lis r4, lbl_802711D0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x57
    crclr 6
    bl fn_8022C550
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_802711D0@ha
    extsh r29, r3
    addi r3, r4, lbl_802711D0@l
    addi r3, r3, 0xad
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    srwi r3, r29, 31
    lis r0, 0x4330
    add r3, r3, r29
    lfs f0, lbl_8036841C(r0)
    srawi r3, r3, 1
    stw r0, 0xb8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_803683C0(r0)
    stw r0, 0xbc(r1)
    fadds f27, f27, f0
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfd f0, 0xb8(r1)
    addi r6, r1, 0x38
    lfs f4, lbl_803683BC(r0)
    fsubs f0, f0, f1
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    fsubs f1, f27, f0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_803683D0(r0)
    lwz r3, 0xc8(r31)
    fadds f27, f27, f0
    bl fn_8001C8F4
    lis r4, lbl_802711D0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x57
    crclr 6
    bl fn_8022C550
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_802711D0@ha
    extsh r29, r3
    addi r3, r4, lbl_802711D0@l
    addi r3, r3, 0x5a
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lfs f0, lbl_8036841C(r0)
    lwz r3, 0xc8(r31)
    fadds f27, f27, f0
    bl fn_8001C8F4
    srwi r0, r29, 31
    clrlwi r7, r3, 24
    add r3, r0, r29
    lfd f1, lbl_803683C0(r0)
    srawi r4, r3, 1
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    lis r3, lbl_802711D0@ha
    stw r4, 0xb4(r1)
    addi r3, r3, lbl_802711D0@l
    addi r6, r3, 0x57
    fmr f2, f25
    stw r0, 0xb0(r1)
    li r3, 0x2
    lfs f3, lbl_803683D4(r0)
    li r4, 0x0
    lfd f0, 0xb0(r1)
    lfs f4, lbl_803683BC(r0)
    li r5, 0x0
    fsubs f0, f0, f1
    fsubs f1, f27, f0
    crset 6
    bl fn_8000F844
    lfs f0, lbl_803683D0(r0)
    lis r3, lbl_802711D0@ha
    addi r3, r3, lbl_802711D0@l
    fadds f27, f27, f0
    addi r3, r3, 0x61
    bl fn_8000D8EC
    fmr f1, f27
    mr r6, r3
    fmr f2, f25
    lfs f3, lbl_803683D4(r0)
    lfs f4, lbl_803683BC(r0)
    li r3, 0x6
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lwz r3, 0xc8(r31)
    lfs f0, lbl_80368428(r0)
    lwz r3, 0x0(r3)
    fadds f27, f27, f0
    cmplwi r3, 0x0
    beq L_80165FA0
    bl fn_8001D32C
    clrlwi r0, r3, 24
    b L_80165FA4
    L_80165FA0:
    li r0, 0x0
    L_80165FA4:
    lwz r5, 0xc8(r31)
    clrlwi r3, r0, 24
    lwz r4, 0x0(r5)
    cmplwi r4, 0x0
    beq L_80165FC0
    lbz r0, 0x1d(r4)
    b L_80165FC4
    L_80165FC0:
    li r0, 0x0
    L_80165FC4:
    clrlwi r0, r0, 24
    cmplw r0, r3
    bne L_80166008
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L_80165FE4
    lbz r0, 0x1d(r3)
    b L_80165FE8
    L_80165FE4:
    li r0, 0x0
    L_80165FE8:
    lis r3, lbl_802711D0@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x82
    crclr 6
    bl fn_8022C550
    b L_80166060
    L_80166008:
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L_80166020
    bl fn_8001D32C
    clrlwi r0, r3, 24
    b L_80166024
    L_80166020:
    li r0, 0x0
    L_80166024:
    lwz r3, 0xc8(r31)
    clrlwi r6, r0, 24
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80166040
    lbz r0, 0x1d(r3)
    b L_80166044
    L_80166040:
    li r0, 0x0
    L_80166044:
    lis r3, lbl_802711D0@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_802711D0@l
    addi r3, r1, 0x38
    addi r4, r4, 0xb5
    crclr 6
    bl fn_8022C550
    L_80166060:
    lfs f1, lbl_803683D4(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010354
    extsh r4, r3
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0xc8(r1)
    add r0, r3, r4
    lfd f1, lbl_803683C0(r0)
    srawi r0, r0, 1
    fmr f2, f25
    xoris r0, r0, 0x8000
    lfs f3, lbl_803683D4(r0)
    stw r0, 0xcc(r1)
    addi r6, r1, 0x38
    lfs f4, lbl_803683BC(r0)
    lfd f0, 0xc8(r1)
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    fsubs f0, f0, f1
    fsubs f1, f27, f0
    crset 6
    bl fn_8000F844
    lfd f26, lbl_803683C0(r0)
    mr r29, r31
    li r28, 0x0
    lis r31, 0x4330
    L_801660D4:
    addic. r0, r29, 0x4
    beq L_80166120
    addi r0, r28, 0x1
    stw r31, 0xc8(r1)
    mulli r0, r0, 0x18
    fmr f1, f24
    lfs f3, lbl_803683D4(r0)
    addi r6, r29, 0x4
    lfs f4, lbl_803683BC(r0)
    li r3, 0x2
    xoris r0, r0, 0x8000
    li r4, 0x0
    stw r0, 0xcc(r1)
    li r5, 0x0
    lfd f0, 0xc8(r1)
    fsubs f0, f0, f26
    fadds f2, f25, f0
    crset 6
    bl fn_8000F844
    L_80166120:
    addi r28, r28, 0x1
    addi r29, r29, 0x40
    cmpwi r28, 0x2
    blt L_801660D4
    b L_801661A0
    L_80166134:
    li r28, 0x0
    lfd f26, lbl_803683C0(r0)
    mr r29, r31
    lis r31, 0x4330
    mr r30, r28
    L_80166148:
    addic. r0, r29, 0x4
    beq L_8016618C
    xoris r0, r30, 0x8000
    stw r31, 0xc8(r1)
    fmr f1, f24
    lfs f3, lbl_803683D4(r0)
    stw r0, 0xcc(r1)
    addi r6, r29, 0x4
    lfs f4, lbl_803683BC(r0)
    li r3, 0x2
    lfd f0, 0xc8(r1)
    li r4, 0x0
    li r5, 0x0
    fsubs f0, f0, f26
    fadds f2, f25, f0
    crset 6
    bl fn_8000F844
    L_8016618C:
    addi r28, r28, 0x1
    addi r30, r30, 0x18
    cmpwi r28, 0x3
    addi r29, r29, 0x40
    blt L_80166148
    L_801661A0:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    L_801661AC:
    psq_l f31, 0x178(r1), 0, 0
    lfd f31, 0x170(r1)
    psq_l f30, 0x168(r1), 0, 0
    lfd f30, 0x160(r1)
    psq_l f29, 0x158(r1), 0, 0
    lfd f29, 0x150(r1)
    psq_l f28, 0x148(r1), 0, 0
    lfd f28, 0x140(r1)
    psq_l f27, 0x138(r1), 0, 0
    lfd f27, 0x130(r1)
    psq_l f26, 0x128(r1), 0, 0
    lfd f26, 0x120(r1)
    psq_l f25, 0x118(r1), 0, 0
    lfd f25, 0x110(r1)
    psq_l f24, 0x108(r1), 0, 0
    lfd f24, 0x100(r1)
    psq_l f23, 0xf8(r1), 0, 0
    lfd f23, 0xf0(r1)
    psq_l f22, 0xe8(r1), 0, 0
    lfd f22, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r0, 0x184(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}
