extern void fn_80162DF8(...);
extern void fn_800077A8(...);
extern void fn_800078D0(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern unsigned char lbl_80378C00;
extern unsigned char lbl_80378C08;

asm void fn_80162DF8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    bl fn_8000A380
    ori r0, r30, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x4
    bl fn_800079D8
    extsh r6, r26
    extsh r4, r27
    lis r5, 0x4330
    extsh r3, r28
    extsh r0, r29
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x14(r1)
    lfd f4, lbl_80378C00(r0)
    stw r5, 0x10(r1)
    lfs f5, lbl_80378C08(r0)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fadds f1, f5, f1
    stw r3, 0x24(r1)
    fsubs f2, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fadds f2, f5, f2
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f3, f5, f3
    fsubs f0, f0, f4
    fadds f4, f5, f0
    bl fn_800078D0
    lwz r0, 0x0(r31)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    bl fn_800079C4
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
