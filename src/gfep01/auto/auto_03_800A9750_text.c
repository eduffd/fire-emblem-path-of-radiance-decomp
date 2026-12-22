extern void fn_800A9750(...);
extern void fn_800A9760(...);
extern void fn_800A9768(...);
extern void fn_800A9770(...);
extern void fn_800A9778(...);
extern void fn_800A9780(...);
extern unsigned char lbl_802775D8;

asm void fn_800A9750(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x33
    blr
}

asm void fn_800A9760(...) {
    nofralloc
    li r3, 0x100
    blr
}

asm void fn_800A9768(...) {
    nofralloc
    li r3, 0x48
    blr
}

asm void fn_800A9770(...) {
    nofralloc
    li r3, 0x18
    blr
}

asm void fn_800A9778(...) {
    nofralloc
    li r3, 0x140
    blr
}

asm void fn_800A9780(...) {
    nofralloc
    li r3, 0x0
    blr
}
