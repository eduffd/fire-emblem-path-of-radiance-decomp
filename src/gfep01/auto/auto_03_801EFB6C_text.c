extern void fn_801EFB6C(...);
extern void fn_801EFB98(...);
extern void fn_801EFBA8(...);
extern void fn_801EFBBC(...);
extern void fn_801EFBD4(...);
extern void fn_801EFC00(...);
extern void fn_801EFC10(...);
extern void fn_801EFC24(...);
extern void fn_801EFC3C(...);
extern void fn_801EFC68(...);
extern void fn_801EFC78(...);
extern void fn_801EFC8C(...);
extern void fn_801EFCA4(...);
extern void fn_801EFCD0(...);
extern void fn_801EFCE0(...);
extern void fn_801EFCF4(...);
extern void fn_801EFD0C(...);
extern void fn_801EFD38(...);
extern void fn_801EFD48(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_80288CF8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_80376668;

asm void fn_801EFB6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2dc
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFB98(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x2e4
    blr
}

asm void fn_801EFBA8(...) {
    nofralloc
    lbz r0, lbl_80376668(r0)
    subfic r0, r0, 0x85
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801EFBBC(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x85
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801EFBD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2ed
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFC00(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x2f6
    blr
}

asm void fn_801EFC10(...) {
    nofralloc
    lbz r0, lbl_80376668(r0)
    subfic r0, r0, 0x84
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801EFC24(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x84
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801EFC3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2ff
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFC68(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x30f
    blr
}

asm void fn_801EFC78(...) {
    nofralloc
    lbz r0, lbl_80376668(r0)
    subfic r0, r0, 0x83
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801EFC8C(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x83
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801EFCA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x31a
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFCD0(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x326
    blr
}

asm void fn_801EFCE0(...) {
    nofralloc
    lbz r0, lbl_80376668(r0)
    subfic r0, r0, 0x82
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801EFCF4(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x82
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801EFD0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x332
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFD38(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x33f
    blr
}

asm void fn_801EFD48(...) {
    nofralloc
    li r3, 0x2
    blr
}
