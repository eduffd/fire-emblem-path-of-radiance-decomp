extern void fn_8014B608(...);
extern void fn_8014B610(...);
extern void fn_8014B618(...);
extern void fn_8014B620(...);
extern void fn_8014B630(...);
extern unsigned char lbl_80280600;

asm void fn_8014B608(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_8014B610(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_8014B618(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_8014B620(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0xd3
    blr
}

asm void fn_8014B630(...) {
    nofralloc
    lis r3, lbl_80280600@ha
    addi r3, r3, lbl_80280600@l
    addi r3, r3, 0x100
    blr
}
