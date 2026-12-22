extern void fn_8010132C(...);
extern unsigned char lbl_8026CFB0;

asm void fn_8010132C(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0x10b
    blr
}
