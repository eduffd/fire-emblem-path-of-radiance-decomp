extern void fn_8013F51C(...);
extern unsigned char lbl_8027FFE8;

asm void fn_8013F51C(...) {
    nofralloc
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x56
    blr
}
