extern void fn_801E5694(...);
extern void fn_801E56EC(...);
extern void fn_800056CC(...);
extern void fn_800C4B84(...);
extern void fn_800EA2E0(...);
extern unsigned char lbl_802887F8;

asm void fn_801E5694(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801E56D8
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x13b
    crclr 6
    bl fn_800056CC
    lwz r3, 0x0(r31)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x0(r31)
    L_801E56D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E56EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x199
    crclr 6
    bl fn_800056CC
    bl fn_800EA2E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
