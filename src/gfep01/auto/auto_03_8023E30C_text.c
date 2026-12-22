extern void fn_8023E30C(...);
extern void fn_8023E3CC(...);
extern void fn_8023CD98(...);
extern unsigned char jumptable_802A92F0;
extern unsigned char lbl_802A8D88;
extern unsigned char lbl_802A8F88;
extern unsigned char lbl_80376AF0;

asm void fn_8023E30C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_8023CD98@ha
    stw r0, 0x24(r1)
    li r0, 0x0
    addi r5, r4, fn_8023CD98@l
    addi r6, r1, 0x14
    stw r3, 0x14(r1)
    lis r3, 0x8000
    subi r4, r3, 0x1
    addi r7, r1, 0x8
    stw r0, 0x18(r1)
    addi r8, r1, 0xc
    addi r9, r1, 0x10
    li r3, 0xa
    bl fn_8023E3CC
    lwz r0, 0x10(r1)
    cmpwi r0, 0x0
    bne L_8023E388
    lwz r5, 0xc(r1)
    cmpwi r5, 0x0
    bne L_8023E374
    lis r4, 0x8000
    subi r0, r4, 0x1
    cmplw r3, r0
    bgt L_8023E388
    L_8023E374:
    cmpwi r5, 0x0
    beq L_8023E3B0
    lis r0, 0x8000
    cmplw r3, r0
    ble L_8023E3B0
    L_8023E388:
    lwz r5, 0xc(r1)
    lis r3, 0x8000
    li r0, 0x22
    neg r4, r5
    subi r3, r3, 0x1
    or r4, r4, r5
    stw r0, lbl_80376AF0(r0)
    srwi r0, r4, 31
    add r3, r0, r3
    b L_8023E3BC
    L_8023E3B0:
    cmpwi r5, 0x0
    beq L_8023E3BC
    neg r3, r3
    L_8023E3BC:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023E3CC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, 0x0
    stmw r20, 0x10(r1)
    mr. r29, r3
    mr r24, r9
    mr r21, r8
    mr r22, r4
    mr r30, r5
    mr r28, r6
    mr r20, r7
    li r25, 0x1
    li r31, 0x0
    li r23, 0x0
    li r27, 0x0
    li r26, 0x0
    stw r0, 0x0(r9)
    stw r0, 0x0(r8)
    blt L_8023E434
    cmpwi r29, 0x1
    beq L_8023E434
    cmpwi r29, 0x24
    bgt L_8023E434
    cmpwi r22, 0x1
    bge L_8023E43C
    L_8023E434:
    li r25, 0x40
    b L_8023E45C
    L_8023E43C:
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    li r31, 0x1
    bctrl
    mr r4, r3
    L_8023E45C:
    cmpwi r29, 0x0
    beq L_8023E6DC
    li r0, -0x1
    divwu r26, r0, r29
    b L_8023E6DC
    L_8023E470:
    cmplwi r25, 0x10
    bgt L_8023E6DC
    lis r3, jumptable_802A92F0@ha
    slwi r0, r25, 2
    addi r3, r3, jumptable_802A92F0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_802A8D88@ha
    clrlwi r0, r4, 24
    addi r3, r3, lbl_802A8D88@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 29, 30
    beq L_8023E4CC
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    mr r4, r3
    addi r23, r23, 0x1
    b L_8023E6DC
    L_8023E4CC:
    cmpwi r4, 0x2b
    bne L_8023E4F8
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    mr r4, r3
    b L_8023E528
    L_8023E4F8:
    cmpwi r4, 0x2d
    bne L_8023E528
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    li r0, 0x1
    mr r4, r3
    stw r0, 0x0(r21)
    L_8023E528:
    li r25, 0x2
    b L_8023E6DC
    cmpwi r29, 0x0
    beq L_8023E540
    cmpwi r29, 0x10
    bne L_8023E570
    L_8023E540:
    cmpwi r4, 0x30
    bne L_8023E570
    mr r12, r30
    mr r3, r28
    li r25, 0x4
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    mr r4, r3
    b L_8023E6DC
    L_8023E570:
    li r25, 0x8
    b L_8023E6DC
    cmpwi r4, 0x58
    beq L_8023E588
    cmpwi r4, 0x78
    bne L_8023E5B4
    L_8023E588:
    mr r12, r30
    mr r3, r28
    li r29, 0x10
    li r25, 0x8
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    mr r4, r3
    b L_8023E6DC
    L_8023E5B4:
    cmpwi r29, 0x0
    bne L_8023E5C0
    li r29, 0x8
    L_8023E5C0:
    li r25, 0x10
    b L_8023E6DC
    cmpwi r29, 0x0
    bne L_8023E5D4
    li r29, 0xa
    L_8023E5D4:
    cmplwi r26, 0x0
    bne L_8023E5E4
    li r0, -0x1
    divwu r26, r0, r29
    L_8023E5E4:
    lis r3, lbl_802A8D88@ha
    clrlwi r5, r4, 24
    addi r3, r3, lbl_802A8D88@l
    lbzx r3, r3, r5
    rlwinm. r0, r3, 0, 27, 27
    beq L_8023E624
    subi r4, r4, 0x30
    cmpw r4, r29
    blt L_8023E68C
    cmpwi r25, 0x10
    li r0, 0x40
    bne L_8023E618
    li r0, 0x20
    L_8023E618:
    mr r25, r0
    addi r4, r4, 0x30
    b L_8023E6DC
    L_8023E624:
    rlwinm. r0, r3, 0, 24, 25
    beq L_8023E654
    cmpwi r4, -0x1
    bne L_8023E63C
    li r3, -0x1
    b L_8023E648
    L_8023E63C:
    lis r3, lbl_802A8F88@ha
    addi r3, r3, lbl_802A8F88@l
    lbzx r3, r3, r5
    L_8023E648:
    subi r0, r3, 0x37
    cmpw r0, r29
    blt L_8023E66C
    L_8023E654:
    cmpwi r25, 0x10
    bne L_8023E664
    li r25, 0x20
    b L_8023E6DC
    L_8023E664:
    li r25, 0x40
    b L_8023E6DC
    L_8023E66C:
    cmpwi r4, -0x1
    bne L_8023E67C
    li r3, -0x1
    b L_8023E688
    L_8023E67C:
    lis r3, lbl_802A8F88@ha
    addi r3, r3, lbl_802A8F88@l
    lbzx r3, r3, r5
    L_8023E688:
    subi r4, r3, 0x37
    L_8023E68C:
    cmplw r27, r26
    ble L_8023E69C
    li r0, 0x1
    stw r0, 0x0(r24)
    L_8023E69C:
    mullw r27, r27, r29
    subfic r0, r27, -0x1
    cmplw r4, r0
    ble L_8023E6B4
    li r0, 0x1
    stw r0, 0x0(r24)
    L_8023E6B4:
    mr r12, r30
    mr r3, r28
    add r27, r27, r4
    li r25, 0x10
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    mr r4, r3
    L_8023E6DC:
    cmpw r31, r22
    bgt L_8023E6F4
    cmpwi r4, -0x1
    beq L_8023E6F4
    rlwinm. r0, r25, 0, 25, 26
    beq L_8023E470
    L_8023E6F4:
    andi. r0, r25, 0x34
    bne L_8023E70C
    li r0, 0x0
    li r27, 0x0
    stw r0, 0x0(r20)
    b L_8023E718
    L_8023E70C:
    add r3, r31, r23
    subi r0, r3, 0x1
    stw r0, 0x0(r20)
    L_8023E718:
    mr r12, r30
    mr r3, r28
    li r5, 0x1
    mtctr r12
    bctrl
    mr r3, r27
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
