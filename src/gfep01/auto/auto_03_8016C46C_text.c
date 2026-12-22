extern void fn_8016C46C(...);
extern unsigned char lbl_802814B8;

asm void fn_8016C46C(...) {
    nofralloc
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x26e
    blr
}
