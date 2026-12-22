extern void fn_800AB58C(...);
extern void fn_800AB5C4(...);
extern void fn_800AB61C(...);
extern void fn_8001BDA4(...);
extern void fn_8001BF18(...);
extern void fn_800C21CC(...);
extern void fn_80226998(...);
extern unsigned char lbl_80310B8C;

asm void fn_800AB58C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80310B8C@ha
    lis r4, fn_800AB5C4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80310B8C@l
    li r5, 0x10
    addi r4, r4, fn_800AB5C4@l
    li r6, 0x10
    bl fn_80226998
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AB5C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800AB600
    addi r3, r30, 0x4
    li r4, -0x1
    bl fn_8001BDA4
    extsh. r0, r31
    ble L_800AB600
    mr r3, r30
    bl fn_800C21CC
    L_800AB600:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AB61C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x4
    bl fn_8001BF18
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
