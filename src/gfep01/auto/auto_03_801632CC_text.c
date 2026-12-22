extern void fn_801632CC(...);
extern void fn_80163308(...);
extern void fn_8016338C(...);
extern void fn_801633EC(...);
extern void fn_80163468(...);
extern void fn_8005B8A8(...);
extern void fn_8005C74C(...);
extern void fn_8006F9B8(...);
extern void fn_8006FB14(...);
extern unsigned char lbl_8029DBF8;
extern unsigned char lbl_8029DC30;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80376378;
extern unsigned char lbl_8037637C;
extern unsigned char lbl_80376380;

asm void fn_801632CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80376380(r0)
    subic. r0, r3, 0x1
    stw r0, lbl_80376380(r0)
    bne L_801632F8
    la r3, lbl_80376378
    bl fn_8006F9B8
    la r3, lbl_8037637C
    bl fn_8006F9B8
    L_801632F8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80163308(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029DBF8@ha
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029DBF8@l
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8033BFB8@l
    stw r30, 0x8(r1)
    li r30, 0x0
    lbz r0, 0x44(r31)
    clrlslwi r0, r0, 24, 3
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_80163370
    lbz r0, 0x44(r31)
    lis r3, lbl_8029DBF8@ha
    addi r3, r3, lbl_8029DBF8@l
    clrlslwi r0, r0, 24, 3
    add r3, r3, r0
    lwz r3, 0x4(r3)
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_80163370
    li r30, 0x1
    L_80163370:
    lwz r0, 0x14(r1)
    clrlwi r3, r30, 24
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016338C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029DBF8@ha
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029DBF8@l
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r31)
    clrlslwi r0, r0, 24, 3
    lwzx r3, r3, r0
    bl fn_8005C74C
    lbz r0, 0x44(r31)
    lis r3, lbl_8029DBF8@ha
    addi r3, r3, lbl_8029DBF8@l
    clrlslwi r0, r0, 24, 3
    add r3, r3, r0
    lwz r3, 0x4(r3)
    bl fn_8005C74C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801633EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_80376380(r0)
    addi r0, r3, 0x1
    cmpwi r3, 0x0
    stw r0, lbl_80376380(r0)
    bne L_80163454
    lis r3, lbl_8033BFB8@ha
    lis r4, lbl_8029DBF8@ha
    addi r31, r3, lbl_8033BFB8@l
    la r3, lbl_80376378
    lbz r0, 0x44(r31)
    addi r4, r4, lbl_8029DBF8@l
    clrlslwi r0, r0, 24, 3
    lwzx r4, r4, r0
    bl fn_8006FB14
    lbz r0, 0x44(r31)
    lis r3, lbl_8029DBF8@ha
    addi r4, r3, lbl_8029DBF8@l
    la r3, lbl_8037637C
    clrlslwi r0, r0, 24, 3
    add r4, r4, r0
    lwz r4, 0x4(r4)
    bl fn_8006FB14
    L_80163454:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80163468(...) {
    nofralloc
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_8029DC30@ha
    addi r4, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r4)
    addi r3, r3, lbl_8029DC30@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    blr
}
