extern void fn_80093C04(...);
extern void fn_80093C3C(...);
extern void fn_80093DB4(...);
extern void fn_8000CAC0(...);
extern void fn_800182A0(...);
extern void fn_800182A8(...);
extern void fn_800182B8(...);
extern void fn_80018B48(...);
extern void fn_8014A5D8(...);
extern unsigned char lbl_802845E8;
extern unsigned char lbl_80310190;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364C8B;
extern unsigned char lbl_803671E0;
extern unsigned char lbl_803671E4;
extern unsigned char lbl_803671E8;
extern unsigned char lbl_803671F0;

asm void fn_80093C04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80364C8B(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80093C2C
    lis r5, lbl_802845E8@ha
    mr r4, r3
    addi r3, r5, lbl_802845E8@l
    bl fn_8000CAC0
    L_80093C2C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80093C3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_800182A0
    lfs f1, 0x8(r3)
    mr r31, r3
    lfs f0, lbl_803671E0(r0)
    stfs f1, 0x30(r30)
    lwz r0, 0x20(r3)
    stw r0, 0x60(r30)
    lfs f1, 0x8(r3)
    fcmpo cr0, f1, f0
    bge L_80093C80
    stfs f0, 0x8(r31)
    L_80093C80:
    lis r3, lbl_8032EEFC@ha
    addi r30, r3, lbl_8032EEFC@l
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x5
    blt L_80093CAC
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_80093CAC
    mr r3, r31
    li r4, 0x1
    bl fn_80018B48
    L_80093CAC:
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x5
    blt L_80093D90
    lfs f1, lbl_803671E4(r0)
    lis r3, lbl_80310190@ha
    li r0, 0x3
    li r5, 0x0
    fmr f2, f1
    addi r7, r3, lbl_80310190@l
    mtctr r0
    L_80093CD4:
    lwz r3, 0x0(r7)
    cmplwi r3, 0x0
    beq L_80093CE8
    lwz r6, 0x280(r3)
    b L_80093CEC
    L_80093CE8:
    li r6, 0x0
    L_80093CEC:
    cmplwi r6, 0x0
    beq L_80093D40
    lbz r4, 0x19e(r6)
    lis r3, 0x4330
    lbz r0, 0x19f(r6)
    addi r5, r5, 0x1
    extsb r4, r4
    stw r3, 0x8(r1)
    extsb r0, r0
    lfd f4, lbl_803671F0(r0)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f0, f0, f4
    fadds f1, f1, f3
    fadds f2, f2, f0
    L_80093D40:
    addi r7, r7, 0x14
    bdnz L_80093CD4
    cmpwi r5, 0x0
    ble L_80093D90
    xoris r4, r5, 0x8000
    lis r0, 0x4330
    stw r4, 0x14(r1)
    lis r3, lbl_8032E788@ha
    lfd f4, lbl_803671F0(r0)
    addi r3, r3, lbl_8032E788@l
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0xc(r1)
    fsubs f3, f0, f4
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fdivs f1, f1, f3
    fsubs f0, f0, f4
    fdivs f2, f2, f0
    bl fn_8014A5D8
    L_80093D90:
    lfs f0, lbl_803671E8(r0)
    stfs f0, 0x70(r31)
    bl fn_800182B8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80093DB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_800182A0
    lfs f0, 0x30(r30)
    mr r31, r3
    stfs f0, 0x8(r3)
    lwz r4, 0x60(r30)
    bl fn_80018B48
    lfs f0, lbl_803671E8(r0)
    stfs f0, 0x70(r31)
    bl fn_800182A8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
