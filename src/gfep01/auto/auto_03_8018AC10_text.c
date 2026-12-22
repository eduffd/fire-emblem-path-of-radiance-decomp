extern void fn_8018AC10(...);
extern void fn_8018AD48(...);
extern void fn_8000A4B0(...);
extern void fn_8000C2B0(...);
extern void fn_8000CB8C(...);
extern void fn_8005A124(...);
extern void fn_8005F6D8(...);
extern void fn_80186ECC(...);
extern unsigned char jumptable_8029FFD0;
extern unsigned char lbl_8029FBA0;
extern unsigned char lbl_80379080;
extern unsigned char lbl_80379088;
extern unsigned char lbl_80379098;
extern unsigned char lbl_803790B0;

asm void fn_8018AC10(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    lhz r0, 0x52(r3)
    clrlwi. r0, r0, 28
    beq L_8018AD2C
    lbz r0, 0x5a(r3)
    lwz r31, 0x30(r3)
    cmplwi r0, 0xa
    bgt L_8018AC9C
    lis r3, jumptable_8029FFD0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029FFD0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L_8018ACA0
    li r0, 0x2d
    b L_8018ACA0
    li r0, 0x5a
    b L_8018ACA0
    li r0, 0x87
    b L_8018ACA0
    li r0, 0xb4
    b L_8018ACA0
    li r0, 0xe1
    b L_8018ACA0
    li r0, 0x10e
    b L_8018ACA0
    li r0, 0x13b
    b L_8018ACA0
    L_8018AC9C:
    li r0, 0x0
    L_8018ACA0:
    extsh r3, r0
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x40(r1)
    lis r3, lbl_8029FBA0@ha
    lfd f1, lbl_80379080(r0)
    stw r4, 0x44(r1)
    lis r4, fn_80186ECC@ha
    addi r3, r3, lbl_8029FBA0@l
    addi r5, r1, 0x8
    lfd f0, 0x40(r1)
    addi r4, r4, fn_80186ECC@l
    stw r31, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000A4B0
    lha r3, 0x15c(r31)
    lis r0, 0x4330
    stw r0, 0x48(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80379080(r0)
    stw r0, 0x4c(r1)
    lfs f0, lbl_80379088(r0)
    lfd f1, 0x48(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L_8018AD2C
    lis r3, lbl_8029FBA0@ha
    li r4, 0x0
    addi r3, r3, lbl_8029FBA0@l
    bl fn_8000CB8C
    stw r31, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L_8018AD2C:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8018AD48(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f0, lbl_80379098(r0)
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lfs f1, 0x3c(r3)
    fadds f0, f1, f0
    stfs f0, 0x3c(r3)
    lfs f0, 0x3c(r3)
    lfs f1, 0x38(r3)
    fcmpo cr0, f0, f1
    cror eq, gt, eq
    bne L_8018AD8C
    stfs f1, 0x3c(r30)
    bl fn_8000C2B0
    L_8018AD8C:
    lbz r4, 0x50(r30)
    lis r3, 0x4330
    lbz r0, 0x51(r30)
    stw r4, 0xc(r1)
    lwz r4, 0x30(r30)
    stw r3, 0x8(r1)
    lfd f2, lbl_803790B0(r0)
    addi r31, r4, 0x1c
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f3, 0x38(r30)
    stw r3, 0x10(r1)
    lfs f4, 0x3c(r30)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8005A124
    fctiwz f0, f1
    mr r3, r31
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r4, r0, 24
    bl fn_8005F6D8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
