extern void fn_80129DE8(...);
extern unsigned char lbl_8026F300;

asm void fn_80129DE8(...) {
    nofralloc
    lis r3, lbl_8026F300@ha
    addi r3, r3, lbl_8026F300@l
    addi r3, r3, 0x197
    blr
}
