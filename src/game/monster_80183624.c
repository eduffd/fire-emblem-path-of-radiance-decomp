
extern void Prim2DCopyColor(...);
extern void fn_80091A1C(...);
extern void fn_8014C5A8(...);
extern void GetPaletteColor(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern char lbl_803681F0;

asm void fn_80183624(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80330708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    mr r3, r4
    lbz r0, lbl_803681F0(r0)
    cmplwi r0, 0x32
    li r0, 0x3
    bne L365C
    li r0, 0x0
    L365C:
    clrlwi r4, r0, 24
    bl fn_8014C5A8
    cmplwi r3, 0x0
    beq L36BC
    lbz r31, 0x0(r3)
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    cmplw r31, r0
    bne L36BC
    lbz r0, lbl_803681F0(r0)
    li r3, 0x6
    cmplwi r0, 0x32
    bne L36A4
    li r3, 0x7
    L36A4:
    clrlwi r3, r3, 24
    bl GetPaletteColor
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl Prim2DCopyColor
    L36BC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801836D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    stb r3, 0x14(r4)
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80091A1C
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}