extern void fn_8003830C(...);
extern void fn_80050DD8(...);
extern unsigned char lbl_803771D0;
extern unsigned char lbl_803771D8;

asm void fn_8003830C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stb r4, 0x19e(r3)
    stb r5, 0x19f(r3)
    lwz r3, 0x194(r3)
    cmplwi r3, 0x0
    beq L_8003837C
    extsb r7, r4
    lis r6, 0x4330
    stb r4, 0x19e(r3)
    xoris r4, r7, 0x8000
    extsb r0, r5
    lfd f2, lbl_803771D8(r0)
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfs f3, lbl_803771D0(r0)
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f1, f3, f1
    stb r5, 0x19f(r3)
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_80050DD8
    L_8003837C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
