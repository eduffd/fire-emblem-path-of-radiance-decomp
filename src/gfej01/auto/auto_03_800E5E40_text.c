extern void fn_800E5E40(...);
extern void fn_800C21CC(...);
extern void fn_800C7418(...);
extern void fn_800DDAF8(...);
extern unsigned char lbl_80288D68;

asm void fn_800E5E40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800E5EA0
    lis r4, lbl_80288D68@ha
    addi r3, r30, 0x30
    addi r0, r4, lbl_80288D68@l
    li r4, -0x1
    stw r0, 0x10(r30)
    bl fn_800C7418
    addi r3, r30, 0x14
    li r4, -0x1
    bl fn_800C7418
    mr r3, r30
    li r4, 0x0
    bl fn_800DDAF8
    extsh. r0, r31
    ble L_800E5EA0
    mr r3, r30
    bl fn_800C21CC
    L_800E5EA0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
