extern void fn_8014B760(...);
extern void fn_8014B770(...);
extern void fn_8014B778(...);
extern void fn_8014B780(...);
extern unsigned char lbl_80280600;

asm void fn_8014B760(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x109
    blr
}

asm void fn_8014B770(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_8014B778(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014B780(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x118
    blr
}
