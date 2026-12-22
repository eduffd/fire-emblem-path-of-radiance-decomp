extern void fn_80129C34(...);
extern unsigned char lbl_8026F300;

asm void fn_80129C34(...) {
    nofralloc
    lis r3, lbl_8026F300@ha
    addi r3, r3, lbl_8026F300@l
    addi r3, r3, 0x149
    blr
}
