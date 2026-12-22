extern void fn_800E086C(...);
extern void fn_800E08FC(...);
extern void fn_800E098C(...);
extern void fn_800C4888(...);
extern void fn_800DFAA4(...);
extern void fn_800DFAE4(...);
extern unsigned char lbl_80297F98;

asm void fn_800E086C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    lwz r3, 0x4(r3)
    subi r30, r3, 0x1
    slwi r31, r30, 2
    b L_800E08DC
    L_800E0898:
    lwz r3, 0x8(r27)
    mr r4, r28
    lwzx r3, r3, r31
    bl fn_800DFAE4
    clrlwi. r0, r3, 24
    beq L_800E08D4
    lwz r3, 0x8(r27)
    mr r4, r29
    lwzx r3, r3, r31
    bl fn_800DFAA4
    clrlwi. r0, r3, 24
    beq L_800E08D4
    lwz r3, 0x8(r27)
    lwzx r3, r3, r31
    b L_800E08E8
    L_800E08D4:
    subi r30, r30, 0x1
    subi r31, r31, 0x4
    L_800E08DC:
    cmpwi r30, 0x0
    bge L_800E0898
    li r3, 0x0
    L_800E08E8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E08FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    li r30, 0x0
    li r31, 0x0
    b L_800E0968
    L_800E0924:
    lwz r3, 0x8(r27)
    mr r4, r28
    lwzx r3, r3, r31
    bl fn_800DFAE4
    clrlwi. r0, r3, 24
    beq L_800E0960
    lwz r3, 0x8(r27)
    mr r4, r29
    lwzx r3, r3, r31
    bl fn_800DFAA4
    clrlwi. r0, r3, 24
    beq L_800E0960
    lwz r3, 0x8(r27)
    lwzx r3, r3, r31
    b L_800E0978
    L_800E0960:
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    L_800E0968:
    lwz r0, 0x4(r27)
    cmpw r30, r0
    blt L_800E0924
    li r3, 0x0
    L_800E0978:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E098C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800E09F8
    lis r4, lbl_80297F98@ha
    addi r0, r4, lbl_80297F98@l
    stw r0, 0x10(r30)
    lwz r12, 0x10(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    cmplwi r30, 0x0
    beq L_800E09E8
    beq L_800E09E8
    beq L_800E09E8
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_800E09E8
    bl fn_800C4888
    L_800E09E8:
    extsh. r0, r31
    ble L_800E09F8
    mr r3, r30
    bl fn_800C4888
    L_800E09F8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
