extern void fn_802543A4(...);
extern void fn_80254404(...);
extern void fn_80254464(...);
extern void fn_802544A4(...);
extern void fn_8025452C(...);
extern void fn_80254578(...);
extern void fn_8025463C(...);
extern void fn_8025469C(...);
extern void fn_80254788(...);
extern void fn_802548E0(...);
extern void _restgpr_22(...);
extern void _savegpr_22(...);
extern void fn_8024CCA0(...);
extern void fn_8025309C(...);
extern void fn_802531FC(...);
extern void fn_802532E0(...);
extern void fn_80253448(...);
extern void fn_802534D0(...);
extern void fn_8025559C(...);
extern void fn_8025ED00(...);
extern void fn_8026AE7C(...);
extern void fn_8026B248(...);
extern void fn_8026C444(...);
extern void fn_8026C47C(...);
extern unsigned char lbl_8035A3B0;
extern unsigned char lbl_8035AD84;
extern unsigned char lbl_8035ADA4;
extern unsigned char lbl_8035ADC4;
extern unsigned char lbl_8035ADE4;
extern unsigned char lbl_8035AE04;
extern unsigned char lbl_8035B758;
extern unsigned char lbl_80376C7C;
extern unsigned char lbl_80376C84;
extern unsigned char lbl_80376C8C;
extern unsigned char lbl_80376C94;
extern unsigned char lbl_80376CA4;
extern unsigned char lbl_80376CA8;
extern unsigned char lbl_80376CC0;
extern unsigned char lbl_80376CC4;
extern unsigned char lbl_80376CCC;
extern unsigned char lbl_80376CCD;
extern unsigned char lbl_8037A708;
extern unsigned char lbl_8037A70C;
extern unsigned char lbl_8037A710;
extern unsigned char lbl_8037A718;

