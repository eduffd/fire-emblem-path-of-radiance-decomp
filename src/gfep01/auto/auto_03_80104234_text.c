extern void fn_80104234(...);
extern unsigned char lbl_8027C790;

asm void fn_80104234(...) {
    nofralloc
    lis r3, lbl_8027C790@ha
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0x17c
    blr
}
