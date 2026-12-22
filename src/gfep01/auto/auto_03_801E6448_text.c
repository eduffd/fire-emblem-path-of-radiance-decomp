extern void fn_801E6448(...);
extern void fn_800056CC(...);
extern void fn_800EA330(...);
extern unsigned char lbl_802887F8;

asm void fn_801E6448(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802887F8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x1c5
    stw r31, 0xc(r1)
    mr r31, r4
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_800EA330
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
