extern void fn_802452BC(...);
extern void fn_80245500(...);
extern void fn_80245544(...);
extern void fn_80245680(...);
extern void fn_8024579C(...);
extern void fn_80245B58(...);
extern void fn_80245D38(...);
extern void fn_80245E28(...);
extern void fn_80245E90(...);
extern void fn_8024604C(...);
extern void fn_802460A0(...);
extern void fn_802462EC(...);
extern void fn_802463F8(...);
extern void fn_80247E80(...);
extern void fn_8024990C(...);
extern void fn_8024B3B8(...);
extern void fn_8024BA34(...);
extern void fn_8024C0DC(...);
extern void fn_8024C784(...);
extern void fn_8024C824(...);
extern void fn_8024CBD4(...);
extern void fn_8024CC64(...);
extern void OSRegisterVersion(...);
extern void PPCMfhid2(...);
extern void fn_8020DCF0(...);
extern void fn_8020DEE8(...);
extern void fn_8020DF94(...);
extern void fn_80235858(...);
extern void fn_802358A0(...);
extern unsigned char lbl_8028CEC0;
extern unsigned char lbl_8034C700;
extern unsigned char lbl_8034C818;
extern unsigned char lbl_80375350;
extern unsigned char lbl_80376B40;
extern unsigned char lbl_80376B60;
extern unsigned char lbl_80376B80;
extern unsigned char lbl_80376BA0;
extern unsigned char lbl_80376BC0;
extern unsigned char lbl_80376BE0;
extern unsigned char lbl_80376BE4;
extern unsigned char lbl_80376BE8;
extern unsigned char lbl_80376BEC;
extern unsigned char lbl_80376C00;
extern unsigned char lbl_80376C20;
extern unsigned char lbl_80376C40;
extern unsigned char lbl_80376C44;
extern unsigned char lbl_80376C48;
extern unsigned char lbl_80376C4C;
extern unsigned char lbl_80376C50;
extern unsigned char lbl_80376C54;
extern unsigned char lbl_8037A688;
extern unsigned char lbl_8037A690;
extern unsigned char lbl_8037A694;
extern unsigned char lbl_8037A698;
extern unsigned char lbl_8037A69C;
extern unsigned char lbl_8037A6A0;

asm void fn_802452BC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    mr. r27, r3
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    addi r31, r7, 0x0
    beq L_802454B0
    cmplwi r28, 0x0
    beq L_802454B8
    cmplwi r29, 0x0
    beq L_802454B8
    cmplwi r30, 0x0
    beq L_802454B8
    cmplwi r31, 0x0
    beq L_802454C0
    bl PPCMfhid2
    rlwinm. r0, r3, 0, 3, 3
    beq L_802454E0
    lwz r0, lbl_80376C54(r0)
    cmpwi r0, 0x0
    beq L_802454E8
    stw r31, lbl_80376C4C(r0)
    li r4, 0x6bc
    lwz r3, lbl_80376C4C(r0)
    addi r0, r3, 0x1f
    clrrwi r3, r0, 5
    stw r3, lbl_80376C50(r0)
    addi r0, r3, 0x6bc
    stw r0, lbl_80376C4C(r0)
    lwz r3, lbl_80376C50(r0)
    bl fn_8020DCF0
    lwz r3, lbl_80376C50(r0)
    li r4, 0x21
    li r0, 0x0
    stw r4, 0x6a4(r3)
    li r31, 0x0
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x698(r3)
    lwz r3, lbl_80376C50(r0)
    stw r27, 0x69c(r3)
    L_80245368:
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xff
    bne L_802454D0
    b L_80245394
    L_80245388:
    lwz r3, 0x0(r4)
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    L_80245394:
    lwz r3, lbl_80376C50(r0)
    addi r4, r3, 0x69c
    lwz r3, 0x69c(r3)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xff
    beq L_80245388
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xd7
    bgt L_802453F0
    cmplwi r0, 0xc4
    bne L_802453D8
    bl fn_80245B58
    clrlwi. r0, r3, 24
    bne L_802454D8
    b L_8024548C
    L_802453D8:
    cmplwi r0, 0xc0
    bne L_802454C8
    bl fn_80245544
    clrlwi. r0, r3, 24
    bne L_802454D8
    b L_8024548C
    L_802453F0:
    cmplwi r0, 0xd8
    blt L_80245450
    cmplwi r0, 0xdf
    bgt L_80245450
    cmplwi r0, 0xdd
    bne L_80245410
    bl fn_8024604C
    b L_8024548C
    L_80245410:
    cmplwi r0, 0xdb
    bne L_80245428
    bl fn_8024579C
    clrlwi. r0, r3, 24
    bne L_802454D8
    b L_8024548C
    L_80245428:
    cmplwi r0, 0xda
    bne L_80245444
    bl fn_80245680
    clrlwi. r0, r3, 24
    bne L_802454D8
    li r31, 0x1
    b L_8024548C
    L_80245444:
    cmplwi r0, 0xd8
    beq L_8024548C
    b L_802454C8
    L_80245450:
    cmplwi r0, 0xe0
    blt L_8024548C
    blt L_80245464
    cmplwi r0, 0xef
    ble L_8024546C
    L_80245464:
    cmplwi r0, 0xfe
    bne L_802454C8
    L_8024546C:
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x69c(r3)
    addi r5, r3, 0x69c
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    add r0, r4, r0
    stw r0, 0x0(r5)
    L_8024548C:
    clrlwi. r0, r31, 24
    beq L_80245368
    bl fn_80245500
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    addi r5, r30, 0x0
    bl fn_802462EC
    li r3, 0x0
    b L_802454EC
    L_802454B0:
    li r3, 0x19
    b L_802454EC
    L_802454B8:
    li r3, 0x1b
    b L_802454EC
    L_802454C0:
    li r3, 0x1a
    b L_802454EC
    L_802454C8:
    li r3, 0xb
    b L_802454EC
    L_802454D0:
    li r3, 0x3
    b L_802454EC
    L_802454D8:
    clrlwi r3, r3, 24
    b L_802454EC
    L_802454E0:
    li r3, 0x1c
    b L_802454EC
    L_802454E8:
    li r3, 0x1d
    L_802454EC:
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80245500(...) {
    nofralloc
    lwz r4, lbl_80376C4C(r0)
    lis r3, lbl_8034C818@ha
    addi r5, r3, lbl_8034C818@l
    addi r0, r4, 0x1f
    clrrwi r6, r0, 5
    stw r6, 0x0(r5)
    addi r3, r6, 0x80
    addi r0, r6, 0x100
    stw r3, 0x4(r5)
    addi r4, r6, 0x180
    addi r3, r6, 0x200
    stw r0, 0x8(r5)
    addi r0, r6, 0x280
    stw r4, 0xc(r5)
    stw r3, 0x10(r5)
    stw r0, 0x14(r5)
    blr
}

asm void fn_80245544(...) {
    nofralloc
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x8
    beq L_80245578
    li r3, 0xa
    blr
    L_80245578:
    lwz r5, lbl_80376C50(r0)
    lwz r4, 0x69c(r5)
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x694(r5)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r5, lbl_80376C50(r0)
    lwz r4, 0x69c(r5)
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x692(r5)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x3
    beq L_802455EC
    li r3, 0xc
    blr
    L_802455EC:
    li r7, 0x0
    li r6, 0x0
    b L_8024566C
    L_802455F8:
    lwz r4, lbl_80376C50(r0)
    clrlwi. r0, r7, 24
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r3, 0x0(r3)
    bne L_8024562C
    cmplwi r3, 0x22
    bne L_8024563C
    L_8024562C:
    clrlwi. r0, r7, 24
    beq L_80245644
    cmplwi r3, 0x11
    beq L_80245644
    L_8024563C:
    li r3, 0x13
    blr
    L_80245644:
    lwz r5, lbl_80376C50(r0)
    addi r0, r6, 0x680
    addi r6, r6, 0x6
    lwz r4, 0x69c(r5)
    addi r7, r7, 0x1
    addi r3, r4, 0x1
    stw r3, 0x69c(r5)
    lbz r4, 0x0(r4)
    lwz r3, lbl_80376C50(r0)
    stbx r4, r3, r0
    L_8024566C:
    clrlwi r0, r7, 24
    cmplwi r0, 0x3
    blt L_802455F8
    li r3, 0x0
    blr
}

asm void fn_80245680(...) {
    nofralloc
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x1
    stw r0, 0x69c(r4)
    lbz r0, 0x0(r3)
    cmplwi r0, 0x3
    beq L_802456B4
    li r3, 0xc
    blr
    L_802456B4:
    li r9, 0x0
    li r8, 0x0
    b L_80245744
    L_802456C0:
    lwz r6, lbl_80376C50(r0)
    addi r0, r8, 0x681
    addi r4, r8, 0x682
    lwz r5, 0x69c(r6)
    li r3, 0x1
    addi r5, r5, 0x1
    stw r5, 0x69c(r6)
    lwz r7, lbl_80376C50(r0)
    lwz r6, 0x69c(r7)
    addi r5, r6, 0x1
    stw r5, 0x69c(r7)
    lbz r7, 0x0(r6)
    lwz r5, lbl_80376C50(r0)
    srawi r6, r7, 4
    stbx r6, r5, r0
    clrlwi r7, r7, 28
    slw r0, r3, r6
    lwz r5, lbl_80376C50(r0)
    stbx r7, r5, r4
    lwz r4, lbl_80376C50(r0)
    lbz r4, 0x6a8(r4)
    and. r0, r4, r0
    bne L_80245724
    li r3, 0xf
    blr
    L_80245724:
    addi r0, r7, 0x1
    slw r0, r3, r0
    and. r0, r4, r0
    bne L_8024573C
    li r3, 0xf
    blr
    L_8024573C:
    addi r8, r8, 0x6
    addi r9, r9, 0x1
    L_80245744:
    clrlwi r0, r9, 24
    cmplwi r0, 0x3
    blt L_802456C0
    lwz r5, lbl_80376C50(r0)
    li r0, 0x0
    li r3, 0x0
    lwz r4, 0x69c(r5)
    addi r4, r4, 0x3
    stw r4, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lhz r4, 0x692(r5)
    addi r4, r4, 0xf
    srawi r4, r4, 4
    addze r4, r4
    sth r4, 0x696(r5)
    lwz r4, lbl_80376C50(r0)
    sth r0, 0x684(r4)
    lwz r4, lbl_80376C50(r0)
    sth r0, 0x68a(r4)
    lwz r4, lbl_80376C50(r0)
    sth r0, 0x690(r4)
    blr
}

