extern void fn_801EFDC8(...);
extern void fn_801EFDF4(...);
extern void fn_801EFE04(...);
extern void fn_801EFE18(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_80288CF8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_80376668;

asm void fn_801EFDC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x35f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFDF4(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x370
    blr
}

asm void fn_801EFE04(...) {
    nofralloc
    lbz r0, lbl_80376668(r0)
    subfic r0, r0, 0x80
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801EFE18(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x80
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
