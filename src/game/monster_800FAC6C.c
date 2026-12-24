
extern void fn_8002F62C(...);
extern void fn_800FB9C0(...);
extern void fn_80102DFC(...);
extern unsigned char BMapMenuState[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032B3C0[];
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FAD94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    stw r0, 0x24(r1)
    addi r4, r4, BMapMenuState@l
    stmw r27, 0xc(r1)
    mr r31, r3
    lwz r30, lbl_803678F8(r0)
    lbz r28, 0xd(r4)
    lwz r3, 0x10(r30)
    lbz r27, 0xe(r4)
    extsb r28, r28
    neg r0, r3
    lwz r29, 0xc(r30)
    or r0, r0, r3
    extsb r27, r27
    srwi r6, r0, 31
    mr r5, r29
    mr r3, r28
    mr r4, r27
    bl fn_80102DFC
    clrlwi. r0, r3, 24
    beq LE4C
    lwz r0, 0x10(r30)
    mr r6, r27
    cmpwi r0, 0x0
    beq LE28
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F62C
    lbz r28, 0x0(r3)
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    extsb r28, r28
    bl fn_8002F62C
    lbz r6, 0x1(r3)
    extsb r6, r6
    LE28:
    mr r4, r31
    clrlwi r3, r29, 24
    extsb r5, r28
    extsb r6, r6
    li r7, -0x1
    li r8, 0x0
    li r9, 0x0
    bl fn_800FB9C0
    b LE68
    LE4C:
    lwz r0, 0x4(r30)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    li r4, 0x9
    slwi r0, r0, 2
    add r3, r3, r0
    stw r4, 0x8(r3)
    LE68:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LE84
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LE90
    LE84:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LE90:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}