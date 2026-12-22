extern void fn_801684DC(...);
extern unsigned char lbl_80271358;

asm void fn_801684DC(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x1e6
    blr
}
