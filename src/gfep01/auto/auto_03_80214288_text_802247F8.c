extern void fn_802247F8(...);
extern void fn_80224860(...);
extern void fn_802248F4(...);
extern void fn_80224A28(...);
extern void fn_80224B1C(...);
extern void fn_80224C6C(...);
extern void fn_80224D88(...);
extern void fn_80224DDC(...);
extern void fn_80220874(...);
extern void fn_8022092C(...);
extern void fn_802223B8(...);
extern void fn_8023A694(...);
extern unsigned char lbl_803486C0;
extern unsigned char lbl_80375292;

asm void fn_802247F8(...) {
    nofralloc
    addi r5, r3, 0x8
    li r7, 0x20
    b L_8022483C
    L_80224804:
    lbz r0, 0x0(r5)
    addi r5, r5, 0x1
    lbz r6, 0x0(r4)
    addi r4, r4, 0x1
    extsb r3, r0
    extsb r0, r6
    cmpw r3, r0
    beq L_8022482C
    li r3, 0x0
    blr
    L_8022482C:
    extsb. r0, r6
    bne L_8022483C
    li r3, 0x1
    blr
    L_8022483C:
    subic. r7, r7, 0x1
    bge L_80224804
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_80224858
    li r3, 0x1
    blr
    L_80224858:
    li r3, 0x0
    blr
}

