extern void fn_8022B49C(...);
extern unsigned char lbl_8029CB68;

asm void fn_8022B49C(...) {
    nofralloc
    cmpwi r3, -0x1
    bne L_8022B4AC
    li r3, -0x1
    blr
    L_8022B4AC:
    lis r4, lbl_8029CB68@ha
    clrlwi r0, r3, 24
    addi r3, r4, lbl_8029CB68@l
    lbzx r3, r3, r0
    blr
}
