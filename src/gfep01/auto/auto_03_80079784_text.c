extern void fn_80079784(...);
extern void fn_800797B0(...);
extern void fn_800797DC(...);
extern void fn_80079840(...);
extern void fn_80079880(...);
extern void fn_8000E20C(...);
extern void fn_80024464(...);
extern void fn_800BEF7C(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8031C658;

asm void fn_80079784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x577
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800797B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x57f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800797DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80079804
    li r3, 0x3
    b L_80079830
    L_80079804:
    lwz r5, 0x0(r3)
    li r3, 0x29
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_800BEF7C
    clrlwi r3, r3, 24
    li r0, 0x3
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80079830:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079840(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802F99A8@ha
    lis r3, lbl_8031C658@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802F99A8@l
    li r0, 0x29
    addi r3, r3, lbl_8031C658@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80079880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x588
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
