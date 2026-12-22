extern void fn_80127808(...);
extern void fn_8012783C(...);
extern void fn_80127860(...);
extern void fn_80127894(...);
extern void fn_8000BDCC(...);
extern void fn_801064C4(...);
extern void fn_8011B63C(...);
extern void fn_8011B670(...);
extern void fn_8016AC80(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_8033A708;

asm void fn_80127808(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x501
    bl fn_8000BDCC
    bl fn_8016AC80
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012783C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8011B63C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127860(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x501
    bl fn_8000BDCC
    bl fn_8011B670
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127894(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r4, lbl_8033A708@l
    addi r3, r3, 0x84
    clrlwi r4, r0, 24
    bl fn_801064C4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}
