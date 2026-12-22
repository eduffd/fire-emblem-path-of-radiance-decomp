extern void fn_80042E10(...);
extern void fn_80042FD4(...);
extern void fn_800653B4(...);
extern void fn_80067288(...);
extern void fn_800672FC(...);
extern void fn_80067310(...);
extern void fn_8006734C(...);
extern void fn_80067370(...);
extern void fn_800677CC(...);
extern void fn_800677D4(...);
extern void fn_800C24F8(...);
extern void fn_801FD3C4(...);
extern unsigned char lbl_802643F8;
extern unsigned char lbl_802644C0;
extern unsigned char lbl_80364CA8;
extern unsigned char lbl_80365C9C;
extern unsigned char lbl_803668E4;
extern unsigned char lbl_803668F8;
extern unsigned char lbl_80366900;
extern unsigned char lbl_80366918;
extern unsigned char lbl_80366934;
extern unsigned char lbl_80366938;
extern unsigned char lbl_8036693C;
extern unsigned char lbl_80366940;
extern unsigned char lbl_80366944;

asm void fn_80042E10(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r4, lbl_802643F8@ha
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r3
    stw r30, 0x78(r1)
    addi r30, r4, lbl_802643F8@l
    stw r29, 0x74(r1)
    bl fn_800677CC
    lis r4, lbl_802644C0@ha
    stw r3, 0x54(r31)
    addi r4, r4, lbl_802644C0@l
    li r3, -0x188
    addi r4, r4, 0x235
    li r5, 0x0
    bl fn_800C24F8
    mr r29, r3
    bl fn_800677D4
    li r0, 0x2
    li r3, 0x0
    sth r0, 0x0(r29)
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    bl fn_8006734C
    lfs f1, lbl_803668E4(r0)
    lfs f3, lbl_80366934(r0)
    fmr f2, f1
    lfs f4, lbl_80366938(r0)
    bl fn_80067310
    lfs f1, lbl_80366918(r0)
    lfs f2, lbl_8036693C(r0)
    bl fn_800672FC
    lfs f2, 0xc(r29)
    addi r3, r1, 0x2c
    lfs f0, 0x10(r29)
    lfs f1, lbl_80366940(r0)
    fdivs f2, f2, f0
    lfs f3, 0x180(r29)
    lfs f4, 0x184(r29)
    bl fn_801FD3C4
    addi r3, r1, 0x2c
    li r4, 0x1
    bl fn_80067370
    lwz r0, 0xa4(r30)
    addi r3, r29, 0xd4
    lwz r6, 0xa8(r30)
    addi r4, r29, 0xec
    stw r0, 0x20(r1)
    addi r5, r29, 0xe0
    lwz r0, 0xac(r30)
    stw r6, 0x24(r1)
    lfs f0, 0x20(r1)
    stw r0, 0x28(r1)
    lfs f1, 0x24(r1)
    stfs f0, 0xd4(r29)
    lfs f0, 0x28(r1)
    stfs f1, 0xd8(r29)
    lfs f1, lbl_80366944(r0)
    stfs f0, 0xdc(r29)
    lfs f0, lbl_803668E4(r0)
    lwz r0, 0xb0(r30)
    lwz r6, 0xb4(r30)
    stw r0, 0x14(r1)
    lwz r0, 0xb8(r30)
    stw r6, 0x18(r1)
    lfs f2, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f3, 0x18(r1)
    stfs f2, 0xe0(r29)
    lfs f2, 0x1c(r1)
    stfs f3, 0xe4(r29)
    stfs f2, 0xe8(r29)
    lwz r0, 0xbc(r30)
    lwz r6, 0xc0(r30)
    stw r0, 0x8(r1)
    lwz r0, 0xc4(r30)
    stw r6, 0xc(r1)
    lfs f2, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f3, 0xc(r1)
    stfs f2, 0xec(r29)
    lfs f2, 0x10(r1)
    stfs f3, 0xf0(r29)
    stfs f2, 0xf4(r29)
    stfs f1, 0xf8(r29)
    stfs f0, 0xfc(r29)
    stfs f0, 0x100(r29)
    stfs f0, 0x104(r29)
    bl fn_80067288
    lis r4, lbl_802644C0@ha
    li r3, -0x4000
    addi r4, r4, lbl_802644C0@l
    li r5, 0x0
    addi r4, r4, 0x235
    bl fn_800C24F8
    stw r3, 0x114(r29)
    li r0, 0x400
    mr r3, r29
    sth r0, 0x11a(r29)
    bl fn_800653B4
    stw r29, 0x58(r31)
    lwz r0, lbl_80365C9C(r0)
    ori r0, r0, 0x8
    stw r0, lbl_80365C9C(r0)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80042FD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r3, 0x4330
    xoris r4, r4, 0x8000
    xoris r0, r5, 0x8000
    lwz r7, lbl_80364CA8(r0)
    stw r4, 0xc(r1)
    lfs f9, 0x10(r7)
    lfs f2, 0x8(r7)
    stw r3, 0x8(r1)
    fdivs f8, f9, f2
    lfd f4, lbl_803668F8(r0)
    lfd f1, 0x8(r1)
    lfs f6, lbl_80366900(r0)
    lfs f0, 0x0(r7)
    stw r0, 0x14(r1)
    fsubs f1, f1, f4
    stw r3, 0x10(r1)
    fnmsubs f2, f2, f6, f0
    lfs f7, 0xc(r7)
    lfd f0, 0x10(r1)
    fadds f3, f6, f1
    fsubs f1, f0, f4
    lfs f5, 0x4(r7)
    lfs f0, lbl_803668E4(r0)
    fsubs f2, f3, f2
    fnmsubs f3, f7, f6, f5
    fadds f1, f6, f1
    fmuls f2, f8, f2
    fsubs f1, f1, f3
    stfs f2, 0x0(r6)
    fmuls f1, f8, f1
    stfs f1, 0x4(r6)
    stfs f0, 0x8(r6)
    lfs f1, 0x0(r6)
    fcmpo cr0, f1, f0
    blt L_80043080
    lfs f2, 0x4(r6)
    fcmpo cr0, f2, f0
    blt L_80043080
    fcmpo cr0, f1, f9
    bgt L_80043080
    fcmpo cr0, f2, f9
    ble L_80043088
    L_80043080:
    li r3, 0x0
    b L_8004308C
    L_80043088:
    li r3, 0x1
    L_8004308C:
    addi r1, r1, 0x20
    blr
}
