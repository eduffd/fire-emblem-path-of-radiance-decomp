extern void fn_8009E730(...);
extern void fn_8009E74C(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80364824;

asm void fn_8009E730(...) {
    nofralloc
    lbz r0, lbl_80364824(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E744
    li r3, 0x0
    L_8009E744:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E74C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x399
    blr
}