asm void fn_802543A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8026C47C
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_802531FC
    mr r31, r3
    bl fn_8026C444
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80254404(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8026C47C
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_802532E0
    mr r31, r3
    bl fn_8026C444
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80254464(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8026C47C
    mr r3, r31
    bl fn_80253448
    mr r31, r3
    bl fn_8026C444
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802544A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8026C47C
    lis r3, lbl_8035AE04@ha
    clrlslwi r0, r31, 24, 1
    addi r4, r3, lbl_8035AE04@l
    mr r5, r29
    add r4, r4, r0
    mr r3, r28
    lbz r8, 0x1(r4)
    mr r6, r30
    mr r7, r31
    li r4, 0xff
    bl fn_8025309C
    mr r31, r3
    bl fn_8026C444
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025452C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8026C47C
    mr r3, r31
    bl fn_8025ED00
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L_8025455C
    li r31, -0x1
    L_8025455C:
    bl fn_8026C444
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80254578(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r4, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    bne L_8025460C
    bl fn_8026C47C
    subi r3, r31, 0x50
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f2, lbl_8037A718(r0)
    li r4, 0x1f
    stw r0, 0x8(r1)
    lfs f0, lbl_8037A710(r0)
    lfd f1, 0x8(r1)
    lfs f3, lbl_8037A70C(r0)
    fsubs f1, f1, f2
    lfs f2, lbl_8037A708(r0)
    fdivs f0, f1, f0
    fsubs f0, f3, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    bl fn_802532E0
    bl fn_8026C444
    bl fn_8026C47C
    mr r3, r30
    li r4, 0x4f
    li r5, 0x7f
    bl fn_802531FC
    bl fn_8026C444
    b L_80254624
    L_8025460C:
    bl fn_8026C47C
    mr r3, r30
    li r4, 0x4f
    li r5, 0x0
    bl fn_802531FC
    bl fn_8026C444
    L_80254624:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025463C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8026C47C
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    li r7, -0x1
    bl fn_802534D0
    bl fn_8026C444
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8025469C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, lbl_80376CA4(r0)
    beq L_802546EC
    bge L_802546C8
    cmpwi r3, 0x0
    bge L_802546D4
    b L_80254718
    L_802546C8:
    cmpwi r3, 0x3
    bge L_80254718
    b L_80254704
    L_802546D4:
    ori r0, r31, 0x1
    stw r0, lbl_80376CA4(r0)
    rlwinm r0, r0, 0, 31, 29
    stw r0, lbl_80376CA4(r0)
    bl fn_8026B248
    b L_80254718
    L_802546EC:
    clrrwi r3, r31, 1
    clrrwi r0, r31, 2
    stw r3, lbl_80376CA4(r0)
    stw r0, lbl_80376CA4(r0)
    bl fn_8026B248
    b L_80254718
    L_80254704:
    clrrwi r0, r31, 1
    stw r0, lbl_80376CA4(r0)
    ori r0, r0, 0x2
    stw r0, lbl_80376CA4(r0)
    bl fn_8026B248
    L_80254718:
    lwz r0, lbl_80376CA4(r0)
    cmplw r31, r0
    beq L_80254774
    lis r3, lbl_8035A3B0@ha
    li r7, 0x0
    addi r5, r3, lbl_8035A3B0@l
    li r6, 0x0
    b L_80254764
    L_80254738:
    lwz r3, lbl_80376CA8(r0)
    addi r0, r6, 0x114
    addi r6, r6, 0x458
    addi r7, r7, 0x1
    add r4, r3, r0
    add r3, r3, r0
    lwz r0, 0x0(r4)
    lwz r4, 0x4(r4)
    ori r0, r0, 0x2000
    stw r4, 0x4(r3)
    stw r0, 0x0(r3)
    L_80254764:
    lbz r0, 0x210(r5)
    cmplw r7, r0
    blt L_80254738
    bl fn_8025559C
    L_80254774:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80254788(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    addi r11, r1, 0x30
    bl _savegpr_22
    lwz r31, 0x38(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r22, r6
    mr r23, r7
    mr r28, r8
    mr r29, r9
    mr r30, r10
    bl fn_8026C47C
    cmplwi r26, 0x0
    beq L_80254814
    clrlwi r0, r22, 24
    clrlwi r24, r25, 24
    la r3, lbl_80376C94
    cmplwi r0, 0xff
    stbx r22, r3, r24
    beq L_80254838
    mr r3, r23
    bl fn_8024CCA0
    lis r5, lbl_8035ADA4@ha
    lis r4, lbl_8035AD84@ha
    la r6, lbl_80376C8C
    slwi r0, r24, 2
    addi r5, r5, lbl_8035ADA4@l
    addi r4, r4, lbl_8035AD84@l
    stbx r3, r6, r24
    stwx r26, r5, r0
    stwx r27, r4, r0
    b L_80254838
    L_80254814:
    lis r3, lbl_8035ADA4@ha
    clrlwi r7, r25, 24
    clrlslwi r5, r25, 24, 2
    li r6, 0x0
    addi r4, r3, lbl_8035ADA4@l
    li r0, 0xff
    la r3, lbl_80376C94
    stwx r6, r4, r5
    stbx r0, r3, r7
    L_80254838:
    cmplwi r28, 0x0
    beq L_80254888
    clrlwi r0, r30, 24
    clrlwi r24, r25, 24
    la r3, lbl_80376C84
    cmplwi r0, 0xff
    stbx r30, r3, r24
    beq L_802548AC
    mr r3, r31
    bl fn_8024CCA0
    lis r5, lbl_8035ADE4@ha
    lis r4, lbl_8035ADC4@ha
    la r6, lbl_80376C7C
    slwi r0, r24, 2
    addi r5, r5, lbl_8035ADE4@l
    addi r4, r4, lbl_8035ADC4@l
    stbx r3, r6, r24
    stwx r28, r5, r0
    stwx r29, r4, r0
    b L_802548AC
    L_80254888:
    lis r3, lbl_8035ADE4@ha
    clrlwi r7, r25, 24
    clrlslwi r5, r25, 24, 2
    li r6, 0x0
    addi r4, r3, lbl_8035ADE4@l
    li r0, 0xff
    la r3, lbl_80376C84
    stwx r6, r4, r5
    stbx r0, r3, r7
    L_802548AC:
    mr r3, r25
    mr r4, r26
    mr r5, r27
    mr r6, r28
    mr r7, r29
    bl fn_8026AE7C
    bl fn_8026C444
    addi r11, r1, 0x30
    bl _restgpr_22
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_802548E0(...) {
    nofralloc
    lis r3, lbl_8035A3B0@ha
    li r5, 0x0
    addi r4, r3, lbl_8035A3B0@l
    li r0, 0x3
    lbz r3, 0x210(r4)
    li r7, 0x0
    stb r5, lbl_80376CCD(r0)
    cmpwi r3, 0x0
    stb r0, lbl_80376CCC(r0)
    ble L_80254990
    cmpwi r3, 0x8
    subi r6, r3, 0x8
    ble L_8025495C
    addi r0, r6, 0x7
    lis r3, lbl_8035B758@ha
    srwi r0, r0, 3
    addi r3, r3, lbl_8035B758@l
    mtctr r0
    cmpwi r6, 0x0
    ble L_8025495C
    L_80254930:
    stb r5, 0xc(r3)
    addi r7, r7, 0x8
    stb r5, 0x74(r3)
    stb r5, 0xdc(r3)
    stb r5, 0x144(r3)
    stb r5, 0x1ac(r3)
    stb r5, 0x214(r3)
    stb r5, 0x27c(r3)
    stb r5, 0x2e4(r3)
    addi r3, r3, 0x340
    bdnz L_80254930
    L_8025495C:
    lbz r6, 0x210(r4)
    mulli r5, r7, 0x68
    lis r3, lbl_8035B758@ha
    subf r0, r7, r6
    addi r4, r3, lbl_8035B758@l
    li r3, 0x0
    add r4, r4, r5
    mtctr r0
    cmpw r7, r6
    bge L_80254990
    L_80254984:
    stb r3, 0xc(r4)
    addi r4, r4, 0x68
    bdnz L_80254984
    L_80254990:
    li r0, 0x0
    la r3, lbl_80376CC4
    stw r0, lbl_80376CC0(r0)
    stb r0, lbl_80376CC4(r0)
    stw r0, 0x4(r3)
    blr
}
