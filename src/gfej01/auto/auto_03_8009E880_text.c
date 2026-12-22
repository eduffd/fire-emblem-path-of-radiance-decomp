extern void fn_8009E880(...);
extern void fn_8009E89C(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80365103;

asm void fn_8009E880(...) {
    nofralloc
    lbz r0, lbl_80365103(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E894
    li r3, 0x0
    L_8009E894:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E89C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x3db
    blr
}