asm void fn_80224860(...) {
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
    bne L_80224890
    li r3, -0x4
    b L_802248DC
    L_80224890:
    lis r3, lbl_803486C0@ha
    addi r0, r3, lbl_803486C0@l
    cmplw r31, r0
    beq L_802248D0
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_802248D8
    addi r3, r30, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_802248D8
    L_802248D0:
    li r3, 0x0
    b L_802248DC
    L_802248D8:
    li r3, -0xa
    L_802248DC:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802248F4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    mr r27, r4
    lbz r0, 0x0(r4)
    lwz r29, 0x10c(r3)
    cmplwi r0, 0xff
    bne L_80224920
    li r30, -0x4
    b L_8022496C
    L_80224920:
    lis r3, lbl_803486C0@ha
    addi r0, r3, lbl_803486C0@l
    cmplw r29, r0
    beq L_80224960
    addi r3, r27, 0x0
    addi r4, r29, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224968
    addi r3, r27, 0x4
    addi r4, r29, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224968
    L_80224960:
    li r30, 0x0
    b L_8022496C
    L_80224968:
    li r30, -0xa
    L_8022496C:
    cmpwi r30, -0xa
    bne L_80224A10
    lbz r3, 0x34(r27)
    lbz r0, lbl_80375292(r0)
    and r0, r3, r0
    clrlwi r28, r0, 24
    rlwinm. r0, r0, 0, 26, 26
    beq L_802249CC
    lis r3, lbl_803486C0@ha
    addi r31, r3, lbl_803486C0@l
    addi r3, r27, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_802249CC
    addi r3, r27, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_802249CC
    li r3, 0x0
    b L_80224A14
    L_802249CC:
    rlwinm. r0, r28, 0, 25, 25
    beq L_80224A10
    lis r3, lbl_803486C0@ha
    addi r4, r3, lbl_803486C0@l
    addi r3, r27, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224A10
    addi r3, r27, 0x4
    addi r4, r29, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224A10
    li r3, 0x0
    b L_80224A14
    L_80224A10:
    mr r3, r30
    L_80224A14:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80224A28(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    mr r27, r4
    lwz r28, 0x10c(r3)
    bl fn_80224860
    addi r29, r3, 0x0
    cmpwi r29, -0xa
    bne L_80224AE8
    lbz r3, 0x34(r27)
    lbz r0, lbl_80375292(r0)
    and r0, r3, r0
    clrlwi r30, r0, 24
    rlwinm. r0, r0, 0, 26, 26
    beq L_80224AA8
    lis r3, lbl_803486C0@ha
    addi r31, r3, lbl_803486C0@l
    addi r3, r27, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224AA8
    addi r3, r27, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224AA8
    li r29, 0x0
    b L_80224AE8
    L_80224AA8:
    rlwinm. r0, r30, 0, 25, 25
    beq L_80224AE8
    lis r3, lbl_803486C0@ha
    addi r4, r3, lbl_803486C0@l
    addi r3, r27, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224AE8
    addi r3, r27, 0x4
    addi r4, r28, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224AE8
    li r29, 0x0
    L_80224AE8:
    cmpwi r29, -0xa
    bne L_80224B04
    lbz r0, 0x34(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80224B04
    li r3, 0x0
    b L_80224B08
    L_80224B04:
    mr r3, r29
    L_80224B08:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80224B1C(...) {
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
    bne L_80224B4C
    li r3, -0x3
    b L_80224C58
    L_80224B4C:
    mr r3, r27
    bl fn_802223B8
    lis r4, lbl_803486C0@ha
    addi r31, r3, 0x0
    addi r26, r4, lbl_803486C0@l
    li r30, 0x0
    L_80224B64:
    lbz r0, 0x0(r31)
    lwz r25, 0x10c(r27)
    cmplwi r0, 0xff
    bne L_80224B7C
    li r0, -0x4
    b L_80224BC0
    L_80224B7C:
    cmplw r25, r26
    beq L_80224BB4
    addi r3, r31, 0x0
    addi r4, r25, 0x0
    li r5, 0x4
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224BBC
    addi r3, r31, 0x4
    addi r4, r25, 0x4
    li r5, 0x2
    bl fn_8023A694
    cmpwi r3, 0x0
    bne L_80224BBC
    L_80224BB4:
    li r0, 0x0
    b L_80224BC0
    L_80224BBC:
    li r0, -0xa
    L_80224BC0:
    cmpwi r0, 0x0
    blt L_80224C44
    addi r7, r28, 0x0
    addi r6, r31, 0x8
    li r4, 0x20
    b L_80224C10
    L_80224BD8:
    lbz r0, 0x0(r6)
    addi r6, r6, 0x1
    lbz r5, 0x0(r7)
    addi r7, r7, 0x1
    extsb r3, r0
    extsb r0, r5
    cmpw r3, r0
    beq L_80224C00
    li r0, 0x0
    b L_80224C30
    L_80224C00:
    extsb. r0, r5
    bne L_80224C10
    li r0, 0x1
    b L_80224C30
    L_80224C10:
    subic. r4, r4, 0x1
    bge L_80224BD8
    lbz r0, 0x0(r7)
    extsb. r0, r0
    bne L_80224C2C
    li r0, 0x1
    b L_80224C30
    L_80224C2C:
    li r0, 0x0
    L_80224C30:
    cmpwi r0, 0x0
    beq L_80224C44
    stw r30, 0x0(r29)
    li r3, 0x0
    b L_80224C58
    L_80224C44:
    addi r30, r30, 0x1
    cmpwi r30, 0x7f
    addi r31, r31, 0x40
    blt L_80224B64
    li r3, -0x4
    L_80224C58:
    lmw r25, 0x1c(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80224C6C(...) {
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
    bl fn_80220874
    cmpwi r3, 0x0
    bge L_80224CA4
    b L_80224D74
    L_80224CA4:
    lwz r26, 0x14(r1)
    lwz r0, 0x0(r26)
    cmpwi r0, 0x0
    bne L_80224CBC
    li r26, -0x3
    b L_80224D14
    L_80224CBC:
    mr r3, r26
    bl fn_802223B8
    addi r27, r3, 0x0
    li r28, 0x0
    L_80224CCC:
    addi r3, r26, 0x0
    addi r4, r27, 0x0
    bl fn_80224860
    cmpwi r3, 0x0
    blt L_80224D00
    addi r3, r27, 0x0
    addi r4, r25, 0x0
    bl fn_802247F8
    cmpwi r3, 0x0
    beq L_80224D00
    addi r31, r28, 0x0
    li r26, 0x0
    b L_80224D14
    L_80224D00:
    addi r28, r28, 0x1
    cmpwi r28, 0x7f
    addi r27, r27, 0x40
    blt L_80224CCC
    li r26, -0x4
    L_80224D14:
    cmpwi r26, 0x0
    blt L_80224D68
    lwz r3, 0x14(r1)
    bl fn_802223B8
    slwi r0, r31, 6
    add r5, r3, r0
    lhz r4, 0x36(r5)
    cmplwi r4, 0x5
    blt L_80224D48
    lwz r3, 0x14(r1)
    lhz r0, 0x10(r3)
    cmplw r4, r0
    blt L_80224D50
    L_80224D48:
    li r26, -0x6
    b L_80224D68
    L_80224D50:
    stw r29, 0x0(r30)
    li r0, 0x0
    stw r31, 0x4(r30)
    stw r0, 0x8(r30)
    lhz r0, 0x36(r5)
    sth r0, 0x10(r30)
    L_80224D68:
    lwz r3, 0x14(r1)
    mr r4, r26
    bl fn_8022092C
    L_80224D74:
    lmw r25, 0x1c(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80224D88(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    addi r4, r1, 0xc
    lwz r3, 0x0(r3)
    bl fn_80220874
    cmpwi r3, 0x0
    bge L_80224DB4
    b L_80224DC8
    L_80224DB4:
    li r0, -0x1
    stw r0, 0x0(r31)
    li r4, 0x0
    lwz r3, 0xc(r1)
    bl fn_8022092C
    L_80224DC8:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80224DDC(...) {
    nofralloc
    li r3, 0x0
    blr
}
