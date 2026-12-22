extern void fn_80127B0C(...);
extern void fn_80127B30(...);
extern void fn_80127B54(...);
extern void fn_80127BB4(...);
extern void fn_80127BDC(...);
extern void fn_80127C08(...);
extern void fn_8000BDCC(...);
extern void fn_8000BF7C(...);
extern void fn_8000CC18(...);
extern void fn_8003FE6C(...);
extern void fn_8008ECF0(...);
extern void fn_8011E044(...);
extern void fn_8011E2D4(...);
extern void fn_8011E360(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_8029A4E0;

asm void fn_80127B0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8003FE6C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127B30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8011E044
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127B54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027E420@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027E420@l
    addi r3, r3, 0x50c
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_80127B90
    mr r3, r31
    bl fn_8011E2D4
    li r3, 0x1
    b L_80127BA0
    L_80127B90:
    mr r3, r31
    li r4, 0x0
    bl fn_8011E360
    li r3, 0x1
    L_80127BA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127BB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_8008ECF0
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127BDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A4E0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A4E0@l
    bl fn_8000BF7C
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127C08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A4E0@ha
    li r4, 0x4
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A4E0@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
