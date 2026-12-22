extern void fn_80073474(...);
extern void fn_800734A8(...);
extern void fn_800734E0(...);
extern void fn_80073518(...);
extern void fn_80073554(...);
extern void fn_8007356C(...);
extern void fn_800735A0(...);
extern void fn_80073614(...);
extern void fn_8000BDCC(...);
extern void fn_8000CBC8(...);
extern void fn_8001D410(...);
extern void fn_80023EB4(...);
extern void fn_80024464(...);
extern void fn_80037EF4(...);
extern void fn_8007485C(...);
extern void fn_80093034(...);
extern void fn_80186AD0(...);
extern void fn_801D6B38(...);
extern unsigned char lbl_80274C38;
extern unsigned char lbl_80290D58;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803754DA;
extern unsigned char lbl_80375644;

asm void fn_80073474(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    bl fn_80037EF4
    bl fn_8001D410
    bl fn_80093034
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800734A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    li r5, 0x4
    li r6, 0x0
    lwz r3, 0x4(r3)
    bl fn_80186AD0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800734E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    li r5, 0x4
    li r6, 0x0
    lwz r3, 0x0(r3)
    bl fn_80186AD0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073518(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802F99A8@l
    li r0, 0x0
    stb r0, 0x8(r4)
    mr r4, r3
    la r3, lbl_80375644
    bl fn_80024464
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073554(...) {
    nofralloc
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x54(r3)
    clrlwi r0, r0, 25
    stb r0, 0x54(r3)
    blr
}

asm void fn_8007356C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0x54(r4)
    ori r0, r0, 0x80
    stb r0, 0x54(r4)
    bl fn_801D6B38
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800735A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L_80073600
    lbz r0, lbl_803754DA(r0)
    rlwinm. r0, r0, 0, 28, 28
    beq L_800735D4
    b L_80073600
    L_800735D4:
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x11a
    bl fn_8000BDCC
    mr. r31, r3
    beq L_80073600
    bl fn_80023EB4
    lis r3, lbl_80290D58@ha
    mr r4, r31
    addi r3, r3, lbl_80290D58@l
    bl fn_8000CBC8
    L_80073600:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073614(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    li r0, 0x1
    addi r4, r4, lbl_802F99A8@l
    stb r0, 0x8(r4)
    bl fn_8007485C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
