extern void fn_80031E3C(...);
extern unsigned char lbl_802634A8;

asm void fn_80031E3C(...) {
    nofralloc
    lis r3, lbl_802634A8@ha
    addi r3, r3, lbl_802634A8@l
    addi r3, r3, 0x13c
    blr
}
