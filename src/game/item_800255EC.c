
extern unsigned char lbl_80268D90[];

asm void fn_800255F4(...) {
    nofralloc
    lis r3, lbl_80268D90@ha
    addi r3, r3, lbl_80268D90@l
    addi r3, r3, 0x61
    blr
}
