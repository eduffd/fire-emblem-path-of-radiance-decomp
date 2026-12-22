extern void fn_8022FCA4(...);
extern void fn_8022FD64(...);
extern void fn_8022E730(...);
extern unsigned char jumptable_8029CFD0;
extern unsigned char lbl_8029CA68;
extern unsigned char lbl_8029CC68;
extern unsigned char lbl_803661D8;

asm void fn_8022FCA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_8022E730@ha
    stw r0, 0x24(r1)
    li r0, 0x0
    addi r5, r4, fn_8022E730@l
    addi r6, r1, 0x14
    stw r3, 0x14(r1)
    lis r3, 0x8000
    subi r4, r3, 0x1
    addi r7, r1, 0x8
    stw r0, 0x18(r1)
    addi r8, r1, 0xc
    addi r9, r1, 0x10
    li r3, 0xa
    bl fn_8022FD64
    lwz r0, 0x10(r1)
    cmpwi r0, 0x0
    bne L_8022FD20
    lwz r5, 0xc(r1)
    cmpwi r5, 0x0
    bne L_8022FD0C
    lis r4, 0x8000
    subi r0, r4, 0x1
    cmplw r3, r0
    bgt L_8022FD20
    L_8022FD0C:
    cmpwi r5, 0x0
    beq L_8022FD48
    lis r0, 0x8000
    cmplw r3, r0
    ble L_8022FD48
    L_8022FD20:
    lwz r5, 0xc(r1)
    lis r3, 0x8000
    li r0, 0x22
    neg r4, r5
    subi r3, r3, 0x1
    or r4, r4, r5
    stw r0, lbl_803661D8(r0)
    srwi r0, r4, 31
    add r3, r0, r3
    b L_8022FD54
    L_8022FD48:
    cmpwi r5, 0x0
    beq L_8022FD54
    neg r3, r3
    L_8022FD54:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022FD64(...) {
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
    blt L_8022FDCC
    cmpwi r29, 0x1
    beq L_8022FDCC
    cmpwi r29, 0x24
    bgt L_8022FDCC
    cmpwi r22, 0x1
    bge L_8022FDD4
    L_8022FDCC:
    li r25, 0x40
    b L_8022FDF4
    L_8022FDD4:
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    li r31, 0x1
    bctrl
    mr r4, r3
    L_8022FDF4:
    cmpwi r29, 0x0
    beq L_80230074
    li r0, -0x1
    divwu r26, r0, r29
    b L_80230074
    L_8022FE08:
    cmplwi r25, 0x10
    bgt L_80230074
    lis r3, jumptable_8029CFD0@ha
    slwi r0, r25, 2
    addi r3, r3, jumptable_8029CFD0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8029CA68@ha
    clrlwi r0, r4, 24
    addi r3, r3, lbl_8029CA68@l
    lbzx r0, r3, r0
    rlwinm. r0, r0, 0, 29, 30
    beq L_8022FE64
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    bctrl
    mr r4, r3
    addi r23, r23, 0x1
    b L_80230074
    L_8022FE64:
    cmpwi r4, 0x2b
    bne L_8022FE90
    mr r12, r30
    mr r3, r28
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    mr r4, r3
    b L_8022FEC0
    L_8022FE90:
    cmpwi r4, 0x2d
    bne L_8022FEC0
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
    L_8022FEC0:
    li r25, 0x2
    b L_80230074
    cmpwi r29, 0x0
    beq L_8022FED8
    cmpwi r29, 0x10
    bne L_8022FF08
    L_8022FED8:
    cmpwi r4, 0x30
    bne L_8022FF08
    mr r12, r30
    mr r3, r28
    li r25, 0x4
    li r4, 0x0
    li r5, 0x0
    mtctr r12
    addi r31, r31, 0x1
    bctrl
    mr r4, r3
    b L_80230074
    L_8022FF08:
    li r25, 0x8
    b L_80230074
    cmpwi r4, 0x58
    beq L_8022FF20
    cmpwi r4, 0x78
    bne L_8022FF4C
    L_8022FF20:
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
    b L_80230074
    L_8022FF4C:
    cmpwi r29, 0x0
    bne L_8022FF58
    li r29, 0x8
    L_8022FF58:
    li r25, 0x10
    b L_80230074
    cmpwi r29, 0x0
    bne L_8022FF6C
    li r29, 0xa
    L_8022FF6C:
    cmplwi r26, 0x0
    bne L_8022FF7C
    li r0, -0x1
    divwu r26, r0, r29
    L_8022FF7C:
    lis r3, lbl_8029CA68@ha
    clrlwi r5, r4, 24
    addi r3, r3, lbl_8029CA68@l
    lbzx r3, r3, r5
    rlwinm. r0, r3, 0, 27, 27
    beq L_8022FFBC
    subi r4, r4, 0x30
    cmpw r4, r29
    blt L_80230024
    cmpwi r25, 0x10
    li r0, 0x40
    bne L_8022FFB0
    li r0, 0x20
    L_8022FFB0:
    mr r25, r0
    addi r4, r4, 0x30
    b L_80230074
    L_8022FFBC:
    rlwinm. r0, r3, 0, 24, 25
    beq L_8022FFEC
    cmpwi r4, -0x1
    bne L_8022FFD4
    li r3, -0x1
    b L_8022FFE0
    L_8022FFD4:
    lis r3, lbl_8029CC68@ha
    addi r3, r3, lbl_8029CC68@l
    lbzx r3, r3, r5
    L_8022FFE0:
    subi r0, r3, 0x37
    cmpw r0, r29
    blt L_80230004
    L_8022FFEC:
    cmpwi r25, 0x10
    bne L_8022FFFC
    li r25, 0x20
    b L_80230074
    L_8022FFFC:
    li r25, 0x40
    b L_80230074
    L_80230004:
    cmpwi r4, -0x1
    bne L_80230014
    li r3, -0x1
    b L_80230020
    L_80230014:
    lis r3, lbl_8029CC68@ha
    addi r3, r3, lbl_8029CC68@l
    lbzx r3, r3, r5
    L_80230020:
    subi r4, r3, 0x37
    L_80230024:
    cmplw r27, r26
    ble L_80230034
    li r0, 0x1
    stw r0, 0x0(r24)
    L_80230034:
    mullw r27, r27, r29
    subfic r0, r27, -0x1
    cmplw r4, r0
    ble L_8023004C
    li r0, 0x1
    stw r0, 0x0(r24)
    L_8023004C:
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
    L_80230074:
    cmpw r31, r22
    bgt L_8023008C
    cmpwi r4, -0x1
    beq L_8023008C
    rlwinm. r0, r25, 0, 25, 26
    beq L_8022FE08
    L_8023008C:
    andi. r0, r25, 0x34
    bne L_802300A4
    li r0, 0x0
    li r27, 0x0
    stw r0, 0x0(r20)
    b L_802300B0
    L_802300A4:
    add r3, r31, r23
    subi r0, r3, 0x1
    stw r0, 0x0(r20)
    L_802300B0:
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
