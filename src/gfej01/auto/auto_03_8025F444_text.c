extern void fn_8025F444(...);
extern void fn_8025F498(...);
extern void fn_8025F558(...);
extern void fn_8025F5BC(...);
extern void fn_8025F64C(...);
extern void fn_8025F6B0(...);
extern void fn_8025F740(...);
extern void fn_8025F750(...);
extern void fn_8025F8C4(...);
extern void fn_8025FA00(...);
extern void fn_8025FAA8(...);
extern void fn_8025FB78(...);
extern void fn_8025FC48(...);
extern void fn_8025FCC8(...);
extern void fn_8025FEA4(...);
extern void fn_8026033C(...);
extern void fn_802604B0(...);
extern void fn_8026060C(...);
extern void fn_80260708(...);
extern void fn_80260788(...);
extern void fn_802607E8(...);
extern void fn_80260854(...);
extern void fn_802608E8(...);
extern void fn_80260918(...);
extern void fn_802609AC(...);
extern void fn_80260A70(...);
extern void fn_80260B4C(...);
extern void fn_80260B80(...);
extern void fn_80260BEC(...);
extern void fn_80260D10(...);
extern void fn_80260D84(...);
extern void fn_80260DA8(...);
extern void fn_80260E84(...);
extern void fn_80260F2C(...);
extern void fn_80261010(...);
extern void fn_80261014(...);
extern void fn_80261018(...);
extern void fn_80261278(...);
extern void fn_80261304(...);
extern void fn_802613A0(...);
extern void fn_802613F4(...);
extern void fn_8026146C(...);
extern void fn_802614AC(...);
extern void fn_802614E8(...);
extern void fn_80261594(...);
extern void fn_80261670(...);
extern void fn_8026174C(...);
extern void fn_802617F8(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void OSClearContext(...);
extern void OSDisableInterrupts(...);
extern void OSGetTick(...);
extern void OSGetTime(...);
extern void OSInitAlarm(...);
extern void OSInitThreadQueue(...);
extern void OSRegisterResetFunction(...);
extern void OSRegisterVersion(...);
extern void OSRestoreInterrupts(...);
extern void OSSetCurrentContext(...);
extern void SITransfer(...);
extern void __OSMaskInterrupts(...);
extern void __OSReschedule(...);
extern void __OSSetInterruptHandler(...);
extern void __OSUnmaskInterrupts(...);
extern void fn_80200344(...);
extern void fn_80200984(...);
extern void fn_802055A4(...);
extern void fn_80205690(...);
extern void fn_802106F4(...);
extern void fn_8021072C(...);
extern void fn_80210740(...);
extern void fn_80210804(...);
extern void fn_80226F90(...);
extern void fn_80236870(...);
extern unsigned char lbl_802A2F98;
extern unsigned char lbl_802A2FA8;
extern unsigned char lbl_802A2FD8;
extern unsigned char lbl_802A3358;
extern unsigned char lbl_802A3364;
extern unsigned char lbl_803642A0;
extern unsigned char lbl_803643A0;
extern unsigned char lbl_80364AD8;
extern unsigned char lbl_80364AE0;
extern unsigned char lbl_803664F0;
extern unsigned char lbl_803664F4;
extern unsigned char lbl_803664F8;
extern unsigned char lbl_803664FC;
extern unsigned char lbl_80366500;
extern unsigned char lbl_80366504;
extern unsigned char lbl_80366508;
extern unsigned char lbl_8036650C;
extern void memcpy(...);

asm void fn_8025F444(...) {
    nofralloc
    lis r4, lbl_803643A0@ha
    slwi r3, r3, 8
    addi r0, r4, lbl_803643A0@l
    add r3, r0, r3
    lwz r0, 0x20(r3)
    cmpwi r0, 0x0
    bnelr
    lbz r0, 0x5(r3)
    cmplwi r0, 0x0
    bne L_8025F478
    lbz r0, 0x6(r3)
    cmplwi r0, 0x4
    beq L_8025F484
    L_8025F478:
    li r0, 0x1
    stw r0, 0x20(r3)
    blr
    L_8025F484:
    lbz r0, 0x7(r3)
    lwz r3, 0x14(r3)
    andi. r0, r0, 0x3a
    stb r0, 0x0(r3)
    blr
}

asm void fn_8025F498(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stmw r27, 0xc(r1)
    lwz r0, lbl_803664F0(r0)
    cmpwi r0, 0x0
    bne L_8025F544
    li r0, 0x1
    lwz r3, lbl_80364AD8(r0)
    stw r0, lbl_803664F0(r0)
    bl OSRegisterVersion
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r3, 0x431c
    lis r4, lbl_803643A0@ha
    srwi r0, r0, 2
    subi r3, r3, 0x217d
    mulhwu r0, r3, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x3c
    lis r3, lbl_803642A0@ha
    addi r29, r4, lbl_803643A0@l
    addi r28, r3, lbl_803642A0@l
    srwi r30, r0, 3
    li r27, 0x0
    li r31, 0x0
    L_8025F500:
    stw r30, 0x34(r29)
    addi r3, r29, 0x24
    stw r31, 0x30(r29)
    bl OSInitThreadQueue
    addi r27, r27, 0x1
    stw r28, 0xf8(r29)
    cmpwi r27, 0x4
    addi r29, r29, 0x100
    addi r28, r28, 0x40
    blt L_8025F500
    bl OSInitAlarm
    bl fn_80210740
    li r0, 0x0
    lis r3, lbl_802A2F98@ha
    stw r0, lbl_803664F4(r0)
    addi r3, r3, lbl_802A2F98@l
    bl OSRegisterResetFunction
    L_8025F544:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8025F558(...) {
    nofralloc
    mflr r0
    lis r6, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r7, r3, 8
    addi r0, r6, lbl_803643A0@l
    stwu r1, -0x8(r1)
    add r7, r0, r7
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8025F588
    li r3, 0x2
    b L_8025F5AC
    L_8025F588:
    li r0, 0x0
    stb r0, 0x0(r7)
    lis r6, fn_8025F444@ha
    addi r6, r6, fn_8025F444@l
    stw r4, 0x14(r7)
    li r4, 0x1
    stw r5, 0x1c(r7)
    li r5, 0x3
    bl fn_80260D10
    L_8025F5AC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8025F5BC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r5, r31, 8
    addi r0, r3, lbl_803643A0@l
    add r7, r0, r5
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8025F5F4
    li r3, 0x2
    b L_8025F624
    L_8025F5F4:
    li r0, 0x0
    stb r0, 0x0(r7)
    lis r5, fn_80260B4C@ha
    addi r0, r5, fn_80260B4C@l
    stw r4, 0x14(r7)
    lis r3, fn_8025F444@ha
    addi r6, r3, fn_8025F444@l
    stw r0, 0x1c(r7)
    addi r3, r31, 0x0
    li r4, 0x1
    li r5, 0x3
    bl fn_80260D10
    L_8025F624:
    cmpwi r3, 0x0
    beq L_8025F630
    b L_8025F638
    L_8025F630:
    mr r3, r31
    bl fn_80260B80
    L_8025F638:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8025F64C(...) {
    nofralloc
    mflr r0
    lis r6, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r7, r3, 8
    addi r0, r6, lbl_803643A0@l
    stwu r1, -0x8(r1)
    add r7, r0, r7
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8025F67C
    li r3, 0x2
    b L_8025F6A0
    L_8025F67C:
    li r0, 0xff
    stb r0, 0x0(r7)
    lis r6, fn_8025F444@ha
    addi r6, r6, fn_8025F444@l
    stw r4, 0x14(r7)
    li r4, 0x1
    stw r5, 0x1c(r7)
    li r5, 0x3
    bl fn_80260D10
    L_8025F6A0:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8025F6B0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r5, r31, 8
    addi r0, r3, lbl_803643A0@l
    add r7, r0, r5
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8025F6E8
    li r3, 0x2
    b L_8025F718
    L_8025F6E8:
    li r0, 0xff
    stb r0, 0x0(r7)
    lis r5, fn_80260B4C@ha
    addi r0, r5, fn_80260B4C@l
    stw r4, 0x14(r7)
    lis r3, fn_8025F444@ha
    addi r6, r3, fn_8025F444@l
    stw r0, 0x1c(r7)
    addi r3, r31, 0x0
    li r4, 0x1
    li r5, 0x3
    bl fn_80260D10
    L_8025F718:
    cmpwi r3, 0x0
    beq L_8025F724
    b L_8025F72C
    L_8025F724:
    mr r3, r31
    bl fn_80260B80
    L_8025F72C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8025F740(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_803664F4(r0)
    li r3, 0x1
    blr
}

asm void fn_8025F750(...) {
    nofralloc
    mflr r0
    lis r5, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r5, lbl_803643A0@l
    stwu r1, -0x38(r1)
    stmw r23, 0x14(r1)
    add r23, r0, r3
    addi r24, r4, 0x0
    addi r31, r23, 0x40
    bl OSDisableInterrupts
    lwz r0, 0x14(r31)
    addi r29, r3, 0x0
    cmplwi r0, 0x0
    beq L_8025F88C
    lwz r3, 0x34(r31)
    li r30, 0x0
    lwz r0, 0x28(r31)
    li r28, 0x2
    mulli r5, r3, 0x64
    lwz r4, 0x64(r31)
    lwz r3, 0x2c(r31)
    divw r4, r5, r4
    xor r3, r3, r30
    xor r0, r0, r30
    or. r0, r3, r0
    clrlwi r27, r4, 24
    beq L_8025F87C
    bl OSGetTime
    lis r23, 0x8000
    lwz r6, 0x2c(r31)
    lwz r0, 0xf8(r23)
    lis r5, 0x1062
    subfc r25, r6, r4
    lwz r4, 0x28(r31)
    addi r31, r5, 0x4dd3
    srwi r0, r0, 2
    mulhwu r0, r31, r0
    subfe r26, r4, r3
    srwi r6, r0, 6
    addi r3, r26, 0x0
    addi r4, r25, 0x0
    li r5, 0x0
    bl fn_80226F90
    li r7, 0x157c
    xoris r5, r3, 0x8000
    xoris r3, r30, 0x8000
    subfc r0, r7, r4
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    beq L_8025F86C
    lwz r3, 0xf8(r23)
    mullw r5, r30, r7
    srwi r3, r3, 2
    mulhwu r3, r31, r3
    srwi r6, r3, 6
    mulhwu r3, r6, r7
    add r5, r5, r3
    mullw r3, r6, r30
    srawi r0, r27, 31
    add r5, r5, r3
    mullw r3, r0, r25
    mulhwu r0, r27, r25
    add r3, r3, r0
    mullw r0, r27, r26
    mullw r4, r27, r25
    mullw r6, r6, r7
    add r3, r3, r0
    bl fn_80226F90
    mr r27, r4
    L_8025F86C:
    clrlwi r0, r27, 24
    cmplwi r0, 0x64
    blt L_8025F87C
    li r27, 0x64
    L_8025F87C:
    cmplwi r24, 0x0
    beq L_8025F8A4
    stb r27, 0x0(r24)
    b L_8025F8A4
    L_8025F88C:
    lwz r0, 0x1c(r23)
    cmplwi r0, 0x0
    beq L_8025F8A0
    li r28, 0x2
    b L_8025F8A4
    L_8025F8A0:
    li r28, 0x0
    L_8025F8A4:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    lmw r23, 0x14(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8025F8C4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    clrrwi. r0, r3, 2
    stwu r1, -0x48(r1)
    stmw r24, 0x28(r1)
    addi r24, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r10, r24, 8
    addi r0, r3, lbl_803643A0@l
    add r3, r0, r10
    addi r25, r4, 0x0
    addi r26, r5, 0x0
    addi r27, r6, 0x0
    addi r28, r7, 0x0
    addi r29, r8, 0x0
    addi r30, r9, 0x0
    addi r31, r3, 0x40
    beq L_8025F914
    li r3, 0x4
    b L_8025F9EC
    L_8025F914:
    cmpwi r28, 0x0
    beq L_8025F928
    lis r0, 0x4
    cmpw r0, r28
    bge L_8025F930
    L_8025F928:
    li r3, 0x4
    b L_8025F9EC
    L_8025F930:
    cmpwi r26, -0x4
    blt L_8025F940
    cmpwi r26, 0x4
    ble L_8025F948
    L_8025F940:
    li r3, 0x4
    b L_8025F9EC
    L_8025F948:
    cmpwi r25, 0x0
    blt L_8025F958
    cmpwi r25, 0x6
    ble L_8025F960
    L_8025F958:
    li r3, 0x4
    b L_8025F9EC
    L_8025F960:
    lbz r3, 0xac(r27)
    lbz r0, 0xad(r27)
    lbz r4, 0xae(r27)
    mullw r0, r3, r0
    lbz r3, 0xaf(r27)
    mullw r0, r4, r0
    mullw. r0, r3, r0
    bne L_8025F988
    li r3, 0x4
    b L_8025F9EC
    L_8025F988:
    addi r3, r24, 0x0
    addi r4, r1, 0x24
    bl fn_8025F750
    cmpwi r3, 0x0
    beq L_8025F9A0
    b L_8025F9EC
    L_8025F9A0:
    stw r25, 0x0(r31)
    lis r4, lbl_802A2FA8@ha
    lis r3, fn_8025FA00@ha
    stw r26, 0x4(r31)
    addi r5, r3, fn_8025FA00@l
    addi r4, r4, lbl_802A2FA8@l
    stw r27, 0x8(r31)
    mr r3, r24
    stw r28, 0xc(r31)
    stw r29, 0x10(r31)
    stw r30, 0x14(r31)
    lbz r0, 0x8(r4)
    stw r0, 0x34(r31)
    lwz r4, 0x10(r31)
    bl fn_8025F558
    cmpwi r3, 0x0
    beq L_8025F9EC
    li r0, 0x0
    stw r0, 0x14(r31)
    L_8025F9EC:
    lmw r24, 0x28(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_8025FA00(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr. r29, r4
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r4, r28, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8025FA58
    lis r3, fn_8025FAA8@ha
    lwz r4, 0x10(r30)
    addi r5, r3, fn_8025FAA8@l
    addi r3, r28, 0x0
    bl fn_8025F64C
    mr. r29, r3
    beq L_8025FA84
    L_8025FA58:
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8025FA84
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_8025FA84:
    stw r29, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8025FAA8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr. r29, r4
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r4, r28, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8025FB04
    lwz r4, 0x10(r30)
    lis r3, lbl_802A2FA8@ha
    addi r3, r3, lbl_802A2FA8@l
    lbz r4, 0x0(r4)
    lbz r0, 0x25(r3)
    cmplw r4, r0
    beq L_8025FB04
    li r29, 0x3
    L_8025FB04:
    cmpwi r29, 0x0
    bne L_8025FB28
    lis r3, fn_8025FB78@ha
    lwz r4, 0x10(r30)
    addi r5, r3, fn_8025FB78@l
    addi r3, r28, 0x0
    bl fn_8025F558
    mr. r29, r3
    beq L_8025FB54
    L_8025FB28:
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8025FB54
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_8025FB54:
    stw r29, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8025FB78(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr. r29, r4
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r4, r28, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8025FBD0
    lwz r4, 0x10(r30)
    lis r3, lbl_802A2FA8@ha
    lbz r0, lbl_802A2FA8@l(r3)
    lbz r4, 0x0(r4)
    cmplw r4, r0
    beq L_8025FBD0
    li r29, 0x3
    L_8025FBD0:
    cmpwi r29, 0x0
    bne L_8025FBF8
    lis r3, fn_8025FC48@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8025FC48@l
    addi r3, r28, 0x0
    addi r4, r30, 0x18
    bl fn_802607E8
    mr. r29, r3
    beq L_8025FC24
    L_8025FBF8:
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8025FC24
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_8025FC24:
    stw r29, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8025FC48(...) {
    nofralloc
    mflr r0
    slwi r5, r3, 8
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    lis r4, lbl_803643A0@ha
    addi r0, r4, lbl_803643A0@l
    add r31, r0, r5
    addi r4, r31, 0x40
    bne L_8025FC84
    addi r4, r4, 0x18
    bl fn_80260F2C
    b L_8025FCAC
    L_8025FC84:
    li r0, 0x0
    stw r0, 0x2c(r4)
    stw r0, 0x28(r4)
    lwz r12, 0x14(r4)
    cmplwi r12, 0x0
    beq L_8025FCAC
    stw r0, 0x14(r4)
    mtlr r12
    addi r4, r30, 0x0
    blrl
    L_8025FCAC:
    stw r30, 0x20(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8025FCC8(...) {
    nofralloc
    mflr r0
    lis r5, lbl_802A2FA8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803643A0@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    addi r0, r3, lbl_803643A0@l
    slwi r4, r29, 8
    add r31, r0, r4
    addi r3, r5, lbl_802A2FA8@l
    addi r30, r31, 0x40
    bne L_8025FE4C
    lwz r4, 0xf8(r31)
    lwz r0, 0x20(r4)
    stw r0, 0x58(r30)
    lwz r4, 0xf8(r31)
    lwz r0, 0x24(r4)
    stw r0, 0x5c(r30)
    lbz r0, 0x1b(r30)
    cmplwi r0, 0x0
    beq L_8025FD70
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    beq L_8025FD70
    lbz r0, 0x5(r3)
    lwz r4, 0x58(r30)
    slwi r0, r0, 9
    and. r0, r4, r0
    beq L_8025FD70
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_8025FD70
    srwi. r0, r4, 15
    beq L_8025FD70
    lbz r0, 0x18(r30)
    cmplwi r0, 0x0
    bne L_8025FD78
    L_8025FD70:
    li r28, 0x3
    b L_8025FE4C
    L_8025FD78:
    lbz r5, 0x24(r3)
    lwz r4, 0xc(r30)
    lbz r0, 0x24(r3)
    nor r5, r5, r5
    add r0, r4, r0
    and r0, r5, r0
    stw r0, 0x20(r30)
    lbz r5, 0x14(r3)
    lbz r4, 0x21(r3)
    lwz r0, 0x20(r30)
    slw r4, r5, r4
    cmpw r0, r4
    bge L_8025FDB0
    stw r4, 0x20(r30)
    L_8025FDB0:
    lwz r0, 0x20(r30)
    stw r0, 0x64(r30)
    lwz r0, 0x20(r30)
    subf r0, r4, r0
    stw r0, 0x20(r30)
    lwz r4, 0x20(r30)
    lbz r0, 0x20(r3)
    sraw r0, r4, r0
    stw r0, 0x20(r30)
    lwz r0, 0x5c(r30)
    stb r0, 0x1c(r30)
    lwz r0, 0x5c(r30)
    srawi r0, r0, 8
    stb r0, 0x1d(r30)
    lwz r0, 0x5c(r30)
    srawi r0, r0, 24
    stb r0, 0x1f(r30)
    lwz r0, 0x5c(r30)
    srawi r0, r0, 16
    stb r0, 0x1e(r30)
    lbz r4, 0x26(r3)
    lbz r0, 0x22(r3)
    addi r4, r4, 0x1
    slw r0, r4, r0
    stw r0, 0x38(r30)
    lbz r0, 0x8(r3)
    stw r0, 0x34(r30)
    bl OSGetTime
    stw r4, 0x2c(r30)
    lis r4, fn_8025FEA4@ha
    addi r6, r4, fn_8025FEA4@l
    stw r3, 0x28(r30)
    li r0, 0x1
    addi r3, r29, 0x0
    stw r0, 0x30(r30)
    addi r4, r30, 0x1c
    lwz r5, 0x10(r30)
    bl fn_80260918
    mr r28, r3
    L_8025FE4C:
    cmpwi r28, 0x0
    beq L_8025FE80
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8025FE80
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8025FE80:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8025FEA4(...) {
    nofralloc
    mflr r0
    lis r5, lbl_802A2FA8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stw r31, 0x34(r1)
    stw r30, 0x30(r1)
    stw r29, 0x2c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803643A0@ha
    stw r28, 0x28(r1)
    mr. r28, r4
    addi r0, r3, lbl_803643A0@l
    slwi r4, r29, 8
    add r31, r0, r4
    addi r3, r5, lbl_802A2FA8@l
    addi r30, r31, 0x40
    bne L_802602E4
    lwz r0, 0x30(r30)
    cmpwi r0, 0x0
    beq L_8025FF00
    li r0, 0x0
    stw r0, 0x30(r30)
    b L_8025FF5C
    L_8025FF00:
    lwz r4, 0x10(r30)
    lbz r0, 0x14(r3)
    lbz r5, 0x0(r4)
    and. r0, r5, r0
    beq L_8025FF40
    lbz r4, 0x2a(r3)
    lbz r0, 0x21(r3)
    and r6, r5, r4
    lwz r5, 0x34(r30)
    lbz r4, 0x21(r3)
    sraw r6, r6, r0
    lbz r0, 0x1f(r3)
    and r4, r5, r4
    sraw r0, r4, r0
    cmpw r6, r0
    beq L_8025FF48
    L_8025FF40:
    li r28, 0x3
    b L_802602E4
    L_8025FF48:
    lbz r4, 0x17(r3)
    lbz r0, 0x19(r3)
    subf r0, r4, r0
    subf r0, r0, r5
    stw r0, 0x34(r30)
    L_8025FF5C:
    lwz r5, 0x34(r30)
    lwz r0, 0x64(r30)
    cmpw r5, r0
    bgt L_802602C0
    bge L_802600D4
    addi r4, r3, 0x1d
    lbz r0, 0x1d(r3)
    lbz r4, 0x0(r4)
    stw r4, 0x20(r30)
    b L_8025FFC8
    L_8025FF84:
    lwz r4, 0xc(r30)
    cmpwi r4, 0x0
    beq L_8025FFBC
    lwz r6, 0x8(r30)
    addi r4, r6, 0x1
    stw r4, 0x8(r30)
    lbz r5, 0x25(r3)
    lwz r4, 0xc(r30)
    mullw r5, r7, r5
    lbz r6, 0x0(r6)
    subi r4, r4, 0x1
    slw r5, r6, r5
    stw r4, 0xc(r30)
    or r0, r0, r5
    L_8025FFBC:
    lwz r4, 0x20(r30)
    addi r4, r4, 0x1
    stw r4, 0x20(r30)
    L_8025FFC8:
    lwz r7, 0x20(r30)
    lbz r4, 0x21(r3)
    cmpw r7, r4
    blt L_8025FF84
    addi r6, r3, 0x26
    lwz r5, 0x34(r30)
    lbz r4, 0x26(r3)
    cmpw r5, r4
    bne L_8025FFF4
    stw r0, 0x60(r30)
    b L_80260008
    L_8025FFF4:
    lbz r4, 0x27(r3)
    cmpw r5, r4
    bne L_80260008
    lbz r0, 0x25(r3)
    slw r0, r29, r0
    L_80260008:
    lwz r5, 0x34(r30)
    lbz r4, 0x2(r3)
    cmpw r5, r4
    blt L_8026008C
    addi r4, r3, 0x2b
    lbz r6, 0x0(r6)
    lbz r5, 0x2b(r3)
    mr r9, r0
    lbz r4, 0x0(r4)
    slwi r7, r6, 8
    slwi r5, r5, 4
    lbz r6, 0x28(r3)
    subf r4, r5, r4
    lbz r5, 0x23(r3)
    add r4, r6, r4
    lwz r8, 0x38(r30)
    subf r4, r5, r4
    lbz r6, 0x14(r3)
    add r5, r7, r4
    b L_8026007C
    L_80260058:
    xor r4, r9, r8
    clrlwi. r4, r4, 31
    beq L_80260070
    srwi r8, r8, 1
    xor r8, r8, r5
    b L_80260074
    L_80260070:
    srwi r8, r8, 1
    L_80260074:
    srwi r9, r9, 1
    subi r6, r6, 0x1
    L_8026007C:
    lbz r4, 0x1e(r3)
    cmpw r6, r4
    bgt L_80260058
    stw r8, 0x38(r30)
    L_8026008C:
    lbz r4, 0x28(r3)
    lwz r5, 0x34(r30)
    addi r4, r4, 0x100
    cmpw r5, r4
    bne L_802600A8
    stw r0, 0x3c(r30)
    b L_802600E0
    L_802600A8:
    lbz r4, 0x1(r3)
    addi r4, r4, 0x100
    cmpw r5, r4
    bne L_802600E0
    lbz r4, 0x7(r3)
    stw r4, 0x20(r30)
    lwz r4, 0x20(r30)
    slwi r4, r4, 2
    add r4, r30, r4
    stw r0, 0x3c(r4)
    b L_802600E0
    L_802600D4:
    lwz r4, 0x38(r30)
    slwi r0, r5, 16
    or r0, r4, r0
    L_802600E0:
    lwz r5, 0x34(r30)
    lbz r4, 0x2b(r3)
    cmpw r5, r4
    ble L_80260184
    lbz r5, 0x25(r3)
    addi r4, r3, 0xb
    lbz r6, 0x18(r3)
    lbz r8, 0x15(r3)
    slw r7, r6, r5
    lbz r6, 0x18(r3)
    lbz r5, 0x2c(r3)
    or r7, r8, r7
    lbz r9, 0x17(r3)
    slw r5, r6, r5
    lbz r8, 0x2a(r3)
    or r5, r7, r5
    lwz r10, 0x58(r30)
    slw r6, r9, r8
    lbz r7, 0x1a(r3)
    or r5, r6, r5
    lbz r6, 0x1b(r3)
    mullw r5, r10, r5
    subf r6, r7, r6
    subf r5, r6, r5
    stw r5, 0x58(r30)
    lbz r7, 0xb(r3)
    lwz r9, 0x58(r30)
    lwz r8, 0x34(r30)
    slwi r7, r7, 20
    lbz r5, 0xb(r3)
    xor r0, r0, r9
    add r8, r8, r7
    lbz r4, 0x0(r4)
    rlwimi r4, r5, 24, 0, 7
    lbz r6, 0x13(r3)
    neg r5, r8
    lbz r7, 0x12(r3)
    rlwimi r4, r6, 16, 8, 15
    xor r0, r0, r5
    rlwimi r4, r7, 8, 16, 23
    xor r0, r0, r4
    L_80260184:
    lbz r4, 0x0(r3)
    srw r4, r0, r4
    stb r4, 0x1f(r30)
    lbz r4, 0x1e(r3)
    srw r4, r0, r4
    stb r4, 0x1c(r30)
    lbz r4, 0x29(r3)
    srw r4, r0, r4
    stb r4, 0x1d(r30)
    lbz r4, 0x2a(r3)
    srw r4, r0, r4
    stb r4, 0x1e(r30)
    lbz r5, 0x1(r3)
    lbz r4, 0x1(r3)
    lwz r6, 0x34(r30)
    add r4, r5, r4
    cmpw r6, r4
    bne L_802601D0
    stw r0, 0x44(r30)
    L_802601D0:
    lwz r4, 0x20(r30)
    lbz r3, 0x21(r3)
    cmpw r4, r3
    bge L_802602A0
    subfic r3, r4, 0x1
    subfic r3, r3, 0x3
    slwi r3, r3, 2
    add r3, r30, r3
    stw r0, 0x3c(r3)
    lwz r5, 0x20(r30)
    subfic r0, r5, 0x1
    subfic r3, r0, 0x2
    subfic r0, r5, 0x4
    slwi r3, r3, 2
    slwi r0, r0, 2
    add r4, r30, r3
    add r3, r30, r0
    lwz r4, 0x3c(r4)
    lwz r3, 0x3c(r3)
    subfic r0, r5, 0x5
    slwi r0, r0, 2
    mullw r4, r4, r3
    add r3, r30, r0
    stw r4, 0x3c(r3)
    lwz r0, 0x20(r30)
    subfic r5, r0, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    add r4, r30, r3
    add r3, r30, r0
    lwz r4, 0x3c(r4)
    lwz r3, 0x3c(r3)
    subfic r0, r5, 0x5
    slwi r0, r0, 2
    mullw r4, r4, r3
    add r3, r30, r0
    stw r4, 0x3c(r3)
    lwz r5, 0x20(r30)
    subfic r3, r5, 0x1
    subfic r0, r5, 0x4
    neg r3, r3
    slwi r3, r3, 2
    slwi r0, r0, 2
    add r4, r30, r3
    add r3, r30, r0
    lwz r4, 0x3c(r4)
    lwz r3, 0x3c(r3)
    subfic r0, r5, 0x7
    slwi r0, r0, 2
    mullw r4, r4, r3
    add r3, r30, r0
    stw r4, 0x3c(r3)
    L_802602A0:
    lis r3, fn_8025FEA4@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8025FEA4@l
    addi r3, r29, 0x0
    addi r4, r30, 0x1c
    bl fn_80260918
    mr r28, r3
    b L_802602E4
    L_802602C0:
    bl OSGetTick
    stw r3, 0x24(r30)
    lis r3, fn_8026033C@ha
    addi r6, r3, fn_8026033C@l
    lwz r5, 0x10(r30)
    addi r3, r29, 0x0
    addi r4, r30, 0x18
    bl fn_802607E8
    mr r28, r3
    L_802602E4:
    cmpwi r28, 0x0
    beq L_80260318
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_80260318
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_80260318:
    stw r28, 0x20(r31)
    lwz r0, 0x3c(r1)
    lwz r31, 0x34(r1)
    lwz r30, 0x30(r1)
    lwz r29, 0x2c(r1)
    lwz r28, 0x28(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8026033C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803643A0@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    slwi r4, r29, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_80260458
    li r0, 0x21
    lis r3, lbl_802A2FA8@ha
    stw r0, 0x20(r30)
    addi r0, r3, lbl_802A2FA8@l
    b L_8026041C
    L_8026038C:
    add r7, r0, r3
    lbz r6, 0x1b(r30)
    lbz r4, 0x0(r7)
    lbz r3, 0x0(r7)
    lbz r5, 0x0(r7)
    slwi r4, r4, 2
    lbz r8, 0x0(r7)
    slwi r3, r3, 2
    slwi r7, r5, 2
    addi r5, r4, 0x3c
    lbz r4, 0x1a(r30)
    addi r3, r3, 0x3c
    lwzx r5, r30, r5
    addi r7, r7, 0x3c
    lwzx r3, r30, r3
    slwi r8, r8, 2
    lwzx r7, r30, r7
    addi r9, r8, 0x3c
    lbz r8, 0x19(r30)
    srwi r5, r5, 24
    lbz r10, 0x18(r30)
    srwi r3, r3, 16
    lwzx r9, r30, r9
    srwi r7, r7, 8
    xor r3, r4, r3
    xor r5, r6, r5
    or r3, r5, r3
    xor r4, r8, r7
    xor r5, r10, r9
    or r3, r4, r3
    or r3, r5, r3
    slwi. r28, r3, 24
    beq L_80260428
    lwz r3, 0x20(r30)
    addi r3, r3, 0x1
    stw r3, 0x20(r30)
    L_8026041C:
    lwz r3, 0x20(r30)
    cmpwi r3, 0x24
    blt L_8026038C
    L_80260428:
    cmpwi r28, 0x0
    beq L_80260438
    li r28, 0x3
    b L_80260458
    L_80260438:
    bl OSGetTick
    stw r3, 0x24(r30)
    lis r3, fn_802604B0@ha
    addi r5, r3, fn_802604B0@l
    lwz r4, 0x10(r30)
    mr r3, r29
    bl fn_8025F558
    mr r28, r3
    L_80260458:
    cmpwi r28, 0x0
    beq L_8026048C
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026048C
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8026048C:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_802604B0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803643A0@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    slwi r4, r29, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_802605B4
    bl OSGetTick
    lis r28, 0x8000
    lwz r4, 0x24(r30)
    lwz r0, 0xf8(r28)
    subf r3, r4, r3
    srwi r5, r0, 2
    mulli r0, r5, 0xa
    cmplw r0, r3
    bgt L_80260518
    li r28, 0x3
    b L_802605B4
    L_80260518:
    lwz r4, 0x10(r30)
    lbz r3, 0x0(r4)
    andi. r0, r3, 0x32
    beq L_80260530
    li r28, 0x3
    b L_802605B4
    L_80260530:
    cmplwi r3, 0x8
    beq L_80260550
    lis r3, fn_802604B0@ha
    addi r5, r3, fn_802604B0@l
    addi r3, r29, 0x0
    bl fn_8025F558
    mr r28, r3
    b L_802605B4
    L_80260550:
    lis r3, 0x1062
    addi r0, r3, 0x4dd3
    mulhwu r0, r0, r5
    rlwinm r6, r0, 29, 3, 28
    addi r3, r29, 0x0
    li r5, 0x0
    bl fn_80260D84
    lis r3, fn_8026060C@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8026060C@l
    addi r3, r29, 0x0
    addi r4, r30, 0x18
    bl fn_802607E8
    lwz r0, 0xf8(r28)
    lis r4, 0x431c
    addi r28, r3, 0x0
    srwi r0, r0, 2
    subi r4, r4, 0x217d
    mulhwu r0, r4, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x3c
    srwi r6, r0, 3
    addi r3, r29, 0x0
    li r5, 0x0
    bl fn_80260D84
    L_802605B4:
    cmpwi r28, 0x0
    beq L_802605E8
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_802605E8
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_802605E8:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026060C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803643A0@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    slwi r4, r29, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_802606B0
    lwz r9, 0x60(r30)
    lbz r5, 0x1b(r30)
    srwi r4, r9, 24
    lbz r3, 0x1a(r30)
    srwi r0, r9, 16
    lbz r7, 0x19(r30)
    lbz r8, 0x18(r30)
    srwi r6, r9, 8
    xor r0, r3, r0
    xor r4, r5, r4
    or r0, r4, r0
    xor r3, r7, r6
    xor r4, r8, r9
    or r0, r3, r0
    or r0, r4, r0
    slwi. r0, r0, 24
    beq L_80260694
    li r28, 0x3
    b L_802606B0
    L_80260694:
    lis r3, fn_80260708@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_80260708@l
    addi r3, r29, 0x0
    addi r4, r30, 0x18
    bl fn_80260918
    mr r28, r3
    L_802606B0:
    cmpwi r28, 0x0
    beq L_802606E4
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_802606E4
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_802606E4:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80260708(...) {
    nofralloc
    mflr r0
    slwi r5, r3, 8
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    lis r4, lbl_803643A0@ha
    addi r0, r4, lbl_803643A0@l
    add r31, r0, r5
    addi r5, r31, 0x40
    bne L_80260744
    lwz r4, 0x10(r5)
    li r0, 0x0
    stb r0, 0x0(r4)
    L_80260744:
    li r0, 0x0
    stw r0, 0x2c(r5)
    stw r0, 0x28(r5)
    lwz r12, 0x14(r5)
    cmplwi r12, 0x0
    beq L_8026076C
    stw r0, 0x14(r5)
    mtlr r12
    addi r4, r30, 0x0
    blrl
    L_8026076C:
    stw r30, 0x20(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80260788(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r4, lbl_803643A0@l
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    add r31, r0, r3
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_802607D4
    lwz r3, 0x18(r31)
    addi r4, r31, 0x5
    li r5, 0x4
    bl memcpy
    lbz r0, 0x9(r31)
    lwz r3, 0x14(r31)
    andi. r0, r0, 0x3a
    stb r0, 0x0(r3)
    L_802607D4:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802607E8(...) {
    nofralloc
    mflr r0
    lis r7, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r8, r3, 8
    addi r0, r7, lbl_803643A0@l
    stwu r1, -0x8(r1)
    add r8, r0, r8
    lwz r0, 0x1c(r8)
    cmplwi r0, 0x0
    beq L_80260818
    li r3, 0x2
    b L_80260844
    L_80260818:
    li r0, 0x14
    stb r0, 0x0(r8)
    lis r7, fn_80260788@ha
    addi r0, r7, fn_80260788@l
    stw r4, 0x18(r8)
    li r4, 0x1
    stw r5, 0x14(r8)
    li r5, 0x5
    stw r6, 0x1c(r8)
    mr r6, r0
    bl fn_80260D10
    L_80260844:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80260854(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r6, r31, 8
    addi r0, r3, lbl_803643A0@l
    add r8, r0, r6
    lwz r0, 0x1c(r8)
    cmplwi r0, 0x0
    beq L_8026088C
    li r3, 0x2
    b L_802608C0
    L_8026088C:
    li r0, 0x14
    stb r0, 0x0(r8)
    lis r7, fn_80260B4C@ha
    lis r3, fn_80260788@ha
    stw r4, 0x18(r8)
    addi r6, r3, fn_80260788@l
    addi r0, r7, fn_80260B4C@l
    stw r5, 0x14(r8)
    mr r3, r31
    li r4, 0x1
    stw r0, 0x1c(r8)
    li r5, 0x5
    bl fn_80260D10
    L_802608C0:
    cmpwi r3, 0x0
    beq L_802608CC
    b L_802608D4
    L_802608CC:
    mr r3, r31
    bl fn_80260B80
    L_802608D4:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_802608E8(...) {
    nofralloc
    lis r4, lbl_803643A0@ha
    slwi r3, r3, 8
    addi r0, r4, lbl_803643A0@l
    add r3, r0, r3
    lwz r0, 0x20(r3)
    cmpwi r0, 0x0
    bnelr
    lbz r0, 0x5(r3)
    lwz r3, 0x14(r3)
    andi. r0, r0, 0x3a
    stb r0, 0x0(r3)
    blr
}

asm void fn_80260918(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r7, r27, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r7
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    lwz r0, 0x1c(r31)
    addi r30, r6, 0x0
    cmplwi r0, 0x0
    beq L_8026095C
    li r3, 0x2
    b L_80260998
    L_8026095C:
    li r0, 0x15
    stb r0, 0x0(r31)
    addi r4, r28, 0x0
    addi r3, r31, 0x1
    li r5, 0x4
    bl memcpy
    stw r28, 0x18(r31)
    lis r3, fn_802608E8@ha
    addi r6, r3, fn_802608E8@l
    stw r29, 0x14(r31)
    mr r3, r27
    li r4, 0x5
    stw r30, 0x1c(r31)
    li r5, 0x1
    bl fn_80260D10
    L_80260998:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802609AC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r5, 0x0
    stw r29, 0x24(r1)
    addi r29, r4, 0x0
    stw r28, 0x20(r1)
    addi r28, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r6, r28, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r6
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    beq L_802609F8
    li r3, 0x2
    b L_80260A3C
    L_802609F8:
    li r0, 0x15
    stb r0, 0x0(r31)
    addi r4, r29, 0x0
    addi r3, r31, 0x1
    li r5, 0x4
    bl memcpy
    stw r29, 0x18(r31)
    lis r4, fn_80260B4C@ha
    addi r0, r4, fn_80260B4C@l
    stw r30, 0x14(r31)
    lis r3, fn_802608E8@ha
    addi r6, r3, fn_802608E8@l
    stw r0, 0x1c(r31)
    addi r3, r28, 0x0
    li r4, 0x5
    li r5, 0x1
    bl fn_80260D10
    L_80260A3C:
    cmpwi r3, 0x0
    beq L_80260A48
    b L_80260A50
    L_80260A48:
    mr r3, r28
    bl fn_80260B80
    L_80260A50:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80260A70(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stw r31, 0x2f4(r1)
    stw r30, 0x2f0(r1)
    addi r30, r5, 0x0
    stw r29, 0x2ec(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803643A0@ha
    lwz r0, lbl_803664F4(r0)
    slwi r6, r29, 8
    cmpwi r0, 0x0
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r6
    bne L_80260B30
    clrlwi. r0, r4, 28
    beq L_80260AC0
    li r0, 0x1
    stw r0, 0x20(r31)
    b L_80260AC8
    L_80260AC0:
    li r0, 0x0
    stw r0, 0x20(r31)
    L_80260AC8:
    lwz r12, 0x38(r31)
    cmplwi r12, 0x0
    beq L_80260AE8
    li r0, 0x0
    mtlr r12
    stw r0, 0x38(r31)
    mr r3, r29
    blrl
    L_80260AE8:
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    beq L_80260B30
    addi r3, r1, 0x18
    bl OSClearContext
    addi r3, r1, 0x18
    bl OSSetCurrentContext
    lwz r12, 0x1c(r31)
    li r0, 0x0
    addi r3, r29, 0x0
    stw r0, 0x1c(r31)
    mtlr r12
    lwz r4, 0x20(r31)
    blrl
    addi r3, r1, 0x18
    bl OSClearContext
    mr r3, r30
    bl OSSetCurrentContext
    L_80260B30:
    lwz r0, 0x2fc(r1)
    lwz r31, 0x2f4(r1)
    lwz r30, 0x2f0(r1)
    lwz r29, 0x2ec(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

asm void fn_80260B4C(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r4, lbl_803643A0@l
    add r3, r0, r3
    stwu r1, -0x8(r1)
    addi r3, r3, 0x24
    bl fn_80205690
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80260B80(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803643A0@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r4, lbl_803643A0@l
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    add r31, r0, r3
    stw r30, 0x10(r1)
    bl OSDisableInterrupts
    mr r30, r3
    b L_80260BB8
    L_80260BB0:
    addi r3, r31, 0x24
    bl fn_802055A4
    L_80260BB8:
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    bne L_80260BB0
    lwz r31, 0x20(r31)
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80260BEC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f0(r1)
    stw r31, 0x2ec(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803643A0@ha
    stw r30, 0x2e8(r1)
    slwi r5, r31, 8
    stw r29, 0x2e4(r1)
    lwz r0, lbl_803664F4(r0)
    cmpwi r0, 0x0
    addi r0, r3, lbl_803643A0@l
    add r30, r0, r5
    bne L_80260CF4
    clrlwi. r0, r4, 24
    bne L_80260C3C
    clrrwi r3, r4, 16
    subis r0, r3, 0x4
    cmplwi r0, 0x0
    beq L_80260C48
    L_80260C3C:
    li r0, 0x1
    stw r0, 0x20(r30)
    b L_80260C80
    L_80260C48:
    lis r3, fn_80260A70@ha
    lwz r5, 0xc(r30)
    addi r8, r3, fn_80260A70@l
    lwz r7, 0x10(r30)
    lwz r9, 0x30(r30)
    mr r3, r31
    lwz r10, 0x34(r30)
    addi r4, r30, 0x0
    addi r6, r30, 0x5
    bl SITransfer
    cmpwi r3, 0x0
    bne L_80260CF4
    li r0, 0x2
    stw r0, 0x20(r30)
    L_80260C80:
    lwz r12, 0x38(r30)
    cmplwi r12, 0x0
    beq L_80260CA0
    li r0, 0x0
    mtlr r12
    stw r0, 0x38(r30)
    mr r3, r31
    blrl
    L_80260CA0:
    lwz r0, 0x1c(r30)
    cmplwi r0, 0x0
    beq L_80260CF4
    bl fn_80200344
    addi r29, r3, 0x0
    addi r3, r1, 0x10
    bl OSClearContext
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    lwz r12, 0x1c(r30)
    li r0, 0x0
    addi r3, r31, 0x0
    stw r0, 0x1c(r30)
    mtlr r12
    lwz r4, 0x20(r30)
    blrl
    addi r3, r1, 0x10
    bl OSClearContext
    mr r3, r29
    bl OSSetCurrentContext
    bl __OSReschedule
    L_80260CF4:
    lwz r0, 0x2f4(r1)
    lwz r31, 0x2ec(r1)
    lwz r30, 0x2e8(r1)
    lwz r29, 0x2e4(r1)
    addi r1, r1, 0x2f0
    mtlr r0
    blr
}

asm void fn_80260D10(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    lis r3, lbl_803643A0@ha
    slwi r7, r27, 8
    addi r0, r3, lbl_803643A0@l
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r31, r6, 0x0
    add r30, r0, r7
    bl OSDisableInterrupts
    stw r31, 0x38(r30)
    lis r4, fn_80260BEC@ha
    addi r31, r3, 0x0
    stw r28, 0xc(r30)
    addi r4, r4, fn_80260BEC@l
    mr r3, r27
    stw r29, 0x10(r30)
    bl fn_80236870
    mr r3, r31
    bl OSRestoreInterrupts
    lmw r27, 0x1c(r1)
    li r3, 0x0
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80260D84(...) {
    nofralloc
    lis r4, lbl_803643A0@ha
    slwi r3, r3, 8
    addi r0, r4, lbl_803643A0@l
    add r7, r0, r3
    lwz r3, 0x30(r7)
    lwz r4, 0x34(r7)
    stw r6, 0x34(r7)
    stw r5, 0x30(r7)
    blr
}

asm void fn_80260DA8(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803643A0@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_803643A0@l
    addi r0, r4, 0xa8
    stwu r1, -0x20(r1)
    cmplw r0, r3
    stw r31, 0x1c(r1)
    bne L_80260DD4
    li r0, 0x0
    b L_80260E38
    L_80260DD4:
    addi r4, r4, 0x100
    addi r0, r4, 0xa8
    cmplw r0, r3
    bne L_80260DEC
    li r0, 0x1
    b L_80260E38
    L_80260DEC:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    addi r4, r4, 0x100
    bne L_80260E04
    li r0, 0x2
    b L_80260E38
    L_80260E04:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    bne L_80260E18
    li r0, 0x3
    b L_80260E38
    L_80260E18:
    lis r3, lbl_802A3358@ha
    crclr 6
    lis r4, lbl_802A3364@ha
    addi r5, r4, lbl_802A3364@l
    addi r3, r3, lbl_802A3358@l
    li r4, 0xa9
    bl fn_80200984
    li r0, -0x1
    L_80260E38:
    lis r3, lbl_803643A0@ha
    slwi r4, r0, 8
    addi r0, r3, lbl_803643A0@l
    add r31, r0, r4
    lis r3, 0xabba
    bl fn_8021072C
    L_80260E50:
    bl fn_802106F4
    cmplwi r3, 0x0
    bne L_80260E50
    lwz r3, 0xf8(r31)
    bl fn_8021072C
    L_80260E64:
    bl fn_802106F4
    cmplwi r3, 0x0
    bne L_80260E64
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80260E84(...) {
    nofralloc
    lis r4, lbl_803643A0@ha
    mflr r0
    addi r4, r4, lbl_803643A0@l
    stw r0, 0x4(r1)
    addi r0, r4, 0xa8
    cmplw r0, r3
    stwu r1, -0x8(r1)
    bne L_80260EAC
    li r0, 0x0
    b L_80260F10
    L_80260EAC:
    addi r4, r4, 0x100
    addi r0, r4, 0xa8
    cmplw r0, r3
    bne L_80260EC4
    li r0, 0x1
    b L_80260F10
    L_80260EC4:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    addi r4, r4, 0x100
    bne L_80260EDC
    li r0, 0x2
    b L_80260F10
    L_80260EDC:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    bne L_80260EF0
    li r0, 0x3
    b L_80260F10
    L_80260EF0:
    lis r3, lbl_802A3358@ha
    crclr 6
    lis r4, lbl_802A3364@ha
    addi r5, r4, lbl_802A3364@l
    addi r3, r3, lbl_802A3358@l
    li r4, 0xa9
    bl fn_80200984
    li r0, -0x1
    L_80260F10:
    mr r3, r0
    li r4, 0x0
    bl fn_8025FCC8
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80260F2C(...) {
    nofralloc
    mflr r0
    lis r5, lbl_803643A0@ha
    stw r0, 0x4(r1)
    addi r0, r5, lbl_803643A0@l
    slwi r3, r3, 8
    stwu r1, -0x20(r1)
    li r5, 0x4
    stw r31, 0x1c(r1)
    add r31, r0, r3
    stw r30, 0x18(r1)
    addi r30, r31, 0x40
    stw r29, 0x14(r1)
    lwz r29, 0xf8(r31)
    addi r3, r29, 0x0
    bl memcpy
    lwz r0, 0x0(r30)
    addi r3, r29, 0x20
    li r4, 0x20
    stw r0, 0x4(r29)
    lwz r0, 0x4(r30)
    stw r0, 0x8(r29)
    lwz r0, 0xc(r30)
    stw r0, 0xc(r29)
    stw r3, 0x10(r29)
    bl DCInvalidateRange
    addi r3, r29, 0x0
    li r4, 0x20
    bl DCFlushRange
    li r0, 0xff
    lis r4, lbl_802A2FD8@ha
    stw r0, 0xac(r31)
    addi r4, r4, lbl_802A2FD8@l
    addis r0, r4, 0x8000
    stw r0, 0xb4(r31)
    li r0, 0x380
    lis r5, fn_80260DA8@ha
    stw r0, 0xb8(r31)
    li r6, 0x0
    li r0, 0x10
    stw r6, 0xbc(r31)
    addi r5, r5, fn_80260DA8@l
    lis r4, fn_80260E84@ha
    sth r0, 0xcc(r31)
    addi r0, r4, fn_80260E84@l
    addi r3, r31, 0xa8
    stw r5, 0xd0(r31)
    stw r6, 0xd4(r31)
    stw r0, 0xd8(r31)
    stw r6, 0xdc(r31)
    bl fn_80210804
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80261010(...) {
    nofralloc
    blr
}

asm void fn_80261014(...) {
    nofralloc
    blr
}

asm void fn_80261018(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x78(r1)
    stmw r24, 0x58(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    bl OSDisableInterrupts
    addi r28, r3, 0x0
    lis r25, 0xcc00
    lis r31, 0x4000
    L_80261040:
    lwz r0, 0x6828(r25)
    addi r30, r25, 0x6800
    addi r3, r1, 0x50
    andi. r0, r0, 0x405
    li r4, 0x2
    li r5, 0x1
    ori r0, r0, 0xc0
    stwu r0, 0x28(r30)
    stw r31, 0x50(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r24, r0, 5
    L_80261070:
    addi r29, r25, 0x6800
    lwzu r0, 0x34(r29)
    clrlwi. r0, r0, 31
    bne L_80261070
    addi r3, r1, 0x54
    li r4, 0x4
    li r5, 0x0
    bl fn_802617F8
    L_80261090:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_80261090
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    stw r0, 0x0(r30)
    lwz r0, 0x54(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80261040
    lbz r3, lbl_80364AE0(r0)
    addi r0, r3, 0x1
    stb r0, lbl_80364AE0(r0)
    lbz r0, lbl_80364AE0(r0)
    clrlwi. r0, r0, 31
    beq L_802610D4
    li r3, 0x1000
    b L_802610D8
    L_802610D4:
    li r3, 0x0
    L_802610D8:
    addi r0, r27, 0x3
    oris r25, r3, 0x1
    clrrwi r24, r0, 2
    ori r25, r25, 0xc000
    L_802610E8:
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    addi r5, r24, 0x0
    bl fn_80261594
    cmpwi r3, 0x0
    beq L_802610E8
    lis r31, 0x4000
    L_80261104:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x4c
    li r4, 0x2
    andi. r0, r0, 0x405
    li r5, 0x1
    ori r0, r0, 0xc0
    stw r0, 0x0(r30)
    stw r31, 0x4c(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r26, r0, 5
    L_80261130:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_80261130
    addi r3, r1, 0x54
    li r4, 0x4
    li r5, 0x0
    bl fn_802617F8
    L_8026114C:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026114C
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    stw r0, 0x0(r30)
    lwz r0, 0x54(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80261104
    lbz r0, lbl_80364AE0(r0)
    slwi r0, r0, 16
    oris r0, r0, 0x1f00
    or r0, r0, r27
    clrlwi r0, r0, 3
    oris r24, r0, 0xc000
    L_80261188:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x44
    li r4, 0x4
    andi. r0, r0, 0x405
    li r5, 0x1
    ori r0, r0, 0xc0
    stw r0, 0x0(r30)
    stw r24, 0x44(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r3, r0, 5
    L_802611B4:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_802611B4
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    cmpwi r3, 0x0
    stw r0, 0x0(r30)
    bne L_80261188
    lis r27, 0x4000
    L_802611D8:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x3c
    li r4, 0x2
    andi. r0, r0, 0x405
    li r5, 0x1
    ori r0, r0, 0xc0
    stw r0, 0x0(r30)
    stw r27, 0x3c(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r26, r0, 5
    L_80261204:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_80261204
    addi r3, r1, 0x54
    li r4, 0x4
    li r5, 0x0
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    or r3, r26, r0
    L_8026122C:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026122C
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    cmpwi r3, 0x0
    stw r0, 0x0(r30)
    bne L_802611D8
    lwz r0, 0x54(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L_802611D8
    mr r3, r28
    bl OSRestoreInterrupts
    lmw r24, 0x58(r1)
    li r3, 0x0
    lwz r0, 0x7c(r1)
    addi r1, r1, 0x78
    mtlr r0
    blr
}

asm void fn_80261278(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, lbl_80366500(r0)
    addi r31, r3, 0x0
    rlwinm. r0, r0, 0, 15, 15
    beq L_802612B4
    li r3, 0x1000
    b L_802612B8
    L_802612B4:
    li r3, 0x0
    L_802612B8:
    addis r3, r3, 0x2
    addi r0, r30, 0x3
    addi r4, r29, 0x0
    clrrwi r5, r0, 2
    subi r3, r3, 0x2000
    bl fn_80261670
    li r0, 0x0
    stw r0, lbl_80366504(r0)
    mr r3, r31
    stb r0, lbl_8036650C(r0)
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80261304(...) {
    nofralloc
    mflr r0
    li r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r0, lbl_80366504(r0)
    stb r3, lbl_8036650C(r0)
    cmpwi r0, 0x0
    bne L_80261388
    bl OSDisableInterrupts
    addi r31, r3, 0x0
    addi r3, r1, 0x8
    bl fn_802614E8
    lwz r0, 0x8(r1)
    clrlwi. r0, r0, 31
    beq L_80261380
    addi r3, r1, 0x8
    bl fn_8026174C
    lwz r0, 0x8(r1)
    clrlwi r0, r0, 3
    stw r0, 0x8(r1)
    lwz r4, 0x8(r1)
    rlwinm r3, r4, 0, 3, 7
    subis r0, r3, 0x1f00
    cmplwi r0, 0x0
    bne L_80261380
    clrlwi r3, r4, 17
    stw r4, lbl_80366500(r0)
    li r0, 0x1
    stw r3, lbl_80366504(r0)
    stb r0, lbl_8036650C(r0)
    L_80261380:
    mr r3, r31
    bl OSRestoreInterrupts
    L_80261388:
    lwz r3, lbl_80366504(r0)
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802613A0(...) {
    nofralloc
    mflr r0
    lis r3, 0x2
    stw r0, 0x4(r1)
    addi r3, r3, -0x8000
    stwu r1, -0x8(r1)
    bl __OSMaskInterrupts
    li r3, 0x40
    bl __OSMaskInterrupts
    lis r3, fn_802614AC@ha
    addi r0, r3, fn_802614AC@l
    lis r3, fn_8026146C@ha
    stw r0, lbl_803664FC(r0)
    addi r4, r3, fn_8026146C@l
    li r3, 0x19
    bl __OSSetInterruptHandler
    li r3, 0x40
    bl __OSUnmaskInterrupts
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802613F4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    la r0, lbl_8036650C
    stw r0, lbl_80366508(r0)
    lis r4, 0x2
    addi r31, r3, 0x0
    lwz r0, lbl_80366508(r0)
    addi r3, r4, -0x8000
    stw r0, 0x0(r29)
    stw r30, lbl_803664F8(r0)
    bl __OSMaskInterrupts
    lis r3, 0xcc00
    li r0, 0x0
    stw r0, 0x6828(r3)
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026146C(...) {
    nofralloc
    mflr r0
    lis r5, 0xcc00
    stw r0, 0x4(r1)
    li r0, 0x1000
    stwu r1, -0x8(r1)
    lwz r12, lbl_803664FC(r0)
    stw r0, 0x3000(r5)
    cmplwi r12, 0x0
    beq L_8026149C
    mtlr r12
    extsh r3, r3
    blrl
    L_8026149C:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802614AC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x1
    stwu r1, -0x8(r1)
    lwz r12, lbl_803664F8(r0)
    stb r0, lbl_8036650C(r0)
    cmplwi r12, 0x0
    beq L_802614D8
    mtlr r12
    li r3, 0x0
    blrl
    L_802614D8:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802614E8(...) {
    nofralloc
    mflr r0
    li r4, 0x2
    stw r0, 0x4(r1)
    lis r0, 0x4000
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    lis r30, 0xcc00
    addi r27, r3, 0x0
    addi r29, r30, 0x6800
    addi r3, r1, 0x18
    lwz r5, 0x6828(r30)
    andi. r5, r5, 0x405
    ori r5, r5, 0xc0
    stwu r5, 0x28(r29)
    li r5, 0x1
    stw r0, 0x18(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r31, r0, 5
    L_80261534:
    addi r28, r30, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_80261534
    addi r3, r27, 0x0
    li r4, 0x4
    li r5, 0x0
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    or r3, r31, r0
    L_80261560:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_80261560
    lwz r4, 0x0(r29)
    cntlzw r0, r3
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r29)
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80261594(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    rlwinm r0, r3, 8, 7, 21
    oris r0, r0, 0xa000
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    lis r29, 0xcc00
    addi r30, r5, 0x0
    addi r26, r4, 0x0
    addi r31, r29, 0x6800
    addi r3, r1, 0x24
    li r4, 0x4
    li r5, 0x1
    lwz r6, 0x6828(r29)
    andi. r6, r6, 0x405
    ori r6, r6, 0xc0
    stwu r6, 0x28(r31)
    stw r0, 0x24(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    mr r27, r0
    L_802615EC:
    addi r28, r29, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_802615EC
    b L_80261640
    L_80261600:
    lwz r0, 0x0(r26)
    addi r3, r1, 0x20
    li r4, 0x4
    stw r0, 0x20(r1)
    li r5, 0x1
    addi r26, r26, 0x4
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    or r27, r27, r0
    L_80261628:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_80261628
    subic. r30, r30, 0x4
    bge L_80261640
    li r30, 0x0
    L_80261640:
    cmpwi r30, 0x0
    bne L_80261600
    lwz r4, 0x0(r31)
    cntlzw r0, r27
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r31)
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80261670(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    rlwinm r0, r3, 8, 7, 21
    oris r0, r0, 0x2000
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    lis r29, 0xcc00
    addi r30, r5, 0x0
    addi r26, r4, 0x0
    addi r31, r29, 0x6800
    addi r3, r1, 0x24
    li r4, 0x4
    li r5, 0x1
    lwz r6, 0x6828(r29)
    andi. r6, r6, 0x405
    ori r6, r6, 0xc0
    stwu r6, 0x28(r31)
    stw r0, 0x24(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    mr r27, r0
    L_802616C8:
    addi r28, r29, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_802616C8
    b L_8026171C
    L_802616DC:
    addi r3, r1, 0x20
    li r4, 0x4
    li r5, 0x0
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    or r27, r27, r0
    L_802616F8:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_802616F8
    lwz r0, 0x20(r1)
    subic. r30, r30, 0x4
    stw r0, 0x0(r26)
    addi r26, r26, 0x4
    bge L_8026171C
    li r30, 0x0
    L_8026171C:
    cmpwi r30, 0x0
    bne L_802616DC
    lwz r4, 0x0(r31)
    cntlzw r0, r27
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r31)
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_8026174C(...) {
    nofralloc
    mflr r0
    li r4, 0x2
    stw r0, 0x4(r1)
    lis r0, 0x6000
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    lis r30, 0xcc00
    addi r27, r3, 0x0
    addi r29, r30, 0x6800
    addi r3, r1, 0x18
    lwz r5, 0x6828(r30)
    andi. r5, r5, 0x405
    ori r5, r5, 0xc0
    stwu r5, 0x28(r29)
    li r5, 0x1
    stw r0, 0x18(r1)
    bl fn_802617F8
    cntlzw r0, r3
    srwi r31, r0, 5
    L_80261798:
    addi r28, r30, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_80261798
    addi r3, r27, 0x0
    li r4, 0x4
    li r5, 0x0
    bl fn_802617F8
    cntlzw r0, r3
    srwi r0, r0, 5
    or r3, r31, r0
    L_802617C4:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_802617C4
    lwz r4, 0x0(r29)
    cntlzw r0, r3
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r29)
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802617F8(...) {
    nofralloc
    stwu r1, -0x48(r1)
    cmplwi r5, 0x0
    stmw r22, 0x20(r1)
    beq L_8026193C
    li r29, 0x0
    cmpw r29, r4
    li r30, 0x0
    bge L_80261934
    cmpwi r4, 0x8
    subi r6, r4, 0x8
    ble L_80261A7C
    addi r0, r6, 0x7
    srwi r0, r0, 3
    cmpwi r6, 0x0
    mtctr r0
    addi r31, r3, 0x0
    ble L_80261A7C
    L_8026183C:
    subfic r6, r29, 0x3
    lbz r12, 0x0(r31)
    addi r0, r29, 0x1
    lbz r11, 0x1(r31)
    slwi r10, r6, 3
    lbz r9, 0x2(r31)
    subfic r8, r0, 0x3
    lbz r7, 0x3(r31)
    addi r6, r29, 0x2
    lbz r0, 0x4(r31)
    slw r12, r12, r10
    lbz r23, 0x5(r31)
    slwi r10, r8, 3
    lbz r25, 0x6(r31)
    subfic r6, r6, 0x3
    lbz r27, 0x7(r31)
    slwi r8, r6, 3
    neg r6, r29
    addi r22, r29, 0x4
    slwi r6, r6, 3
    subfic r22, r22, 0x3
    addi r24, r29, 0x5
    slwi r22, r22, 3
    subfic r24, r24, 0x3
    addi r26, r29, 0x6
    slwi r24, r24, 3
    subfic r26, r26, 0x3
    addi r28, r29, 0x7
    slwi r26, r26, 3
    subfic r28, r28, 0x3
    slwi r28, r28, 3
    or r30, r30, r12
    slw r10, r11, r10
    or r30, r30, r10
    slw r8, r9, r8
    or r30, r30, r8
    slw r6, r7, r6
    or r30, r30, r6
    slw r0, r0, r22
    or r30, r30, r0
    slw r0, r23, r24
    or r30, r30, r0
    slw r0, r25, r26
    or r30, r30, r0
    slw r0, r27, r28
    or r30, r30, r0
    addi r31, r31, 0x8
    addi r29, r29, 0x8
    bdnz L_8026183C
    b L_80261A7C
    L_80261904:
    subf r0, r29, r4
    cmpw r29, r4
    mtctr r0
    bge L_80261934
    L_80261914:
    subfic r0, r29, 0x3
    lbz r6, 0x0(r7)
    slwi r0, r0, 3
    slw r0, r6, r0
    or r30, r30, r0
    addi r7, r7, 0x1
    addi r29, r29, 0x1
    bdnz L_80261914
    L_80261934:
    lis r6, 0xcc00
    stw r30, 0x6838(r6)
    L_8026193C:
    subi r0, r4, 0x1
    lis r6, 0xcc00
    slwi r7, r5, 2
    addi r8, r6, 0x6800
    ori r6, r7, 0x1
    slwi r0, r0, 4
    or r0, r6, r0
    stwu r0, 0x34(r8)
    L_8026195C:
    lwz r0, 0x0(r8)
    clrlwi. r0, r0, 31
    bne L_8026195C
    cmplwi r5, 0x0
    bne L_80261A74
    li r5, 0x0
    lis r6, 0xcc00
    cmpw r5, r4
    lwz r0, 0x6838(r6)
    bge L_80261A74
    cmpwi r4, 0x8
    subi r7, r4, 0x8
    ble L_80261A48
    addi r6, r7, 0x7
    srwi r6, r6, 3
    cmpwi r7, 0x0
    mtctr r6
    ble L_80261A48
    L_802619A4:
    subfic r6, r5, 0x3
    slwi r7, r6, 3
    addi r6, r5, 0x1
    srw r8, r0, r7
    subfic r6, r6, 0x3
    stb r8, 0x0(r3)
    slwi r7, r6, 3
    addi r6, r5, 0x2
    srw r12, r0, r7
    subfic r6, r6, 0x3
    stb r12, 0x1(r3)
    slwi r6, r6, 3
    srw r11, r0, r6
    neg r6, r5
    stb r11, 0x2(r3)
    slwi r7, r6, 3
    addi r6, r5, 0x4
    srw r10, r0, r7
    subfic r6, r6, 0x3
    stb r10, 0x3(r3)
    slwi r7, r6, 3
    addi r6, r5, 0x5
    srw r9, r0, r7
    subfic r6, r6, 0x3
    stb r9, 0x4(r3)
    slwi r7, r6, 3
    srw r8, r0, r7
    addi r6, r5, 0x6
    stb r8, 0x5(r3)
    subfic r7, r6, 0x3
    addi r6, r5, 0x7
    slwi r7, r7, 3
    srw r7, r0, r7
    subfic r6, r6, 0x3
    stb r7, 0x6(r3)
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x7(r3)
    addi r3, r3, 0x8
    addi r5, r5, 0x8
    bdnz L_802619A4
    L_80261A48:
    subf r6, r5, r4
    cmpw r5, r4
    mtctr r6
    bge L_80261A74
    L_80261A58:
    subfic r4, r5, 0x3
    slwi r4, r4, 3
    srw r4, r0, r4
    stb r4, 0x0(r3)
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    bdnz L_80261A58
    L_80261A74:
    li r3, 0x1
    b L_80261A84
    L_80261A7C:
    add r7, r3, r29
    b L_80261904
    L_80261A84:
    lmw r22, 0x20(r1)
    addi r1, r1, 0x48
    blr
}
