extern void fn_8009E5AC(...);
extern void fn_8009E5C8(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80364825;

asm void fn_8009E5AC(...) {
    nofralloc
    lbz r0, lbl_80364825(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E5C0
    li r3, 0x0
    L_8009E5C0:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E5C8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x361
    blr
}
