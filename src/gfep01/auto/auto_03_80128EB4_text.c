extern void fn_80128EB4(...);
extern void fn_80128F28(...);
extern void fn_8000CC18(...);
extern void fn_80109898(...);
extern unsigned char lbl_8029A584;
extern unsigned char lbl_80378760;

asm void fn_80128EB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_80109898
    cmplwi r3, 0x0
    beq L_80128F10
    lis r5, lbl_8029A584@ha
    mr r4, r3
    addi r3, r5, lbl_8029A584@l
    bl fn_8000CC18
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f1, lbl_80378760(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r3)
    L_80128F10:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80128F28(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_80109898
    cmplwi r3, 0x0
    beq L_80128F88
    lis r5, lbl_8029A584@ha
    mr r4, r3
    addi r3, r5, lbl_8029A584@l
    bl fn_8000CC18
    neg r4, r31
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378760(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r3)
    L_80128F88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
