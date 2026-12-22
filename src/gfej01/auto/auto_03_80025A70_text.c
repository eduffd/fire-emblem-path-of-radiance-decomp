extern void fn_80025A70(...);
extern void fn_80025A98(...);
extern void fn_80025AD8(...);
extern void fn_800195E8(...);
extern void fn_80033D7C(...);
extern void fn_8008FBEC(...);
extern void fn_8008FC60(...);
extern void fn_801A2994(...);
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032EEFC;

asm void fn_80025A70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032EEFC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A2994
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025A98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    lis r5, lbl_8032EEFC@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    mr r6, r3
    addi r3, r5, lbl_8032EEFC@l
    lwz r4, 0x0(r4)
    li r5, 0xa
    li r7, 0x1
    bl fn_80033D7C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80025AD8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x30(r3)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_800195E8
    lis r4, lbl_802ED5C8@ha
    addi r4, r4, lbl_802ED5C8@l
    lwz r4, 0x0(r4)
    lwz r4, 0x190(r4)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x1
    beq L_80025B28
    mr r4, r31
    bl fn_8008FC60
    b L_80025B30
    L_80025B28:
    mr r4, r31
    bl fn_8008FBEC
    L_80025B30:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
