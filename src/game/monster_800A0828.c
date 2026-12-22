
extern void fn_80040844(...);
extern void fn_80044450(...);
extern void fn_8004721C(...);
extern void fn_800498A4(...);
extern void fn_80049D58(...);
extern void fn_80049D6C(...);
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80330708[];

asm void fn_800A0828(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f31, 0x538(r3)
    lfs f30, 0x534(r3)
    bl fn_80040844
    fctiwz f1, f30
    li r6, 0x800
    fctiwz f0, f31
    li r7, 0x10
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8004721C
    mr. r31, r3
    beq LA08A4
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq LA08A4
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x4fc
    b LA08D8
    LA08A4:
    cmplwi r31, 0x0
    beq LA08CC
    mr r3, r31
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq LA08CC
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x509
    b LA08D8
    LA08CC:
    lis r3, lbl_8026D8D8@ha
    addi r3, r3, lbl_8026D8D8@l
    addi r3, r3, 0x516
    LA08D8:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800A08FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f31, 0x538(r3)
    lfs f30, 0x534(r3)
    bl fn_80040844
    fctiwz f1, f30
    li r6, 0x800
    fctiwz f0, f31
    li r7, 0x10
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8004721C
    mr. r31, r3
    beq LA0970
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq LA0970
    li r3, 0x0
    b LA0994
    LA0970:
    cmplwi r31, 0x0
    beq LA0990
    mr r3, r31
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq LA0990
    li r3, 0x0
    b LA0994
    LA0990:
    li r3, 0x2
    LA0994:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800A09B8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq LA09EC
    li r3, 0x0
    b LA0A84
    LA09EC:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lfs f31, 0x538(r3)
    lfs f30, 0x534(r3)
    bl fn_80040844
    fctiwz f1, f30
    li r6, 0x800
    fctiwz f0, f31
    li r7, 0x10
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8004721C
    mr. r31, r3
    beq LA0A4C
    bl fn_80049D6C
    clrlwi. r0, r3, 24
    beq LA0A4C
    mr r3, r31
    li r4, 0x0
    li r5, 0x1
    bl fn_800498A4
    b LA0A74
    LA0A4C:
    cmplwi r31, 0x0
    beq LA0A74
    mr r3, r31
    bl fn_80049D58
    clrlwi. r0, r3, 24
    beq LA0A74
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_800498A4
    LA0A74:
    bl fn_80040844
    li r4, 0x1
    bl fn_80044450
    li r3, 0x0
    LA0A84:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}