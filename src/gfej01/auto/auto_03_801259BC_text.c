extern void fn_801259BC(...);
extern void fn_80125A30(...);
extern void fn_8000CAC0(...);
extern void fn_80106A14(...);
extern unsigned char lbl_8028B108;
extern unsigned char lbl_80367E10;

asm void fn_801259BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_80106A14
    cmplwi r3, 0x0
    beq L_80125A18
    lis r5, lbl_8028B108@ha
    mr r4, r3
    addi r3, r5, lbl_8028B108@l
    bl fn_8000CAC0
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f1, lbl_80367E10(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r3)
    L_80125A18:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80125A30(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_80106A14
    cmplwi r3, 0x0
    beq L_80125A90
    lis r5, lbl_8028B108@ha
    mr r4, r3
    addi r3, r5, lbl_8028B108@l
    bl fn_8000CAC0
    neg r4, r31
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80367E10(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r30, 0x38(r3)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r3)
    L_80125A90:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
