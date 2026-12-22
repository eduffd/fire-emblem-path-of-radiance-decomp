extern void fn_800E00F4(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern unsigned char lbl_80367918;
extern unsigned char lbl_8036791C;
extern unsigned char lbl_80367920;
extern unsigned char lbl_80367928;

asm void fn_800E00F4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lfd f1, lbl_80367920(r0)
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r31, r3
    lis r3, 0x4330
    li r30, 0x10
    stw r3, 0x8(r1)
    lbz r0, 0x53(r31)
    lwz r4, 0x38(r31)
    stw r0, 0xc(r1)
    lbz r0, 0x64(r31)
    lfd f0, 0x8(r1)
    cmplwi r0, 0x0
    lfs f2, 0x6c(r4)
    fsubs f0, f0, f1
    lwz r27, 0x54(r31)
    lwz r3, 0x5c(r31)
    lwz r26, 0x58(r31)
    fmuls f0, f2, f0
    lwz r0, 0x60(r31)
    subf r29, r27, r3
    subf r28, r26, r0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r25, 0x14(r1)
    beq L_800E0168
    li r30, 0x800
    L_800E0168:
    bl fn_8000A228
    lwz r3, 0x44(r31)
    lis r0, 0x4330
    lfs f1, lbl_80367918(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x18(r1)
    lfd f3, lbl_80367928(r0)
    fmr f2, f1
    stw r3, 0x1c(r1)
    lfs f4, lbl_8036791C(r0)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_80009D44
    mr r4, r30
    li r3, 0x0
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lis r5, 0x4330
    xoris r6, r27, 0x8000
    xoris r4, r26, 0x8000
    xoris r3, r29, 0x8000
    xoris r0, r28, 0x8000
    stw r6, 0x24(r1)
    lfd f4, lbl_80367928(r0)
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x2c(r1)
    fsubs f1, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f2, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    lbz r3, 0x50(r31)
    clrlwi r6, r25, 24
    lbz r4, 0x51(r31)
    lbz r5, 0x52(r31)
    bl fn_800076AC
    bl fn_80007884
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
