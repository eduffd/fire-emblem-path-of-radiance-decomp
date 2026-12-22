extern void fn_80227D9C(...);
extern void fn_80228E1C(...);
extern void fn_80228FC0(...);
extern void fn_80229374(...);
extern void fn_80229870(...);
extern void fn_8022997C(...);
extern void fn_8022B100(...);
extern void __div2u(...);
extern void __mod2u(...);
extern void fn_802273DC(...);
extern void fn_80232790(...);
extern void fn_802329D4(...);
extern void fn_80232A60(...);
extern void fn_80232C24(...);
extern void fn_80232EB0(...);
extern unsigned char jumptable_8029C940;
extern unsigned char lbl_8027D7E0;
extern unsigned char lbl_8029C900;
extern unsigned char lbl_8029CA68;
extern unsigned char lbl_8029CB68;
extern unsigned char lbl_80364A6C;
extern unsigned char lbl_80364A78;
extern unsigned char lbl_803698B8;
extern unsigned char lbl_803698C0;
extern unsigned char lbl_803698C8;
extern unsigned char lbl_803698D0;
extern unsigned char lbl_803698D8;
extern unsigned char lbl_803698E0;

asm void fn_80227D9C(...) {
    nofralloc
    stwu r1, -0x1f0(r1)
    mflr r0
    stw r0, 0x1f4(r1)
    lbz r0, 0x4(r3)
    stw r31, 0x1ec(r1)
    cmplwi r0, 0x0
    stw r30, 0x1e8(r1)
    stw r29, 0x1e4(r1)
    bne L_80227DE4
    lbz r0, 0x0(r3)
    lfd f1, lbl_803698B8(r0)
    extsb. r0, r0
    bne L_80227DD8
    lfd f2, lbl_803698C0(r0)
    b L_80227DDC
    L_80227DD8:
    lfd f2, lbl_803698C8(r0)
    L_80227DDC:
    bl fn_80232790
    b L_80228E00
    L_80227DE4:
    lbz r0, 0x5(r3)
    cmpwi r0, 0x49
    beq L_80227E30
    bge L_80227E00
    cmpwi r0, 0x30
    beq L_80227E0C
    b L_80227F80
    L_80227E00:
    cmpwi r0, 0x4e
    beq L_80227E58
    b L_80227F80
    L_80227E0C:
    lbz r0, 0x0(r3)
    lfd f1, lbl_803698B8(r0)
    extsb. r0, r0
    bne L_80227E24
    lfd f2, lbl_803698C0(r0)
    b L_80227E28
    L_80227E24:
    lfd f2, lbl_803698C8(r0)
    L_80227E28:
    bl fn_80232790
    b L_80228E00
    L_80227E30:
    lbz r0, 0x0(r3)
    lis r3, lbl_80364A6C@ha
    lfs f1, lbl_80364A6C@l(r3)
    extsb. r0, r0
    bne L_80227E4C
    lfd f2, lbl_803698C0(r0)
    b L_80227E50
    L_80227E4C:
    lfd f2, lbl_803698C8(r0)
    L_80227E50:
    bl fn_80232790
    b L_80228E00
    L_80227E58:
    lbz r0, 0x0(r3)
    li r5, 0x0
    lis r4, 0x7ff0
    stw r5, 0x3c(r1)
    extsb. r0, r0
    stw r4, 0x38(r1)
    beq L_80227E84
    lis r0, 0x8000
    stw r5, 0x3c(r1)
    or r0, r4, r0
    stw r0, 0x38(r1)
    L_80227E84:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x1
    bne L_80227EA4
    lwz r3, 0x38(r1)
    lis r0, 0x8
    or r0, r3, r0
    stw r0, 0x38(r1)
    b L_80227F78
    L_80227EA4:
    cmpwi r0, 0xe
    mr r6, r0
    addi r7, r1, 0x39
    li r8, 0x0
    li r9, 0x1
    ble L_80227EC0
    li r6, 0xe
    L_80227EC0:
    lis r4, lbl_8029CA68@ha
    subi r0, r6, 0x1
    addi r5, r4, lbl_8029CA68@l
    li r10, 0x1
    mtctr r0
    cmpwi r6, 0x1
    ble L_80227F60
    L_80227EDC:
    addi r0, r10, 0x5
    lbzx r6, r3, r0
    lbzx r0, r5, r6
    rlwinm. r0, r0, 0, 27, 27
    beq L_80227EF8
    subi r4, r6, 0x30
    b L_80227F1C
    L_80227EF8:
    cmpwi r6, -0x1
    bne L_80227F08
    li r4, -0x1
    b L_80227F14
    L_80227F08:
    lis r4, lbl_8029CB68@ha
    addi r4, r4, lbl_8029CB68@l
    lbzx r4, r4, r6
    L_80227F14:
    subi r0, r4, 0x57
    clrlwi r4, r0, 24
    L_80227F1C:
    clrlwi. r0, r4, 24
    beq L_80227F28
    li r8, 0x1
    L_80227F28:
    cmpwi r9, 0x0
    beq L_80227F44
    lbz r0, 0x0(r7)
    or r0, r0, r4
    stb r0, 0x0(r7)
    addi r7, r7, 0x1
    b L_80227F4C
    L_80227F44:
    clrlslwi r0, r4, 28, 4
    stb r0, 0x0(r7)
    L_80227F4C:
    cntlzw r0, r9
    addi r10, r10, 0x1
    srwi r0, r0, 5
    mr r9, r0
    bdnz L_80227EDC
    L_80227F60:
    cmpwi r8, 0x0
    bne L_80227F78
    lwz r3, 0x38(r1)
    lis r0, 0x8
    or r0, r3, r0
    stw r0, 0x38(r1)
    L_80227F78:
    lfd f1, 0x38(r1)
    b L_80228E00
    L_80227F80:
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
    bge L_80228088
    srwi. r3, r4, 3
    mtctr r3
    beq L_80228070
    L_80228000:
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
    bdnz L_80228000
    andi. r4, r4, 0x7
    beq L_80228088
    L_80228070:
    mtctr r4
    L_80228074:
    lbz r3, 0x0(r31)
    subi r3, r3, 0x30
    stb r3, 0x0(r31)
    addi r31, r31, 0x1
    bdnz L_80228074
    L_80228088:
    lbz r4, 0x1a5(r1)
    lis r7, 0x4330
    lis r3, lbl_8029C900@ha
    stw r7, 0x1d0(r1)
    lfd f3, lbl_803698D8(r0)
    addi r8, r30, 0x1
    stw r4, 0x1d4(r1)
    addi r5, r3, lbl_8029C900@l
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
    b L_802281D8
    L_802280D4:
    subf r4, r8, r0
    li r9, 0x0
    slwi r3, r4, 29
    srwi r4, r4, 31
    subf r3, r4, r3
    rotlwi r3, r3, 3
    add. r10, r3, r4
    bne L_802280F8
    li r10, 0x8
    L_802280F8:
    cmpwi r10, 0x0
    mr r4, r10
    ble L_80228198
    srwi. r3, r10, 3
    mtctr r3
    beq L_80228180
    L_80228110:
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
    bdnz L_80228110
    andi. r4, r4, 0x7
    beq L_80228198
    L_80228180:
    mtctr r4
    L_80228184:
    mulli r3, r9, 0xa
    lbz r6, 0x0(r8)
    addi r8, r8, 0x1
    add r9, r6, r3
    bdnz L_80228184
    L_80228198:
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
    beq L_802281D0
    fcmpu cr0, f1, f0
    beq L_802281E0
    L_802281D0:
    stfd f0, 0x30(r1)
    subf r31, r10, r31
    L_802281D8:
    cmplw r8, r0
    blt L_802280D4
    L_802281E0:
    cmpwi r31, 0x0
    bge L_8022821C
    neg r3, r31
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x1d0(r1)
    lfd f2, lbl_803698E0(r0)
    stw r3, 0x1d4(r1)
    lfd f1, lbl_803698D0(r0)
    lfd f0, 0x1d0(r1)
    fsub f2, f0, f2
    bl fn_80232EB0
    lfd f0, 0x30(r1)
    fdiv f1, f0, f1
    b L_80228248
    L_8022821C:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x1dc(r1)
    lfd f2, lbl_803698E0(r0)
    stw r0, 0x1d8(r1)
    lfd f1, lbl_803698D0(r0)
    lfd f0, 0x1d8(r1)
    fsub f2, f0, f2
    bl fn_80232EB0
    lfd f0, 0x30(r1)
    fmul f1, f0, f1
    L_80228248:
    stfd f1, 0x30(r1)
    mr r3, r31
    bl fn_80232A60
    stfd f1, 0x18(r1)
    lis r0, 0x7ff0
    lwz r4, 0x18(r1)
    stfd f1, 0x30(r1)
    rlwinm r3, r4, 0, 1, 11
    cmpw r3, r0
    beq L_80228280
    bge L_802282C8
    cmpwi r3, 0x0
    beq L_802282A4
    b L_802282C8
    L_80228280:
    clrlwi. r0, r4, 12
    bne L_80228294
    lwz r0, 0x1c(r1)
    cmpwi r0, 0x0
    beq L_8022829C
    L_80228294:
    li r0, 0x1
    b L_802282CC
    L_8022829C:
    li r0, 0x2
    b L_802282CC
    L_802282A4:
    clrlwi. r0, r4, 12
    bne L_802282B8
    lwz r0, 0x1c(r1)
    cmpwi r0, 0x0
    beq L_802282C0
    L_802282B8:
    li r0, 0x5
    b L_802282CC
    L_802282C0:
    li r0, 0x3
    b L_802282CC
    L_802282C8:
    li r0, 0x4
    L_802282CC:
    cmpwi r0, 0x2
    bne L_802284EC
    li r5, 0x0
    li r0, 0x134
    lis r3, lbl_8027D7E0@ha
    stb r5, 0x174(r1)
    addi r6, r3, lbl_8027D7E0@l
    sth r0, 0x176(r1)
    addi r3, r1, 0x174
    b L_8022830C
    L_802282F4:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L_8022830C:
    cmpwi r5, 0x24
    bge L_80228320
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_802282F4
    L_80228320:
    lbz r3, 0x0(r6)
    stb r5, 0x178(r1)
    extsb. r0, r3
    beq L_802283CC
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_802283CC
    bgt L_80228374
    addi r3, r6, 0x1
    b L_80228358
    L_80228348:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L_80228374
    addi r3, r3, 0x1
    L_80228358:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_80228348
    addi r3, r1, 0x178
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L_802283CC
    L_80228374:
    lbz r3, 0x178(r1)
    addi r5, r1, 0x179
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80228388:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_802283A0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_802283CC
    L_802283A0:
    cmplw r4, r5
    bne L_802283C0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x176(r1)
    addi r0, r3, 0x1
    sth r0, 0x176(r1)
    b L_802283CC
    L_802283C0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80228388
    L_802283CC:
    lbz r0, 0x179(r1)
    cmplwi r0, 0x0
    bne L_802283F4
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    beq L_802283EC
    li r0, 0x1
    b L_802284D8
    L_802283EC:
    li r0, 0x0
    b L_802284D8
    L_802283F4:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80228408
    li r0, 0x0
    b L_802284D8
    L_80228408:
    lha r0, 0x176(r1)
    lha r4, 0x1a2(r1)
    cmpw r0, r4
    bne L_802284C4
    lbz r9, 0x178(r1)
    lbz r6, 0x1a4(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80228430
    mr r0, r6
    L_80228430:
    addi r4, r1, 0x1a0
    addi r5, r1, 0x174
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80228480
    L_80228448:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80228460
    li r0, 0x1
    b L_802284D8
    L_80228460:
    cmplw r8, r7
    bge L_80228470
    li r0, 0x0
    b L_802284D8
    L_80228470:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80228448
    L_80228480:
    cmpw r0, r9
    bne L_802284BC
    addi r4, r1, 0x1a0
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_802284BC
    L_802284A0:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_802284B4
    li r0, 0x1
    b L_802284D8
    L_802284B4:
    addi r4, r4, 0x1
    bdnz L_802284A0
    L_802284BC:
    li r0, 0x0
    b L_802284D8
    L_802284C4:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_802284D8:
    cmpwi r0, 0x0
    bne L_80228DE4
    lis r3, lbl_80364A78@ha
    lfd f0, lbl_80364A78@l(r3)
    stfd f0, 0x30(r1)
    L_802284EC:
    lfd f1, 0x30(r1)
    addi r3, r1, 0x148
    bl fn_80228FC0
    addi r3, r1, 0x148
    addi r4, r1, 0x1a0
    bl fn_80229870
    cmpwi r3, 0x0
    bne L_80228DE4
    lbz r0, 0x14d(r1)
    cmplwi r0, 0x0
    bne L_80228534
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    beq L_8022852C
    li r0, 0x1
    b L_80228618
    L_8022852C:
    li r0, 0x0
    b L_80228618
    L_80228534:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80228548
    li r0, 0x0
    b L_80228618
    L_80228548:
    lha r0, 0x14a(r1)
    lha r4, 0x1a2(r1)
    cmpw r0, r4
    bne L_80228604
    lbz r9, 0x14c(r1)
    lbz r6, 0x1a4(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80228570
    mr r0, r6
    L_80228570:
    addi r4, r1, 0x1a0
    addi r5, r1, 0x148
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_802285C0
    L_80228588:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_802285A0
    li r0, 0x1
    b L_80228618
    L_802285A0:
    cmplw r8, r7
    bge L_802285B0
    li r0, 0x0
    b L_80228618
    L_802285B0:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80228588
    L_802285C0:
    cmpw r0, r9
    bne L_802285FC
    addi r4, r1, 0x1a0
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_802285FC
    L_802285E0:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_802285F4
    li r0, 0x1
    b L_80228618
    L_802285F4:
    addi r4, r4, 0x1
    bdnz L_802285E0
    L_802285FC:
    li r0, 0x0
    b L_80228618
    L_80228604:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80228618:
    cmpwi r0, 0x0
    beq L_80228A8C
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
    beq L_80228674
    bge L_802286BC
    cmpwi r3, 0x0
    beq L_80228698
    b L_802286BC
    L_80228674:
    clrlwi. r0, r4, 12
    bne L_80228688
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_80228690
    L_80228688:
    li r0, 0x1
    b L_802286C0
    L_80228690:
    li r0, 0x2
    b L_802286C0
    L_80228698:
    clrlwi. r0, r4, 12
    bne L_802286AC
    lwz r0, 0x14(r1)
    cmpwi r0, 0x0
    beq L_802286B4
    L_802286AC:
    li r0, 0x5
    b L_802286C0
    L_802286B4:
    li r0, 0x3
    b L_802286C0
    L_802286BC:
    li r0, 0x4
    L_802286C0:
    cmpwi r0, 0x2
    bne L_802286D0
    stfd f1, 0x30(r1)
    b L_80228DE4
    L_802286D0:
    addi r3, r1, 0x11c
    bl fn_80228FC0
    lis r29, 0x7ff0
    b L_802287EC
    L_802286E0:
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
    beq L_80228788
    bge L_802287D0
    cmpwi r0, 0x0
    beq L_802287AC
    b L_802287D0
    L_80228788:
    clrlwi. r0, r31, 12
    bne L_8022879C
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    beq L_802287A4
    L_8022879C:
    li r0, 0x1
    b L_802287D4
    L_802287A4:
    li r0, 0x2
    b L_802287D4
    L_802287AC:
    clrlwi. r0, r31, 12
    bne L_802287C0
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    beq L_802287C8
    L_802287C0:
    li r0, 0x5
    b L_802287D4
    L_802287C8:
    li r0, 0x3
    b L_802287D4
    L_802287D0:
    li r0, 0x4
    L_802287D4:
    cmpwi r0, 0x2
    bne L_802287E4
    stfd f1, 0x30(r1)
    b L_80228DE4
    L_802287E4:
    addi r3, r1, 0x11c
    bl fn_80228FC0
    L_802287EC:
    lbz r0, 0x121(r1)
    cmplwi r0, 0x0
    bne L_80228814
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    beq L_8022880C
    li r0, 0x1
    b L_802288FC
    L_8022880C:
    li r0, 0x0
    b L_802288FC
    L_80228814:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80228828
    li r0, 0x0
    b L_802288FC
    L_80228828:
    lha r0, 0x11e(r1)
    lha r4, 0x1a2(r1)
    cmpw r0, r4
    bne L_802288E8
    lbz r9, 0x120(r1)
    lbz r6, 0x1a4(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80228850
    mr r0, r6
    L_80228850:
    addi r4, r1, 0x1a0
    addi r5, r1, 0x11c
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_802288A0
    L_80228868:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80228880
    li r0, 0x1
    b L_802288FC
    L_80228880:
    cmplw r8, r7
    bge L_80228890
    li r0, 0x0
    b L_802288FC
    L_80228890:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80228868
    L_802288A0:
    cmpw r0, r9
    bne L_802288E0
    addi r4, r1, 0x1a0
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_802288E0
    L_802288C0:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_802288D4
    li r0, 0x1
    b L_802288FC
    L_802288D4:
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    bdnz L_802288C0
    L_802288E0:
    li r0, 0x0
    b L_802288FC
    L_802288E8:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_802288FC:
    cmpwi r0, 0x0
    bne L_802286E0
    addi r3, r1, 0xf0
    addi r4, r1, 0x1a0
    addi r5, r1, 0x148
    bl fn_80229374
    addi r3, r1, 0xc4
    addi r4, r1, 0x11c
    addi r5, r1, 0x1a0
    bl fn_80229374
    addi r3, r1, 0xf0
    addi r4, r1, 0xc4
    bl fn_80229870
    cmpwi r3, 0x0
    beq L_8022896C
    lwz r0, 0x30(r1)
    li r4, 0x0
    lwz r5, 0x34(r1)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80228DE4
    lfd f0, 0x28(r1)
    stfd f0, 0x30(r1)
    b L_80228DE4
    L_8022896C:
    lbz r0, 0xf5(r1)
    cmplwi r0, 0x0
    bne L_80228994
    lbz r0, 0xc9(r1)
    cmplwi r0, 0x0
    beq L_8022898C
    li r0, 0x1
    b L_80228A78
    L_8022898C:
    li r0, 0x0
    b L_80228A78
    L_80228994:
    lbz r0, 0xc9(r1)
    cmplwi r0, 0x0
    bne L_802289A8
    li r0, 0x0
    b L_80228A78
    L_802289A8:
    lha r0, 0xf2(r1)
    lha r4, 0xc6(r1)
    cmpw r0, r4
    bne L_80228A64
    lbz r9, 0xf4(r1)
    lbz r6, 0xc8(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_802289D0
    mr r0, r6
    L_802289D0:
    addi r4, r1, 0xc4
    addi r5, r1, 0xf0
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80228A20
    L_802289E8:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80228A00
    li r0, 0x1
    b L_80228A78
    L_80228A00:
    cmplw r8, r7
    bge L_80228A10
    li r0, 0x0
    b L_80228A78
    L_80228A10:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_802289E8
    L_80228A20:
    cmpw r0, r9
    bne L_80228A5C
    addi r4, r1, 0xc4
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80228A5C
    L_80228A40:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80228A54
    li r0, 0x1
    b L_80228A78
    L_80228A54:
    addi r4, r4, 0x1
    bdnz L_80228A40
    L_80228A5C:
    li r0, 0x0
    b L_80228A78
    L_80228A64:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80228A78:
    cmpwi r0, 0x0
    bne L_80228DE4
    lfd f0, 0x28(r1)
    stfd f0, 0x30(r1)
    b L_80228DE4
    L_80228A8C:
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
    bl fn_80228FC0
    b L_80228B48
    L_80228AC0:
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
    bl fn_80228FC0
    L_80228B48:
    lbz r0, 0x1a5(r1)
    cmplwi r0, 0x0
    bne L_80228B70
    lbz r0, 0x9d(r1)
    cmplwi r0, 0x0
    beq L_80228B68
    li r0, 0x1
    b L_80228C58
    L_80228B68:
    li r0, 0x0
    b L_80228C58
    L_80228B70:
    lbz r0, 0x9d(r1)
    cmplwi r0, 0x0
    bne L_80228B84
    li r0, 0x0
    b L_80228C58
    L_80228B84:
    lha r0, 0x1a2(r1)
    lha r4, 0x9a(r1)
    cmpw r0, r4
    bne L_80228C44
    lbz r9, 0x1a4(r1)
    lbz r6, 0x9c(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80228BAC
    mr r0, r6
    L_80228BAC:
    addi r4, r1, 0x98
    addi r5, r1, 0x1a0
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80228BFC
    L_80228BC4:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80228BDC
    li r0, 0x1
    b L_80228C58
    L_80228BDC:
    cmplw r8, r7
    bge L_80228BEC
    li r0, 0x0
    b L_80228C58
    L_80228BEC:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80228BC4
    L_80228BFC:
    cmpw r0, r9
    bne L_80228C3C
    addi r4, r1, 0x98
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80228C3C
    L_80228C1C:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80228C30
    li r0, 0x1
    b L_80228C58
    L_80228C30:
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    bdnz L_80228C1C
    L_80228C3C:
    li r0, 0x0
    b L_80228C58
    L_80228C44:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80228C58:
    cmpwi r0, 0x0
    bne L_80228AC0
    addi r3, r1, 0x6c
    addi r4, r1, 0x1a0
    addi r5, r1, 0x98
    bl fn_80229374
    addi r3, r1, 0x40
    addi r4, r1, 0x148
    addi r5, r1, 0x1a0
    bl fn_80229374
    addi r3, r1, 0x6c
    addi r4, r1, 0x40
    bl fn_80229870
    cmpwi r3, 0x0
    beq L_80228CC8
    lwz r0, 0x30(r1)
    li r4, 0x0
    lwz r5, 0x34(r1)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_80228DE4
    lfd f0, 0x20(r1)
    stfd f0, 0x30(r1)
    b L_80228DE4
    L_80228CC8:
    lbz r0, 0x71(r1)
    cmplwi r0, 0x0
    bne L_80228CF0
    lbz r0, 0x45(r1)
    cmplwi r0, 0x0
    beq L_80228CE8
    li r0, 0x1
    b L_80228DD4
    L_80228CE8:
    li r0, 0x0
    b L_80228DD4
    L_80228CF0:
    lbz r0, 0x45(r1)
    cmplwi r0, 0x0
    bne L_80228D04
    li r0, 0x0
    b L_80228DD4
    L_80228D04:
    lha r0, 0x6e(r1)
    lha r4, 0x42(r1)
    cmpw r0, r4
    bne L_80228DC0
    lbz r9, 0x70(r1)
    lbz r6, 0x44(r1)
    mr r0, r9
    cmpw r9, r6
    ble L_80228D2C
    mr r0, r6
    L_80228D2C:
    addi r4, r1, 0x40
    addi r5, r1, 0x6c
    li r3, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_80228D7C
    L_80228D44:
    lbz r7, 0x5(r5)
    lbz r8, 0x5(r4)
    cmplw r7, r8
    bge L_80228D5C
    li r0, 0x1
    b L_80228DD4
    L_80228D5C:
    cmplw r8, r7
    bge L_80228D6C
    li r0, 0x0
    b L_80228DD4
    L_80228D6C:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    bdnz L_80228D44
    L_80228D7C:
    cmpw r0, r9
    bne L_80228DB8
    addi r4, r1, 0x40
    subf r0, r3, r6
    add r4, r4, r3
    mtctr r0
    cmpw r3, r6
    bge L_80228DB8
    L_80228D9C:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    beq L_80228DB0
    li r0, 0x1
    b L_80228DD4
    L_80228DB0:
    addi r4, r4, 0x1
    bdnz L_80228D9C
    L_80228DB8:
    li r0, 0x0
    b L_80228DD4
    L_80228DC0:
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80228DD4:
    cmpwi r0, 0x0
    beq L_80228DE4
    lfd f0, 0x20(r1)
    stfd f0, 0x30(r1)
    L_80228DE4:
    lbz r0, 0x1a0(r1)
    extsb. r0, r0
    beq L_80228DFC
    lfd f0, 0x30(r1)
    fneg f0, f0
    stfd f0, 0x30(r1)
    L_80228DFC:
    lfd f1, 0x30(r1)
    L_80228E00:
    lwz r0, 0x1f4(r1)
    lwz r31, 0x1ec(r1)
    lwz r30, 0x1e8(r1)
    lwz r29, 0x1e4(r1)
    mtlr r0
    addi r1, r1, 0x1f0
    blr
}

asm void fn_80228E1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    lha r30, 0x2(r3)
    mr r3, r31
    bl fn_80228FC0
    lbz r0, 0x5(r31)
    cmplwi r0, 0x9
    bgt L_80228FA8
    extsh r0, r30
    cmpwi r0, 0x24
    ble L_80228E5C
    li r30, 0x24
    L_80228E5C:
    extsh. r6, r30
    ble L_80228F48
    lbz r0, 0x4(r31)
    cmpw r6, r0
    bge L_80228F48
    add r5, r31, r6
    lbz r0, 0x5(r5)
    cmplwi r0, 0x5
    ble L_80228E88
    li r0, 0x1
    b L_80228EE8
    L_80228E88:
    bge L_80228E94
    li r0, -0x1
    b L_80228EE8
    L_80228E94:
    lbz r3, 0x4(r31)
    addi r4, r5, 0x6
    addi r3, r3, 0x5
    add r3, r31, r3
    subf r0, r4, r3
    mtctr r0
    cmplw r4, r3
    bge L_80228ED0
    L_80228EB4:
    lbz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80228EC8
    li r0, 0x1
    b L_80228EE8
    L_80228EC8:
    addi r4, r4, 0x1
    bdnz L_80228EB4
    L_80228ED0:
    lbz r0, 0x4(r5)
    clrlwi. r0, r0, 31
    beq L_80228EE4
    li r0, 0x1
    b L_80228EE8
    L_80228EE4:
    li r0, -0x1
    L_80228EE8:
    cmpwi r0, 0x0
    stb r6, 0x4(r31)
    blt L_80228F48
    addi r5, r31, 0x5
    subi r4, r6, 0x1
    add r4, r5, r4
    li r0, 0x0
    L_80228F04:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80228F1C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_80228F48
    L_80228F1C:
    cmplw r4, r5
    bne L_80228F3C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_80228F48
    L_80228F3C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80228F04
    L_80228F48:
    li r5, 0x0
    b L_80228F64
    L_80228F50:
    lbz r4, 0x4(r31)
    addi r3, r4, 0x1
    addi r0, r4, 0x5
    stb r3, 0x4(r31)
    stbx r5, r31, r0
    L_80228F64:
    lbz r3, 0x4(r31)
    cmpw r3, r6
    blt L_80228F50
    lha r0, 0x2(r31)
    subi r3, r3, 0x1
    li r5, 0x0
    subf r0, r3, r0
    sth r0, 0x2(r31)
    b L_80228F9C
    L_80228F88:
    addi r4, r5, 0x5
    addi r5, r5, 0x1
    lbzx r3, r31, r4
    addi r0, r3, 0x30
    stbx r0, r31, r4
    L_80228F9C:
    lbz r0, 0x4(r31)
    cmpw r5, r0
    blt L_80228F88
    L_80228FA8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80228FC0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lfd f0, lbl_803698B8(r0)
    stw r0, 0xb4(r1)
    fcmpu cr0, f0, f1
    stfd f31, 0xa8(r1)
    stmw r26, 0x90(r1)
    mr r30, r3
    stfd f1, 0x8(r1)
    lwz r0, 0x8(r1)
    srwi r0, r0, 31
    extsb r31, r0
    bne L_80229010
    stb r31, 0x0(r30)
    li r3, 0x0
    li r0, 0x1
    sth r3, 0x2(r30)
    stb r0, 0x4(r30)
    stb r3, 0x5(r30)
    b L_8022935C
    L_80229010:
    stfd f1, 0x28(r1)
    lis r0, 0x7ff0
    lwz r4, 0x28(r1)
    rlwinm r3, r4, 0, 1, 11
    cmpw r3, r0
    beq L_80229038
    bge L_80229080
    cmpwi r3, 0x0
    beq L_8022905C
    b L_80229080
    L_80229038:
    clrlwi. r0, r4, 12
    bne L_8022904C
    lwz r0, 0x2c(r1)
    cmpwi r0, 0x0
    beq L_80229054
    L_8022904C:
    li r0, 0x1
    b L_80229084
    L_80229054:
    li r0, 0x2
    b L_80229084
    L_8022905C:
    clrlwi. r0, r4, 12
    bne L_80229070
    lwz r0, 0x2c(r1)
    cmpwi r0, 0x0
    beq L_80229078
    L_80229070:
    li r0, 0x5
    b L_80229084
    L_80229078:
    li r0, 0x3
    b L_80229084
    L_80229080:
    li r0, 0x4
    L_80229084:
    cmpwi r0, 0x2
    bgt L_80229130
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
    beq L_802290CC
    bge L_80229114
    cmpwi r3, 0x0
    beq L_802290F0
    b L_80229114
    L_802290CC:
    clrlwi. r0, r5, 12
    bne L_802290E0
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    beq L_802290E8
    L_802290E0:
    li r0, 0x1
    b L_80229118
    L_802290E8:
    li r0, 0x2
    b L_80229118
    L_802290F0:
    clrlwi. r0, r5, 12
    bne L_80229104
    lwz r0, 0x24(r1)
    cmpwi r0, 0x0
    beq L_8022910C
    L_80229104:
    li r0, 0x5
    b L_80229118
    L_8022910C:
    li r0, 0x3
    b L_80229118
    L_80229114:
    li r0, 0x4
    L_80229118:
    cmpwi r0, 0x1
    li r0, 0x49
    bne L_80229128
    li r0, 0x4e
    L_80229128:
    stb r0, 0x5(r30)
    b L_8022935C
    L_80229130:
    extsb. r0, r31
    beq L_80229140
    fneg f0, f1
    stfd f0, 0x8(r1)
    L_80229140:
    lfd f1, 0x8(r1)
    addi r3, r1, 0x10
    bl fn_802329D4
    fmr f31, f1
    stfd f31, 0x18(r1)
    lwz r8, 0x1c(r1)
    cmplwi r8, 0x0
    beq L_802291CC
    li r5, 0x10
    lis r3, 0x1
    li r7, 0x0
    li r6, 0x20
    mr r4, r5
    subi r3, r3, 0x1
    b L_802291C0
    L_8022917C:
    and. r0, r8, r3
    bne L_80229194
    add r7, r7, r4
    srw r8, r8, r4
    subf r6, r4, r6
    b L_8022919C
    L_80229194:
    cmplwi r3, 0x1
    beq L_80229240
    L_8022919C:
    cmpwi r5, 0x1
    ble L_802291B0
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    L_802291B0:
    cmplwi r3, 0x1
    ble L_802291C0
    srw r3, r3, r5
    subf r4, r5, r4
    L_802291C0:
    cmpwi r6, 0x0
    bne L_8022917C
    b L_80229240
    L_802291CC:
    lwz r0, 0x18(r1)
    li r5, 0x10
    lis r3, 0x1
    li r7, 0x0
    mr r4, r5
    oris r8, r0, 0x10
    subi r3, r3, 0x1
    li r6, 0x20
    b L_80229234
    L_802291F0:
    and. r0, r8, r3
    bne L_80229208
    add r7, r7, r4
    srw r8, r8, r4
    subf r6, r4, r6
    b L_80229210
    L_80229208:
    cmplwi r3, 0x1
    beq L_8022923C
    L_80229210:
    cmpwi r5, 0x1
    ble L_80229224
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    L_80229224:
    cmplwi r3, 0x1
    ble L_80229234
    srw r3, r3, r5
    subf r4, r5, r4
    L_80229234:
    cmpwi r6, 0x0
    bne L_802291F0
    L_8022923C:
    addi r7, r7, 0x20
    L_80229240:
    lwz r0, 0x10(r1)
    subfic r26, r7, 0x35
    addi r3, r1, 0x38
    subf r4, r26, r0
    bl fn_8022997C
    fmr f1, f31
    mr r3, r26
    bl fn_80232A60
    addi r3, r1, 0x30
    bl fn_80232C24
    lfd f1, 0x30(r1)
    bl fn_802273DC
    li r28, 0x0
    mr r27, r3
    mr r26, r4
    stb r28, 0x64(r1)
    xor r3, r26, r28
    xor r0, r27, r28
    or. r0, r3, r0
    bne L_802292A4
    li r0, 0x1
    sth r28, 0x66(r1)
    stb r0, 0x68(r1)
    stb r28, 0x69(r1)
    b L_80229348
    L_802292A4:
    stb r28, 0x68(r1)
    addi r29, r1, 0x64
    b L_802292F4
    L_802292B0:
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
    L_802292F4:
    xor r3, r26, r28
    xor r0, r27, r28
    or. r0, r3, r0
    bne L_802292B0
    lbz r3, 0x68(r1)
    addi r0, r1, 0x64
    addi r5, r1, 0x69
    addi r4, r3, 0x5
    add r4, r0, r4
    b L_80229330
    L_8022931C:
    lbz r3, 0x0(r5)
    lbz r0, 0x0(r4)
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    stb r3, 0x0(r4)
    L_80229330:
    subi r4, r4, 0x1
    cmplw r5, r4
    blt L_8022931C
    lbz r3, 0x68(r1)
    subi r0, r3, 0x1
    sth r0, 0x66(r1)
    L_80229348:
    mr r3, r30
    addi r4, r1, 0x64
    addi r5, r1, 0x38
    bl fn_8022B100
    stb r31, 0x0(r30)
    L_8022935C:
    lfd f31, 0xa8(r1)
    lmw r26, 0x90(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80229374(...) {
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
    bge L_802293F0
    mr r8, r0
    L_802293F0:
    lha r4, 0x2(r5)
    lha r0, 0x2(r3)
    subf r0, r4, r0
    add r8, r8, r0
    cmpwi r8, 0x24
    ble L_8022940C
    li r8, 0x24
    L_8022940C:
    li r7, 0x0
    b L_80229428
    L_80229414:
    lbz r4, 0x4(r3)
    addi r6, r4, 0x1
    addi r4, r4, 0x5
    stb r6, 0x4(r3)
    stbx r7, r3, r4
    L_80229428:
    lbz r4, 0x4(r3)
    cmpw r4, r8
    blt L_80229414
    lbz r7, 0x4(r5)
    addi r4, r3, 0x5
    add r6, r4, r8
    add r7, r7, r0
    cmpw r7, r8
    bge L_80229450
    add r6, r4, r7
    L_80229450:
    subf r7, r4, r6
    addi r9, r5, 0x5
    subf r7, r0, r7
    add r10, r9, r7
    mr r11, r10
    b L_802295A4
    L_80229468:
    lbzu r8, -0x1(r6)
    lbzu r7, -0x1(r10)
    cmplw r8, r7
    bge L_80229594
    subi r12, r6, 0x1
    b L_80229484
    L_80229480:
    subi r12, r12, 0x1
    L_80229484:
    lbz r7, 0x0(r12)
    cmplwi r7, 0x0
    beq L_80229480
    cmplw r12, r6
    subf r8, r12, r6
    beq L_80229594
    srwi. r7, r8, 3
    mtctr r7
    beq L_80229574
    L_802294A8:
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
    bdnz L_802294A8
    andi. r8, r8, 0x7
    beq L_80229594
    L_80229574:
    mtctr r8
    L_80229578:
    lbz r7, 0x0(r12)
    subi r7, r7, 0x1
    stb r7, 0x0(r12)
    lbz r7, 0x1(r12)
    addi r7, r7, 0xa
    stbu r7, 0x1(r12)
    bdnz L_80229578
    L_80229594:
    lbz r8, 0x0(r10)
    lbz r7, 0x0(r6)
    subf r7, r8, r7
    stb r7, 0x0(r6)
    L_802295A4:
    cmplw r6, r4
    ble L_802295B4
    cmplw r10, r9
    bgt L_80229468
    L_802295B4:
    lbz r8, 0x4(r5)
    subf r9, r9, r11
    cmpw r9, r8
    bge L_80229768
    lbz r7, 0x0(r11)
    li r10, 0x0
    cmplwi r7, 0x5
    bge L_802295DC
    li r10, 0x1
    b L_8022962C
    L_802295DC:
    bne L_8022962C
    addi r7, r8, 0x5
    addi r6, r11, 0x1
    add r7, r5, r7
    subf r5, r6, r7
    mtctr r5
    cmplw r6, r7
    bge L_80229610
    L_802295FC:
    lbz r5, 0x0(r6)
    cmplwi r5, 0x0
    bne L_80229768
    addi r6, r6, 0x1
    bdnz L_802295FC
    L_80229610:
    add r5, r9, r0
    subi r6, r5, 0x1
    add r6, r4, r6
    lbz r0, 0x0(r6)
    clrlwi. r0, r0, 31
    beq L_8022962C
    li r10, 0x1
    L_8022962C:
    cmpwi r10, 0x0
    beq L_80229768
    lbz r0, 0x0(r6)
    cmplwi r0, 0x1
    bge L_8022975C
    subi r8, r6, 0x1
    b L_8022964C
    L_80229648:
    subi r8, r8, 0x1
    L_8022964C:
    lbz r0, 0x0(r8)
    cmplwi r0, 0x0
    beq L_80229648
    cmplw r8, r6
    subf r5, r8, r6
    beq L_8022975C
    srwi. r0, r5, 3
    mtctr r0
    beq L_8022973C
    L_80229670:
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
    bdnz L_80229670
    andi. r5, r5, 0x7
    beq L_8022975C
    L_8022973C:
    mtctr r5
    L_80229740:
    lbz r7, 0x0(r8)
    subi r0, r7, 0x1
    stb r0, 0x0(r8)
    lbz r7, 0x1(r8)
    addi r0, r7, 0xa
    stbu r0, 0x1(r8)
    bdnz L_80229740
    L_8022975C:
    lbz r5, 0x0(r6)
    subi r0, r5, 0x1
    stb r0, 0x0(r6)
    L_80229768:
    mr r6, r4
    b L_80229774
    L_80229770:
    addi r6, r6, 0x1
    L_80229774:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L_80229770
    cmplw r6, r4
    ble L_80229834
    subf r5, r4, r6
    lha r0, 0x2(r3)
    clrlwi r7, r5, 24
    subf r0, r7, r0
    sth r0, 0x2(r3)
    lbz r0, 0x4(r3)
    add r0, r4, r0
    cmplw r6, r0
    subf r5, r6, r0
    bge L_80229828
    srwi. r0, r5, 3
    mtctr r0
    beq L_80229810
    L_802297BC:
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
    bdnz L_802297BC
    andi. r5, r5, 0x7
    beq L_80229828
    L_80229810:
    mtctr r5
    L_80229814:
    lbz r0, 0x0(r6)
    addi r6, r6, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    bdnz L_80229814
    L_80229828:
    lbz r0, 0x4(r3)
    subf r0, r7, r0
    stb r0, 0x4(r3)
    L_80229834:
    lbz r0, 0x4(r3)
    addi r4, r3, 0x5
    add r5, r4, r0
    subf r0, r4, r5
    mtctr r0
    cmplw r5, r4
    ble L_80229860
    L_80229850:
    lbzu r0, -0x1(r5)
    cmplwi r0, 0x0
    bne L_80229860
    bdnz L_80229850
    L_80229860:
    subf r4, r4, r5
    addi r0, r4, 0x1
    stb r0, 0x4(r3)
    blr
}

asm void fn_80229870(...) {
    nofralloc
    lbz r5, 0x5(r3)
    cmplwi r5, 0x0
    bne L_8022988C
    lbz r0, 0x5(r4)
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
    L_8022988C:
    lbz r0, 0x5(r4)
    cmplwi r0, 0x0
    bne L_802298A4
    cntlzw r0, r5
    srwi r3, r0, 5
    blr
    L_802298A4:
    lha r5, 0x2(r3)
    lha r0, 0x2(r4)
    cmpw r5, r0
    bne L_80229974
    lbz r7, 0x4(r3)
    lbz r6, 0x4(r4)
    mr r9, r7
    cmpw r7, r6
    ble L_802298CC
    mr r9, r6
    L_802298CC:
    li r8, 0x0
    mtctr r9
    cmpwi r9, 0x0
    ble L_80229900
    L_802298DC:
    addi r0, r8, 0x5
    lbzx r5, r3, r0
    lbzx r0, r4, r0
    cmplw r5, r0
    beq L_802298F8
    li r3, 0x0
    blr
    L_802298F8:
    addi r8, r8, 0x1
    bdnz L_802298DC
    L_80229900:
    cmpw r9, r7
    bne L_8022993C
    subf r0, r8, r6
    mtctr r0
    cmpw r8, r6
    bge L_8022996C
    L_80229918:
    addi r0, r8, 0x5
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_80229930
    li r3, 0x0
    blr
    L_80229930:
    addi r8, r8, 0x1
    bdnz L_80229918
    b L_8022996C
    L_8022993C:
    subf r0, r8, r7
    mtctr r0
    cmpw r8, r7
    bge L_8022996C
    L_8022994C:
    addi r0, r8, 0x5
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_80229964
    li r3, 0x0
    blr
    L_80229964:
    addi r8, r8, 0x1
    bdnz L_8022994C
    L_8022996C:
    li r3, 0x1
    blr
    L_80229974:
    li r3, 0x0
    blr
}

asm void fn_8022997C(...) {
    nofralloc
    L_8022997C:
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    stw r30, 0x68(r1)
    mr r30, r4
    addi r0, r30, 0x40
    cmplwi r0, 0x48
    bgt L_8022AE58
    lis r3, jumptable_8029C940@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029C940@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, -0x14
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x25
    b L_802299F4
    L_802299DC:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_802299F4:
    cmpwi r4, 0x24
    bge L_80229A08
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_802299DC
    L_80229A08:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_80229A5C
    addi r3, r5, 0x1
    b L_80229A40
    L_80229A30:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80229A5C
    addi r3, r3, 0x1
    L_80229A40:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80229A30
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_80229A5C:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80229A70:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80229A88
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_80229A88:
    cmplw r4, r5
    bne L_80229AA8
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_80229AA8:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80229A70
    b L_8022B0E8
    li r0, -0x10
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x53
    b L_80229AF0
    L_80229AD8:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80229AF0:
    cmpwi r4, 0x24
    bge L_80229B04
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80229AD8
    L_80229B04:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_80229B58
    addi r3, r5, 0x1
    b L_80229B3C
    L_80229B2C:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80229B58
    addi r3, r3, 0x1
    L_80229B3C:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80229B2C
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_80229B58:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80229B6C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80229B84
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_80229B84:
    cmplw r4, r5
    bne L_80229BA4
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_80229BA4:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80229B6C
    b L_8022B0E8
    li r0, -0xa
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x7a
    b L_80229BEC
    L_80229BD4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80229BEC:
    cmpwi r4, 0x24
    bge L_80229C00
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80229BD4
    L_80229C00:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_80229C54
    addi r3, r5, 0x1
    b L_80229C38
    L_80229C28:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80229C54
    addi r3, r3, 0x1
    L_80229C38:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80229C28
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_80229C54:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80229C68:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80229C80
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_80229C80:
    cmplw r4, r5
    bne L_80229CA0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_80229CA0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80229C68
    b L_8022B0E8
    li r0, -0x5
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x92
    b L_80229CE8
    L_80229CD0:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80229CE8:
    cmpwi r4, 0x24
    bge L_80229CFC
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80229CD0
    L_80229CFC:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_80229D50
    addi r3, r5, 0x1
    b L_80229D34
    L_80229D24:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80229D50
    addi r3, r3, 0x1
    L_80229D34:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80229D24
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_80229D50:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80229D64:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80229D7C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_80229D7C:
    cmplw r4, r5
    bne L_80229D9C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_80229D9C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80229D64
    b L_8022B0E8
    li r0, -0x3
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0x9f
    b L_80229DE4
    L_80229DCC:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80229DE4:
    cmpwi r4, 0x24
    bge L_80229DF8
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80229DCC
    L_80229DF8:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_80229E4C
    addi r3, r5, 0x1
    b L_80229E30
    L_80229E20:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80229E4C
    addi r3, r3, 0x1
    L_80229E30:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80229E20
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_80229E4C:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80229E60:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80229E78
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_80229E78:
    cmplw r4, r5
    bne L_80229E98
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_80229E98:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80229E60
    b L_8022B0E8
    li r0, -0x3
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xa6
    b L_80229EE0
    L_80229EC8:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80229EE0:
    cmpwi r4, 0x24
    bge L_80229EF4
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80229EC8
    L_80229EF4:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_80229F48
    addi r3, r5, 0x1
    b L_80229F2C
    L_80229F1C:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_80229F48
    addi r3, r3, 0x1
    L_80229F2C:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_80229F1C
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_80229F48:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_80229F5C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_80229F74
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_80229F74:
    cmplw r4, r5
    bne L_80229F94
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_80229F94:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_80229F5C
    b L_8022B0E8
    li r0, -0x2
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xac
    b L_80229FDC
    L_80229FC4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_80229FDC:
    cmpwi r4, 0x24
    bge L_80229FF0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_80229FC4
    L_80229FF0:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A044
    addi r3, r5, 0x1
    b L_8022A028
    L_8022A018:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A044
    addi r3, r3, 0x1
    L_8022A028:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A018
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A044:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A058:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A070
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A070:
    cmplw r4, r5
    bne L_8022A090
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A090:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A058
    b L_8022B0E8
    li r0, -0x2
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xb2
    b L_8022A0D8
    L_8022A0C0:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A0D8:
    cmpwi r4, 0x24
    bge L_8022A0EC
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A0C0
    L_8022A0EC:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A140
    addi r3, r5, 0x1
    b L_8022A124
    L_8022A114:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A140
    addi r3, r3, 0x1
    L_8022A124:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A114
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A140:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A154:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A16C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A16C:
    cmplw r4, r5
    bne L_8022A18C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A18C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A154
    b L_8022B0E8
    li r0, -0x2
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xb7
    b L_8022A1D4
    L_8022A1BC:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A1D4:
    cmpwi r4, 0x24
    bge L_8022A1E8
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A1BC
    L_8022A1E8:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A23C
    addi r3, r5, 0x1
    b L_8022A220
    L_8022A210:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A23C
    addi r3, r3, 0x1
    L_8022A220:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A210
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A23C:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A250:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A268
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A268:
    cmplw r4, r5
    bne L_8022A288
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A288:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A250
    b L_8022B0E8
    li r0, -0x1
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xbb
    b L_8022A2D0
    L_8022A2B8:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A2D0:
    cmpwi r4, 0x24
    bge L_8022A2E4
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A2B8
    L_8022A2E4:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A338
    addi r3, r5, 0x1
    b L_8022A31C
    L_8022A30C:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A338
    addi r3, r3, 0x1
    L_8022A31C:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A30C
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A338:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A34C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A364
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A364:
    cmplw r4, r5
    bne L_8022A384
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A384:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A34C
    b L_8022B0E8
    li r0, -0x1
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xbf
    b L_8022A3CC
    L_8022A3B4:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A3CC:
    cmpwi r4, 0x24
    bge L_8022A3E0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A3B4
    L_8022A3E0:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A434
    addi r3, r5, 0x1
    b L_8022A418
    L_8022A408:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A434
    addi r3, r3, 0x1
    L_8022A418:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A408
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A434:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A448:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A460
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A460:
    cmplw r4, r5
    bne L_8022A480
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A480:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A448
    b L_8022B0E8
    li r0, -0x1
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xc2
    b L_8022A4C8
    L_8022A4B0:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A4C8:
    cmpwi r4, 0x24
    bge L_8022A4DC
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A4B0
    L_8022A4DC:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A530
    addi r3, r5, 0x1
    b L_8022A514
    L_8022A504:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A530
    addi r3, r3, 0x1
    L_8022A514:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A504
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A530:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A544:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A55C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A55C:
    cmplw r4, r5
    bne L_8022A57C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A57C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A544
    b L_8022B0E8
    li r4, 0x0
    lis r3, lbl_8027D7E0@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8027D7E0@l
    addi r5, r3, 0xc4
    stb r4, 0x0(r31)
    b L_8022A5C0
    L_8022A5A8:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A5C0:
    cmpwi r4, 0x24
    bge L_8022A5D4
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A5A8
    L_8022A5D4:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A628
    addi r3, r5, 0x1
    b L_8022A60C
    L_8022A5FC:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A628
    addi r3, r3, 0x1
    L_8022A60C:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A5FC
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A628:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A63C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A654
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A654:
    cmplw r4, r5
    bne L_8022A674
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A674:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A63C
    b L_8022B0E8
    li r4, 0x0
    lis r3, lbl_8027D7E0@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8027D7E0@l
    addi r5, r3, 0xc6
    stb r4, 0x0(r31)
    b L_8022A6B8
    L_8022A6A0:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A6B8:
    cmpwi r4, 0x24
    bge L_8022A6CC
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A6A0
    L_8022A6CC:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A720
    addi r3, r5, 0x1
    b L_8022A704
    L_8022A6F4:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A720
    addi r3, r3, 0x1
    L_8022A704:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A6F4
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A720:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A734:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A74C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A74C:
    cmplw r4, r5
    bne L_8022A76C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A76C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A734
    b L_8022B0E8
    li r4, 0x0
    lis r3, lbl_8027D7E0@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8027D7E0@l
    addi r5, r3, 0xc8
    stb r4, 0x0(r31)
    b L_8022A7B0
    L_8022A798:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A7B0:
    cmpwi r4, 0x24
    bge L_8022A7C4
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A798
    L_8022A7C4:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A818
    addi r3, r5, 0x1
    b L_8022A7FC
    L_8022A7EC:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A818
    addi r3, r3, 0x1
    L_8022A7FC:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A7EC
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A818:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A82C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A844
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A844:
    cmplw r4, r5
    bne L_8022A864
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A864:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A82C
    b L_8022B0E8
    li r4, 0x0
    lis r3, lbl_8027D7E0@ha
    sth r4, 0x2(r31)
    addi r3, r3, lbl_8027D7E0@l
    addi r5, r3, 0xca
    stb r4, 0x0(r31)
    b L_8022A8A8
    L_8022A890:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A8A8:
    cmpwi r4, 0x24
    bge L_8022A8BC
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A890
    L_8022A8BC:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022A910
    addi r3, r5, 0x1
    b L_8022A8F4
    L_8022A8E4:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022A910
    addi r3, r3, 0x1
    L_8022A8F4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A8E4
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022A910:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022A924:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022A93C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022A93C:
    cmplw r4, r5
    bne L_8022A95C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022A95C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022A924
    b L_8022B0E8
    li r0, 0x1
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xcc
    b L_8022A9A4
    L_8022A98C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022A9A4:
    cmpwi r4, 0x24
    bge L_8022A9B8
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022A98C
    L_8022A9B8:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022AA0C
    addi r3, r5, 0x1
    b L_8022A9F0
    L_8022A9E0:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022AA0C
    addi r3, r3, 0x1
    L_8022A9F0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022A9E0
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022AA0C:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022AA20:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022AA38
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022AA38:
    cmplw r4, r5
    bne L_8022AA58
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022AA58:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022AA20
    b L_8022B0E8
    li r0, 0x1
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xcf
    b L_8022AAA0
    L_8022AA88:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022AAA0:
    cmpwi r4, 0x24
    bge L_8022AAB4
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022AA88
    L_8022AAB4:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022AB08
    addi r3, r5, 0x1
    b L_8022AAEC
    L_8022AADC:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022AB08
    addi r3, r3, 0x1
    L_8022AAEC:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022AADC
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022AB08:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022AB1C:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022AB34
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022AB34:
    cmplw r4, r5
    bne L_8022AB54
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022AB54:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022AB1C
    b L_8022B0E8
    li r0, 0x1
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd2
    b L_8022AB9C
    L_8022AB84:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022AB9C:
    cmpwi r4, 0x24
    bge L_8022ABB0
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022AB84
    L_8022ABB0:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022AC04
    addi r3, r5, 0x1
    b L_8022ABE8
    L_8022ABD8:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022AC04
    addi r3, r3, 0x1
    L_8022ABE8:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022ABD8
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022AC04:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022AC18:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022AC30
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022AC30:
    cmplw r4, r5
    bne L_8022AC50
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022AC50:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022AC18
    b L_8022B0E8
    li r0, 0x2
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd5
    b L_8022AC98
    L_8022AC80:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022AC98:
    cmpwi r4, 0x24
    bge L_8022ACAC
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022AC80
    L_8022ACAC:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022AD00
    addi r3, r5, 0x1
    b L_8022ACE4
    L_8022ACD4:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022AD00
    addi r3, r3, 0x1
    L_8022ACE4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022ACD4
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022AD00:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022AD14:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022AD2C
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022AD2C:
    cmplw r4, r5
    bne L_8022AD4C
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022AD4C:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022AD14
    b L_8022B0E8
    li r0, 0x2
    lis r3, lbl_8027D7E0@ha
    sth r0, 0x2(r31)
    li r4, 0x0
    addi r3, r3, lbl_8027D7E0@l
    stb r4, 0x0(r31)
    addi r5, r3, 0xd9
    b L_8022AD94
    L_8022AD7C:
    lbz r3, 0x0(r5)
    addi r0, r4, 0x5
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    subi r3, r3, 0x30
    stbx r3, r31, r0
    L_8022AD94:
    cmpwi r4, 0x24
    bge L_8022ADA8
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_8022AD7C
    L_8022ADA8:
    stb r4, 0x4(r31)
    lbz r3, 0x0(r5)
    extsb. r0, r3
    beq L_8022B0E8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0E8
    bgt L_8022ADFC
    addi r3, r5, 0x1
    b L_8022ADE0
    L_8022ADD0:
    extsb r0, r5
    cmpwi r0, 0x30
    bne L_8022ADFC
    addi r3, r3, 0x1
    L_8022ADE0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8022ADD0
    add r3, r31, r4
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8022B0E8
    L_8022ADFC:
    lbz r3, 0x4(r31)
    addi r5, r31, 0x5
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022AE10:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022AE28
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0E8
    L_8022AE28:
    cmplw r4, r5
    bne L_8022AE48
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x2(r31)
    addi r0, r3, 0x1
    sth r0, 0x2(r31)
    b L_8022B0E8
    L_8022AE48:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022AE10
    b L_8022B0E8
    L_8022AE58:
    srwi r0, r30, 31
    addi r3, r1, 0x34
    add r0, r0, r30
    srawi r4, r0, 1
    bl fn_8022997C
    addi r4, r1, 0x34
    mr r3, r31
    mr r5, r4
    bl fn_8022B100
    clrlwi. r0, r30, 31
    beq L_8022B0E8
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
    ble L_8022AFDC
    li r5, 0x0
    lis r3, lbl_8027D7E0@ha
    addi r4, r3, lbl_8027D7E0@l
    sth r5, 0x36(r1)
    addi r3, r1, 0x34
    stb r5, 0x34(r1)
    addi r6, r4, 0xc6
    b L_8022AF1C
    L_8022AF04:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L_8022AF1C:
    cmpwi r5, 0x24
    bge L_8022AF30
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_8022AF04
    L_8022AF30:
    stb r5, 0x38(r1)
    lbz r3, 0x0(r6)
    extsb. r0, r3
    beq L_8022B0D8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0D8
    bgt L_8022AF84
    addi r3, r6, 0x1
    b L_8022AF68
    L_8022AF58:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L_8022AF84
    addi r3, r3, 0x1
    L_8022AF68:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8022AF58
    addi r3, r1, 0x38
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L_8022B0D8
    L_8022AF84:
    lbz r3, 0x38(r1)
    addi r5, r1, 0x39
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022AF98:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022AFB0
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0D8
    L_8022AFB0:
    cmplw r4, r5
    bne L_8022AFD0
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x36(r1)
    addi r0, r3, 0x1
    sth r0, 0x36(r1)
    b L_8022B0D8
    L_8022AFD0:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022AF98
    L_8022AFDC:
    li r5, 0x0
    lis r3, lbl_8027D7E0@ha
    li r0, -0x1
    stb r5, 0x34(r1)
    addi r3, r3, lbl_8027D7E0@l
    addi r6, r3, 0xc2
    sth r0, 0x36(r1)
    addi r3, r1, 0x34
    b L_8022B018
    L_8022B000:
    lbz r4, 0x0(r6)
    addi r0, r5, 0x5
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    subi r4, r4, 0x30
    stbx r4, r3, r0
    L_8022B018:
    cmpwi r5, 0x24
    bge L_8022B02C
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_8022B000
    L_8022B02C:
    stb r5, 0x38(r1)
    lbz r3, 0x0(r6)
    extsb. r0, r3
    beq L_8022B0D8
    extsb r0, r3
    cmpwi r0, 0x5
    blt L_8022B0D8
    bgt L_8022B080
    addi r3, r6, 0x1
    b L_8022B064
    L_8022B054:
    extsb r0, r4
    cmpwi r0, 0x30
    bne L_8022B080
    addi r3, r3, 0x1
    L_8022B064:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8022B054
    addi r3, r1, 0x38
    lbzx r0, r3, r5
    clrlwi. r0, r0, 31
    beq L_8022B0D8
    L_8022B080:
    lbz r3, 0x38(r1)
    addi r5, r1, 0x39
    li r0, 0x0
    subi r4, r3, 0x1
    add r4, r5, r4
    L_8022B094:
    lbz r3, 0x0(r4)
    cmplwi r3, 0x9
    bge L_8022B0AC
    addi r0, r3, 0x1
    stb r0, 0x0(r4)
    b L_8022B0D8
    L_8022B0AC:
    cmplw r4, r5
    bne L_8022B0CC
    li r0, 0x1
    stb r0, 0x0(r4)
    lha r3, 0x36(r1)
    addi r0, r3, 0x1
    sth r0, 0x36(r1)
    b L_8022B0D8
    L_8022B0CC:
    stb r0, 0x0(r4)
    subi r4, r4, 0x1
    b L_8022B094
    L_8022B0D8:
    mr r3, r31
    addi r4, r1, 0x8
    addi r5, r1, 0x34
    bl fn_8022B100
    L_8022B0E8:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8022B100(...) {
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
    b L_8022B268
    L_8022B140:
    subi r8, r12, 0x1
    subf r7, r8, r29
    subic. r7, r7, 0x1
    bge L_8022B158
    li r7, 0x0
    subi r8, r29, 0x1
    L_8022B158:
    addi r10, r8, 0x1
    subf r11, r7, r31
    cmpw r10, r11
    addi r28, r7, 0x5
    addi r27, r8, 0x5
    add r28, r4, r28
    add r27, r5, r27
    ble L_8022B17C
    mr r10, r11
    L_8022B17C:
    cmpwi r10, 0x0
    mr r8, r10
    ble L_8022B248
    srwi. r7, r10, 3
    mtctr r7
    beq L_8022B228
    L_8022B194:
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
    bdnz L_8022B194
    andi. r8, r8, 0x7
    beq L_8022B248
    L_8022B228:
    mtctr r8
    L_8022B22C:
    lbz r11, 0x0(r28)
    addi r28, r28, 0x1
    lbz r10, 0x0(r27)
    subi r27, r27, 0x1
    mullw r7, r11, r10
    add r30, r30, r7
    bdnz L_8022B22C
    L_8022B248:
    mulhwu r8, r9, r30
    subi r29, r29, 0x1
    mr r7, r8
    srwi r8, r8, 3
    mulli r8, r8, 0xa
    subf r8, r8, r30
    srwi r30, r7, 3
    stbu r8, -0x1(r6)
    L_8022B268:
    cmpwi r29, 0x0
    bgt L_8022B140
    lha r7, 0x2(r4)
    cmplwi r30, 0x0
    lha r4, 0x2(r5)
    add r4, r7, r4
    sth r4, 0x2(r3)
    beq L_8022B298
    stbu r30, -0x1(r6)
    lha r4, 0x2(r3)
    addi r4, r4, 0x1
    sth r4, 0x2(r3)
    L_8022B298:
    li r7, 0x0
    b L_8022B2B4
    L_8022B2A0:
    lbz r5, 0x0(r6)
    addi r4, r7, 0x5
    addi r7, r7, 0x1
    addi r6, r6, 0x1
    stbx r5, r3, r4
    L_8022B2B4:
    cmpwi r7, 0x24
    bge L_8022B2C4
    cmplw r6, r0
    blt L_8022B2A0
    L_8022B2C4:
    cmplw r6, r0
    stb r7, 0x4(r3)
    bge L_8022B36C
    lbz r4, 0x0(r6)
    cmplwi r4, 0x5
    blt L_8022B36C
    bne L_8022B314
    addi r5, r6, 0x1
    subf r4, r5, r0
    mtctr r4
    cmplw r5, r0
    bge L_8022B308
    L_8022B2F4:
    lbz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_8022B314
    addi r5, r5, 0x1
    bdnz L_8022B2F4
    L_8022B308:
    lbz r0, -0x1(r6)
    clrlwi. r0, r0, 31
    beq L_8022B36C
    L_8022B314:
    lbz r4, 0x4(r3)
    addi r6, r3, 0x5
    li r0, 0x0
    subi r5, r4, 0x1
    add r5, r6, r5
    L_8022B328:
    lbz r4, 0x0(r5)
    cmplwi r4, 0x9
    bge L_8022B340
    addi r0, r4, 0x1
    stb r0, 0x0(r5)
    b L_8022B36C
    L_8022B340:
    cmplw r5, r6
    bne L_8022B360
    li r0, 0x1
    stb r0, 0x0(r5)
    lha r4, 0x2(r3)
    addi r0, r4, 0x1
    sth r0, 0x2(r3)
    b L_8022B36C
    L_8022B360:
    stb r0, 0x0(r5)
    subi r5, r5, 0x1
    b L_8022B328
    L_8022B36C:
    lmw r27, 0x5c(r1)
    addi r1, r1, 0x70
    blr
}
