extern void fn_8009E928(...);
extern void fn_8009E944(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80365106;

asm void fn_8009E928(...) {
    nofralloc
    lbz r0, lbl_80365106(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_8009E93C
    li r3, 0x0
    L_8009E93C:
    clrlwi r3, r3, 24
    blr
}

asm void fn_8009E944(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x3f5
    blr
}
