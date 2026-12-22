extern void fn_80236330(...);
extern void fn_802373B0(...);
extern void fn_80237554(...);
extern void fn_80237908(...);
extern void fn_80237E04(...);
extern void fn_80237F10(...);
extern void fn_80239694(...);
extern void __div2u(...);
extern void __mod2u(...);
extern void fn_8023597C(...);
extern void fn_80240DF8(...);
extern void fn_8024103C(...);
extern void fn_802410C8(...);
extern void fn_8024128C(...);
extern void fn_80241518(...);
extern unsigned char jumptable_802A8C60;
extern unsigned char lbl_8028CA60;
extern unsigned char lbl_802A8C20;
extern unsigned char lbl_802A8D88;
extern unsigned char lbl_802A8E88;
extern unsigned char lbl_8037530C;
extern unsigned char lbl_80375318;
extern unsigned char lbl_8037A2C0;
extern unsigned char lbl_8037A2C8;
extern unsigned char lbl_8037A2D0;
extern unsigned char lbl_8037A2D8;
extern unsigned char lbl_8037A2E0;
extern unsigned char lbl_8037A2E8;

asm void fn_80236330(...) {
    nofralloc
    stwu r1, -0x1f0(r1)
    mflr r0
    stw r0, 0x1f4(r1)
    lbz r0, 0x4(r3)
    stw r31, 0x1ec(r1)
    cmplwi r0, 0x0
    stw r30, 0x1e8(r1)
    stw r29, 0x1e4(r1)
    bne L_80236378
    lbz r0, 0x0(r3)
    lfd f1, lbl_8037A2C0(r0)
    extsb. r0, r0
    bne L_8023636C
    lfd f2, lbl_8037A2C8(r0)
    b L_80236370
    L_8023636C:
    lfd f2, lbl_8037A2D0(r0)
    L_80236370:
    bl fn_80240DF8
    b L_80237394
    L_80236378:
    lbz r0, 0x5(r3)
    cmpwi r0, 0x49
    beq L_802363C4
    bge L_80236394
    cmpwi r0, 0x30
    beq L_802363A0
    b L_80236514
    L_80236394:
    cmpwi r0, 0x4e
    beq L_802363EC
    b L_80236514
    L_802363A0:
    lbz r0, 0x0(r3)
    lfd f1, lbl_8037A2C0(r0)
    extsb. r0, r0
    bne L_802363B8
    lfd f2, lbl_8037A2C8(r0)
    b L_802363BC
    L_802363B8:
    lfd f2, lbl_8037A2D0(r0)
    L_802363BC:
    bl fn_80240DF8
    b L_80237394
    L_802363C4:
    lbz r0, 0x0(r3)
    lis r3, lbl_8037530C@ha
    lfs f1, lbl_8037530C@l(r3)
    extsb. r0, r0
    bne L_802363E0
    lfd f2, lbl_8037A2C8(r0)
    b L_802363E4
    L_802363E0:
    lfd f2, lbl_8037A2D0(r0)
    L_802363E4:
    bl fn_80240DF8
    b L_80237394
    L_802363EC:
    lbz r0, 0x0(r3)
    li r5, 0x0
    lis r4, 0x7ff0
    stw r5, 0x3c(r1)
    extsb. r0, r0
    stw r4, 0x38(r1)
    beq L_80236418
    lis r0, 0x8000
    stw r5, 0x3c(r1)
    or r0, r4, r0
    stw r0, 0x38(r1)
    L_80236418:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x1
    bne L_80236438
    lwz r3, 0x38(r1)
    lis r0, 0x8
    or r0, r3, r0
    stw r0, 0x38(r1)
    b L_8023650C
    L_80236438:
    cmpwi r0, 0xe
    mr r6, r0
    addi r7, r1, 0x39
    li r8, 0x0
    li r9, 0x1
    ble L_80236454
    li r6, 0xe
    L_80236454:
    lis r4, lbl_802A8D88@ha
    subi r0, r6, 0x1
    addi r5, r4, lbl_802A8D88@l
    li r10, 0x1
    mtctr r0
    cmpwi r6, 0x1
    ble L_802364F4
    L_80236470:
    addi r0, r10, 0x5
    lbzx r6, r3, r0
    lbzx r0, r5, r6
    rlwinm. r0, r0, 0, 27, 27
    beq L_8023648C
    subi r4, r6, 0x30
    b L_802364B0
    L_8023648C:
    cmpwi r6, -0x1
    bne L_8023649C
    li r4, -0x1
    b L_802364A8
    L_8023649C:
    lis r4, lbl_802A8E88@ha
    addi r4, r4, lbl_802A8E88@l
    lbzx r4, r4, r6
    L_802364A8:
    subi r0, r4, 0x57
    clrlwi r4, r0, 24
    L_802364B0:
    clrlwi. r0, r4, 24
    beq L_802364BC
    li r8, 0x1
    L_802364BC:
    cmpwi r9, 0x0
    beq L_802364D8
    lbz r0, 0x0(r7)
    or r0, r0, r4
    stb r0, 0x0(r7)
    addi r7, r7, 0x1
    b L_802364E0
    L_802364D8:
    clrlslwi r0, r4, 28, 4
    stb r0, 0x0(r7)
    L_802364E0:
    cntlzw r0, r9
    addi r10, r10, 0x1
    srwi r0, r0, 5
    mr r9, r0
    bdnz L_80236470
    L_802364F4:
    cmpwi r8, 0x0
    bne L_8023650C
    lwz r3, 0x38(r1)
    lis r0, 0x8
    or r0, r3, r0
    stw r0, 0x38(r1)
    L_8023650C:
    lfd f1, 0x38(r1)
    b L_80237394
    L_80236514:
    lwz r0, 0x4(r3)
    addi r30, r1, 0x1a5
    lwz r29, 0x0(r3)
    mr r31, r30
    stw r0, 0x1a4(r1)
    lwz r12, 0x8(r3)
    lbz r0, 0x1a4(r1)
    lwz r11, 0xc(r3)
    add r0, r30, r0
    lwz r10, 0x10(r3)
    lwz r9, 0x14(r3)
    cmplw r30, r0
    lwz r8, 0x18(r3)
    subf r4, r30, r0
    lwz r7, 0x1c(r3)
    lwz r6, 0x20(r3)
    lwz r5, 0x24(r3)
    lhz r3, 0x28(r3)
    stw r29, 0x1a0(r1)
    stw r12, 0x1a8(r1)
    stw r11, 0x1ac(r1)
    stw r10, 0x1b0(r1)
    stw r9, 0x1b4(r1)
    stw r8, 0x1b8(r1)
    stw r7, 0x1bc(r1)
    stw r6, 0x1c0(r1)
    stw r5, 0x1c4(r1)
    sth r3, 0x1c8(r1)
    bge L_8023661C
    srwi. r3, r4, 3
    mtctr r3
    beq L_80236604
    L_80236594:
    lbz r3, 0x0(r31)
    subi r3, r3, 0x30
    stb r3, 0x0(r31)
    lbz r3, 0x1(r31)
    subi r3, r3, 0x30
    stb r3, 0x1(r31)
    lbz r3, 0x2(r31)
    subi r3, r3, 0x30
    stb r3, 0x2(r31)
    lbz r3, 0x3(r31)
    subi r3, r3, 0x30
    stb r3, 0x3(r31)
    lbz r3, 0x4(r31)
    subi r3, r3, 0x30
    stb r3, 0x4(r31)
    lbz r3, 0x5(r31)
    subi r3, r3, 0x30
    stb r3, 0x5(r31)
    lbz r3, 0x6(r31)
    subi r3, r3, 0x30
    stb r3, 0x6(r31)
    lbz r3, 0x7(r31)
    subi r3, r3, 0x30
    stb r3, 0x7(r31)
    addi r31, r31, 0x8
    bdnz L_80236594
    andi. r4, r4, 0x7
    beq L_8023661C
    L_80236604:
    mtctr r4
    L_80236608:
    lbz r3, 0x0(r31)
    subi r3, r3, 0x30
    stb r3, 0x0(r31)
    addi r31, r31, 0x1
    bdnz L_80236608
    L_8023661C:
    lbz r4, 0x1a5(r1)
    lis r7, 0x4330
    lis r3, lbl_802A8C20@ha
    stw r7, 0x1d0(r1)
    lfd f3, lbl_8037A2E0(r0)
    addi r8, r30, 0x1
    stw r4, 0x1d4(r1)
    addi r5, r3, lbl_802A8C20@l
    lha r4, 0x1a2(r1)
    lfd f0, 0x1d0(r1)
    lbz r3, 0x1a4(r1)
    fsub f0, f0, f3
    add r3, r3, r4
    subi r4, r3, 0x1
    extsh r3, r4
    sth r4, 0x1a2(r1)
    mr r31, r3
    stfd f0, 0x30(r1)
    b L_8023676C
    L_80236668:
    subf r4, r8, r0
    li r9, 0x0
    slwi r3, r4, 29
    srwi r4, r4, 31
    subf r3, r4, r3
    rotlwi r3, r3, 3
    add. r10, r3, r4
    bne L_8023668C
    li r10, 0x8
    L_8023668C:
    cmpwi r10, 0x0
    mr r4, r10
    ble L_8023672C
    srwi. r3, r10, 3
    mtctr r3
    beq L_80236714
    L_802366A4:
    mulli r3, r9, 0xa
    lbz r6, 0x0(r8)
    add r9, r6, r3
    lbz r6, 0x1(r8)
    mulli r3, r9, 0xa
    add r9, r6, r3
    lbz r6, 0x2(r8)
    mulli r3, r9, 0xa
    add r9, r6, r3
    lbz r6, 0x3(r8)
    mulli r3, r9, 0xa
    add r9, r6, r3
    lbz r6, 0x4(r8)
    mulli r3, r9, 0xa
    add r9, r6, r3
    lbz r6, 0x5(r8)
    mulli r3, r9, 0xa
    add r9, r6, r3
    lbz r6, 0x6(r8)
    mulli r3, r9, 0xa
    add r9, r6, r3
    lbz r6, 0x7(r8)
    mulli r3, r9, 0xa
    addi r8, r8, 0x8
    add r9, r6, r3
    bdnz L_802366A4
    andi. r4, r4, 0x7
    beq L_8023672C
    L_80236714:
    mtctr r4
    L_80236718:
    mulli r3, r9, 0xa
    lbz r6, 0x0(r8)
    addi r8, r8, 0x1
    add r9, r6, r3
    bdnz L_80236718
    L_8023672C:
    slwi r3, r10, 3
    stw r9, 0x1d4(r1)
    add r3, r5, r3
    lfd f2, 0x30(r1)
    stw r7, 0x1d0(r1)
    cmplwi r9, 0x0
    lfd f1, -0x8(r3)
    lfd f0, 0x1d0(r1)
    fmul f1, f2, f1
    fsub f0, f0, f3
    fadd f0, f1, f0
    beq L_80236764
    fcmpu cr0, f1, f0
    beq L_80236774
    L_80236764:
    stfd f0, 0x30(r1)
    subf r31, r10, r31
    L_8023676C:
    cmplw r8, r0
    blt L_80236668
    L_80236774:
    cmpwi r31, 0x0
    bge L_802367B0
    neg r3, r31
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x1d0(r1)
    lfd f2, lbl_8037A2E8(r0)
    stw r3, 0x1d4(r1)
    lfd f1, lbl_8037A2D8(r0)
    lfd f0, 0x1d0(r1)
    fsub f2, f0, f2
    bl fn_80241518
    lfd f0, 0x30(r1)
    fdiv f1, f0, f1
    b L_802367DC
    L_802367B0:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x1dc(r1)
    lfd f2, lbl_8037A2E8(r0)
    stw r0, 0x1d8(r1)
    lfd f1, lbl_8037A2D8(r0)
    lfd f0, 0x1d8(r1)
    fsub f2, f0, f2
    bl fn_80241518
    lfd f0, 0x30(r1)
    fmul f1, f0, f1
    L_802367DC:
    stfd f1, 0x30(r1)
    mr r3, r31
    bl fn_802410C8
    stfd f1, 0x18(r1)
    lis r0, 0x7ff0
    lwz r4, 0x18(r1)
    stfd f1, 0x30(r1)
    rlwinm r3, r4, 0, 1, 11
    cmpw r3, r0
    beq L_80236814
    bge L_8023685C
    cmpwi r3, 0x0
    beq L_80236838
    b L_8023685C
    L_80236814:
    clrlwi. r0, r4, 12
    bne L_80236828
    lwz r0, 0x1c(r1)
    cmpwi r0, 0x0
    beq L_80236830
    L_80236828:
    li r0, 0x1
    b L_80236860
    L_80236830:
    li r0, 0x2
    b L_80236860
    L_80236838:
    clrlwi. r0, r4, 12
    bne L_8023684C
    lwz r0, 0x1c(r1)
    cmpwi r0, 0x0
    beq L_80236854
    L_8023684C:
    li r0, 0x5
    b L_80236860
    L_80236854:
    li r0, 0x3
    b L_80236860
    L_8023685C:
    li r0, 0x4
    L_80236860:
    cmpwi r0, 0x2
    bne L_80236A80
    li r5, 0x0
    li r0, 0x134
    lis r3, lbl_8028CA60@ha
    stb r5, 0x174(r1)
    addi r6, r3, lbl_8028CA60@l
    sth r0, 0x176(r1)
    addi r3, r1, 0x174
    b L_802368A0
    L_80236888:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L_802368A0:
    cmpwi r5, 0x24
    bge L_802368B4
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_80236888
    L_802368B4:
    lbz r3, 0x0(r6)
    stb r5, 0x178(r1)
    extsb. r0, r3
    beq L_80236960
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_80236960
    bgt L_80236908
    addi r3, r6, 0x1
    b L_802368EC
    L_802368DC:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L_80236908
    addi r3, r3, 0x1
    L_802368EC:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_802368DC
    addi r3, r1, 0x178
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L_80236960
    L_80236908:
    lbz r3, 0x178(r1)
    addi r5, r1, 0x179
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8023691C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80236934
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_80236960
    L_80236934:
    cmplw r4, r5
    bne L_80236954
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x176(r1)
    addi r0, r3, 0x1
    sth r0, 0x176(r1)
    b L_80236960
    L_80236954:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8023691C
    L_80236960:
    lbz r0, 0x179(r1)
    cmplwi r0, 0x0
    bne L_80236988
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    beq L_80236980
    li r0, 0x1
    b L_80236A6C
    L_80236980:
    li r0, 0x0
    b L_80236A6C
    L_80236988:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_8023699C
    li r0, 0x0
    b L_80236A6C
    L_8023699C:
    lha r0, 0x176(r1)
    lha r4, 0x1a2(r1)
    cmpw r0, r4
    bne L_80236A58
    lbz r9, 0x178(r1)
    lbz r6, 0x1a4(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_802369C4
    mr r0, r6
    L_802369C4:
    addi r4, r1, 0x1a0
    addi r5, r1, 0x174
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80236A14
    L_802369DC:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_802369F4
    li r0, 0x1
    b L_80236A6C
    L_802369F4:
    cmplw r8, r7
    bge L_80236A04
    li r0, 0x0
    b L_80236A6C
    L_80236A04:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_802369DC
    L_80236A14:
    cmpw r0, r9
    bne L_80236A50
    addi r4, r1, 0x1a0
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80236A50
    L_80236A34:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80236A48
    li r0, 0x1
    b L_80236A6C
    L_80236A48:
    addi r4, r4, 0x1
    bdnz L_80236A34
    L_80236A50:
    li r0, 0x0
    b L_80236A6C
    L_80236A58:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80236A6C:
    cmpwi r0, 0x0
    bne L_80237378
    lis r3, lbl_80375318@ha
    lfd f0, lbl_80375318@l(r3)
    stfd f0, 0x30(r1)
    L_80236A80:
    lfd f1, 0x30(r1)
    addi r3, r1, 0x148
    bl fn_80237554
    addi r3, r1, 0x148
    addi r4, r1, 0x1a0
    bl fn_80237E04
    cmpwi r3, 0x0
    bne L_80237378
    lbz r0, 0x14d(r1)
    cmplwi r0, 0x0
    bne L_80236AC8
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    beq L_80236AC0
    li r0, 0x1
    b L_80236BAC
    L_80236AC0:
    li r0, 0x0
    b L_80236BAC
    L_80236AC8:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80236ADC
    li r0, 0x0
    b L_80236BAC
    L_80236ADC:
    lha r0, 0x14a(r1)
    lha r4, 0x1a2(r1)
    cmpw r0, r4
    bne L_80236B98
    lbz r9, 0x14c(r1)
    lbz r6, 0x1a4(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80236B04
    mr r0, r6
    L_80236B04:
    addi r4, r1, 0x1a0
    addi r5, r1, 0x148
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80236B54
    L_80236B1C:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80236B34
    li r0, 0x1
    b L_80236BAC
    L_80236B34:
    cmplw r8, r7
    bge L_80236B44
    li r0, 0x0
    b L_80236BAC
    L_80236B44:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80236B1C
    L_80236B54:
    cmpw r0, r9
    bne L_80236B90
    addi r4, r1, 0x1a0
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80236B90
    L_80236B74:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80236B88
    li r0, 0x1
    b L_80236BAC
    L_80236B88:
    addi r4, r4, 0x1
    bdnz L_80236B74
    L_80236B90:
    li r0, 0x0
    b L_80236BAC
    L_80236B98:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80236BAC:
    cmpwi r0, 0x0
    beq L_80237020
    lfd f0, 0x30(r1)
    li r4, 0x1
    li r3, 0x0
    lis r0, 0x7ff0
    stfd f0, 0x28(r1)
    lwz r6, 0x2c(r1)
    lwz r5, 0x28(r1)
    addc r4, r6, r4
    adde r3, r5, r3
    stw r4, 0x2c(r1)
    stw r3, 0x28(r1)
    lfd f1, 0x28(r1)
    stfd f1, 0x10(r1)
    lwz r4, 0x10(r1)
    rlwinm r3, r4, 0, 1, 11
    cmpw r3, r0
    beq L_80236C08
    bge L_80236C50
    cmpwi r3, 0x0
    beq L_80236C2C
    b L_80236C50
    L_80236C08:
    clrlwi. r0, r4, 12
    bne L_80236C1C
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_80236C24
    L_80236C1C:
    li r0, 0x1
    b L_80236C54
    L_80236C24:
    li r0, 0x2
    b L_80236C54
    L_80236C2C:
    clrlwi. r0, r4, 12
    bne L_80236C40
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_80236C48
    L_80236C40:
    li r0, 0x5
    b L_80236C54
    L_80236C48:
    li r0, 0x3
    b L_80236C54
    L_80236C50:
    li r0, 0x4
    L_80236C54:
    cmpwi r0, 0x2
    bne L_80236C64
    stfd f1, 0x30(r1)
    b L_80237378
    L_80236C64:
    addi r3, r1, 0x11c
    bl fn_80237554
    lis r29, 0x7ff0
    b L_80236D80
    L_80236C74:
    lwz r5, 0x2c(r1)
    li r3, 0x1
    lwz r4, 0x28(r1)
    li r0, 0x0
    addc r3, r5, r3
    lfd f0, 0x28(r1)
    adde r0, r4, r0
    lwz r30, 0x11c(r1)
    stw r3, 0x2c(r1)
    lwz r12, 0x120(r1)
    stw r0, 0x28(r1)
    lwz r11, 0x124(r1)
    lfd f1, 0x28(r1)
    lwz r10, 0x128(r1)
    stfd f1, 0x8(r1)
    lwz r9, 0x12c(r1)
    lwz r31, 0x8(r1)
    lwz r8, 0x130(r1)
    rlwinm r0, r31, 0, 1, 11
    lwz r7, 0x134(r1)
    lwz r6, 0x138(r1)
    cmpw r0, r29
    lwz r5, 0x13c(r1)
    lwz r4, 0x140(r1)
    lhz r3, 0x144(r1)
    stw r30, 0x148(r1)
    stw r12, 0x14c(r1)
    stw r11, 0x150(r1)
    stw r10, 0x154(r1)
    stw r9, 0x158(r1)
    stw r8, 0x15c(r1)
    stw r7, 0x160(r1)
    stw r6, 0x164(r1)
    stw r5, 0x168(r1)
    stw r4, 0x16c(r1)
    sth r3, 0x170(r1)
    stfd f0, 0x30(r1)
    beq L_80236D1C
    bge L_80236D64
    cmpwi r0, 0x0
    beq L_80236D40
    b L_80236D64
    L_80236D1C:
    clrlwi. r0, r31, 12
    bne L_80236D30
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    beq L_80236D38
    L_80236D30:
    li r0, 0x1
    b L_80236D68
    L_80236D38:
    li r0, 0x2
    b L_80236D68
    L_80236D40:
    clrlwi. r0, r31, 12
    bne L_80236D54
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    beq L_80236D5C
    L_80236D54:
    li r0, 0x5
    b L_80236D68
    L_80236D5C:
    li r0, 0x3
    b L_80236D68
    L_80236D64:
    li r0, 0x4
    L_80236D68:
    cmpwi r0, 0x2
    bne L_80236D78
    stfd f1, 0x30(r1)
    b L_80237378
    L_80236D78:
    addi r3, r1, 0x11c
    bl fn_80237554
    L_80236D80:
    lbz r0, 0x121(r1)
    cmplwi r0, 0x0
    bne L_80236DA8
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    beq L_80236DA0
    li r0, 0x1
    b L_80236E90
    L_80236DA0:
    li r0, 0x0
    b L_80236E90
    L_80236DA8:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80236DBC
    li r0, 0x0
    b L_80236E90
    L_80236DBC:
    lha r0, 0x11e(r1)
    lha r4, 0x1a2(r1)
    cmpw r0, r4
    bne L_80236E7C
    lbz r9, 0x120(r1)
    lbz r6, 0x1a4(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80236DE4
    mr r0, r6
    L_80236DE4:
    addi r4, r1, 0x1a0
    addi r5, r1, 0x11c
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80236E34
    L_80236DFC:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80236E14
    li r0, 0x1
    b L_80236E90
    L_80236E14:
    cmplw r8, r7
    bge L_80236E24
    li r0, 0x0
    b L_80236E90
    L_80236E24:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80236DFC
    L_80236E34:
    cmpw r0, r9
    bne L_80236E74
    addi r4, r1, 0x1a0
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80236E74
    L_80236E54:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80236E68
    li r0, 0x1
    b L_80236E90
    L_80236E68:
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    bdnz L_80236E54
    L_80236E74:
    li r0, 0x0
    b L_80236E90
    L_80236E7C:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80236E90:
    cmpwi r0, 0x0
    bne L_80236C74
    addi r3, r1, 0xf0
    addi r4, r1, 0x1a0
    addi r5, r1, 0x148
    bl fn_80237908
    addi r3, r1, 0xc4
    addi r4, r1, 0x11c
    addi r5, r1, 0x1a0
    bl fn_80237908
    addi r3, r1, 0xf0
    addi r4, r1, 0xc4
    bl fn_80237E04
    cmpwi r3, 0x0
    beq L_80236F00
    lwz r0, 0x30(r1)
    li r4, 0x0
    lwz r5, 0x34(r1)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80237378
    lfd f0, 0x28(r1)
    stfd f0, 0x30(r1)
    b L_80237378
    L_80236F00:
    lbz r0, 0xf5(r1)
    cmplwi r0, 0x0
    bne L_80236F28
    lbz r0, 0xc9(r1)
    cmplwi r0, 0x0
    beq L_80236F20
    li r0, 0x1
    b L_8023700C
    L_80236F20:
    li r0, 0x0
    b L_8023700C
    L_80236F28:
    lbz r0, 0xc9(r1)
    cmplwi r0, 0x0
    bne L_80236F3C
    li r0, 0x0
    b L_8023700C
    L_80236F3C:
    lha r0, 0xf2(r1)
    lha r4, 0xc6(r1)
    cmpw r0, r4
    bne L_80236FF8
    lbz r9, 0xf4(r1)
    lbz r6, 0xc8(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80236F64
    mr r0, r6
    L_80236F64:
    addi r4, r1, 0xc4
    addi r5, r1, 0xf0
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80236FB4
    L_80236F7C:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80236F94
    li r0, 0x1
    b L_8023700C
    L_80236F94:
    cmplw r8, r7
    bge L_80236FA4
    li r0, 0x0
    b L_8023700C
    L_80236FA4:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80236F7C
    L_80236FB4:
    cmpw r0, r9
    bne L_80236FF0
    addi r4, r1, 0xc4
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80236FF0
    L_80236FD4:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80236FE8
    li r0, 0x1
    b L_8023700C
    L_80236FE8:
    addi r4, r4, 0x1
    bdnz L_80236FD4
    L_80236FF0:
    li r0, 0x0
    b L_8023700C
    L_80236FF8:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_8023700C:
    cmpwi r0, 0x0
    bne L_80237378
    lfd f0, 0x28(r1)
    stfd f0, 0x30(r1)
    b L_80237378
    L_80237020:
    lfd f0, 0x30(r1)
    li r0, -0x1
    addi r3, r1, 0x98
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    lwz r5, 0x20(r1)
    addc r4, r4, r0
    adde r0, r5, r0
    stw r4, 0x24(r1)
    stw r0, 0x20(r1)
    lfd f1, 0x20(r1)
    bl fn_80237554
    b L_802370DC
    L_80237054:
    lwz r4, 0x24(r1)
    li r0, -0x1
    lwz r5, 0x20(r1)
    addi r3, r1, 0x98
    addc r4, r4, r0
    lfd f0, 0x20(r1)
    adde r0, r5, r0
    lwz r29, 0x98(r1)
    lwz r30, 0x9c(r1)
    lwz r31, 0xa0(r1)
    lwz r12, 0xa4(r1)
    lwz r11, 0xa8(r1)
    lwz r10, 0xac(r1)
    lwz r9, 0xb0(r1)
    lwz r8, 0xb4(r1)
    lwz r7, 0xb8(r1)
    lwz r6, 0xbc(r1)
    lhz r5, 0xc0(r1)
    stw r4, 0x24(r1)
    stw r0, 0x20(r1)
    stw r29, 0x148(r1)
    lfd f1, 0x20(r1)
    stw r30, 0x14c(r1)
    stw r31, 0x150(r1)
    stw r12, 0x154(r1)
    stw r11, 0x158(r1)
    stw r10, 0x15c(r1)
    stw r9, 0x160(r1)
    stw r8, 0x164(r1)
    stw r7, 0x168(r1)
    stw r6, 0x16c(r1)
    sth r5, 0x170(r1)
    stfd f0, 0x30(r1)
    bl fn_80237554
    L_802370DC:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80237104
    lbz r0, 0x9d(r1)
    cmplwi r0, 0x0
    beq L_802370FC
    li r0, 0x1
    b L_802371EC
    L_802370FC:
    li r0, 0x0
    b L_802371EC
    L_80237104:
    lbz r0, 0x9d(r1)
    cmplwi r0, 0x0
    bne L_80237118
    li r0, 0x0
    b L_802371EC
    L_80237118:
    lha r0, 0x1a2(r1)
    lha r4, 0x9a(r1)
    cmpw r0, r4
    bne L_802371D8
    lbz r9, 0x1a4(r1)
    lbz r6, 0x9c(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80237140
    mr r0, r6
    L_80237140:
    addi r4, r1, 0x98
    addi r5, r1, 0x1a0
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80237190
    L_80237158:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80237170
    li r0, 0x1
    b L_802371EC
    L_80237170:
    cmplw r8, r7
    bge L_80237180
    li r0, 0x0
    b L_802371EC
    L_80237180:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80237158
    L_80237190:
    cmpw r0, r9
    bne L_802371D0
    addi r4, r1, 0x98
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_802371D0
    L_802371B0:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_802371C4
    li r0, 0x1
    b L_802371EC
    L_802371C4:
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    bdnz L_802371B0
    L_802371D0:
    li r0, 0x0
    b L_802371EC
    L_802371D8:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_802371EC:
    cmpwi r0, 0x0
    bne L_80237054
    addi r3, r1, 0x6c
    addi r4, r1, 0x1a0
    addi r5, r1, 0x98
    bl fn_80237908
    addi r3, r1, 0x40
    addi r4, r1, 0x148
    addi r5, r1, 0x1a0
    bl fn_80237908
    addi r3, r1, 0x6c
    addi r4, r1, 0x40
    bl fn_80237E04
    cmpwi r3, 0x0
    beq L_8023725C
    lwz r0, 0x30(r1)
    li r4, 0x0
    lwz r5, 0x34(r1)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80237378
    lfd f0, 0x20(r1)
    stfd f0, 0x30(r1)
    b L_80237378
    L_8023725C:
    lbz r0, 0x71(r1)
    cmplwi r0, 0x0
    bne L_80237284
    lbz r0, 0x45(r1)
    cmplwi r0, 0x0
    beq L_8023727C
    li r0, 0x1
    b L_80237368
    L_8023727C:
    li r0, 0x0
    b L_80237368
    L_80237284:
    lbz r0, 0x45(r1)
    cmplwi r0, 0x0
    bne L_80237298
    li r0, 0x0
    b L_80237368
    L_80237298:
    lha r0, 0x6e(r1)
    lha r4, 0x42(r1)
    cmpw r0, r4
    bne L_80237354
    lbz r9, 0x70(r1)
    lbz r6, 0x44(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_802372C0
    mr r0, r6
    L_802372C0:
    addi r4, r1, 0x40
    addi r5, r1, 0x6c
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80237310
    L_802372D8:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_802372F0
    li r0, 0x1
    b L_80237368
    L_802372F0:
    cmplw r8, r7
    bge L_80237300
    li r0, 0x0
    b L_80237368
    L_80237300:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_802372D8
    L_80237310:
    cmpw r0, r9
    bne L_8023734C
    addi r4, r1, 0x40
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_8023734C
    L_80237330:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80237344
    li r0, 0x1
    b L_80237368
    L_80237344:
    addi r4, r4, 0x1
    bdnz L_80237330
    L_8023734C:
    li r0, 0x0
    b L_80237368
    L_80237354:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80237368:
    cmpwi r0, 0x0
    beq L_80237378
    lfd f0, 0x20(r1)
    stfd f0, 0x30(r1)
    L_80237378:
    lbz r0, 0x1a0(r1)
    extsb. r0, r0
    beq L_80237390
    lfd f0, 0x30(r1)
    fneg f0, f0
    stfd f0, 0x30(r1)
    L_80237390:
    lfd f1, 0x30(r1)
    L_80237394:
    lwz r0, 0x1f4(r1)
    lwz r31, 0x1ec(r1)
    lwz r30, 0x1e8(r1)
    lwz r29, 0x1e4(r1)
    mtlr r0
    addi r1, r1, 0x1f0
    blr
}

asm void fn_802373B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    lha r30, 0x2(r3)
    mr r3, r31
    bl fn_80237554
    lbz r0, 0x5(r31)
    cmplwi r0, 0x9
    bgt L_8023753C
    extsh r0, r30
    cmpwi r0, 0x24
    ble L_802373F0
    li r30, 0x24
    L_802373F0:
    extsh. r6, r30
    ble L_802374DC
    lbz r0, 0x4(r31)
    cmpw r6, r0
    bge L_802374DC
    add r5, r31, r6
    lbz r0, 0x5(r5)
    cmplwi r0, 0x5
    ble L_8023741C
    li r0, 0x1
    b L_8023747C
    L_8023741C:
    bge L_80237428
    li r0, -0x1
    b L_8023747C
    L_80237428:
    lbz r3, 0x4(r31)
    addi r4, r5, 0x6
    addi r3, r3, 0x5
    add r3, r31, r3
    subf r0, r4, r3
    mtctr r0
    cmplw r4, r3
    bge L_80237464
    L_80237448:
    lbz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_8023745C
    li r0, 0x1
    b L_8023747C
    L_8023745C:
    addi r4, r4, 0x1
    bdnz L_80237448
    L_80237464:
    lbz r0, 0x4(r5)
    clrlwi. r0, r0, 31
    beq L_80237478
    li r0, 0x1
    b L_8023747C
    L_80237478:
    li r0, -0x1
    L_8023747C:
    cmpwi r0, 0x0
    stb r6, 0x4(r31)
    blt L_802374DC
    addi r5, r31, 0x5
    subi r4, r6, 0x1
    add r4, r5, r4
    li r0, 0x0
    L_80237498:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802374B0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_802374DC
    L_802374B0:
    cmplw r4, r5
    bne L_802374D0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_802374DC
    L_802374D0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80237498
    L_802374DC:
    li r5, 0x0
    b L_802374F8
    L_802374E4:
    lbz r4, 0x4(r31)
    addi r3, r4, 0x1
    addi r0, r4, 0x5
    stb r3, 0x4(r31)
    stbx r5, r31, r0
    L_802374F8:
    lbz r3, 0x4(r31)
    cmpw r3, r6
    blt L_802374E4
    lha r0, 0x2(r31)
    subi r3, r3, 0x1
    li r5, 0x0
    subf r0, r3, r0
    sth r0, 0x2(r31)
    b L_80237530
    L_8023751C:
    addi r4, r5, 0x5
    addi r5, r5, 0x1
    lbzx r3, r31, r4
    addi r0, r3, 0x30
    stbx r0, r31, r4
    L_80237530:
    lbz r0, 0x4(r31)
    cmpw r5, r0
    blt L_8023751C
    L_8023753C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80237554(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lfd f0, lbl_8037A2C0(r0)
    stw r0, 0xb4(r1)
    fcmpu cr0, f0, f1
    stfd f31, 0xa8(r1)
    stmw r26, 0x90(r1)
    mr r30, r3
    stfd f1, 0x8(r1)
    lwz r0, 0x8(r1)
    srwi r0, r0, 31
    extsb r31, r0
    bne L_802375A4
    stb r31, 0x0(r30)
    li r3, 0x0
    li r0, 0x1
    sth r3, 0x2(r30)
    stb r0, 0x4(r30)
    stb r3, 0x5(r30)
    b L_802378F0
    L_802375A4:
    stfd f1, 0x28(r1)
    lis r0, 0x7ff0
    lwz r4, 0x28(r1)
    rlwinm r3, r4, 0, 1, 11
    cmpw r3, r0
    beq L_802375CC
    bge L_80237614
    cmpwi r3, 0x0
    beq L_802375F0
    b L_80237614
    L_802375CC:
    clrlwi. r0, r4, 12
    bne L_802375E0
    lwz r0, 0x2c(r1)
    cmpwi r0, 0x0
    beq L_802375E8
    L_802375E0:
    li r0, 0x1
    b L_80237618
    L_802375E8:
    li r0, 0x2
    b L_80237618
    L_802375F0:
    clrlwi. r0, r4, 12
    bne L_80237604
    lwz r0, 0x2c(r1)
    cmpwi r0, 0x0
    beq L_8023760C
    L_80237604:
    li r0, 0x5
    b L_80237618
    L_8023760C:
    li r0, 0x3
    b L_80237618
    L_80237614:
    li r0, 0x4
    L_80237618:
    cmpwi r0, 0x2
    bgt L_802376C4
    lfd f0, 0x8(r1)
    li r3, 0x0
    stb r31, 0x0(r30)
    lis r0, 0x7ff0
    li r4, 0x1
    stfd f0, 0x20(r1)
    lwz r5, 0x20(r1)
    sth r3, 0x2(r30)
    rlwinm r3, r5, 0, 1, 11
    cmpw r3, r0
    stb r4, 0x4(r30)
    beq L_80237660
    bge L_802376A8
    cmpwi r3, 0x0
    beq L_80237684
    b L_802376A8
    L_80237660:
    clrlwi. r0, r5, 12
    bne L_80237674
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    beq L_8023767C
    L_80237674:
    li r0, 0x1
    b L_802376AC
    L_8023767C:
    li r0, 0x2
    b L_802376AC
    L_80237684:
    clrlwi. r0, r5, 12
    bne L_80237698
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    beq L_802376A0
    L_80237698:
    li r0, 0x5
    b L_802376AC
    L_802376A0:
    li r0, 0x3
    b L_802376AC
    L_802376A8:
    li r0, 0x4
    L_802376AC:
    cmpwi r0, 0x1
    li r0, 0x49
    bne L_802376BC
    li r0, 0x4e
    L_802376BC:
    stb r0, 0x5(r30)
    b L_802378F0
    L_802376C4:
    extsb. r0, r31
    beq L_802376D4
    fneg f0, f1
    stfd f0, 0x8(r1)
    L_802376D4:
    lfd f1, 0x8(r1)
    addi r3, r1, 0x10
    bl fn_8024103C
    fmr f31, f1
    stfd f31, 0x18(r1)
    lwz r8, 0x1c(r1)
    cmplwi r8, 0x0
    beq L_80237760
    li r5, 0x10
    lis r3, 0x1
    li r7, 0x0
    li r6, 0x20
    mr r4, r5
    subi r3, r3, 0x1
    b L_80237754
    L_80237710:
    and. r0, r8, r3
    bne L_80237728
    add r7, r7, r4
    srw r8, r8, r4
    subf r6, r4, r6
    b L_80237730
    L_80237728:
    cmplwi r3, 0x1
    beq L_802377D4
    L_80237730:
    cmpwi r5, 0x1
    ble L_80237744
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    L_80237744:
    cmplwi r3, 0x1
    ble L_80237754
    srw r3, r3, r5
    subf r4, r5, r4
    L_80237754:
    cmpwi r6, 0x0
    bne L_80237710
    b L_802377D4
    L_80237760:
    lwz r0, 0x18(r1)
    li r5, 0x10
    lis r3, 0x1
    li r7, 0x0
    mr r4, r5
    oris r8, r0, 0x10
    subi r3, r3, 0x1
    li r6, 0x20
    b L_802377C8
    L_80237784:
    and. r0, r8, r3
    bne L_8023779C
    add r7, r7, r4
    srw r8, r8, r4
    subf r6, r4, r6
    b L_802377A4
    L_8023779C:
    cmplwi r3, 0x1
    beq L_802377D0
    L_802377A4:
    cmpwi r5, 0x1
    ble L_802377B8
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    L_802377B8:
    cmplwi r3, 0x1
    ble L_802377C8
    srw r3, r3, r5
    subf r4, r5, r4
    L_802377C8:
    cmpwi r6, 0x0
    bne L_80237784
    L_802377D0:
    addi r7, r7, 0x20
    L_802377D4:
    lwz r0, 0x10(r1)
    subfic r26, r7, 0x35
    addi r3, r1, 0x38
    subf r4, r26, r0
    bl fn_80237F10
    fmr f1, f31
    mr r3, r26
    bl fn_802410C8
    addi r3, r1, 0x30
    bl fn_8024128C
    lfd f1, 0x30(r1)
    bl fn_8023597C
    li r28, 0x0
    mr r27, r3
    mr r26, r4
    stb r28, 0x64(r1)
    xor r3, r26, r28
    xor r0, r27, r28
    or. r0, r3, r0
    bne L_80237838
    li r0, 0x1
    sth r28, 0x66(r1)
    stb r0, 0x68(r1)
    stb r28, 0x69(r1)
    b L_802378DC
    L_80237838:
    stb r28, 0x68(r1)
    addi r29, r1, 0x64
    b L_80237888
    L_80237844:
    mr r3, r27
    mr r4, r26
    li r5, 0x0
    li r6, 0xa
    bl __mod2u
    lbz r8, 0x68(r1)
    mr r3, r27
    li r5, 0x0
    li r6, 0xa
    addi r7, r8, 0x1
    addi r0, r8, 0x5
    stb r7, 0x68(r1)
    stbx r4, r29, r0
    mr r4, r26
    bl __div2u
    mr r26, r4
    mr r27, r3
    L_80237888:
    xor r3, r26, r28
    xor r0, r27, r28
    or. r0, r3, r0
    bne L_80237844
    lbz r3, 0x68(r1)
    addi r0, r1, 0x64
    addi r5, r1, 0x69
    addi r4, r3, 0x5
    add r4, r0, r4
    b L_802378C4
    L_802378B0:
    lbz r3, 0x0(r5)
    lbz r0, 0x0(r4)
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    stb r3, 0x0(r4)
    L_802378C4:
    subi r4, r4, 0x1
    cmplw r5, r4
    blt L_802378B0
    lbz r3, 0x68(r1)
    subi r0, r3, 0x1
    sth r0, 0x66(r1)
    L_802378DC:
    mr r3, r30
    addi r4, r1, 0x64
    addi r5, r1, 0x38
    bl fn_80239694
    stb r31, 0x0(r30)
    L_802378F0:
    lfd f31, 0xa8(r1)
    lmw r26, 0x90(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80237908(...) {
    nofralloc
    lwz r0, 0x0(r4)
    lwz r6, 0x4(r4)
    stw r0, 0x0(r3)
    lwz r0, 0x8(r4)
    stw r6, 0x4(r3)
    lwz r6, 0xc(r4)
    stw r0, 0x8(r3)
    lwz r0, 0x10(r4)
    stw r6, 0xc(r3)
    lwz r6, 0x14(r4)
    stw r0, 0x10(r3)
    lwz r0, 0x18(r4)
    stw r6, 0x14(r3)
    lwz r6, 0x1c(r4)
    stw r0, 0x18(r3)
    lwz r0, 0x20(r4)
    stw r6, 0x1c(r3)
    lwz r6, 0x24(r4)
    stw r0, 0x20(r3)
    lhz r0, 0x28(r4)
    stw r6, 0x24(r3)
    sth r0, 0x28(r3)
    lbz r0, 0x5(r5)
    cmplwi r0, 0x0
    beqlr
    lbz r4, 0x4(r3)
    lbz r0, 0x4(r5)
    mr r8, r4
    cmpw r4, r0
    bge L_80237984
    mr r8, r0
    L_80237984:
    lha r4, 0x2(r5)
    lha r0, 0x2(r3)
    subf r0, r4, r0
    add r8, r8, r0
    cmpwi r8, 0x24
    ble L_802379A0
    li r8, 0x24
    L_802379A0:
    li r7, 0x0
    b L_802379BC
    L_802379A8:
    lbz r4, 0x4(r3)
    addi r6, r4, 0x1
    addi r4, r4, 0x5
    stb r6, 0x4(r3)
    stbx r7, r3, r4
    L_802379BC:
    lbz r4, 0x4(r3)
    cmpw r4, r8
    blt L_802379A8
    lbz r7, 0x4(r5)
    addi r4, r3, 0x5
    add r6, r4, r8
    add r7, r7, r0
    cmpw r7, r8
    bge L_802379E4
    add r6, r4, r7
    L_802379E4:
    subf r7, r4, r6
    addi r9, r5, 0x5
    subf r7, r0, r7
    add r10, r9, r7
    mr r11, r10
    b L_80237B38
    L_802379FC:
    lbzu r8, -0x1(r6)
    lbzu r7, -0x1(r10)
    cmplw r8, r7
    bge L_80237B28
    subi r12, r6, 0x1
    b L_80237A18
    L_80237A14:
    subi r12, r12, 0x1
    L_80237A18:
    lbz r7, 0x0(r12)
    cmplwi r7, 0x0
    beq L_80237A14
    cmplw r12, r6
    subf r8, r12, r6
    beq L_80237B28
    srwi. r7, r8, 3
    mtctr r7
    beq L_80237B08
    L_80237A3C:
    lbz r7, 0x0(r12)
    subi r7, r7, 0x1
    stb r7, 0x0(r12)
    lbz r7, 0x1(r12)
    addi r7, r7, 0xa
    stb r7, 0x1(r12)
    lbz r7, 0x1(r12)
    subi r7, r7, 0x1
    stb r7, 0x1(r12)
    lbz r7, 0x2(r12)
    addi r7, r7, 0xa
    stb r7, 0x2(r12)
    lbz r7, 0x2(r12)
    subi r7, r7, 0x1
    stb r7, 0x2(r12)
    lbz r7, 0x3(r12)
    addi r7, r7, 0xa
    stb r7, 0x3(r12)
    lbz r7, 0x3(r12)
    subi r7, r7, 0x1
    stb r7, 0x3(r12)
    lbz r7, 0x4(r12)
    addi r7, r7, 0xa
    stb r7, 0x4(r12)
    lbz r7, 0x4(r12)
    subi r7, r7, 0x1
    stb r7, 0x4(r12)
    lbz r7, 0x5(r12)
    addi r7, r7, 0xa
    stb r7, 0x5(r12)
    lbz r7, 0x5(r12)
    subi r7, r7, 0x1
    stb r7, 0x5(r12)
    lbz r7, 0x6(r12)
    addi r7, r7, 0xa
    stb r7, 0x6(r12)
    lbz r7, 0x6(r12)
    subi r7, r7, 0x1
    stb r7, 0x6(r12)
    lbz r7, 0x7(r12)
    addi r7, r7, 0xa
    stb r7, 0x7(r12)
    lbz r7, 0x7(r12)
    subi r7, r7, 0x1
    stb r7, 0x7(r12)
    lbz r7, 0x8(r12)
    addi r7, r7, 0xa
    stbu r7, 0x8(r12)
    bdnz L_80237A3C
    andi. r8, r8, 0x7
    beq L_80237B28
    L_80237B08:
    mtctr r8
    L_80237B0C:
    lbz r7, 0x0(r12)
    subi r7, r7, 0x1
    stb r7, 0x0(r12)
    lbz r7, 0x1(r12)
    addi r7, r7, 0xa
    stbu r7, 0x1(r12)
    bdnz L_80237B0C
    L_80237B28:
    lbz r8, 0x0(r10)
    lbz r7, 0x0(r6)
    subf r7, r8, r7
    stb r7, 0x0(r6)
    L_80237B38:
    cmplw r6, r4
    ble L_80237B48
    cmplw r10, r9
    bgt L_802379FC
    L_80237B48:
    lbz r8, 0x4(r5)
    subf r9, r9, r11
    cmpw r9, r8
    bge L_80237CFC
    lbz r7, 0x0(r11)
    li r10, 0x0
    cmplwi r7, 0x5
    bge L_80237B70
    li r10, 0x1
    b L_80237BC0
    L_80237B70:
    bne L_80237BC0
    addi r7, r8, 0x5
    addi r6, r11, 0x1
    add r7, r5, r7
    subf r5, r6, r7
    mtctr r5
    cmplw r6, r7
    bge L_80237BA4
    L_80237B90:
    lbz r5, 0x0(r6)
    cmplwi r5, 0x0
    bne L_80237CFC
    addi r6, r6, 0x1
    bdnz L_80237B90
    L_80237BA4:
    add r5, r9, r0
    subi r6, r5, 0x1
    add r6, r4, r6
    lbz r0, 0x0(r6)
    clrlwi. r0, r0, 31
    beq L_80237BC0
    li r10, 0x1
    L_80237BC0:
    cmpwi r10, 0x0
    beq L_80237CFC
    lbz r0, 0x0(r6)
    cmplwi r0, 0x1
    bge L_80237CF0
    subi r8, r6, 0x1
    b L_80237BE0
    L_80237BDC:
    subi r8, r8, 0x1
    L_80237BE0:
    lbz r0, 0x0(r8)
    cmplwi r0, 0x0
    beq L_80237BDC
    cmplw r8, r6
    subf r5, r8, r6
    beq L_80237CF0
    srwi. r0, r5, 3
    mtctr r0
    beq L_80237CD0
    L_80237C04:
    lbz r7, 0x0(r8)
    subi r0, r7, 0x1
    stb r0, 0x0(r8)
    lbz r7, 0x1(r8)
    addi r0, r7, 0xa
    stb r0, 0x1(r8)
    lbz r7, 0x1(r8)
    subi r0, r7, 0x1
    stb r0, 0x1(r8)
    lbz r7, 0x2(r8)
    addi r0, r7, 0xa
    stb r0, 0x2(r8)
    lbz r7, 0x2(r8)
    subi r0, r7, 0x1
    stb r0, 0x2(r8)
    lbz r7, 0x3(r8)
    addi r0, r7, 0xa
    stb r0, 0x3(r8)
    lbz r7, 0x3(r8)
    subi r0, r7, 0x1
    stb r0, 0x3(r8)
    lbz r7, 0x4(r8)
    addi r0, r7, 0xa
    stb r0, 0x4(r8)
    lbz r7, 0x4(r8)
    subi r0, r7, 0x1
    stb r0, 0x4(r8)
    lbz r7, 0x5(r8)
    addi r0, r7, 0xa
    stb r0, 0x5(r8)
    lbz r7, 0x5(r8)
    subi r0, r7, 0x1
    stb r0, 0x5(r8)
    lbz r7, 0x6(r8)
    addi r0, r7, 0xa
    stb r0, 0x6(r8)
    lbz r7, 0x6(r8)
    subi r0, r7, 0x1
    stb r0, 0x6(r8)
    lbz r7, 0x7(r8)
    addi r0, r7, 0xa
    stb r0, 0x7(r8)
    lbz r7, 0x7(r8)
    subi r0, r7, 0x1
    stb r0, 0x7(r8)
    lbz r7, 0x8(r8)
    addi r0, r7, 0xa
    stbu r0, 0x8(r8)
    bdnz L_80237C04
    andi. r5, r5, 0x7
    beq L_80237CF0
    L_80237CD0:
    mtctr r5
    L_80237CD4:
    lbz r7, 0x0(r8)
    subi r0, r7, 0x1
    stb r0, 0x0(r8)
    lbz r7, 0x1(r8)
    addi r0, r7, 0xa
    stbu r0, 0x1(r8)
    bdnz L_80237CD4
    L_80237CF0:
    lbz r5, 0x0(r6)
    subi r0, r5, 0x1
    stb r0, 0x0(r6)
    L_80237CFC:
    mr r6, r4
    b L_80237D08
    L_80237D04:
    addi r6, r6, 0x1
    L_80237D08:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L_80237D04
    cmplw r6, r4
    ble L_80237DC8
    subf r5, r4, r6
    lha r0, 0x2(r3)
    clrlwi r7, r5, 24
    subf r0, r7, r0
    sth r0, 0x2(r3)
    lbz r0, 0x4(r3)
    add r0, r4, r0
    cmplw r6, r0
    subf r5, r6, r0
    bge L_80237DBC
    srwi. r0, r5, 3
    mtctr r0
    beq L_80237DA4
    L_80237D50:
    lbz r0, 0x0(r6)
    stb r0, 0x0(r4)
    lbz r0, 0x1(r6)
    stb r0, 0x1(r4)
    lbz r0, 0x2(r6)
    stb r0, 0x2(r4)
    lbz r0, 0x3(r6)
    stb r0, 0x3(r4)
    lbz r0, 0x4(r6)
    stb r0, 0x4(r4)
    lbz r0, 0x5(r6)
    stb r0, 0x5(r4)
    lbz r0, 0x6(r6)
    stb r0, 0x6(r4)
    lbz r0, 0x7(r6)
    addi r6, r6, 0x8
    stb r0, 0x7(r4)
    addi r4, r4, 0x8
    bdnz L_80237D50
    andi. r5, r5, 0x7
    beq L_80237DBC
    L_80237DA4:
    mtctr r5
    L_80237DA8:
    lbz r0, 0x0(r6)
    addi r6, r6, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    bdnz L_80237DA8
    L_80237DBC:
    lbz r0, 0x4(r3)
    subf r0, r7, r0
    stb r0, 0x4(r3)
    L_80237DC8:
    lbz r0, 0x4(r3)
    addi r4, r3, 0x5
    add r5, r4, r0
    subf r0, r4, r5
    mtctr r0
    cmplw r5, r4
    ble L_80237DF4
    L_80237DE4:
    lbzu r0, -0x1(r5)
    cmplwi r0, 0x0
    bne L_80237DF4
    bdnz L_80237DE4
    L_80237DF4:
    subf r4, r4, r5
    addi r0, r4, 0x1
    stb r0, 0x4(r3)
    blr
}

asm void fn_80237E04(...) {
    nofralloc
    lbz r5, 0x5(r3)
    cmplwi r5, 0x0
    bne L_80237E20
    lbz r0, 0x5(r4)
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
    L_80237E20:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    bne L_80237E38
    cntlzw r0, r5
    srwi r3, r0, 5
    blr
    L_80237E38:
    lha r5, 0x2(r3)
    lha r0, 0x2(r4)
    cmpw r5, r0
    bne L_80237F08
    lbz r7, 0x4(r3)
    lbz r6, 0x4(r4)
    mr r9, r7
    cmpw r7, r6
    ble L_80237E60
    mr r9, r6
    L_80237E60:
    li r8, 0x0
    mtctr r9
    cmpwi r9, 0x0
    ble L_80237E94
    L_80237E70:
    addi r0, r8, 0x5
    lbzx r5, r3, r0
    lbzx r0, r4, r0
    cmplw r5, r0
    beq L_80237E8C
    li r3, 0x0
    blr
    L_80237E8C:
    addi r8, r8, 0x1
    bdnz L_80237E70
    L_80237E94:
    cmpw r9, r7
    bne L_80237ED0
    subf r0, r8, r6
    mtctr r0
    cmpw r8, r6
    bge L_80237F00
    L_80237EAC:
    addi r0, r8, 0x5
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_80237EC4
    li r3, 0x0
    blr
    L_80237EC4:
    addi r8, r8, 0x1
    bdnz L_80237EAC
    b L_80237F00
    L_80237ED0:
    subf r0, r8, r7
    mtctr r0
    cmpw r8, r7
    bge L_80237F00
    L_80237EE0:
    addi r0, r8, 0x5
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_80237EF8
    li r3, 0x0
    blr
    L_80237EF8:
    addi r8, r8, 0x1
    bdnz L_80237EE0
    L_80237F00:
    li r3, 0x1
    blr
    L_80237F08:
    li r3, 0x0
    blr
}

asm void fn_80237F10(...) {
    nofralloc
    L_80237F10:
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    stw r30, 0x68(r1)
    mr r30, r4
    addi r0, r30, 0x40
    cmplwi r0, 0x48
    bgt L_802393EC
    lis r3, jumptable_802A8C60@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A8C60@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, -0x14
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x25
    b L_80237F88
    L_80237F70:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80237F88:
    cmpwi r4, 0x24
    bge L_80237F9C
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80237F70
    L_80237F9C:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80237FF0
    addi r3, r5, 0x1
    b L_80237FD4
    L_80237FC4:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80237FF0
    addi r3, r3, 0x1
    L_80237FD4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80237FC4
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80237FF0:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238004:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8023801C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_8023801C:
    cmplw r4, r5
    bne L_8023803C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_8023803C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238004
    b L_8023967C
    li r0, -0x10
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x53
    b L_80238084
    L_8023806C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238084:
    cmpwi r4, 0x24
    bge L_80238098
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8023806C
    L_80238098:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802380EC
    addi r3, r5, 0x1
    b L_802380D0
    L_802380C0:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802380EC
    addi r3, r3, 0x1
    L_802380D0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802380C0
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802380EC:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238100:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238118
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238118:
    cmplw r4, r5
    bne L_80238138
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238138:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238100
    b L_8023967C
    li r0, -0xa
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x7a
    b L_80238180
    L_80238168:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238180:
    cmpwi r4, 0x24
    bge L_80238194
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238168
    L_80238194:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802381E8
    addi r3, r5, 0x1
    b L_802381CC
    L_802381BC:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802381E8
    addi r3, r3, 0x1
    L_802381CC:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802381BC
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802381E8:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802381FC:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238214
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238214:
    cmplw r4, r5
    bne L_80238234
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238234:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802381FC
    b L_8023967C
    li r0, -0x5
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x92
    b L_8023827C
    L_80238264:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8023827C:
    cmpwi r4, 0x24
    bge L_80238290
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238264
    L_80238290:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802382E4
    addi r3, r5, 0x1
    b L_802382C8
    L_802382B8:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802382E4
    addi r3, r3, 0x1
    L_802382C8:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802382B8
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802382E4:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802382F8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238310
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238310:
    cmplw r4, r5
    bne L_80238330
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238330:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802382F8
    b L_8023967C
    li r0, -0x3
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x9f
    b L_80238378
    L_80238360:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238378:
    cmpwi r4, 0x24
    bge L_8023838C
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238360
    L_8023838C:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802383E0
    addi r3, r5, 0x1
    b L_802383C4
    L_802383B4:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802383E0
    addi r3, r3, 0x1
    L_802383C4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802383B4
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802383E0:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802383F4:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8023840C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_8023840C:
    cmplw r4, r5
    bne L_8023842C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_8023842C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802383F4
    b L_8023967C
    li r0, -0x3
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xa6
    b L_80238474
    L_8023845C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238474:
    cmpwi r4, 0x24
    bge L_80238488
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8023845C
    L_80238488:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802384DC
    addi r3, r5, 0x1
    b L_802384C0
    L_802384B0:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802384DC
    addi r3, r3, 0x1
    L_802384C0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802384B0
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802384DC:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802384F0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238508
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238508:
    cmplw r4, r5
    bne L_80238528
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238528:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802384F0
    b L_8023967C
    li r0, -0x2
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xac
    b L_80238570
    L_80238558:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238570:
    cmpwi r4, 0x24
    bge L_80238584
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238558
    L_80238584:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802385D8
    addi r3, r5, 0x1
    b L_802385BC
    L_802385AC:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802385D8
    addi r3, r3, 0x1
    L_802385BC:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802385AC
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802385D8:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802385EC:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238604
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238604:
    cmplw r4, r5
    bne L_80238624
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238624:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802385EC
    b L_8023967C
    li r0, -0x2
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xb2
    b L_8023866C
    L_80238654:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8023866C:
    cmpwi r4, 0x24
    bge L_80238680
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238654
    L_80238680:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802386D4
    addi r3, r5, 0x1
    b L_802386B8
    L_802386A8:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802386D4
    addi r3, r3, 0x1
    L_802386B8:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802386A8
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802386D4:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802386E8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238700
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238700:
    cmplw r4, r5
    bne L_80238720
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238720:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802386E8
    b L_8023967C
    li r0, -0x2
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xb7
    b L_80238768
    L_80238750:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238768:
    cmpwi r4, 0x24
    bge L_8023877C
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238750
    L_8023877C:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802387D0
    addi r3, r5, 0x1
    b L_802387B4
    L_802387A4:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802387D0
    addi r3, r3, 0x1
    L_802387B4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802387A4
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802387D0:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802387E4:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802387FC
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802387FC:
    cmplw r4, r5
    bne L_8023881C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_8023881C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802387E4
    b L_8023967C
    li r0, -0x1
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xbb
    b L_80238864
    L_8023884C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238864:
    cmpwi r4, 0x24
    bge L_80238878
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8023884C
    L_80238878:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802388CC
    addi r3, r5, 0x1
    b L_802388B0
    L_802388A0:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802388CC
    addi r3, r3, 0x1
    L_802388B0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_802388A0
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802388CC:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802388E0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802388F8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802388F8:
    cmplw r4, r5
    bne L_80238918
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238918:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802388E0
    b L_8023967C
    li r0, -0x1
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xbf
    b L_80238960
    L_80238948:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238960:
    cmpwi r4, 0x24
    bge L_80238974
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238948
    L_80238974:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_802389C8
    addi r3, r5, 0x1
    b L_802389AC
    L_8023899C:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_802389C8
    addi r3, r3, 0x1
    L_802389AC:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8023899C
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_802389C8:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802389DC:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802389F4
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802389F4:
    cmplw r4, r5
    bne L_80238A14
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238A14:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802389DC
    b L_8023967C
    li r0, -0x1
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xc2
    b L_80238A5C
    L_80238A44:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238A5C:
    cmpwi r4, 0x24
    bge L_80238A70
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238A44
    L_80238A70:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80238AC4
    addi r3, r5, 0x1
    b L_80238AA8
    L_80238A98:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80238AC4
    addi r3, r3, 0x1
    L_80238AA8:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80238A98
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80238AC4:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238AD8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238AF0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238AF0:
    cmplw r4, r5
    bne L_80238B10
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238B10:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238AD8
    b L_8023967C
    li r4, 0x0
    lis r3, lbl_8028CA60@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8028CA60@l
    addi r5, r3, 0xc4
    stb r4, 0x0(r31)
    b L_80238B54
    L_80238B3C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238B54:
    cmpwi r4, 0x24
    bge L_80238B68
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238B3C
    L_80238B68:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80238BBC
    addi r3, r5, 0x1
    b L_80238BA0
    L_80238B90:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80238BBC
    addi r3, r3, 0x1
    L_80238BA0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80238B90
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80238BBC:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238BD0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238BE8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238BE8:
    cmplw r4, r5
    bne L_80238C08
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238C08:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238BD0
    b L_8023967C
    li r4, 0x0
    lis r3, lbl_8028CA60@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8028CA60@l
    addi r5, r3, 0xc6
    stb r4, 0x0(r31)
    b L_80238C4C
    L_80238C34:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238C4C:
    cmpwi r4, 0x24
    bge L_80238C60
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238C34
    L_80238C60:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80238CB4
    addi r3, r5, 0x1
    b L_80238C98
    L_80238C88:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80238CB4
    addi r3, r3, 0x1
    L_80238C98:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80238C88
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80238CB4:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238CC8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238CE0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238CE0:
    cmplw r4, r5
    bne L_80238D00
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238D00:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238CC8
    b L_8023967C
    li r4, 0x0
    lis r3, lbl_8028CA60@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8028CA60@l
    addi r5, r3, 0xc8
    stb r4, 0x0(r31)
    b L_80238D44
    L_80238D2C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238D44:
    cmpwi r4, 0x24
    bge L_80238D58
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238D2C
    L_80238D58:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80238DAC
    addi r3, r5, 0x1
    b L_80238D90
    L_80238D80:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80238DAC
    addi r3, r3, 0x1
    L_80238D90:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80238D80
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80238DAC:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238DC0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238DD8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238DD8:
    cmplw r4, r5
    bne L_80238DF8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238DF8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238DC0
    b L_8023967C
    li r4, 0x0
    lis r3, lbl_8028CA60@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8028CA60@l
    addi r5, r3, 0xca
    stb r4, 0x0(r31)
    b L_80238E3C
    L_80238E24:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238E3C:
    cmpwi r4, 0x24
    bge L_80238E50
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238E24
    L_80238E50:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80238EA4
    addi r3, r5, 0x1
    b L_80238E88
    L_80238E78:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80238EA4
    addi r3, r3, 0x1
    L_80238E88:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80238E78
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80238EA4:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238EB8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238ED0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238ED0:
    cmplw r4, r5
    bne L_80238EF0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238EF0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238EB8
    b L_8023967C
    li r0, 0x1
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xcc
    b L_80238F38
    L_80238F20:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80238F38:
    cmpwi r4, 0x24
    bge L_80238F4C
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80238F20
    L_80238F4C:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80238FA0
    addi r3, r5, 0x1
    b L_80238F84
    L_80238F74:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80238FA0
    addi r3, r3, 0x1
    L_80238F84:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80238F74
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80238FA0:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80238FB4:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80238FCC
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_80238FCC:
    cmplw r4, r5
    bne L_80238FEC
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_80238FEC:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80238FB4
    b L_8023967C
    li r0, 0x1
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xcf
    b L_80239034
    L_8023901C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80239034:
    cmpwi r4, 0x24
    bge L_80239048
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8023901C
    L_80239048:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_8023909C
    addi r3, r5, 0x1
    b L_80239080
    L_80239070:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8023909C
    addi r3, r3, 0x1
    L_80239080:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80239070
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_8023909C:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802390B0:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802390C8
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802390C8:
    cmplw r4, r5
    bne L_802390E8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_802390E8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802390B0
    b L_8023967C
    li r0, 0x1
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd2
    b L_80239130
    L_80239118:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80239130:
    cmpwi r4, 0x24
    bge L_80239144
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80239118
    L_80239144:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80239198
    addi r3, r5, 0x1
    b L_8023917C
    L_8023916C:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80239198
    addi r3, r3, 0x1
    L_8023917C:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8023916C
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80239198:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802391AC:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802391C4
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802391C4:
    cmplw r4, r5
    bne L_802391E4
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_802391E4:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802391AC
    b L_8023967C
    li r0, 0x2
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd5
    b L_8023922C
    L_80239214:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8023922C:
    cmpwi r4, 0x24
    bge L_80239240
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80239214
    L_80239240:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80239294
    addi r3, r5, 0x1
    b L_80239278
    L_80239268:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80239294
    addi r3, r3, 0x1
    L_80239278:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80239268
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80239294:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802392A8:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802392C0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802392C0:
    cmplw r4, r5
    bne L_802392E0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_802392E0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802392A8
    b L_8023967C
    li r0, 0x2
    lis r3, lbl_8028CA60@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8028CA60@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd9
    b L_80239328
    L_80239310:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80239328:
    cmpwi r4, 0x24
    bge L_8023933C
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80239310
    L_8023933C:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8023967C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023967C
    bgt L_80239390
    addi r3, r5, 0x1
    b L_80239374
    L_80239364:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80239390
    addi r3, r3, 0x1
    L_80239374:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80239364
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8023967C
    L_80239390:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_802393A4:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802393BC
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023967C
    L_802393BC:
    cmplw r4, r5
    bne L_802393DC
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8023967C
    L_802393DC:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_802393A4
    b L_8023967C
    L_802393EC:
    srwi r0, r30, 31
    addi r3, r1, 0x34
    add r0, r0, r30
    srawi r4, r0, 1
    bl fn_80237F10
    addi r4, r1, 0x34
    mr r3, r31
    mr r5, r4
    bl fn_80239694
    clrlwi. r0, r30, 31
    beq L_8023967C
    lwz r3, 0x0(r31)
    cmpwi r30, 0x0
    lwz r0, 0x4(r31)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x8(r31)
    lwz r0, 0xc(r31)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r3, 0x10(r31)
    lwz r0, 0x14(r31)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r3, 0x18(r31)
    lwz r0, 0x1c(r31)
    stw r3, 0x20(r1)
    stw r0, 0x24(r1)
    lwz r3, 0x20(r31)
    lwz r0, 0x24(r31)
    stw r3, 0x28(r1)
    stw r0, 0x2c(r1)
    lhz r0, 0x28(r31)
    sth r0, 0x30(r1)
    ble L_80239570
    li r5, 0x0
    lis r3, lbl_8028CA60@ha
    addi r4, r3, lbl_8028CA60@l
    sth r5, 0x36(r1)
    addi r3, r1, 0x34
    stb r5, 0x34(r1)
    addi r6, r4, 0xc6
    b L_802394B0
    L_80239498:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L_802394B0:
    cmpwi r5, 0x24
    bge L_802394C4
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_80239498
    L_802394C4:
    stb r5, 0x38(r1)
    lbz r3, 0x0(r6)
    extsb. r0, r3
    beq L_8023966C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023966C
    bgt L_80239518
    addi r3, r6, 0x1
    b L_802394FC
    L_802394EC:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L_80239518
    addi r3, r3, 0x1
    L_802394FC:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_802394EC
    addi r3, r1, 0x38
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L_8023966C
    L_80239518:
    lbz r3, 0x38(r1)
    addi r5, r1, 0x39
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8023952C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80239544
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023966C
    L_80239544:
    cmplw r4, r5
    bne L_80239564
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x36(r1)
    addi r0, r3, 0x1
    sth r0, 0x36(r1)
    b L_8023966C
    L_80239564:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8023952C
    L_80239570:
    li r5, 0x0
    lis r3, lbl_8028CA60@ha
    li r0, -0x1
    stb r5, 0x34(r1)
    addi r3, r3, lbl_8028CA60@l
    addi r6, r3, 0xc2
    sth r0, 0x36(r1)
    addi r3, r1, 0x34
    b L_802395AC
    L_80239594:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L_802395AC:
    cmpwi r5, 0x24
    bge L_802395C0
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_80239594
    L_802395C0:
    stb r5, 0x38(r1)
    lbz r3, 0x0(r6)
    extsb. r0, r3
    beq L_8023966C
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8023966C
    bgt L_80239614
    addi r3, r6, 0x1
    b L_802395F8
    L_802395E8:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L_80239614
    addi r3, r3, 0x1
    L_802395F8:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_802395E8
    addi r3, r1, 0x38
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L_8023966C
    L_80239614:
    lbz r3, 0x38(r1)
    addi r5, r1, 0x39
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80239628:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80239640
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8023966C
    L_80239640:
    cmplw r4, r5
    bne L_80239660
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x36(r1)
    addi r0, r3, 0x1
    sth r0, 0x36(r1)
    b L_8023966C
    L_80239660:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80239628
    L_8023966C:
    mr r3, r31
    addi r4, r1, 0x8
    addi r5, r1, 0x34
    bl fn_80239694
    L_8023967C:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80239694(...) {
    nofralloc
    stwu r1, -0x70(r1)
    lis r7, 0xcccd
    lbz r12, 0x4(r5)
    li r0, 0x0
    stmw r27, 0x5c(r1)
    addi r8, r1, 0x8
    lbz r31, 0x4(r4)
    subi r29, r12, 0x1
    subi r9, r7, 0x3333
    li r30, 0x0
    add r29, r31, r29
    addi r6, r29, 0x1
    add r6, r8, r6
    stb r0, 0x0(r3)
    mr r0, r6
    b L_802397FC
    L_802396D4:
    subi r8, r12, 0x1
    subf r7, r8, r29
    subic. r7, r7, 0x1
    bge L_802396EC
    li r7, 0x0
    subi r8, r29, 0x1
    L_802396EC:
    addi r10, r8, 0x1
    subf r11, r7, r31
    cmpw r10, r11
    addi r28, r7, 0x5
    addi r27, r8, 0x5
    add r28, r4, r28
    add r27, r5, r27
    ble L_80239710
    mr r10, r11
    L_80239710:
    cmpwi r10, 0x0
    mr r8, r10
    ble L_802397DC
    srwi. r7, r10, 3
    mtctr r7
    beq L_802397BC
    L_80239728:
    lbz r11, 0x0(r28)
    lbz r10, 0x0(r27)
    mullw r7, r11, r10
    lbz r11, 0x1(r28)
    lbz r10, -0x1(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x2(r28)
    lbz r10, -0x2(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x3(r28)
    lbz r10, -0x3(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x4(r28)
    lbz r10, -0x4(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x5(r28)
    lbz r10, -0x5(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x6(r28)
    lbz r10, -0x6(r27)
    add r30, r30, r7
    mullw r7, r11, r10
    lbz r11, 0x7(r28)
    lbz r10, -0x7(r27)
    addi r28, r28, 0x8
    subi r27, r27, 0x8
    add r30, r30, r7
    mullw r7, r11, r10
    add r30, r30, r7
    bdnz L_80239728
    andi. r8, r8, 0x7
    beq L_802397DC
    L_802397BC:
    mtctr r8
    L_802397C0:
    lbz r11, 0x0(r28)
    addi r28, r28, 0x1
    lbz r10, 0x0(r27)
    subi r27, r27, 0x1
    mullw r7, r11, r10
    add r30, r30, r7
    bdnz L_802397C0
    L_802397DC:
    mulhwu r8, r9, r30
    subi r29, r29, 0x1
    mr r7, r8
    srwi r8, r8, 3
    mulli r8, r8, 0xa
    subf r8, r8, r30
    srwi r30, r7, 3
    stbu r8, -0x1(r6)
    L_802397FC:
    cmpwi r29, 0x0
    bgt L_802396D4
    lha r7, 0x2(r4)
    cmplwi r30, 0x0
    lha r4, 0x2(r5)
    add r4, r7, r4
    sth r4, 0x2(r3)
    beq L_8023982C
    stbu r30, -0x1(r6)
    lha r4, 0x2(r3)
    addi r4, r4, 0x1
    sth r4, 0x2(r3)
    L_8023982C:
    li r7, 0x0
    b L_80239848
    L_80239834:
    lbz r5, 0x0(r6)
    addi r4, r7, 0x5
    addi r7, r7, 0x1
    addi r6, r6, 0x1
    stbx r5, r3, r4
    L_80239848:
    cmpwi r7, 0x24
    bge L_80239858
    cmplw r6, r0
    blt L_80239834
    L_80239858:
    cmplw r6, r0
    stb r7, 0x4(r3)
    bge L_80239900
    lbz r4, 0x0(r6)
    cmplwi r4, 0x5
    blt L_80239900
    bne L_802398A8
    addi r5, r6, 0x1
    subf r4, r5, r0
    mtctr r4
    cmplw r5, r0
    bge L_8023989C
    L_80239888:
    lbz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_802398A8
    addi r5, r5, 0x1
    bdnz L_80239888
    L_8023989C:
    lbz r0, -0x1(r6)
    clrlwi. r0, r0, 31
    beq L_80239900
    L_802398A8:
    lbz r4, 0x4(r3)
    addi r6, r3, 0x5
    li r0, 0x0
    subi r5, r4, 0x1
    add r5, r6, r5
    L_802398BC:
    lbz r4, 0x0(r5)
    cmplwi r4, 0x9
    bge L_802398D4
    addi r0, r4, 0x1
    stb r0, 0x0(r5)
    b L_80239900
    L_802398D4:
    cmplw r5, r6
    bne L_802398F4
    li r0, 0x1
    stb r0, 0x0(r5)
    lha r4, 0x2(r3)
    addi r0, r4, 0x1
    sth r0, 0x2(r3)
    b L_80239900
    L_802398F4:
    stb r0, 0x0(r5)
    subi r5, r5, 0x1
    b L_802398BC
    L_80239900:
    lmw r27, 0x5c(r1)
    addi r1, r1, 0x70
    blr
}
