extern void fn_800E8EF0(...);
extern void fn_800C4888(...);
extern void fn_800CA2C4(...);
extern void fn_800E4E38(...);
extern unsigned char lbl_80298200;

asm void fn_800E8EF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800E8F44
    lis r4, lbl_80298200@ha
    addi r3, r30, 0xac
    addi r0, r4, lbl_80298200@l
    li r4, -0x1
    stw r0, 0x40(r30)
    bl fn_800CA2C4
    mr r3, r30
    li r4, 0x0
    bl fn_800E4E38
    extsh. r0, r31
    ble L_800E8F44
    mr r3, r30
    bl fn_800C4888
    L_800E8F44:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
