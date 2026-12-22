extern void fn_801E63C0(...);
extern void fn_800056CC(...);
extern void fn_8000CBC8(...);
extern unsigned char lbl_802887F8;
extern unsigned char lbl_802A4040;

asm void fn_801E63C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802887F8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_802887F8@l
    addi r3, r3, 0x1af
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802A4040@ha
    mr r4, r31
    addi r3, r3, lbl_802A4040@l
    bl fn_8000CBC8
    lwz r0, 0x0(r30)
    stw r0, 0x54(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
