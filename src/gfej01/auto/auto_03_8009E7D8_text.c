extern void fn_8009E7D8(...);
extern void fn_8009E7F4(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80365105;

asm void fn_8009E7D8(...) {
    nofralloc
    lbz r0, lbl_80365105(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E7EC
    li r3, 0x0
    L_8009E7EC:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E7F4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x3b9
    blr
}
