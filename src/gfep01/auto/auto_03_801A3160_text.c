extern void fn_801A3160(...);
extern void fn_8000C1E8(...);
extern void fn_8000CC18(...);
extern void fn_800C0C6C(...);
extern void fn_80128814(...);
extern void fn_801865A4(...);
extern unsigned char lbl_802A10D0;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_8037931C;
extern unsigned char lbl_80379320;
extern unsigned char lbl_80379328;

asm void fn_801A3160(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    clrlwi. r3, r3, 24
    mr r29, r4
    mr r30, r5
    beq L_801A31A8
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r31, r0, r4
    b L_801A31AC
    L_801A31A8:
    li r31, 0x0
    L_801A31AC:
    cmplwi r31, 0x0
    beq L_801A31C0
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne L_801A31C8
    L_801A31C0:
    li r3, 0x0
    b L_801A32A0
    L_801A31C8:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_801A31EC
    mr r3, r31
    mr r4, r29
    li r5, 0x0
    li r6, 0x0
    bl fn_801865A4
    b L_801A329C
    L_801A31EC:
    lwz r4, lbl_80376554(r0)
    rlwinm r3, r4, 0, 13, 14
    neg r0, r3
    or r0, r0, r3
    srwi. r0, r0, 31
    beq L_801A3210
    rlwinm r0, r4, 0, 13, 13
    cntlzw r0, r0
    srwi r0, r0, 5
    L_801A3210:
    clrlwi. r0, r0, 24
    beq L_801A3220
    lfs f31, lbl_8037931C(r0)
    b L_801A3224
    L_801A3220:
    lfs f31, lbl_80379320(r0)
    L_801A3224:
    lis r3, lbl_802A10D0@ha
    addi r3, r3, lbl_802A10D0@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_801A3240
    mr r6, r3
    b L_801A3264
    L_801A3240:
    bl fn_80128814
    cmplwi r3, 0x0
    bne L_801A3250
    bl fn_800C0C6C
    L_801A3250:
    lis r5, lbl_802A10D0@ha
    mr r4, r3
    addi r3, r5, lbl_802A10D0@l
    bl fn_8000CC18
    mr r6, r3
    L_801A3264:
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r31
    lfd f1, lbl_80379328(r0)
    mr r4, r29
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    bl fn_801865A4
    L_801A329C:
    li r3, 0x1
    L_801A32A0:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
