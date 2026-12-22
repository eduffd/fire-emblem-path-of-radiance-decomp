extern void fn_801011C4(...);
extern unsigned char lbl_8026CFB0;

asm void fn_801011C4(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xa9
    blr
}
