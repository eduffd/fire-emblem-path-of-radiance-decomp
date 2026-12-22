extern void fn_800A1F74(...);
extern void fn_800A1F90(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803759CD;

asm void fn_800A1F74(...) {
    nofralloc
    lbz r0, lbl_803759CD(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A1F88
    li r3, 0x0
    L_800A1F88:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A1F90(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x40f
    blr
}
