extern void fn_800A1ECC(...);
extern void fn_800A1EE8(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803750C4;

asm void fn_800A1ECC(...) {
    nofralloc
    lbz r0, lbl_803750C4(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A1EE0
    li r3, 0x0
    L_800A1EE0:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A1EE8(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x3f9
    blr
}
