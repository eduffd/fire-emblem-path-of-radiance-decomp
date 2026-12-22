extern void fn_800739F0(...);
extern void fn_80073A44(...);
extern void fn_80073A98(...);
extern void fn_80073AEC(...);
extern void fn_801E0C38(...);
extern unsigned char lbl_80274C38;
extern unsigned char lbl_8031C410;

asm void fn_800739F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274C38@ha
    lis r5, lbl_8031C410@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80274C38@l
    addi r4, r4, 0x192
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8031C410@l
    li r5, 0x0
    li r7, 0x0
    bl fn_801E0C38
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073A44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274C38@ha
    lis r5, lbl_8031C410@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80274C38@l
    addi r4, r4, 0x1a1
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8031C410@l
    li r5, 0x0
    li r7, 0x0
    bl fn_801E0C38
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073A98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274C38@ha
    lis r5, lbl_8031C410@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80274C38@l
    addi r4, r4, 0x1b2
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8031C410@l
    li r5, 0x0
    li r7, 0x0
    bl fn_801E0C38
    li r0, -0x2
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073AEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274C38@ha
    lis r5, lbl_8031C410@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80274C38@l
    addi r4, r4, 0x146
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8031C410@l
    li r5, 0x0
    li r7, 0x0
    bl fn_801E0C38
    li r0, -0x3
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
