extern void fn_8010115C(...);
extern unsigned char lbl_8026CFB0;

asm void fn_8010115C(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xa0
    blr
}
