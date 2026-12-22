extern void fn_8016CBAC(...);
extern void fn_8000CBC8(...);
extern void fn_80040A0C(...);
extern unsigned char lbl_8029E598;

asm void fn_8016CBAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80040A0C
    cmplwi r3, 0x0
    beq L_8016CBDC
    lis r3, lbl_8029E598@ha
    mr r4, r31
    addi r3, r3, lbl_8029E598@l
    bl fn_8000CBC8
    L_8016CBDC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
