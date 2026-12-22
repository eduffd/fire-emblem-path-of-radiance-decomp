extern void fn_80168824(...);
extern unsigned char lbl_80271358;

asm void fn_80168824(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x204
    blr
}
