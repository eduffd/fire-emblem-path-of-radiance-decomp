extern void fn_80179D54(...);
extern void fn_80179D80(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_802819F0;

asm void fn_80179D54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x5c1
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179D80(...) {
    nofralloc
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    addi r3, r3, 0x5ca
    blr
}
