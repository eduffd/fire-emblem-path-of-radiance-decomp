extern void fn_80032EEC(...);
extern unsigned char lbl_80272398;

asm void fn_80032EEC(...) {
    nofralloc
    lis r3, lbl_80272398@ha
    addi r3, r3, lbl_80272398@l
    addi r3, r3, 0x150
    blr
}
