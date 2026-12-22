extern void fn_80101418(...);
extern unsigned char lbl_8026CFB0;

asm void fn_80101418(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0x135
    blr
}
