extern void fn_800A1F20(...);
extern void fn_800A1F3C(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803759CF;

asm void fn_800A1F20(...) {
    nofralloc
    lbz r0, lbl_803759CF(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A1F34
    li r3, 0x0
    L_800A1F34:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A1F3C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x404
    blr
}
