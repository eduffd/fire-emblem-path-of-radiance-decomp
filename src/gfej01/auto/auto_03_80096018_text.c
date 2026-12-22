extern void fn_80096018(...);
extern void fn_800333D4(...);
extern unsigned char lbl_80310190;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364F00;
extern unsigned char lbl_80364F04;
extern unsigned char lbl_803671E4;
extern unsigned char lbl_803671F0;

asm void fn_80096018(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_80310190@ha
    lfs f0, lbl_803671E4(r0)
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    addi r31, r3, lbl_80310190@l
    li r26, 0x0
    lis r3, lbl_8032EEFC@ha
    addi r4, r3, lbl_8032EEFC@l
    addi r28, r31, 0x14
    addi r30, r4, 0x8a0
    mr r3, r30
    stw r26, 0x0(r31)
    lha r25, 0x8a0(r4)
    stfs f0, 0x4(r31)
    stfs f0, 0x8(r31)
    stfs f0, 0xc(r31)
    stfs f0, 0x10(r31)
    stw r26, 0x14(r31)
    stfs f0, 0x18(r31)
    stfs f0, 0x1c(r31)
    stfs f0, 0x20(r31)
    stfs f0, 0x24(r31)
    stw r26, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stfs f0, 0x34(r31)
    stfs f0, 0x38(r31)
    stw r4, 0x0(r31)
    bl fn_800333D4
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    addi r29, r3, 0x2e0
    L_800960A0:
    lha r0, 0x0(r30)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L_80096108
    bge L_800960D4
    cmpwi r0, 0x4
    beq L_800960E0
    bge L_80096124
    cmpwi r0, 0x0
    beq L_80096134
    b L_80096124
    L_800960D4:
    cmpwi r0, 0x54
    beq L_80096134
    b L_80096124
    L_800960E0:
    lis r3, lbl_80310190@ha
    lis r4, lbl_8032EEFC@ha
    lwz r0, lbl_80310190@l(r3)
    addi r3, r4, lbl_8032EEFC@l
    cmplw r3, r0
    bne L_80096124
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r26, r0
    b L_80096124
    L_80096108:
    lis r3, lbl_80310190@ha
    lwz r0, lbl_80310190@l(r3)
    cmplw r29, r0
    bne L_80096124
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r26, r0
    L_80096124:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_800960A0
    L_80096134:
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80310190@ha
    lfd f1, lbl_803671F0(r0)
    addi r26, r3, lbl_80310190@l
    stw r0, 0x8(r1)
    mr r3, r30
    li r27, 0x0
    lfd f0, 0x8(r1)
    sth r25, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x4(r26)
    bl fn_800333D4
    L_8009616C:
    lha r0, 0x0(r30)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L_800961D4
    bge L_800961A0
    cmpwi r0, 0x3
    beq L_800961AC
    bge L_800961F0
    cmpwi r0, 0x0
    beq L_80096200
    b L_800961F0
    L_800961A0:
    cmpwi r0, 0x54
    beq L_80096200
    b L_800961F0
    L_800961AC:
    lis r3, lbl_80310190@ha
    lis r4, lbl_8032EEFC@ha
    lwz r0, lbl_80310190@l(r3)
    addi r3, r4, lbl_8032EEFC@l
    cmplw r3, r0
    bne L_800961F0
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    b L_800961F0
    L_800961D4:
    lis r3, lbl_80310190@ha
    lwz r0, lbl_80310190@l(r3)
    cmplw r29, r0
    bne L_800961F0
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    L_800961F0:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_8009616C
    L_80096200:
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80310190@ha
    lfd f3, lbl_803671F0(r0)
    addi r4, r3, lbl_80310190@l
    stw r0, 0x8(r1)
    mr r3, r30
    lfs f1, 0x4(r26)
    extsh r26, r25
    lfd f2, 0x8(r1)
    li r27, 0x0
    lfs f0, lbl_803671E4(r0)
    fsubs f2, f2, f3
    sth r25, 0x0(r30)
    stfs f1, 0x10(r4)
    stfs f2, 0x8(r4)
    stfs f0, 0xc(r4)
    stw r29, 0x0(r28)
    bl fn_800333D4
    L_80096250:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L_800962B4
    bge L_80096284
    cmpwi r0, 0x4
    beq L_80096290
    bge L_800962CC
    cmpwi r0, 0x0
    beq L_800962DC
    b L_800962CC
    L_80096284:
    cmpwi r0, 0x54
    beq L_800962DC
    b L_800962CC
    L_80096290:
    lis r3, lbl_8032EEFC@ha
    lwz r0, 0x0(r28)
    addi r3, r3, lbl_8032EEFC@l
    cmplw r3, r0
    bne L_800962CC
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    b L_800962CC
    L_800962B4:
    lwz r0, 0x0(r28)
    cmplw r29, r0
    bne L_800962CC
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    L_800962CC:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_80096250
    L_800962DC:
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f1, lbl_803671F0(r0)
    li r25, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    sth r26, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x18(r31)
    bl fn_800333D4
    L_8009630C:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L_80096370
    bge L_80096340
    cmpwi r0, 0x3
    beq L_8009634C
    bge L_80096388
    cmpwi r0, 0x0
    beq L_80096398
    b L_80096388
    L_80096340:
    cmpwi r0, 0x54
    beq L_80096398
    b L_80096388
    L_8009634C:
    lis r3, lbl_8032EEFC@ha
    lwz r0, 0x0(r28)
    addi r3, r3, lbl_8032EEFC@l
    cmplw r3, r0
    bne L_80096388
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L_80096388
    L_80096370:
    lwz r0, 0x0(r28)
    cmplw r29, r0
    bne L_80096388
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L_80096388:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_8009630C
    L_80096398:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    lfs f1, 0x18(r31)
    stw r0, 0x8(r1)
    addi r0, r3, 0x5c0
    lfd f3, lbl_803671F0(r0)
    mr r3, r30
    lfd f2, 0x8(r1)
    extsh r27, r26
    lfs f0, lbl_803671E4(r0)
    li r25, 0x0
    fsubs f2, f2, f3
    sth r26, 0x0(r30)
    stfs f1, 0x24(r31)
    stfs f2, 0x1c(r31)
    stfs f0, 0x20(r31)
    stw r0, 0x28(r31)
    bl fn_800333D4
    L_800963EC:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L_80096450
    bge L_80096420
    cmpwi r0, 0x4
    beq L_8009642C
    bge L_80096468
    cmpwi r0, 0x0
    beq L_80096478
    b L_80096468
    L_80096420:
    cmpwi r0, 0x54
    beq L_80096478
    b L_80096468
    L_8009642C:
    lis r3, lbl_8032EEFC@ha
    lwz r0, 0x28(r31)
    addi r3, r3, lbl_8032EEFC@l
    cmplw r3, r0
    bne L_80096468
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L_80096468
    L_80096450:
    lwz r0, 0x28(r31)
    cmplw r29, r0
    bne L_80096468
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L_80096468:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_800963EC
    L_80096478:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f1, lbl_803671F0(r0)
    li r25, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    sth r27, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x2c(r31)
    bl fn_800333D4
    L_800964A8:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L_8009650C
    bge L_800964DC
    cmpwi r0, 0x3
    beq L_800964E8
    bge L_80096524
    cmpwi r0, 0x0
    beq L_80096534
    b L_80096524
    L_800964DC:
    cmpwi r0, 0x54
    beq L_80096534
    b L_80096524
    L_800964E8:
    lis r3, lbl_8032EEFC@ha
    lwz r0, 0x28(r31)
    addi r3, r3, lbl_8032EEFC@l
    cmplw r3, r0
    bne L_80096524
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L_80096524
    L_8009650C:
    lwz r0, 0x28(r31)
    cmplw r29, r0
    bne L_80096524
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L_80096524:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L_800964A8
    L_80096534:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80310190@ha
    lfs f1, 0x2c(r31)
    addic. r3, r3, 0x190
    stw r0, 0x8(r1)
    lfd f3, lbl_803671F0(r0)
    lfd f2, 0x8(r1)
    lfs f0, lbl_803671E4(r0)
    fsubs f2, f2, f3
    sth r27, 0x0(r30)
    stfs f1, 0x38(r31)
    stfs f2, 0x30(r31)
    stfs f0, 0x34(r31)
    beq L_8009659C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80096588
    lwz r0, 0x280(r4)
    b L_8009658C
    L_80096588:
    li r0, 0x0
    L_8009658C:
    cmplwi r0, 0x0
    beq L_8009659C
    stw r3, lbl_80364F00(r0)
    b L_800965A4
    L_8009659C:
    li r0, 0x0
    stw r0, lbl_80364F00(r0)
    L_800965A4:
    cmplwi r28, 0x0
    beq L_800965D4
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L_800965C0
    lwz r0, 0x280(r3)
    b L_800965C4
    L_800965C0:
    li r0, 0x0
    L_800965C4:
    cmplwi r0, 0x0
    beq L_800965D4
    stw r28, lbl_80364F04(r0)
    b L_800965DC
    L_800965D4:
    li r0, 0x0
    stw r0, lbl_80364F04(r0)
    L_800965DC:
    mr r3, r30
    bl fn_800333D4
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
