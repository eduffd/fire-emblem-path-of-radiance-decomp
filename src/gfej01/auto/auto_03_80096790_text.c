extern void fn_80096790(...);
extern void fn_80096944(...);
extern void fn_80022460(...);
extern void fn_8004D92C(...);
extern void fn_800594A8(...);
extern unsigned char lbl_802C8618;
extern unsigned char lbl_803671F0;
extern unsigned char lbl_803671F8;

asm void fn_80096790(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L_800967B8
    lwz r0, 0x280(r6)
    b L_800967BC
    L_800967B8:
    li r0, 0x0
    L_800967BC:
    cmplwi r0, 0x0
    beq L_80096800
    cmplwi r6, 0x0
    beq L_800967D4
    lwz r4, 0x280(r6)
    b L_800967D8
    L_800967D4:
    li r4, 0x0
    L_800967D8:
    addi r3, r1, 0x20
    li r5, 0x1
    bl fn_8004D92C
    lfs f2, 0x20(r1)
    lfs f1, 0x24(r1)
    lfs f0, 0x28(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    b L_80096918
    L_80096800:
    cmplwi r6, 0x0
    beq L_80096810
    lwz r0, 0x280(r6)
    b L_80096814
    L_80096810:
    li r0, 0x0
    L_80096814:
    cmplwi r0, 0x0
    beq L_80096874
    cmplwi r6, 0x0
    beq L_8009682C
    lwz r3, 0x280(r6)
    b L_80096830
    L_8009682C:
    li r3, 0x0
    L_80096830:
    lfs f0, 0x4(r3)
    cmplwi r6, 0x0
    stfs f0, 0x8(r1)
    beq L_80096848
    lwz r3, 0x280(r6)
    b L_8009684C
    L_80096848:
    li r3, 0x0
    L_8009684C:
    lfs f0, 0x8(r3)
    cmplwi r6, 0x0
    stfs f0, 0xc(r1)
    beq L_80096864
    lwz r3, 0x280(r6)
    b L_80096868
    L_80096864:
    li r3, 0x0
    L_80096868:
    lfs f0, 0xc(r3)
    stfs f0, 0x10(r1)
    b L_800968D8
    L_80096874:
    lbz r5, 0x19e(r6)
    lis r4, 0x4330
    lbz r0, 0x19f(r6)
    lis r3, lbl_802C8618@ha
    extsb r5, r5
    stw r4, 0x38(r1)
    extsb r0, r0
    lfd f2, lbl_803671F0(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x40(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_803671F8(r0)
    stw r5, 0x3c(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x44(r1)
    lfd f1, 0x38(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f2, f3, f0
    stfs f1, 0x8(r1)
    stfs f2, 0xc(r1)
    bl fn_80022460
    stfs f1, 0x10(r1)
    L_800968D8:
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
    bl fn_800594A8
    L_80096918:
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

asm void fn_80096944(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L_8009696C
    lwz r0, 0x280(r6)
    b L_80096970
    L_8009696C:
    li r0, 0x0
    L_80096970:
    cmplwi r0, 0x0
    beq L_800969D0
    cmplwi r6, 0x0
    beq L_80096988
    lwz r3, 0x280(r6)
    b L_8009698C
    L_80096988:
    li r3, 0x0
    L_8009698C:
    lfs f0, 0x4(r3)
    cmplwi r6, 0x0
    stfs f0, 0x8(r1)
    beq L_800969A4
    lwz r3, 0x280(r6)
    b L_800969A8
    L_800969A4:
    li r3, 0x0
    L_800969A8:
    lfs f0, 0x8(r3)
    cmplwi r6, 0x0
    stfs f0, 0xc(r1)
    beq L_800969C0
    lwz r3, 0x280(r6)
    b L_800969C4
    L_800969C0:
    li r3, 0x0
    L_800969C4:
    lfs f0, 0xc(r3)
    stfs f0, 0x10(r1)
    b L_80096A34
    L_800969D0:
    lbz r5, 0x19e(r6)
    lis r4, 0x4330
    lbz r0, 0x19f(r6)
    lis r3, lbl_802C8618@ha
    extsb r5, r5
    stw r4, 0x18(r1)
    extsb r0, r0
    lfd f2, lbl_803671F0(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_803671F8(r0)
    stw r5, 0x1c(r1)
    addi r3, r3, lbl_802C8618@l
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f2, f3, f0
    stfs f1, 0x8(r1)
    stfs f2, 0xc(r1)
    bl fn_80022460
    stfs f1, 0x10(r1)
    L_80096A34:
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
