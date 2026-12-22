extern void fn_80167DA0(...);
extern unsigned char lbl_80271358;

asm void fn_80167DA0(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x16f
    blr
}
