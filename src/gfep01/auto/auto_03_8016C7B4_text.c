extern void fn_8016C7B4(...);
extern unsigned char lbl_802814B8;

asm void fn_8016C7B4(...) {
    nofralloc
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x28c
    blr
}
