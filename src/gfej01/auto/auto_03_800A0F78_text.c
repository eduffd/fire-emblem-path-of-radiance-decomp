extern void fn_800A0F78(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8002360C(...);
extern void fn_800A8AD4(...);
extern void fn_80101CF4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;

asm void fn_800A0F78(...) {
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
    bl fn_800A8AD4
    lbz r4, 0x3a(r31)
    addi r3, r3, 0x1a4
    bl fn_80101CF4
    lis r4, lbl_80267650@ha
    mr r5, r3
    addi r4, r4, lbl_80267650@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6c3
    crclr 6
    bl fn_8022C550
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_8002360C
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x64
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800A1050
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_800A1050:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_800A1070
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_800A1070:
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
