extern void fn_800DD9D8(...);
extern void fn_800DDA68(...);
extern void fn_800DDAF8(...);
extern void fn_800C21CC(...);
extern void fn_800DCC10(...);
extern void fn_800DCC50(...);
extern unsigned char lbl_80288B50;

asm void fn_800DD9D8(...) {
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
    b L_800DDA48
    L_800DDA04:
    lwz r3, 0x8(r27)
    mr r4, r28
    lwzx r3, r3, r31
    bl fn_800DCC50
    clrlwi. r0, r3, 24
    beq L_800DDA40
    lwz r3, 0x8(r27)
    mr r4, r29
    lwzx r3, r3, r31
    bl fn_800DCC10
    clrlwi. r0, r3, 24
    beq L_800DDA40
    lwz r3, 0x8(r27)
    lwzx r3, r3, r31
    b L_800DDA54
    L_800DDA40:
    subi r30, r30, 0x1
    subi r31, r31, 0x4
    L_800DDA48:
    cmpwi r30, 0x0
    bge L_800DDA04
    li r3, 0x0
    L_800DDA54:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800DDA68(...) {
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
    b L_800DDAD4
    L_800DDA90:
    lwz r3, 0x8(r27)
    mr r4, r28
    lwzx r3, r3, r31
    bl fn_800DCC50
    clrlwi. r0, r3, 24
    beq L_800DDACC
    lwz r3, 0x8(r27)
    mr r4, r29
    lwzx r3, r3, r31
    bl fn_800DCC10
    clrlwi. r0, r3, 24
    beq L_800DDACC
    lwz r3, 0x8(r27)
    lwzx r3, r3, r31
    b L_800DDAE4
    L_800DDACC:
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    L_800DDAD4:
    lwz r0, 0x4(r27)
    cmpw r30, r0
    blt L_800DDA90
    li r3, 0x0
    L_800DDAE4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800DDAF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800DDB64
    lis r4, lbl_80288B50@ha
    addi r0, r4, lbl_80288B50@l
    stw r0, 0x10(r30)
    lwz r12, 0x10(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    cmplwi r30, 0x0
    beq L_800DDB54
    beq L_800DDB54
    beq L_800DDB54
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_800DDB54
    bl fn_800C21CC
    L_800DDB54:
    extsh. r0, r31
    ble L_800DDB64
    mr r3, r30
    bl fn_800C21CC
    L_800DDB64:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
