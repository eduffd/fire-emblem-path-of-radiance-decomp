extern void fn_80074308(...);
extern void fn_80074358(...);
extern void fn_80074384(...);
extern void fn_800743B0(...);
extern void fn_800743F4(...);
extern void fn_80074420(...);
extern void fn_8000E20C(...);
extern void fn_80024294(...);
extern void fn_801E67A4(...);
extern void fn_801ED28C(...);
extern unsigned char lbl_80274C38;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;

asm void fn_80074308(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_803753B0(r0)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80074328
    li r3, 0x0
    b L_80074348
    L_80074328:
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E67A4
    clrlwi. r0, r3, 24
    li r3, 0x2
    beq L_80074344
    li r3, 0x0
    L_80074344:
    clrlwi r3, r3, 24
    L_80074348:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074358(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x264
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074384(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x26c
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800743B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800743D0
    li r3, 0x10
    b L_800743E4
    L_800743D0:
    mr r3, r4
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_801ED28C
    li r3, 0x5
    L_800743E4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800743F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x275
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074420(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x27f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
