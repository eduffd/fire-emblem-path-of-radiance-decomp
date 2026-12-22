extern void fn_80099844(...);
extern void fn_800999F8(...);
extern void fn_80023134(...);
extern void fn_8004E7F8(...);
extern void fn_8005A3A8(...);
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_80377B08;
extern unsigned char lbl_80377B10;

asm void fn_80099844(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L_8009986C
    lwz r0, 0x280(r6)
    b L_80099870
    L_8009986C:
    li r0, 0x0
    L_80099870:
    cmplwi r0, 0x0
    beq L_800998B4
    cmplwi r6, 0x0
    beq L_80099888
    lwz r4, 0x280(r6)
    b L_8009988C
    L_80099888:
    li r4, 0x0
    L_8009988C:
    addi r3, r1, 0x20
    li r5, 0x1
    bl fn_8004E7F8
    lfs f2, 0x20(r1)
    lfs f1, 0x24(r1)
    lfs f0, 0x28(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    b L_800999CC
    L_800998B4:
    cmplwi r6, 0x0
    beq L_800998C4
    lwz r0, 0x280(r6)
    b L_800998C8
    L_800998C4:
    li r0, 0x0
    L_800998C8:
    cmplwi r0, 0x0
    beq L_80099928
    cmplwi r6, 0x0
    beq L_800998E0
    lwz r3, 0x280(r6)
    b L_800998E4
    L_800998E0:
    li r3, 0x0
    L_800998E4:
    lfs f0, 0x4(r3)
    cmplwi r6, 0x0
    stfs f0, 0x8(r1)
    beq L_800998FC
    lwz r3, 0x280(r6)
    b L_80099900
    L_800998FC:
    li r3, 0x0
    L_80099900:
    lfs f0, 0x8(r3)
    cmplwi r6, 0x0
    stfs f0, 0xc(r1)
    beq L_80099918
    lwz r3, 0x280(r6)
    b L_8009991C
    L_80099918:
    li r3, 0x0
    L_8009991C:
    lfs f0, 0xc(r3)
    stfs f0, 0x10(r1)
    b L_8009998C
    L_80099928:
    lbz r5, 0x19e(r6)
    lis r4, 0x4330
    lbz r0, 0x19f(r6)
    lis r3, lbl_802D49F8@ha
    extsb r5, r5
    stw r4, 0x38(r1)
    extsb r0, r0
    lfd f2, lbl_80377B08(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x40(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80377B10(r0)
    stw r5, 0x3c(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x44(r1)
    lfd f1, 0x38(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f2, f3, f0
    stfs f1, 0x8(r1)
    stfs f2, 0xc(r1)
    bl fn_80023134
    stfs f1, 0x10(r1)
    L_8009998C:
    lwz r7, 0x8(r1)
    addi r4, r1, 0x2c
    lwz r6, 0xc(r1)
    mr r5, r4
    lwz r0, 0x10(r1)
    li r3, 0x0
    stw r7, 0x14(r1)
    stw r6, 0x18(r1)
    lfs f2, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0x1c(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    bl fn_8005A3A8
    L_800999CC:
    lwz r3, 0x2c(r1)
    lwz r0, 0x30(r1)
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    lwz r0, 0x34(r1)
    stw r0, 0x8(r31)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800999F8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L_80099A20
    lwz r0, 0x280(r6)
    b L_80099A24
    L_80099A20:
    li r0, 0x0
    L_80099A24:
    cmplwi r0, 0x0
    beq L_80099A84
    cmplwi r6, 0x0
    beq L_80099A3C
    lwz r3, 0x280(r6)
    b L_80099A40
    L_80099A3C:
    li r3, 0x0
    L_80099A40:
    lfs f0, 0x4(r3)
    cmplwi r6, 0x0
    stfs f0, 0x8(r1)
    beq L_80099A58
    lwz r3, 0x280(r6)
    b L_80099A5C
    L_80099A58:
    li r3, 0x0
    L_80099A5C:
    lfs f0, 0x8(r3)
    cmplwi r6, 0x0
    stfs f0, 0xc(r1)
    beq L_80099A74
    lwz r3, 0x280(r6)
    b L_80099A78
    L_80099A74:
    li r3, 0x0
    L_80099A78:
    lfs f0, 0xc(r3)
    stfs f0, 0x10(r1)
    b L_80099AE8
    L_80099A84:
    lbz r5, 0x19e(r6)
    lis r4, 0x4330
    lbz r0, 0x19f(r6)
    lis r3, lbl_802D49F8@ha
    extsb r5, r5
    stw r4, 0x18(r1)
    extsb r0, r0
    lfd f2, lbl_80377B08(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80377B10(r0)
    stw r5, 0x1c(r1)
    addi r3, r3, lbl_802D49F8@l
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f2, f3, f0
    stfs f1, 0x8(r1)
    stfs f2, 0xc(r1)
    bl fn_80023134
    stfs f1, 0x10(r1)
    L_80099AE8:
    lwz r0, 0x8(r1)
    lwz r3, 0xc(r1)
    stw r0, 0x0(r31)
    lwz r0, 0x10(r1)
    stw r3, 0x4(r31)
    stw r0, 0x8(r31)
    lwz r31, 0x2c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
