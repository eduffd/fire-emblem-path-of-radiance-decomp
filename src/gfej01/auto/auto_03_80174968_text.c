extern void fn_80174968(...);
extern unsigned char lbl_802717A8;

asm void fn_80174968(...) {
    nofralloc
    lis r3, lbl_802717A8@ha
    addi r3, r3, lbl_802717A8@l
    addi r3, r3, 0x431
    blr
}
