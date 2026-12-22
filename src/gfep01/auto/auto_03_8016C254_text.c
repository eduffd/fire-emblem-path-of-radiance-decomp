extern void fn_8016C254(...);
extern void fn_8016C264(...);
extern void fn_8016C2BC(...);
extern void fn_8016C2E8(...);
extern void fn_8000C198(...);
extern void fn_8000C1E8(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_802814B8;
extern unsigned char lbl_8029DEAC;

asm void fn_8016C254(...) {
    nofralloc
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x23f
    blr
}

asm void fn_8016C264(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L_8016C28C
    li r3, 0x0
    b L_8016C2A8
    L_8016C28C:
    lis r3, lbl_8029DEAC@ha
    addi r3, r3, lbl_8029DEAC@l
    bl fn_8000C1E8
    stw r31, 0x50(r3)
    li r4, 0xd
    bl fn_8000C198
    li r3, 0x4
    L_8016C2A8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016C2BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x248
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016C2E8(...) {
    nofralloc
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x254
    blr
}
