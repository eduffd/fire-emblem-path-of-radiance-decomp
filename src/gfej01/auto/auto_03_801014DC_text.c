extern void fn_801014DC(...);
extern unsigned char lbl_8026CFB0;

asm void fn_801014DC(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0x148
    blr
}
