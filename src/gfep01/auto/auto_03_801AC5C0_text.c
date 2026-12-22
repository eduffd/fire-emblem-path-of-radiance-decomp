extern void fn_801AC5C0(...);
extern void fn_8000BEC0(...);
extern unsigned char lbl_80285418;

asm void fn_801AC5C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80285418@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80285418@l
    lbz r0, 0x30(r3)
    ori r0, r0, 0x1
    stb r0, 0x30(r3)
    addi r3, r4, 0x2d6
    bl fn_8000BEC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
