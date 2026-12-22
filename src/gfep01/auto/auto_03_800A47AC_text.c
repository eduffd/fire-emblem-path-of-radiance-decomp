extern void fn_800A47AC(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_800242E0(...);
extern void fn_800AAAAC(...);
extern void fn_80104B10(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;

asm void fn_800A47AC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_800AAAAC
    lbz r4, 0x3a(r31)
    addi r3, r3, 0x1a4
    bl fn_80104B10
    lis r4, lbl_80276938@ha
    mr r5, r3
    addi r4, r4, lbl_80276938@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6fd
    crclr 6
    bl fn_8023AAE4
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_800242E0
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x64
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x8
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800A4884
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A4884:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_800A48A4
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A48A4:
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
