extern void fn_80178FF4(...);
extern void fn_80179020(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_802819F0;

asm void fn_80178FF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x501
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80179020(...) {
    nofralloc
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    addi r3, r3, 0x50b
    blr
}
