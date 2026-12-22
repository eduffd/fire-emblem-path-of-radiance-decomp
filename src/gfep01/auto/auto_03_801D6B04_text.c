extern void fn_801D6B04(...);
extern void fn_801D6B38(...);
extern void fn_801D6BA0(...);
extern void fn_8000CBC8(...);
extern void fn_801E67A4(...);
extern void fn_801E67D8(...);
extern unsigned char lbl_802A3F3C;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80376590;

asm void fn_801D6B04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A3F3C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802A3F3C@l
    bl fn_8000CBC8
    li r0, 0x2
    stw r0, 0x34(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D6B38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803753B0(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801D6B6C
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E67A4
    clrlwi. r0, r3, 24
    beq L_801D6B8C
    L_801D6B6C:
    lis r3, lbl_802A3F3C@ha
    mr r4, r31
    addi r3, r3, lbl_802A3F3C@l
    bl fn_8000CBC8
    li r4, 0x1
    li r0, 0x0
    stw r4, 0x34(r3)
    stw r0, lbl_80376590(r0)
    L_801D6B8C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D6BA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8033BFB8@l
    bl fn_801E67D8
    lis r3, lbl_802A3F3C@ha
    mr r4, r31
    addi r3, r3, lbl_802A3F3C@l
    bl fn_8000CBC8
    li r0, 0x0
    stw r0, 0x34(r3)
    stw r0, lbl_80376590(r0)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
