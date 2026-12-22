extern void fn_8016C02C(...);
extern void fn_8016C058(...);
extern void fn_8016C068(...);
extern void fn_8016C0AC(...);
extern void fn_8016C0D8(...);
extern void fn_8000C198(...);
extern void fn_8000C1E8(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_802814B8;
extern unsigned char lbl_8029DEAC;

asm void fn_8016C02C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1ff
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016C058(...) {
    nofralloc
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x209
    blr
}

asm void fn_8016C068(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029DEAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029DEAC@l
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_8000C1E8
    stw r31, 0x50(r3)
    li r4, 0xc
    bl fn_8000C198
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016C0AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x211
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016C0D8(...) {
    nofralloc
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x21a
    blr
}
