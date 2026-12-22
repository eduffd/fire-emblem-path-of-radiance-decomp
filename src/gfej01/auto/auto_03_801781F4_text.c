extern void fn_801781F4(...);
extern void fn_80178220(...);
extern void fn_801783E0(...);
extern void fn_80178684(...);
extern void fn_80178BFC(...);
extern void fn_80178D48(...);
extern void fn_80178E9C(...);
extern void fn_80178FA4(...);
extern void fn_801790AC(...);
extern void fn_801790BC(...);
extern void fn_8017924C(...);
extern void fn_80179348(...);
extern void fn_80179448(...);
extern void fn_8017950C(...);
extern void fn_801795B4(...);
extern void fn_80179608(...);
extern void fn_80179720(...);
extern void fn_801797DC(...);
extern void fn_80179810(...);
extern void fn_801798A0(...);
extern void fn_801798F4(...);
extern void fn_80179924(...);
extern void fn_801799E0(...);
extern void fn_80179AB8(...);
extern void fn_80179AEC(...);
extern void fn_80179B7C(...);
extern void fn_80179BC0(...);
extern void fn_80179C2C(...);
extern void fn_80179C70(...);
extern void fn_8017A404(...);
extern void fn_8017A5D0(...);
extern void fn_8017AE34(...);
extern void fn_8017AEA8(...);
extern void fn_8017AF80(...);
extern void fn_8017B054(...);
extern void fn_8017B17C(...);
extern void fn_8017B248(...);
extern void fn_8017B354(...);
extern void fn_8017B5DC(...);
extern void fn_8017B864(...);
extern void fn_8017B890(...);
extern void OSGetTick(...);
extern void fn_800067BC(...);
extern void fn_80006B18(...);
extern void fn_80007220(...);
extern void fn_80007538(...);
extern void fn_80007588(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C158(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_80036B08(...);
extern void fn_8003792C(...);
extern void fn_800379A0(...);
extern void fn_8003C42C(...);
extern void fn_80059EE4(...);
extern void fn_8006CB6C(...);
extern void fn_8006CBCC(...);
extern void fn_80089060(...);
extern void fn_80089948(...);
extern void fn_8008A0AC(...);
extern void fn_8008A5BC(...);
extern void fn_800C21CC(...);
extern void fn_801033D4(...);
extern void fn_80103538(...);
extern void fn_801035D4(...);
extern void fn_80103664(...);
extern void fn_801036C4(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80144F04(...);
extern void fn_80151C30(...);
extern void fn_801520A0(...);
extern void fn_801523B8(...);
extern void fn_801525C8(...);
extern void fn_8018B218(...);
extern void fn_802327B8(...);
extern unsigned char lbl_80271E60;
extern unsigned char lbl_80271EE8;
extern unsigned char lbl_80271F50;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028FF2C;
extern unsigned char lbl_8028FF70;
extern unsigned char lbl_8028FFA0;
extern unsigned char lbl_802EE450;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80368658;
extern unsigned char lbl_8036865C;
extern unsigned char lbl_80368660;
extern unsigned char lbl_80368664;
extern unsigned char lbl_80368668;
extern unsigned char lbl_8036866C;
extern unsigned char lbl_80368670;
extern unsigned char lbl_80368678;
extern unsigned char lbl_80368680;
extern unsigned char lbl_80368684;
extern unsigned char lbl_80368688;
extern unsigned char lbl_8036868C;
extern unsigned char lbl_80368690;
extern unsigned char lbl_80368698;
extern unsigned char lbl_803686A0;
extern unsigned char lbl_803686A4;
extern unsigned char lbl_803686A8;
extern unsigned char lbl_803686AC;
extern unsigned char lbl_803686B0;
extern unsigned char lbl_803686B4;
extern unsigned char lbl_803686B8;
extern unsigned char lbl_803686BC;
extern unsigned char lbl_803686C0;
extern unsigned char lbl_803686C8;
extern unsigned char lbl_803686D0;
extern unsigned char lbl_803686D8;

asm void fn_801781F4(...) {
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

asm void fn_80178220(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r27, r3
    li r3, 0x0
    lwz r4, lbl_80364B10(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_80178250
    rlwinm. r0, r4, 0, 26, 26
    bne L_80178250
    li r3, 0x1
    L_80178250:
    clrlwi. r0, r3, 24
    bne L_801783CC
    lwz r3, lbl_80364C40(r0)
    li r31, 0x0
    lha r28, 0x3e(r27)
    mr r25, r31
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    lwz r30, 0xc(r3)
    xor r0, r0, r4
    lwz r24, 0x4c(r27)
    and r29, r4, r0
    L_80178280:
    addi r3, r24, 0x1bc
    clrlwi r4, r25, 24
    bl fn_801035D4
    mr. r26, r3
    beq L_80178300
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L_80178300
    beq L_801782BC
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r26)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801782C0
    L_801782BC:
    li r3, 0x0
    L_801782C0:
    clrlwi. r0, r3, 24
    bne L_80178300
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L_801782F0
    li r3, 0x0
    beq L_801782F4
    lbz r0, 0x1a(r26)
    cmplwi r0, 0x0
    bne L_801782F4
    li r3, 0x1
    b L_801782F4
    L_801782F0:
    li r3, 0x0
    L_801782F4:
    clrlwi. r0, r3, 24
    bne L_80178300
    addi r31, r31, 0x1
    L_80178300:
    addi r25, r25, 0x1
    cmpwi r25, 0x61
    blt L_80178280
    cmplwi r31, 0x0
    bne L_80178320
    li r0, -0x1
    sth r0, 0x3e(r27)
    b L_801783CC
    L_80178320:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L_80178368
    lha r3, 0x3e(r27)
    subi r0, r3, 0x1
    sth r0, 0x3e(r27)
    lha r0, 0x3e(r27)
    cmpwi r0, 0x0
    bge L_801783AC
    cmpw r30, r29
    bne L_8017835C
    subi r0, r31, 0x1
    sth r0, 0x3e(r27)
    b L_801783AC
    L_8017835C:
    li r0, 0x0
    sth r0, 0x3e(r27)
    b L_801783AC
    L_80178368:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L_801783AC
    lha r3, 0x3e(r27)
    addi r0, r3, 0x1
    sth r0, 0x3e(r27)
    lha r0, 0x3e(r27)
    cmplw r0, r31
    blt L_801783AC
    cmpw r30, r29
    bne L_801783A4
    li r0, 0x0
    sth r0, 0x3e(r27)
    b L_801783AC
    L_801783A4:
    subi r0, r31, 0x1
    sth r0, 0x3e(r27)
    L_801783AC:
    lha r0, 0x3e(r27)
    cmpw r28, r0
    beq L_801783CC
    lis r3, lbl_80271E60@ha
    li r4, 0x64
    addi r3, r3, lbl_80271E60@l
    addi r3, r3, 0x38
    bl fn_80144F04
    L_801783CC:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801783E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    mr r30, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x3e(r29)
    extsh. r25, r0
    blt L_80178670
    li r26, 0x0
    lwz r27, 0x4c(r29)
    mr r31, r26
    L_80178420:
    addi r3, r27, 0x1bc
    clrlwi r4, r31, 24
    bl fn_801035D4
    mr. r28, r3
    beq L_801784A0
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L_801784A0
    beq L_8017845C
    lwz r3, 0x4c(r29)
    lbz r4, 0x18(r28)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_80178460
    L_8017845C:
    li r3, 0x0
    L_80178460:
    clrlwi. r0, r3, 24
    bne L_801784A0
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L_80178490
    li r3, 0x0
    beq L_80178494
    lbz r0, 0x1a(r28)
    cmplwi r0, 0x0
    bne L_80178494
    li r3, 0x1
    b L_80178494
    L_80178490:
    li r3, 0x0
    L_80178494:
    clrlwi. r0, r3, 24
    beq L_801784A0
    addi r26, r26, 0x1
    L_801784A0:
    addi r31, r31, 0x1
    cmpwi r31, 0x61
    blt L_80178420
    lha r4, 0x40(r29)
    add r0, r25, r26
    slwi r3, r0, 5
    extsh. r0, r4
    addi r0, r3, 0x46
    extsh r31, r0
    blt L_801784D4
    lha r0, 0x42(r29)
    cmpwi r0, 0x0
    bge L_801784E4
    L_801784D4:
    li r0, 0x8b
    sth r0, 0x40(r29)
    sth r31, 0x42(r29)
    b L_80178504
    L_801784E4:
    addi r3, r4, 0x8c
    addi r0, r31, 0x1
    srawi r3, r3, 1
    sth r3, 0x40(r29)
    lha r3, 0x42(r29)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x42(r29)
    L_80178504:
    lbz r0, 0x3c(r29)
    cmplwi r0, 0x0
    beq L_80178670
    li r25, 0x0
    lwz r27, 0x4c(r29)
    mr r26, r25
    L_8017851C:
    addi r3, r27, 0x1bc
    clrlwi r4, r26, 24
    bl fn_801035D4
    mr. r28, r3
    beq L_8017859C
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L_8017859C
    beq L_80178558
    lwz r3, 0x4c(r29)
    lbz r4, 0x18(r28)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_8017855C
    L_80178558:
    li r3, 0x0
    L_8017855C:
    clrlwi. r0, r3, 24
    bne L_8017859C
    lbz r0, 0x19(r28)
    cmplwi r0, 0x0
    beq L_8017858C
    li r3, 0x0
    beq L_80178590
    lbz r0, 0x1a(r28)
    cmplwi r0, 0x0
    bne L_80178590
    li r3, 0x1
    b L_80178590
    L_8017858C:
    li r3, 0x0
    L_80178590:
    clrlwi. r0, r3, 24
    bne L_8017859C
    addi r25, r25, 0x1
    L_8017859C:
    addi r26, r26, 0x1
    cmpwi r26, 0x61
    blt L_8017851C
    cmplwi r25, 0x0
    beq L_80178670
    lbz r0, 0x2d(r30)
    li r25, 0x0
    mr r3, r25
    cmplwi r0, 0x0
    bne L_801785D4
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L_801785D4
    li r3, 0x1
    L_801785D4:
    clrlwi. r0, r3, 24
    beq L_80178604
    lwz r0, 0x34(r30)
    cmplwi r0, 0x0
    beq L_801785F4
    lwz r3, 0x38(r30)
    lwz r0, 0x8(r3)
    b L_801785F8
    L_801785F4:
    li r0, 0x0
    L_801785F8:
    cmplw r0, r29
    bne L_80178604
    li r25, 0x1
    L_80178604:
    bl fn_8000A228
    lfs f1, lbl_80368658(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lfs f1, lbl_8036865C(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r3, r3, 0x20
    lha r0, 0x42(r29)
    srawi r4, r3, 1
    lha r3, 0x40(r29)
    extsh r4, r4
    mr r5, r25
    add r4, r0, r4
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368660(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r9, r25
    addi r4, r31, 0x10
    li r3, 0xd9
    li r5, 0x9c
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_80089060
    L_80178670:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80178684(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r31, r3
    mr r24, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lha r4, 0xa(r31)
    lha r3, 0xe(r31)
    lbz r0, 0x54(r31)
    subf r3, r4, r3
    extsh r3, r3
    cmpwi r0, 0x2
    subi r3, r3, 0x108
    srawi r3, r3, 1
    extsh r4, r3
    beq L_801786F4
    bge L_80178704
    cmpwi r0, 0x1
    bge L_801786E4
    b L_80178704
    L_801786E4:
    lwz r3, 0x4c(r31)
    li r5, -0x62
    bl fn_80089948
    b L_80178704
    L_801786F4:
    lwz r3, 0x4c(r31)
    li r5, -0x26
    li r6, 0x0
    bl fn_8008A0AC
    L_80178704:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x44
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x44(r31)
    subf r6, r7, r6
    sth r0, 0x46(r31)
    sth r6, 0x48(r31)
    sth r8, 0x4a(r31)
    bl fn_8013D028
    addi r4, r31, 0x48
    mr r3, r31
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lfs f1, lbl_80368664(r0)
    bl fn_80009BDC
    lis r3, fn_8013D200@ha
    addi r4, r31, 0x44
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    bl fn_8000A218
    lbz r0, 0x2d(r24)
    li r30, 0x0
    lwz r28, 0x4c(r31)
    mr r3, r30
    cmplwi r0, 0x0
    bne L_801787B0
    lbz r0, 0x2e(r24)
    cmplwi r0, 0x0
    bne L_801787B0
    li r3, 0x1
    L_801787B0:
    clrlwi. r0, r3, 24
    beq L_801787E0
    lwz r0, 0x34(r24)
    cmplwi r0, 0x0
    beq L_801787D0
    lwz r3, 0x38(r24)
    lwz r0, 0x8(r3)
    b L_801787D4
    L_801787D0:
    li r0, 0x0
    L_801787D4:
    cmplw r0, r31
    bne L_801787E0
    li r30, 0x1
    L_801787E0:
    li r24, 0x38
    li r25, 0x0
    L_801787E8:
    lwz r3, 0x18c(r28)
    clrlwi r4, r25, 24
    addi r3, r3, 0x1c
    bl fn_801035D4
    mr. r26, r3
    beq L_80178854
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L_80178854
    mr r3, r31
    mr r4, r26
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r4, r24
    lwz r12, 0x34(r12)
    mr r7, r26
    mr r8, r30
    li r5, 0x8
    li r6, 0xff
    mtctr r12
    bctrl
    addi r24, r24, 0x77
    L_80178854:
    addi r25, r25, 0x1
    cmpwi r25, 0x61
    blt L_801787E8
    li r29, 0x46
    li r27, 0x0
    L_80178868:
    addi r3, r28, 0x1bc
    clrlwi r4, r27, 24
    bl fn_801035D4
    mr. r26, r3
    beq L_8017892C
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L_8017892C
    beq L_801788A4
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r26)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801788A8
    L_801788A4:
    li r3, 0x0
    L_801788A8:
    clrlwi. r0, r3, 24
    bne L_8017892C
    lbz r0, 0x19(r26)
    cmplwi r0, 0x0
    beq L_801788D8
    li r3, 0x0
    beq L_801788DC
    lbz r0, 0x1a(r26)
    cmplwi r0, 0x0
    bne L_801788DC
    li r3, 0x1
    b L_801788DC
    L_801788D8:
    li r3, 0x0
    L_801788DC:
    clrlwi. r0, r3, 24
    beq L_8017892C
    mr r3, r31
    mr r4, r26
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x38(r12)
    mr r7, r26
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    addi r29, r29, 0x20
    L_8017892C:
    addi r27, r27, 0x1
    cmpwi r27, 0x61
    blt L_80178868
    lwz r0, 0x58(r31)
    li r26, 0xff
    li r4, 0x0
    cmpwi r0, 0x2
    beq L_80178978
    bge L_80178994
    cmpwi r0, 0x1
    bge L_8017895C
    b L_80178994
    L_8017895C:
    lfs f1, lbl_80368668(r0)
    lfs f0, 0x60(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    b L_80178994
    L_80178978:
    lfs f1, lbl_8036866C(r0)
    li r4, 0x20
    lfs f0, 0x60(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r26, 0xc(r1)
    L_80178994:
    extsh r3, r29
    clrlwi r0, r4, 24
    add r27, r3, r0
    li r25, 0x0
    L_801789A4:
    addi r3, r28, 0x1bc
    clrlwi r4, r25, 24
    bl fn_801035D4
    mr. r24, r3
    beq L_80178BD0
    lbz r0, 0x19(r24)
    cmplwi r0, 0x0
    beq L_80178BD0
    beq L_801789E0
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r24)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801789E4
    L_801789E0:
    li r3, 0x0
    L_801789E4:
    clrlwi. r0, r3, 24
    bne L_80178BD0
    lbz r0, 0x19(r24)
    cmplwi r0, 0x0
    beq L_80178A14
    li r3, 0x0
    beq L_80178A18
    lbz r0, 0x1a(r24)
    cmplwi r0, 0x0
    bne L_80178A18
    li r3, 0x1
    b L_80178A18
    L_80178A14:
    li r3, 0x0
    L_80178A18:
    clrlwi. r0, r3, 24
    bne L_80178BD0
    lwz r0, 0x58(r31)
    cmpwi r0, 0x2
    beq L_80178AE0
    bge L_80178B84
    cmpwi r0, 0x1
    bge L_80178A3C
    b L_80178B84
    L_80178A3C:
    lwz r3, 0x5c(r31)
    lbz r0, 0x18(r24)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bge L_80178A98
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r7, r24
    lwz r12, 0x3c(r12)
    mr r8, r30
    extsh r5, r27
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    b L_80178BC8
    L_80178A98:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    b L_80178BC8
    L_80178AE0:
    lwz r3, 0x5c(r31)
    lbz r0, 0x18(r24)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bne L_80178B3C
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r6, r26
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    mtctr r12
    bctrl
    b L_80178BC8
    L_80178B3C:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    b L_80178BC8
    L_80178B84:
    mr r3, r31
    mr r4, r24
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r31)
    mr r9, r3
    mr r3, r31
    mr r5, r29
    lwz r12, 0x3c(r12)
    mr r7, r24
    mr r8, r30
    li r4, 0x8b
    li r6, 0xff
    mtctr r12
    bctrl
    L_80178BC8:
    addi r27, r27, 0x20
    addi r29, r29, 0x20
    L_80178BD0:
    addi r25, r25, 0x1
    cmpwi r25, 0x61
    blt L_801789A4
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80178BFC(...) {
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
    lwz r29, 0x4c(r3)
    addi r3, r29, 0x1bc
    bl fn_801033D4
    lwz r4, 0x18c(r29)
    mr r30, r3
    addi r3, r4, 0x1c
    bl fn_801033D4
    subf r3, r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80368678(r0)
    stw r3, 0xc(r1)
    lfs f2, 0x50(r31)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    fcmpo cr0, f1, f2
    bge L_80178C9C
    lfs f0, lbl_80368670(r0)
    fsubs f0, f2, f0
    stfs f0, 0x50(r31)
    lfs f0, 0x50(r31)
    fcmpo cr0, f0, f1
    bge L_80178C84
    stfs f1, 0x50(r31)
    L_80178C84:
    lis r3, lbl_80271E60@ha
    li r4, 0x64
    addi r3, r3, lbl_80271E60@l
    addi r3, r3, 0x54
    bl fn_80144F04
    b L_80178CD0
    L_80178C9C:
    ble L_80178CD0
    lfs f0, lbl_80368670(r0)
    fadds f0, f2, f0
    stfs f0, 0x50(r31)
    lfs f0, 0x50(r31)
    fcmpo cr0, f0, f1
    ble L_80178CBC
    stfs f1, 0x50(r31)
    L_80178CBC:
    lis r3, lbl_80271E60@ha
    li r4, 0x64
    addi r3, r3, lbl_80271E60@l
    addi r3, r3, 0x6b
    bl fn_80144F04
    L_80178CD0:
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r6, 0x18c(r29)
    li r3, 0x0
    lha r10, 0xa(r31)
    li r4, 0x0
    lha r5, 0xe(r31)
    li r8, 0xcc
    lha r7, 0xc(r31)
    li r9, 0x10
    lha r0, 0x10(r31)
    subf r5, r10, r5
    lfs f1, 0x50(r31)
    extsh r5, r5
    subf r0, r7, r0
    lbz r7, 0x40(r6)
    extsh r6, r0
    bl fn_80151C30
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80178D48(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    clrlwi r8, r9, 24
    stw r0, 0x44(r1)
    neg r0, r8
    or r0, r0, r8
    stmw r26, 0x28(r1)
    srwi r0, r0, 31
    mr r26, r3
    mr r29, r4
    mr r30, r5
    mr r28, r6
    mr r31, r7
    mr r27, r0
    bl fn_8000A228
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    mr r3, r28
    bl fn_80009B5C
    bl fn_8000A218
    lfs f1, lbl_8036865C(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x20
    lis r6, 0x4330
    srawi r0, r0, 1
    extsh r29, r29
    extsh r4, r0
    extsh r28, r30
    addi r0, r29, 0x20
    lis r3, lbl_80271E60@ha
    add r30, r28, r4
    stw r6, 0x10(r1)
    xoris r5, r0, 0x8000
    addi r4, r3, lbl_80271E60@l
    xoris r0, r30, 0x8000
    stw r5, 0x14(r1)
    lfd f2, lbl_80368678(r0)
    mr r3, r27
    lfd f0, 0x10(r1)
    addi r4, r4, 0x80
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lwz r5, 0x4(r31)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    mr r3, r27
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_80368680(r0)
    li r3, 0x1
    bl fn_80007220
    lbz r7, 0x1a(r31)
    mr r4, r30
    addi r3, r29, 0x8c
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802EE450@ha
    lbz r6, 0x19(r31)
    addi r3, r3, lbl_802EE450@l
    mr r4, r29
    mr r5, r28
    bl fn_80059EE4
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80178E9C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    clrlwi. r0, r9, 24
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r27, r4
    mr r30, r5
    mr r29, r6
    mr r28, r7
    li r31, 0x0
    beq L_80178ED0
    li r31, 0x12
    L_80178ED0:
    bl fn_8000A228
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    mr r3, r29
    bl fn_80009B5C
    bl fn_8000A218
    lfs f1, lbl_8036865C(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x20
    lis r6, 0x4330
    srawi r0, r0, 1
    extsh r29, r27
    extsh r0, r0
    extsh r30, r30
    addi r4, r29, 0x20
    lis r3, lbl_80271E60@ha
    add r0, r30, r0
    stw r6, 0x8(r1)
    xoris r5, r4, 0x8000
    addi r4, r3, lbl_80271E60@l
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    lfd f2, lbl_80368678(r0)
    clrlwi r3, r31, 24
    lfd f0, 0x8(r1)
    addi r4, r4, 0x80
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lwz r5, 0x4(r28)
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_802EE450@ha
    lbz r6, 0x19(r28)
    addi r3, r3, lbl_802EE450@l
    mr r4, r29
    mr r5, r30
    bl fn_80059EE4
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80178FA4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    clrlwi. r0, r9, 24
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r27, r4
    mr r30, r5
    mr r29, r6
    mr r28, r7
    li r31, 0x0
    beq L_80178FD8
    li r31, 0x11
    L_80178FD8:
    bl fn_8000A228
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    mr r3, r29
    bl fn_80009B5C
    bl fn_8000A218
    lfs f1, lbl_8036865C(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x20
    lis r6, 0x4330
    srawi r0, r0, 1
    extsh r29, r27
    extsh r0, r0
    extsh r30, r30
    addi r4, r29, 0x20
    lis r3, lbl_80271E60@ha
    add r0, r30, r0
    stw r6, 0x8(r1)
    xoris r5, r4, 0x8000
    addi r4, r3, lbl_80271E60@l
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    lfd f2, lbl_80368678(r0)
    clrlwi r3, r31, 24
    lfd f0, 0x8(r1)
    addi r4, r4, 0x80
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lwz r5, 0x4(r28)
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_802EE450@ha
    lbz r6, 0x19(r28)
    addi r3, r3, lbl_802EE450@l
    mr r4, r29
    mr r5, r30
    bl fn_80059EE4
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801790AC(...) {
    nofralloc
    neg r0, r4
    or r0, r0, r4
    srwi r3, r0, 31
    blr
}

asm void fn_801790BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r27, 0x0
    mr r31, r3
    mr r29, r27
    lwz r28, 0x4c(r3)
    L_801790DC:
    addi r3, r28, 0x1bc
    clrlwi r4, r29, 24
    bl fn_801035D4
    mr. r30, r3
    beq L_8017915C
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_8017915C
    beq L_80179118
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r30)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_8017911C
    L_80179118:
    li r3, 0x0
    L_8017911C:
    clrlwi. r0, r3, 24
    bne L_8017915C
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_8017914C
    li r3, 0x0
    beq L_80179150
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    bne L_80179150
    li r3, 0x1
    b L_80179150
    L_8017914C:
    li r3, 0x0
    L_80179150:
    clrlwi. r0, r3, 24
    bne L_8017915C
    addi r27, r27, 0x1
    L_8017915C:
    addi r29, r29, 0x1
    cmpwi r29, 0x61
    blt L_801790DC
    cmplwi r27, 0x0
    beq L_8017917C
    lha r0, 0x3e(r31)
    extsh. r0, r0
    bge L_80179184
    L_8017917C:
    li r3, 0x0
    b L_80179238
    L_80179184:
    lwz r27, 0x4c(r31)
    li r28, 0x0
    li r29, 0x0
    L_80179190:
    addi r3, r27, 0x1bc
    clrlwi r4, r29, 24
    bl fn_801035D4
    mr. r30, r3
    beq L_80179228
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_80179228
    beq L_801791CC
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r30)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801791D0
    L_801791CC:
    li r3, 0x0
    L_801791D0:
    clrlwi. r0, r3, 24
    bne L_80179228
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_80179200
    li r3, 0x0
    beq L_80179204
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    bne L_80179204
    li r3, 0x1
    b L_80179204
    L_80179200:
    li r3, 0x0
    L_80179204:
    clrlwi. r0, r3, 24
    bne L_80179228
    lha r0, 0x3e(r31)
    extsh r3, r28
    addi r28, r28, 0x1
    cmpw r3, r0
    bne L_80179228
    mr r3, r30
    b L_80179238
    L_80179228:
    addi r29, r29, 0x1
    cmpwi r29, 0x61
    blt L_80179190
    li r3, 0x0
    L_80179238:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017924C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    li r25, 0x0
    lha r28, 0x3e(r4)
    mr r31, r4
    lwz r26, 0x4c(r4)
    mr r30, r3
    mr r27, r25
    L_80179274:
    addi r3, r26, 0x1bc
    clrlwi r4, r27, 24
    bl fn_801035D4
    mr. r29, r3
    beq L_801792F4
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L_801792F4
    beq L_801792B0
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r29)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801792B4
    L_801792B0:
    li r3, 0x0
    L_801792B4:
    clrlwi. r0, r3, 24
    bne L_801792F4
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L_801792E4
    li r3, 0x0
    beq L_801792E8
    lbz r0, 0x1a(r29)
    cmplwi r0, 0x0
    bne L_801792E8
    li r3, 0x1
    b L_801792E8
    L_801792E4:
    li r3, 0x0
    L_801792E8:
    clrlwi. r0, r3, 24
    beq L_801792F4
    addi r25, r25, 0x1
    L_801792F4:
    addi r27, r27, 0x1
    cmpwi r27, 0x61
    blt L_80179274
    extsh r0, r28
    li r3, 0x8b
    add r0, r0, r25
    sth r3, 0x8(r1)
    slwi r4, r0, 5
    mr r3, r31
    addi r0, r4, 0x46
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    addi r4, r1, 0xc
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80179348(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r27, 0x0
    mr r31, r3
    mr r29, r27
    lwz r28, 0x4c(r3)
    L_80179368:
    addi r3, r28, 0x1bc
    clrlwi r4, r29, 24
    bl fn_801035D4
    mr. r30, r3
    beq L_801793E8
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_801793E8
    beq L_801793A4
    lwz r3, 0x4c(r31)
    lbz r4, 0x18(r30)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801793A8
    L_801793A4:
    li r3, 0x0
    L_801793A8:
    clrlwi. r0, r3, 24
    bne L_801793E8
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_801793D8
    li r3, 0x0
    beq L_801793DC
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    bne L_801793DC
    li r3, 0x1
    b L_801793DC
    L_801793D8:
    li r3, 0x0
    L_801793DC:
    clrlwi. r0, r3, 24
    bne L_801793E8
    addi r27, r27, 0x1
    L_801793E8:
    addi r29, r29, 0x1
    cmpwi r29, 0x61
    blt L_80179368
    extsh. r4, r27
    bne L_80179408
    li r0, -0x1
    sth r0, 0x3e(r31)
    b L_80179434
    L_80179408:
    lha r3, 0x3e(r31)
    subi r0, r4, 0x1
    cmpw r3, r4
    bge L_8017941C
    mr r0, r3
    L_8017941C:
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    cmpwi r0, 0x0
    bge L_80179434
    li r0, 0x0
    sth r0, 0x3e(r31)
    L_80179434:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80179448(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    lwz r30, 0x4c(r3)
    li r29, 0x0
    li r28, 0x0
    L_80179468:
    addi r3, r30, 0x1bc
    clrlwi r4, r28, 24
    bl fn_801035D4
    mr. r31, r3
    beq L_801794E8
    lbz r0, 0x19(r31)
    cmplwi r0, 0x0
    beq L_801794E8
    beq L_801794A4
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r31)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_801794A8
    L_801794A4:
    li r3, 0x0
    L_801794A8:
    clrlwi. r0, r3, 24
    bne L_801794E8
    lbz r0, 0x19(r31)
    cmplwi r0, 0x0
    beq L_801794D8
    li r3, 0x0
    beq L_801794DC
    lbz r0, 0x1a(r31)
    cmplwi r0, 0x0
    bne L_801794DC
    li r3, 0x1
    b L_801794DC
    L_801794D8:
    li r3, 0x0
    L_801794DC:
    clrlwi. r0, r3, 24
    bne L_801794E8
    addi r29, r29, 0x1
    L_801794E8:
    addi r28, r28, 0x1
    cmpwi r28, 0x61
    blt L_80179468
    mr r3, r29
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017950C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, 0x4c(r3)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    li r29, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    L_80179538:
    addi r3, r31, 0x1bc
    clrlwi r4, r29, 24
    bl fn_801035D4
    cmplwi r3, 0x0
    beq L_80179584
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L_80179584
    beq L_80179574
    lwz r5, 0x4c(r28)
    lbz r4, 0x18(r3)
    lwz r3, 0x18c(r5)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_80179578
    L_80179574:
    li r3, 0x0
    L_80179578:
    clrlwi. r0, r3, 24
    bne L_80179584
    addi r30, r30, 0x1
    L_80179584:
    addi r29, r29, 0x1
    cmpwi r29, 0x61
    blt L_80179538
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801795B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_801036C4
    lwz r3, 0x30(r31)
    li r0, 0x0
    stb r0, 0x3c(r3)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179608(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f0, lbl_80368684(r0)
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    li r31, 0x0
    mr r30, r3
    stw r31, 0x34(r3)
    lwz r0, 0x38(r3)
    lwz r3, 0x30(r3)
    stw r0, 0x5c(r3)
    lwz r3, 0x30(r30)
    stfs f0, 0x60(r3)
    lwz r3, 0x30(r30)
    lwz r28, 0x4c(r3)
    L_80179644:
    addi r3, r28, 0x1bc
    clrlwi r4, r31, 24
    bl fn_801035D4
    mr. r29, r3
    beq L_801796D8
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L_801796D8
    lwz r27, 0x30(r30)
    bne L_80179674
    li r3, 0x0
    b L_801796B4
    L_80179674:
    beq L_80179690
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r29)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_80179694
    L_80179690:
    li r3, 0x0
    L_80179694:
    clrlwi. r0, r3, 24
    beq L_801796A4
    li r3, 0x0
    b L_801796B4
    L_801796A4:
    lwz r3, 0x4c(r27)
    lbz r4, 0x18(r29)
    addi r3, r3, 0x1bc
    bl fn_80103538
    L_801796B4:
    clrlwi. r0, r3, 24
    beq L_801796D8
    lwz r3, 0x38(r30)
    lbz r0, 0x18(r29)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bge L_801796D8
    li r0, 0x1
    b L_801796E8
    L_801796D8:
    addi r31, r31, 0x1
    cmpwi r31, 0x61
    blt L_80179644
    li r0, 0x0
    L_801796E8:
    clrlwi. r0, r0, 24
    beq L_80179700
    lwz r3, 0x30(r30)
    li r0, 0x1
    stw r0, 0x58(r3)
    b L_8017970C
    L_80179700:
    lwz r3, 0x30(r30)
    li r0, 0x2
    stw r0, 0x58(r3)
    L_8017970C:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80179720(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r31)
    blt L_8017978C
    li r3, 0x0
    li r0, 0x2
    stw r3, 0x34(r31)
    lfs f0, lbl_80368684(r0)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x60(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x38(r31)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_801036C4
    mr r3, r31
    bl fn_8000C158
    b L_801797C8
    L_8017978C:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_80368678(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_80368684(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036865C(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80368668(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L_801797C8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801797DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_801036C4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x34(r3)
    addi r0, r4, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r3)
    blt L_80179850
    li r0, 0x0
    stw r0, 0x34(r31)
    lwz r4, 0x30(r31)
    stw r0, 0x58(r4)
    bl fn_8000C158
    b L_8017988C
    L_80179850:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_80368678(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_80368684(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036865C(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80368668(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L_8017988C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801798A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80103664
    lwz r3, 0x30(r31)
    li r0, 0x0
    stb r0, 0x3c(r3)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801798F4(...) {
    nofralloc
    li r4, 0x0
    li r0, 0x2
    stw r4, 0x34(r3)
    lfs f0, lbl_8036865C(r0)
    lwz r4, 0x30(r3)
    stw r0, 0x58(r4)
    lwz r0, 0x38(r3)
    lwz r4, 0x30(r3)
    stw r0, 0x5c(r4)
    lwz r3, 0x30(r3)
    stfs f0, 0x60(r3)
    blr
}

asm void fn_80179924(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r31)
    blt L_80179990
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x34(r31)
    lfs f0, lbl_8036865C(r0)
    lwz r3, 0x30(r31)
    stw r0, 0x58(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x60(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x38(r31)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80103664
    mr r3, r31
    bl fn_8000C158
    b L_801799CC
    L_80179990:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_80368678(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_8036865C(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80368684(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80368668(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L_801799CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801799E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    li r31, 0x0
    lwz r3, 0x30(r3)
    lwz r27, 0x4c(r3)
    L_80179A00:
    addi r3, r27, 0x1bc
    clrlwi r4, r31, 24
    bl fn_801035D4
    mr. r29, r3
    beq L_80179A94
    lbz r0, 0x19(r29)
    cmplwi r0, 0x0
    beq L_80179A94
    lwz r28, 0x30(r30)
    bne L_80179A30
    li r3, 0x0
    b L_80179A70
    L_80179A30:
    beq L_80179A4C
    lwz r3, 0x4c(r28)
    lbz r4, 0x18(r29)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80103538
    b L_80179A50
    L_80179A4C:
    li r3, 0x0
    L_80179A50:
    clrlwi. r0, r3, 24
    beq L_80179A60
    li r3, 0x0
    b L_80179A70
    L_80179A60:
    lwz r3, 0x4c(r28)
    lbz r4, 0x18(r29)
    addi r3, r3, 0x1bc
    bl fn_80103538
    L_80179A70:
    clrlwi. r0, r3, 24
    beq L_80179A94
    lwz r3, 0x38(r30)
    lbz r0, 0x18(r29)
    lbz r3, 0x18(r3)
    cmplw r3, r0
    bge L_80179A94
    li r3, 0x1
    b L_80179AA4
    L_80179A94:
    addi r31, r31, 0x1
    cmpwi r31, 0x61
    blt L_80179A00
    li r3, 0x0
    L_80179AA4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80179AB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x30(r3)
    lwz r3, 0x38(r3)
    lwz r5, 0x4c(r4)
    lbz r4, 0x18(r3)
    addi r3, r5, 0x1bc
    bl fn_80103664
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179AEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r4, 0x34(r3)
    addi r0, r4, 0x1
    cmpwi r0, 0x20
    stw r0, 0x34(r3)
    blt L_80179B2C
    li r0, 0x0
    stw r0, 0x34(r31)
    lwz r4, 0x30(r31)
    stw r0, 0x58(r4)
    bl fn_8000C158
    b L_80179B68
    L_80179B2C:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x5
    xoris r0, r4, 0x8000
    lfd f3, lbl_80368678(r0)
    stw r0, 0xc(r1)
    lfs f1, lbl_8036865C(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_80368684(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80368668(r0)
    bl fn_800067BC
    lwz r3, 0x30(r31)
    stfs f1, 0x60(r3)
    L_80179B68:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80179B7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_801033D4
    lwz r4, 0x18c(r31)
    mr r31, r3
    addi r3, r4, 0x1c
    bl fn_801033D4
    lwz r0, 0x14(r1)
    subf r3, r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179BC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80179C14
    lis r3, lbl_8028FF2C@ha
    addi r0, r3, lbl_8028FF2C@l
    stw r0, 0x0(r31)
    beq L_80179C04
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_80179C04
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_80179C04:
    extsh. r0, r4
    ble L_80179C14
    mr r3, r31
    bl fn_800C21CC
    L_80179C14:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179C2C(...) {
    nofralloc
    lha r8, 0xc(r3)
    li r4, 0x3
    lha r7, 0x10(r3)
    li r0, 0x5
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x5
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80179C70(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80364B10(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L_80179CA0
    rlwinm. r0, r4, 0, 26, 26
    bne L_80179CA0
    li r3, 0x1
    L_80179CA0:
    clrlwi. r0, r3, 24
    bne L_8017A3F0
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0x40(r31)
    lwz r28, 0x10(r4)
    bl fn_8003C42C
    lha r4, 0x3e(r31)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r0, r0, 31
    beq L_80179DA0
    addi r0, r4, 0x1
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lwz r27, 0x40(r31)
    extsh. r0, r0
    lwz r29, 0x1c(r3)
    bne L_80179CF8
    li r30, 0x0
    b L_80179D8C
    L_80179CF8:
    mr r3, r27
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r27, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r30, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80179D54
    extsh r0, r30
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r30, r0
    L_80179D54:
    addi r3, r27, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80179D7C
    extsh r3, r30
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r30, r0
    L_80179D7C:
    extsh r0, r30
    cmpwi r0, 0x1
    bge L_80179D8C
    li r30, 0x1
    L_80179D8C:
    extsh r0, r30
    srawi r4, r29, 31
    srwi r3, r0, 31
    subfc r0, r0, r29
    adde r0, r4, r3
    L_80179DA0:
    clrlwi. r0, r0, 24
    beq L_80179EA8
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r28, r0
    beq L_80179EA8
    lha r4, 0x3e(r31)
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    addi r0, r4, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r30, 0x1c(r3)
    extsh. r0, r0
    lwz r28, 0x40(r31)
    bne L_80179DE8
    li r29, 0x0
    b L_80179E7C
    L_80179DE8:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80179E44
    extsh r0, r29
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r29, r0
    L_80179E44:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80179E6C
    extsh r3, r29
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r29, r0
    L_80179E6C:
    extsh r0, r29
    cmpwi r0, 0x1
    bge L_80179E7C
    li r29, 0x1
    L_80179E7C:
    subf r0, r29, r30
    lis r3, lbl_80271EE8@ha
    addi r3, r3, lbl_80271EE8@l
    sth r0, 0x3c(r31)
    li r4, 0x64
    addi r3, r3, 0x1d
    bl fn_80144F04
    li r0, 0x1
    sth r0, 0x5a(r31)
    stb r0, 0x51(r31)
    b L_8017A3F0
    L_80179EA8:
    lha r0, 0x3e(r31)
    extsh. r27, r0
    ble L_80179FB4
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r28, r0
    beq L_80179FB4
    lha r4, 0x3e(r31)
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    subi r0, r4, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r30, 0x1c(r3)
    extsh. r0, r0
    lwz r28, 0x40(r31)
    bne L_80179EF4
    li r29, 0x0
    b L_80179F88
    L_80179EF4:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80179F50
    extsh r0, r29
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r29, r0
    L_80179F50:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80179F78
    extsh r3, r29
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r29, r0
    L_80179F78:
    extsh r0, r29
    cmpwi r0, 0x1
    bge L_80179F88
    li r29, 0x1
    L_80179F88:
    subf r0, r29, r30
    lis r3, lbl_80271EE8@ha
    addi r3, r3, lbl_80271EE8@l
    sth r0, 0x3c(r31)
    li r4, 0x64
    addi r3, r3, 0x1d
    bl fn_80144F04
    li r0, 0x1
    sth r0, 0x82(r31)
    stb r0, 0x79(r31)
    b L_8017A3F0
    L_80179FB4:
    lwz r3, 0x40(r31)
    bl fn_8003C42C
    clrlwi r0, r3, 24
    subf r3, r27, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r0, r0, 31
    beq L_8017A0A4
    lha r3, 0x3e(r31)
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lwz r30, 0x40(r31)
    addi r0, r3, 0x1
    lwz r29, 0x1c(r4)
    extsh. r0, r0
    bne L_80179FFC
    li r27, 0x0
    b L_8017A090
    L_80179FFC:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r30, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r27, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A058
    extsh r0, r27
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r27, r0
    L_8017A058:
    addi r3, r30, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A080
    extsh r3, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r27, r0
    L_8017A080:
    extsh r0, r27
    cmpwi r0, 0x1
    bge L_8017A090
    li r27, 0x1
    L_8017A090:
    extsh r0, r27
    srawi r4, r29, 31
    srwi r3, r0, 31
    subfc r0, r0, r29
    adde r0, r4, r3
    L_8017A0A4:
    clrlwi. r0, r0, 24
    beq L_8017A2BC
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r28, r0
    beq L_8017A2BC
    lis r3, lbl_8032E788@ha
    addi r30, r3, lbl_8032E788@l
    b L_8017A1A8
    L_8017A0C8:
    lha r3, 0x3e(r31)
    addi r0, r3, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r29, 0x1c(r30)
    extsh. r0, r0
    lwz r28, 0x40(r31)
    bne L_8017A0F0
    li r27, 0x0
    b L_8017A184
    L_8017A0F0:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r27, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A14C
    extsh r0, r27
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r27, r0
    L_8017A14C:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A174
    extsh r3, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r27, r0
    L_8017A174:
    extsh r0, r27
    cmpwi r0, 0x1
    bge L_8017A184
    li r27, 0x1
    L_8017A184:
    subf r0, r27, r29
    sth r0, 0x3c(r31)
    lwz r3, 0x40(r31)
    bl fn_800379A0
    lha r0, 0x3e(r31)
    clrlwi r3, r3, 24
    add r0, r3, r0
    cmpwi r0, 0x64
    beq L_8017A298
    L_8017A1A8:
    lwz r3, 0x40(r31)
    bl fn_8003C42C
    lha r4, 0x3e(r31)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r0, r0, 31
    beq L_8017A290
    addi r0, r4, 0x1
    lwz r29, 0x1c(r30)
    extsh. r0, r0
    lwz r27, 0x40(r31)
    bne L_8017A1E8
    li r28, 0x0
    b L_8017A27C
    L_8017A1E8:
    mr r3, r27
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r27, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A244
    extsh r0, r28
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r28, r0
    L_8017A244:
    addi r3, r27, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A26C
    extsh r3, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r28, r0
    L_8017A26C:
    extsh r0, r28
    cmpwi r0, 0x1
    bge L_8017A27C
    li r28, 0x1
    L_8017A27C:
    extsh r0, r28
    srawi r4, r29, 31
    srwi r3, r0, 31
    subfc r0, r0, r29
    adde r0, r4, r3
    L_8017A290:
    clrlwi. r0, r0, 24
    bne L_8017A0C8
    L_8017A298:
    lis r3, lbl_80271EE8@ha
    li r4, 0x64
    addi r3, r3, lbl_80271EE8@l
    addi r3, r3, 0x1d
    bl fn_80144F04
    li r0, 0x1
    sth r0, 0x5a(r31)
    stb r0, 0x51(r31)
    b L_8017A3F0
    L_8017A2BC:
    lha r0, 0x3e(r31)
    extsh. r0, r0
    ble L_8017A3F0
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r28, r0
    beq L_8017A3F0
    lis r3, lbl_8032E788@ha
    addi r30, r3, lbl_8032E788@l
    b L_8017A3C4
    L_8017A2E4:
    lha r3, 0x3e(r31)
    subi r0, r3, 0x1
    sth r0, 0x3e(r31)
    lha r0, 0x3e(r31)
    lwz r29, 0x1c(r30)
    extsh. r0, r0
    lwz r27, 0x40(r31)
    bne L_8017A30C
    li r28, 0x0
    b L_8017A3A0
    L_8017A30C:
    mr r3, r27
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r27, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A368
    extsh r0, r28
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r28, r0
    L_8017A368:
    addi r3, r27, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A390
    extsh r3, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r28, r0
    L_8017A390:
    extsh r0, r28
    cmpwi r0, 0x1
    bge L_8017A3A0
    li r28, 0x1
    L_8017A3A0:
    subf r0, r28, r29
    sth r0, 0x3c(r31)
    lwz r3, 0x40(r31)
    bl fn_800379A0
    lha r0, 0x3e(r31)
    clrlwi r3, r3, 24
    add r0, r3, r0
    cmpwi r0, 0x64
    beq L_8017A3D0
    L_8017A3C4:
    lha r0, 0x3e(r31)
    extsh. r0, r0
    bgt L_8017A2E4
    L_8017A3D0:
    lis r3, lbl_80271EE8@ha
    li r4, 0x64
    addi r3, r3, lbl_80271EE8@l
    addi r3, r3, 0x1d
    bl fn_80144F04
    li r0, 0x1
    sth r0, 0x82(r31)
    stb r0, 0x79(r31)
    L_8017A3F0:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017A404(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    li r30, 0x0
    mr r29, r3
    mr r3, r30
    lbz r0, 0x2d(r4)
    cmplwi r0, 0x0
    bne L_8017A43C
    lbz r0, 0x2e(r4)
    cmplwi r0, 0x0
    bne L_8017A43C
    li r3, 0x1
    L_8017A43C:
    clrlwi. r0, r3, 24
    beq L_8017A46C
    lwz r0, 0x34(r4)
    cmplwi r0, 0x0
    beq L_8017A45C
    lwz r3, 0x38(r4)
    lwz r0, 0x8(r3)
    b L_8017A460
    L_8017A45C:
    li r0, 0x0
    L_8017A460:
    cmplw r0, r29
    bne L_8017A46C
    li r30, 0x1
    L_8017A46C:
    clrlwi. r0, r30, 24
    mr r3, r30
    beq L_8017A568
    lwz r3, 0x40(r29)
    bl fn_8003C42C
    lha r4, 0x3e(r29)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r3, r0, 31
    beq L_8017A568
    addi r0, r4, 0x1
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lwz r28, 0x40(r29)
    extsh. r0, r0
    lwz r31, 0x1c(r3)
    bne L_8017A4C0
    li r27, 0x0
    b L_8017A554
    L_8017A4C0:
    mr r3, r28
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r28, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r27, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A51C
    extsh r0, r27
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r27, r0
    L_8017A51C:
    addi r3, r28, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017A544
    extsh r3, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r27, r0
    L_8017A544:
    extsh r0, r27
    cmpwi r0, 0x1
    bge L_8017A554
    li r27, 0x1
    L_8017A554:
    extsh r0, r27
    srawi r4, r31, 31
    srwi r3, r0, 31
    subfc r0, r0, r31
    adde r3, r4, r3
    L_8017A568:
    clrlwi. r0, r30, 24
    stb r3, 0x50(r29)
    li r3, 0x0
    beq L_8017A588
    lha r0, 0x3e(r29)
    extsh. r0, r0
    ble L_8017A588
    li r3, 0x1
    L_8017A588:
    stb r3, 0x78(r29)
    addi r3, r29, 0x44
    lwz r12, 0x44(r29)
    lwz r4, 0x34(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r29, 0x6c
    lwz r4, 0x34(r29)
    lwz r12, 0x6c(r29)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017A5D0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r25, 0x64(r1)
    mr r27, r3
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r27)
    li r3, 0x0
    lha r5, 0xe(r27)
    li r4, 0x0
    lha r6, 0xc(r27)
    li r7, 0xff
    lha r0, 0x10(r27)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801520A0
    bl fn_8000A228
    lfs f1, lbl_803686A4(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80271EE8@ha
    addi r3, r3, lbl_80271EE8@l
    addi r3, r3, 0x36
    bl fn_8000D8EC
    lfs f1, lbl_803686AC(r0)
    mr r26, r3
    li r3, -0x1
    bl fn_8000FA98
    subfic r3, r3, 0x20
    lis r0, 0x4330
    srawi r3, r3, 1
    stw r0, 0x8(r1)
    addi r0, r3, 0x10
    lfd f2, lbl_80368698(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_803686A8(r0)
    stw r0, 0xc(r1)
    mr r4, r26
    li r3, 0x10
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lha r4, 0xa(r27)
    li r3, -0x1
    lha r0, 0xe(r27)
    lfs f1, lbl_803686AC(r0)
    subf r0, r4, r0
    extsh r4, r0
    subi r0, r4, 0x34
    extsh r26, r0
    bl fn_8000FA98
    subfic r0, r3, 0x20
    li r3, 0x6
    srawi r4, r0, 1
    addi r0, r4, 0x10
    extsh r29, r0
    bl fn_80007898
    lha r7, 0x3c(r27)
    mr r3, r26
    mr r4, r29
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r5, 0x4330
    xoris r3, r26, 0x8000
    xoris r0, r29, 0x8000
    stw r3, 0x14(r1)
    lis r3, lbl_80271EE8@ha
    lfd f2, lbl_80368698(r0)
    stw r5, 0x10(r1)
    addi r3, r3, lbl_80271EE8@l
    addi r4, r3, 0x49
    li r3, 0x10
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    mr r3, r27
    mr r4, r28
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_803686A4(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lha r5, 0x12(r27)
    li r3, -0x1
    lha r0, 0x16(r27)
    lha r4, 0x14(r27)
    subf r5, r5, r0
    lha r0, 0x18(r27)
    extsh r5, r5
    lfs f1, lbl_803686AC(r0)
    srawi r5, r5, 2
    subf r0, r4, r0
    extsh r30, r5
    extsh r26, r0
    bl fn_8000FA98
    srawi r0, r3, 1
    lis r7, 0x4330
    xoris r0, r0, 0x8000
    xoris r5, r26, 0x8000
    stw r0, 0x24(r1)
    subi r0, r30, 0x20
    xoris r0, r0, 0x8000
    lis r3, lbl_80271EE8@ha
    stw r7, 0x20(r1)
    addi r3, r3, lbl_80271EE8@l
    lfd f4, lbl_80368698(r0)
    addi r4, r3, 0x4b
    lfd f0, 0x20(r1)
    li r3, 0x10
    stw r5, 0x2c(r1)
    fsubs f2, f0, f4
    lha r6, 0x14(r27)
    stw r7, 0x28(r1)
    lha r5, 0x18(r27)
    lfd f0, 0x28(r1)
    subf r5, r6, r5
    lfs f3, lbl_80368688(r0)
    fsubs f1, f0, f4
    extsh r5, r5
    xoris r5, r5, 0x8000
    stw r7, 0x38(r1)
    lfs f0, lbl_803686B0(r0)
    fmsubs f1, f3, f1, f2
    stw r5, 0x3c(r1)
    fctiwz f2, f1
    lfd f1, 0x38(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f1, f4
    stfd f2, 0x30(r1)
    lwz r29, 0x34(r1)
    fmsubs f0, f3, f1, f0
    stw r7, 0x48(r1)
    extsh r0, r29
    xoris r0, r0, 0x8000
    fctiwz f2, f0
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f1, f0, f4
    stw r7, 0x50(r1)
    lfd f0, 0x50(r1)
    stfd f2, 0x40(r1)
    fsubs f2, f0, f4
    lwz r26, 0x44(r1)
    crset 6
    bl fn_8000F9AC
    addi r3, r30, 0x20
    addi r0, r26, 0x2
    lha r6, 0x3e(r27)
    li r5, 0x2
    extsh r3, r3
    extsh r4, r0
    li r7, 0x10
    bl fn_801523B8
    lbz r0, 0x2d(r28)
    li r31, 0x0
    mr r3, r31
    cmplwi r0, 0x0
    bne L_8017A8C8
    lbz r0, 0x2e(r28)
    cmplwi r0, 0x0
    bne L_8017A8C8
    li r3, 0x1
    L_8017A8C8:
    clrlwi. r0, r3, 24
    beq L_8017A8F8
    lwz r0, 0x34(r28)
    cmplwi r0, 0x0
    beq L_8017A8E8
    lwz r3, 0x38(r28)
    lwz r0, 0x8(r3)
    b L_8017A8EC
    L_8017A8E8:
    li r0, 0x0
    L_8017A8EC:
    cmplw r0, r27
    bne L_8017A8F8
    li r31, 0x1
    L_8017A8F8:
    lha r3, 0x12(r27)
    lha r0, 0x16(r27)
    lwz r30, 0x40(r27)
    subf r0, r3, r0
    extsh r0, r0
    srawi r0, r0, 1
    extsh r28, r0
    bl fn_8000A228
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80271EE8@ha
    addi r3, r3, lbl_80271EE8@l
    addi r3, r3, 0x4d
    bl fn_8000D8EC
    lfs f1, lbl_803686AC(r0)
    mr r25, r3
    li r4, -0x1
    bl fn_80010354
    extsh r0, r29
    lis r7, 0x4330
    xoris r4, r28, 0x8000
    mr r26, r3
    xoris r0, r0, 0x8000
    stw r4, 0x54(r1)
    lfd f2, lbl_80368698(r0)
    mr r6, r25
    stw r7, 0x50(r1)
    li r3, 0x10
    lfs f3, lbl_803686AC(r0)
    li r4, 0x1
    lfd f0, 0x50(r1)
    li r5, 0x0
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_803686B4(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    add r4, r26, r28
    mr r3, r30
    addi r0, r4, 0x4
    extsh r28, r0
    bl fn_800379A0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L_8017AB28
    mr r3, r30
    bl fn_800379A0
    lha r0, 0x3e(r27)
    clrlwi r3, r3, 24
    add r0, r3, r0
    cmpwi r0, 0x64
    blt L_8017AB28
    lbz r0, 0x19a(r30)
    li r6, 0x1
    extsb r3, r0
    cmpwi r3, 0x14
    bge L_8017A9FC
    addi r6, r3, 0x1
    L_8017A9FC:
    lis r5, 0x4330
    xoris r4, r28, 0x8000
    extsh r0, r29
    stw r4, 0x54(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_80271EE8@ha
    stw r5, 0x50(r1)
    addi r3, r3, lbl_80271EE8@l
    lfd f2, lbl_80368698(r0)
    clrlwi r7, r6, 24
    lfd f0, 0x50(r1)
    addi r6, r3, 0x54
    stw r5, 0x48(r1)
    li r3, 0x6
    fsubs f1, f0, f2
    lfs f3, lbl_803686AC(r0)
    stw r0, 0x4c(r1)
    li r4, 0x1
    lfs f4, lbl_803686B4(r0)
    li r5, 0x0
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x4330
    addi r7, r5, 0x4dd3
    stw r4, 0x40(r1)
    srwi r5, r6, 2
    clrlwi. r0, r31, 24
    mulhwu r4, r7, r5
    lfd f2, lbl_803686C8(r0)
    lfs f0, lbl_803686B8(r0)
    srwi r0, r4, 6
    divwu r3, r3, r0
    mulhwu r0, r7, r3
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x44(r1)
    lfd f1, 0x40(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    beq L_8017AADC
    lfs f0, lbl_803686BC(r0)
    fmuls f1, f0, f1
    bl fn_802327B8
    frsp f1, f1
    lfs f0, lbl_803686C0(r0)
    fmuls f0, f0, f1
    fabs f0, f0
    frsp f2, f0
    b L_8017AAE0
    L_8017AADC:
    lfs f2, lbl_803686B4(r0)
    L_8017AAE0:
    extsh r3, r29
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    addi r4, r28, 0x18
    stw r3, 0x54(r1)
    extsh r3, r4
    lfd f1, lbl_80368698(r0)
    li r5, 0x1
    stw r0, 0x50(r1)
    li r6, 0x10
    lfd f0, 0x50(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r4, 0x4c(r1)
    bl fn_801525C8
    b L_8017AB8C
    L_8017AB28:
    extsh r0, r29
    lis r4, 0x4330
    xoris r3, r28, 0x8000
    lbz r7, 0x19a(r30)
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    lis r3, lbl_80271EE8@ha
    lfd f2, lbl_80368698(r0)
    stw r4, 0x50(r1)
    addi r3, r3, lbl_80271EE8@l
    lfs f3, lbl_803686AC(r0)
    addi r6, r3, 0x54
    lfd f0, 0x50(r1)
    extsb r7, r7
    stw r0, 0x4c(r1)
    li r3, 0x1
    fsubs f1, f0, f2
    lfs f4, lbl_803686B4(r0)
    stw r4, 0x48(r1)
    li r4, 0x1
    li r5, 0x0
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    L_8017AB8C:
    addi r28, r28, 0x30
    bl fn_8000A228
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80271EE8@ha
    addi r3, r3, lbl_80271EE8@l
    addi r3, r3, 0x58
    bl fn_8000D8EC
    lfs f1, lbl_803686AC(r0)
    mr r25, r3
    li r4, -0x1
    bl fn_80010354
    extsh r4, r28
    extsh r0, r29
    lis r7, 0x4330
    mr r31, r3
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    mr r6, r25
    lfd f2, lbl_80368698(r0)
    li r3, 0x10
    stw r7, 0x50(r1)
    li r4, 0x1
    lfs f3, lbl_803686AC(r0)
    li r5, 0x0
    lfd f0, 0x50(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_803686B4(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    lha r0, 0x3e(r27)
    add r3, r31, r28
    addi r3, r3, 0x4
    extsh. r26, r0
    extsh r28, r3
    beq L_8017AD44
    mr r3, r30
    bl fn_800379A0
    add r0, r3, r26
    clrlwi r25, r0, 24
    cmplwi r25, 0x64
    blt L_8017AC78
    mr r3, r30
    bl fn_8003792C
    clrlwi r0, r3, 24
    cmplwi r0, 0x27
    bne L_8017AC74
    li r25, 0xff
    b L_8017AC78
    L_8017AC74:
    subi r25, r25, 0x64
    L_8017AC78:
    clrlwi r7, r25, 24
    cmplwi r7, 0xff
    beq L_8017ACE4
    lis r5, 0x4330
    xoris r4, r28, 0x8000
    extsh r0, r29
    stw r4, 0x54(r1)
    xoris r0, r0, 0x8000
    lis r3, lbl_80271EE8@ha
    stw r5, 0x50(r1)
    addi r3, r3, lbl_80271EE8@l
    lfd f2, lbl_80368698(r0)
    addi r6, r3, 0x54
    lfd f0, 0x50(r1)
    li r3, 0x6
    stw r5, 0x48(r1)
    li r4, 0x1
    fsubs f1, f0, f2
    lfs f3, lbl_803686AC(r0)
    stw r0, 0x4c(r1)
    li r5, 0x0
    lfs f4, lbl_803686B4(r0)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    b L_8017AE20
    L_8017ACE4:
    extsh r0, r29
    lis r7, 0x4330
    xoris r4, r28, 0x8000
    lis r3, lbl_80271EE8@ha
    xoris r0, r0, 0x8000
    stw r4, 0x54(r1)
    addi r3, r3, lbl_80271EE8@l
    lfd f2, lbl_80368698(r0)
    stw r7, 0x50(r1)
    addi r6, r3, 0x5f
    lfs f3, lbl_803686AC(r0)
    li r3, 0x6
    lfd f0, 0x50(r1)
    li r4, 0x1
    stw r0, 0x4c(r1)
    li r5, 0x0
    fsubs f1, f0, f2
    lfs f4, lbl_803686B4(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    b L_8017AE20
    L_8017AD44:
    mr r3, r30
    bl fn_800379A0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L_8017ADC4
    mr r3, r30
    bl fn_800379A0
    lis r4, 0x4330
    xoris r5, r28, 0x8000
    extsh r0, r29
    stw r5, 0x54(r1)
    xoris r0, r0, 0x8000
    clrlwi r7, r3, 24
    stw r4, 0x50(r1)
    lis r3, lbl_80271EE8@ha
    lfd f2, lbl_80368698(r0)
    addi r3, r3, lbl_80271EE8@l
    lfd f0, 0x50(r1)
    addi r6, r3, 0x54
    stw r4, 0x48(r1)
    li r3, 0x1
    fsubs f1, f0, f2
    lfs f3, lbl_803686AC(r0)
    stw r0, 0x4c(r1)
    li r4, 0x1
    lfs f4, lbl_803686B4(r0)
    li r5, 0x0
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    b L_8017AE20
    L_8017ADC4:
    extsh r0, r29
    lis r7, 0x4330
    xoris r4, r28, 0x8000
    lis r3, lbl_80271EE8@ha
    xoris r0, r0, 0x8000
    stw r4, 0x54(r1)
    addi r3, r3, lbl_80271EE8@l
    lfd f2, lbl_80368698(r0)
    stw r7, 0x50(r1)
    addi r6, r3, 0x5f
    lfs f3, lbl_803686AC(r0)
    li r3, 0x1
    lfd f0, 0x50(r1)
    li r4, 0x1
    stw r0, 0x4c(r1)
    li r5, 0x0
    fsubs f1, f0, f2
    lfs f4, lbl_803686B4(r0)
    stw r7, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    L_8017AE20:
    lmw r25, 0x64(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8017AE34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r9, r4
    lha r8, 0xc(r4)
    lha r7, 0x10(r4)
    addi r4, r1, 0xc
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    subf r7, r8, r7
    lha r6, 0xa(r9)
    lha r0, 0xe(r9)
    extsh r7, r7
    stw r31, 0x1c(r1)
    srawi r7, r7, 1
    subf r0, r6, r0
    mr r31, r3
    extsh r0, r0
    sth r7, 0xa(r1)
    srawi r0, r0, 2
    mr r3, r9
    sth r0, 0x8(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017AEA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r4
    stw r31, 0x1c(r1)
    lwz r31, 0x40(r3)
    stw r30, 0x18(r1)
    bne L_8017AED0
    li r30, 0x0
    b L_8017AF64
    L_8017AED0:
    mr r3, r31
    clrlwi r4, r4, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r31, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r30, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017AF2C
    extsh r0, r30
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r30, r0
    L_8017AF2C:
    addi r3, r31, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017AF54
    extsh r3, r30
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r30, r0
    L_8017AF54:
    extsh r0, r30
    cmpwi r0, 0x1
    bge L_8017AF64
    li r30, 0x1
    L_8017AF64:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017AF80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r4
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bne L_8017AFA8
    li r3, 0x0
    b L_8017B03C
    L_8017AFA8:
    clrlwi r4, r4, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r30, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r31, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017B000
    extsh r0, r31
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r31, r0
    L_8017B000:
    addi r3, r30, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017B028
    extsh r3, r31
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r31, r0
    L_8017B028:
    extsh r0, r31
    cmpwi r0, 0x1
    bge L_8017B038
    li r31, 0x1
    L_8017B038:
    mr r3, r31
    L_8017B03C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017B054(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    bl fn_8003C42C
    lha r4, 0x3e(r29)
    clrlwi r0, r3, 24
    subf r3, r4, r0
    neg r0, r3
    andc r0, r0, r3
    srwi. r3, r0, 31
    beq L_8017B160
    addi r0, r4, 0x1
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lwz r30, 0x40(r29)
    extsh. r0, r0
    lwz r31, 0x1c(r3)
    bne L_8017B0B8
    li r29, 0x0
    b L_8017B14C
    L_8017B0B8:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80036B08
    lfs f0, lbl_803686A0(r0)
    addi r3, r30, 0x1bc
    li r4, 0x4b
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r29, 0xc(r1)
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017B114
    extsh r0, r29
    lis r3, 0x9249
    mulli r0, r0, 0xa
    addi r3, r3, 0x2493
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    extsh r29, r0
    L_8017B114:
    addi r3, r30, 0x1bc
    li r4, 0xb
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8017B13C
    extsh r3, r29
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r29, r0
    L_8017B13C:
    extsh r0, r29
    cmpwi r0, 0x1
    bge L_8017B14C
    li r29, 0x1
    L_8017B14C:
    extsh r0, r29
    srawi r4, r31, 31
    srwi r3, r0, 31
    subfc r0, r0, r31
    adde r3, r4, r3
    L_8017B160:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017B17C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8017B22C
    lis r3, lbl_8028FF70@ha
    addic. r0, r30, 0x6c
    addi r0, r3, lbl_8028FF70@l
    stw r0, 0x0(r30)
    beq L_8017B1D0
    lis r4, lbl_8028FFA0@ha
    addi r3, r30, 0x6c
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0x6c(r30)
    lwz r12, 0x6c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_8017B1D0:
    addic. r0, r30, 0x44
    beq L_8017B1F8
    lis r4, lbl_8028FFA0@ha
    addi r3, r30, 0x44
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0x44(r30)
    lwz r12, 0x44(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_8017B1F8:
    cmplwi r30, 0x0
    beq L_8017B21C
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r30)
    beq L_8017B21C
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r30)
    L_8017B21C:
    extsh. r0, r31
    ble L_8017B22C
    mr r3, r30
    bl fn_800C21CC
    L_8017B22C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017B248(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lis r5, 0x4330
    li r4, 0x3
    li r0, 0x5
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r6, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    stw r5, 0x8(r1)
    subf r6, r7, r6
    lfd f3, lbl_80368698(r0)
    sth r4, 0x12(r3)
    extsh r4, r6
    subi r4, r4, 0x3
    subi r7, r8, 0x5
    sth r0, 0x14(r3)
    li r6, 0x0
    lfs f4, lbl_80368688(r0)
    sth r4, 0x16(r3)
    lfs f1, lbl_8036868C(r0)
    sth r7, 0x18(r3)
    lfs f0, lbl_80368690(r0)
    lha r7, 0xc(r3)
    lha r0, 0x10(r3)
    stw r5, 0x18(r1)
    subf r7, r7, r0
    lha r4, 0xa(r3)
    extsh r7, r7
    lha r0, 0xe(r3)
    xoris r5, r7, 0x8000
    stw r5, 0xc(r1)
    subf r0, r4, r0
    extsh r0, r0
    lfd f2, 0x8(r1)
    srawi r0, r0, 2
    sth r0, 0x52(r3)
    fsubs f2, f2, f3
    fmsubs f1, f4, f2, f1
    fctiwz f1, f1
    stfd f1, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x54(r3)
    sth r6, 0x56(r3)
    lha r5, 0xc(r3)
    lha r0, 0x10(r3)
    lha r4, 0xa(r3)
    subf r5, r5, r0
    lha r0, 0xe(r3)
    extsh r5, r5
    xoris r5, r5, 0x8000
    subf r0, r4, r0
    stw r5, 0x1c(r1)
    extsh r0, r0
    srawi r0, r0, 2
    lfd f1, 0x18(r1)
    sth r0, 0x7a(r3)
    fsubs f1, f1, f3
    fmadds f0, f4, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x7c(r3)
    sth r6, 0x7e(r3)
    addi r1, r1, 0x30
    blr
}

asm void fn_8017B354(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stfd f26, 0x60(r1)
    psq_st f26, 0x68(r1), 0, 0
    stfd f25, 0x50(r1)
    psq_st f25, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    fmr f25, f1
    mr r31, r3
    fmr f26, f2
    mr r29, r4
    fmr f27, f3
    mr r30, r5
    bl fn_8000A228
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r4, r3
    ori r0, r29, 0x1
    lwz r3, 0x4(r31)
    clrlwi r5, r0, 16
    bl fn_80009F60
    lfs f1, 0x24(r31)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0x14(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x10(r1)
    lfd f1, lbl_803686D0(r0)
    lfd f0, 0x10(r1)
    lwz r12, 0x24(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0x1c(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x18(r1)
    lfd f1, lbl_803686D0(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x18(r12)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0x24(r1)
    lwz r12, 0x0(r31)
    stw r0, 0x20(r1)
    lfd f1, lbl_803686D0(r0)
    lfd f0, 0x20(r1)
    lwz r12, 0x1c(r12)
    fsubs f29, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_803686D0(r0)
    li r3, 0x2
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f28, f0, f1
    bl fn_80007898
    fmr f1, f27
    bl fn_80007870
    fmr f1, f25
    fmr f2, f26
    fmr f3, f31
    fmr f4, f30
    bl fn_800077D8
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    fmr f3, f29
    lfd f1, lbl_803686D0(r0)
    fmr f4, f28
    stw r0, 0x30(r1)
    lfs f2, lbl_803686D8(r0)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f1
    fmuls f1, f0, f29
    bl fn_800077B0
    bl fn_800075D8
    lwz r0, 0x20(r31)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lwz r0, 0x8(r31)
    cmpwi r0, 0x2
    beq L_8017B568
    bge L_8017B54C
    cmpwi r0, 0x0
    beq L_8017B56C
    bge L_8017B55C
    b L_8017B56C
    L_8017B54C:
    cmpwi r0, 0x4
    bge L_8017B56C
    bl fn_80007588
    b L_8017B56C
    L_8017B55C:
    bl fn_80007538
    bl fn_80007538
    b L_8017B56C
    L_8017B568:
    bl fn_80007538
    L_8017B56C:
    bl fn_80007884
    lfs f0, 0x24(r31)
    fneg f31, f0
    bl fn_8000A228
    fmr f1, f31
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    psq_l f26, 0x68(r1), 0, 0
    lfd f26, 0x60(r1)
    psq_l f25, 0x58(r1), 0, 0
    lfd f25, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0xc4(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8017B5DC(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    mr r30, r4
    lha r3, 0x14(r3)
    addi r0, r3, 0x1
    sth r0, 0x14(r29)
    lha r0, 0x16(r29)
    cmpwi r0, 0x0
    beq L_8017B644
    lha r3, 0x14(r29)
    addi r0, r3, 0x2
    sth r0, 0x14(r29)
    lha r3, 0x16(r29)
    addi r0, r3, 0x1
    sth r0, 0x16(r29)
    L_8017B644:
    lha r0, 0x14(r29)
    srawi r0, r0, 2
    cmpwi r0, 0xc
    blt L_8017B65C
    li r0, 0x0
    sth r0, 0x14(r29)
    L_8017B65C:
    lha r0, 0x16(r29)
    srawi r0, r0, 2
    cmpwi r0, 0x6
    ble L_8017B674
    li r0, 0x0
    sth r0, 0x16(r29)
    L_8017B674:
    lha r6, 0xe(r29)
    lis r5, 0x4330
    lha r4, 0x10(r29)
    mr r3, r29
    lha r0, 0x12(r29)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    lwz r12, 0x0(r29)
    stw r5, 0x8(r1)
    lha r6, 0x14(r29)
    stw r4, 0x14(r1)
    lfd f2, lbl_803686D0(r0)
    srawi r31, r6, 2
    stw r5, 0x10(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f1, f2
    lwz r12, 0x20(r12)
    fsubs f30, f0, f2
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f29, f0, f2
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    srawi r4, r3, 1
    mr r3, r29
    xoris r4, r4, 0x8000
    lwz r12, 0x0(r29)
    stw r4, 0x24(r1)
    lfd f1, lbl_803686D0(r0)
    stw r0, 0x20(r1)
    lwz r12, 0x24(r12)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    srawi r0, r0, 1
    lha r5, 0x16(r29)
    xoris r3, r0, 0x8000
    stw r4, 0x28(r1)
    lfd f1, lbl_803686D0(r0)
    extsh. r0, r5
    stw r3, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f30, f30, f0
    ble L_8017B7FC
    lbz r0, 0xd(r29)
    cmplwi r0, 0x0
    beq L_8017B7FC
    lwz r0, 0x8(r29)
    srawi r3, r5, 2
    subfic r3, r3, 0x6
    cmpwi r0, 0x2
    beq L_8017B7C8
    bge L_8017B784
    cmpwi r0, 0x0
    beq L_8017B790
    bge L_8017B7AC
    b L_8017B7FC
    L_8017B784:
    cmpwi r0, 0x4
    bge L_8017B7FC
    b L_8017B7E4
    L_8017B790:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    b L_8017B7FC
    L_8017B7AC:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f31, f31, f0
    b L_8017B7FC
    L_8017B7C8:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fsubs f30, f30, f0
    b L_8017B7FC
    L_8017B7E4:
    xoris r0, r3, 0x8000
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    L_8017B7FC:
    lbz r0, 0xc(r29)
    cmplwi r0, 0x0
    beq L_8017B830
    mr r3, r29
    fmr f1, f31
    lwz r12, 0x0(r29)
    fmr f2, f30
    fmr f3, f29
    mr r4, r30
    lwz r12, 0x30(r12)
    mr r5, r31
    mtctr r12
    bctrl
    L_8017B830:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r0, 0x74(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8017B864(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_8017B880
    bl fn_8006CB6C
    L_8017B880:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017B890(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80271F50@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80271F50@l
    bl fn_8006CBCC
    stw r3, 0x4(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
