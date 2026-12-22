extern void fn_800257A4(...);
extern unsigned char lbl_80271B20;

asm void fn_800257A4(...) {
    nofralloc
    lis r3, lbl_80271B20@ha
    addi r3, r3, lbl_80271B20@l
    addi r3, r3, 0x71
    blr
}
