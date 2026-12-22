extern void fn_80025764(...);
extern void fn_80025774(...);
extern unsigned char lbl_80271B20;

asm void fn_80025764(...) {
    nofralloc
    lis r3, lbl_80271B20@ha
    addi r3, r3, lbl_80271B20@l
    addi r3, r3, 0x43
    blr
}

asm void fn_80025774(...) {
    nofralloc
    lis r3, lbl_80271B20@ha
    addi r3, r3, lbl_80271B20@l
    addi r3, r3, 0x51
    blr
}
