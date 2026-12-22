extern void fn_800A201C(...);
extern void fn_800A2038(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803759CB;

asm void fn_800A201C(...) {
    nofralloc
    lbz r0, lbl_803759CB(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A2030
    li r3, 0x0
    L_800A2030:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A2038(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x42e
    blr
}
