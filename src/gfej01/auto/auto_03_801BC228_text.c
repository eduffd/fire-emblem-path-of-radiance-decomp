extern void fn_801BC228(...);
extern unsigned char lbl_80275B48;

asm void fn_801BC228(...) {
    nofralloc
    lis r3, lbl_80275B48@ha
    addi r3, r3, lbl_80275B48@l
    addi r3, r3, 0x2c4
    blr
}