asm void fn_8024579C(...) {
    nofralloc
    stwu r1, -0x188(r1)
    lis r4, lbl_8028CEC0@ha
    addi r4, r4, lbl_8028CEC0@l
    stmw r21, 0x15c(r1)
    addi r6, r4, 0x50
    lwz r3, lbl_80376C50(r0)
    lwz r5, 0x69c(r3)
    addi r8, r3, 0x69c
    addi r3, r1, 0x14
    lbz r7, 0x0(r5)
    addi r0, r5, 0x2
    lbz r5, 0x1(r5)
    rlwimi r5, r7, 8, 16, 23
    stw r0, 0x0(r8)
    clrlwi r7, r5, 16
    lis r0, 0x4330
    lfd f0, lbl_8037A688(r0)
    subi r7, r7, 0x2
    L_802457E4:
    lwz r11, lbl_80376C50(r0)
    addi r5, r4, 0x0
    li r9, 0x0
    lwz r10, 0x69c(r11)
    addi r8, r10, 0x1
    stw r8, 0x69c(r11)
    lbz r8, 0x0(r10)
    b L_802459C4
    L_80245804:
    lwz r30, lbl_80376C50(r0)
    addi r28, r9, 0x1
    addi r29, r9, 0x2
    lwz r27, 0x69c(r30)
    addi r12, r9, 0x3
    addi r11, r9, 0x4
    addi r10, r27, 0x1
    stw r10, 0x69c(r30)
    addi r10, r9, 0x5
    clrlwi r28, r28, 16
    lbz r30, 0x0(r27)
    clrlwi r29, r29, 16
    lbz r27, 0x0(r5)
    clrlwi r12, r12, 16
    stw r30, 0x154(r1)
    slwi r27, r27, 2
    stw r0, 0x150(r1)
    clrlwi r11, r11, 16
    clrlwi r10, r10, 16
    lfd f1, 0x150(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r27
    lwz r27, lbl_80376C50(r0)
    lwz r31, 0x69c(r27)
    addi r30, r31, 0x1
    stw r30, 0x69c(r27)
    lbz r30, 0x0(r31)
    lbzx r28, r4, r28
    stw r30, 0x14c(r1)
    slwi r28, r28, 2
    stw r0, 0x148(r1)
    lfd f1, 0x148(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r28
    lwz r28, lbl_80376C50(r0)
    lwz r31, 0x69c(r28)
    addi r30, r31, 0x1
    stw r30, 0x69c(r28)
    lbz r30, 0x0(r31)
    lbzx r29, r4, r29
    stw r30, 0x144(r1)
    slwi r29, r29, 2
    stw r0, 0x140(r1)
    lfd f1, 0x140(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r29
    lwz r31, lbl_80376C50(r0)
    lwz r30, 0x69c(r31)
    addi r29, r30, 0x1
    stw r29, 0x69c(r31)
    lbz r29, 0x0(r30)
    lbzx r12, r4, r12
    stw r29, 0x13c(r1)
    slwi r12, r12, 2
    stw r0, 0x138(r1)
    lfd f1, 0x138(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r12
    lwz r30, lbl_80376C50(r0)
    lwz r29, 0x69c(r30)
    addi r12, r29, 0x1
    stw r12, 0x69c(r30)
    lbz r12, 0x0(r29)
    lbzx r11, r4, r11
    stw r12, 0x134(r1)
    slwi r11, r11, 2
    stw r0, 0x130(r1)
    lfd f1, 0x130(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r11
    lwz r29, lbl_80376C50(r0)
    lwz r12, 0x69c(r29)
    addi r11, r12, 0x1
    stw r11, 0x69c(r29)
    lbz r11, 0x0(r12)
    lbzx r10, r4, r10
    stw r11, 0x12c(r1)
    slwi r10, r10, 2
    stw r0, 0x128(r1)
    lfd f1, 0x128(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r10
    lwz r30, lbl_80376C50(r0)
    addi r11, r9, 0x6
    addi r10, r9, 0x7
    lwz r29, 0x69c(r30)
    clrlwi r11, r11, 16
    clrlwi r10, r10, 16
    addi r12, r29, 0x1
    stw r12, 0x69c(r30)
    addi r5, r5, 0x8
    addi r9, r9, 0x8
    lbz r12, 0x0(r29)
    lbzx r11, r4, r11
    stw r12, 0x124(r1)
    slwi r11, r11, 2
    stw r0, 0x120(r1)
    lfd f1, 0x120(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r11
    lwz r29, lbl_80376C50(r0)
    lwz r12, 0x69c(r29)
    addi r11, r12, 0x1
    stw r11, 0x69c(r29)
    lbz r11, 0x0(r12)
    lbzx r10, r4, r10
    stw r11, 0x11c(r1)
    slwi r10, r10, 2
    stw r0, 0x118(r1)
    lfd f1, 0x118(r1)
    fsubs f1, f1, f0
    stfsx f1, r3, r10
    L_802459C4:
    clrlwi r10, r9, 16
    cmplwi r10, 0x40
    blt L_80245804
    lwz r29, lbl_80376C50(r0)
    addi r27, r6, 0x0
    slwi r28, r8, 8
    li r5, 0x0
    li r8, 0x0
    b L_80245B30
    L_802459E8:
    clrlslwi r11, r5, 16, 2
    lfd f1, 0x0(r27)
    lfsx f2, r3, r11
    addi r9, r5, 0x1
    clrlslwi r12, r9, 16, 2
    lfd f3, 0x0(r6)
    fmul f1, f2, f1
    addi r9, r5, 0x2
    clrlslwi r26, r9, 16, 2
    addi r9, r5, 0x3
    fmul f1, f3, f1
    clrlslwi r25, r9, 16, 2
    addi r10, r5, 0x4
    clrlslwi r24, r10, 16, 2
    frsp f1, f1
    add r9, r29, r11
    addi r10, r5, 0x7
    stfsx f1, r28, r9
    addi r9, r5, 0x5
    clrlslwi r23, r9, 16, 2
    lfsx f2, r3, r12
    addi r9, r5, 0x6
    lfd f1, 0x0(r27)
    clrlslwi r22, r9, 16, 2
    add r9, r29, r12
    fmul f1, f2, f1
    lfd f3, 0x8(r6)
    clrlslwi r21, r10, 16, 2
    add r30, r29, r26
    add r31, r29, r25
    fmul f1, f3, f1
    add r12, r29, r24
    add r11, r29, r23
    add r10, r29, r22
    addi r5, r5, 0x8
    frsp f1, f1
    addi r8, r8, 0x1
    stfsx f1, r28, r9
    add r9, r29, r21
    lfsx f2, r3, r26
    lfd f1, 0x0(r27)
    lfd f3, 0x10(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r30
    lfsx f2, r3, r25
    lfd f1, 0x0(r27)
    lfd f3, 0x18(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r31
    lfsx f2, r3, r24
    lfd f1, 0x0(r27)
    lfd f3, 0x20(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r12
    lfsx f2, r3, r23
    lfd f1, 0x0(r27)
    lfd f3, 0x28(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r11
    lfsx f2, r3, r22
    lfd f1, 0x0(r27)
    lfd f3, 0x30(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r10
    lfd f1, 0x0(r27)
    addi r27, r27, 0x8
    lfsx f2, r3, r21
    lfd f3, 0x38(r6)
    fmul f1, f2, f1
    fmul f1, f3, f1
    frsp f1, f1
    stfsx f1, r28, r9
    L_80245B30:
    clrlwi r9, r8, 16
    cmplwi r9, 0x8
    blt L_802459E8
    subi r7, r7, 0x41
    clrlwi. r5, r7, 16
    bne L_802457E4
    li r3, 0x0
    lmw r21, 0x15c(r1)
    addi r1, r1, 0x188
    blr
}

asm void fn_80245B58(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, lbl_80376C4C(r0)
    lwz r3, lbl_80376C50(r0)
    addi r0, r4, 0x101
    stw r4, lbl_80376BE8(r0)
    addi r5, r3, 0x69c
    stw r0, lbl_80376BEC(r0)
    lwz r3, 0x69c(r3)
    lbz r4, 0x0(r3)
    addi r0, r3, 0x2
    lbz r3, 0x1(r3)
    rlwimi r3, r4, 8, 16, 23
    clrlwi r30, r3, 16
    stw r0, 0x0(r5)
    subi r30, r30, 0x2
    L_80245BA8:
    lwz r5, lbl_80376C50(r0)
    li r29, 0x0
    li r3, 0x0
    lwz r4, 0x69c(r5)
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lbz r6, 0x0(r4)
    lwz r4, lbl_80376C50(r0)
    srawi r0, r6, 4
    lwz r5, 0x69c(r4)
    clrlslwi r4, r6, 28, 1
    clrlwi r0, r0, 24
    add r0, r4, r0
    stw r5, lbl_80376BE4(r0)
    clrlwi r31, r0, 24
    b L_80245CAC
    L_80245BE8:
    lwz r5, lbl_80376C50(r0)
    addi r3, r3, 0x8
    lwz r4, 0x69c(r5)
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x0(r4)
    lwz r4, 0x69c(r5)
    add r29, r29, r0
    addi r0, r4, 0x1
    stw r0, 0x69c(r5)
    lbz r0, 0x0(r4)
    add r29, r29, r0
    L_80245CAC:
    clrlwi r0, r3, 24
    cmplwi r0, 0x10
    blt L_80245BE8
    mulli r3, r31, 0xe0
    lwz r5, lbl_80376C50(r0)
    lwz r4, 0x69c(r5)
    addi r0, r3, 0x340
    stwx r4, r5, r0
    clrlwi r0, r29, 16
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    add r0, r3, r0
    stw r0, 0x69c(r4)
    bl fn_80245D38
    bl fn_80245E28
    mr r3, r31
    bl fn_80245E90
    lwz r5, lbl_80376C50(r0)
    addi r0, r29, 0x11
    subf r30, r0, r30
    li r0, 0x1
    lbz r4, 0x6a8(r5)
    slw r3, r0, r31
    or r3, r4, r3
    clrlwi. r0, r30, 16
    stb r3, 0x6a8(r5)
    bne L_80245BA8
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80245D38(...) {
    nofralloc
    li r6, 0x0
    li r7, 0x1
    L_80245D40:
    lwz r3, lbl_80376BE4(r0)
    subi r0, r7, 0x1
    clrlwi r5, r7, 24
    lbzx r8, r3, r0
    cmpwi r8, 0x0
    addi r3, r8, 0x0
    beq L_80245E0C
    srwi. r0, r3, 3
    mtctr r0
    beq L_80245DF4
    L_80245D68:
    lwz r4, lbl_80376BE8(r0)
    mr r0, r6
    addi r6, r6, 0x1
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    addi r0, r6, 0x0
    addi r6, r6, 0x1
    lwz r4, lbl_80376BE8(r0)
    stbx r5, r4, r0
    bdnz L_80245D68
    andi. r3, r3, 0x7
    beq L_80245E0C
    L_80245DF4:
    mtctr r3
    L_80245DF8:
    lwz r4, lbl_80376BE8(r0)
    mr r0, r6
    addi r6, r6, 0x1
    stbx r5, r4, r0
    bdnz L_80245DF8
    L_80245E0C:
    addi r7, r7, 0x1
    cmpwi r7, 0x10
    ble L_80245D40
    lwz r3, lbl_80376BE8(r0)
    li r0, 0x0
    stbx r0, r3, r6
    blr
}

asm void fn_80245E28(...) {
    nofralloc
    lwz r6, lbl_80376BE8(r0)
    li r8, 0x0
    lwz r5, lbl_80376BEC(r0)
    li r9, 0x0
    lbz r7, 0x0(r6)
    li r3, 0x1
    b L_80245E7C
    L_80245E44:
    clrlwi r4, r7, 24
    b L_80245E5C
    L_80245E4C:
    clrlslwi r0, r8, 16, 1
    sthx r9, r5, r0
    addi r8, r8, 0x1
    addi r9, r9, 0x1
    L_80245E5C:
    clrlwi r0, r8, 16
    lbzx r0, r6, r0
    cmplw r4, r0
    beq L_80245E4C
    clrlwi r0, r9, 16
    slw r0, r0, r3
    clrlwi r9, r0, 16
    addi r7, r7, 0x1
    L_80245E7C:
    clrlwi r0, r8, 16
    lbzx r0, r6, r0
    cmplwi r0, 0x0
    bne L_80245E44
    blr
}

asm void fn_80245E90(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r4, lbl_80376C50(r0)
    mulli r3, r0, 0xe0
    addi r7, r3, 0x300
    li r0, 0x4
    add r7, r4, r7
    mtctr r0
    addi r6, r7, 0x4
    li r8, 0x0
    li r9, 0x1
    L_80245EB8:
    lwz r3, lbl_80376BE4(r0)
    subi r5, r9, 0x1
    lbzx r0, r3, r5
    cmplwi r0, 0x0
    beq L_80245F04
    lwz r3, lbl_80376BEC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_80376BE4(r0)
    lwz r4, lbl_80376BEC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_80245F10
    L_80245F04:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_80245F10:
    lwz r3, lbl_80376BE4(r0)
    addi r5, r9, 0x0
    addi r9, r9, 0x1
    lbzx r0, r3, r5
    addi r6, r6, 0x4
    cmplwi r0, 0x0
    beq L_80245F64
    lwz r3, lbl_80376BEC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_80376BE4(r0)
    lwz r4, lbl_80376BEC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_80245F70
    L_80245F64:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_80245F70:
    lwz r3, lbl_80376BE4(r0)
    addi r5, r9, 0x0
    addi r9, r9, 0x1
    lbzx r0, r3, r5
    addi r6, r6, 0x4
    cmplwi r0, 0x0
    beq L_80245FC4
    lwz r3, lbl_80376BEC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_80376BE4(r0)
    lwz r4, lbl_80376BEC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_80245FD0
    L_80245FC4:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_80245FD0:
    lwz r3, lbl_80376BE4(r0)
    addi r5, r9, 0x0
    addi r9, r9, 0x1
    lbzx r0, r3, r5
    addi r6, r6, 0x4
    cmplwi r0, 0x0
    beq L_80246024
    lwz r3, lbl_80376BEC(r0)
    slwi r0, r8, 1
    lhzx r0, r3, r0
    subf r0, r0, r8
    stw r0, 0x8c(r6)
    lwz r3, lbl_80376BE4(r0)
    lwz r4, lbl_80376BEC(r0)
    lbzx r0, r3, r5
    add r8, r8, r0
    slwi r3, r8, 1
    subi r0, r3, 0x2
    lhzx r0, r4, r0
    stw r0, 0x44(r6)
    b L_80246030
    L_80246024:
    li r0, -0x1
    stw r0, 0x44(r6)
    stw r0, 0x8c(r6)
    L_80246030:
    addi r6, r6, 0x4
    addi r9, r9, 0x1
    bdnz L_80245EB8
    lis r3, 0x10
    subi r0, r3, 0x1
    stw r0, 0x88(r7)
    blr
}

asm void fn_8024604C(...) {
    nofralloc
    lwz r3, lbl_80376C50(r0)
    li r0, 0x1
    stb r0, 0x6a9(r3)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r5, lbl_80376C50(r0)
    lwz r4, 0x69c(r5)
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    rlwimi r0, r3, 8, 16, 23
    sth r0, 0x6aa(r5)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x69c(r4)
    addi r0, r3, 0x2
    stw r0, 0x69c(r4)
    lwz r3, lbl_80376C50(r0)
    lhz r0, 0x6aa(r3)
    sth r0, 0x6ac(r3)
    blr
}

asm void fn_802460A0(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r3, lbl_80376C50(r0)
    lwz r0, 0x69c(r3)
    addi r4, r3, 0x6a4
    lwz r3, 0x6a4(r3)
    clrrwi r5, r0, 2
    cmplwi r3, 0x21
    clrlwi r0, r0, 30
    beq L_802460DC
    subfic r0, r0, 0x3
    slwi r0, r0, 3
    subf r0, r0, r3
    stw r0, 0x0(r4)
    b L_802460E8
    L_802460DC:
    slwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x0(r4)
    L_802460E8:
    lwz r4, lbl_80376C50(r0)
    li r3, 0x0
    li r8, 0x0
    stw r5, 0x69c(r4)
    lwz r0, 0x0(r5)
    lwz r4, lbl_80376C50(r0)
    stw r0, 0x6a0(r4)
    L_80246104:
    lwz r4, lbl_80376C50(r0)
    li r0, 0x1
    slw r0, r0, r3
    lbz r4, 0x6a8(r4)
    and. r0, r4, r0
    beq L_80246230
    li r0, 0x10
    mtctr r0
    addi r7, r8, 0x0
    li r12, 0x0
    L_8024612C:
    lwz r0, lbl_80376C50(r0)
    li r5, 0xff
    li r31, 0x0
    add r4, r0, r12
    addi r0, r4, 0x300
    stbx r5, r8, r0
    b L_8024619C
    L_80246148:
    lwz r11, lbl_80376C50(r0)
    subfic r4, r31, 0x4
    slwi r0, r31, 2
    add r5, r8, r11
    add r10, r5, r0
    lwz r0, 0x348(r10)
    srw r9, r12, r4
    cmpw r9, r0
    bgt L_80246198
    lwz r6, 0x340(r5)
    addi r5, r31, 0x1
    lwz r4, 0x390(r10)
    addi r0, r11, 0x300
    li r31, 0x63
    add r4, r4, r6
    lbzx r4, r9, r4
    stbx r4, r7, r0
    lwz r4, lbl_80376C50(r0)
    addi r0, r4, 0x320
    stbx r5, r7, r0
    L_80246198:
    addi r31, r31, 0x1
    L_8024619C:
    cmplwi r31, 0x5
    blt L_80246148
    lwz r0, lbl_80376C50(r0)
    addi r12, r12, 0x1
    li r5, 0xff
    add r4, r0, r12
    addi r0, r4, 0x300
    stbx r5, r8, r0
    li r31, 0x0
    addi r7, r7, 0x1
    b L_8024621C
    L_802461C8:
    lwz r11, lbl_80376C50(r0)
    subfic r4, r31, 0x4
    slwi r0, r31, 2
    add r5, r8, r11
    add r10, r5, r0
    lwz r0, 0x348(r10)
    srw r9, r12, r4
    cmpw r9, r0
    bgt L_80246218
    lwz r6, 0x340(r5)
    addi r5, r31, 0x1
    lwz r4, 0x390(r10)
    addi r0, r11, 0x300
    li r31, 0x63
    add r4, r4, r6
    lbzx r4, r9, r4
    stbx r4, r7, r0
    lwz r4, lbl_80376C50(r0)
    addi r0, r4, 0x320
    stbx r5, r7, r0
    L_80246218:
    addi r31, r31, 0x1
    L_8024621C:
    cmplwi r31, 0x5
    blt L_802461C8
    addi r7, r7, 0x1
    addi r12, r12, 0x1
    bdnz L_8024612C
    L_80246230:
    addi r3, r3, 0x1
    cmplwi r3, 0x4
    addi r8, r8, 0xe0
    blt L_80246104
    lwz r9, lbl_80376C50(r0)
    lbz r4, 0x682(r9)
    lbz r0, 0x688(r9)
    lbz r3, 0x68e(r9)
    slwi r5, r4, 1
    lbz r7, 0x687(r9)
    slwi r4, r0, 1
    lbz r6, 0x68d(r9)
    lbz r0, 0x681(r9)
    slwi r3, r3, 1
    slwi r7, r7, 1
    slwi r6, r6, 1
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    slwi r0, r0, 1
    mulli r8, r0, 0xe0
    mulli r7, r7, 0xe0
    mulli r6, r6, 0xe0
    mulli r5, r5, 0xe0
    mulli r4, r4, 0xe0
    mulli r3, r3, 0xe0
    addi r8, r8, 0x300
    addi r7, r7, 0x300
    addi r6, r6, 0x300
    addi r5, r5, 0x300
    addi r4, r4, 0x300
    addi r0, r3, 0x300
    add r8, r9, r8
    add r3, r9, r7
    stw r8, lbl_80376B40(r0)
    add r6, r9, r6
    add r5, r9, r5
    stw r3, lbl_80376B60(r0)
    add r3, r9, r4
    add r0, r9, r0
    stw r6, lbl_80376B80(r0)
    stw r5, lbl_80376BA0(r0)
    stw r3, lbl_80376BC0(r0)
    stw r0, lbl_80376BE0(r0)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    blr
}

asm void fn_802462EC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r6, lbl_80376C50(r0)
    stw r3, 0x6b0(r6)
    lwz r6, lbl_80376C50(r0)
    stw r4, 0x6b4(r6)
    lwz r4, lbl_80376C50(r0)
    stw r5, 0x6b8(r4)
    lwz r4, lbl_80376C50(r0)
    lhz r31, 0x698(r4)
    lhz r30, 0x694(r4)
    mfspr r4, 917
    mfspr r0, 918
    stw r4, lbl_80376C44(r0)
    stw r0, lbl_80376C48(r0)
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    li r3, 0x3d04
    oris r3, r3, 0x3d04
    mtspr 918, r3
    bl fn_802460A0
    lwz r4, lbl_80376C50(r0)
    lhz r0, 0x692(r4)
    cmplwi r0, 0x200
    bne L_80246384
    cmplwi r30, 0x1c0
    bne L_80246384
    b L_80246374
    L_8024636C:
    bl fn_802463F8
    addi r31, r31, 0x10
    L_80246374:
    clrlwi r0, r31, 16
    cmplw r0, r30
    blt L_8024636C
    b L_802463D0
    L_80246384:
    lwz r4, lbl_80376C50(r0)
    lhz r0, 0x692(r4)
    cmplwi r0, 0x280
    bne L_802463C4
    cmplwi r30, 0x1e0
    bne L_802463C4
    b L_802463A8
    L_802463A0:
    bl fn_80247E80
    addi r31, r31, 0x10
    L_802463A8:
    clrlwi r0, r31, 16
    cmplw r0, r30
    blt L_802463A0
    b L_802463D0
    b L_802463C4
    L_802463BC:
    bl fn_8024990C
    addi r31, r31, 0x10
    L_802463C4:
    clrlwi r0, r31, 16
    cmplw r0, r30
    blt L_802463BC
    L_802463D0:
    lwz r4, lbl_80376C44(r0)
    lwz r0, lbl_80376C48(r0)
    mtspr 917, r4
    mtspr 918, r0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802463F8(...) {
    nofralloc
    mflr r0
    lis r3, lbl_8034C700@ha
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stfd f31, 0x30(r1)
    stfd f30, 0x28(r1)
    stfd f29, 0x20(r1)
    stfd f28, 0x18(r1)
    stfd f27, 0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8034C700@l
    li r3, 0x3
    stw r30, 0x8(r1)
    bl fn_8020DF94
    lfs f27, lbl_8037A690(r0)
    li r30, 0x0
    lfs f28, lbl_8037A694(r0)
    lfs f29, lbl_8037A698(r0)
    lfs f30, lbl_8037A69C(r0)
    lfs f31, lbl_8037A6A0(r0)
    b L_80247DD8
    L_8024644C:
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x118(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x11c(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x120(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x124(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x128(r31)
    bl fn_8024BA34
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x12c(r31)
    bl fn_8024C0DC
    lwz r3, 0x100(r31)
    li r0, 0x200
    lwz r4, lbl_80376C50(r0)
    subi r9, r31, 0x8
    stw r3, lbl_80376C00(r0)
    clrlslwi r3, r30, 24, 4
    stw r0, lbl_80376C20(r0)
    lbz r0, 0x680(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80376C40(r0)
    lwz r8, 0x118(r31)
    lwz r7, lbl_80376C40(r0)
    li r4, 0x8
    mtctr r4
    L_802464D0:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_802464F0:
    cmpwi r6, 0x0
    bne L_8024663C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_802465A0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8024652C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_802464D0
    b L_80246704
    L_8024652C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_802464F0
    b L_80246704
    L_802465A0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_802464F0
    b L_80246704
    L_8024663C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_802464F0
    L_80246704:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8024675C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_8024675C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x11c(r31)
    lwz r7, lbl_80376C40(r0)
    addi r10, r3, 0x8
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_802468E0:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80246900:
    cmpwi r6, 0x0
    bne L_80246A4C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_802469B0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8024693C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_802468E0
    b L_80246B14
    L_8024693C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80246900
    b L_80246B14
    L_802469B0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80246900
    b L_80246B14
    L_80246A4C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80246900
    L_80246B14:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r10, r10, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r10
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80246B6C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80246B6C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x120(r31)
    lwz r7, lbl_80376C40(r0)
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80246CEC:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_80246D0C:
    cmpwi r6, 0x0
    bne L_80246E58
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80246DBC
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80246D48
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80246CEC
    b L_80246F20
    L_80246D48:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80246D0C
    b L_80246F20
    L_80246DBC:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80246D0C
    b L_80246F20
    L_80246E58:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80246D0C
    L_80246F20:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r9), 0, 0
    slwi r4, r3, 2
    psq_l f5, 0x40(r9), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r4
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80246F7C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80246F7C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x124(r31)
    lwz r7, lbl_80376C40(r0)
    addi r9, r3, 0x8
    subi r10, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80247100:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_80247120:
    cmpwi r6, 0x0
    bne L_8024726C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r10), 0, 0
    bne L_802471D0
    psq_st f4, 0x10(r10), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r10), 0, 0
    bne L_8024715C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r10), 0, 0
    addi r8, r8, 0x10
    bdnz L_80247100
    b L_80247334
    L_8024715C:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r10), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r10), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r10), 0, 0
    bdnz L_80247120
    b L_80247334
    L_802471D0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r10), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r10), 0, 0
    bdnz L_80247120
    b L_80247334
    L_8024726C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r10), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r10), 0, 0
    psq_stu f10, 0x8(r10), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    bdnz L_80247120
    L_80247334:
    lwz r8, lbl_80376C00(r0)
    mr r10, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r10), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r10), 0, 0
    slwi r9, r9, 2
    psq_l f5, 0x40(r10), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r9
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80247390:
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r10, r10, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r10), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r10), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r10), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80247390
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r4, 0x104(r31)
    li r0, 0x100
    lwz r5, lbl_80376C50(r0)
    stw r4, lbl_80376C00(r0)
    srwi r3, r3, 1
    subi r9, r31, 0x8
    stw r0, lbl_80376C20(r0)
    lbz r0, 0x686(r5)
    slwi r0, r0, 8
    add r0, r5, r0
    stw r0, lbl_80376C40(r0)
    lwz r8, 0x128(r31)
    lwz r7, lbl_80376C40(r0)
    li r4, 0x8
    mtctr r4
    L_80247538:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80247558:
    cmpwi r6, 0x0
    bne L_802476A4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80247608
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80247594
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80247538
    b L_8024776C
    L_80247594:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80247558
    b L_8024776C
    L_80247608:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80247558
    b L_8024776C
    L_802476A4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80247558
    L_8024776C:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_802477C4:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_802477C4
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r0, 0x108(r31)
    lwz r4, lbl_80376C50(r0)
    subi r8, r31, 0x8
    stw r0, lbl_80376C00(r0)
    lbz r0, 0x68c(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80376C40(r0)
    lwz r9, 0x12c(r31)
    lwz r7, lbl_80376C40(r0)
    li r4, 0x8
    mtctr r4
    L_80247960:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r9)
    lhz r4, 0x2(r9)
    or. r6, r6, r0
    L_80247980:
    cmpwi r6, 0x0
    bne L_80247ACC
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r8), 0, 0
    bne L_80247A30
    psq_st f4, 0x10(r8), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r8), 0, 0
    bne L_802479BC
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r8), 0, 0
    addi r9, r9, 0x10
    bdnz L_80247960
    b L_80247B94
    L_802479BC:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r8), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r8), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r8), 0, 0
    bdnz L_80247980
    b L_80247B94
    L_80247A30:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r8), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r8), 0, 0
    bdnz L_80247980
    b L_80247B94
    L_80247ACC:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r8), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r8), 0, 0
    psq_stu f10, 0x8(r8), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    bdnz L_80247980
    L_80247B94:
    lwz r7, lbl_80376C00(r0)
    mr r8, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r8), 0, 0
    slwi r3, r3, 2
    psq_l f6, 0x80(r8), 0, 0
    slwi r5, r0, 2
    psq_l f5, 0x40(r8), 0, 0
    mr r6, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f3, f7, f6
    add r5, r6, r5
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r4, r7, r6
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r7, r5
    ps_add f3, f3, f31
    mtctr r0
    L_80247BEC:
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r8, r8, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r8), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r8), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r8), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f9, f9, f8
    addi r6, r6, 0x2
    psq_st f2, 0x0(r4), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r4), 0, 6
    addi r5, r5, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r4, r7, r6
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r7, r5
    bdnz L_80247BEC
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r4), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r4), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r4, lbl_80376C50(r0)
    lbz r0, 0x6a9(r4)
    cmplwi r0, 0x0
    beq L_80247DD4
    lhz r3, 0x6ac(r4)
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x6ac(r4)
    bne L_80247DD4
    lwz r3, lbl_80376C50(r0)
    lhz r0, 0x6aa(r3)
    sth r0, 0x6ac(r3)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6a4(r4)
    addi r0, r3, 0x6
    clrrwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x6a4(r4)
    lwz r3, lbl_80376C50(r0)
    lwz r0, 0x6a4(r3)
    cmplwi r0, 0x21
    ble L_80247DB8
    li r0, 0x21
    stw r0, 0x6a4(r3)
    L_80247DB8:
    lwz r3, lbl_80376C50(r0)
    li r0, 0x0
    sth r0, 0x684(r3)
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x68a(r3)
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x690(r3)
    L_80247DD4:
    addi r30, r30, 0x1
    L_80247DD8:
    lwz r3, lbl_80376C50(r0)
    clrlwi r4, r30, 24
    lhz r0, 0x696(r3)
    cmpw r4, r0
    blt L_8024644C
    lwz r3, 0x6b0(r3)
    li r5, 0x2000
    lwz r4, 0x100(r31)
    bl fn_8020DEE8
    lwz r3, lbl_80376C50(r0)
    li r5, 0x800
    lwz r4, 0x104(r31)
    lwz r3, 0x6b4(r3)
    bl fn_8020DEE8
    lwz r3, lbl_80376C50(r0)
    li r5, 0x800
    lwz r4, 0x108(r31)
    lwz r3, 0x6b8(r3)
    bl fn_8020DEE8
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6b0(r4)
    addi r0, r3, 0x2000
    stw r0, 0x6b0(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6b4(r4)
    addi r0, r3, 0x800
    stw r0, 0x6b4(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6b8(r4)
    addi r0, r3, 0x800
    stw r0, 0x6b8(r4)
    lwz r0, 0x3c(r1)
    lfd f31, 0x30(r1)
    lfd f30, 0x28(r1)
    lfd f29, 0x20(r1)
    lfd f28, 0x18(r1)
    lfd f27, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80247E80(...) {
    nofralloc
    mflr r0
    lis r3, lbl_8034C700@ha
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stfd f31, 0x30(r1)
    stfd f30, 0x28(r1)
    stfd f29, 0x20(r1)
    stfd f28, 0x18(r1)
    stfd f27, 0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8034C700@l
    li r3, 0x3
    stw r30, 0x8(r1)
    bl fn_8020DF94
    lfs f27, lbl_8037A690(r0)
    li r30, 0x0
    lfs f28, lbl_8037A694(r0)
    lfs f29, lbl_8037A698(r0)
    lfs f30, lbl_8037A69C(r0)
    lfs f31, lbl_8037A6A0(r0)
    b L_80249864
    L_80247ED4:
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x118(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x11c(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x120(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x124(r31)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x128(r31)
    bl fn_8024BA34
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x12c(r31)
    bl fn_8024C0DC
    lwz r3, 0x10c(r31)
    li r0, 0x280
    lwz r4, lbl_80376C50(r0)
    subi r9, r31, 0x8
    stw r3, lbl_80376C00(r0)
    clrlslwi r3, r30, 24, 4
    stw r0, lbl_80376C20(r0)
    lbz r0, 0x680(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80376C40(r0)
    lwz r8, 0x118(r31)
    lwz r7, lbl_80376C40(r0)
    li r4, 0x8
    mtctr r4
    L_80247F58:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80247F78:
    cmpwi r6, 0x0
    bne L_802480C4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80248028
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80247FB4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80247F58
    b L_8024818C
    L_80247FB4:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80247F78
    b L_8024818C
    L_80248028:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80247F78
    b L_8024818C
    L_802480C4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80247F78
    L_8024818C:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_802481E4:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_802481E4
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x11c(r31)
    lwz r7, lbl_80376C40(r0)
    addi r10, r3, 0x8
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80248368:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80248388:
    cmpwi r6, 0x0
    bne L_802484D4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80248438
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_802483C4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80248368
    b L_8024859C
    L_802483C4:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80248388
    b L_8024859C
    L_80248438:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80248388
    b L_8024859C
    L_802484D4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80248388
    L_8024859C:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r10, r10, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r10
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_802485F4:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_802485F4
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x120(r31)
    lwz r7, lbl_80376C40(r0)
    subi r9, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80248774:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_80248794:
    cmpwi r6, 0x0
    bne L_802488E0
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80248844
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_802487D0
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80248774
    b L_802489A8
    L_802487D0:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80248794
    b L_802489A8
    L_80248844:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80248794
    b L_802489A8
    L_802488E0:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80248794
    L_802489A8:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r9), 0, 0
    slwi r4, r3, 2
    psq_l f5, 0x40(r9), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r4
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80248A04:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80248A04
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r8, 0x124(r31)
    lwz r7, lbl_80376C40(r0)
    addi r9, r3, 0x8
    subi r10, r31, 0x8
    li r4, 0x8
    mtctr r4
    L_80248B88:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or r6, r6, r0
    L_80248BA8:
    cmpwi r6, 0x0
    bne L_80248CF4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r10), 0, 0
    bne L_80248C58
    psq_st f4, 0x10(r10), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r10), 0, 0
    bne L_80248BE4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r10), 0, 0
    addi r8, r8, 0x10
    bdnz L_80248B88
    b L_80248DBC
    L_80248BE4:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r10), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r10), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r10), 0, 0
    bdnz L_80248BA8
    b L_80248DBC
    L_80248C58:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r10), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r10), 0, 0
    bdnz L_80248BA8
    b L_80248DBC
    L_80248CF4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r10), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r10), 0, 0
    psq_stu f10, 0x8(r10), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    bdnz L_80248BA8
    L_80248DBC:
    lwz r8, lbl_80376C00(r0)
    mr r10, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r10), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r10), 0, 0
    slwi r9, r9, 2
    psq_l f5, 0x40(r10), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r9
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_80248E18:
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r10, r10, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r10), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r10), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r10), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_80248E18
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r4), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r4, 0x110(r31)
    li r0, 0x140
    lwz r5, lbl_80376C50(r0)
    stw r4, lbl_80376C00(r0)
    srwi r3, r3, 1
    subi r9, r31, 0x8
    stw r0, lbl_80376C20(r0)
    lbz r0, 0x686(r5)
    slwi r0, r0, 8
    add r0, r5, r0
    stw r0, lbl_80376C40(r0)
    lwz r8, 0x128(r31)
    lwz r7, lbl_80376C40(r0)
    li r4, 0x8
    mtctr r4
    L_80248FC0:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r4, 0x2(r8)
    or. r6, r6, r0
    L_80248FE0:
    cmpwi r6, 0x0
    bne L_8024912C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80249090
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8024901C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80248FC0
    b L_802491F4
    L_8024901C:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80248FE0
    b L_802491F4
    L_80249090:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80248FE0
    b L_802491F4
    L_8024912C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80248FE0
    L_802491F4:
    lwz r8, lbl_80376C00(r0)
    mr r9, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r4, r3, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r4
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r4, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8024924C:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r4), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r4), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r4), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r4), 0, 6
    ps_add f3, f3, f31
    add r4, r8, r6
    bdnz L_8024924C
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r4), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r4), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r4), 0, 6
    psq_st f2, 0x8(r4), 0, 6
    lwz r0, 0x114(r31)
    lwz r4, lbl_80376C50(r0)
    subi r8, r31, 0x8
    stw r0, lbl_80376C00(r0)
    lbz r0, 0x68c(r4)
    slwi r0, r0, 8
    add r0, r4, r0
    stw r0, lbl_80376C40(r0)
    lwz r9, 0x12c(r31)
    lwz r7, lbl_80376C40(r0)
    li r4, 0x8
    mtctr r4
    L_802493E8:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r9)
    lhz r4, 0x2(r9)
    or. r6, r6, r0
    L_80249408:
    cmpwi r6, 0x0
    bne L_80249554
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r8), 0, 0
    bne L_802494B8
    psq_st f4, 0x10(r8), 0, 0
    cmpwi r4, 0x0
    psq_st f4, 0x18(r8), 0, 0
    bne L_80249444
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r8), 0, 0
    addi r9, r9, 0x10
    bdnz L_802493E8
    b L_8024961C
    L_80249444:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r4, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r8), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r8), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r8), 0, 0
    bdnz L_80249408
    b L_8024961C
    L_802494B8:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r4, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r8), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r8), 0, 0
    bdnz L_80249408
    b L_8024961C
    L_80249554:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r4, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r8), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r8), 0, 0
    psq_stu f10, 0x8(r8), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    bdnz L_80249408
    L_8024961C:
    lwz r7, lbl_80376C00(r0)
    mr r8, r31
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r8), 0, 0
    slwi r3, r3, 2
    psq_l f6, 0x80(r8), 0, 0
    slwi r5, r0, 2
    psq_l f5, 0x40(r8), 0, 0
    mr r6, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f3, f7, f6
    add r5, r6, r5
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r4, r7, r6
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r7, r5
    ps_add f3, f3, f31
    mtctr r0
    L_80249674:
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r8, r8, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r8), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r8), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r8), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f9, f9, f8
    addi r6, r6, 0x2
    psq_st f2, 0x0(r4), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r4), 0, 6
    addi r5, r5, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r4, r7, r6
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r7, r5
    bdnz L_80249674
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r4), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r4), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r4, lbl_80376C50(r0)
    lbz r0, 0x6a9(r4)
    cmplwi r0, 0x0
    beq L_80249860
    lhz r3, 0x6ac(r4)
    subi r0, r3, 0x1
    sth r0, 0x6ac(r4)
    lwz r3, lbl_80376C50(r0)
    lhz r0, 0x6ac(r3)
    cmplwi r0, 0x0
    bne L_80249860
    lhz r0, 0x6aa(r3)
    sth r0, 0x6ac(r3)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6a4(r4)
    addi r0, r3, 0x6
    clrrwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x6a4(r4)
    lwz r3, lbl_80376C50(r0)
    lwz r0, 0x6a4(r3)
    cmplwi r0, 0x20
    ble L_80249844
    li r0, 0x21
    stw r0, 0x6a4(r3)
    L_80249844:
    lwz r3, lbl_80376C50(r0)
    li r0, 0x0
    sth r0, 0x684(r3)
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x68a(r3)
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x690(r3)
    L_80249860:
    addi r30, r30, 0x1
    L_80249864:
    lwz r3, lbl_80376C50(r0)
    clrlwi r4, r30, 24
    lhz r0, 0x696(r3)
    cmpw r4, r0
    blt L_80247ED4
    lwz r3, 0x6b0(r3)
    li r5, 0x2800
    lwz r4, 0x10c(r31)
    bl fn_8020DEE8
    lwz r3, lbl_80376C50(r0)
    li r5, 0xa00
    lwz r4, 0x110(r31)
    lwz r3, 0x6b4(r3)
    bl fn_8020DEE8
    lwz r3, lbl_80376C50(r0)
    li r5, 0xa00
    lwz r4, 0x114(r31)
    lwz r3, 0x6b8(r3)
    bl fn_8020DEE8
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6b0(r4)
    addi r0, r3, 0x2800
    stw r0, 0x6b0(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6b4(r4)
    addi r0, r3, 0xa00
    stw r0, 0x6b4(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6b8(r4)
    addi r0, r3, 0xa00
    stw r0, 0x6b8(r4)
    lwz r0, 0x3c(r1)
    lfd f31, 0x30(r1)
    lfd f30, 0x28(r1)
    lfd f29, 0x20(r1)
    lfd f28, 0x18(r1)
    lfd f27, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8024990C(...) {
    nofralloc
    mflr r0
    lis r4, lbl_8034C700@ha
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stfd f31, 0x38(r1)
    stfd f30, 0x30(r1)
    stfd f29, 0x28(r1)
    stfd f28, 0x20(r1)
    stfd f27, 0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r4, lbl_8034C700@l
    stw r29, 0xc(r1)
    stw r28, 0x8(r1)
    lwz r3, lbl_80376C50(r0)
    lhz r28, 0x692(r3)
    li r3, 0x3
    bl fn_8020DF94
    lfs f27, lbl_8037A690(r0)
    srwi r31, r28, 1
    lfs f28, lbl_8037A694(r0)
    li r29, 0x0
    lfs f29, lbl_8037A698(r0)
    lfs f30, lbl_8037A69C(r0)
    lfs f31, lbl_8037A6A0(r0)
    b L_8024B2FC
    L_80249974:
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x118(r30)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x11c(r30)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x120(r30)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x124(r30)
    bl fn_8024B3B8
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x128(r30)
    bl fn_8024BA34
    lwz r3, lbl_80376C50(r0)
    lwz r4, 0x12c(r30)
    bl fn_8024C0DC
    lwz r0, 0x10c(r30)
    clrlslwi r4, r29, 24, 4
    lwz r5, lbl_80376C50(r0)
    subi r3, r30, 0x8
    stw r0, lbl_80376C00(r0)
    stw r28, lbl_80376C20(r0)
    lbz r0, 0x680(r5)
    slwi r0, r0, 8
    add r0, r5, r0
    stw r0, lbl_80376C40(r0)
    lwz r9, 0x118(r30)
    lwz r8, lbl_80376C40(r0)
    li r5, 0x8
    mtctr r5
    L_802499F4:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r8), 0, 0
    lwz r7, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r6, 0x4(r9)
    lhz r5, 0x2(r9)
    or. r7, r7, r0
    L_80249A14:
    cmpwi r7, 0x0
    bne L_80249B60
    ps_merge00 f4, f7, f7
    cmpwi r6, 0x0
    psq_st f4, 0x8(r3), 0, 0
    bne L_80249AC4
    psq_st f4, 0x10(r3), 0, 0
    cmpwi r5, 0x0
    psq_st f4, 0x18(r3), 0, 0
    bne L_80249A50
    addi r8, r8, 0x20
    psq_stu f4, 0x20(r3), 0, 0
    addi r9, r9, 0x10
    bdnz L_802499F4
    b L_80249C28
    L_80249A50:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x20
    ps_merge00 f2, f7, f7
    lwz r6, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r5, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r8), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r7, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r3), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r3), 0, 0
    ps_merge10 f10, f10, f10
    or r7, r7, r0
    psq_stu f9, 0x8(r3), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r3), 0, 0
    bdnz L_80249A14
    b L_80249C28
    L_80249AC4:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r8), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r8, r8, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r7, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r6, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r5, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r8), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r3), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r7, r7, r0
    psq_stu f4, 0x8(r3), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r3), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r3), 0, 0
    bdnz L_80249A14
    b L_80249C28
    L_80249B60:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r8), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r8), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r8), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r8, r8, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r7, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r6, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r5, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r8), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r3), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r3), 0, 0
    psq_stu f10, 0x8(r3), 0, 0
    or r7, r7, r0
    psq_stu f4, 0x8(r3), 0, 0
    bdnz L_80249A14
    L_80249C28:
    lwz r9, lbl_80376C00(r0)
    mr r3, r30
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r3), 0, 0
    slwi r5, r4, 2
    psq_l f6, 0x80(r3), 0, 0
    slwi r7, r0, 2
    psq_l f5, 0x40(r3), 0, 0
    mr r8, r5
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r3), 0, 0
    ps_sub f3, f7, f6
    add r7, r8, r7
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r6, r9, r8
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r5, r9, r7
    ps_add f3, f3, f31
    mtctr r0
    L_80249C80:
    psq_l f11, 0x20(r3), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r3), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r3), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r3), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r3, r3, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r3), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r3), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r3), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r3), 0, 0
    ps_sub f9, f9, f8
    addi r8, r8, 0x2
    psq_st f2, 0x0(r6), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r6), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r6), 0, 6
    addi r7, r7, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r6), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r5), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r5), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r5), 0, 6
    add r6, r9, r8
    ps_add f4, f9, f8
    psq_st f0, 0x18(r5), 0, 6
    ps_add f3, f3, f31
    add r5, r9, r7
    bdnz L_80249C80
    psq_l f11, 0x20(r3), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r3), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r3), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r3), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r6), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r5), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r6), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r5), 0, 6
    psq_st f3, 0x10(r6), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r6), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r5), 0, 6
    psq_st f2, 0x8(r5), 0, 6
    lwz r8, 0x11c(r30)
    lwz r7, lbl_80376C40(r0)
    addi r10, r4, 0x8
    subi r9, r30, 0x8
    li r3, 0x8
    mtctr r3
    L_80249E04:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or. r6, r6, r0
    L_80249E24:
    cmpwi r6, 0x0
    bne L_80249F70
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_80249ED4
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_80249E60
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_80249E04
    b L_8024A038
    L_80249E60:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_80249E24
    b L_8024A038
    L_80249ED4:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_80249E24
    b L_8024A038
    L_80249F70:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_80249E24
    L_8024A038:
    lwz r8, lbl_80376C00(r0)
    mr r9, r30
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r10, r10, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r10
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8024A090:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8024A090
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r8, 0x120(r30)
    lwz r7, lbl_80376C40(r0)
    subi r9, r30, 0x8
    li r3, 0x8
    mtctr r3
    L_8024A210:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or r6, r6, r0
    L_8024A230:
    cmpwi r6, 0x0
    bne L_8024A37C
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8024A2E0
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8024A26C
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8024A210
    b L_8024A444
    L_8024A26C:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8024A230
    b L_8024A444
    L_8024A2E0:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8024A230
    b L_8024A444
    L_8024A37C:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8024A230
    L_8024A444:
    lwz r8, lbl_80376C00(r0)
    mr r9, r30
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r9), 0, 0
    slwi r3, r4, 2
    psq_l f5, 0x40(r9), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8024A4A0:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8024A4A0
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r3), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r8, 0x124(r30)
    lwz r7, lbl_80376C40(r0)
    addi r9, r4, 0x8
    subi r10, r30, 0x8
    li r3, 0x8
    mtctr r3
    L_8024A624:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or r6, r6, r0
    L_8024A644:
    cmpwi r6, 0x0
    bne L_8024A790
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r10), 0, 0
    bne L_8024A6F4
    psq_st f4, 0x10(r10), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r10), 0, 0
    bne L_8024A680
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r10), 0, 0
    addi r8, r8, 0x10
    bdnz L_8024A624
    b L_8024A858
    L_8024A680:
    ps_msub f13, f7, f28, f7
    addi r8, r8, 0x10
    ps_merge00 f2, f7, f7
    addi r7, r7, 0x20
    ps_sub f1, f28, f29
    lwz r5, 0x4(r8)
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r10), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r10), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r10), 0, 0
    bdnz L_8024A644
    b L_8024A858
    L_8024A6F4:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r10), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r10), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r10), 0, 0
    bdnz L_8024A644
    b L_8024A858
    L_8024A790:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r10), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r10), 0, 0
    psq_stu f10, 0x8(r10), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r10), 0, 0
    bdnz L_8024A644
    L_8024A858:
    lwz r8, lbl_80376C00(r0)
    mr r10, r30
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r10), 0, 0
    slwi r7, r0, 3
    psq_l f6, 0x80(r10), 0, 0
    slwi r9, r9, 2
    psq_l f5, 0x40(r10), 0, 0
    slwi r6, r0, 2
    ps_add f9, f7, f6
    add r7, r7, r9
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8024A8B4:
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r10, r10, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r10), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r10), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r10), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r10), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8024A8B4
    psq_l f11, 0x20(r10), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r10), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r10), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r10), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    psq_st f1, 0x10(r3), 0, 6
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r0, 0x110(r30)
    lwz r3, lbl_80376C50(r0)
    srwi r4, r4, 1
    stw r0, lbl_80376C00(r0)
    subi r9, r30, 0x8
    stw r31, lbl_80376C20(r0)
    lbz r0, 0x686(r3)
    slwi r0, r0, 8
    add r0, r3, r0
    stw r0, lbl_80376C40(r0)
    lwz r8, 0x128(r30)
    lwz r7, lbl_80376C40(r0)
    li r3, 0x8
    mtctr r3
    L_8024AA58:
    psq_l f7, 0x0(r8), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r8)
    lwz r0, 0x8(r8)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r8)
    lhz r3, 0x2(r8)
    or. r6, r6, r0
    L_8024AA78:
    cmpwi r6, 0x0
    bne L_8024ABC4
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r9), 0, 0
    bne L_8024AB28
    psq_st f4, 0x10(r9), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r9), 0, 0
    bne L_8024AAB4
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r9), 0, 0
    addi r8, r8, 0x10
    bdnz L_8024AA58
    b L_8024AC8C
    L_8024AAB4:
    addi r8, r8, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r8)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r8)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r8), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r8)
    ps_add f3, f2, f9
    lwz r0, 0x8(r8)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r9), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r9), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r9), 0, 0
    bdnz L_8024AA78
    b L_8024AC8C
    L_8024AB28:
    psq_l f1, 0x4(r8), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r8, r8, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r8)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r8)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r8)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r9), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r9), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r9), 0, 0
    bdnz L_8024AA78
    b L_8024AC8C
    L_8024ABC4:
    psq_l f2, 0x4(r8), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r8), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r8), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r8, r8, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r8)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r8)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r8)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r8)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r8), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r9), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r9), 0, 0
    psq_stu f10, 0x8(r9), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r9), 0, 0
    bdnz L_8024AA78
    L_8024AC8C:
    lwz r8, lbl_80376C00(r0)
    mr r9, r30
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r9), 0, 0
    slwi r3, r4, 2
    psq_l f6, 0x80(r9), 0, 0
    slwi r6, r0, 2
    psq_l f5, 0x40(r9), 0, 0
    mr r7, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f3, f7, f6
    add r6, r7, r6
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r5, r8, r7
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r8, r6
    ps_add f3, f3, f31
    mtctr r0
    L_8024ACE4:
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r9, r9, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r9), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r9), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r9), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r9), 0, 0
    ps_sub f9, f9, f8
    addi r7, r7, 0x2
    psq_st f2, 0x0(r5), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r5), 0, 6
    addi r6, r6, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r5, r8, r7
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r8, r6
    bdnz L_8024ACE4
    psq_l f11, 0x20(r9), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r9), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r9), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r9), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r5), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r5), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r5), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r5), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r0, 0x114(r30)
    lwz r3, lbl_80376C50(r0)
    subi r8, r30, 0x8
    stw r0, lbl_80376C00(r0)
    lbz r0, 0x68c(r3)
    slwi r0, r0, 8
    add r0, r3, r0
    stw r0, lbl_80376C40(r0)
    lwz r9, 0x12c(r30)
    lwz r7, lbl_80376C40(r0)
    li r3, 0x8
    mtctr r3
    L_8024AE80:
    psq_l f7, 0x0(r9), 0, 5
    psq_l f6, 0x0(r7), 0, 0
    lwz r6, 0xc(r9)
    lwz r0, 0x8(r9)
    ps_mul f7, f7, f6
    lwz r5, 0x4(r9)
    lhz r3, 0x2(r9)
    or. r6, r6, r0
    L_8024AEA0:
    cmpwi r6, 0x0
    bne L_8024AFEC
    ps_merge00 f4, f7, f7
    cmpwi r5, 0x0
    psq_st f4, 0x8(r8), 0, 0
    bne L_8024AF50
    psq_st f4, 0x10(r8), 0, 0
    cmpwi r3, 0x0
    psq_st f4, 0x18(r8), 0, 0
    bne L_8024AEDC
    addi r7, r7, 0x20
    psq_stu f4, 0x20(r8), 0, 0
    addi r9, r9, 0x10
    bdnz L_8024AE80
    b L_8024B0B4
    L_8024AEDC:
    addi r9, r9, 0x10
    ps_msub f13, f7, f28, f7
    addi r7, r7, 0x20
    ps_merge00 f2, f7, f7
    lwz r5, 0x4(r9)
    ps_sub f1, f28, f29
    ps_msub f12, f7, f27, f13
    lhz r3, 0x2(r9)
    ps_merge11 f10, f7, f13
    psq_l f6, 0x0(r7), 0, 0
    ps_nmsub f11, f7, f1, f12
    ps_add f8, f2, f10
    psq_l f7, 0x0(r9), 0, 5
    ps_merge11 f9, f12, f11
    ps_sub f10, f2, f10
    lwz r6, 0xc(r9)
    ps_add f3, f2, f9
    lwz r0, 0x8(r9)
    ps_sub f9, f2, f9
    psq_stu f8, 0x8(r8), 0, 0
    ps_merge10 f9, f9, f9
    psq_stu f3, 0x8(r8), 0, 0
    ps_merge10 f10, f10, f10
    or r6, r6, r0
    psq_stu f9, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f10, 0x8(r8), 0, 0
    bdnz L_8024AEA0
    b L_8024B0B4
    L_8024AF50:
    psq_l f1, 0x4(r9), 0, 5
    psq_l f2, 0x8(r7), 0, 0
    addi r9, r9, 0x10
    ps_mul f1, f1, f2
    addi r7, r7, 0x20
    ps_sub f12, f7, f1
    ps_add f13, f7, f1
    lwz r6, 0xc(r9)
    ps_madd f11, f1, f27, f12
    ps_nmsub f10, f1, f27, f13
    ps_mul f3, f12, f28
    ps_merge00 f11, f13, f11
    lwz r0, 0x8(r9)
    ps_nmsub f9, f1, f30, f3
    ps_merge00 f10, f10, f12
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f13
    ps_nmsub f8, f7, f29, f3
    lhz r3, 0x2(r9)
    ps_merge11 f13, f13, f9
    ps_msub f3, f12, f27, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_add f2, f11, f13
    ps_sub f8, f8, f3
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f12, f3, f8
    ps_sub f11, f11, f13
    psq_stu f2, 0x8(r8), 0, 0
    ps_add f4, f10, f12
    ps_sub f1, f10, f12
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    ps_merge10 f1, f1, f1
    ps_merge10 f11, f11, f11
    psq_stu f1, 0x8(r8), 0, 0
    ps_mul f7, f7, f6
    psq_stu f11, 0x8(r8), 0, 0
    bdnz L_8024AEA0
    b L_8024B0B4
    L_8024AFEC:
    psq_l f2, 0x4(r9), 0, 5
    psq_l f10, 0x8(r7), 0, 0
    ps_mul f2, f2, f10
    psq_l f13, 0x8(r9), 0, 5
    psq_l f9, 0x10(r7), 0, 0
    ps_merge01 f4, f7, f2
    psq_l f12, 0xc(r9), 0, 5
    ps_merge01 f1, f2, f7
    psq_l f8, 0x18(r7), 0, 0
    addi r9, r9, 0x10
    ps_madd f11, f13, f9, f4
    ps_nmsub f10, f13, f9, f4
    ps_madd f9, f12, f8, f1
    ps_nmsub f8, f12, f8, f1
    addi r7, r7, 0x20
    ps_add f4, f11, f9
    ps_sub f12, f11, f9
    ps_msub f13, f8, f27, f9
    lwz r6, 0xc(r9)
    ps_sub f3, f8, f10
    ps_add f1, f10, f13
    ps_sub f13, f10, f13
    ps_mul f3, f3, f28
    lwz r0, 0x8(r9)
    ps_merge00 f1, f4, f1
    ps_nmsub f9, f10, f30, f3
    ps_msub f11, f8, f29, f3
    lwz r5, 0x4(r9)
    ps_sub f9, f9, f4
    ps_merge00 f13, f13, f12
    lhz r3, 0x2(r9)
    ps_madd f10, f12, f27, f9
    ps_merge11 f8, f4, f9
    psq_l f7, 0x0(r9), 0, 5
    ps_sub f11, f11, f10
    ps_add f12, f1, f8
    psq_l f6, 0x0(r7), 0, 0
    ps_merge11 f11, f10, f11
    ps_sub f4, f1, f8
    ps_mul f7, f7, f6
    ps_add f10, f13, f11
    ps_sub f9, f13, f11
    ps_merge10 f10, f10, f10
    psq_stu f12, 0x8(r8), 0, 0
    ps_merge10 f4, f4, f4
    psq_stu f9, 0x8(r8), 0, 0
    psq_stu f10, 0x8(r8), 0, 0
    or r6, r6, r0
    psq_stu f4, 0x8(r8), 0, 0
    bdnz L_8024AEA0
    L_8024B0B4:
    lwz r7, lbl_80376C00(r0)
    mr r8, r30
    lwz r0, lbl_80376C20(r0)
    psq_l f7, 0x0(r8), 0, 0
    slwi r3, r4, 2
    psq_l f6, 0x80(r8), 0, 0
    slwi r5, r0, 2
    psq_l f5, 0x40(r8), 0, 0
    mr r6, r3
    ps_add f9, f7, f6
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f3, f7, f6
    add r5, r6, r5
    ps_add f9, f9, f31
    li r0, 0x3
    ps_add f8, f5, f4
    add r4, r7, r6
    ps_sub f2, f5, f4
    ps_add f4, f9, f8
    add r3, r7, r5
    ps_add f3, f3, f31
    mtctr r0
    L_8024B10C:
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    addi r8, r8, 0x8
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    psq_l f7, 0x0(r8), 0, 0
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    psq_l f6, 0x80(r8), 0, 0
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    psq_l f5, 0x40(r8), 0, 0
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_l f4, 0xc0(r8), 0, 0
    ps_sub f9, f9, f8
    addi r6, r6, 0x2
    psq_st f2, 0x0(r4), 0, 6
    ps_msub f11, f11, f29, f3
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f3, 0x10(r4), 0, 6
    addi r5, r5, 0x2
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    ps_add f9, f7, f6
    psq_st f3, 0x0(r3), 0, 6
    ps_sub f3, f7, f6
    ps_add f9, f9, f31
    psq_st f2, 0x8(r3), 0, 6
    ps_add f8, f5, f4
    ps_sub f2, f5, f4
    psq_st f1, 0x10(r3), 0, 6
    add r4, r7, r6
    ps_add f4, f9, f8
    psq_st f0, 0x18(r3), 0, 6
    ps_add f3, f3, f31
    add r3, r7, r5
    bdnz L_8024B10C
    psq_l f11, 0x20(r8), 0, 0
    ps_msub f2, f2, f27, f8
    psq_l f10, 0x60(r8), 0, 0
    ps_sub f12, f9, f8
    ps_add f1, f3, f2
    psq_l f9, 0xa0(r8), 0, 0
    ps_sub f13, f3, f2
    psq_l f8, 0xe0(r8), 0, 0
    ps_add f3, f9, f10
    ps_sub f9, f9, f10
    ps_add f2, f11, f8
    ps_sub f11, f11, f8
    ps_add f8, f2, f3
    ps_sub f10, f2, f3
    ps_add f3, f9, f11
    ps_add f2, f4, f8
    ps_mul f3, f3, f28
    ps_sub f0, f4, f8
    ps_madd f9, f9, f30, f3
    psq_st f2, 0x0(r4), 0, 6
    ps_sub f9, f9, f8
    ps_msub f11, f11, f29, f3
    psq_st f0, 0x18(r3), 0, 6
    ps_add f2, f1, f9
    ps_msub f10, f10, f27, f9
    ps_sub f1, f1, f9
    psq_st f2, 0x8(r4), 0, 6
    ps_add f3, f13, f10
    ps_add f11, f11, f10
    psq_st f1, 0x10(r3), 0, 6
    psq_st f3, 0x10(r4), 0, 6
    ps_sub f2, f12, f11
    ps_add f3, f12, f11
    psq_st f2, 0x18(r4), 0, 6
    ps_sub f2, f13, f10
    psq_st f3, 0x0(r3), 0, 6
    psq_st f2, 0x8(r3), 0, 6
    lwz r5, lbl_80376C50(r0)
    lbz r0, 0x6a9(r5)
    cmplwi r0, 0x0
    beq L_8024B2F8
    lhz r4, 0x6ac(r5)
    subi r0, r4, 0x1
    sth r0, 0x6ac(r5)
    lwz r4, lbl_80376C50(r0)
    lhz r0, 0x6ac(r4)
    cmplwi r0, 0x0
    bne L_8024B2F8
    lhz r0, 0x6aa(r4)
    sth r0, 0x6ac(r4)
    lwz r4, lbl_80376C50(r0)
    lwz r3, 0x6a4(r4)
    addi r0, r3, 0x6
    clrrwi r3, r0, 3
    addi r0, r3, 0x1
    stw r0, 0x6a4(r4)
    lwz r3, lbl_80376C50(r0)
    lwz r0, 0x6a4(r3)
    cmplwi r0, 0x20
    ble L_8024B2DC
    li r0, 0x21
    stw r0, 0x6a4(r3)
    L_8024B2DC:
    lwz r3, lbl_80376C50(r0)
    li r0, 0x0
    sth r0, 0x684(r3)
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x68a(r3)
    lwz r3, lbl_80376C50(r0)
    sth r0, 0x690(r3)
    L_8024B2F8:
    addi r29, r29, 0x1
    L_8024B2FC:
    lwz r3, lbl_80376C50(r0)
    clrlwi r4, r29, 24
    lhz r0, 0x696(r3)
    cmpw r4, r0
    blt L_80249974
    srwi r29, r28, 4
    lwz r3, 0x6b0(r3)
    lwz r4, 0x10c(r30)
    extlwi r5, r28, 24, 4
    bl fn_8020DEE8
    lwz r3, lbl_80376C50(r0)
    slwi r5, r29, 6
    lwz r4, 0x110(r30)
    lwz r3, 0x6b4(r3)
    bl fn_8020DEE8
    lwz r3, lbl_80376C50(r0)
    slwi r5, r29, 6
    lwz r4, 0x114(r30)
    lwz r3, 0x6b8(r3)
    bl fn_8020DEE8
    lwz r5, lbl_80376C50(r0)
    slwi r0, r29, 8
    slwi r4, r29, 6
    lwz r3, 0x6b0(r5)
    add r0, r3, r0
    stw r0, 0x6b0(r5)
    lwz r3, lbl_80376C50(r0)
    lwz r0, 0x6b4(r3)
    add r0, r0, r4
    stw r0, 0x6b4(r3)
    lwz r3, lbl_80376C50(r0)
    lwz r0, 0x6b8(r3)
    add r0, r0, r4
    stw r0, 0x6b8(r3)
    lwz r0, 0x44(r1)
    lfd f31, 0x38(r1)
    lfd f30, 0x30(r1)
    lfd f29, 0x28(r1)
    lfd f28, 0x20(r1)
    lfd f27, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    lwz r28, 0x8(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_8024B3B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    dcbz r0, r4
    lwz r12, lbl_80376B40(r0)
    lwz r11, 0x6a4(r3)
    addi r9, r12, 0x20
    lwz r10, 0x6a0(r3)
    addi r5, r11, 0x4
    cmpwi r11, 0x1c
    rlwnm r8, r10, r5, 27, 31
    bgt L_8024B4AC
    lbzx r5, r12, r8
    lbzx r9, r9, r8
    cmpwi r5, 0xff
    beq L_8024B408
    add r11, r11, r9
    stw r11, 0x6a4(r3)
    b L_8024B650
    L_8024B408:
    addi r6, r12, 0x44
    addi r11, r11, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r6, r6, 0x14
    L_8024B41C:
    cmpwi r11, 0x21
    slwi r8, r8, 1
    beq L_8024B43C
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    addi r11, r11, 0x1
    b L_8024B480
    L_8024B43C:
    lwz r9, 0x69c(r3)
    li r11, 0x1
    lwzu r10, 0x4(r9)
    lwzu r0, 0x4(r6)
    stw r9, 0x69c(r3)
    rlwimi r8, r10, 1, 31, 31
    stw r10, 0x6a0(r3)
    b L_8024B46C
    L_8024B45C:
    slwi r8, r8, 1
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    L_8024B46C:
    cmpw r8, r0
    addi r11, r11, 0x1
    addi r5, r5, 0x1
    bgt L_8024B45C
    b L_8024B48C
    L_8024B480:
    cmpw r8, r0
    addi r5, r5, 0x1
    bgt L_8024B41C
    L_8024B48C:
    stw r11, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r12, r0
    lwz r6, 0x40(r12)
    lwz r0, 0x8c(r5)
    add r0, r0, r6
    lbzx r5, r8, r0
    b L_8024B650
    L_8024B4AC:
    cmpwi r11, 0x21
    lwz r8, 0x69c(r3)
    beq L_8024B568
    cmpwi r11, 0x20
    rlwnm r5, r10, r5, 27, 31
    beq L_8024B4EC
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    cmpwi r8, 0xff
    add r5, r11, r9
    beq L_8024B5CC
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8024B5CC
    mr r5, r8
    b L_8024B650
    L_8024B4EC:
    lwzu r10, 0x4(r8)
    stw r8, 0x69c(r3)
    rlwimi r5, r10, 4, 28, 31
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    stw r10, 0x6a0(r3)
    cmpwi r8, 0xff
    stw r9, 0x6a4(r3)
    beq L_8024B518
    mr r5, r8
    b L_8024B650
    L_8024B518:
    addi r6, r12, 0x44
    li r11, 0x14
    addi r6, r6, 0x14
    slwi r8, r5, 27
    li r11, 0x5
    rlwimi r8, r10, 31, 1, 31
    L_8024B530:
    subfic r10, r11, 0x1f
    lwzu r0, 0x4(r6)
    srw r5, r8, r10
    cmpw r5, r0
    addi r11, r11, 0x1
    bgt L_8024B530
    stw r11, 0x6a4(r3)
    L_8024B54C:
    slwi r0, r11, 2
    lwz r7, 0x40(r12)
    add r6, r12, r0
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    b L_8024B650
    L_8024B568:
    lwzu r10, 0x4(r8)
    srwi r5, r10, 27
    stw r8, 0x69c(r3)
    lbzx r11, r12, r5
    lbzx r9, r9, r5
    cmpwi r11, 0xff
    stw r10, 0x6a0(r3)
    addi r9, r9, 0x1
    beq L_8024B598
    stw r9, 0x6a4(r3)
    mr r5, r11
    b L_8024B650
    L_8024B598:
    li r11, 0x5
    li r6, 0x14
    L_8024B5A0:
    subfic r8, r11, 0x1f
    addi r11, r11, 0x1
    addi r6, r6, 0x4
    srw r5, r10, r8
    add r7, r12, r6
    lwz r0, 0x44(r7)
    cmpw r5, r0
    bgt L_8024B5A0
    addi r0, r11, 0x1
    stw r0, 0x6a4(r3)
    b L_8024B54C
    L_8024B5CC:
    subfic r0, r11, 0x21
    li r5, -0x1
    slw r7, r5, r0
    andc r5, r10, r7
    addi r7, r12, 0x44
    lwz r8, 0x69c(r3)
    subfic r6, r11, 0x21
    addi r11, r6, 0x1
    slwi r6, r6, 2
    lwzu r10, 0x4(r8)
    add r7, r7, r6
    stw r8, 0x69c(r3)
    slwi r5, r5, 1
    stw r10, 0x6a0(r3)
    rlwimi r5, r10, 1, 31, 31
    lwzu r6, 0x4(r7)
    li r8, 0x2
    b L_8024B628
    L_8024B614:
    slwi r5, r5, 1
    addi r11, r11, 0x1
    lwzu r6, 0x4(r7)
    add r5, r5, r9
    addi r8, r8, 0x1
    L_8024B628:
    cmpw r5, r6
    rlwnm r9, r10, r8, 31, 31
    bgt L_8024B614
    stw r8, 0x6a4(r3)
    slwi r0, r11, 2
    add r6, r12, r0
    lwz r7, 0x40(r12)
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    L_8024B650:
    li r0, 0x20
    dcbz r4, r0
    li r7, 0x0
    li r0, 0x40
    dcbz r4, r0
    cmpwi r5, 0x0
    beq L_8024B6EC
    lwz r7, 0x6a4(r3)
    subfic r8, r7, 0x21
    lwz r6, 0x6a0(r3)
    subfc. r9, r8, r5
    subi r10, r7, 0x1
    bgt L_8024B69C
    add r0, r7, r5
    slw r7, r6, r10
    stw r0, 0x6a4(r3)
    subfic r0, r5, 0x20
    srw r7, r7, r0
    b L_8024B6C8
    L_8024B69C:
    lwz r7, 0x69c(r3)
    slw r0, r6, r10
    lwzu r6, 0x4(r7)
    addi r9, r9, 0x1
    stw r6, 0x6a0(r3)
    srw r6, r6, r8
    stw r7, 0x69c(r3)
    add r0, r6, r0
    stw r9, 0x6a4(r3)
    subfic r9, r5, 0x20
    srw r7, r0, r9
    L_8024B6C8:
    extsh r0, r7
    cntlzw r6, r0
    subfic r0, r5, 0x20
    cmpw r6, r0
    ble L_8024B6EC
    li r0, -0x1
    slw r0, r0, r5
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8024B6EC:
    li r0, 0x60
    dcbz r4, r0
    lha r0, 0x684(r3)
    add r0, r0, r7
    sth r0, 0x684(r3)
    sth r0, 0x0(r4)
    lwz r8, lbl_80376BA0(r0)
    lwz r6, 0x6a4(r3)
    addi r7, r8, 0x20
    lwz r0, 0x6a0(r3)
    li r5, 0x1
    lis r9, lbl_8028CEC0@ha
    addi r10, r9, lbl_8028CEC0@l
    b L_8024BA10
    L_8024B724:
    addi r31, r6, 0x4
    cmpwi r6, 0x1c
    rlwnm r12, r0, r31, 27, 31
    bgt L_8024B7E8
    lbzx r30, r8, r12
    lbzx r31, r7, r12
    cmpwi r30, 0xff
    beq L_8024B74C
    add r6, r6, r31
    b L_8024B970
    L_8024B74C:
    addi r6, r6, 0x5
    addi r9, r8, 0x44
    li r11, 0x14
    li r31, 0x5
    addi r9, r9, 0x14
    L_8024B760:
    cmpwi r6, 0x21
    slwi r12, r12, 1
    beq L_8024B780
    rlwnm r30, r0, r6, 31, 31
    lwzu r11, 0x4(r9)
    or r12, r12, r30
    addi r6, r6, 0x1
    b L_8024B7C0
    L_8024B780:
    lwz r30, 0x69c(r3)
    li r6, 0x1
    lwzu r0, 0x4(r30)
    lwzu r11, 0x4(r9)
    stw r30, 0x69c(r3)
    rlwimi r12, r0, 1, 31, 31
    b L_8024B7AC
    L_8024B79C:
    slwi r12, r12, 1
    rlwnm r30, r0, r6, 31, 31
    lwzu r11, 0x4(r9)
    or r12, r12, r30
    L_8024B7AC:
    cmpw r12, r11
    addi r6, r6, 0x1
    addi r31, r31, 0x1
    bgt L_8024B79C
    b L_8024B7CC
    L_8024B7C0:
    cmpw r12, r11
    addi r31, r31, 0x1
    bgt L_8024B760
    L_8024B7CC:
    slwi r9, r31, 2
    lwz r11, 0x40(r8)
    add r9, r8, r9
    lwz r9, 0x8c(r9)
    add r9, r9, r11
    lbzx r30, r12, r9
    b L_8024B970
    L_8024B7E8:
    cmpwi r6, 0x21
    lwz r12, 0x69c(r3)
    beq L_8024B824
    cmpwi r6, 0x20
    rlwnm r31, r0, r31, 27, 31
    beq L_8024B888
    lbzx r30, r8, r31
    lbzx r29, r7, r31
    cmpwi r30, 0xff
    add r31, r6, r29
    beq L_8024B8F4
    cmpwi r31, 0x21
    bgt L_8024B8F4
    mr r6, r31
    b L_8024B970
    L_8024B824:
    lwzu r0, 0x4(r12)
    srwi r31, r0, 27
    stw r12, 0x69c(r3)
    lbzx r30, r8, r31
    lbzx r12, r7, r31
    cmpwi r30, 0xff
    addi r6, r12, 0x1
    beq L_8024B848
    b L_8024B970
    L_8024B848:
    li r30, 0x5
    li r6, 0x14
    L_8024B850:
    subfic r12, r30, 0x1f
    addi r30, r30, 0x1
    addi r6, r6, 0x4
    srw r31, r0, r12
    add r12, r8, r6
    lwz r9, 0x44(r12)
    cmpw r31, r9
    bgt L_8024B850
    lwz r11, 0x40(r8)
    addi r6, r30, 0x1
    lwz r9, 0x8c(r12)
    add r9, r9, r11
    lbzx r30, r31, r9
    b L_8024B970
    L_8024B888:
    lwzu r0, 0x4(r12)
    stw r12, 0x69c(r3)
    rlwimi r31, r0, 4, 28, 31
    lbzx r30, r8, r31
    lbzx r6, r7, r31
    cmpwi r30, 0xff
    beq L_8024B8A8
    b L_8024B970
    L_8024B8A8:
    addi r9, r8, 0x44
    li r6, 0x14
    addi r9, r9, 0x14
    slwi r12, r31, 27
    li r6, 0x5
    rlwimi r12, r0, 31, 1, 31
    L_8024B8C0:
    subfic r30, r6, 0x1f
    lwzu r11, 0x4(r9)
    srw r31, r12, r30
    cmpw r31, r11
    addi r6, r6, 0x1
    bgt L_8024B8C0
    slwi r9, r6, 2
    lwz r11, 0x40(r8)
    add r9, r8, r9
    lwz r9, 0x8c(r9)
    add r9, r9, r11
    lbzx r30, r31, r9
    b L_8024B970
    L_8024B8F4:
    subfic r9, r6, 0x21
    li r11, -0x1
    slw r9, r11, r9
    andc r31, r0, r9
    addi r9, r8, 0x44
    lwz r12, 0x69c(r3)
    subfic r11, r6, 0x21
    addi r30, r11, 0x1
    slwi r11, r11, 2
    lwzu r0, 0x4(r12)
    add r9, r9, r11
    stw r12, 0x69c(r3)
    slwi r31, r31, 1
    rlwimi r31, r0, 1, 31, 31
    lwzu r11, 0x4(r9)
    li r6, 0x2
    b L_8024B94C
    L_8024B938:
    slwi r31, r31, 1
    addi r30, r30, 0x1
    lwzu r11, 0x4(r9)
    add r31, r31, r29
    addi r6, r6, 0x1
    L_8024B94C:
    cmpw r31, r11
    rlwnm r29, r0, r6, 31, 31
    bgt L_8024B938
    slwi r9, r30, 2
    lwz r11, 0x40(r8)
    add r9, r8, r9
    lwz r9, 0x8c(r9)
    add r9, r9, r11
    lbzx r30, r31, r9
    L_8024B970:
    andi. r29, r30, 0xf
    srawi r30, r30, 4
    beq L_8024BA00
    add r5, r5, r30
    subfic r31, r6, 0x21
    subfc. r12, r31, r29
    subi r9, r6, 0x1
    bgt L_8024B9A4
    add r6, r6, r29
    slw r11, r0, r9
    subfic r9, r29, 0x20
    srw r30, r11, r9
    b L_8024B9C8
    L_8024B9A4:
    lwz r11, 0x69c(r3)
    slw r9, r0, r9
    lwzu r0, 0x4(r11)
    addi r6, r12, 0x1
    stw r11, 0x69c(r3)
    srw r11, r0, r31
    add r9, r11, r9
    subfic r12, r29, 0x20
    srw r30, r9, r12
    L_8024B9C8:
    cntlzw r11, r30
    subfic r9, r29, 0x20
    cmpw r11, r9
    ble L_8024B9E8
    li r9, -0x1
    slw r9, r9, r29
    add r30, r9, r30
    addi r30, r30, 0x1
    L_8024B9E8:
    add r9, r10, r5
    lbz r9, 0x0(r9)
    extsh r11, r30
    slwi r9, r9, 1
    sthx r11, r4, r9
    b L_8024BA0C
    L_8024BA00:
    cmpwi r30, 0xf
    bne L_8024BA18
    addi r5, r5, 0xf
    L_8024BA0C:
    addi r5, r5, 0x1
    L_8024BA10:
    cmpwi r5, 0x40
    blt L_8024B724
    L_8024BA18:
    stw r6, 0x6a4(r3)
    stw r0, 0x6a0(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_8024BA34(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    dcbz r0, r4
    lwz r12, lbl_80376B60(r0)
    lwz r11, 0x6a4(r3)
    addi r9, r12, 0x20
    lwz r10, 0x6a0(r3)
    addi r5, r11, 0x4
    cmpwi r11, 0x1c
    rlwnm r8, r10, r5, 27, 31
    bgt L_8024BB24
    lbzx r5, r12, r8
    lbzx r9, r9, r8
    cmpwi r5, 0xff
    beq L_8024BA80
    add r11, r11, r9
    stw r11, 0x6a4(r3)
    b L_8024BCC8
    L_8024BA80:
    addi r6, r12, 0x44
    addi r11, r11, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r6, r6, 0x14
    L_8024BA94:
    cmpwi r11, 0x21
    slwi r8, r8, 1
    beq L_8024BAB4
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    addi r11, r11, 0x1
    b L_8024BAF8
    L_8024BAB4:
    lwz r9, 0x69c(r3)
    li r11, 0x1
    lwzu r10, 0x4(r9)
    lwzu r0, 0x4(r6)
    stw r9, 0x69c(r3)
    rlwimi r8, r10, 1, 31, 31
    stw r10, 0x6a0(r3)
    b L_8024BAE4
    L_8024BAD4:
    slwi r8, r8, 1
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    L_8024BAE4:
    cmpw r8, r0
    addi r11, r11, 0x1
    addi r5, r5, 0x1
    bgt L_8024BAD4
    b L_8024BB04
    L_8024BAF8:
    cmpw r8, r0
    addi r5, r5, 0x1
    bgt L_8024BA94
    L_8024BB04:
    stw r11, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r12, r0
    lwz r6, 0x40(r12)
    lwz r0, 0x8c(r5)
    add r0, r0, r6
    lbzx r5, r8, r0
    b L_8024BCC8
    L_8024BB24:
    cmpwi r11, 0x21
    lwz r8, 0x69c(r3)
    beq L_8024BBE0
    cmpwi r11, 0x20
    rlwnm r5, r10, r5, 27, 31
    beq L_8024BB64
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    cmpwi r8, 0xff
    add r5, r11, r9
    beq L_8024BC44
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8024BC44
    mr r5, r8
    b L_8024BCC8
    L_8024BB64:
    lwzu r10, 0x4(r8)
    stw r8, 0x69c(r3)
    rlwimi r5, r10, 4, 28, 31
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    stw r10, 0x6a0(r3)
    cmpwi r8, 0xff
    stw r9, 0x6a4(r3)
    beq L_8024BB90
    mr r5, r8
    b L_8024BCC8
    L_8024BB90:
    addi r6, r12, 0x44
    li r11, 0x14
    addi r6, r6, 0x14
    slwi r8, r5, 27
    li r11, 0x5
    rlwimi r8, r10, 31, 1, 31
    L_8024BBA8:
    subfic r10, r11, 0x1f
    lwzu r0, 0x4(r6)
    srw r5, r8, r10
    cmpw r5, r0
    addi r11, r11, 0x1
    bgt L_8024BBA8
    stw r11, 0x6a4(r3)
    L_8024BBC4:
    slwi r0, r11, 2
    lwz r7, 0x40(r12)
    add r6, r12, r0
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    b L_8024BCC8
    L_8024BBE0:
    lwzu r10, 0x4(r8)
    srwi r5, r10, 27
    stw r8, 0x69c(r3)
    lbzx r11, r12, r5
    lbzx r9, r9, r5
    cmpwi r11, 0xff
    stw r10, 0x6a0(r3)
    addi r9, r9, 0x1
    beq L_8024BC10
    stw r9, 0x6a4(r3)
    mr r5, r11
    b L_8024BCC8
    L_8024BC10:
    li r11, 0x5
    li r6, 0x14
    L_8024BC18:
    subfic r8, r11, 0x1f
    addi r11, r11, 0x1
    addi r6, r6, 0x4
    srw r5, r10, r8
    add r7, r12, r6
    lwz r0, 0x44(r7)
    cmpw r5, r0
    bgt L_8024BC18
    addi r0, r11, 0x1
    stw r0, 0x6a4(r3)
    b L_8024BBC4
    L_8024BC44:
    subfic r0, r11, 0x21
    li r5, -0x1
    slw r7, r5, r0
    andc r5, r10, r7
    addi r7, r12, 0x44
    lwz r8, 0x69c(r3)
    subfic r6, r11, 0x21
    addi r11, r6, 0x1
    slwi r6, r6, 2
    lwzu r10, 0x4(r8)
    add r7, r7, r6
    stw r8, 0x69c(r3)
    slwi r5, r5, 1
    stw r10, 0x6a0(r3)
    rlwimi r5, r10, 1, 31, 31
    lwzu r6, 0x4(r7)
    li r8, 0x2
    b L_8024BCA0
    L_8024BC8C:
    slwi r5, r5, 1
    addi r11, r11, 0x1
    lwzu r6, 0x4(r7)
    add r5, r5, r9
    addi r8, r8, 0x1
    L_8024BCA0:
    cmpw r5, r6
    rlwnm r9, r10, r8, 31, 31
    bgt L_8024BC8C
    stw r8, 0x6a4(r3)
    slwi r0, r11, 2
    add r6, r12, r0
    lwz r7, 0x40(r12)
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    L_8024BCC8:
    li r0, 0x20
    dcbz r4, r0
    li r7, 0x0
    li r0, 0x40
    dcbz r4, r0
    cmpwi r5, 0x0
    beq L_8024BD64
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subfc. r11, r10, r5
    subi r12, r9, 0x1
    bgt L_8024BD14
    add r0, r9, r5
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r5, 0x20
    srw r7, r9, r0
    b L_8024BD40
    L_8024BD14:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r5, 0x20
    srw r7, r0, r11
    L_8024BD40:
    extsh r0, r7
    cntlzw r6, r0
    subfic r0, r5, 0x20
    cmpw r6, r0
    ble L_8024BD64
    li r0, -0x1
    slw r0, r0, r5
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8024BD64:
    li r0, 0x60
    dcbz r4, r0
    lha r0, 0x68a(r3)
    lis r5, lbl_8028CEC0@ha
    addi r8, r5, lbl_8028CEC0@l
    add r0, r0, r7
    sth r0, 0x68a(r3)
    li r6, 0x1
    sth r0, 0x0(r4)
    b L_8024C0C4
    L_8024BD8C:
    lwz r30, lbl_80376BC0(r0)
    lwz r31, 0x6a4(r3)
    addi r11, r30, 0x20
    lwz r12, 0x6a0(r3)
    addi r5, r31, 0x4
    cmpwi r31, 0x1c
    rlwnm r10, r12, r5, 27, 31
    bgt L_8024BE6C
    lbzx r5, r30, r10
    lbzx r11, r11, r10
    cmpwi r5, 0xff
    beq L_8024BDC8
    add r31, r31, r11
    stw r31, 0x6a4(r3)
    b L_8024C010
    L_8024BDC8:
    addi r7, r30, 0x44
    addi r31, r31, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r7, r7, 0x14
    L_8024BDDC:
    cmpwi r31, 0x21
    slwi r10, r10, 1
    beq L_8024BDFC
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    addi r31, r31, 0x1
    b L_8024BE40
    L_8024BDFC:
    lwz r11, 0x69c(r3)
    li r31, 0x1
    lwzu r12, 0x4(r11)
    lwzu r0, 0x4(r7)
    stw r11, 0x69c(r3)
    rlwimi r10, r12, 1, 31, 31
    stw r12, 0x6a0(r3)
    b L_8024BE2C
    L_8024BE1C:
    slwi r10, r10, 1
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    L_8024BE2C:
    cmpw r10, r0
    addi r31, r31, 0x1
    addi r5, r5, 0x1
    bgt L_8024BE1C
    b L_8024BE4C
    L_8024BE40:
    cmpw r10, r0
    addi r5, r5, 0x1
    bgt L_8024BDDC
    L_8024BE4C:
    stw r31, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r30, r0
    lwz r7, 0x40(r30)
    lwz r0, 0x8c(r5)
    add r0, r0, r7
    lbzx r5, r10, r0
    b L_8024C010
    L_8024BE6C:
    cmpwi r31, 0x21
    lwz r10, 0x69c(r3)
    beq L_8024BF28
    cmpwi r31, 0x20
    rlwnm r5, r12, r5, 27, 31
    beq L_8024BEAC
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    cmpwi r10, 0xff
    add r5, r31, r11
    beq L_8024BF8C
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8024BF8C
    mr r5, r10
    b L_8024C010
    L_8024BEAC:
    lwzu r12, 0x4(r10)
    stw r10, 0x69c(r3)
    rlwimi r5, r12, 4, 28, 31
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    stw r12, 0x6a0(r3)
    cmpwi r10, 0xff
    stw r11, 0x6a4(r3)
    beq L_8024BED8
    mr r5, r10
    b L_8024C010
    L_8024BED8:
    addi r7, r30, 0x44
    li r31, 0x14
    addi r7, r7, 0x14
    slwi r10, r5, 27
    li r31, 0x5
    rlwimi r10, r12, 31, 1, 31
    L_8024BEF0:
    subfic r12, r31, 0x1f
    lwzu r0, 0x4(r7)
    srw r5, r10, r12
    cmpw r5, r0
    addi r31, r31, 0x1
    bgt L_8024BEF0
    stw r31, 0x6a4(r3)
    L_8024BF0C:
    slwi r0, r31, 2
    lwz r9, 0x40(r30)
    add r7, r30, r0
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    b L_8024C010
    L_8024BF28:
    lwzu r12, 0x4(r10)
    srwi r5, r12, 27
    stw r10, 0x69c(r3)
    lbzx r31, r30, r5
    lbzx r11, r11, r5
    cmpwi r31, 0xff
    stw r12, 0x6a0(r3)
    addi r11, r11, 0x1
    beq L_8024BF58
    stw r11, 0x6a4(r3)
    mr r5, r31
    b L_8024C010
    L_8024BF58:
    li r31, 0x5
    li r7, 0x14
    L_8024BF60:
    subfic r10, r31, 0x1f
    addi r31, r31, 0x1
    addi r7, r7, 0x4
    srw r5, r12, r10
    add r9, r30, r7
    lwz r0, 0x44(r9)
    cmpw r5, r0
    bgt L_8024BF60
    addi r0, r31, 0x1
    stw r0, 0x6a4(r3)
    b L_8024BF0C
    L_8024BF8C:
    subfic r0, r31, 0x21
    li r5, -0x1
    slw r9, r5, r0
    andc r5, r12, r9
    addi r9, r30, 0x44
    lwz r10, 0x69c(r3)
    subfic r7, r31, 0x21
    addi r31, r7, 0x1
    slwi r7, r7, 2
    lwzu r12, 0x4(r10)
    add r9, r9, r7
    stw r10, 0x69c(r3)
    slwi r5, r5, 1
    stw r12, 0x6a0(r3)
    rlwimi r5, r12, 1, 31, 31
    lwzu r7, 0x4(r9)
    li r10, 0x2
    b L_8024BFE8
    L_8024BFD4:
    slwi r5, r5, 1
    addi r31, r31, 0x1
    lwzu r7, 0x4(r9)
    add r5, r5, r11
    addi r10, r10, 0x1
    L_8024BFE8:
    cmpw r5, r7
    rlwnm r11, r12, r10, 31, 31
    bgt L_8024BFD4
    stw r10, 0x6a4(r3)
    slwi r0, r31, 2
    add r7, r30, r0
    lwz r9, 0x40(r30)
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    L_8024C010:
    clrlwi. r30, r5, 28
    srawi r7, r5, 4
    beq L_8024C0B4
    add r6, r6, r7
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subf. r11, r10, r30
    subi r12, r9, 0x1
    bgt L_8024C050
    add r0, r9, r30
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r30, 0x20
    srw r7, r9, r0
    b L_8024C07C
    L_8024C050:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r30, 0x20
    srw r7, r0, r11
    L_8024C07C:
    cntlzw r5, r7
    subfic r0, r30, 0x20
    cmpw r5, r0
    ble L_8024C09C
    li r0, -0x1
    slw r0, r0, r30
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8024C09C:
    add r5, r8, r6
    lbz r0, 0x0(r5)
    extsh r5, r7
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L_8024C0C0
    L_8024C0B4:
    cmpwi r7, 0xf
    bne L_8024C0CC
    addi r6, r6, 0xf
    L_8024C0C0:
    addi r6, r6, 0x1
    L_8024C0C4:
    cmpwi r6, 0x40
    blt L_8024BD8C
    L_8024C0CC:
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    blr
}

asm void fn_8024C0DC(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    dcbz r0, r4
    lwz r12, lbl_80376B80(r0)
    lwz r11, 0x6a4(r3)
    addi r9, r12, 0x20
    lwz r10, 0x6a0(r3)
    addi r5, r11, 0x4
    cmpwi r11, 0x1c
    rlwnm r8, r10, r5, 27, 31
    bgt L_8024C1CC
    lbzx r5, r12, r8
    lbzx r9, r9, r8
    cmpwi r5, 0xff
    beq L_8024C128
    add r11, r11, r9
    stw r11, 0x6a4(r3)
    b L_8024C370
    L_8024C128:
    addi r6, r12, 0x44
    addi r11, r11, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r6, r6, 0x14
    L_8024C13C:
    cmpwi r11, 0x21
    slwi r8, r8, 1
    beq L_8024C15C
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    addi r11, r11, 0x1
    b L_8024C1A0
    L_8024C15C:
    lwz r9, 0x69c(r3)
    li r11, 0x1
    lwzu r10, 0x4(r9)
    lwzu r0, 0x4(r6)
    stw r9, 0x69c(r3)
    rlwimi r8, r10, 1, 31, 31
    stw r10, 0x6a0(r3)
    b L_8024C18C
    L_8024C17C:
    slwi r8, r8, 1
    rlwnm r9, r10, r11, 31, 31
    lwzu r0, 0x4(r6)
    or r8, r8, r9
    L_8024C18C:
    cmpw r8, r0
    addi r11, r11, 0x1
    addi r5, r5, 0x1
    bgt L_8024C17C
    b L_8024C1AC
    L_8024C1A0:
    cmpw r8, r0
    addi r5, r5, 0x1
    bgt L_8024C13C
    L_8024C1AC:
    stw r11, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r12, r0
    lwz r6, 0x40(r12)
    lwz r0, 0x8c(r5)
    add r0, r0, r6
    lbzx r5, r8, r0
    b L_8024C370
    L_8024C1CC:
    cmpwi r11, 0x21
    lwz r8, 0x69c(r3)
    beq L_8024C288
    cmpwi r11, 0x20
    rlwnm r5, r10, r5, 27, 31
    beq L_8024C20C
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    cmpwi r8, 0xff
    add r5, r11, r9
    beq L_8024C2EC
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8024C2EC
    mr r5, r8
    b L_8024C370
    L_8024C20C:
    lwzu r10, 0x4(r8)
    stw r8, 0x69c(r3)
    rlwimi r5, r10, 4, 28, 31
    lbzx r8, r12, r5
    lbzx r9, r9, r5
    stw r10, 0x6a0(r3)
    cmpwi r8, 0xff
    stw r9, 0x6a4(r3)
    beq L_8024C238
    mr r5, r8
    b L_8024C370
    L_8024C238:
    addi r6, r12, 0x44
    li r11, 0x14
    addi r6, r6, 0x14
    slwi r8, r5, 27
    li r11, 0x5
    rlwimi r8, r10, 31, 1, 31
    L_8024C250:
    subfic r10, r11, 0x1f
    lwzu r0, 0x4(r6)
    srw r5, r8, r10
    cmpw r5, r0
    addi r11, r11, 0x1
    bgt L_8024C250
    stw r11, 0x6a4(r3)
    L_8024C26C:
    slwi r0, r11, 2
    lwz r7, 0x40(r12)
    add r6, r12, r0
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    b L_8024C370
    L_8024C288:
    lwzu r10, 0x4(r8)
    srwi r5, r10, 27
    stw r8, 0x69c(r3)
    lbzx r11, r12, r5
    lbzx r9, r9, r5
    cmpwi r11, 0xff
    stw r10, 0x6a0(r3)
    addi r9, r9, 0x1
    beq L_8024C2B8
    stw r9, 0x6a4(r3)
    mr r5, r11
    b L_8024C370
    L_8024C2B8:
    li r11, 0x5
    li r6, 0x14
    L_8024C2C0:
    subfic r8, r11, 0x1f
    addi r11, r11, 0x1
    addi r6, r6, 0x4
    srw r5, r10, r8
    add r7, r12, r6
    lwz r0, 0x44(r7)
    cmpw r5, r0
    bgt L_8024C2C0
    addi r0, r11, 0x1
    stw r0, 0x6a4(r3)
    b L_8024C26C
    L_8024C2EC:
    subfic r0, r11, 0x21
    li r5, -0x1
    slw r7, r5, r0
    andc r5, r10, r7
    addi r7, r12, 0x44
    lwz r8, 0x69c(r3)
    subfic r6, r11, 0x21
    addi r11, r6, 0x1
    slwi r6, r6, 2
    lwzu r10, 0x4(r8)
    add r7, r7, r6
    stw r8, 0x69c(r3)
    slwi r5, r5, 1
    stw r10, 0x6a0(r3)
    rlwimi r5, r10, 1, 31, 31
    lwzu r6, 0x4(r7)
    li r8, 0x2
    b L_8024C348
    L_8024C334:
    slwi r5, r5, 1
    addi r11, r11, 0x1
    lwzu r6, 0x4(r7)
    add r5, r5, r9
    addi r8, r8, 0x1
    L_8024C348:
    cmpw r5, r6
    rlwnm r9, r10, r8, 31, 31
    bgt L_8024C334
    stw r8, 0x6a4(r3)
    slwi r0, r11, 2
    add r6, r12, r0
    lwz r7, 0x40(r12)
    lwz r0, 0x8c(r6)
    add r0, r0, r7
    lbzx r5, r5, r0
    L_8024C370:
    li r0, 0x20
    dcbz r4, r0
    li r7, 0x0
    li r0, 0x40
    dcbz r4, r0
    cmpwi r5, 0x0
    beq L_8024C40C
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subf. r11, r10, r5
    subi r12, r9, 0x1
    bgt L_8024C3BC
    add r0, r9, r5
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r5, 0x20
    srw r7, r9, r0
    b L_8024C3E8
    L_8024C3BC:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r5, 0x20
    srw r7, r0, r11
    L_8024C3E8:
    extsh r0, r7
    cntlzw r6, r0
    subfic r0, r5, 0x20
    cmpw r6, r0
    ble L_8024C40C
    li r0, -0x1
    slw r0, r0, r5
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8024C40C:
    li r0, 0x60
    dcbz r4, r0
    lha r0, 0x690(r3)
    lis r5, lbl_8028CEC0@ha
    addi r8, r5, lbl_8028CEC0@l
    add r0, r0, r7
    sth r0, 0x690(r3)
    li r6, 0x1
    sth r0, 0x0(r4)
    b L_8024C76C
    L_8024C434:
    lwz r30, lbl_80376BE0(r0)
    lwz r31, 0x6a4(r3)
    addi r11, r30, 0x20
    lwz r12, 0x6a0(r3)
    addi r5, r31, 0x4
    cmpwi r31, 0x1c
    rlwnm r10, r12, r5, 27, 31
    bgt L_8024C514
    lbzx r5, r30, r10
    lbzx r11, r11, r10
    cmpwi r5, 0xff
    beq L_8024C470
    add r31, r31, r11
    stw r31, 0x6a4(r3)
    b L_8024C6B8
    L_8024C470:
    addi r7, r30, 0x44
    addi r31, r31, 0x5
    li r0, 0x14
    li r5, 0x5
    addi r7, r7, 0x14
    L_8024C484:
    cmpwi r31, 0x21
    slwi r10, r10, 1
    beq L_8024C4A4
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    addi r31, r31, 0x1
    b L_8024C4E8
    L_8024C4A4:
    lwz r11, 0x69c(r3)
    li r31, 0x1
    lwzu r12, 0x4(r11)
    lwzu r0, 0x4(r7)
    stw r11, 0x69c(r3)
    rlwimi r10, r12, 1, 31, 31
    stw r12, 0x6a0(r3)
    b L_8024C4D4
    L_8024C4C4:
    slwi r10, r10, 1
    rlwnm r11, r12, r31, 31, 31
    lwzu r0, 0x4(r7)
    or r10, r10, r11
    L_8024C4D4:
    cmpw r10, r0
    addi r31, r31, 0x1
    addi r5, r5, 0x1
    bgt L_8024C4C4
    b L_8024C4F4
    L_8024C4E8:
    cmpw r10, r0
    addi r5, r5, 0x1
    bgt L_8024C484
    L_8024C4F4:
    stw r31, 0x6a4(r3)
    slwi r0, r5, 2
    add r5, r30, r0
    lwz r7, 0x40(r30)
    lwz r0, 0x8c(r5)
    add r0, r0, r7
    lbzx r5, r10, r0
    b L_8024C6B8
    L_8024C514:
    cmpwi r31, 0x21
    lwz r10, 0x69c(r3)
    beq L_8024C5D0
    cmpwi r31, 0x20
    rlwnm r5, r12, r5, 27, 31
    beq L_8024C554
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    cmpwi r10, 0xff
    add r5, r31, r11
    beq L_8024C634
    cmpwi r5, 0x21
    stw r5, 0x6a4(r3)
    bgt L_8024C634
    mr r5, r10
    b L_8024C6B8
    L_8024C554:
    lwzu r12, 0x4(r10)
    stw r10, 0x69c(r3)
    rlwimi r5, r12, 4, 28, 31
    lbzx r10, r30, r5
    lbzx r11, r11, r5
    stw r12, 0x6a0(r3)
    cmpwi r10, 0xff
    stw r11, 0x6a4(r3)
    beq L_8024C580
    mr r5, r10
    b L_8024C6B8
    L_8024C580:
    addi r7, r30, 0x44
    li r31, 0x14
    addi r7, r7, 0x14
    slwi r10, r5, 27
    li r31, 0x5
    rlwimi r10, r12, 31, 1, 31
    L_8024C598:
    subfic r12, r31, 0x1f
    lwzu r0, 0x4(r7)
    srw r5, r10, r12
    cmpw r5, r0
    addi r31, r31, 0x1
    bgt L_8024C598
    stw r31, 0x6a4(r3)
    L_8024C5B4:
    slwi r0, r31, 2
    lwz r9, 0x40(r30)
    add r7, r30, r0
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    b L_8024C6B8
    L_8024C5D0:
    lwzu r12, 0x4(r10)
    srwi r5, r12, 27
    stw r10, 0x69c(r3)
    lbzx r31, r30, r5
    lbzx r11, r11, r5
    cmpwi r31, 0xff
    stw r12, 0x6a0(r3)
    addi r11, r11, 0x1
    beq L_8024C600
    stw r11, 0x6a4(r3)
    mr r5, r31
    b L_8024C6B8
    L_8024C600:
    li r31, 0x5
    li r7, 0x14
    L_8024C608:
    subfic r10, r31, 0x1f
    addi r31, r31, 0x1
    addi r7, r7, 0x4
    srw r5, r12, r10
    add r9, r30, r7
    lwz r0, 0x44(r9)
    cmpw r5, r0
    bgt L_8024C608
    addi r0, r31, 0x1
    stw r0, 0x6a4(r3)
    b L_8024C5B4
    L_8024C634:
    subfic r0, r31, 0x21
    li r5, -0x1
    slw r9, r5, r0
    andc r5, r12, r9
    addi r9, r30, 0x44
    lwz r10, 0x69c(r3)
    subfic r7, r31, 0x21
    addi r31, r7, 0x1
    slwi r7, r7, 2
    lwzu r12, 0x4(r10)
    add r9, r9, r7
    stw r10, 0x69c(r3)
    slwi r5, r5, 1
    stw r12, 0x6a0(r3)
    rlwimi r5, r12, 1, 31, 31
    lwzu r7, 0x4(r9)
    li r10, 0x2
    b L_8024C690
    L_8024C67C:
    slwi r5, r5, 1
    addi r31, r31, 0x1
    lwzu r7, 0x4(r9)
    add r5, r5, r11
    addi r10, r10, 0x1
    L_8024C690:
    cmpw r5, r7
    rlwnm r11, r12, r10, 31, 31
    bgt L_8024C67C
    stw r10, 0x6a4(r3)
    slwi r0, r31, 2
    add r7, r30, r0
    lwz r9, 0x40(r30)
    lwz r0, 0x8c(r7)
    add r0, r0, r9
    lbzx r5, r5, r0
    L_8024C6B8:
    clrlwi. r30, r5, 28
    srawi r7, r5, 4
    beq L_8024C75C
    add r6, r6, r7
    lwz r9, 0x6a4(r3)
    subfic r10, r9, 0x21
    lwz r7, 0x6a0(r3)
    subf. r11, r10, r30
    subi r12, r9, 0x1
    bgt L_8024C6F8
    add r0, r9, r30
    slw r9, r7, r12
    stw r0, 0x6a4(r3)
    subfic r0, r30, 0x20
    srw r7, r9, r0
    b L_8024C724
    L_8024C6F8:
    lwz r9, 0x69c(r3)
    slw r0, r7, r12
    lwzu r7, 0x4(r9)
    addi r11, r11, 0x1
    stw r7, 0x6a0(r3)
    srw r7, r7, r10
    stw r9, 0x69c(r3)
    add r0, r7, r0
    stw r11, 0x6a4(r3)
    subfic r11, r30, 0x20
    srw r7, r0, r11
    L_8024C724:
    cntlzw r5, r7
    subfic r0, r30, 0x20
    cmpw r5, r0
    ble L_8024C744
    li r0, -0x1
    slw r0, r0, r30
    add r7, r0, r7
    addi r7, r7, 0x1
    L_8024C744:
    add r5, r8, r6
    lbz r0, 0x0(r5)
    extsh r5, r7
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L_8024C768
    L_8024C75C:
    cmpwi r7, 0xf
    bne L_8024C774
    addi r6, r6, 0xf
    L_8024C768:
    addi r6, r6, 0x1
    L_8024C76C:
    cmpwi r6, 0x40
    blt L_8024C434
    L_8024C774:
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    blr
}

asm void fn_8024C784(...) {
    nofralloc
    mflr r0
    lis r4, lbl_8034C700@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8034C700@l
    lwz r3, lbl_80375350(r0)
    bl OSRegisterVersion
    lis r4, 0xe000
    stw r4, 0x100(r31)
    addi r4, r4, 0x2000
    stw r4, 0x104(r31)
    addi r4, r4, 0x800
    stw r4, 0x108(r31)
    lis r4, 0xe000
    stw r4, 0x10c(r31)
    addi r4, r4, 0x2a00
    stw r4, 0x110(r31)
    addi r4, r4, 0xa80
    stw r4, 0x114(r31)
    li r3, 0x4
    oris r3, r3, 0x4
    mtspr 914, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr 915, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr 916, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    li r0, 0x1
    stw r0, lbl_80376C54(r0)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_8024C824(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stmw r21, 0x2c(r1)
    addi r31, r4, 0x0
    beq L_8024C848
    cmplwi r31, 0x0
    bne L_8024C850
    L_8024C848:
    li r3, 0x0
    b L_8024CBC0
    L_8024C850:
    lwz r0, 0x0(r31)
    cmpwi r5, 0x1
    addi r4, r31, 0x50
    add r22, r31, r0
    addi r22, r22, 0x50
    bne L_8024C880
    lwz r0, 0x4(r31)
    addi r28, r3, 0x0
    li r23, 0x1
    slwi r0, r0, 1
    add r29, r3, r0
    b L_8024C88C
    L_8024C880:
    addi r28, r3, 0x0
    addi r29, r3, 0x2
    li r23, 0x2
    L_8024C88C:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_8024C9AC
    addi r3, r1, 0x14
    bl fn_8024CC64
    lis r3, 0x1
    lha r22, 0x48(r31)
    lis r25, 0x8000
    lha r21, 0x4a(r31)
    slwi r30, r23, 1
    addi r27, r3, -0x8000
    subi r26, r25, 0x1
    li r23, 0x0
    b L_8024C99C
    L_8024C8C4:
    addi r3, r1, 0x14
    bl fn_8024CBD4
    lbz r5, 0x1c(r1)
    extsh r6, r21
    lbz r0, 0x1d(r1)
    extsh r4, r22
    slwi r5, r5, 2
    add r5, r31, r5
    lha r7, 0xa(r5)
    slw r0, r3, r0
    lha r3, 0x8(r5)
    slwi r5, r0, 11
    mullw r6, r7, r6
    mullw r4, r3, r4
    srawi r3, r6, 31
    srawi r0, r4, 31
    addc r4, r6, r4
    adde r3, r3, r0
    srawi r0, r5, 31
    addc r4, r4, r5
    adde r3, r3, r0
    li r5, 0x5
    bl fn_80235858
    li r0, 0x0
    addc r4, r4, r27
    adde r3, r3, r0
    xoris r6, r0, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r26
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8024C950
    subi r4, r25, 0x1
    li r3, 0x0
    L_8024C950:
    li r0, -0x1
    xoris r5, r0, 0x8000
    xoris r6, r3, 0x8000
    subfc r0, r25, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8024C978
    lis r4, 0x8000
    li r3, -0x1
    L_8024C978:
    li r5, 0x10
    bl fn_802358A0
    sth r4, 0x0(r29)
    mr r21, r22
    addi r22, r4, 0x0
    sth r4, 0x0(r28)
    add r29, r29, r30
    add r28, r28, r30
    addi r23, r23, 0x1
    L_8024C99C:
    lwz r0, 0x4(r31)
    cmplw r23, r0
    blt L_8024C8C4
    b L_8024CBBC
    L_8024C9AC:
    addi r3, r1, 0x14
    bl fn_8024CC64
    lis r3, 0x1
    lha r24, 0x48(r31)
    lis r26, 0x8000
    lha r21, 0x4a(r31)
    slwi r30, r23, 1
    addi r25, r3, -0x8000
    subi r27, r26, 0x1
    li r23, 0x0
    b L_8024CAA8
    L_8024C9D8:
    addi r3, r1, 0x14
    bl fn_8024CBD4
    lbz r5, 0x1c(r1)
    extsh r6, r21
    lbz r0, 0x1d(r1)
    extsh r4, r24
    slwi r5, r5, 2
    add r5, r31, r5
    lha r7, 0xa(r5)
    slw r0, r3, r0
    lha r3, 0x8(r5)
    slwi r5, r0, 11
    mullw r6, r7, r6
    mullw r4, r3, r4
    srawi r3, r6, 31
    srawi r0, r4, 31
    addc r4, r6, r4
    adde r3, r3, r0
    srawi r0, r5, 31
    addc r4, r4, r5
    adde r3, r3, r0
    li r5, 0x5
    bl fn_80235858
    li r7, 0x0
    addc r4, r4, r25
    adde r3, r3, r7
    xoris r6, r7, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r27
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8024CA64
    subi r4, r26, 0x1
    addi r3, r7, 0x0
    L_8024CA64:
    li r7, -0x1
    xoris r6, r3, 0x8000
    xoris r5, r7, 0x8000
    subfc r0, r26, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8024CA8C
    lis r4, 0x8000
    addi r3, r7, 0x0
    L_8024CA8C:
    li r5, 0x10
    bl fn_802358A0
    sth r4, 0x0(r29)
    addi r21, r24, 0x0
    addi r24, r4, 0x0
    add r29, r29, r30
    addi r23, r23, 0x1
    L_8024CAA8:
    lwz r0, 0x4(r31)
    cmplw r23, r0
    blt L_8024C9D8
    addi r3, r1, 0x14
    addi r4, r22, 0x0
    bl fn_8024CC64
    lis r3, 0x1
    lha r25, 0x4c(r31)
    lis r29, 0x8000
    lha r22, 0x4e(r31)
    addi r26, r3, -0x8000
    subi r27, r29, 0x1
    li r24, 0x0
    b L_8024CBB0
    L_8024CAE0:
    addi r3, r1, 0x14
    bl fn_8024CBD4
    lbz r5, 0x1c(r1)
    extsh r6, r22
    lbz r0, 0x1d(r1)
    extsh r4, r25
    slwi r5, r5, 2
    add r5, r31, r5
    lha r7, 0x2a(r5)
    slw r0, r3, r0
    lha r3, 0x28(r5)
    slwi r5, r0, 11
    mullw r6, r7, r6
    mullw r4, r3, r4
    srawi r3, r6, 31
    srawi r0, r4, 31
    addc r4, r6, r4
    adde r3, r3, r0
    srawi r0, r5, 31
    addc r4, r4, r5
    adde r3, r3, r0
    li r5, 0x5
    bl fn_80235858
    li r7, 0x0
    addc r4, r4, r26
    adde r3, r3, r7
    xoris r6, r7, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r27
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8024CB6C
    subi r4, r29, 0x1
    addi r3, r7, 0x0
    L_8024CB6C:
    li r7, -0x1
    xoris r6, r3, 0x8000
    xoris r5, r7, 0x8000
    subfc r0, r29, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_8024CB94
    lis r4, 0x8000
    addi r3, r7, 0x0
    L_8024CB94:
    li r5, 0x10
    bl fn_802358A0
    sth r4, 0x0(r28)
    addi r22, r25, 0x0
    addi r25, r4, 0x0
    add r28, r28, r30
    addi r24, r24, 0x1
    L_8024CBB0:
    lwz r0, 0x4(r31)
    cmplw r24, r0
    blt L_8024CAE0
    L_8024CBBC:
    lwz r3, 0x4(r31)
    L_8024CBC0:
    lmw r21, 0x2c(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_8024CBD4(...) {
    nofralloc
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L_8024CC18
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    extrwi r0, r0, 3, 25
    stb r0, 0x8(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    clrlwi r0, r0, 28
    stb r0, 0x9(r3)
    lwz r4, 0x0(r3)
    addi r0, r4, 0x1
    stw r0, 0x0(r3)
    lwz r4, 0x4(r3)
    addi r0, r4, 0x2
    stw r0, 0x4(r3)
    L_8024CC18:
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 31
    beq L_8024CC40
    lwz r5, 0x0(r3)
    lbz r4, 0x0(r5)
    addi r0, r5, 0x1
    stw r0, 0x0(r3)
    slwi r0, r4, 28
    srawi r5, r0, 28
    b L_8024CC50
    L_8024CC40:
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    extlwi r0, r0, 4, 24
    srawi r5, r0, 28
    L_8024CC50:
    lwz r4, 0x4(r3)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    mr r3, r5
    blr
}

asm void fn_8024CC64(...) {
    nofralloc
    stw r4, 0x0(r3)
    li r0, 0x2
    stw r0, 0x4(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    extrwi r0, r0, 3, 25
    stb r0, 0x8(r3)
    lwz r4, 0x0(r3)
    lbz r0, 0x0(r4)
    clrlwi r0, r0, 28
    stb r0, 0x9(r3)
    lwz r4, 0x0(r3)
    addi r0, r4, 0x1
    stw r0, 0x0(r3)
    blr
}
