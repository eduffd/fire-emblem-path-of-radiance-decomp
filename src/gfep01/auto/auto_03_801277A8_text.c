extern void fn_801277A8(...);
extern void fn_8011E360(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_803753B0;

asm void fn_801277A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027E420@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_8027E420@l
    mr r4, r3
    lwz r0, lbl_803753B0(r0)
    addi r3, r5, 0x4e8
    ori r0, r0, 0x800
    stw r0, lbl_803753B0(r0)
    bl fn_8011E360
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
