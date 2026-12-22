extern void fn_8011C5FC(...);
extern void fn_80178154(...);
extern void fn_801E67A4(...);
extern unsigned char lbl_8027D8B8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80378588;

asm void fn_8011C5FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L_8011C724
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    extsh r5, r3
    lwz r3, 0x3c(r31)
    lis r0, 0x4330
    add r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_80378588(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x60(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lha r4, 0x32(r30)
    extsh r5, r3
    lis r0, 0x4330
    lis r3, lbl_8033A708@ha
    add r4, r5, r4
    stw r0, 0x10(r1)
    xoris r0, r4, 0x8000
    addi r3, r3, lbl_8033A708@l
    stw r0, 0x14(r1)
    lbz r0, 0x10(r3)
    lfd f1, lbl_80378588(r0)
    lfd f0, 0x10(r1)
    cmplwi r0, 0x1f
    fsubs f30, f0, f1
    ble L_8011C6E0
    lis r3, lbl_8027D8B8@ha
    fmr f1, f31
    addi r3, r3, lbl_8027D8B8@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x3cc
    bl fn_80178154
    b L_8011C71C
    L_8011C6E0:
    lwz r0, lbl_803753B0(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_8011C71C
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E67A4
    clrlwi. r0, r3, 24
    bne L_8011C71C
    lis r3, lbl_8027D8B8@ha
    fmr f1, f31
    addi r3, r3, lbl_8027D8B8@l
    fmr f2, f30
    mr r4, r31
    addi r3, r3, 0x3e1
    bl fn_80178154
    L_8011C71C:
    li r3, 0x0
    b L_8011C738
    L_8011C724:
    lis r3, lbl_802F99A8@ha
    li r0, 0x87
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    L_8011C738:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
