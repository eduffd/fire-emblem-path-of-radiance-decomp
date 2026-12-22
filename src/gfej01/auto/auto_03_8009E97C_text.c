extern void fn_8009E97C(...);
extern void fn_8009E998(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80365101;

asm void fn_8009E97C(...) {
    nofralloc
    lbz r0, lbl_80365101(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E990
    li r3, 0x0
    L_8009E990:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E998(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x40c
    blr
}
