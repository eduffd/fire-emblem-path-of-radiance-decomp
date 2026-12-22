extern void fn_8002EAC8(...);
extern unsigned char lbl_80263380;

asm void fn_8002EAC8(...) {
    nofralloc
    lis r3, lbl_80263380@ha
    addi r3, r3, lbl_80263380@l
    addi r3, r3, 0xce
    blr
}
