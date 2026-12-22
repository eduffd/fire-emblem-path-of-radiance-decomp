extern void fn_800A1FC8(...);
extern void fn_800A1FE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803759CC;

asm void fn_800A1FC8(...) {
    nofralloc
    lbz r0, lbl_803759CC(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A1FDC
    li r3, 0x0
    L_800A1FDC:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A1FE4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x41c
    blr
}
