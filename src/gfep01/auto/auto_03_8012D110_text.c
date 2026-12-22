extern void fn_8012D110(...);
extern unsigned char lbl_8027ED98;

asm void fn_8012D110(...) {
    nofralloc
    lis r3, lbl_8027ED98@ha
    addi r3, r3, lbl_8027ED98@l
    addi r3, r3, 0x1d5
    blr
}
