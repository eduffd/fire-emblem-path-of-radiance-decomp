extern void fn_80104118(...);
extern unsigned char lbl_8027C790;

asm void fn_80104118(...) {
    nofralloc
    lis r3, lbl_8027C790@ha
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0x109
    blr
}
