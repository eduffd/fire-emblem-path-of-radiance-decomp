extern void fn_8013F618(...);
extern void fn_8013F628(...);
extern void fn_8013F638(...);
extern unsigned char lbl_8027FFE8;

asm void fn_8013F618(...) {
    nofralloc
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x73
    blr
}

asm void fn_8013F628(...) {
    nofralloc
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x83
    blr
}

asm void fn_8013F638(...) {
    nofralloc
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x93
    blr
}
