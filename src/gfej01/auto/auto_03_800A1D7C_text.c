extern void fn_800A1D7C(...);
extern void fn_800A1D8C(...);
extern unsigned char lbl_80267E60;

asm void fn_800A1D7C(...) {
    nofralloc
    lis r3, lbl_80267E60@ha
    addi r3, r3, lbl_80267E60@l
    addi r3, r3, 0x8
    blr
}

asm void fn_800A1D8C(...) {
    nofralloc
    li r3, 0x0
    blr
}
