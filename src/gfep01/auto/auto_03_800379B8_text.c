extern void fn_800379B8(...);
extern void fn_80106398(...);
extern unsigned char lbl_803771B8;
extern unsigned char lbl_803771BC;
extern unsigned char lbl_803771C0;
extern unsigned char lbl_803771C4;
extern unsigned char lbl_803771C8;

asm void fn_800379B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    bne L_800379E4
    lfs f1, lbl_803771B8(r0)
    b L_80037A54
    L_800379E4:
    addi r3, r30, 0x1bc
    li r4, 0x2
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_80037A08
    lbz r3, 0x19a(r30)
    addi r0, r3, 0x14
    clrlwi r0, r0, 24
    b L_80037A0C
    L_80037A08:
    lbz r0, 0x19a(r30)
    L_80037A0C:
    lis r3, 0x4330
    clrlwi r0, r0, 24
    stw r0, 0x14(r1)
    clrlwi r0, r31, 24
    lfd f5, lbl_803771C8(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_803771C0(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f2, f0, f5
    lfs f1, lbl_803771BC(r0)
    stw r3, 0x8(r1)
    lfs f0, lbl_803771C4(r0)
    lfd f4, 0x8(r1)
    fnmsubs f1, f3, f2, f1
    fsubs f2, f4, f5
    fdivs f1, f2, f1
    fadds f1, f1, f0
    L_80037A54:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
