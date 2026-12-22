extern void fn_8009E694(...);
extern void fn_8009E6B8(...);
extern void fn_800185D0(...);
extern unsigned char lbl_80267650;

asm void fn_8009E694(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800185D0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E6B8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x378
    blr
}
