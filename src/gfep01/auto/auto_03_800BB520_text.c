extern void fn_800BB520(...);
extern void fn_800BB584(...);
extern void fn_8000BDCC(...);
extern void fn_800C0C6C(...);
extern void fn_8011E14C(...);
extern void fn_8011E1F4(...);
extern void fn_8011E360(...);
extern void fn_8011E4A0(...);
extern unsigned char lbl_80277EC8;

asm void fn_800BB520(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80277EC8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80277EC8@l
    addi r3, r3, 0xa75
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_800BB55C
    mr r3, r31
    bl fn_8011E1F4
    li r3, 0x1
    b L_800BB570
    L_800BB55C:
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r31
    bl fn_8011E360
    li r3, 0x1
    L_800BB570:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB584(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80277EC8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80277EC8@l
    addi r3, r3, 0xa75
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_800BB5C0
    mr r3, r31
    bl fn_8011E14C
    li r3, 0x1
    b L_800BB5D4
    L_800BB5C0:
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r31
    bl fn_8011E4A0
    li r3, 0x1
    L_800BB5D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
