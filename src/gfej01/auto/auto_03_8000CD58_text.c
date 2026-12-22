extern void fn_8000CD58(...);
extern void fn_8000CE38(...);
extern void fn_8000CEB4(...);
extern void fn_8000CF1C(...);
extern void fn_8000D024(...);
extern void fn_8000D190(...);
extern void fn_8000D1AC(...);
extern void fn_8000D298(...);
extern void fn_8000D330(...);
extern void fn_8000D3C8(...);
extern void fn_8000D574(...);
extern void fn_8000D5A4(...);
extern void fn_8000D840(...);
extern void fn_8000D898(...);
extern void fn_8000D8EC(...);
extern void fn_8000DB9C(...);
extern void fn_8000DD14(...);
extern void fn_8000DE8C(...);
extern void fn_8000E004(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_8000FC04(...);
extern void fn_8000FD78(...);
extern void fn_8000FEEC(...);
extern void fn_8000FF4C(...);
extern void fn_80010354(...);
extern void _restfpr_27(...);
extern void _savefpr_27(...);
extern void fn_800056CC(...);
extern void fn_80007124(...);
extern void fn_800071D8(...);
extern void fn_80007220(...);
extern void fn_80007268(...);
extern void fn_8000727C(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_800C2578(...);
extern void fn_8010218C(...);
extern void fn_80102198(...);
extern void fn_80102308(...);
extern void fn_801025B0(...);
extern void fn_80102808(...);
extern void fn_80102830(...);
extern void fn_8010298C(...);
extern void fn_80102AEC(...);
extern void fn_8018B218(...);
extern void fn_801FCF18(...);
extern void fn_8021B5A0(...);
extern void fn_8021CDF8(...);
extern void fn_8021D1F0(...);
extern void fn_8021D274(...);
extern void fn_8021D404(...);
extern void fn_8021F604(...);
extern void fn_8022C630(...);
extern void fn_8022EB38(...);
extern void fn_802327B8(...);
extern void fn_80232D20(...);
extern void fn_802331A4(...);
extern unsigned char jumptable_8027E5EC;
extern unsigned char jumptable_8027E748;
extern unsigned char jumptable_8027E8A4;
extern unsigned char jumptable_8027EA00;
extern unsigned char lbl_80261D18;
extern unsigned char lbl_80261D28;
extern unsigned char lbl_8027E548;
extern unsigned char lbl_802ABCE0;
extern unsigned char lbl_802ACCD0;
extern unsigned char lbl_802ACED0;
extern unsigned char lbl_802ACF20;
extern unsigned char lbl_803647A8;
extern unsigned char lbl_80364B50;
extern unsigned char lbl_80364B68;
extern unsigned char lbl_80364B74;
extern unsigned char lbl_80364B78;
extern unsigned char lbl_80366598;
extern unsigned char lbl_8036659C;
extern unsigned char lbl_803665A0;
extern unsigned char lbl_803665A4;
extern unsigned char lbl_803665A8;
extern unsigned char lbl_803665AC;
extern unsigned char lbl_803665B0;
extern unsigned char lbl_803665B4;
extern unsigned char lbl_803665B8;
extern unsigned char lbl_803665C0;
extern unsigned char lbl_803665C8;
extern unsigned char lbl_803665D0;
extern unsigned char lbl_803665D8;
extern unsigned char lbl_803665E0;
extern unsigned char lbl_803665E8;
extern unsigned char lbl_803665F0;
extern void strlen(...);

asm void fn_8000CD58(...) {
    nofralloc
    la r4, lbl_80364B50
    lhz r0, lbl_80364B50(r0)
    lhz r5, 0x4(r4)
    lhz r7, 0x2(r4)
    srawi r6, r0, 5
    clrlslwi r5, r5, 17, 1
    rlwinm. r0, r7, 0, 16, 16
    slwi r7, r7, 11
    add r6, r7, r6
    sth r5, 0x4(r4)
    clrlwi r9, r6, 16
    beq L_8000CD90
    addi r0, r5, 0x1
    sth r0, 0x4(r4)
    L_8000CD90:
    lhz r0, 0x4(r4)
    lhz r5, 0x2(r4)
    xor r9, r9, r0
    lhz r8, lbl_80364B50(r0)
    clrlwi r0, r9, 16
    sth r5, 0x4(r4)
    mulli r6, r0, 0x64
    clrlslwi r5, r5, 17, 1
    rlwinm. r0, r8, 0, 16, 16
    sth r8, 0x2(r4)
    srawi r7, r6, 16
    extrwi r0, r9, 11, 16
    slwi r6, r8, 11
    sth r9, lbl_80364B50(r0)
    add r0, r6, r0
    addze r8, r7
    sth r5, 0x4(r4)
    clrlwi r7, r0, 16
    beq L_8000CDE4
    addi r0, r5, 0x1
    sth r0, 0x4(r4)
    L_8000CDE4:
    lhz r0, 0x4(r4)
    lhz r6, 0x2(r4)
    xor r7, r7, r0
    lhz r5, lbl_80364B50(r0)
    clrlwi r0, r7, 16
    sth r6, 0x4(r4)
    mulli r0, r0, 0x64
    sth r5, 0x2(r4)
    srawi r0, r0, 16
    sth r7, lbl_80364B50(r0)
    addze r0, r0
    add r8, r8, r0
    srwi r0, r8, 31
    add r0, r0, r8
    srawi r0, r0, 1
    xor r0, r3, r0
    srawi r4, r0, 1
    and r0, r0, r3
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
}

asm void fn_8000CE38(...) {
    nofralloc
    la r7, lbl_80364B50
    lhz r0, lbl_80364B50(r0)
    lhz r4, 0x4(r7)
    lhz r6, 0x2(r7)
    srawi r5, r0, 5
    clrlslwi r4, r4, 17, 1
    rlwinm. r0, r6, 0, 16, 16
    slwi r6, r6, 11
    add r5, r6, r5
    sth r4, 0x4(r7)
    clrlwi r6, r5, 16
    beq L_8000CE70
    addi r0, r4, 0x1
    sth r0, 0x4(r7)
    L_8000CE70:
    lhz r0, 0x4(r7)
    lhz r5, 0x2(r7)
    xor r6, r6, r0
    lhz r4, lbl_80364B50(r0)
    clrlwi r0, r6, 16
    sth r5, 0x4(r7)
    mulli r0, r0, 0x64
    sth r4, 0x2(r7)
    srawi r0, r0, 16
    sth r6, lbl_80364B50(r0)
    addze r0, r0
    xor r0, r3, r0
    srawi r4, r0, 1
    and r0, r0, r3
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
}

asm void fn_8000CEB4(...) {
    nofralloc
    la r7, lbl_80364B50
    lhz r0, lbl_80364B50(r0)
    lhz r4, 0x4(r7)
    lhz r6, 0x2(r7)
    srawi r5, r0, 5
    clrlslwi r4, r4, 17, 1
    rlwinm. r0, r6, 0, 16, 16
    slwi r6, r6, 11
    add r5, r6, r5
    sth r4, 0x4(r7)
    clrlwi r6, r5, 16
    beq L_8000CEEC
    addi r0, r4, 0x1
    sth r0, 0x4(r7)
    L_8000CEEC:
    lhz r0, 0x4(r7)
    lhz r5, 0x2(r7)
    xor r6, r6, r0
    lhz r4, lbl_80364B50(r0)
    clrlwi r0, r6, 16
    sth r5, 0x4(r7)
    mullw r0, r3, r0
    sth r4, 0x2(r7)
    sth r6, lbl_80364B50(r0)
    srawi r0, r0, 16
    addze r3, r0
    blr
}

asm void fn_8000CF1C(...) {
    nofralloc
    lis r5, 0x9249
    stwu r1, -0x20(r1)
    addi r0, r5, 0x2493
    lis r6, lbl_80261D18@ha
    mulhw r5, r0, r3
    lis r4, 0xb216
    lwzu r11, lbl_80261D18@l(r6)
    addi r8, r1, 0x8
    addi r0, r4, 0x42c9
    lwz r10, 0x4(r6)
    mulhw r0, r0, r3
    add r5, r5, r3
    lwz r9, 0x8(r6)
    la r4, lbl_80364B50
    lwz r7, 0xc(r6)
    srawi r5, r5, 2
    srwi r6, r5, 31
    add r0, r0, r3
    add r5, r5, r6
    stw r10, 0xc(r1)
    mulli r6, r5, 0x7
    srawi r0, r0, 4
    stw r11, 0x8(r1)
    srwi r5, r0, 31
    add r0, r0, r5
    stw r9, 0x10(r1)
    subf r10, r6, r3
    mulli r0, r0, 0x17
    stw r7, 0x14(r1)
    addi r6, r10, 0x1
    addi r5, r10, 0x2
    clrlslwi r7, r10, 29, 1
    clrlslwi r6, r6, 29, 1
    clrlslwi r5, r5, 29, 1
    lhzx r7, r8, r7
    lhzx r6, r8, r6
    subf. r0, r0, r3
    lhzx r5, r8, r5
    sth r7, lbl_80364B50(r0)
    sth r6, 0x2(r4)
    sth r5, 0x4(r4)
    mtctr r0
    ble L_8000D01C
    L_8000CFC8:
    lhz r6, 0x2(r4)
    lhz r3, 0x4(r4)
    lhz r5, lbl_80364B50(r0)
    rlwinm. r0, r6, 0, 16, 16
    clrlslwi r3, r3, 17, 1
    slwi r6, r6, 11
    srawi r5, r5, 5
    sth r3, 0x4(r4)
    add r0, r6, r5
    clrlwi r6, r0, 16
    beq L_8000CFFC
    addi r0, r3, 0x1
    sth r0, 0x4(r4)
    L_8000CFFC:
    lhz r5, 0x4(r4)
    lhz r3, 0x2(r4)
    lhz r0, lbl_80364B50(r0)
    xor r6, r6, r5
    sth r3, 0x4(r4)
    sth r0, 0x2(r4)
    sth r6, lbl_80364B50(r0)
    bdnz L_8000CFC8
    L_8000D01C:
    addi r1, r1, 0x20
    blr
}

asm void fn_8000D024(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802ABCE0@ha
    lis r3, lbl_80261D28@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802ABCE0@l
    stmw r27, 0xc(r1)
    li r31, 0x0
    addi r29, r3, lbl_80261D28@l
    li r28, 0x0
    lwz r27, 0x4(r4)
    L_8000D050:
    lwz r7, 0x8(r27)
    cmplwi r7, 0x0
    beq L_8000D090
    lwz r5, 0xc(r27)
    mr r3, r29
    lwz r6, 0x4(r27)
    mr r4, r28
    crclr 6
    bl fn_800056CC
    lwz r3, 0x8(r27)
    b L_8000D080
    L_8000D07C:
    addi r31, r31, 0x1
    L_8000D080:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    extsb. r0, r0
    bne L_8000D07C
    L_8000D090:
    addi r28, r28, 0x1
    addi r27, r27, 0x10
    cmpwi r28, 0x2800
    blt L_8000D050
    lis r3, lbl_802ABCE0@ha
    lis r4, 0x38e4
    addi r28, r3, lbl_802ABCE0@l
    li r27, 0x0
    lis r3, lbl_80261D28@ha
    subi r29, r4, 0x71c7
    addi r30, r3, lbl_80261D28@l
    L_8000D0BC:
    mulhw r0, r29, r27
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0x12
    subf. r0, r0, r27
    bne L_8000D0E4
    addi r3, r30, 0x13
    crclr 6
    bl fn_800056CC
    L_8000D0E4:
    lwz r4, 0x7fc(r28)
    addi r3, r30, 0x15
    crclr 6
    bl fn_800056CC
    addi r27, r27, 0x1
    addi r28, r28, 0x4
    cmpwi r27, 0x1fd
    blt L_8000D0BC
    lis r3, lbl_80261D28@ha
    addi r3, r3, lbl_80261D28@l
    addi r3, r3, 0x1a
    crclr 6
    bl fn_800056CC
    lis r4, lbl_80261D28@ha
    lis r3, lbl_802ABCE0@ha
    addi r5, r4, lbl_80261D28@l
    lwz r4, lbl_802ABCE0@l(r3)
    addi r3, r5, 0x1d
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80261D28@ha
    mr r4, r31
    addi r3, r3, lbl_80261D28@l
    addi r3, r3, 0x3d
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80261D28@ha
    lis r4, 0x3
    addi r3, r3, lbl_80261D28@l
    addi r3, r3, 0x59
    subi r4, r4, 0x7010
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80261D28@ha
    addi r3, r3, lbl_80261D28@l
    addi r3, r3, 0x13
    crclr 6
    bl fn_800056CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000D190(...) {
    nofralloc
    lis r4, lbl_802ABCE0@ha
    slwi r0, r3, 4
    addi r3, r4, lbl_802ABCE0@l
    lwz r3, 0x4(r3)
    add r3, r3, r0
    lwz r3, 0x8(r3)
    blr
}

asm void fn_8000D1AC(...) {
    nofralloc
    li r6, 0x0
    mr r5, r6
    b L_8000D1D0
    L_8000D1B8:
    mulli r4, r6, 0x25
    extsb r7, r7
    addi r3, r3, 0x1
    mulli r0, r5, 0x1f
    add r6, r7, r4
    add r5, r7, r0
    L_8000D1D0:
    lbz r7, 0x0(r3)
    extsb. r0, r7
    bne L_8000D1B8
    lis r3, 0x80c1
    lis r4, lbl_802ABCE0@ha
    addi r0, r3, 0x21b3
    mulhwu r0, r0, r6
    addi r3, r4, lbl_802ABCE0@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r6
    slwi r4, r0, 2
    add r6, r3, r4
    lwzu r7, 0x8(r6)
    b L_8000D288
    L_8000D20C:
    lwz r0, 0x4(r7)
    cmplw r5, r0
    bne L_8000D284
    lis r3, lbl_802ABCE0@ha
    addi r0, r3, lbl_802ABCE0@l
    add r4, r0, r4
    lwz r3, 0x7fc(r4)
    subi r0, r3, 0x1
    stw r0, 0x7fc(r4)
    lwz r0, 0x0(r6)
    cmplw r0, r7
    bne L_8000D254
    lwz r4, 0x0(r7)
    li r0, 0x0
    li r3, 0x1
    stw r4, 0x0(r6)
    stw r0, 0x8(r7)
    blr
    L_8000D254:
    mr r5, r0
    b L_8000D260
    L_8000D25C:
    mr r5, r0
    L_8000D260:
    lwz r0, 0x0(r5)
    cmplw r0, r7
    bne L_8000D25C
    lwz r4, 0x0(r7)
    li r0, 0x0
    li r3, 0x1
    stw r4, 0x0(r5)
    stw r0, 0x8(r7)
    blr
    L_8000D284:
    lwz r7, 0x0(r7)
    L_8000D288:
    cmplwi r7, 0x0
    bne L_8000D20C
    li r3, 0x0
    blr
}

asm void fn_8000D298(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L_8000D2A8
    li r3, 0x0
    blr
    L_8000D2A8:
    li r6, 0x0
    mr r5, r6
    b L_8000D2CC
    L_8000D2B4:
    mulli r4, r6, 0x25
    extsb r7, r7
    addi r3, r3, 0x1
    mulli r0, r5, 0x1f
    add r6, r7, r4
    add r5, r7, r0
    L_8000D2CC:
    lbz r7, 0x0(r3)
    extsb. r0, r7
    bne L_8000D2B4
    lis r3, 0x80c1
    lis r4, lbl_802ABCE0@ha
    addi r0, r3, 0x21b3
    mulhwu r0, r0, r6
    addi r3, r4, lbl_802ABCE0@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r6
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 0x8(r3)
    b L_8000D320
    L_8000D308:
    lwz r0, 0x4(r3)
    cmplw r5, r0
    bne L_8000D31C
    lwz r3, 0xc(r3)
    blr
    L_8000D31C:
    lwz r3, 0x0(r3)
    L_8000D320:
    cmplwi r3, 0x0
    bne L_8000D308
    li r3, 0x0
    blr
}

asm void fn_8000D330(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L_8000D340
    li r3, 0x0
    blr
    L_8000D340:
    li r6, 0x0
    mr r5, r6
    b L_8000D364
    L_8000D34C:
    mulli r4, r6, 0x25
    extsb r7, r7
    addi r3, r3, 0x1
    mulli r0, r5, 0x1f
    add r6, r7, r4
    add r5, r7, r0
    L_8000D364:
    lbz r7, 0x0(r3)
    extsb. r0, r7
    bne L_8000D34C
    lis r3, 0x80c1
    lis r4, lbl_802ABCE0@ha
    addi r0, r3, 0x21b3
    mulhwu r0, r0, r6
    addi r3, r4, lbl_802ABCE0@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r6
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 0x8(r3)
    b L_8000D3B8
    L_8000D3A0:
    lwz r0, 0x4(r3)
    cmplw r5, r0
    bne L_8000D3B4
    lwz r3, 0xc(r3)
    blr
    L_8000D3B4:
    lwz r3, 0x0(r3)
    L_8000D3B8:
    cmplwi r3, 0x0
    bne L_8000D3A0
    li r3, 0x0
    blr
}

asm void fn_8000D3C8(...) {
    nofralloc
    li r8, 0x0
    mr r9, r3
    mr r7, r8
    b L_8000D3F0
    L_8000D3D8:
    mulli r5, r8, 0x25
    extsb r10, r10
    addi r9, r9, 0x1
    mulli r0, r7, 0x1f
    add r8, r10, r5
    add r7, r10, r0
    L_8000D3F0:
    lbz r10, 0x0(r9)
    extsb. r0, r10
    bne L_8000D3D8
    lis r5, 0x80c1
    lis r7, lbl_802ABCE0@ha
    addi r0, r5, 0x21b3
    mulhwu r0, r0, r8
    addi r10, r7, lbl_802ABCE0@l
    srwi r0, r0, 8
    mulli r0, r0, 0x1fd
    subf r0, r0, r8
    slwi r0, r0, 2
    add r5, r10, r0
    lwz r8, 0x8(r5)
    lwz r7, 0x7fc(r5)
    cmplwi r8, 0x0
    addi r0, r7, 0x1
    stw r0, 0x7fc(r5)
    addi r5, r5, 0x8
    bne L_8000D4D8
    lis r6, 0x6666
    addi r7, r6, 0x6667
    L_8000D448:
    lwz r6, 0x0(r10)
    lwz r9, 0x4(r10)
    addi r8, r6, 0x1
    slwi r6, r6, 4
    mulhw r0, r7, r8
    stw r8, 0x0(r10)
    add r9, r9, r6
    srawi r0, r0, 12
    srwi r6, r0, 31
    add r0, r0, r6
    mulli r0, r0, 0x2800
    subf r0, r0, r8
    stw r0, 0x0(r10)
    lwz r0, 0x8(r9)
    cmplwi r0, 0x0
    bne L_8000D448
    li r7, 0x0
    mr r8, r3
    stw r7, 0x0(r9)
    b L_8000D4AC
    L_8000D498:
    lbz r6, 0x0(r8)
    mulli r0, r7, 0x1f
    addi r8, r8, 0x1
    extsb r6, r6
    add r7, r6, r0
    L_8000D4AC:
    lbz r0, 0x0(r8)
    extsb. r0, r0
    bne L_8000D498
    stw r7, 0x4(r9)
    stw r3, 0x8(r9)
    stw r4, 0xc(r9)
    stw r9, 0x0(r5)
    blr
    b L_8000D4D8
    L_8000D4D0:
    mr r6, r8
    lwz r8, 0x0(r8)
    L_8000D4D8:
    cmplwi r8, 0x0
    bne L_8000D4D0
    lis r7, lbl_802ABCE0@ha
    lis r5, 0x6666
    addi r10, r7, lbl_802ABCE0@l
    addi r7, r5, 0x6667
    L_8000D4F0:
    lwz r5, 0x0(r10)
    lwz r9, 0x4(r10)
    addi r8, r5, 0x1
    slwi r5, r5, 4
    mulhw r0, r7, r8
    stw r8, 0x0(r10)
    add r9, r9, r5
    srawi r0, r0, 12
    srwi r5, r0, 31
    add r0, r0, r5
    mulli r0, r0, 0x2800
    subf r0, r0, r8
    stw r0, 0x0(r10)
    lwz r0, 0x8(r9)
    cmplwi r0, 0x0
    bne L_8000D4F0
    li r7, 0x0
    mr r8, r3
    stw r7, 0x0(r9)
    b L_8000D554
    L_8000D540:
    lbz r5, 0x0(r8)
    mulli r0, r7, 0x1f
    addi r8, r8, 0x1
    extsb r5, r5
    add r7, r5, r0
    L_8000D554:
    lbz r0, 0x0(r8)
    extsb. r0, r0
    bne L_8000D540
    stw r7, 0x4(r9)
    stw r3, 0x8(r9)
    stw r4, 0xc(r9)
    stw r9, 0x0(r6)
    blr
}

asm void fn_8000D574(...) {
    nofralloc
    li r5, 0x0
    b L_8000D590
    L_8000D57C:
    lbz r4, 0x0(r3)
    mulli r0, r5, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r5, r4, r0
    L_8000D590:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L_8000D57C
    mr r3, r5
    blr
}

asm void fn_8000D5A4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r3, lbl_802ABCE0@ha
    li r6, 0x0
    stw r0, 0x64(r1)
    li r0, 0x3f
    addi r3, r3, lbl_802ABCE0@l
    stmw r14, 0x18(r1)
    mtctr r0
    li r5, 0x0
    L_8000D5CC:
    stw r5, 0x8(r3)
    addi r6, r6, 0x8
    stw r5, 0x7fc(r3)
    stw r5, 0xc(r3)
    stw r5, 0x800(r3)
    stw r5, 0x10(r3)
    stw r5, 0x804(r3)
    stw r5, 0x14(r3)
    stw r5, 0x808(r3)
    stw r5, 0x18(r3)
    stw r5, 0x80c(r3)
    stw r5, 0x1c(r3)
    stw r5, 0x810(r3)
    stw r5, 0x20(r3)
    stw r5, 0x814(r3)
    stw r5, 0x24(r3)
    stw r5, 0x818(r3)
    addi r3, r3, 0x20
    bdnz L_8000D5CC
    lis r3, lbl_802ABCE0@ha
    slwi r4, r6, 2
    addi r3, r3, lbl_802ABCE0@l
    subfic r0, r6, 0x1fd
    add r3, r3, r4
    mtctr r0
    cmpwi r6, 0x1fd
    bge L_8000D648
    L_8000D638:
    stw r5, 0x8(r3)
    stw r5, 0x7fc(r3)
    addi r3, r3, 0x4
    bdnz L_8000D638
    L_8000D648:
    lis r4, lbl_802ABCE0@ha
    lis r3, lbl_80261D28@ha
    addi r5, r4, lbl_802ABCE0@l
    li r0, 0x0
    addi r4, r3, lbl_80261D28@l
    lis r3, 0x3
    stw r0, 0x0(r5)
    addi r3, r3, -0x8000
    addi r4, r4, 0x78
    li r5, 0x0
    bl fn_800C2578
    lis r4, lbl_802ABCE0@ha
    li r0, 0x500
    addi r4, r4, lbl_802ABCE0@l
    li r5, 0x0
    stw r3, 0x4(r4)
    mtctr r0
    L_8000D68C:
    lwz r3, 0x4(r4)
    li r16, 0x0
    addi r14, r5, 0x74
    addi r15, r5, 0x78
    stwx r16, r3, r5
    addi r7, r5, 0x4
    addi r6, r5, 0x8
    addi r3, r5, 0xc
    lwz r8, 0x4(r4)
    addi r0, r5, 0x10
    stw r15, 0x8(r1)
    addi r15, r5, 0x7c
    addi r17, r5, 0x14
    addi r18, r5, 0x18
    stwx r16, r8, r7
    addi r19, r5, 0x1c
    addi r20, r5, 0x20
    addi r21, r5, 0x24
    lwz r7, 0x4(r4)
    addi r22, r5, 0x28
    stw r14, 0x10(r1)
    addi r23, r5, 0x2c
    addi r24, r5, 0x30
    addi r25, r5, 0x34
    stwx r16, r7, r6
    addi r26, r5, 0x38
    addi r27, r5, 0x3c
    addi r28, r5, 0x40
    lwz r6, 0x4(r4)
    addi r29, r5, 0x44
    addi r30, r5, 0x48
    addi r31, r5, 0x4c
    stwx r16, r6, r3
    addi r12, r5, 0x50
    addi r11, r5, 0x54
    addi r10, r5, 0x58
    lwz r3, 0x4(r4)
    addi r9, r5, 0x5c
    addi r8, r5, 0x60
    addi r7, r5, 0x64
    stwx r16, r3, r0
    addi r6, r5, 0x68
    addi r3, r5, 0x6c
    addi r0, r5, 0x70
    lwz r14, 0x4(r4)
    addi r5, r5, 0x80
    stw r15, 0xc(r1)
    stwx r16, r14, r17
    lwz r14, 0x4(r4)
    stwx r16, r14, r18
    lwz r14, 0x4(r4)
    stwx r16, r14, r19
    lwz r14, 0x4(r4)
    stwx r16, r14, r20
    lwz r14, 0x4(r4)
    stwx r16, r14, r21
    lwz r14, 0x4(r4)
    stwx r16, r14, r22
    lwz r14, 0x4(r4)
    stwx r16, r14, r23
    lwz r14, 0x4(r4)
    stwx r16, r14, r24
    lwz r14, 0x4(r4)
    stwx r16, r14, r25
    lwz r14, 0x4(r4)
    stwx r16, r14, r26
    lwz r14, 0x4(r4)
    stwx r16, r14, r27
    lwz r14, 0x4(r4)
    stwx r16, r14, r28
    lwz r14, 0x4(r4)
    stwx r16, r14, r29
    lwz r14, 0x4(r4)
    stwx r16, r14, r30
    lwz r14, 0x4(r4)
    stwx r16, r14, r31
    lwz r14, 0x4(r4)
    stwx r16, r14, r12
    lwz r12, 0x4(r4)
    stwx r16, r12, r11
    lwz r11, 0x4(r4)
    stwx r16, r11, r10
    lwz r10, 0x4(r4)
    stwx r16, r10, r9
    lwz r9, 0x4(r4)
    stwx r16, r9, r8
    lwz r8, 0x4(r4)
    stwx r16, r8, r7
    lwz r7, 0x4(r4)
    stwx r16, r7, r6
    lwz r6, 0x4(r4)
    stwx r16, r6, r3
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    lwz r0, 0x10(r1)
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    lwz r0, 0x8(r1)
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    mr r0, r15
    lwz r3, 0x4(r4)
    stwx r16, r3, r0
    bdnz L_8000D68C
    lmw r14, 0x18(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8000D840(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mulli r5, r3, 0x14
    lis r3, lbl_802ACED0@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_802ACED0@l
    stw r31, 0xc(r1)
    add r31, r0, r5
    stw r30, 0x8(r1)
    mr r30, r4
    mr r3, r30
    bl strlen
    stw r3, 0x0(r31)
    mr r4, r30
    addi r3, r31, 0x4
    bl fn_8022EB38
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000D898(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mulli r5, r3, 0x14
    lis r3, lbl_802ACED0@ha
    stw r0, 0x14(r1)
    addi r0, r3, lbl_802ACED0@l
    stw r31, 0xc(r1)
    add r31, r0, r5
    mr r3, r4
    li r5, 0xa
    addi r4, r31, 0x4
    bl fn_802331A4
    addi r3, r31, 0x4
    bl strlen
    stw r3, 0x0(r31)
    addi r3, r31, 0x4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000D8EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8000D330
    cmplwi r3, 0x0
    bne L_8000D920
    mr r3, r28
    b L_8000DB7C
    L_8000D920:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x40
    bne L_8000DB7C
    addi r29, r3, 0x1
    li r5, 0x0
    mr r6, r29
    b L_8000DA14
    L_8000D93C:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L_8000D9A4
    lbz r0, 0x1(r6)
    addi r6, r6, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L_8000D978
    bge L_8000D9A0
    cmpwi r0, 0x40
    beq L_8000D96C
    b L_8000D9A0
    L_8000D96C:
    addi r6, r6, 0x1
    addi r5, r5, 0x1
    b L_8000DA14
    L_8000D978:
    lbz r0, 0x1(r6)
    lis r3, lbl_802ACED0@ha
    addi r3, r3, lbl_802ACED0@l
    addi r6, r6, 0x3
    extsb r4, r0
    subi r0, r4, 0x30
    mulli r0, r0, 0x14
    lwzx r0, r3, r0
    add r5, r5, r0
    b L_8000DA14
    L_8000D9A0:
    addi r5, r5, 0x1
    L_8000D9A4:
    lbz r0, 0x0(r6)
    cmplwi r0, 0x81
    blt L_8000D9B8
    cmplwi r0, 0x9f
    ble L_8000D9C8
    L_8000D9B8:
    cmplwi r0, 0xe0
    blt L_8000D9F4
    cmplwi r0, 0xfc
    bgt L_8000D9F4
    L_8000D9C8:
    lbz r0, 0x1(r6)
    cmplwi r0, 0x40
    blt L_8000D9DC
    cmplwi r0, 0x7e
    ble L_8000D9EC
    L_8000D9DC:
    cmplwi r0, 0x80
    blt L_8000D9F4
    cmplwi r0, 0xfc
    bgt L_8000D9F4
    L_8000D9EC:
    li r0, 0x1
    b L_8000D9F8
    L_8000D9F4:
    li r0, 0x0
    L_8000D9F8:
    clrlwi. r0, r0, 24
    beq L_8000DA0C
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    b L_8000DA14
    L_8000DA0C:
    addi r5, r5, 0x1
    addi r6, r6, 0x1
    L_8000DA14:
    lbz r3, 0x0(r6)
    extsb. r0, r3
    bne L_8000D93C
    lis r3, lbl_802ACCD0@ha
    lwz r0, lbl_803647A8(r0)
    addi r3, r3, lbl_802ACCD0@l
    subf r0, r3, r0
    subfic r0, r0, 0x200
    cmplw r0, r5
    bgt L_8000DA40
    stw r3, lbl_803647A8(r0)
    L_8000DA40:
    lwz r30, lbl_803647A8(r0)
    mr r31, r30
    b L_8000DB5C
    L_8000DA4C:
    extsb r0, r3
    cmpwi r0, 0x40
    bne L_8000DAD4
    lbz r0, 0x1(r29)
    addi r29, r29, 0x1
    extsb r0, r0
    cmpwi r0, 0x7b
    beq L_8000DA90
    bge L_8000DAC8
    cmpwi r0, 0x40
    beq L_8000DA7C
    b L_8000DAC8
    L_8000DA7C:
    li r0, 0x40
    addi r29, r29, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    b L_8000DB5C
    L_8000DA90:
    lbz r4, 0x1(r29)
    lis r3, lbl_802ACED0@ha
    addi r0, r3, lbl_802ACED0@l
    addi r29, r29, 0x3
    extsb r4, r4
    mr r3, r30
    subi r4, r4, 0x30
    mulli r4, r4, 0x14
    add r28, r0, r4
    addi r4, r28, 0x4
    bl fn_8022EB38
    lwz r0, 0x0(r28)
    add r30, r30, r0
    b L_8000DB5C
    L_8000DAC8:
    li r0, 0x40
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L_8000DAD4:
    lbz r0, 0x0(r29)
    cmplwi r0, 0x81
    blt L_8000DAE8
    cmplwi r0, 0x9f
    ble L_8000DAF8
    L_8000DAE8:
    cmplwi r0, 0xe0
    blt L_8000DB24
    cmplwi r0, 0xfc
    bgt L_8000DB24
    L_8000DAF8:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x40
    blt L_8000DB0C
    cmplwi r0, 0x7e
    ble L_8000DB1C
    L_8000DB0C:
    cmplwi r0, 0x80
    blt L_8000DB24
    cmplwi r0, 0xfc
    bgt L_8000DB24
    L_8000DB1C:
    li r0, 0x1
    b L_8000DB28
    L_8000DB24:
    li r0, 0x0
    L_8000DB28:
    clrlwi. r0, r0, 24
    beq L_8000DB4C
    lbz r0, 0x0(r29)
    stb r0, 0x0(r30)
    lbz r0, 0x1(r29)
    addi r29, r29, 0x2
    stb r0, 0x1(r30)
    addi r30, r30, 0x2
    b L_8000DB5C
    L_8000DB4C:
    lbz r0, 0x0(r29)
    addi r29, r29, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    L_8000DB5C:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    bne L_8000DA4C
    li r0, 0x0
    mr r3, r31
    stb r0, 0x0(r30)
    addi r30, r30, 0x1
    stw r30, lbl_803647A8(r0)
    L_8000DB7C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000DB9C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savefpr_27
    stmw r24, 0x8(r1)
    fmr f27, f1
    li r0, 0x3
    fmr f28, f2
    mr r24, r3
    fmr f29, f3
    mr r25, r4
    fmr f30, f4
    mr r26, r5
    fmr f31, f5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lis r3, lbl_802ACF20@ha
    slwi r0, r0, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r31, r4, lbl_802ACF20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L_8000DC14
    li r30, 0x0
    b L_8000DC6C
    L_8000DC14:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L_8000DC2C
    li r30, 0x1
    b L_8000DC6C
    L_8000DC2C:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DC40
    li r30, 0x2
    b L_8000DC6C
    L_8000DC40:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DC54
    li r30, 0x3
    b L_8000DC6C
    L_8000DC54:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DC68
    li r30, 0x4
    b L_8000DC6C
    L_8000DC68:
    li r30, -0x1
    L_8000DC6C:
    fmr f1, f27
    mr r3, r24
    fmr f2, f28
    mr r4, r25
    fmr f3, f29
    mr r5, r26
    fmr f4, f30
    mr r6, r27
    fmr f5, f31
    mr r7, r28
    mr r8, r29
    bl fn_8000E004
    cmpwi r30, -0x1
    bne L_8000DCA8
    li r30, 0x0
    L_8000DCA8:
    lis r3, lbl_802ACF20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L_8000DCF8
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L_8000DCF8
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000DCF8
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000DCF8
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000DCF8:
    addi r11, r1, 0x50
    bl _restfpr_27
    lmw r24, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8000DD14(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savefpr_27
    stmw r24, 0x8(r1)
    fmr f27, f1
    li r0, 0x2
    fmr f28, f2
    mr r24, r3
    fmr f29, f3
    mr r25, r4
    fmr f30, f4
    mr r26, r5
    fmr f31, f5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lis r3, lbl_802ACF20@ha
    slwi r0, r0, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r31, r4, lbl_802ACF20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L_8000DD8C
    li r30, 0x0
    b L_8000DDE4
    L_8000DD8C:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L_8000DDA4
    li r30, 0x1
    b L_8000DDE4
    L_8000DDA4:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DDB8
    li r30, 0x2
    b L_8000DDE4
    L_8000DDB8:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DDCC
    li r30, 0x3
    b L_8000DDE4
    L_8000DDCC:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DDE0
    li r30, 0x4
    b L_8000DDE4
    L_8000DDE0:
    li r30, -0x1
    L_8000DDE4:
    fmr f1, f27
    mr r3, r24
    fmr f2, f28
    mr r4, r25
    fmr f3, f29
    mr r5, r26
    fmr f4, f30
    mr r6, r27
    fmr f5, f31
    mr r7, r28
    mr r8, r29
    bl fn_8000E004
    cmpwi r30, -0x1
    bne L_8000DE20
    li r30, 0x0
    L_8000DE20:
    lis r3, lbl_802ACF20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L_8000DE70
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L_8000DE70
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000DE70
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000DE70
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000DE70:
    addi r11, r1, 0x50
    bl _restfpr_27
    lmw r24, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8000DE8C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r11, r1, 0x50
    bl _savefpr_27
    stmw r24, 0x8(r1)
    fmr f27, f1
    li r0, 0x0
    fmr f28, f2
    mr r24, r3
    fmr f29, f3
    mr r25, r4
    fmr f30, f4
    mr r26, r5
    fmr f31, f5
    mr r27, r6
    mr r28, r7
    mr r29, r8
    lis r3, lbl_802ACF20@ha
    slwi r0, r0, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r31, r4, lbl_802ACF20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L_8000DF04
    li r30, 0x0
    b L_8000DF5C
    L_8000DF04:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L_8000DF1C
    li r30, 0x1
    b L_8000DF5C
    L_8000DF1C:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DF30
    li r30, 0x2
    b L_8000DF5C
    L_8000DF30:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DF44
    li r30, 0x3
    b L_8000DF5C
    L_8000DF44:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000DF58
    li r30, 0x4
    b L_8000DF5C
    L_8000DF58:
    li r30, -0x1
    L_8000DF5C:
    fmr f1, f27
    mr r3, r24
    fmr f2, f28
    mr r4, r25
    fmr f3, f29
    mr r5, r26
    fmr f4, f30
    mr r6, r27
    fmr f5, f31
    mr r7, r28
    mr r8, r29
    bl fn_8000E004
    cmpwi r30, -0x1
    bne L_8000DF98
    li r30, 0x0
    L_8000DF98:
    lis r3, lbl_802ACF20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L_8000DFE8
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L_8000DFE8
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000DFE8
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000DFE8
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000DFE8:
    addi r11, r1, 0x50
    bl _restfpr_27
    lmw r24, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8000E004(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    stw r0, 0x284(r1)
    stfd f31, 0x270(r1)
    psq_st f31, 0x278(r1), 0, 0
    stfd f30, 0x260(r1)
    psq_st f30, 0x268(r1), 0, 0
    stfd f29, 0x250(r1)
    psq_st f29, 0x258(r1), 0, 0
    stfd f28, 0x240(r1)
    psq_st f28, 0x248(r1), 0, 0
    stfd f27, 0x230(r1)
    psq_st f27, 0x238(r1), 0, 0
    stfd f26, 0x220(r1)
    psq_st f26, 0x228(r1), 0, 0
    stfd f25, 0x210(r1)
    psq_st f25, 0x218(r1), 0, 0
    stfd f24, 0x200(r1)
    psq_st f24, 0x208(r1), 0, 0
    stfd f23, 0x1f0(r1)
    psq_st f23, 0x1f8(r1), 0, 0
    stfd f22, 0x1e0(r1)
    psq_st f22, 0x1e8(r1), 0, 0
    stfd f21, 0x1d0(r1)
    psq_st f21, 0x1d8(r1), 0, 0
    stfd f20, 0x1c0(r1)
    psq_st f20, 0x1c8(r1), 0, 0
    stfd f19, 0x1b0(r1)
    psq_st f19, 0x1b8(r1), 0, 0
    stfd f18, 0x1a0(r1)
    psq_st f18, 0x1a8(r1), 0, 0
    stfd f17, 0x190(r1)
    psq_st f17, 0x198(r1), 0, 0
    stfd f16, 0x180(r1)
    psq_st f16, 0x188(r1), 0, 0
    stfd f15, 0x170(r1)
    psq_st f15, 0x178(r1), 0, 0
    stfd f14, 0x160(r1)
    psq_st f14, 0x168(r1), 0, 0
    stmw r14, 0x118(r1)
    mr r31, r1
    fmr f16, f1
    sth r3, 0x10(r31)
    fmr f14, f3
    mr r16, r5
    fmr f15, f5
    stfs f2, 0x8(r31)
    sth r4, 0x12(r31)
    mr r19, r6
    mr r20, r7
    mr r21, r8
    stfs f4, 0xc(r31)
    bl fn_8010218C
    lha r6, 0x10(r31)
    fmr f29, f15
    lfs f31, lbl_8036659C(r0)
    mr r25, r3
    neg r4, r6
    lha r5, 0x12(r31)
    or r4, r4, r6
    lwz r0, lbl_80366598(r0)
    srwi. r24, r4, 31
    neg r4, r5
    fmr f30, f31
    or r4, r4, r5
    stw r0, 0x30(r31)
    srwi r23, r4, 31
    li r15, 0x0
    bne L_8000E120
    li r0, 0x200
    sth r0, 0x10(r31)
    L_8000E120:
    cmplwi r23, 0x0
    bne L_8000E130
    li r0, 0x100
    sth r0, 0x12(r31)
    L_8000E130:
    lwz r27, lbl_80364B68(r0)
    cmplwi r27, 0x0
    beq L_8000E164
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L_8000E164:
    lhz r5, 0x1e(r25)
    lis r4, 0x4330
    lhz r0, 0x20(r25)
    addi r3, r31, 0x54
    stw r5, 0x8c(r31)
    lfd f2, lbl_803665E0(r0)
    stw r4, 0x88(r31)
    lfs f3, lbl_8036659C(r0)
    lfd f0, 0x88(r31)
    stw r0, 0x94(r31)
    fsubs f1, f0, f2
    stw r4, 0x90(r31)
    lfd f0, 0x90(r31)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r31, 0x54
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    clrlwi r26, r16, 24
    lis r3, lbl_8027E548@ha
    mulli r0, r26, 0xff
    fmr f28, f16
    addi r30, r3, lbl_8027E548@l
    la r29, lbl_80364B74
    srawi r28, r0, 7
    b L_8000F78C
    L_8000E1D8:
    extsb r0, r3
    li r22, -0x1
    cmpwi r0, 0x23
    bne L_8000ECC4
    lbz r0, 0x1(r21)
    addi r21, r21, 0x2
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L_8000ECC4
    lis r3, jumptable_8027E5EC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8027E5EC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r0, 0x30(r31)
    li r3, 0x0
    lwz r4, 0x0(r1)
    stb r0, 0x10a(r31)
    lbz r0, 0x31(r31)
    stwu r4, -0x8(r1)
    lbz r14, 0x33(r31)
    stb r0, 0x109(r31)
    addi r4, r1, 0x8
    lbz r0, 0x32(r31)
    stb r0, 0x108(r31)
    b L_8000E2B4
    L_8000E248:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r5, r0
    cmpwi r5, 0x30
    blt L_8000E274
    cmpwi r5, 0x39
    bgt L_8000E274
    subi r5, r5, 0x30
    clrlwi r0, r3, 24
    stbx r5, r4, r0
    b L_8000E2B0
    L_8000E274:
    cmpwi r5, 0x61
    blt L_8000E294
    cmpwi r5, 0x66
    bgt L_8000E294
    subi r5, r5, 0x57
    clrlwi r0, r3, 24
    stbx r5, r4, r0
    b L_8000E2B0
    L_8000E294:
    cmpwi r5, 0x41
    blt L_8000E2B0
    cmpwi r5, 0x46
    bgt L_8000E2B0
    subi r5, r5, 0x37
    clrlwi r0, r3, 24
    stbx r5, r4, r0
    L_8000E2B0:
    addi r3, r3, 0x1
    L_8000E2B4:
    clrlwi r0, r3, 24
    cmplwi r0, 0x2
    blt L_8000E248
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E2EC
    L_8000E2D0:
    extsh r3, r6
    extsh r0, r5
    lbzx r3, r4, r3
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r3, r0
    add r7, r7, r0
    L_8000E2EC:
    extsh. r0, r6
    bge L_8000E2D0
    clrlwi r3, r7, 24
    bl fn_8018B218
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x30(r31)
    stb r5, 0x31(r31)
    stb r4, 0x32(r31)
    stb r0, 0x33(r31)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E3A0
    L_8000E334:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E360
    cmpwi r4, 0x39
    bgt L_8000E360
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E39C
    L_8000E360:
    cmpwi r4, 0x61
    blt L_8000E380
    cmpwi r4, 0x66
    bgt L_8000E380
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E39C
    L_8000E380:
    cmpwi r4, 0x41
    blt L_8000E39C
    cmpwi r4, 0x46
    bgt L_8000E39C
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E39C:
    addi r5, r5, 0x1
    L_8000E3A0:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E334
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E3D8
    L_8000E3BC:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E3D8:
    extsh. r0, r6
    bge L_8000E3BC
    stb r7, 0x30(r31)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E468
    L_8000E3FC:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E428
    cmpwi r4, 0x39
    bgt L_8000E428
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E464
    L_8000E428:
    cmpwi r4, 0x61
    blt L_8000E448
    cmpwi r4, 0x66
    bgt L_8000E448
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E464
    L_8000E448:
    cmpwi r4, 0x41
    blt L_8000E464
    cmpwi r4, 0x46
    bgt L_8000E464
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E464:
    addi r5, r5, 0x1
    L_8000E468:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E3FC
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E4A0
    L_8000E484:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E4A0:
    extsh. r0, r6
    bge L_8000E484
    stb r7, 0x31(r31)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E530
    L_8000E4C4:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E4F0
    cmpwi r4, 0x39
    bgt L_8000E4F0
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E52C
    L_8000E4F0:
    cmpwi r4, 0x61
    blt L_8000E510
    cmpwi r4, 0x66
    bgt L_8000E510
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E52C
    L_8000E510:
    cmpwi r4, 0x41
    blt L_8000E52C
    cmpwi r4, 0x46
    bgt L_8000E52C
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E52C:
    addi r5, r5, 0x1
    L_8000E530:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E4C4
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E568
    L_8000E54C:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E568:
    extsh. r0, r6
    bge L_8000E54C
    stb r7, 0x32(r31)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E5F8
    L_8000E58C:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E5B8
    cmpwi r4, 0x39
    bgt L_8000E5B8
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E5F4
    L_8000E5B8:
    cmpwi r4, 0x61
    blt L_8000E5D8
    cmpwi r4, 0x66
    bgt L_8000E5D8
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E5F4
    L_8000E5D8:
    cmpwi r4, 0x41
    blt L_8000E5F4
    cmpwi r4, 0x46
    bgt L_8000E5F4
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E5F4:
    addi r5, r5, 0x1
    L_8000E5F8:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E58C
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E630
    L_8000E614:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E630:
    extsh. r0, r6
    bge L_8000E614
    stb r7, 0x33(r31)
    b L_8000F78C
    lbz r0, 0x10a(r31)
    stb r14, 0x33(r31)
    stb r0, 0x30(r31)
    lbz r0, 0x109(r31)
    stb r0, 0x31(r31)
    lbz r0, 0x108(r31)
    stb r0, 0x32(r31)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E6E0
    L_8000E674:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E6A0
    cmpwi r4, 0x39
    bgt L_8000E6A0
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E6DC
    L_8000E6A0:
    cmpwi r4, 0x61
    blt L_8000E6C0
    cmpwi r4, 0x66
    bgt L_8000E6C0
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E6DC
    L_8000E6C0:
    cmpwi r4, 0x41
    blt L_8000E6DC
    cmpwi r4, 0x46
    bgt L_8000E6DC
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E6DC:
    addi r5, r5, 0x1
    L_8000E6E0:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E674
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E718
    L_8000E6FC:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E718:
    extsh. r0, r6
    bge L_8000E6FC
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_803665E0(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_803665A0(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    fmr f31, f30
    b L_8000F78C
    lfs f30, lbl_8036659C(r0)
    fmr f31, f30
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E7D4
    L_8000E768:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E794
    cmpwi r4, 0x39
    bgt L_8000E794
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E7D0
    L_8000E794:
    cmpwi r4, 0x61
    blt L_8000E7B4
    cmpwi r4, 0x66
    bgt L_8000E7B4
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E7D0
    L_8000E7B4:
    cmpwi r4, 0x41
    blt L_8000E7D0
    cmpwi r4, 0x46
    bgt L_8000E7D0
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E7D0:
    addi r5, r5, 0x1
    L_8000E7D4:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E768
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E80C
    L_8000E7F0:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E80C:
    extsh. r0, r6
    bge L_8000E7F0
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_803665E0(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_803665A0(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f31, f1, f0
    b L_8000F78C
    lfs f31, lbl_8036659C(r0)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E8C0
    L_8000E854:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E880
    cmpwi r4, 0x39
    bgt L_8000E880
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E8BC
    L_8000E880:
    cmpwi r4, 0x61
    blt L_8000E8A0
    cmpwi r4, 0x66
    bgt L_8000E8A0
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E8BC
    L_8000E8A0:
    cmpwi r4, 0x41
    blt L_8000E8BC
    cmpwi r4, 0x46
    bgt L_8000E8BC
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E8BC:
    addi r5, r5, 0x1
    L_8000E8C0:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E854
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E8F8
    L_8000E8DC:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E8F8:
    extsh. r0, r6
    bge L_8000E8DC
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_803665E0(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_803665A0(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    b L_8000F78C
    lfs f30, lbl_8036659C(r0)
    b L_8000F78C
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000E9AC
    L_8000E940:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000E96C
    cmpwi r4, 0x39
    bgt L_8000E96C
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E9A8
    L_8000E96C:
    cmpwi r4, 0x61
    blt L_8000E98C
    cmpwi r4, 0x66
    bgt L_8000E98C
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000E9A8
    L_8000E98C:
    cmpwi r4, 0x41
    blt L_8000E9A8
    cmpwi r4, 0x46
    bgt L_8000E9A8
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000E9A8:
    addi r5, r5, 0x1
    L_8000E9AC:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000E940
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000E9E4
    L_8000E9C8:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000E9E4:
    extsh. r0, r6
    bge L_8000E9C8
    lis r0, 0x4330
    stw r7, 0x94(r31)
    lfd f2, lbl_803665E0(r0)
    stw r0, 0x90(r31)
    lfs f0, lbl_803665A4(r0)
    lfd f1, 0x90(r31)
    fsubs f1, f1, f2
    fmuls f29, f1, f0
    b L_8000F78C
    lfs f29, lbl_803665A8(r0)
    b L_8000F78C
    li r24, 0x1
    b L_8000F78C
    li r24, 0x0
    b L_8000F78C
    li r23, 0x1
    b L_8000F78C
    li r23, 0x0
    b L_8000F78C
    li r3, 0x1
    bl fn_8018B218
    lfs f30, lbl_8036659C(r0)
    li r24, 0x0
    lbz r6, 0x0(r3)
    li r23, 0x0
    lbz r5, 0x1(r3)
    fmr f31, f30
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x30(r31)
    lfs f29, lbl_803665A8(r0)
    stb r5, 0x31(r31)
    stb r4, 0x32(r31)
    stb r0, 0x33(r31)
    b L_8000F78C
    subi r21, r21, 0x1
    b L_8000ECC4
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000EB00
    L_8000EA94:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000EAC0
    cmpwi r4, 0x39
    bgt L_8000EAC0
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000EAFC
    L_8000EAC0:
    cmpwi r4, 0x61
    blt L_8000EAE0
    cmpwi r4, 0x66
    bgt L_8000EAE0
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000EAFC
    L_8000EAE0:
    cmpwi r4, 0x41
    blt L_8000EAFC
    cmpwi r4, 0x46
    bgt L_8000EAFC
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000EAFC:
    addi r5, r5, 0x1
    L_8000EB00:
    clrlwi r0, r5, 24
    cmplwi r0, 0x3
    blt L_8000EA94
    li r7, 0x0
    li r6, 0x2
    mr r5, r7
    b L_8000EB38
    L_8000EB1C:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000EB38:
    extsh. r0, r6
    bge L_8000EB1C
    mr r22, r7
    b L_8000ECC4
    lwz r0, 0x0(r1)
    li r5, 0x0
    stwu r0, -0x8(r1)
    addi r3, r1, 0x8
    b L_8000EBC8
    L_8000EB5C:
    lbz r0, 0x0(r21)
    addi r21, r21, 0x1
    extsb r4, r0
    cmpwi r4, 0x30
    blt L_8000EB88
    cmpwi r4, 0x39
    bgt L_8000EB88
    subi r4, r4, 0x30
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000EBC4
    L_8000EB88:
    cmpwi r4, 0x61
    blt L_8000EBA8
    cmpwi r4, 0x66
    bgt L_8000EBA8
    subi r4, r4, 0x57
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    b L_8000EBC4
    L_8000EBA8:
    cmpwi r4, 0x41
    blt L_8000EBC4
    cmpwi r4, 0x46
    bgt L_8000EBC4
    subi r4, r4, 0x37
    clrlwi r0, r5, 24
    stbx r4, r3, r0
    L_8000EBC4:
    addi r5, r5, 0x1
    L_8000EBC8:
    clrlwi r0, r5, 24
    cmplwi r0, 0x2
    blt L_8000EB5C
    li r7, 0x0
    li r6, 0x1
    mr r5, r7
    b L_8000EC00
    L_8000EBE4:
    extsh r4, r6
    extsh r0, r5
    lbzx r4, r3, r4
    subi r6, r6, 0x1
    addi r5, r5, 0x4
    slw r0, r4, r0
    add r7, r7, r0
    L_8000EC00:
    extsh. r0, r6
    bge L_8000EBE4
    cmpwi r7, -0x1
    bne L_8000EC14
    li r7, 0x0
    L_8000EC14:
    lis r3, lbl_802ACF20@ha
    slwi r0, r7, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    lwzu r0, lbl_802ACF20@l(r4)
    cmplw r0, r3
    beq L_8000EC64
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000EC64
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000EC64
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000EC64
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000EC64:
    bl fn_8010218C
    lhz r5, 0x1e(r3)
    lis r4, 0x4330
    mr r25, r3
    stw r4, 0x90(r31)
    lhz r0, 0x20(r25)
    addi r3, r31, 0x54
    stw r5, 0x94(r31)
    lfd f2, lbl_803665E0(r0)
    lfd f0, 0x90(r31)
    stw r0, 0x8c(r31)
    fsubs f1, f0, f2
    lfs f3, lbl_8036659C(r0)
    stw r4, 0x88(r31)
    lfd f0, 0x88(r31)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_801FCF18
    addi r3, r31, 0x54
    li r4, 0x1e
    li r5, 0x1
    bl fn_8021F604
    b L_8000F78C
    L_8000ECC4:
    lbz r0, 0x30(r31)
    lis r17, 0x4330
    lbz r4, 0x31(r31)
    mullw r5, r0, r26
    lbz r3, 0x32(r31)
    lbz r0, 0x33(r31)
    lbz r11, 0x3(r19)
    lbz r16, 0x0(r19)
    lbz r18, 0x1(r19)
    srawi r8, r5, 7
    lbz r12, 0x2(r19)
    mullw r4, r4, r26
    lbz r10, 0x0(r20)
    clrlwi r7, r8, 24
    lbz r9, 0x1(r20)
    stw r17, 0x90(r31)
    lfd f0, lbl_803665E8(r0)
    srawi r6, r4, 7
    stw r17, 0x98(r31)
    clrlwi r5, r6, 24
    lfs f1, lbl_803665AC(r0)
    mullw r3, r3, r26
    stw r17, 0xa8(r31)
    stw r17, 0xb8(r31)
    stw r17, 0xc8(r31)
    srawi r4, r3, 7
    clrlwi r3, r4, 24
    stw r17, 0xd8(r31)
    mullw r16, r7, r16
    stb r8, 0x2c(r31)
    stb r6, 0x2d(r31)
    mullw r6, r5, r18
    stb r4, 0x2e(r31)
    xoris r4, r16, 0x8000
    stw r4, 0x94(r31)
    lfd f2, 0x90(r31)
    mullw r8, r3, r12
    xoris r4, r6, 0x8000
    fsubs f3, f2, f0
    stw r4, 0x9c(r31)
    lfd f2, 0x98(r31)
    fmuls f4, f1, f3
    mullw r4, r0, r11
    xoris r6, r8, 0x8000
    stw r6, 0xac(r31)
    fsubs f3, f2, f0
    fctiwz f7, f4
    lfd f2, 0xa8(r31)
    mullw r6, r7, r10
    xoris r4, r4, 0x8000
    stw r4, 0xbc(r31)
    fsubs f4, f2, f0
    fmuls f6, f1, f3
    lfd f2, 0xb8(r31)
    mullw r4, r5, r9
    xoris r5, r6, 0x8000
    stw r5, 0xcc(r31)
    fsubs f3, f2, f0
    fmuls f5, f1, f4
    lfd f2, 0xc8(r31)
    xoris r4, r4, 0x8000
    fmuls f4, f1, f3
    stw r4, 0xdc(r31)
    fsubs f3, f2, f0
    fctiwz f6, f6
    lfd f2, 0xd8(r31)
    fctiwz f5, f5
    fctiwz f4, f4
    stfd f7, 0x88(r31)
    fsubs f2, f2, f0
    fmuls f3, f1, f3
    stfd f6, 0xa0(r31)
    lwz r4, 0x8c(r31)
    fmuls f2, f1, f2
    stfd f5, 0xb0(r31)
    fctiwz f3, f3
    stfd f4, 0xc0(r31)
    fctiwz f2, f2
    lwz r8, 0xa4(r31)
    lwz r7, 0xb4(r31)
    lwz r6, 0xc4(r31)
    stfd f3, 0xd0(r31)
    stfd f2, 0xe0(r31)
    lwz r5, 0xd4(r31)
    stb r4, lbl_80364B74(r0)
    lwz r4, 0xe4(r31)
    stb r8, 0x1(r29)
    stb r7, 0x2(r29)
    stb r6, 0x3(r29)
    lwz r6, lbl_80364B74(r0)
    stb r0, 0x2f(r31)
    stw r6, 0x28(r31)
    stb r5, lbl_80364B74(r0)
    stb r4, 0x1(r29)
    lbz r5, 0x2(r20)
    cmpwi r22, 0x0
    lfs f2, 0xc(r31)
    lbz r4, 0x3(r20)
    mullw r3, r3, r5
    stw r17, 0xe8(r31)
    fmuls f16, f31, f2
    fmuls f15, f30, f2
    stw r17, 0xf8(r31)
    mullw r0, r0, r4
    xoris r3, r3, 0x8000
    stw r3, 0xec(r31)
    lfd f2, 0xe8(r31)
    xoris r0, r0, 0x8000
    fsubs f3, f2, f0
    stw r0, 0xfc(r31)
    lfd f2, 0xf8(r31)
    fmuls f3, f1, f3
    fsubs f0, f2, f0
    fctiwz f2, f3
    fmuls f0, f1, f0
    stfd f2, 0xf0(r31)
    fctiwz f0, f0
    lwz r3, 0xf4(r31)
    stfd f0, 0x100(r31)
    lwz r0, 0x104(r31)
    stb r3, 0x2(r29)
    stb r0, 0x3(r29)
    lwz r0, lbl_80364B74(r0)
    stw r0, 0x24(r31)
    blt L_8000EF98
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80102808
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x104(r31)
    fmr f1, f28
    lfd f2, lbl_803665E8(r0)
    fmr f3, f14
    stw r0, 0x100(r31)
    mr r3, r27
    lbz r4, 0x27(r31)
    lfd f0, 0x100(r31)
    addi r0, r4, 0x1
    lbz r5, 0x2b(r31)
    fsubs f4, f0, f2
    lfs f0, lbl_803665B4(r0)
    add r0, r5, r0
    stb r28, 0x2e(r31)
    srawi r0, r0, 1
    lfs f2, lbl_803665B0(r0)
    fmuls f4, f15, f4
    stb r28, 0x2d(r31)
    mr r4, r22
    addi r5, r31, 0x2c
    stb r28, 0x2c(r31)
    fsubs f0, f4, f0
    stb r0, 0x2f(r31)
    lwz r12, 0x0(r27)
    fmuls f2, f2, f0
    lfs f0, 0x8(r31)
    lwz r12, 0x1c(r12)
    fadds f2, f0, f2
    mtctr r12
    bctrl
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xfc(r31)
    lfd f1, lbl_803665E8(r0)
    stw r0, 0xf8(r31)
    lfd f0, 0xf8(r31)
    fsubs f27, f0, f1
    b L_8000F788
    L_8000EF98:
    mr r3, r21
    bl fn_80102198
    lbz r4, 0xb(r3)
    lis r0, 0x4330
    lhz r9, 0x8(r25)
    fmuls f1, f29, f16
    extsb r5, r4
    lbz r10, 0x9(r3)
    xoris r12, r5, 0x8000
    lbz r8, 0x8(r3)
    stw r12, 0xdc(r31)
    subf r4, r10, r5
    lbz r6, 0xa(r3)
    stw r0, 0xd8(r31)
    xoris r11, r4, 0x8000
    lfd f6, lbl_803665E0(r0)
    extsb r3, r6
    stw r9, 0xd4(r31)
    xoris r17, r3, 0x8000
    lfd f0, lbl_803665E8(r0)
    mr r3, r21
    stw r0, 0xd0(r31)
    addi r4, r31, 0x20
    lfd f3, 0xd8(r31)
    addi r5, r31, 0x1c
    lfd f2, 0xd0(r31)
    addi r6, r31, 0x18
    fsubs f4, f3, f0
    stw r11, 0xcc(r31)
    fsubs f2, f2, f6
    addi r7, r31, 0x14
    stw r0, 0xc8(r31)
    li r16, 0x0
    lfd f3, 0xc8(r31)
    fdivs f4, f4, f2
    stw r9, 0xc4(r31)
    stw r0, 0xc0(r31)
    lfd f2, 0xc0(r31)
    stw r9, 0xe4(r31)
    stw r0, 0xe0(r31)
    lfd f5, 0xe0(r31)
    fsubs f3, f3, f0
    fsubs f2, f2, f6
    stw r8, 0x104(r31)
    fmuls f22, f1, f4
    stw r0, 0x100(r31)
    fsubs f5, f5, f6
    fdivs f3, f3, f2
    lfd f4, 0x100(r31)
    stw r10, 0xfc(r31)
    stw r0, 0xf8(r31)
    lfd f2, 0xf8(r31)
    stw r17, 0xf4(r31)
    fsubs f17, f2, f6
    lfs f2, 0x8(r31)
    fsubs f18, f4, f6
    stw r0, 0xf0(r31)
    fmuls f21, f1, f3
    lfd f4, 0xf0(r31)
    stw r12, 0xec(r31)
    fmadds f2, f5, f15, f2
    fsubs f4, f4, f0
    stw r0, 0xe8(r31)
    fmuls f26, f18, f16
    fmuls f25, f17, f15
    lfd f1, 0xe8(r31)
    fmadds f24, f4, f16, f28
    fsubs f0, f1, f0
    fnmsubs f23, f0, f15, f2
    bl fn_801025B0
    lwz r5, 0x1c(r31)
    lis r6, 0x4330
    lwz r0, 0x14(r31)
    mr r21, r3
    xoris r7, r5, 0x8000
    lwz r4, 0x18(r31)
    stw r7, 0xbc(r31)
    xoris r0, r0, 0x8000
    xoris r5, r4, 0x8000
    lwz r4, 0x20(r31)
    stw r6, 0xb8(r31)
    lfd f1, lbl_803665E8(r0)
    cmplw r15, r4
    lfd f0, 0xb8(r31)
    stw r5, 0xb4(r31)
    fsubs f20, f0, f1
    stw r6, 0xb0(r31)
    lfd f0, 0xb0(r31)
    fadds f19, f20, f18
    stw r0, 0xac(r31)
    fsubs f18, f0, f1
    stw r6, 0xa8(r31)
    lfd f0, 0xa8(r31)
    fadds f17, f18, f17
    fsubs f0, f0, f1
    fmuls f27, f0, f16
    beq L_8000F144
    lhz r5, 0x1e(r25)
    addi r3, r31, 0x34
    lhz r6, 0x20(r25)
    li r8, 0x0
    lhz r7, 0x18(r25)
    li r9, 0x0
    li r10, 0x0
    bl fn_8021CDF8
    lwz r15, 0x20(r31)
    li r16, 0x1
    L_8000F144:
    lfs f0, lbl_8036659C(r0)
    fcmpu cr0, f0, f16
    bne L_8000F180
    fcmpu cr0, f0, f15
    bne L_8000F180
    addi r3, r31, 0x34
    bl fn_8021D274
    cmpwi r3, 0x0
    beq L_8000F1A4
    addi r3, r31, 0x34
    li r4, 0x0
    li r5, 0x0
    bl fn_8021D1F0
    li r16, 0x1
    b L_8000F1A4
    L_8000F180:
    addi r3, r31, 0x34
    bl fn_8021D274
    cmpwi r3, 0x1
    beq L_8000F1A4
    addi r3, r31, 0x34
    li r4, 0x1
    li r5, 0x1
    bl fn_8021D1F0
    li r16, 0x1
    L_8000F1A4:
    clrlwi. r0, r16, 24
    beq L_8000F1B8
    addi r3, r31, 0x34
    li r4, 0x0
    bl fn_8021D404
    L_8000F1B8:
    clrlwi. r0, r24, 24
    beq L_8000F420
    lha r3, 0x10(r31)
    lis r0, 0x4330
    stw r0, 0x100(r31)
    li r5, 0x4
    xoris r4, r3, 0x8000
    lfd f2, lbl_803665E8(r0)
    stw r4, 0x104(r31)
    li r3, 0x80
    lfs f0, lbl_803665B8(r0)
    li r4, 0x0
    lfd f1, 0x100(r31)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fmuls f16, f0, f16
    fmuls f15, f0, f15
    bl fn_8021B5A0
    lbz r8, 0x2b(r31)
    lis r7, 0x4330
    fadds f22, f24, f22
    lbz r6, 0x27(r31)
    stw r8, 0xfc(r31)
    fadds f24, f24, f21
    fadds f21, f23, f25
    lfd f0, lbl_803665E0(r0)
    stw r7, 0xf8(r31)
    fadds f3, f16, f22
    lis r10, 0xcc01
    fadds f2, f23, f15
    lfd f1, 0xf8(r31)
    fadds f25, f26, f22
    stfs f3, -0x8000(r10)
    fsubs f3, f1, f0
    lfs f1, lbl_803665B0(r0)
    stfs f2, -0x8000(r10)
    fadds f26, f26, f24
    li r9, 0x0
    fadds f7, f16, f25
    fmuls f4, f1, f3
    stfs f14, -0x8000(r10)
    fadds f5, f16, f26
    li r3, 0x80
    stb r9, -0x8000(r10)
    fadds f3, f15, f21
    fctiwz f6, f4
    stb r9, -0x8000(r10)
    fadds f4, f16, f24
    li r4, 0x0
    stb r9, -0x8000(r10)
    li r5, 0x4
    stfd f6, 0xf0(r31)
    lwz r0, 0xf4(r31)
    stw r8, 0xec(r31)
    stb r0, -0x8000(r10)
    stw r7, 0xe8(r31)
    stfs f20, -0x8000(r10)
    lfd f6, 0xe8(r31)
    stfs f18, -0x8000(r10)
    fsubs f6, f6, f0
    stfs f7, -0x8000(r10)
    stfs f2, -0x8000(r10)
    fmuls f2, f1, f6
    stfs f14, -0x8000(r10)
    fctiwz f2, f2
    stb r9, -0x8000(r10)
    stb r9, -0x8000(r10)
    stfd f2, 0xe0(r31)
    stb r9, -0x8000(r10)
    lwz r0, 0xe4(r31)
    stw r6, 0xdc(r31)
    stb r0, -0x8000(r10)
    stw r7, 0xd8(r31)
    stfs f19, -0x8000(r10)
    lfd f2, 0xd8(r31)
    stfs f18, -0x8000(r10)
    fsubs f2, f2, f0
    stfs f5, -0x8000(r10)
    stfs f3, -0x8000(r10)
    fmuls f2, f1, f2
    stfs f14, -0x8000(r10)
    fctiwz f2, f2
    stb r9, -0x8000(r10)
    stb r9, -0x8000(r10)
    stfd f2, 0xd0(r31)
    stb r9, -0x8000(r10)
    lwz r0, 0xd4(r31)
    stw r6, 0xcc(r31)
    stb r0, -0x8000(r10)
    stw r7, 0xc8(r31)
    stfs f19, -0x8000(r10)
    lfd f2, 0xc8(r31)
    stfs f17, -0x8000(r10)
    fsubs f0, f2, f0
    stfs f4, -0x8000(r10)
    stfs f3, -0x8000(r10)
    fmuls f0, f1, f0
    stfs f14, -0x8000(r10)
    fctiwz f0, f0
    stb r9, -0x8000(r10)
    stb r9, -0x8000(r10)
    stfd f0, 0xc0(r31)
    stb r9, -0x8000(r10)
    lwz r0, 0xc4(r31)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    bl fn_8021B5A0
    lis r10, 0xcc01
    lbz r9, 0x28(r31)
    stfs f22, -0x8000(r10)
    lbz r8, 0x29(r31)
    stfs f23, -0x8000(r10)
    lbz r7, 0x2a(r31)
    stfs f14, -0x8000(r10)
    lbz r6, 0x2b(r31)
    stb r9, -0x8000(r10)
    lbz r5, 0x24(r31)
    stb r8, -0x8000(r10)
    lbz r4, 0x25(r31)
    stb r7, -0x8000(r10)
    lbz r3, 0x26(r31)
    stb r6, -0x8000(r10)
    lbz r0, 0x27(r31)
    stfs f20, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f25, -0x8000(r10)
    stfs f23, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r9, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r6, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f26, -0x8000(r10)
    stfs f21, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f17, -0x8000(r10)
    stfs f24, -0x8000(r10)
    stfs f21, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    b L_8000F788
    L_8000F420:
    clrlwi. r0, r23, 24
    beq L_8000F6B0
    lbz r0, lbl_80364B78(r0)
    extsb. r0, r0
    bne L_8000F4BC
    lfd f1, lbl_803665C0(r0)
    bl fn_802327B8
    frsp f0, f1
    lfd f1, lbl_803665C0(r0)
    stfs f0, 0x30(r30)
    bl fn_80232D20
    frsp f0, f1
    lfd f1, lbl_803665C8(r0)
    stfs f0, 0x34(r30)
    bl fn_802327B8
    frsp f0, f1
    lfd f1, lbl_803665C8(r0)
    stfs f0, 0x3c(r30)
    bl fn_80232D20
    frsp f0, f1
    lfd f1, lbl_803665D0(r0)
    stfs f0, 0x40(r30)
    bl fn_802327B8
    frsp f0, f1
    lfd f1, lbl_803665D0(r0)
    stfs f0, 0x48(r30)
    bl fn_80232D20
    frsp f0, f1
    lfd f1, lbl_803665D8(r0)
    stfs f0, 0x4c(r30)
    bl fn_802327B8
    frsp f0, f1
    lfd f1, lbl_803665D8(r0)
    stfs f0, 0x54(r30)
    bl fn_80232D20
    frsp f0, f1
    li r0, 0x1
    stb r0, lbl_80364B78(r0)
    stfs f0, 0x58(r30)
    L_8000F4BC:
    lha r3, 0x12(r31)
    lis r0, 0x4330
    stw r0, 0x100(r31)
    li r5, 0x20
    xoris r4, r3, 0x8000
    lfd f2, lbl_803665E8(r0)
    stw r4, 0x104(r31)
    li r3, 0x80
    lfs f0, lbl_803665B8(r0)
    li r4, 0x0
    lfd f1, 0x100(r31)
    fsubs f1, f1, f2
    fmuls f15, f1, f0
    bl fn_8021B5A0
    fadds f16, f24, f22
    lis r3, lbl_8027E548@ha
    fadds f21, f24, f21
    addi r6, r3, lbl_8027E548@l
    fadds f25, f23, f25
    li r0, 0x8
    fadds f22, f26, f16
    lbz r5, 0x2b(r31)
    fadds f24, f26, f21
    lbz r4, 0x27(r31)
    lis r3, 0xcc01
    mtctr r0
    L_8000F524:
    lfs f1, 0x0(r6)
    li r0, 0x0
    lfs f0, 0x4(r6)
    addi r6, r6, 0xc
    fmuls f5, f15, f1
    fmuls f4, f15, f0
    fadds f0, f5, f16
    fadds f3, f23, f4
    fadds f2, f5, f22
    stfs f0, -0x8000(r3)
    fadds f1, f5, f24
    fadds f4, f4, f25
    stfs f3, -0x8000(r3)
    fadds f0, f5, f21
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r5, -0x8000(r3)
    stfs f20, -0x8000(r3)
    stfs f18, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r5, -0x8000(r3)
    stfs f19, -0x8000(r3)
    stfs f18, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stfs f19, -0x8000(r3)
    stfs f17, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f14, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stfs f20, -0x8000(r3)
    stfs f17, -0x8000(r3)
    bdnz L_8000F524
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    lis r10, 0xcc01
    lbz r9, 0x28(r31)
    stfs f16, -0x8000(r10)
    lbz r8, 0x29(r31)
    stfs f23, -0x8000(r10)
    lbz r7, 0x2a(r31)
    stfs f14, -0x8000(r10)
    lbz r6, 0x2b(r31)
    stb r9, -0x8000(r10)
    lbz r5, 0x24(r31)
    stb r8, -0x8000(r10)
    lbz r4, 0x25(r31)
    stb r7, -0x8000(r10)
    lbz r3, 0x26(r31)
    stb r6, -0x8000(r10)
    lbz r0, 0x27(r31)
    stfs f20, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f22, -0x8000(r10)
    stfs f23, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r9, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r6, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f24, -0x8000(r10)
    stfs f25, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f17, -0x8000(r10)
    stfs f21, -0x8000(r10)
    stfs f25, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    b L_8000F788
    L_8000F6B0:
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_8021B5A0
    fadds f0, f24, f22
    lis r10, 0xcc01
    fadds f2, f24, f21
    lbz r9, 0x28(r31)
    lbz r8, 0x29(r31)
    fadds f3, f23, f25
    stfs f0, -0x8000(r10)
    fadds f1, f26, f0
    lbz r7, 0x2a(r31)
    fadds f0, f26, f2
    stfs f23, -0x8000(r10)
    lbz r6, 0x2b(r31)
    stfs f14, -0x8000(r10)
    lbz r5, 0x24(r31)
    stb r9, -0x8000(r10)
    lbz r4, 0x25(r31)
    stb r8, -0x8000(r10)
    lbz r3, 0x26(r31)
    stb r7, -0x8000(r10)
    lbz r0, 0x27(r31)
    stb r6, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f1, -0x8000(r10)
    stfs f23, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r9, -0x8000(r10)
    stb r8, -0x8000(r10)
    stb r7, -0x8000(r10)
    stb r6, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f18, -0x8000(r10)
    stfs f0, -0x8000(r10)
    stfs f3, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f19, -0x8000(r10)
    stfs f17, -0x8000(r10)
    stfs f2, -0x8000(r10)
    stfs f3, -0x8000(r10)
    stfs f14, -0x8000(r10)
    stb r5, -0x8000(r10)
    stb r4, -0x8000(r10)
    stb r3, -0x8000(r10)
    stb r0, -0x8000(r10)
    stfs f20, -0x8000(r10)
    stfs f17, -0x8000(r10)
    L_8000F788:
    fadds f28, f28, f27
    L_8000F78C:
    lbz r3, 0x0(r21)
    extsb. r0, r3
    bne L_8000E1D8
    mr r10, r31
    psq_l f31, 0x278(r10), 0, 0
    lfd f31, 0x270(r31)
    psq_l f30, 0x268(r10), 0, 0
    lfd f30, 0x260(r31)
    psq_l f29, 0x258(r10), 0, 0
    lfd f29, 0x250(r31)
    psq_l f28, 0x248(r10), 0, 0
    lfd f28, 0x240(r31)
    psq_l f27, 0x238(r10), 0, 0
    lfd f27, 0x230(r31)
    psq_l f26, 0x228(r10), 0, 0
    lfd f26, 0x220(r31)
    psq_l f25, 0x218(r10), 0, 0
    lfd f25, 0x210(r31)
    psq_l f24, 0x208(r10), 0, 0
    lfd f24, 0x200(r31)
    psq_l f23, 0x1f8(r10), 0, 0
    lfd f23, 0x1f0(r31)
    psq_l f22, 0x1e8(r10), 0, 0
    lfd f22, 0x1e0(r31)
    psq_l f21, 0x1d8(r10), 0, 0
    lfd f21, 0x1d0(r31)
    psq_l f20, 0x1c8(r10), 0, 0
    lfd f20, 0x1c0(r31)
    psq_l f19, 0x1b8(r10), 0, 0
    lfd f19, 0x1b0(r31)
    psq_l f18, 0x1a8(r10), 0, 0
    lfd f18, 0x1a0(r31)
    psq_l f17, 0x198(r10), 0, 0
    lfd f17, 0x190(r31)
    psq_l f16, 0x188(r10), 0, 0
    lfd f16, 0x180(r31)
    psq_l f15, 0x178(r10), 0, 0
    lfd f15, 0x170(r31)
    psq_l f14, 0x168(r10), 0, 0
    lfd f14, 0x160(r31)
    lmw r14, 0x118(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}

asm void fn_8000F844(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stw r31, 0x18c(r1)
    stw r30, 0x188(r1)
    stw r29, 0x184(r1)
    stw r28, 0x180(r1)
    fmr f28, f1
    mr r28, r3
    fmr f29, f2
    mr r29, r4
    fmr f30, f3
    mr r30, r5
    fmr f31, f4
    bne cr1, L_8000F8C0
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8000F8C0:
    addi r11, r1, 0x1d8
    addi r0, r1, 0x8
    lis r12, 0x404
    stw r3, 0x8(r1)
    addi r31, r1, 0x6c
    addi r3, r1, 0x78
    stw r4, 0xc(r1)
    mr r4, r6
    stw r5, 0x10(r1)
    mr r5, r31
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r12, 0x6c(r1)
    stw r11, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_8022C630
    li r3, 0x6
    bl fn_80007898
    fmr f1, f28
    fmr f2, f29
    bl fn_80007858
    mr r3, r28
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x68
    stw r0, 0x68(r1)
    bl fn_80007668
    fmr f1, f30
    bl fn_8000727C
    fmr f1, f31
    bl fn_80007268
    lfs f1, lbl_803665F0(r0)
    mr r3, r29
    bl fn_80007220
    lfs f1, lbl_8036659C(r0)
    mr r3, r30
    bl fn_800071D8
    addi r3, r1, 0x78
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    lwz r31, 0x18c(r1)
    lwz r30, 0x188(r1)
    lwz r29, 0x184(r1)
    lwz r0, 0x1d4(r1)
    lwz r28, 0x180(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

asm void fn_8000F9AC(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x188(r1)
    fmr f31, f2
    stfd f30, 0x180(r1)
    fmr f30, f1
    stw r31, 0x17c(r1)
    stw r30, 0x178(r1)
    mr r30, r3
    bne cr1, L_8000F9F8
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8000F9F8:
    addi r11, r1, 0x198
    addi r0, r1, 0x8
    lis r12, 0x202
    stw r3, 0x8(r1)
    addi r31, r1, 0x6c
    addi r3, r1, 0x78
    stw r5, 0x10(r1)
    mr r5, r31
    stw r4, 0xc(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r12, 0x6c(r1)
    stw r11, 0x70(r1)
    stw r0, 0x74(r1)
    bl fn_8022C630
    li r3, 0x6
    bl fn_80007898
    fmr f1, f30
    fmr f2, f31
    bl fn_80007858
    mr r3, r30
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x68
    stw r0, 0x68(r1)
    bl fn_80007668
    addi r3, r1, 0x78
    bl fn_80007124
    bl fn_80007884
    lwz r0, 0x194(r1)
    lfd f31, 0x188(r1)
    lfd f30, 0x180(r1)
    lwz r31, 0x17c(r1)
    lwz r30, 0x178(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_8000FA98(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f31, f1
    cmpwi r3, -0x1
    bne L_8000FAC8
    li r3, 0x0
    L_8000FAC8:
    lis r4, lbl_802ACF20@ha
    slwi r0, r3, 2
    addi r3, r4, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r31, r4, lbl_802ACF20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L_8000FAF8
    li r30, 0x0
    b L_8000FB50
    L_8000FAF8:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L_8000FB10
    li r30, 0x1
    b L_8000FB50
    L_8000FB10:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FB24
    li r30, 0x2
    b L_8000FB50
    L_8000FB24:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FB38
    li r30, 0x3
    b L_8000FB50
    L_8000FB38:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FB4C
    li r30, 0x4
    b L_8000FB50
    L_8000FB4C:
    li r30, -0x1
    L_8000FB50:
    bl fn_80102808
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    cmpwi r30, -0x1
    lfd f1, lbl_803665E8(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bne L_8000FB8C
    li r30, 0x0
    L_8000FB8C:
    lis r3, lbl_802ACF20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L_8000FBDC
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L_8000FBDC
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000FBDC
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000FBDC
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000FBDC:
    mr r3, r29
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8000FC04(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f31, f1
    cmpwi r4, -0x1
    mr r29, r3
    bne L_8000FC38
    li r4, 0x0
    L_8000FC38:
    lis r3, lbl_802ACF20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r31, r4, lbl_802ACF20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L_8000FC68
    li r30, 0x0
    b L_8000FCC0
    L_8000FC68:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L_8000FC80
    li r30, 0x1
    b L_8000FCC0
    L_8000FC80:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FC94
    li r30, 0x2
    b L_8000FCC0
    L_8000FC94:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FCA8
    li r30, 0x3
    b L_8000FCC0
    L_8000FCA8:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FCBC
    li r30, 0x4
    b L_8000FCC0
    L_8000FCBC:
    li r30, -0x1
    L_8000FCC0:
    mr r3, r29
    bl fn_8010298C
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    cmpwi r30, -0x1
    lfd f1, lbl_803665E8(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bne L_8000FD00
    li r30, 0x0
    L_8000FD00:
    lis r3, lbl_802ACF20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L_8000FD50
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L_8000FD50
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000FD50
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000FD50
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000FD50:
    mr r3, r29
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8000FD78(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f31, f1
    cmpwi r4, -0x1
    mr r29, r3
    bne L_8000FDAC
    li r4, 0x0
    L_8000FDAC:
    lis r3, lbl_802ACF20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r31, r4, lbl_802ACF20@l
    lwz r0, 0x0(r31)
    cmplw r0, r3
    bne L_8000FDDC
    li r30, 0x0
    b L_8000FE34
    L_8000FDDC:
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    bne L_8000FDF4
    li r30, 0x1
    b L_8000FE34
    L_8000FDF4:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FE08
    li r30, 0x2
    b L_8000FE34
    L_8000FE08:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FE1C
    li r30, 0x3
    b L_8000FE34
    L_8000FE1C:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FE30
    li r30, 0x4
    b L_8000FE34
    L_8000FE30:
    li r30, -0x1
    L_8000FE34:
    mr r3, r29
    bl fn_80102830
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    cmpwi r30, -0x1
    lfd f1, lbl_803665E8(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bne L_8000FE74
    li r30, 0x0
    L_8000FE74:
    lis r3, lbl_802ACF20@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r31)
    cmplw r0, r3
    beq L_8000FEC4
    addi r4, r31, 0x4
    lwz r0, 0x4(r31)
    cmplw r0, r3
    beq L_8000FEC4
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000FEC4
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_8000FEC4
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_8000FEC4:
    mr r3, r29
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8000FEEC(...) {
    nofralloc
    lbz r0, 0x0(r3)
    cmpwi r0, 0x23
    beq L_8000FF00
    li r3, 0x0
    blr
    L_8000FF00:
    lbz r0, 0x1(r3)
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L_8000FF44
    lis r3, jumptable_8027E748@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8027E748@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x4
    blr
    li r3, 0x5
    blr
    li r3, 0x2
    blr
    L_8000FF44:
    li r3, -0x1
    blr
}

asm void fn_8000FF4C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r31, r1
    fmr f30, f1
    cmpwi r4, -0x1
    mr r27, r3
    bne L_8000FF84
    li r4, 0x0
    L_8000FF84:
    lis r3, lbl_802ACF20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r30, r4, lbl_802ACF20@l
    lwz r0, 0x0(r30)
    cmplw r0, r3
    bne L_8000FFB4
    li r29, 0x0
    b L_8001000C
    L_8000FFB4:
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    bne L_8000FFCC
    li r29, 0x1
    b L_8001000C
    L_8000FFCC:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FFE0
    li r29, 0x2
    b L_8001000C
    L_8000FFE0:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_8000FFF4
    li r29, 0x3
    b L_8001000C
    L_8000FFF4:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_80010008
    li r29, 0x4
    b L_8001000C
    L_80010008:
    li r29, -0x1
    L_8001000C:
    lfs f31, lbl_8036659C(r0)
    li r28, 0x0
    b L_800102BC
    L_80010018:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    cmpwi r0, 0x23
    bne L_8001027C
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L_800102BC
    lis r3, jumptable_8027E8A4@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8027E8A4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    addi r27, r27, 0x2
    b L_800102BC
    addi r27, r27, 0x3
    b L_800102BC
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L_800100E8
    L_8001007C:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L_800100A8
    cmpwi r3, 0x39
    bgt L_800100A8
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_800100E4
    L_800100A8:
    cmpwi r3, 0x61
    blt L_800100C8
    cmpwi r3, 0x66
    bgt L_800100C8
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_800100E4
    L_800100C8:
    cmpwi r3, 0x41
    blt L_800100E4
    cmpwi r3, 0x46
    bgt L_800100E4
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L_800100E4:
    addi r4, r4, 0x1
    L_800100E8:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L_8001007C
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L_80010120
    L_80010104:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L_80010120:
    extsh. r0, r5
    bge L_80010104
    cmpwi r6, -0x1
    bne L_80010134
    li r6, 0x0
    L_80010134:
    lis r3, lbl_802ACF20@ha
    slwi r0, r6, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L_800102BC
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L_800102BC
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_800102BC
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_800102BC
    lwz r0, 0x4(r4)
    cmplw r0, r3
    beq L_800102BC
    b L_800102BC
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L_8001020C
    L_800101A0:
    lbz r0, 0x0(r27)
    addi r27, r27, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L_800101CC
    cmpwi r3, 0x39
    bgt L_800101CC
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_80010208
    L_800101CC:
    cmpwi r3, 0x61
    blt L_800101EC
    cmpwi r3, 0x66
    bgt L_800101EC
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_80010208
    L_800101EC:
    cmpwi r3, 0x41
    blt L_80010208
    cmpwi r3, 0x46
    bgt L_80010208
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L_80010208:
    addi r4, r4, 0x1
    L_8001020C:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L_800101A0
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L_80010244
    L_80010228:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L_80010244:
    extsh. r0, r5
    bge L_80010228
    lis r0, 0x4330
    stw r6, 0xc(r31)
    lfd f2, lbl_803665E0(r0)
    stw r0, 0x8(r31)
    lfs f0, lbl_803665A0(r0)
    lfd f1, 0x8(r31)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fcmpo cr0, f0, f31
    ble L_800102BC
    fmr f31, f0
    b L_800102BC
    L_8001027C:
    bl fn_80102808
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r31)
    lfd f1, lbl_803665E8(r0)
    stw r0, 0x8(r31)
    lfd f0, 0x8(r31)
    fsubs f0, f0, f1
    fmuls f0, f31, f0
    fmuls f0, f30, f0
    fctiwz f0, f0
    stfd f0, 0x10(r31)
    lwz r0, 0x14(r31)
    cmpw r28, r0
    bge L_800102BC
    mr r28, r0
    L_800102BC:
    lbz r0, 0x0(r27)
    extsb. r0, r0
    bne L_80010018
    cmpwi r29, -0x1
    bne L_800102D4
    li r29, 0x0
    L_800102D4:
    lis r3, lbl_802ACF20@ha
    slwi r0, r29, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L_80010324
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L_80010324
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010324
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010324
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_80010324:
    mr r3, r28
    mr r10, r31
    psq_l f31, 0x48(r10), 0, 0
    lfd f31, 0x40(r10)
    psq_l f30, 0x38(r10), 0, 0
    lfd f30, 0x30(r10)
    lmw r27, 0x1c(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}

asm void fn_80010354(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    mr r31, r1
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    fmr f29, f1
    cmpwi r4, -0x1
    mr r28, r3
    bne L_800103A0
    li r4, 0x0
    L_800103A0:
    lis r3, lbl_802ACF20@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lis r4, lbl_802ACF20@ha
    addi r30, r4, lbl_802ACF20@l
    lwz r0, 0x0(r30)
    cmplw r0, r3
    bne L_800103D0
    li r29, 0x0
    b L_80010428
    L_800103D0:
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    bne L_800103E8
    li r29, 0x1
    b L_80010428
    L_800103E8:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_800103FC
    li r29, 0x2
    b L_80010428
    L_800103FC:
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    bne L_80010410
    li r29, 0x3
    b L_80010428
    L_80010410:
    lwz r0, 0x4(r4)
    cmplw r0, r3
    bne L_80010424
    li r29, 0x4
    b L_80010428
    L_80010424:
    li r29, -0x1
    L_80010428:
    lfs f31, lbl_803665A8(r0)
    lfs f30, lbl_8036659C(r0)
    b L_80010718
    L_80010434:
    extsb r0, r3
    li r4, 0x0
    cmpwi r0, 0x23
    bne L_800106A0
    lbz r0, 0x1(r28)
    addi r28, r28, 0x2
    extsb r3, r0
    subi r0, r3, 0x23
    cmplwi r0, 0x56
    bgt L_800106A0
    lis r3, jumptable_8027EA00@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8027EA00@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    addi r28, r28, 0x2
    b L_80010718
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L_800104FC
    L_80010490:
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L_800104BC
    cmpwi r3, 0x39
    bgt L_800104BC
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_800104F8
    L_800104BC:
    cmpwi r3, 0x61
    blt L_800104DC
    cmpwi r3, 0x66
    bgt L_800104DC
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_800104F8
    L_800104DC:
    cmpwi r3, 0x41
    blt L_800104F8
    cmpwi r3, 0x46
    bgt L_800104F8
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L_800104F8:
    addi r4, r4, 0x1
    L_800104FC:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L_80010490
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L_80010534
    L_80010518:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L_80010534:
    extsh. r0, r5
    bge L_80010518
    lis r0, 0x4330
    stw r6, 0x14(r31)
    lfd f2, lbl_803665E0(r0)
    stw r0, 0x10(r31)
    lfs f0, lbl_803665A0(r0)
    lfd f1, 0x10(r31)
    fsubs f1, f1, f2
    fmuls f30, f1, f0
    b L_80010718
    lfs f30, lbl_8036659C(r0)
    b L_80010718
    subi r28, r28, 0x1
    b L_800106A0
    li r4, 0x1
    addi r28, r28, 0x3
    b L_800106A0
    lwz r0, 0x0(r1)
    li r4, 0x0
    stwu r0, -0x8(r1)
    addi r7, r1, 0x8
    b L_800105FC
    L_80010590:
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    extsb r3, r0
    cmpwi r3, 0x30
    blt L_800105BC
    cmpwi r3, 0x39
    bgt L_800105BC
    subi r3, r3, 0x30
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_800105F8
    L_800105BC:
    cmpwi r3, 0x61
    blt L_800105DC
    cmpwi r3, 0x66
    bgt L_800105DC
    subi r3, r3, 0x57
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    b L_800105F8
    L_800105DC:
    cmpwi r3, 0x41
    blt L_800105F8
    cmpwi r3, 0x46
    bgt L_800105F8
    subi r3, r3, 0x37
    clrlwi r0, r4, 24
    stbx r3, r7, r0
    L_800105F8:
    addi r4, r4, 0x1
    L_800105FC:
    clrlwi r0, r4, 24
    cmplwi r0, 0x2
    blt L_80010590
    li r6, 0x0
    li r5, 0x1
    mr r4, r6
    b L_80010634
    L_80010618:
    extsh r3, r5
    extsh r0, r4
    lbzx r3, r7, r3
    subi r5, r5, 0x1
    addi r4, r4, 0x4
    slw r0, r3, r0
    add r6, r6, r0
    L_80010634:
    extsh. r0, r5
    bge L_80010618
    cmpwi r6, -0x1
    bne L_80010648
    li r6, 0x0
    L_80010648:
    lis r3, lbl_802ACF20@ha
    slwi r0, r6, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L_80010718
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L_80010718
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010718
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010718
    lwz r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010718
    b L_80010718
    L_800106A0:
    clrlwi. r0, r4, 24
    bne L_800106E4
    mr r3, r28
    addi r4, r31, 0x8
    bl fn_80102AEC
    lwz r4, 0x8(r31)
    lis r0, 0x4330
    stw r0, 0x10(r31)
    mr r28, r3
    xoris r0, r4, 0x8000
    lfd f1, lbl_803665E8(r0)
    stw r0, 0x14(r31)
    lfd f0, 0x10(r31)
    fsubs f0, f0, f1
    fmuls f0, f0, f30
    fmuls f0, f29, f0
    b L_80010714
    L_800106E4:
    lwz r3, lbl_80364B68(r0)
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r31)
    lfd f1, lbl_803665E8(r0)
    stw r0, 0x10(r31)
    lfd f0, 0x10(r31)
    fsubs f0, f0, f1
    L_80010714:
    fadds f31, f31, f0
    L_80010718:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    bne L_80010434
    cmpwi r29, -0x1
    bne L_80010730
    li r29, 0x0
    L_80010730:
    lis r3, lbl_802ACF20@ha
    slwi r0, r29, 2
    addi r3, r3, lbl_802ACF20@l
    lwzx r3, r3, r0
    bl fn_80102308
    lwz r0, 0x0(r30)
    cmplw r0, r3
    beq L_80010780
    addi r4, r30, 0x4
    lwz r0, 0x4(r30)
    cmplw r0, r3
    beq L_80010780
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010780
    lwzu r0, 0x4(r4)
    cmplw r0, r3
    beq L_80010780
    lwz r0, 0x4(r4)
    cmplw r0, r3
    L_80010780:
    fctiwz f0, f31
    stfd f0, 0x10(r31)
    lwz r3, 0x14(r31)
    mr r10, r31
    psq_l f31, 0x58(r10), 0, 0
    lfd f31, 0x50(r10)
    psq_l f30, 0x48(r10), 0, 0
    lfd f30, 0x40(r10)
    psq_l f29, 0x38(r10), 0, 0
    lfd f29, 0x30(r10)
    lwz r31, 0x2c(r10)
    lwz r30, 0x28(r10)
    lwz r29, 0x24(r10)
    lwz r28, 0x20(r10)
    lwz r10, 0x0(r1)
    lwz r0, 0x4(r10)
    mr r1, r10
    mtlr r0
    blr
}
