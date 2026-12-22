extern void fn_8009E8D4(...);
extern void fn_8009E8F0(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80365102;

asm void fn_8009E8D4(...) {
    nofralloc
    lbz r0, lbl_80365102(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E8E8
    li r3, 0x0
    L_8009E8E8:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E8F0(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x3ee
    blr
}
