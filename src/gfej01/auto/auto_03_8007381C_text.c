extern void fn_8007381C(...);
extern void fn_8000F844(...);
extern unsigned char lbl_80366D8C;
extern unsigned char lbl_80366D98;
extern unsigned char lbl_80366DA0;

asm void fn_8007381C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lbz r0, 0x39(r5)
    lwz r12, 0x4c(r12)
    cntlzw r0, r0
    srwi r31, r0, 5
    mtctr r12
    bctrl
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    lis r7, 0x4330
    lha r0, 0x32(r30)
    mr r6, r3
    xoris r4, r4, 0x8000
    stw r7, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80366D98(r0)
    stw r4, 0xc(r1)
    clrlwi r3, r31, 24
    lfs f3, lbl_80366D8C(r0)
    li r4, 0x1
    lfd f0, 0x8(r1)
    li r5, 0x0
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80366DA0(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
