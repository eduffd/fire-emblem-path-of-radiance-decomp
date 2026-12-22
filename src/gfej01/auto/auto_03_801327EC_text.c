extern void fn_801327EC(...);
extern void fn_80132A98(...);
extern void fn_80132B04(...);
extern void fn_80132C44(...);
extern void fn_80132CB0(...);
extern void fn_80132E4C(...);
extern void fn_80132EB8(...);
extern void fn_80132F64(...);
extern void fn_801332A8(...);
extern void fn_801334D0(...);
extern void fn_801338E4(...);
extern void fn_80133950(...);
extern void fn_80133A70(...);
extern void fn_80133AD0(...);
extern void fn_80133B28(...);
extern void fn_80133BCC(...);
extern void fn_80133C38(...);
extern void fn_80133C7C(...);
extern void fn_80133CA8(...);
extern void fn_80133DA8(...);
extern void fn_80133EEC(...);
extern void fn_80133F14(...);
extern void fn_80134004(...);
extern void fn_80134134(...);
extern void fn_801342CC(...);
extern void fn_801344DC(...);
extern void fn_80006B18(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80059EE4(...);
extern void fn_80089060(...);
extern void fn_8008A5BC(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_800C6DA4(...);
extern void fn_800C722C(...);
extern void fn_800C7418(...);
extern void fn_8010232C(...);
extern void fn_8010318C(...);
extern void fn_80103538(...);
extern void fn_80134734(...);
extern void fn_8013C664(...);
extern void fn_8013C9D0(...);
extern void fn_8013CA80(...);
extern void fn_8013CB84(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_80144F04(...);
extern void fn_80151F10(...);
extern void fn_80152080(...);
extern void fn_80158F4C(...);
extern void fn_80179B7C(...);
extern void fn_8018B218(...);
extern void fn_80226CC8(...);
extern unsigned char lbl_802700F8;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028C3B8;
extern unsigned char lbl_8028C3C4;
extern unsigned char lbl_8028C3D0;
extern unsigned char lbl_8028C3DC;
extern unsigned char lbl_8028C410;
extern unsigned char lbl_8028C450;
extern unsigned char lbl_8028C484;
extern unsigned char lbl_8028C4B4;
extern unsigned char lbl_8028CD20;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028FFA0;
extern unsigned char lbl_802EE450;
extern unsigned char lbl_80364A98;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80368050;
extern unsigned char lbl_80368054;
extern unsigned char lbl_80368058;
extern unsigned char lbl_80368060;
extern unsigned char lbl_80368064;
extern unsigned char lbl_80368068;
extern unsigned char lbl_8036806C;
extern unsigned char lbl_80368070;
extern unsigned char lbl_80368074;
extern unsigned char lbl_80368078;
extern unsigned char lbl_8036807C;

asm void fn_801327EC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stmw r25, 0x34(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r25, r4
    lwz r31, 0x3c(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r25
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r28)
    li r0, 0x0
    lha r5, 0x18(r28)
    addi r4, r28, 0x44
    lha r7, 0x12(r28)
    mr r3, r28
    lha r6, 0x16(r28)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x44(r28)
    subf r6, r7, r6
    sth r0, 0x46(r28)
    sth r6, 0x48(r28)
    sth r8, 0x4a(r28)
    bl fn_8013D028
    addi r4, r28, 0x48
    mr r3, r28
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lis r3, fn_8013D200@ha
    addi r4, r28, 0x44
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    lfs f1, lbl_80368050(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r28
    lha r27, 0x40(r28)
    lwz r12, 0x0(r28)
    mr r6, r31
    lha r26, 0x42(r28)
    mr r4, r27
    lwz r12, 0x2c(r12)
    mr r5, r26
    mtctr r12
    bctrl
    bl fn_8000A228
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368054(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x1a
    lfs f1, lbl_80368054(r0)
    srawi r0, r0, 1
    li r3, -0x1
    extsh r28, r0
    bl fn_8000FA98
    slwi r0, r3, 1
    mr r3, r31
    add r0, r0, r26
    add r0, r28, r0
    extsh r31, r0
    bl fn_8010318C
    extsh r0, r27
    lis r4, lbl_802700F8@ha
    lfd f31, lbl_80368058(r0)
    mr r30, r3
    xoris r27, r0, 0x8000
    addi r29, r4, lbl_802700F8@l
    lis r28, 0x4330
    L_80132954:
    li r0, 0x0
    li r25, 0x0
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    b L_801329D8
    L_80132970:
    lbz r0, 0x0(r30)
    extsb r0, r0
    cmpwi r0, 0xa
    beq L_80132990
    bge L_801329A8
    cmpwi r0, 0x0
    beq L_80132990
    b L_801329A8
    L_80132990:
    addi r3, r1, 0x8
    li r4, 0x1
    li r5, 0x0
    bl fn_800C722C
    li r25, 0x1
    b L_801329D8
    L_801329A8:
    mr r3, r30
    bl fn_8010232C
    mr r26, r3
    b L_801329D0
    L_801329B8:
    lbz r0, 0x0(r30)
    addi r3, r1, 0x8
    li r4, 0x1
    extsb r5, r0
    bl fn_800C722C
    addi r30, r30, 0x1
    L_801329D0:
    cmplw r30, r26
    bne L_801329B8
    L_801329D8:
    clrlwi. r0, r25, 24
    beq L_80132970
    addi r3, r1, 0x8
    bl fn_800C6DA4
    extsh r0, r31
    stw r27, 0x1c(r1)
    xoris r0, r0, 0x8000
    mr r5, r3
    stw r28, 0x18(r1)
    addi r4, r29, 0x1d
    li r3, 0x1
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f31
    stw r28, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f31
    crset 6
    bl fn_8000F9AC
    lbz r3, 0x0(r30)
    cmpwi r3, 0xa
    bne L_80132A44
    addi r3, r1, 0x8
    li r4, -0x1
    addi r31, r31, 0x1a
    bl fn_800C7418
    b L_80132A68
    L_80132A44:
    extsb. r0, r3
    bne L_80132A5C
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C7418
    b L_80132A70
    L_80132A5C:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C7418
    L_80132A68:
    addi r30, r30, 0x1
    b L_80132954
    L_80132A70:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    lmw r25, 0x34(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80132A98(...) {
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
    bl fn_80151F10
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132B04(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r28, r3
    mr r30, r4
    mr r27, r5
    mr r29, r6
    bl fn_8000A228
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368054(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x1a
    lis r6, 0x4330
    srawi r0, r0, 1
    extsh r31, r30
    extsh r4, r0
    extsh r30, r27
    addi r0, r31, 0x20
    lis r3, lbl_802700F8@ha
    add r27, r30, r4
    stw r6, 0x10(r1)
    xoris r4, r0, 0x8000
    addi r3, r3, lbl_802700F8@l
    xoris r0, r27, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80368058(r0)
    addi r4, r3, 0x1d
    lfd f0, 0x10(r1)
    li r3, 0x1
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lwz r5, 0x4(r29)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_80368060(r0)
    li r3, 0x1
    bl fn_80007220
    lha r3, 0x12(r28)
    mr r4, r27
    lha r0, 0x16(r28)
    li r5, 0x0
    lha r8, 0x40(r28)
    li r6, 0x0
    subf r0, r3, r0
    lbz r7, 0x1a(r29)
    extsh r0, r0
    slwi r3, r8, 1
    add r0, r31, r0
    subf r3, r3, r0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802EE450@ha
    lbz r6, 0x19(r29)
    addi r3, r3, lbl_802EE450@l
    mr r4, r31
    mr r5, r30
    bl fn_80059EE4
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80132C44(...) {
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
    bl fn_80152080
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132CB0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r24, 0x20(r1)
    mr r25, r3
    clrlwi r3, r8, 24
    mr r27, r8
    neg r0, r3
    mr r29, r4
    or r0, r0, r3
    mr r24, r5
    srwi r0, r0, 31
    mr r26, r7
    mr r28, r0
    bl fn_8000A228
    lwz r0, 0x34(r25)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368054(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r0, r3, 0x20
    lis r6, 0x4330
    srawi r0, r0, 1
    extsh r30, r29
    extsh r4, r0
    extsh r29, r24
    addi r0, r30, 0x20
    lis r3, lbl_802700F8@ha
    add r31, r29, r4
    stw r6, 0x10(r1)
    xoris r5, r0, 0x8000
    addi r4, r3, lbl_802700F8@l
    xoris r0, r31, 0x8000
    stw r5, 0x14(r1)
    lfd f2, lbl_80368058(r0)
    mr r3, r28
    lfd f0, 0x10(r1)
    addi r4, r4, 0x1d
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lwz r5, 0x4(r26)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    clrlwi. r0, r27, 24
    lwz r3, 0xcc(r25)
    mr r24, r28
    beq L_80132DAC
    lwz r4, 0x18c(r3)
    lbz r28, 0x1a(r26)
    lbz r27, 0x40(r4)
    bl fn_80179B7C
    clrlwi r0, r3, 16
    subf r0, r0, r27
    cmpw r28, r0
    ble L_80132DAC
    li r24, 0x0
    L_80132DAC:
    li r3, 0x6
    bl fn_80007898
    mr r3, r24
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_80368060(r0)
    li r3, 0x1
    bl fn_80007220
    lha r7, 0x12(r25)
    mr r4, r31
    lha r3, 0x16(r25)
    li r5, 0x0
    lha r0, 0x56(r25)
    li r6, 0x0
    subf r3, r7, r3
    lha r8, 0x5c(r25)
    extsh r3, r3
    lbz r7, 0x1a(r26)
    divw r0, r3, r0
    slwi r3, r8, 1
    extsh r0, r0
    add r0, r30, r0
    subf r3, r3, r0
    subi r3, r3, 0x18
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802EE450@ha
    lbz r6, 0x19(r26)
    addi r3, r3, lbl_802EE450@l
    mr r4, r30
    mr r5, r29
    bl fn_80059EE4
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80132E4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x74(r3)
    cmplwi r12, 0x0
    beq L_80132E8C
    mr r3, r4
    lwz r4, 0x78(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L_80132EA8
    L_80132E8C:
    lwz r3, 0xcc(r5)
    lbz r4, 0x18(r4)
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi r0, r3, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    L_80132EA8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132EB8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_8028C3D0@ha
    stw r29, 0x14(r1)
    addi r5, r3, lbl_8028C3D0@l
    addi r30, r30, 0x40
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x18(r1)
    lwz r31, 0x4(r30)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    stw r29, 0x24(r1)
    b L_80132F40
    L_80132F28:
    lwz r3, 0x8(r31)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_80226CC8
    nop
    lwz r31, 0x4(r31)
    L_80132F40:
    cmplw r31, r30
    bne L_80132F28
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80132F64(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r5, 0x56(r31)
    lwz r0, 0x68(r31)
    subi r7, r5, 0x1
    extsh r4, r0
    extsh r0, r3
    add r6, r4, r7
    divw r6, r6, r5
    extsh r8, r6
    cmpw r0, r8
    ble L_80132FBC
    mr r3, r8
    L_80132FBC:
    lha r11, 0x4e(r31)
    li r6, 0x0
    lwz r12, lbl_80364B10(r0)
    divw r9, r11, r5
    rlwinm. r0, r12, 0, 27, 27
    mullw r0, r9, r5
    extsh r10, r9
    subf r0, r0, r11
    extsh r9, r0
    beq L_80132FF0
    rlwinm. r0, r12, 0, 26, 26
    bne L_80132FF0
    li r6, 0x1
    L_80132FF0:
    clrlwi. r0, r6, 24
    bne L_80133264
    lwz r12, lbl_80364C40(r0)
    extsh r30, r5
    cmpwi r30, 0x1
    lha r11, 0x4e(r31)
    lwz r29, 0x4(r12)
    lwz r6, 0x8(r12)
    lwz r0, 0xc(r12)
    xor r6, r6, r29
    and r6, r29, r6
    ble L_801330B8
    mullw r12, r10, r5
    subf r29, r12, r4
    cmpw r29, r5
    ble L_80133034
    mr r29, r30
    L_80133034:
    lis r12, 0x100
    addi r12, r12, 0x1
    and. r12, r0, r12
    beq L_80133078
    extsh. r9, r9
    ble L_8013305C
    lha r9, 0x4e(r31)
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L_801330B8
    L_8013305C:
    cmpw r0, r6
    bne L_801330B8
    lha r9, 0x4e(r31)
    add r9, r29, r9
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L_801330B8
    L_80133078:
    lis r12, 0x200
    addi r12, r12, 0x2
    and. r12, r0, r12
    beq L_801330B8
    subi r12, r29, 0x1
    cmpw r9, r12
    bge L_801330A4
    lha r9, 0x4e(r31)
    addi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L_801330B8
    L_801330A4:
    cmpw r0, r6
    bne L_801330B8
    lha r9, 0x4e(r31)
    subf r9, r12, r9
    sth r9, 0x4e(r31)
    L_801330B8:
    lfs f0, 0x58(r31)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r9, 0xc(r1)
    extsh. r9, r9
    bne L_80133244
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L_80133190
    extsh. r9, r10
    bne L_80133138
    cmpw r0, r6
    bne L_80133174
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
    sth r0, 0x54(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L_80133174
    sth r4, 0x4e(r31)
    b L_80133174
    L_80133138:
    lha r0, 0x4e(r31)
    subf r0, r5, r0
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r7
    ble L_80133174
    divw r0, r0, r5
    lha r3, 0x54(r31)
    extsh r0, r0
    subf. r0, r3, r0
    bne L_80133174
    subi r0, r3, 0x1
    lfs f0, lbl_8036806C(r0)
    sth r0, 0x54(r31)
    stfs f0, 0x58(r31)
    L_80133174:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L_80133244
    li r0, 0x1
    sth r0, 0x92(r31)
    stb r0, 0x89(r31)
    b L_80133244
    L_80133190:
    lis r7, 0x400
    addi r7, r7, 0x4
    and. r7, r0, r7
    beq L_80133244
    subi r7, r8, 0x1
    cmpw r10, r7
    bne L_801331D0
    cmpw r0, r6
    bne L_8013322C
    mullw r4, r7, r5
    lha r3, 0x4e(r31)
    li r0, 0x0
    subf r3, r4, r3
    sth r3, 0x4e(r31)
    sth r0, 0x54(r31)
    b L_8013322C
    L_801331D0:
    lha r0, 0x4e(r31)
    subi r4, r4, 0x1
    add r0, r0, r5
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L_801331F0
    sth r4, 0x4e(r31)
    L_801331F0:
    lha r0, 0x4e(r31)
    divw r0, r0, r5
    extsh r0, r0
    cmpw r0, r7
    bge L_8013322C
    lha r4, 0x54(r31)
    extsh r3, r3
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r3, r0
    bne L_8013322C
    addi r0, r4, 0x1
    lfs f0, lbl_80368070(r0)
    sth r0, 0x54(r31)
    stfs f0, 0x58(r31)
    L_8013322C:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L_80133244
    li r0, 0x1
    sth r0, 0xba(r31)
    stb r0, 0xb1(r31)
    L_80133244:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L_80133264
    lis r3, lbl_802700F8@ha
    li r4, 0x64
    addi r3, r3, lbl_802700F8@l
    addi r3, r3, 0x22
    bl fn_80144F04
    L_80133264:
    lfs f0, 0x58(r31)
    lha r0, 0x54(r31)
    fctiwz f0, f0
    lwz r3, 0x48(r31)
    slwi r0, r0, 5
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

asm void fn_801332A8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r26, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r9, 0x56(r26)
    lha r7, 0x4e(r26)
    lha r0, 0x50(r26)
    divw r6, r7, r9
    lha r8, 0x12(r26)
    lha r5, 0x16(r26)
    extsh. r3, r0
    lha r4, 0x54(r26)
    subf r3, r8, r5
    extsh r5, r3
    extsh r3, r6
    divw r8, r5, r9
    lha r5, 0x5c(r26)
    subf r4, r4, r3
    lha r3, 0x5e(r26)
    extsh r4, r4
    slwi r4, r4, 5
    add r3, r4, r3
    extsh r30, r8
    mullw r6, r6, r9
    extsh r28, r3
    subf r3, r6, r7
    extsh r3, r3
    mullw r3, r30, r3
    add r3, r3, r5
    extsh r29, r3
    blt L_80133348
    lha r3, 0x52(r26)
    cmpwi r3, 0x0
    bge L_80133354
    L_80133348:
    sth r29, 0x50(r26)
    sth r28, 0x52(r26)
    b L_80133378
    L_80133354:
    addi r4, r29, 0x1
    addi r3, r28, 0x1
    add r0, r0, r4
    srawi r0, r0, 1
    sth r0, 0x50(r26)
    lha r0, 0x52(r26)
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x52(r26)
    L_80133378:
    lbz r0, 0x4c(r26)
    cmplwi r0, 0x0
    beq L_8013345C
    lwz r0, 0x68(r26)
    cmplwi r0, 0x0
    beq L_8013345C
    lbz r0, 0x2d(r27)
    li r31, 0x0
    mr r3, r31
    cmplwi r0, 0x0
    bne L_801333B4
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L_801333B4
    li r3, 0x1
    L_801333B4:
    clrlwi. r0, r3, 24
    beq L_801333E4
    lwz r0, 0x34(r27)
    cmplwi r0, 0x0
    beq L_801333D4
    lwz r3, 0x38(r27)
    lwz r0, 0x8(r3)
    b L_801333D8
    L_801333D4:
    li r0, 0x0
    L_801333D8:
    cmplw r0, r26
    bne L_801333E4
    li r31, 0x1
    L_801333E4:
    bl fn_8000A228
    lfs f1, lbl_80368074(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lfs f1, lbl_80368054(r0)
    li r3, -0x1
    bl fn_8000FA98
    subfic r3, r3, 0x20
    lha r0, 0x52(r26)
    srawi r4, r3, 1
    lha r3, 0x50(r26)
    extsh r4, r4
    mr r5, r31
    add r4, r0, r4
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368078(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r0, 0x5c(r26)
    srawi r3, r30, 1
    mr r5, r30
    mr r9, r31
    subf r0, r0, r29
    addi r4, r28, 0x10
    add r3, r3, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_80089060
    L_8013345C:
    lis r3, lbl_8028C3C4@ha
    stw r27, 0x14(r1)
    addi r5, r3, lbl_8028C3C4@l
    addi r28, r26, 0x40
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x18(r1)
    lwz r26, 0x44(r26)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    stw r27, 0x24(r1)
    b L_801334B4
    L_8013349C:
    lwz r3, 0x8(r26)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_80226CC8
    nop
    lwz r26, 0x4(r26)
    L_801334B4:
    cmplw r26, r28
    bne L_8013349C
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801334D0(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r16, 0x30(r1)
    mr r30, r3
    mr r31, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r30)
    li r0, 0x0
    lha r5, 0x18(r30)
    addi r4, r30, 0x60
    lha r7, 0x12(r30)
    mr r3, r30
    lha r6, 0x16(r30)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x60(r30)
    subf r6, r7, r6
    sth r0, 0x62(r30)
    sth r6, 0x64(r30)
    sth r8, 0x66(r30)
    bl fn_8013D028
    addi r4, r30, 0x64
    mr r3, r30
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lfs f1, lbl_80368050(r0)
    bl fn_80009BDC
    lis r3, fn_8013D200@ha
    addi r4, r30, 0x60
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    bl fn_8000A218
    mr r3, r30
    lha r28, 0x56(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r4, 0x12(r30)
    mr r29, r3
    lha r0, 0x16(r30)
    lha r5, 0x56(r30)
    subf r0, r4, r0
    lfs f1, 0x58(r30)
    extsh r0, r0
    lha r4, 0x54(r30)
    divw r3, r0, r5
    fctiwz f0, f1
    lfs f2, lbl_80368064(r0)
    stfd f0, 0x28(r1)
    fcmpo cr0, f1, f2
    lwz r0, 0x2c(r1)
    mullw r4, r5, r4
    extsh r27, r3
    extsh r22, r4
    bge L_8013360C
    lfs f1, 0x58(r30)
    lis r3, lbl_80364A98@ha
    lfs f0, lbl_80368068(r0)
    fadds f1, f1, f0
    stfs f1, 0x58(r30)
    lfs f0, lbl_80364A98@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_80133638
    stfs f2, 0x58(r30)
    b L_80133638
    L_8013360C:
    ble L_80133638
    lfs f1, 0x58(r30)
    lis r3, lbl_80364A98@ha
    lfs f0, lbl_80368068(r0)
    fsubs f1, f1, f0
    stfs f1, 0x58(r30)
    lfs f0, lbl_80364A98@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_80133638
    stfs f2, 0x58(r30)
    L_80133638:
    extsh. r3, r0
    bge L_80133648
    li r3, -0x1
    b L_80133658
    L_80133648:
    extsh r4, r0
    neg r3, r4
    andc r3, r3, r4
    srwi r3, r3, 31
    L_80133658:
    extsh. r5, r3
    ble L_80133670
    extsh r3, r28
    subf. r3, r3, r22
    blt L_80133670
    subf r22, r28, r22
    L_80133670:
    extsh. r3, r22
    lwz r26, 0x70(r30)
    mr r4, r22
    blt L_801336A4
    b L_8013368C
    L_80133684:
    lwz r26, 0x4(r26)
    subi r4, r4, 0x1
    L_8013368C:
    extsh. r3, r4
    bgt L_80133684
    b L_801336AC
    b L_801336A4
    L_8013369C:
    lwz r26, 0x0(r26)
    addi r4, r4, 0x1
    L_801336A4:
    extsh. r3, r4
    blt L_8013369C
    L_801336AC:
    neg r4, r5
    extsh. r3, r5
    andc r4, r4, r5
    extsh r3, r29
    srawi r4, r4, 31
    extsh r21, r4
    bge L_801336CC
    addi r3, r3, 0x1
    L_801336CC:
    extsh r23, r0
    slwi r0, r21, 5
    extsh r20, r3
    extsh r17, r28
    add r24, r23, r0
    b L_8013377C
    L_801336E4:
    lha r0, 0x5e(r30)
    li r18, 0x0
    li r25, 0x0
    add r0, r24, r0
    extsh r19, r0
    b L_80133768
    L_801336FC:
    lwz r0, 0x68(r30)
    extsh r3, r22
    cmplw r3, r0
    bge L_80133788
    mr r3, r30
    lha r0, 0x5c(r30)
    lwz r12, 0x0(r30)
    add r0, r25, r0
    lwz r4, 0x8(r26)
    lwz r12, 0x34(r12)
    extsh r16, r0
    mtctr r12
    bctrl
    lwz r12, 0x0(r30)
    mr r8, r3
    mr r3, r30
    mr r4, r16
    lwz r12, 0x38(r12)
    mr r5, r19
    li r6, -0x1
    lwz r7, 0x8(r26)
    mtctr r12
    bctrl
    lwz r26, 0x4(r26)
    add r25, r25, r27
    addi r18, r18, 0x1
    addi r22, r22, 0x1
    L_80133768:
    extsh r0, r18
    cmpw r0, r17
    blt L_801336FC
    addi r24, r24, 0x20
    addi r21, r21, 0x1
    L_8013377C:
    extsh r0, r21
    cmpw r0, r20
    blt L_801336E4
    L_80133788:
    bl fn_8000A228
    bl fn_80009B68
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368074(r0)
    bl fn_80009BDC
    bl fn_8000A218
    extsh r24, r28
    lwz r0, 0x68(r30)
    subi r25, r24, 0x1
    lha r4, 0x54(r30)
    add r0, r25, r0
    mr r3, r30
    divwu r5, r0, r24
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x88(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    extsh r16, r5
    lha r18, 0x54(r30)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r18
    subf r6, r3, r16
    addi r3, r30, 0x7c
    xor r0, r6, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb0(r30)
    lwz r12, 0x7c(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r30, 0xa4
    li r4, 0x10
    lwz r12, 0xa4(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x68(r30)
    extsh r0, r29
    lha r5, 0x54(r30)
    slwi r0, r0, 5
    add r4, r25, r3
    lis r3, lbl_8028C3B8@ha
    divwu r4, r4, r24
    slwi r6, r5, 5
    addi r5, r3, lbl_8028C3B8@l
    lwz r7, 0x48(r30)
    subf r6, r23, r6
    stw r31, 0x24(r1)
    slwi r3, r4, 5
    addi r18, r30, 0x40
    sth r3, 0x3c(r7)
    sth r0, 0x3e(r7)
    sth r6, 0x40(r7)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r31, 0x14(r1)
    stw r4, 0x18(r1)
    lwz r17, 0x44(r30)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    b L_801338C8
    L_801338B0:
    lwz r3, 0x8(r17)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_80226CC8
    nop
    lwz r17, 0x4(r17)
    L_801338C8:
    cmplw r17, r18
    bne L_801338B0
    lmw r16, 0x30(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801338E4(...) {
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
    bl fn_80158F4C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133950(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    clrlwi r6, r8, 24
    stw r0, 0x44(r1)
    neg r0, r6
    or r0, r0, r6
    stmw r27, 0x2c(r1)
    srwi r0, r0, 31
    mr r31, r3
    mr r29, r4
    mr r30, r5
    mr r27, r7
    mr r28, r0
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    extsh r29, r29
    extsh r31, r30
    addi r30, r29, 0x20
    lis r6, 0x4330
    addi r0, r31, 0x4
    lis r3, lbl_802700F8@ha
    xoris r5, r30, 0x8000
    stw r6, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r4, r3, lbl_802700F8@l
    stw r5, 0x14(r1)
    mr r3, r28
    lfd f2, lbl_80368058(r0)
    addi r4, r4, 0x1d
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lwz r5, 0x4(r27)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    li r3, 0x6
    bl fn_80007898
    mr r3, r28
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_80368060(r0)
    li r3, 0x1
    bl fn_80007220
    lbz r7, 0x1a(r27)
    mr r3, r30
    addi r4, r31, 0x8
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802EE450@ha
    lbz r6, 0x19(r27)
    addi r3, r3, lbl_802EE450@l
    mr r4, r29
    mr r5, r31
    bl fn_80059EE4
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80133A70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x74(r3)
    cmplwi r12, 0x0
    beq L_80133AB0
    mr r3, r4
    lwz r4, 0x78(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L_80133AC0
    L_80133AB0:
    lbz r3, 0x19(r4)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_80133AC0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133AD0(...) {
    nofralloc
    lwz r0, 0x68(r3)
    cmplwi r0, 0x0
    bne L_80133AE4
    li r3, 0x0
    blr
    L_80133AE4:
    lha r0, 0x4e(r3)
    lwz r4, 0x70(r3)
    extsh. r3, r0
    blt L_80133B18
    b L_80133B00
    L_80133AF8:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L_80133B00:
    extsh. r0, r3
    bgt L_80133AF8
    b L_80133B20
    b L_80133B18
    L_80133B10:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L_80133B18:
    extsh. r0, r3
    blt L_80133B10
    L_80133B20:
    lwz r3, 0x8(r4)
    blr
}

asm void fn_80133B28(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lha r12, 0x56(r4)
    mr r11, r4
    lha r9, 0x4e(r4)
    addi r4, r1, 0xc
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    divw r8, r9, r12
    lha r6, 0x12(r11)
    lha r0, 0x16(r11)
    stw r31, 0x1c(r1)
    mr r31, r3
    subf r7, r6, r0
    mr r3, r11
    lha r10, 0x54(r11)
    lha r6, 0x5e(r11)
    lha r0, 0x5c(r11)
    extsh r11, r7
    extsh r7, r8
    subf r7, r10, r7
    extsh r7, r7
    slwi r7, r7, 5
    add r6, r7, r6
    divw r11, r11, r12
    sth r6, 0xa(r1)
    mullw r6, r8, r12
    extsh r7, r11
    subf r6, r6, r9
    extsh r6, r6
    mullw r6, r7, r6
    add r0, r6, r0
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

asm void fn_80133BCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80133C20
    lis r3, lbl_8028C3DC@ha
    addi r0, r3, lbl_8028C3DC@l
    stw r0, 0x0(r31)
    beq L_80133C10
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_80133C10
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_80133C10:
    extsh. r0, r4
    ble L_80133C20
    mr r3, r31
    bl fn_800C21CC
    L_80133C20:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133C38(...) {
    nofralloc
    lha r8, 0xc(r3)
    li r4, 0x5
    lha r7, 0x10(r3)
    li r0, 0xc
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0xc
    sth r0, 0x14(r3)
    subi r4, r4, 0x5
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80133C7C(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    lha r3, 0x5e(r3)
    subf r0, r4, r0
    slwi r3, r3, 1
    extsh r0, r0
    subf r0, r3, r0
    srawi r0, r0, 5
    addze r0, r0
    extsh r3, r0
    blr
}

asm void fn_80133CA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    beq L_80133D8C
    lis r3, lbl_8028C410@ha
    addi r0, r3, lbl_8028C410@l
    stw r0, 0x0(r31)
    beq L_80133D7C
    lis r3, lbl_8028C4B4@ha
    addic. r0, r31, 0xa4
    addi r0, r3, lbl_8028C4B4@l
    stw r0, 0x0(r31)
    beq L_80133D0C
    lis r4, lbl_8028FFA0@ha
    addi r3, r31, 0xa4
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0xa4(r31)
    lwz r12, 0xa4(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_80133D0C:
    addic. r0, r31, 0x7c
    beq L_80133D34
    lis r4, lbl_8028FFA0@ha
    addi r3, r31, 0x7c
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0x7c(r31)
    lwz r12, 0x7c(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_80133D34:
    addic. r0, r31, 0x68
    beq L_80133D70
    addic. r0, r31, 0x68
    beq L_80133D70
    addic. r0, r31, 0x68
    beq L_80133D70
    addi r7, r31, 0x6c
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x68
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x70(r31)
    stw r0, 0xc(r1)
    bl fn_80134734
    L_80133D70:
    mr r3, r31
    li r4, 0x0
    bl fn_8013CB84
    L_80133D7C:
    extsh. r0, r30
    ble L_80133D8C
    mr r3, r31
    bl fn_800C21CC
    L_80133D8C:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80133DA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0xc
    stw r31, 0xc(r1)
    mr r31, r3
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r5, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r4, 0x12(r3)
    subf r4, r7, r5
    extsh r4, r4
    subi r5, r8, 0xc
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x8a(r3)
    sth r6, 0x8c(r3)
    sth r6, 0x8e(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xb2(r3)
    sth r4, 0xb4(r3)
    sth r6, 0xb6(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L_80133E5C
    bl fn_8013C9D0
    L_80133E5C:
    li r3, 0x9c
    bl fn_800C2218
    mr. r0, r3
    beq L_80133EAC
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r7, 0x22(r31)
    subf r4, r4, r0
    lha r9, 0x14(r31)
    lha r0, 0x18(r31)
    extsh r4, r4
    subi r4, r4, 0x10
    subi r8, r7, 0x5
    subf r0, r9, r0
    extsh r7, r0
    subi r7, r7, 0x10
    bl fn_80134134
    mr r0, r3
    L_80133EAC:
    stw r0, 0x48(r31)
    li r0, 0x2
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013CA80
    li r3, 0x18
    li r0, 0x8
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133EEC(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    lha r3, 0x5e(r3)
    subf r0, r4, r0
    extsh r0, r0
    subf r0, r3, r0
    srawi r0, r0, 5
    addze r0, r0
    extsh r3, r0
    blr
}

asm void fn_80133F14(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L_80133FE8
    lis r3, lbl_8028C4B4@ha
    addic. r0, r30, 0xa4
    addi r0, r3, lbl_8028C4B4@l
    stw r0, 0x0(r30)
    beq L_80133F68
    lis r4, lbl_8028FFA0@ha
    addi r3, r30, 0xa4
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0xa4(r30)
    lwz r12, 0xa4(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_80133F68:
    addic. r0, r30, 0x7c
    beq L_80133F90
    lis r4, lbl_8028FFA0@ha
    addi r3, r30, 0x7c
    addi r0, r4, lbl_8028FFA0@l
    stw r0, 0x7c(r30)
    lwz r12, 0x7c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_80133F90:
    addic. r0, r30, 0x68
    beq L_80133FCC
    addic. r0, r30, 0x68
    beq L_80133FCC
    addic. r0, r30, 0x68
    beq L_80133FCC
    addi r7, r30, 0x6c
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x68
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x70(r30)
    stw r0, 0xc(r1)
    bl fn_80134734
    L_80133FCC:
    mr r3, r30
    li r4, 0x0
    bl fn_8013CB84
    extsh. r0, r31
    ble L_80133FE8
    mr r3, r30
    bl fn_800C21CC
    L_80133FE8:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80134004(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x2
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0xc
    stw r31, 0xc(r1)
    mr r31, r3
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r5, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r4, 0x12(r3)
    subf r4, r7, r5
    extsh r4, r4
    subi r5, r8, 0xc
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x8a(r3)
    sth r6, 0x8c(r3)
    sth r6, 0x8e(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xb2(r3)
    sth r4, 0xb4(r3)
    sth r6, 0xb6(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L_801340B8
    bl fn_8013C9D0
    L_801340B8:
    li r3, 0x9c
    bl fn_800C2218
    mr. r0, r3
    beq L_80134104
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r9, 0x14(r31)
    subf r4, r4, r0
    lha r0, 0x18(r31)
    lha r7, 0x22(r31)
    extsh r4, r4
    subf r0, r9, r0
    subi r8, r7, 0x5
    subi r4, r4, 0xb
    extsh r7, r0
    bl fn_80134134
    mr r0, r3
    L_80134104:
    stw r0, 0x48(r31)
    li r0, 0x1
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013CA80
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80134134(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    mr r9, r8
    stw r0, 0x44(r1)
    mr r0, r5
    mr r5, r4
    li r4, 0x1
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    mr r30, r7
    mr r8, r30
    stw r29, 0x34(r1)
    mr r29, r6
    mr r6, r0
    mr r7, r29
    bl fn_801342CC
    lis r4, lbl_8028CD20@ha
    addi r3, r31, 0x74
    addi r0, r4, lbl_8028CD20@l
    stw r0, 0x0(r31)
    lwz r12, 0x74(r31)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r3, 0xc(r1)
    addi r3, r31, 0x4c
    lwz r12, 0x4c(r31)
    stw r4, 0x8(r1)
    lfd f3, lbl_80368058(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036807C(r0)
    stw r4, 0x10(r1)
    lwz r12, 0x24(r12)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f3
    fnmsubs f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r30, 0x1c(r1)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    stw r4, 0x20(r1)
    li r0, 0x0
    lfd f2, lbl_80368058(r0)
    stw r3, 0x24(r1)
    addi r3, r31, 0x74
    lfs f0, lbl_8036807C(r0)
    lfd f1, 0x20(r1)
    sth r0, 0x12(r31)
    fsubs f1, f1, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x14(r31)
    sth r29, 0x16(r31)
    sth r30, 0x18(r31)
    lha r4, 0x12(r31)
    lha r0, 0x16(r31)
    lwz r12, 0x74(r31)
    subf r0, r4, r0
    extsh r4, r0
    lwz r12, 0x24(r12)
    addi r0, r4, 0x1
    srawi r0, r0, 1
    extsh r30, r0
    mtctr r12
    bctrl
    extsh r0, r3
    sth r30, 0x5a(r31)
    srawi r0, r0, 1
    li r5, 0x0
    extsh r6, r0
    mr r3, r31
    neg r0, r6
    sth r0, 0x5c(r31)
    sth r5, 0x5e(r31)
    lha r4, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r4, r0
    sth r30, 0x82(r31)
    extsh r0, r0
    add r0, r6, r0
    sth r0, 0x84(r31)
    sth r5, 0x86(r31)
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801342CC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r10, lbl_8028A920@ha
    li r12, -0x1
    stw r0, 0x24(r1)
    addi r0, r10, lbl_8028A920@l
    lfs f0, lbl_80368054(r0)
    lis r10, lbl_8028C484@ha
    stmw r27, 0xc(r1)
    mr r30, r3
    mr r11, r30
    mr. r31, r4
    li r28, 0x0
    lis r3, lbl_8028CDA0@ha
    mr r27, r11
    extsh r4, r6
    addi r29, r30, 0x4c
    stw r0, 0x0(r30)
    addi r0, r3, lbl_8028CDA0@l
    lis r3, lbl_8028FFA0@ha
    stw r28, 0x4(r11)
    addi r3, r3, lbl_8028FFA0@l
    stw r0, 0x0(r11)
    extsh r11, r5
    extsh r0, r7
    sth r12, 0x8(r27)
    add r12, r11, r0
    extsh r0, r8
    li r11, 0xff
    sth r5, 0xa(r27)
    add r0, r4, r0
    addi r4, r10, lbl_8028C484@l
    sth r6, 0xc(r27)
    sth r12, 0xe(r27)
    sth r0, 0x10(r27)
    li r0, 0x2
    sth r28, 0x12(r27)
    sth r28, 0x14(r27)
    sth r7, 0x16(r27)
    sth r8, 0x18(r27)
    sth r28, 0x1a(r27)
    sth r28, 0x1c(r27)
    stb r11, 0x1e(r27)
    stb r11, 0x1f(r27)
    stb r11, 0x20(r27)
    stb r11, 0x21(r27)
    sth r9, 0x22(r27)
    sth r28, 0x24(r27)
    stfs f0, 0x28(r27)
    stfs f0, 0x2c(r27)
    stfs f0, 0x30(r27)
    stw r28, 0x34(r27)
    stw r28, 0x38(r27)
    stw r4, 0x0(r30)
    sth r28, 0x3c(r30)
    sth r28, 0x3e(r30)
    sth r28, 0x40(r30)
    stw r31, 0x44(r30)
    stw r28, 0x48(r30)
    stw r3, 0x4c(r30)
    stw r28, 0x50(r30)
    bne L_801343C8
    mr r0, r28
    L_801343C8:
    stw r0, 0x8(r29)
    li r5, 0x1
    li r4, 0x0
    lfs f1, lbl_80368054(r0)
    stb r5, 0xc(r29)
    li r0, 0xff
    lfs f0, lbl_80368064(r0)
    mr r3, r29
    stb r5, 0xd(r29)
    sth r4, 0x14(r29)
    sth r4, 0x16(r29)
    stfs f1, 0x18(r29)
    stfs f1, 0x1c(r29)
    stb r0, 0x20(r29)
    stb r0, 0x21(r29)
    stb r0, 0x22(r29)
    stb r0, 0x23(r29)
    stfs f0, 0x24(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r4, lbl_8028C450@ha
    lis r3, lbl_8028FFA0@ha
    addi r0, r4, lbl_8028C450@l
    li r4, 0x0
    stw r0, 0x0(r29)
    addi r27, r30, 0x74
    addi r3, r3, lbl_8028FFA0@l
    cmpwi r31, 0x0
    stb r4, 0xd(r29)
    li r0, 0x3
    stw r3, 0x74(r30)
    stw r4, 0x78(r30)
    bne L_80134458
    li r0, 0x1
    L_80134458:
    stw r0, 0x8(r27)
    li r5, 0x1
    li r4, 0x0
    lfs f1, lbl_80368054(r0)
    stb r5, 0xc(r27)
    li r0, 0xff
    lfs f0, lbl_80368064(r0)
    mr r3, r27
    stb r5, 0xd(r27)
    sth r4, 0x14(r27)
    sth r4, 0x16(r27)
    stfs f1, 0x18(r27)
    stfs f1, 0x1c(r27)
    stb r0, 0x20(r27)
    stb r0, 0x21(r27)
    stb r0, 0x22(r27)
    stb r0, 0x23(r27)
    stfs f0, 0x24(r27)
    lwz r12, 0x0(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_8028C450@ha
    li r0, 0x0
    addi r4, r3, lbl_8028C450@l
    mr r3, r30
    stw r4, 0x0(r27)
    stb r0, 0xd(r27)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801344DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lwz r0, 0x8(r3)
    stw r31, 0x1c(r1)
    mr r31, r3
    cmpwi r0, 0x2
    bge L_80134508
    cmpwi r0, 0x0
    bge L_80134514
    b L_80134538
    L_80134508:
    cmpwi r0, 0x4
    bge L_80134538
    b L_80134528
    L_80134514:
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    b L_80134538
    L_80134528:
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L_80134538:
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80368058(r0)
    stw r3, 0xc(r1)
    lfs f2, 0x18(r31)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
