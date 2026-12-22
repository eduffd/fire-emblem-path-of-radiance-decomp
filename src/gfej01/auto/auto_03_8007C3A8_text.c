extern void fn_8007C3A8(...);
extern void fn_8007C558(...);
extern void fn_8007C568(...);
extern void fn_8007C694(...);
extern void fn_8007C6F8(...);
extern void fn_800067BC(...);
extern void fn_8000C158(...);
extern unsigned char lbl_80366E10;
extern unsigned char lbl_80366E30;
extern unsigned char lbl_80366E50;
extern unsigned char lbl_80366E54;
extern unsigned char lbl_80366E58;
extern unsigned char lbl_80366E5C;
extern unsigned char lbl_80366E60;
extern unsigned char lbl_80366E64;
extern unsigned char lbl_80366E68;
extern unsigned char lbl_80366E6C;
extern unsigned char lbl_80366E70;
extern unsigned char lbl_80366E74;
extern unsigned char lbl_80366E78;
extern unsigned char lbl_80366E7C;

asm void fn_8007C3A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lha r3, 0x6(r31)
    subi r0, r3, 0x1
    sth r0, 0x6(r31)
    lwz r0, 0x20(r31)
    cmpwi r0, 0x1
    bne L_8007C458
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80366E30(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80366E54(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80366E64(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80366E58(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x10(r31)
    lis r0, 0x4330
    lfd f3, lbl_80366E30(r0)
    li r3, 0x4
    lha r4, 0x6(r31)
    stw r0, 0x10(r1)
    subfic r0, r4, 0x7
    lfs f1, lbl_80366E60(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80366E68(r0)
    stw r0, 0x14(r1)
    lfs f4, lbl_80366E58(r0)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x18(r31)
    b L_8007C4D0
    L_8007C458:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80366E30(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80366E54(r0)
    stw r0, 0x14(r1)
    lfs f2, lbl_80366E50(r0)
    lfd f0, 0x10(r1)
    lfs f4, lbl_80366E58(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x10(r31)
    lis r0, 0x4330
    lfd f3, lbl_80366E30(r0)
    li r3, 0x4
    lha r4, 0x6(r31)
    stw r0, 0x8(r1)
    subfic r0, r4, 0x7
    lfs f1, lbl_80366E60(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80366E5C(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_80366E58(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x18(r31)
    L_8007C4D0:
    lfs f1, lbl_80366E6C(r0)
    lis r0, 0x4330
    lfs f0, lbl_80366E70(r0)
    li r3, 0x4
    stfs f1, 0xc(r31)
    lfd f3, lbl_80366E30(r0)
    stfs f0, 0x14(r31)
    lfs f1, lbl_80366E74(r0)
    lha r4, 0x6(r31)
    stw r0, 0x10(r1)
    subfic r0, r4, 0x7
    lfs f2, lbl_80366E10(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80366E58(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0xa(r31)
    stb r0, 0x8(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L_8007C540
    mr r3, r30
    bl fn_8000C158
    L_8007C540:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007C558(...) {
    nofralloc
    lwz r3, 0x30(r3)
    li r0, 0x7
    sth r0, 0x6(r3)
    blr
}

asm void fn_8007C568(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lha r3, 0x6(r31)
    subi r0, r3, 0x1
    sth r0, 0x6(r31)
    lwz r0, 0x20(r31)
    cmpwi r0, 0x1
    bne L_8007C5DC
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80366E30(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80366E78(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80366E70(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80366E58(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x14(r31)
    b L_8007C618
    L_8007C5DC:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80366E30(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80366E7C(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80366E70(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80366E58(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x14(r31)
    L_8007C618:
    lfs f0, lbl_80366E60(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    lfd f3, lbl_80366E30(r0)
    stfs f0, 0x18(r31)
    lfs f1, lbl_80366E10(r0)
    lha r0, 0x6(r31)
    lfs f2, lbl_80366E74(r0)
    subfic r0, r0, 0x7
    lfs f4, lbl_80366E58(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0xa(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L_8007C67C
    mr r3, r30
    bl fn_8000C158
    L_8007C67C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007C694(...) {
    nofralloc
    lwz r4, 0x30(r3)
    lwz r0, 0x20(r4)
    cmpwi r0, 0x1
    bne L_8007C6CC
    lbz r3, 0x9(r4)
    addi r0, r3, 0x1
    stb r0, 0x9(r4)
    lbz r0, 0x9(r4)
    extsb r0, r0
    cmpwi r0, 0x2
    ble L_8007C6EC
    li r0, 0x0
    stb r0, 0x9(r4)
    b L_8007C6EC
    L_8007C6CC:
    lbz r3, 0x9(r4)
    subi r0, r3, 0x1
    stb r0, 0x9(r4)
    lbz r0, 0x9(r4)
    extsb. r0, r0
    bge L_8007C6EC
    li r0, 0x2
    stb r0, 0x9(r4)
    L_8007C6EC:
    li r0, 0x7
    sth r0, 0x6(r4)
    blr
}

asm void fn_8007C6F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lha r3, 0x6(r31)
    subi r0, r3, 0x1
    sth r0, 0x6(r31)
    lwz r0, 0x20(r31)
    cmpwi r0, 0x1
    bne L_8007C76C
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80366E30(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80366E70(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80366E7C(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80366E58(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x14(r31)
    b L_8007C7A8
    L_8007C76C:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80366E30(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80366E70(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80366E78(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80366E58(r0)
    fsubs f3, f0, f3
    bl fn_800067BC
    stfs f1, 0x14(r31)
    L_8007C7A8:
    lfs f0, lbl_80366E60(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    lfd f3, lbl_80366E30(r0)
    stfs f0, 0x18(r31)
    lfs f1, lbl_80366E74(r0)
    lha r0, 0x6(r31)
    lfs f2, lbl_80366E10(r0)
    subfic r0, r0, 0x7
    lfs f4, lbl_80366E58(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0xa(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L_8007C80C
    mr r3, r30
    bl fn_8000C158
    L_8007C80C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
