extern void fn_80128CD4(...);
extern void fn_80128D00(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_8027E420;

asm void fn_80128CD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x688
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80128D00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x691
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
