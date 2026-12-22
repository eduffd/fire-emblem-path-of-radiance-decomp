extern void fn_80147C78(...);
extern void fn_80147C80(...);
extern void fn_80147C88(...);
extern void fn_80147C90(...);
extern void fn_80147CA0(...);
extern unsigned char lbl_802708A8;

asm void fn_80147C78(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_80147C80(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_80147C88(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_80147C90(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x90
    blr
}

asm void fn_80147CA0(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xbe
    blr
}
