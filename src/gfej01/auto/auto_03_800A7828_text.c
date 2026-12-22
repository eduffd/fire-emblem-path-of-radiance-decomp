extern void fn_800A7828(...);
extern void fn_800A7838(...);
extern void fn_800A7840(...);
extern void fn_800A7848(...);
extern void fn_800A7850(...);
extern void fn_800A7858(...);
extern unsigned char lbl_802681A8;

asm void fn_800A7828(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x99
    blr
}

asm void fn_800A7838(...) {
    nofralloc
    li r3, 0x100
    blr
}

asm void fn_800A7840(...) {
    nofralloc
    li r3, 0x48
    blr
}

asm void fn_800A7848(...) {
    nofralloc
    li r3, 0x18
    blr
}

asm void fn_800A7850(...) {
    nofralloc
    li r3, 0x140
    blr
}

asm void fn_800A7858(...) {
    nofralloc
    li r3, 0x0
    blr
}
