extern void fn_801012FC(...);
extern unsigned char lbl_8026CFB0;

asm void fn_801012FC(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xc1
    blr
}
