extern void fn_80216250(...);
extern void fn_802162B8(...);
extern void fn_8021634C(...);
extern void fn_80216480(...);
extern void fn_80216574(...);
extern void fn_802166C4(...);
extern void fn_802167E0(...);
extern void fn_80216834(...);
extern void fn_802122CC(...);
extern void fn_80212384(...);
extern void fn_80213E10(...);
extern void fn_8022C100(...);
extern unsigned char lbl_80338340;
extern unsigned char lbl_803649F2;

asm void fn_80216250(...) {
    nofralloc
    addi r5, r3, 0x8
    li r7, 0x20
    b L_80216294
    L_8021625C:
    lbz r0, 0x0(r5)
    addi r5, r5, 0x1
    lbz r6, 0x0(r4)
    addi r4, r4, 0x1
    extsb r3, r0
    extsb r0, r6
    cmpw r3, r0
    beq L_80216284
    li r3, 0x0
    blr
    L_80216284:
    extsb. r0, r6
    bne L_80216294
    li r3, 0x1
    blr
    L_80216294:
    subic. r7, r7, 0x1
    bge L_8021625C
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_802162B0
    li r3, 0x1
    blr
    L_802162B0:
    li r3, 0x0
    blr
}

asm void fn_802162B8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r4
    lbz r0, 0x0(r4)
    lwz r31, 0x10c(r3)
    cmplwi r0, 0xff
    bne L_802162E8
    li r3, -0x4
    b L_80216334
    L_802162E8:
    lis r3, lbl_80338340@ha
    addi r0, r3, lbl_80338340@l
    cmplw r31, r0
    beq L_80216328
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216330
    addi r3, r30, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216330
    L_80216328:
    li r3, 0x0
    b L_80216334
    L_80216330:
    li r3, -0xa
    L_80216334:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021634C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    mr r27, r4
    lbz r0, 0x0(r4)
    lwz r29, 0x10c(r3)
    cmplwi r0, 0xff
    bne L_80216378
    li r30, -0x4
    b L_802163C4
    L_80216378:
    lis r3, lbl_80338340@ha
    addi r0, r3, lbl_80338340@l
    cmplw r29, r0
    beq L_802163B8
    addi r3, r27, 0x0
    addi r4, r29, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_802163C0
    addi r3, r27, 0x4
    addi r4, r29, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_802163C0
    L_802163B8:
    li r30, 0x0
    b L_802163C4
    L_802163C0:
    li r30, -0xa
    L_802163C4:
    cmpwi r30, -0xa
    bne L_80216468
    lbz r3, 0x34(r27)
    lbz r0, lbl_803649F2(r0)
    and r0, r3, r0
    clrlwi r28, r0, 24
    rlwinm. r0, r0, 0, 26, 26
    beq L_80216424
    lis r3, lbl_80338340@ha
    addi r31, r3, lbl_80338340@l
    addi r3, r27, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216424
    addi r3, r27, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216424
    li r3, 0x0
    b L_8021646C
    L_80216424:
    rlwinm. r0, r28, 0, 25, 25
    beq L_80216468
    lis r3, lbl_80338340@ha
    addi r4, r3, lbl_80338340@l
    addi r3, r27, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216468
    addi r3, r27, 0x4
    addi r4, r29, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216468
    li r3, 0x0
    b L_8021646C
    L_80216468:
    mr r3, r30
    L_8021646C:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80216480(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    mr r27, r4
    lwz r28, 0x10c(r3)
    bl fn_802162B8
    addi r29, r3, 0x0
    cmpwi r29, -0xa
    bne L_80216540
    lbz r3, 0x34(r27)
    lbz r0, lbl_803649F2(r0)
    and r0, r3, r0
    clrlwi r30, r0, 24
    rlwinm. r0, r0, 0, 26, 26
    beq L_80216500
    lis r3, lbl_80338340@ha
    addi r31, r3, lbl_80338340@l
    addi r3, r27, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216500
    addi r3, r27, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216500
    li r29, 0x0
    b L_80216540
    L_80216500:
    rlwinm. r0, r30, 0, 25, 25
    beq L_80216540
    lis r3, lbl_80338340@ha
    addi r4, r3, lbl_80338340@l
    addi r3, r27, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216540
    addi r3, r27, 0x4
    addi r4, r28, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216540
    li r29, 0x0
    L_80216540:
    cmpwi r29, -0xa
    bne L_8021655C
    lbz r0, 0x34(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8021655C
    li r3, 0x0
    b L_80216560
    L_8021655C:
    mr r3, r29
    L_80216560:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80216574(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r25, 0x1c(r1)
    mr r27, r3
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne L_802165A4
    li r3, -0x3
    b L_802166B0
    L_802165A4:
    mr r3, r27
    bl fn_80213E10
    lis r4, lbl_80338340@ha
    addi r31, r3, 0x0
    addi r26, r4, lbl_80338340@l
    li r30, 0x0
    L_802165BC:
    lbz r0, 0x0(r31)
    lwz r25, 0x10c(r27)
    cmplwi r0, 0xff
    bne L_802165D4
    li r0, -0x4
    b L_80216618
    L_802165D4:
    cmplw r25, r26
    beq L_8021660C
    addi r3, r31, 0x0
    addi r4, r25, 0x0
    li r5, 0x4
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216614
    addi r3, r31, 0x4
    addi r4, r25, 0x4
    li r5, 0x2
    bl fn_8022C100
    cmpwi r3, 0x0
    bne L_80216614
    L_8021660C:
    li r0, 0x0
    b L_80216618
    L_80216614:
    li r0, -0xa
    L_80216618:
    cmpwi r0, 0x0
    blt L_8021669C
    addi r7, r28, 0x0
    addi r6, r31, 0x8
    li r4, 0x20
    b L_80216668
    L_80216630:
    lbz r0, 0x0(r6)
    addi r6, r6, 0x1
    lbz r5, 0x0(r7)
    addi r7, r7, 0x1
    extsb r3, r0
    extsb r0, r5
    cmpw r3, r0
    beq L_80216658
    li r0, 0x0
    b L_80216688
    L_80216658:
    extsb. r0, r5
    bne L_80216668
    li r0, 0x1
    b L_80216688
    L_80216668:
    subic. r4, r4, 0x1
    bge L_80216630
    lbz r0, 0x0(r7)
    extsb. r0, r0
    bne L_80216684
    li r0, 0x1
    b L_80216688
    L_80216684:
    li r0, 0x0
    L_80216688:
    cmpwi r0, 0x0
    beq L_8021669C
    stw r30, 0x0(r29)
    li r3, 0x0
    b L_802166B0
    L_8021669C:
    addi r30, r30, 0x1
    cmpwi r30, 0x7f
    addi r31, r31, 0x40
    blt L_802165BC
    li r3, -0x4
    L_802166B0:
    lmw r25, 0x1c(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802166C4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, -0x1
    stwu r1, -0x38(r1)
    stmw r25, 0x1c(r1)
    addi r25, r4, 0x0
    addi r30, r5, 0x0
    addi r29, r3, 0x0
    addi r4, r1, 0x14
    stw r0, 0x0(r5)
    bl fn_802122CC
    cmpwi r3, 0x0
    bge L_802166FC
    b L_802167CC
    L_802166FC:
    lwz r26, 0x14(r1)
    lwz r0, 0x0(r26)
    cmpwi r0, 0x0
    bne L_80216714
    li r26, -0x3
    b L_8021676C
    L_80216714:
    mr r3, r26
    bl fn_80213E10
    addi r27, r3, 0x0
    li r28, 0x0
    L_80216724:
    addi r3, r26, 0x0
    addi r4, r27, 0x0
    bl fn_802162B8
    cmpwi r3, 0x0
    blt L_80216758
    addi r3, r27, 0x0
    addi r4, r25, 0x0
    bl fn_80216250
    cmpwi r3, 0x0
    beq L_80216758
    addi r31, r28, 0x0
    li r26, 0x0
    b L_8021676C
    L_80216758:
    addi r28, r28, 0x1
    cmpwi r28, 0x7f
    addi r27, r27, 0x40
    blt L_80216724
    li r26, -0x4
    L_8021676C:
    cmpwi r26, 0x0
    blt L_802167C0
    lwz r3, 0x14(r1)
    bl fn_80213E10
    slwi r0, r31, 6
    add r5, r3, r0
    lhz r4, 0x36(r5)
    cmplwi r4, 0x5
    blt L_802167A0
    lwz r3, 0x14(r1)
    lhz r0, 0x10(r3)
    cmplw r4, r0
    blt L_802167A8
    L_802167A0:
    li r26, -0x6
    b L_802167C0
    L_802167A8:
    stw r29, 0x0(r30)
    li r0, 0x0
    stw r31, 0x4(r30)
    stw r0, 0x8(r30)
    lhz r0, 0x36(r5)
    sth r0, 0x10(r30)
    L_802167C0:
    lwz r3, 0x14(r1)
    mr r4, r26
    bl fn_80212384
    L_802167CC:
    lmw r25, 0x1c(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802167E0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    addi r4, r1, 0xc
    lwz r3, 0x0(r3)
    bl fn_802122CC
    cmpwi r3, 0x0
    bge L_8021680C
    b L_80216820
    L_8021680C:
    li r0, -0x1
    stw r0, 0x0(r31)
    li r4, 0x0
    lwz r3, 0xc(r1)
    bl fn_80212384
    L_80216820:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80216834(...) {
    nofralloc
    li r3, 0x0
    blr
}
