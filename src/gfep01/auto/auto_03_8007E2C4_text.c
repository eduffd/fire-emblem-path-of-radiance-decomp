extern void fn_8007E2C4(...);
extern void fn_8007E474(...);
extern void fn_8007E484(...);
extern void fn_8007E5B0(...);
extern void fn_8007E614(...);
extern void fn_800068FC(...);
extern void fn_8000C2B0(...);
extern unsigned char lbl_80377738;
extern unsigned char lbl_80377760;
extern unsigned char lbl_80377770;
extern unsigned char lbl_80377774;
extern unsigned char lbl_80377778;
extern unsigned char lbl_8037777C;
extern unsigned char lbl_80377780;
extern unsigned char lbl_80377784;
extern unsigned char lbl_80377788;
extern unsigned char lbl_8037778C;
extern unsigned char lbl_80377790;
extern unsigned char lbl_80377794;
extern unsigned char lbl_80377798;
extern unsigned char lbl_8037779C;

asm void fn_8007E2C4(...) {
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
    bne L_8007E374
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80377760(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377774(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80377784(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80377778(r0)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x10(r31)
    lis r0, 0x4330
    lfd f3, lbl_80377760(r0)
    li r3, 0x4
    lha r4, 0x6(r31)
    stw r0, 0x10(r1)
    subfic r0, r4, 0x7
    lfs f1, lbl_80377780(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80377788(r0)
    stw r0, 0x14(r1)
    lfs f4, lbl_80377778(r0)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x18(r31)
    b L_8007E3EC
    L_8007E374:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80377760(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377774(r0)
    stw r0, 0x14(r1)
    lfs f2, lbl_80377770(r0)
    lfd f0, 0x10(r1)
    lfs f4, lbl_80377778(r0)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x10(r31)
    lis r0, 0x4330
    lfd f3, lbl_80377760(r0)
    li r3, 0x4
    lha r4, 0x6(r31)
    stw r0, 0x8(r1)
    subfic r0, r4, 0x7
    lfs f1, lbl_80377780(r0)
    xoris r0, r0, 0x8000
    lfs f2, lbl_8037777C(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_80377778(r0)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x18(r31)
    L_8007E3EC:
    lfs f1, lbl_8037778C(r0)
    lis r0, 0x4330
    lfs f0, lbl_80377790(r0)
    li r3, 0x4
    stfs f1, 0xc(r31)
    lfd f3, lbl_80377760(r0)
    stfs f0, 0x14(r31)
    lfs f1, lbl_80377794(r0)
    lha r4, 0x6(r31)
    stw r0, 0x10(r1)
    subfic r0, r4, 0x7
    lfs f2, lbl_80377738(r0)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80377778(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0xa(r31)
    stb r0, 0x8(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L_8007E45C
    mr r3, r30
    bl fn_8000C2B0
    L_8007E45C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007E474(...) {
    nofralloc
    lwz r3, 0x30(r3)
    li r0, 0x7
    sth r0, 0x6(r3)
    blr
}

asm void fn_8007E484(...) {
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
    bne L_8007E4F8
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80377760(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377798(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80377790(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80377778(r0)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x14(r31)
    b L_8007E534
    L_8007E4F8:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80377760(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_8037779C(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80377790(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80377778(r0)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x14(r31)
    L_8007E534:
    lfs f0, lbl_80377780(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    lfd f3, lbl_80377760(r0)
    stfs f0, 0x18(r31)
    lfs f1, lbl_80377738(r0)
    lha r0, 0x6(r31)
    lfs f2, lbl_80377794(r0)
    subfic r0, r0, 0x7
    lfs f4, lbl_80377778(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0xa(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L_8007E598
    mr r3, r30
    bl fn_8000C2B0
    L_8007E598:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007E5B0(...) {
    nofralloc
    lwz r4, 0x30(r3)
    lwz r0, 0x20(r4)
    cmpwi r0, 0x1
    bne L_8007E5E8
    lbz r3, 0x9(r4)
    addi r0, r3, 0x1
    stb r0, 0x9(r4)
    lbz r0, 0x9(r4)
    extsb r0, r0
    cmpwi r0, 0x2
    ble L_8007E608
    li r0, 0x0
    stb r0, 0x9(r4)
    b L_8007E608
    L_8007E5E8:
    lbz r3, 0x9(r4)
    subi r0, r3, 0x1
    stb r0, 0x9(r4)
    lbz r0, 0x9(r4)
    extsb. r0, r0
    bge L_8007E608
    li r0, 0x2
    stb r0, 0x9(r4)
    L_8007E608:
    li r0, 0x7
    sth r0, 0x6(r4)
    blr
}

asm void fn_8007E614(...) {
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
    bne L_8007E688
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80377760(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377790(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_8037779C(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80377778(r0)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x14(r31)
    b L_8007E6C4
    L_8007E688:
    lha r4, 0x6(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    subfic r0, r4, 0x7
    lfd f3, lbl_80377760(r0)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80377790(r0)
    stw r0, 0xc(r1)
    lfs f2, lbl_80377798(r0)
    lfd f0, 0x8(r1)
    lfs f4, lbl_80377778(r0)
    fsubs f3, f0, f3
    bl fn_800068FC
    stfs f1, 0x14(r31)
    L_8007E6C4:
    lfs f0, lbl_80377780(r0)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x4
    lfd f3, lbl_80377760(r0)
    stfs f0, 0x18(r31)
    lfs f1, lbl_80377794(r0)
    lha r0, 0x6(r31)
    lfs f2, lbl_80377738(r0)
    subfic r0, r0, 0x7
    lfs f4, lbl_80377778(r0)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0xa(r31)
    lha r0, 0x6(r31)
    cmpwi r0, 0x0
    bgt L_8007E728
    mr r3, r30
    bl fn_8000C2B0
    L_8007E728:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
