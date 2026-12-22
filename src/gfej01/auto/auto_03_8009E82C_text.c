extern void fn_8009E82C(...);
extern void fn_8009E848(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80365104;

asm void fn_8009E82C(...) {
    nofralloc
    lbz r0, lbl_80365104(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E840
    li r3, 0x0
    L_8009E840:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E848(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x3c6
    blr
}
