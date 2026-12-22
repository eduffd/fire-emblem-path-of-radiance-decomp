extern void fn_800A1D48(...);
extern void fn_800A1D64(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803750C5;

asm void fn_800A1D48(...) {
    nofralloc
    lbz r0, lbl_803750C5(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A1D5C
    li r3, 0x0
    L_800A1D5C:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A1D64(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x3c5
    blr
}
