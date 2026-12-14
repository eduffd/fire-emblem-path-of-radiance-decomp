/* game/monster_800FE904.s whole-unit conversion (wave-4 lane d50-w4d).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185 exemplars) transcribed verbatim from the DOL slice in
   written DOL order, prologue/epilogue/blr included - the scheduler never
   runs over asm-function bodies, so scheduling/register-allocation products
   match by construction. The five mtctr r12/bctrl sites are computed
   function-pointer (vtable) calls with no table payload and transcribe as
   written (wave-3d proof); the two real bctr jumptables (fn_800FF3C4,
   fn_800FF424) read jumptable_8028E90C/jumptable_8028E9C0 named-external
   through the landed data_8028D40C.s claim. Dance reads lbl_8036A0C8/D0
   (sole live reader, row 1562) go named-external through data_803699F8.s;
   the .sdata/.sbss byte/word reads likewise named-external. This TU emits
   no .sdata2/.sdata/.data of its own, shifts no pool, needs no home grant. */

extern void fn_8000C070(void);
extern void fn_8000C188(void);
extern void fn_8000CAA0(void);
extern void fn_80015320(void);
extern void fn_80015610(void);
extern void fn_80016BDC(void);
extern void fn_80019E04(void);
extern void fn_80019E48(void);
extern void fn_8001CB64(void);
extern void fn_8001DD54(void);
extern void fn_8001F85C(void);
extern void fn_8001FB04(void);
extern void fn_8001FC40(void);
extern void fn_8002011C(void);
extern void fn_8002134C(void);
extern void fn_800227F8(void);
extern void fn_80022DAC(void);
extern void fn_80022FCC(void);
extern void fn_80022FD8(void);
extern void fn_800271C8(void);
extern void fn_800280C8(void);
extern void fn_800288E4(void);
extern void fn_8002C47C(void);
extern void fn_8002C618(void);
extern void fn_8002C6F4(void);
extern void fn_8002F6E8(void);
extern void fn_8002F728(void);
extern void fn_80037BBC(void);
extern void fn_80037D54(void);
extern void fn_8003A398(void);
extern void fn_8003DD20(void);
extern void fn_8003FF90(void);
extern void fn_80092F38(void);
extern void fn_80092F9C(void);
extern void fn_8009326C(void);
extern void fn_8009339C(void);
extern void fn_800BE968(void);
extern void fn_800C2048(void);
extern void fn_800F20E0(void);
extern void fn_800FB5C8(void);
extern void fn_800FB96C(void);
extern void fn_800FC5F8(void);
extern void fn_800FCF48(void);
extern void fn_800FE074(void);
extern void fn_800FE180(void);
extern void fn_800FE2A0(void);
extern void fn_800FE398(void);
extern void fn_800FE490(void);
extern void fn_800FE590(void);
extern void fn_800FE690(void);
extern void fn_800FE770(void);
extern void fn_800FE84C(void);
extern void fn_80100284(...);
extern void fn_801007A0(...);
extern void fn_80101530(...);
extern void fn_80101960(...);
extern void fn_80102810(...);
extern void fn_80105BC0(void);
extern void fn_8010C504(void);
extern void fn_8010FF88(void);
extern void fn_8014CBD8(void);
extern void fn_80183F30(void);
extern void fn_80184264(void);
extern void fn_801848D8(void);
extern void fn_80230BCC(void);

extern char jumptable_8028E90C[];
extern char jumptable_8028E9C0[];
extern char lbl_802732A0[];
extern char lbl_80273304[];
extern char lbl_80284E20[];
extern char lbl_8028E858[];
extern char lbl_8028E888[];
extern char lbl_8028EA88[];
extern char lbl_8028EA98[];
extern char lbl_8028EAA8[];
extern char lbl_8028EAB8[];
extern char lbl_802B14E4[];
extern char lbl_802CA518[];
extern char lbl_802EF4C8[];
extern char lbl_802EF4E0[];
extern char lbl_8032B3C0[];
extern char lbl_8032BB58[];
extern char lbl_80330708[];
extern int lbl_80367240;
extern char lbl_80367289;
extern double lbl_8036A0C8;
extern double lbl_8036A0D0;

asm void fn_800FF3C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_802EF4C8@l
    stw r0, 0x30(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x2c
    bgt LFf410
    lis r5, jumptable_8028E90C@ha
    slwi r0, r0, 2
    addi r5, r5, jumptable_8028E90C@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    bl fn_800271C8
    b LFf414
    LFf410:
    bl fn_800271C8
    LFf414:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FF424(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    addi r30, r4, lbl_802EF4C8@l
    mr r3, r30
    stw r29, 0x24(r1)
    lbz r4, 0xd(r30)
    lbz r5, 0xe(r30)
    bl fn_800280C8
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x31
    bgt LFf548
    lis r3, jumptable_8028E9C0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028E9C0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    b LFf548
    lbz r0, 0xe(r30)
    lbz r30, 0xd(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    extsb r30, r30
    extsh r29, r0
    b LFf4ec
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r30, 0xf(r3)
    lbz r29, 0x10(r3)
    extsb r30, r30
    extsb r29, r29
    b LFf4ec
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq LFf4d0
    b LFf4d4
    LFf4d0:
    lwz r3, 0x0(r30)
    LFf4d4:
    lbz r30, 0x19e(r3)
    lbz r29, 0x19f(r3)
    extsb r30, r30
    extsb r29, r29
    b LFf4ec
    b LFf548
    LFf4ec:
    lis r3, lbl_8028E858@ha
    mr r4, r31
    addi r3, r3, lbl_8028E858@l
    bl fn_8000CAA0
    extsb r0, r30
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    extsb r0, r29
    stw r4, 0xc(r1)
    xoris r4, r0, 0x8000
    lfd f2, lbl_8036A0C8(r0)
    li r0, 0x0
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x60(r3)
    stw r0, 0x64(r3)
    LFf548:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800FF564(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    addi r31, r4, lbl_802EF4C8@l
    li r4, 0x4
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    stw r28, 0x20(r1)
    lwz r30, 0x0(r31)
    addi r3, r30, 0x1bc
    bl fn_80105BC0
    lbz r0, 0x19e(r30)
    mr r28, r3
    stb r0, 0x9(r1)
    lbz r0, 0x19f(r30)
    stb r0, 0x8(r1)
    lbz r0, 0x260(r30)
    cmplwi r0, 0x10
    bne LFf68c
    mr r3, r30
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    lis r3, lbl_802CA518@ha
    lbz r4, 0xd(r31)
    lbz r5, 0xe(r31)
    addi r3, r3, lbl_802CA518@l
    bl fn_8001FC40
    lis r3, lbl_802CA518@ha
    mr r6, r28
    addi r3, r3, lbl_802CA518@l
    addi r4, r1, 0x9
    addi r5, r1, 0x8
    li r7, 0x0
    bl fn_8001FB04
    clrlwi r0, r3, 24
    cmpwi r0, 0x2
    beq LFf60c
    b LFf670
    LFf60c:
    lbz r3, 0x9(r1)
    lis r4, 0x4330
    lbz r0, 0x8(r1)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036A0C8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0x14(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lbz r4, 0x8(r1)
    li r3, 0x2d
    lbz r0, 0x9(r1)
    stb r3, 0x8(r31)
    stb r0, 0xd(r31)
    stb r4, 0xe(r31)
    LFf670:
    lbz r0, 0x34(r29)
    cmplwi r0, 0x0
    beq LFf73c
    mr r3, r30
    mr r4, r29
    bl fn_80183F30
    b LFf73c
    LFf68c:
    lis r3, lbl_802CA518@ha
    mr r6, r28
    addi r3, r3, lbl_802CA518@l
    addi r4, r1, 0x9
    addi r5, r1, 0x8
    addi r7, r30, 0x260
    bl fn_8001FB04
    clrlwi r0, r3, 24
    cmpwi r0, 0x2
    beq LFf6b8
    b LFf71c
    LFf6b8:
    lbz r3, 0x9(r1)
    lis r4, 0x4330
    lbz r0, 0x8(r1)
    lis r6, lbl_80330708@ha
    extsb r5, r3
    stw r4, 0x18(r1)
    extsb r0, r0
    lfd f2, lbl_8036A0C8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_80330708@l
    stw r5, 0x1c(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    lbz r4, 0x8(r1)
    li r3, 0x2d
    lbz r0, 0x9(r1)
    stb r3, 0x8(r31)
    stb r0, 0xd(r31)
    stb r4, 0xe(r31)
    LFf71c:
    lbz r0, 0x34(r29)
    cmplwi r0, 0x0
    beq LFf73c
    mr r3, r30
    mr r6, r29
    addi r4, r30, 0x260
    li r5, 0x40
    bl fn_80184264
    LFf73c:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800FF75C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    li r7, 0x1
    addi r4, r4, lbl_802EF4C8@l
    addi r6, r6, lbl_802CA518@l
    stb r7, 0x34(r3)
    lbz r5, lbl_80367289(r0)
    subi r0, r5, 0x1
    clrlwi r5, r0, 24
    subfic r0, r5, 0x1
    orc r5, r7, r5
    srwi r0, r0, 1
    subf r0, r0, r5
    srwi. r0, r0, 31
    bne LFf7a8
    li r7, 0x0
    LFf7a8:
    clrlwi. r0, r7, 24
    beq LFf8bc
    lis r5, lbl_80330708@ha
    addi r7, r5, lbl_80330708@l
    lbz r0, 0x11(r7)
    cmplwi r0, 0x1
    bne LFf8bc
    lbz r8, 0xc(r4)
    lbz r9, 0xb(r4)
    extsb r0, r8
    extsb r5, r9
    add r5, r6, r5
    slwi r0, r0, 6
    add r5, r5, r0
    lbz r0, 0x200d(r5)
    cmplwi r0, 0x0
    bne LFf814
    lbz r5, 0xd(r4)
    lbz r0, 0xe(r4)
    extsb r5, r5
    extsb r0, r0
    add r5, r6, r5
    slwi r0, r0, 6
    add r5, r5, r0
    lbz r0, 0x200d(r5)
    cmplwi r0, 0x0
    beq LFf85c
    LFf814:
    extsb r3, r9
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    extsb r0, r8
    stw r3, 0xc(r1)
    xoris r0, r0, 0x8000
    lis r5, lbl_80330708@ha
    lfd f2, lbl_8036A0C8(r0)
    stw r4, 0x8(r1)
    addi r3, r5, lbl_80330708@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    b LFf908
    LFf85c:
    li r0, 0x0
    stb r0, 0x34(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x25
    bne LFf908
    lbz r6, 0xb(r4)
    lis r5, 0x4330
    lbz r0, 0xc(r4)
    mr r3, r7
    extsb r4, r6
    stw r5, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036A0C8(r0)
    xoris r4, r4, 0x8000
    stw r5, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    b LFf908
    LFf8bc:
    lbz r0, 0xc(r4)
    lis r5, 0x4330
    lbz r3, 0xb(r4)
    lis r6, lbl_80330708@ha
    extsb r0, r0
    stw r5, 0x10(r1)
    extsb r4, r3
    lfd f2, lbl_8036A0C8(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    addi r3, r6, lbl_80330708@l
    lfd f1, 0x10(r1)
    stw r5, 0x8(r1)
    fsubs f1, f1, f2
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl fn_8014CBD8
    LFf908:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FF918(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028E888@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028E888@l
    bl fn_8000CAA0
    bl fn_800288E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FF948(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r0, 0x4(r4)
    andi. r0, r0, 0x1100
    bne LFf978
    lwz r0, 0x64(r31)
    cmpwi r0, 0x2d
    ble LFf984
    LFf978:
    mr r3, r31
    bl fn_8000C188
    b LFf994
    LFf984:
    bl fn_800F20E0
    lwz r3, 0x64(r31)
    addi r0, r3, 0x1
    stw r0, 0x64(r31)
    LFf994:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FF9A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x1
    stw r0, 0x24(r1)
    lbz r4, lbl_80367289(r0)
    subi r0, r4, 0x1
    clrlwi r4, r0, 24
    subfic r0, r4, 0x1
    orc r4, r5, r4
    srwi r0, r0, 1
    subf r0, r0, r4
    srwi. r0, r0, 31
    bne LFf9e0
    li r5, 0x0
    LFf9e0:
    clrlwi. r0, r5, 24
    beq LFfa50
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x11(r4)
    cmplwi r0, 0x1
    bne LFfa50
    lfs f1, 0x30(r3)
    lis r4, lbl_802CA518@ha
    lfs f0, 0x34(r3)
    addi r5, r4, lbl_802CA518@l
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r0, 0x200d(r4)
    cmplwi r0, 0x0
    bne LFfa50
    li r4, 0x63
    bl fn_8000C070
    b LFfa68
    LFfa50:
    lis r4, lbl_80330708@ha
    lfs f1, 0x30(r3)
    addi r0, r4, lbl_80330708@l
    lfs f2, 0x34(r3)
    mr r3, r0
    bl fn_8014CBD8
    LFfa68:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FFA78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r8, 0x1
    mr r7, r3
    stw r0, 0x24(r1)
    lis r5, lbl_802EF4C8@ha
    lbz r4, lbl_80367289(r0)
    lwz r6, lbl_802EF4C8@l(r5)
    subi r0, r4, 0x1
    clrlwi r4, r0, 24
    subfic r0, r4, 0x1
    orc r3, r8, r4
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne LFfabc
    li r8, 0x0
    LFfabc:
    clrlwi. r0, r8, 24
    beq LFfb10
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmplwi r0, 0x1
    bne LFfb10
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_802CA518@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r3, 0xd(r4)
    addi r5, r5, lbl_802CA518@l
    lbz r0, 0xe(r4)
    extsb r3, r3
    extsb r0, r0
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x200d(r3)
    cmplwi r0, 0x0
    beq LFfb3c
    LFfb10:
    lfs f1, 0x30(r7)
    mr r3, r6
    lfs f0, 0x34(r7)
    li r6, 0x10
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_801848D8
    LFfb3c:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FFB4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8028EAB8@ha
    lis r6, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_80284E20@l
    lis r6, lbl_802EF4E0@ha
    addi r7, r7, lbl_8028EAB8@l
    stw r31, 0x1c(r1)
    addi r31, r1, 0x8
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    stw r0, 0x8(r1)
    addi r0, r6, lbl_802EF4E0@l
    mr r3, r0
    stw r7, 0x8(r1)
    bl fn_8002F728
    extsh. r0, r30
    bge LFfbb4
    lbz r5, 0x19f(r28)
    extsb r5, r5
    b LFfbb8
    LFfbb4:
    extsh r5, r30
    LFfbb8:
    extsh. r0, r29
    mr r3, r31
    bge LFfbd0
    lbz r0, 0x19e(r28)
    extsb r0, r0
    b LFfbd4
    LFfbd0:
    extsh r0, r29
    LFfbd4:
    extsb r4, r0
    extsb r5, r5
    bl fn_8002C6F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FFC00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8028EAA8@ha
    lis r5, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_802EF4E0@ha
    addi r6, r6, lbl_8028EAA8@l
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    stw r4, 0x10(r1)
    bl fn_8002F728
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8002C47C
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FFC58(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stmw r20, 0x20(r1)
    fmr f31, f1
    mr r22, r4
    mr r21, r3
    mr r20, r5
    mr r3, r22
    bl fn_8003A398
    extsb r29, r3
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    stw r3, 0x8(r1)
    lfd f1, lbl_8036A0D0(r0)
    clrlwi. r0, r20, 24
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    beq LFfd64
    mr r3, r22
    bl fn_80037D54
    cmplwi r3, 0x0
    beq LFfd00
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq LFfd00
    beq LFfcf0
    mr r4, r22
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFfcf4
    LFfcf0:
    li r0, 0x0
    LFfcf4:
    clrlwi r0, r0, 24
    add r29, r29, r0
    b LFfd64
    LFfd00:
    li r20, 0x0
    LFfd04:
    mr r3, r22
    mr r4, r20
    bl fn_80037BBC
    mr r23, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LFfd64
    mr r3, r22
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LFfd58
    lwz r3, 0x0(r23)
    cmplwi r3, 0x0
    beq LFfd4c
    mr r4, r22
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LFfd50
    LFfd4c:
    li r0, 0x0
    LFfd50:
    clrlwi r0, r0, 24
    add r29, r29, r0
    LFfd58:
    addi r20, r20, 0x1
    cmpwi r20, 0x4
    blt LFfd04
    LFfd64:
    mr r3, r22
    mr r5, r29
    li r4, 0x6
    bl fn_800FE398
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r22)
    addi r3, r3, lbl_802CA518@l
    lbz r5, 0x19f(r22)
    lbz r0, 0x8(r3)
    extsb r4, r4
    subf r27, r29, r4
    extsb r5, r5
    extsb r0, r0
    li r28, 0x0
    cmpw r27, r0
    bge LFfda8
    mr r27, r0
    LFfda8:
    lis r3, lbl_802CA518@ha
    subf r6, r29, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r6, r0
    bge LFfdc8
    mr r6, r0
    LFfdc8:
    lis r3, lbl_802CA518@ha
    add r26, r4, r29
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble LFfdec
    mr r26, r0
    LFfdec:
    lis r3, lbl_802CA518@ha
    add r25, r5, r29
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble LFfe10
    mr r25, r0
    LFfe10:
    lis r3, lbl_802CA518@ha
    mr r24, r6
    addi r31, r3, lbl_802CA518@l
    b LFfed4
    LFfe20:
    extsb r0, r24
    mr r23, r27
    slwi r30, r0, 6
    add r29, r31, r30
    b LFfec8
    LFfe34:
    extsb r3, r23
    add r0, r3, r30
    slwi r0, r0, 1
    add r4, r31, r0
    addis r4, r4, 0x1
    lha r0, -0x7e72(r4)
    cmpwi r0, 0x0
    blt LFfec4
    add r20, r29, r3
    addis r4, r20, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LFfec4
    extsb r4, r24
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LFfec4
    lbz r3, 0xd(r20)
    cmplwi r3, 0x0
    beq LFfec4
    beq LFfea0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LFfea4
    LFfea0:
    li r3, 0x0
    LFfea4:
    cmplw r3, r22
    beq LFfec4
    mr r12, r21
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LFfec4
    addi r28, r28, 0x1
    LFfec4:
    addi r23, r23, 0x1
    LFfec8:
    cmpw r23, r26
    ble LFfe34
    addi r24, r24, 0x1
    LFfed4:
    cmpw r24, r25
    ble LFfe20
    mr r3, r28
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    lmw r20, 0x20(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800FFEFC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, lbl_802CA518@ha
    stw r0, 0x54(r1)
    stmw r17, 0x14(r1)
    mr r17, r4
    addi r4, r7, lbl_802CA518@l
    mr r18, r5
    mr r19, r6
    lwz r5, 0x0(r4)
    lwz r0, 0x4(r4)
    li r4, 0x6
    mullw r5, r5, r0
    bl fn_800FE074
    lis r4, lbl_8032BB58@ha
    lis r3, lbl_802CA518@ha
    addi r28, r4, lbl_8032BB58@l
    rlwinm r27, r17, 0, 30, 30
    addi r31, r3, lbl_802CA518@l
    li r25, 0x7fff
    mr r17, r28
    li r22, 0x0
    b L000b8
    LFff58:
    lbz r0, 0x2(r28)
    cmplwi r0, 0x4
    bne L000b0
    lbz r0, 0x4(r28)
    cmplwi r0, 0x0
    beq L000b0
    lbz r20, 0x1(r28)
    lis r3, lbl_802CA518@ha
    lbz r21, 0x0(r28)
    addi r0, r3, lbl_802CA518@l
    extsb r20, r20
    extsb r21, r21
    slwi r3, r20, 6
    add r3, r21, r3
    slwi r3, r3, 1
    add r3, r0, r3
    addis r26, r3, 0x1
    lhau r0, -0x7e72(r26)
    cmpwi r0, 0x0
    blt L000b0
    cmplwi r27, 0x0
    beq L00094
    lis r3, lbl_802732A0@ha
    li r29, 0x0
    addi r30, r3, lbl_802732A0@l
    b L00080
    LFffc0:
    lbz r3, 0x8(r31)
    add r0, r21, r0
    lha r5, 0x2(r30)
    li r4, 0x0
    extsb r3, r3
    cmpw r0, r3
    add r5, r20, r5
    blt L00018
    lbz r3, 0xa(r31)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r0
    blt L00018
    lbz r3, 0x9(r31)
    extsb r3, r3
    cmpw r5, r3
    blt L00018
    lbz r3, 0xb(r31)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r5
    bge L0001c
    L00018:
    li r4, 0x1
    L0001c:
    clrlwi. r3, r4, 24
    bne L0007c
    lis r4, lbl_802CA518@ha
    extsb r3, r5
    extsb r5, r0
    addi r4, r4, lbl_802CA518@l
    slwi r0, r3, 6
    add r3, r4, r5
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L0007c
    beq L00068
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L0006c
    L00068:
    li r3, 0x0
    L0006c:
    bl fn_800FB5C8
    clrlwi. r0, r3, 24
    beq L0007c
    addi r29, r29, 0x1
    L0007c:
    addi r30, r30, 0x4
    L00080:
    lha r0, 0x0(r30)
    cmpwi r0, 0x7fff
    bne LFffc0
    cmpwi r29, 0x0
    bne L000b0
    L00094:
    lha r3, 0x0(r26)
    extsh r0, r25
    cmpw r3, r0
    bge L000b0
    mr r25, r3
    mr r24, r21
    mr r23, r20
    L000b0:
    addi r28, r28, 0x8
    addi r22, r22, 0x1
    L000b8:
    mr r3, r17
    bl fn_8010FF88
    cmpw r22, r3
    blt LFff58
    extsh r0, r25
    cmpwi r0, 0x7fff
    beq L000dc
    sth r24, 0x0(r18)
    sth r23, 0x0(r19)
    L000dc:
    extsh r4, r25
    subfic r3, r4, 0x7fff
    subi r0, r4, 0x7fff
    or r0, r3, r0
    srwi r3, r0, 31
    lmw r17, 0x14(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80100104(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r6
    mr r6, r5
    stw r0, 0x14(r1)
    li r5, 0x25
    bl fn_80102810
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80100130(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    li r4, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_8003FF90
    mr r3, r28
    mr r5, r29
    mr r6, r30
    mr r7, r31
    li r4, 0x1
    bl fn_80100284
    mr r0, r3
    li r3, 0x0
    mr r31, r0
    li r4, 0x0
    bl fn_8003FF90
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801001B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r8, r4
    mr r7, r6
    stw r0, 0x14(r1)
    mr r0, r5
    li r4, 0x2
    mr r5, r8
    mr r6, r0
    bl fn_80100284
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801001F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80273304@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80273304@l
    addi r3, r3, 0xce
    bl fn_80019E04
    cmplw r30, r3
    bne L0022c
    li r31, 0x1
    b L00268
    L0022c:
    lis r3, lbl_80273304@ha
    addi r3, r3, lbl_80273304@l
    addi r3, r3, 0xde
    bl fn_80019E04
    cmplw r30, r3
    bne L0024c
    li r31, 0x2
    b L00268
    L0024c:
    lis r3, lbl_80273304@ha
    addi r3, r3, lbl_80273304@l
    addi r3, r3, 0xea
    bl fn_80019E04
    cmplw r30, r3
    bne L00268
    li r31, 0x80
    L00268:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80100284(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x84(r1)
    stmw r14, 0x38(r1)
    mr r16, r4
    mr r14, r5
    mr r15, r3
    stw r6, 0x8(r1)
    addi r27, r8, lbl_802CA518@l
    li r20, 0x7fff
    li r19, -0x1
    stw r7, 0xc(r1)
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    rlwinm. r0, r14, 0, 23, 23
    beq L002f0
    lis r4, lbl_802CA518@ha
    mr r3, r15
    addi r6, r4, lbl_802CA518@l
    li r4, 0x6
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r6)
    mullw r5, r5, r0
    bl fn_800FE180
    b L00310
    L002f0:
    lis r4, lbl_802CA518@ha
    mr r3, r15
    addi r6, r4, lbl_802CA518@l
    li r4, 0x6
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r6)
    mullw r5, r5, r0
    bl fn_800FE398
    L00310:
    rlwinm. r0, r14, 0, 29, 29
    beq L0031c
    rlwinm r16, r16, 0, 24, 30
    L0031c:
    rlwinm. r0, r14, 0, 28, 28
    beq L0032c
    rlwinm r0, r16, 0, 31, 29
    clrlwi r16, r0, 24
    L0032c:
    lis r3, lbl_802CA518@ha
    clrlwi r0, r14, 31
    addi r28, r3, lbl_802CA518@l
    stw r0, 0x30(r1)
    lbz r18, 0x9(r28)
    rlwinm r14, r14, 0, 30, 30
    extsb r18, r18
    b L005d4
    L0034c:
    extsb r0, r18
    lbz r17, 0x8(r28)
    slwi r24, r0, 6
    extsh r29, r18
    extsb r17, r17
    add r23, r28, r24
    add r22, r27, r24
    b L005bc
    L0036c:
    extsb r30, r17
    add r0, r30, r24
    slwi r21, r0, 1
    add r3, r28, r21
    addis r3, r3, 0x1
    lha r0, -0x7e72(r3)
    cmpwi r0, 0x0
    blt L005b8
    addis r3, r30, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r23, r3
    extsb. r0, r0
    bne L005b8
    mr r3, r30
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L005b8
    lwz r0, 0x30(r1)
    cmplwi r0, 0x0
    beq L00408
    addi r0, r30, 0xd
    lbzx r3, r22, r0
    cmplwi r3, 0x0
    beq L00408
    beq L003ec
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L003f0
    L003ec:
    li r4, 0x0
    L003f0:
    lwz r3, 0x190(r15)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L005b8
    L00408:
    cmplwi r14, 0x0
    beq L004f8
    lis r3, lbl_802732A0@ha
    extsh r31, r17
    addi r26, r3, lbl_802732A0@l
    li r25, 0x0
    b L004e4
    L00424:
    lbz r4, 0x8(r28)
    add r3, r31, r0
    lha r5, 0x2(r26)
    li r0, 0x0
    extsb r4, r4
    cmpw r3, r4
    add r4, r29, r5
    blt L0047c
    lbz r5, 0xa(r28)
    extsb r5, r5
    subi r5, r5, 0x1
    cmpw r5, r3
    blt L0047c
    lbz r5, 0x9(r28)
    extsb r5, r5
    cmpw r4, r5
    blt L0047c
    lbz r5, 0xb(r28)
    extsb r5, r5
    subi r5, r5, 0x1
    cmpw r5, r4
    bge L00480
    L0047c:
    li r0, 0x1
    L00480:
    clrlwi. r0, r0, 24
    bne L004e0
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    extsb r4, r3
    addi r3, r5, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r3, r4
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L004e0
    beq L004cc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L004d0
    L004cc:
    li r3, 0x0
    L004d0:
    bl fn_800FB5C8
    clrlwi. r0, r3, 24
    beq L004e0
    addi r25, r25, 0x1
    L004e0:
    addi r26, r26, 0x4
    L004e4:
    lha r0, 0x0(r26)
    cmpwi r0, 0x7fff
    bne L00424
    cmpwi r25, 0x0
    bne L005b8
    L004f8:
    lis r3, lbl_80284E20@ha
    lis r4, lbl_8028EA98@ha
    addi r0, r3, lbl_80284E20@l
    stw r15, 0x20(r1)
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x1c(r1)
    addi r0, r4, lbl_8028EA98@l
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x1c(r1)
    stb r16, 0x24(r1)
    bl fn_8002F728
    addi r3, r1, 0x1c
    extsb r4, r17
    extsb r5, r18
    bl fn_8002C618
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L005b8
    addi r0, r30, 0xd
    add r4, r27, r21
    lbzx r0, r22, r0
    addis r3, r4, 0x1
    lha r3, -0x7e72(r3)
    cmplwi r0, 0x0
    lha r4, 0x610e(r4)
    beq L00568
    li r4, -0x1
    L00568:
    extsh r0, r20
    cmpw r3, r0
    bge L00598
    extsh. r0, r4
    bge L00584
    extsh. r0, r19
    bge L005b8
    L00584:
    stw r17, 0x2c(r1)
    mr r20, r3
    mr r19, r4
    stw r18, 0x28(r1)
    b L005b8
    L00598:
    extsh. r0, r4
    blt L005b8
    extsh. r0, r19
    bge L005b8
    stw r17, 0x2c(r1)
    mr r20, r3
    mr r19, r4
    stw r18, 0x28(r1)
    L005b8:
    addi r17, r17, 0x1
    L005bc:
    lbz r0, 0xa(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L0036c
    addi r18, r18, 0x1
    L005d4:
    lbz r0, 0xb(r28)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L0034c
    extsh r0, r20
    cmpwi r0, 0x7fff
    beq L00658
    lis r3, lbl_80284E20@ha
    lis r4, lbl_8028EA98@ha
    addi r0, r3, lbl_80284E20@l
    stw r15, 0x14(r1)
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x10(r1)
    addi r0, r4, lbl_8028EA98@l
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x10(r1)
    stb r16, 0x18(r1)
    bl fn_8002F728
    lwz r0, 0x2c(r1)
    addi r3, r1, 0x10
    extsb r4, r0
    lwz r0, 0x28(r1)
    extsb r5, r0
    bl fn_8002C618
    lwz r0, 0x2c(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    sth r0, 0x0(r3)
    li r3, 0x1
    lwz r0, 0x28(r1)
    sth r0, 0x0(r4)
    b L00668
    L00658:
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    li r3, 0x0
    L00668:
    lmw r14, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8010067C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_802732A0@ha
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_802732A0@l
    stmw r26, 0x8(r1)
    mr r26, r5
    mr r27, r0
    extsh r30, r4
    extsh r29, r3
    addi r31, r6, lbl_802CA518@l
    li r28, 0x0
    b L0077c
    L006b4:
    lbz r0, 0x8(r31)
    add r5, r29, r3
    lha r3, 0x2(r27)
    li r4, 0x0
    extsb r0, r0
    cmpw r5, r0
    add r6, r30, r3
    blt L0070c
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r5
    blt L0070c
    lbz r0, 0x9(r31)
    extsb r0, r0
    cmpw r6, r0
    blt L0070c
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r6
    bge L00710
    L0070c:
    li r4, 0x1
    L00710:
    clrlwi. r0, r4, 24
    bne L00778
    lis r3, lbl_802CA518@ha
    extsb r0, r6
    extsb r4, r5
    addi r3, r3, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r3, r4
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L00778
    beq L0075c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L00760
    L0075c:
    li r3, 0x0
    L00760:
    mr r12, r26
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L00778
    addi r28, r28, 0x1
    L00778:
    addi r27, r27, 0x4
    L0077c:
    lha r3, 0x0(r27)
    cmpwi r3, 0x7fff
    bne L006b4
    mr r3, r28
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801007A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0xff00
    stw r0, 0x24(r1)
    subi r0, r4, 0x7f15
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r5, 0x254(r3)
    and r0, r5, r0
    stw r0, 0x254(r3)
    bl fn_8010C504
    li r31, 0x0
    L007dc:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    mr r29, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L00864
    mr r3, r30
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L00858
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq L0081c
    lbz r0, 0x14(r3)
    b L00820
    L0081c:
    li r0, 0xc
    L00820:
    clrlwi r0, r0, 24
    cmplwi r0, 0x81
    beq L0084c
    cmplwi r3, 0x0
    beq L0083c
    lbz r0, 0x14(r3)
    b L00840
    L0083c:
    li r0, 0xc
    L00840:
    clrlwi r0, r0, 24
    cmplwi r0, 0x82
    bne L00858
    L0084c:
    lwz r0, 0x254(r30)
    ori r0, r0, 0x4
    stw r0, 0x254(r30)
    L00858:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L007dc
    L00864:
    li r31, 0x0
    L00868:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    mr r29, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L008d0
    mr r3, r30
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L008c4
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq L008a8
    lbz r0, 0x14(r3)
    b L008ac
    L008a8:
    li r0, 0xc
    L008ac:
    clrlwi r0, r0, 24
    cmplwi r0, 0x86
    bne L008c4
    lwz r0, 0x254(r30)
    ori r0, r0, 0x10
    stw r0, 0x254(r30)
    L008c4:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L00868
    L008d0:
    li r31, 0x0
    L008d4:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r29, r3
    cmplwi r4, 0x0
    beq L0094c
    mr r3, r30
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L00940
    mr r3, r29
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L00940
    lwz r0, 0x254(r30)
    ori r0, r0, 0x100
    stw r0, 0x254(r30)
    b L0094c
    L00940:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L008d4
    L0094c:
    li r31, 0x0
    L00950:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    mr r29, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L00a14
    mr r3, r30
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L00a08
    lwz r0, 0x254(r30)
    lis r3, lbl_80273304@ha
    addi r3, r3, lbl_80273304@l
    ori r0, r0, 0x200
    stw r0, 0x254(r30)
    addi r3, r3, 0xf9
    lwz r28, 0x0(r29)
    bl fn_80019E04
    cmplw r3, r28
    bne L009b4
    lwz r0, 0x254(r30)
    ori r0, r0, 0x400
    stw r0, 0x254(r30)
    b L00a08
    L009b4:
    lis r3, lbl_80273304@ha
    lwz r28, 0x0(r29)
    addi r3, r3, lbl_80273304@l
    addi r3, r3, 0x105
    bl fn_80019E04
    cmplw r3, r28
    bne L009e0
    lwz r0, 0x254(r30)
    ori r0, r0, 0x800
    stw r0, 0x254(r30)
    b L00a08
    L009e0:
    lis r3, lbl_80273304@ha
    lwz r28, 0x0(r29)
    addi r3, r3, lbl_80273304@l
    addi r3, r3, 0x10f
    bl fn_80019E04
    cmplw r3, r28
    bne L00a08
    lwz r0, 0x254(r30)
    ori r0, r0, 0x1000
    stw r0, 0x254(r30)
    L00a08:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L00950
    L00a14:
    li r29, 0x0
    L00a18:
    mr r3, r30
    mr r4, r29
    bl fn_80037BBC
    mr r31, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L00ab8
    mr r3, r30
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L00aac
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L00a58
    lbz r0, 0x1d(r3)
    b L00a5c
    L00a58:
    li r0, 0x0
    L00a5c:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    bne L00a74
    lwz r0, 0x254(r30)
    ori r0, r0, 0x4000
    stw r0, 0x254(r30)
    L00a74:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L00a90
    mr r4, r30
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L00a94
    L00a90:
    li r0, 0x0
    L00a94:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    ble L00aac
    lwz r0, 0x254(r30)
    ori r0, r0, 0x2000
    stw r0, 0x254(r30)
    L00aac:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    blt L00a18
    L00ab8:
    lhz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 22
    bne L00adc
    lbz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 27
    bne L00adc
    lbz r0, 0x1a5(r30)
    clrlwi. r0, r0, 29
    beq L00ae8
    L00adc:
    lwz r0, 0x254(r30)
    oris r0, r0, 0x100
    stw r0, 0x254(r30)
    L00ae8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80100B08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_80015320
    lis r3, lbl_802B14E4@ha
    addi r31, r1, 0x8
    addi r30, r3, lbl_802B14E4@l
    li r29, 0x1
    L00b3c:
    clrlwi. r3, r29, 24
    beq L00b54
    subi r0, r3, 0x1
    mulli r0, r0, 0x280
    add r3, r30, r0
    b L00b58
    L00b54:
    li r3, 0x0
    L00b58:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L00b7c
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    lbzx r0, r31, r0
    cmplwi r0, 0x0
    beq L00b7c
    bl fn_801007A0
    L00b7c:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble L00b3c
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80100BA4(...) {
    nofralloc
    extsh r7, r6
    extsh r6, r4
    subf. r0, r7, r6
    bge L00bb8
    neg r0, r0
    L00bb8:
    extsh r9, r5
    extsh r8, r3
    subf. r5, r9, r8
    bge L00bcc
    neg r5, r5
    L00bcc:
    add r0, r5, r0
    cmpwi r0, 0x1
    ble L00be0
    li r3, 0x0
    blr
    L00be0:
    subi r0, r6, 0x1
    cmpw r7, r0
    bne L00c18
    extsb r0, r4
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lhz r0, 0x408e(r3)
    extrwi r3, r0, 1, 28
    blr
    L00c18:
    addi r0, r6, 0x1
    cmpw r7, r0
    bne L00c50
    extsb r0, r4
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lhz r0, 0x408e(r3)
    extrwi r3, r0, 1, 29
    blr
    L00c50:
    subi r0, r8, 0x1
    cmpw r9, r0
    bne L00c88
    extsb r0, r4
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lhz r0, 0x408e(r3)
    clrlwi r3, r0, 31
    blr
    L00c88:
    addi r0, r8, 0x1
    cmpw r9, r0
    bne L00cc0
    extsb r0, r4
    lis r4, lbl_802CA518@ha
    extsb r3, r3
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lhz r0, 0x408e(r3)
    extrwi r3, r0, 1, 30
    blr
    L00cc0:
    li r3, 0x0
    blr
}

asm void fn_80100CC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80016BDC
    cmplwi r3, 0x0
    bne L00ce8
    li r3, 0x0
    b L00d08
    L00ce8:
    lwz r3, 0x1a0(r3)
    rlwinm. r0, r3, 0, 29, 29
    beq L00cfc
    li r3, 0x1
    b L00d08
    L00cfc:
    andi. r0, r3, 0x98
    cntlzw r0, r0
    srwi r3, r0, 5
    L00d08:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80100D18(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r21, r3
    mr r20, r5
    lwz r6, 0x0(r4)
    lis r4, lbl_802CA518@ha
    addi r0, r4, lbl_802CA518@l
    cmplwi r6, 0x0
    mr r25, r0
    beq L00d50
    lbz r0, 0x1d(r6)
    b L00d54
    L00d50:
    li r0, 0x0
    L00d54:
    cmplwi r6, 0x0
    clrlwi r0, r0, 24
    extsb r26, r0
    beq L00d78
    mr r3, r6
    mr r4, r21
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b L00d7c
    L00d78:
    li r0, 0x0
    L00d7c:
    clrlwi r0, r0, 24
    extsb r27, r0
    bl fn_800FC5F8
    mr r4, r3
    mr r3, r25
    bl fn_80022FCC
    mr r3, r25
    extsh r5, r20
    li r4, 0x8
    bl fn_80022DAC
    lbz r20, 0x19e(r21)
    mr r3, r21
    lbz r28, 0x19f(r21)
    extsb r20, r20
    extsb r28, r28
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r24, r5, r20
    extsb r0, r0
    cmpw r24, r0
    bge L00de0
    mr r24, r0
    L00de0:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r28
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge L00e00
    mr r4, r0
    L00e00:
    lis r3, lbl_802CA518@ha
    add r23, r20, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble L00e24
    mr r23, r0
    L00e24:
    lis r3, lbl_802CA518@ha
    add r22, r28, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r22, r0
    ble L00e48
    mr r22, r0
    L00e48:
    lis r3, lbl_802CA518@ha
    clrlwi r28, r27, 24
    clrlwi r27, r26, 24
    mr r21, r4
    addi r31, r3, lbl_802CA518@l
    b L00ee8
    L00e60:
    extsb r0, r21
    mr r20, r24
    slwi r30, r0, 6
    add r29, r31, r30
    b L00edc
    L00e74:
    extsb r3, r20
    add r0, r3, r30
    slwi r0, r0, 1
    add r4, r31, r0
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt L00ed8
    add r26, r29, r3
    addis r4, r26, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L00ed8
    extsb r4, r21
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L00ed8
    lbz r0, 0xd(r26)
    cmplwi r0, 0x0
    bne L00ed8
    mr r3, r25
    mr r6, r27
    mr r7, r28
    extsb r4, r20
    extsb r5, r21
    bl fn_8002011C
    L00ed8:
    addi r20, r20, 0x1
    L00edc:
    cmpw r20, r23
    ble L00e74
    addi r21, r21, 0x1
    L00ee8:
    cmpw r21, r22
    ble L00e60
    mr r3, r25
    li r4, 0x5
    bl fn_80022FD8
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80100F10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    lbz r3, 0x19f(r4)
    lbz r0, 0x19f(r27)
    extsb r3, r3
    lbz r30, 0x19e(r4)
    extsb r0, r0
    lbz r31, 0x19e(r27)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r30
    extsb r0, r31
    mr r30, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x0(r29)
    add r29, r3, r30
    cmplwi r0, 0x0
    beq L00f84
    mr r3, r0
    mr r4, r28
    bl fn_8001DD54
    clrlwi r30, r3, 24
    b L00f88
    L00f84:
    li r30, 0x0
    L00f88:
    mr r3, r28
    bl fn_8003A398
    extsb r31, r3
    mr r3, r27
    bl fn_8003A398
    clrlwi r0, r30, 24
    extsb r4, r3
    add r0, r31, r0
    srwi r3, r29, 31
    add r0, r4, r0
    srawi r4, r0, 31
    subfc r0, r29, r0
    adde r3, r4, r3
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80100FD0(...) {
    nofralloc
    extsh r6, r6
    extsh r0, r4
    subf. r6, r6, r0
    bge L00fe4
    neg r6, r6
    L00fe4:
    extsh r4, r5
    extsh r0, r3
    subf. r3, r4, r0
    bge L00ff8
    neg r3, r3
    L00ff8:
    extsh r0, r7
    add r5, r3, r6
    srawi r4, r0, 31
    srwi r3, r5, 31
    subfc r0, r5, r0
    adde r3, r4, r3
    blr
}

asm void fn_80101014(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    lbz r0, 0x7b(r1)
    stmw r14, 0x28(r1)
    mr r26, r3
    mr r24, r6
    lwz r19, 0x7c(r1)
    extsh r3, r26
    stb r8, 0x10(r1)
    extsh r0, r24
    mr r25, r4
    cmpw r3, r0
    mr r15, r5
    mr r22, r7
    mr r16, r9
    bne L01098
    extsh r3, r25
    extsh r0, r22
    cmpw r3, r0
    bne L01098
    li r0, 0x0
    extsb r4, r24
    extsb r5, r22
    stw r0, 0x8(r1)
    clrlwi r3, r8, 24
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L01434
    L01098:
    clrlwi. r0, r10, 24
    beq L010cc
    lis r3, lbl_802CA518@ha
    mr r5, r15
    addi r6, r3, lbl_802CA518@l
    extsh r3, r24
    lwz r7, 0x0(r6)
    extsh r4, r22
    lwz r0, 0x4(r6)
    li r6, 0x6
    mullw r7, r7, r0
    bl fn_800FE590
    b L010f4
    L010cc:
    lis r3, lbl_802CA518@ha
    mr r5, r15
    addi r6, r3, lbl_802CA518@l
    extsh r3, r24
    lwz r7, 0x0(r6)
    extsh r4, r22
    lwz r0, 0x4(r6)
    li r6, 0x6
    mullw r7, r7, r0
    bl fn_800FE490
    L010f4:
    extsh r17, r26
    extsh r18, r25
    mr r3, r17
    mr r5, r15
    mr r4, r18
    mr r7, r19
    li r6, 0x5
    bl fn_800FE490
    extsb r0, r22
    lis r4, lbl_802CA518@ha
    extsb r3, r24
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    bge L01148
    li r0, 0x7fff
    b L01168
    L01148:
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    addis r4, r4, 0x1
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, -0x7e72(r3)
    L01168:
    cmpwi r19, 0x0
    lis r3, 0x1
    extsh r26, r0
    li r25, -0x1
    subi r24, r3, 0x1
    li r22, 0x7fff
    bge L01194
    mr r3, r15
    bl fn_8003A398
    extsb r5, r3
    b L01198
    L01194:
    mr r5, r19
    L01198:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r17
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x18(r1)
    lbz r0, 0x8(r3)
    extsb r3, r0
    lwz r0, 0x18(r1)
    cmpw r0, r3
    bge L011c0
    stw r3, 0x18(r1)
    L011c0:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r18
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0x9(r3)
    extsb r3, r3
    cmpw r0, r3
    bge L011e0
    mr r0, r3
    L011e0:
    lis r3, lbl_802CA518@ha
    add r19, r17, r5
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0xa(r3)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r19, r3
    ble L01204
    mr r19, r3
    L01204:
    add r3, r18, r5
    lis r4, lbl_802CA518@ha
    stw r3, 0x14(r1)
    addi r3, r4, lbl_802CA518@l
    lbz r3, 0xb(r3)
    extsb r3, r3
    subi r4, r3, 0x1
    lwz r3, 0x14(r1)
    cmpw r3, r4
    ble L01230
    stw r4, 0x14(r1)
    L01230:
    lis r3, lbl_802CA518@ha
    mr r18, r0
    addi r31, r3, lbl_802CA518@l
    b L0135c
    L01240:
    extsb r0, r18
    lwz r17, 0x18(r1)
    slwi r30, r0, 6
    add r29, r31, r30
    b L01350
    L01254:
    extsb r3, r17
    add r0, r3, r30
    slwi r0, r0, 1
    add r27, r31, r0
    lha r0, 0x610e(r27)
    cmpwi r0, 0x0
    blt L0134c
    add r28, r29, r3
    addis r4, r28, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L0134c
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L0134c
    lbz r3, 0xd(r28)
    cmplwi r3, 0x0
    beq L012ac
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L0134c
    L012ac:
    addis r27, r27, 0x1
    lhau r0, -0x7e72(r27)
    cmpwi r0, 0x0
    blt L0134c
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r16, 16
    cmplw r0, r3
    bge L01310
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r24, 16
    cmplw r0, r3
    ble L0134c
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    extsh r14, r17
    mr r24, r3
    extsh r23, r18
    b L0134c
    L01310:
    lha r3, 0x0(r27)
    extsh r0, r26
    cmpw r0, r3
    bge L0133c
    extsh r0, r22
    cmpw r0, r3
    ble L0134c
    mr r22, r3
    extsh r21, r17
    extsh r20, r18
    b L0134c
    L0133c:
    extsh r0, r18
    mr r26, r3
    sth r0, 0x1c(r1)
    extsh r25, r17
    L0134c:
    addi r17, r17, 0x1
    L01350:
    cmpw r17, r19
    ble L01254
    addi r18, r18, 0x1
    L0135c:
    lwz r0, 0x14(r1)
    cmpw r18, r0
    ble L01240
    extsh r0, r25
    cmpwi r0, -0x1
    beq L013a8
    lha r0, 0x1c(r1)
    li r3, 0x0
    extsb r4, r25
    stw r3, 0x8(r1)
    extsb r5, r0
    lbz r3, 0x10(r1)
    mr r7, r4
    li r6, 0x0
    mr r8, r5
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L01434
    L013a8:
    lbz r0, 0x7b(r1)
    cmplwi r0, 0x0
    beq L013f0
    extsh r0, r22
    cmpwi r0, 0x7fff
    beq L013f0
    li r0, 0x0
    extsb r4, r21
    extsb r5, r20
    stw r0, 0x8(r1)
    lbz r3, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L01434
    L013f0:
    lbz r0, 0x7b(r1)
    cmplwi r0, 0x0
    beq L01434
    clrlwi r0, r24, 16
    cmplwi r0, 0xffff
    beq L01434
    li r0, 0x0
    extsb r4, r14
    extsb r5, r23
    stw r0, 0x8(r1)
    lbz r3, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    L01434:
    lmw r14, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80101448(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r4
    mr r31, r10
    mr r26, r5
    mr r24, r3
    mr r27, r6
    mr r28, r7
    mr r29, r8
    mr r30, r9
    mr r5, r31
    li r4, 0x5
    bl fn_800FE2A0
    mr r3, r24
    mr r4, r25
    mr r5, r26
    mr r6, r27
    mr r7, r28
    mr r8, r29
    mr r9, r30
    mr r10, r31
    bl fn_80101530
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801014BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r4
    mr r31, r10
    mr r26, r5
    mr r24, r3
    mr r27, r6
    mr r28, r7
    mr r29, r8
    mr r30, r9
    mr r5, r31
    li r4, 0x5
    bl fn_800FE2A0
    mr r3, r24
    mr r4, r25
    mr r5, r26
    mr r6, r27
    mr r7, r28
    mr r8, r29
    mr r9, r30
    mr r10, r31
    bl fn_80101960
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80101530(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r14, 0x28(r1)
    mr r18, r4
    mr r15, r3
    mr r17, r5
    stb r6, 0x10(r1)
    mr r16, r7
    mr r19, r10
    stb r9, 0x11(r1)
    lbz r0, 0x19e(r3)
    extsh r3, r18
    extsb r0, r0
    cmpw r3, r0
    bne L015b4
    lbz r0, 0x19f(r15)
    extsh r3, r17
    extsb r0, r0
    cmpw r3, r0
    bne L015b4
    li r0, 0x0
    extsb r4, r18
    extsb r5, r17
    stw r0, 0x8(r1)
    clrlwi r3, r6, 24
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L0194c
    L015b4:
    clrlwi. r0, r8, 24
    beq L015e8
    lis r4, lbl_802CA518@ha
    extsh r3, r18
    addi r6, r4, lbl_802CA518@l
    extsh r4, r17
    lwz r7, 0x0(r6)
    li r5, 0x0
    lwz r0, 0x4(r6)
    li r6, 0x6
    mullw r7, r7, r0
    bl fn_800FE770
    b L01614
    L015e8:
    lis r3, lbl_802CA518@ha
    lwz r6, 0x190(r15)
    addi r5, r3, lbl_802CA518@l
    extsh r3, r18
    lwz r8, 0x0(r5)
    extsh r4, r17
    lwz r0, 0x4(r5)
    li r5, 0x0
    li r7, 0x6
    mullw r8, r8, r0
    bl fn_800FE690
    L01614:
    extsb r0, r17
    lis r4, lbl_802CA518@ha
    extsb r3, r18
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    bge L01648
    li r0, 0x7fff
    b L01670
    L01648:
    lbz r0, 0x19f(r15)
    addis r4, r4, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, -0x7e72(r3)
    L01670:
    lbz r17, 0x19e(r15)
    cmpwi r19, 0x0
    lbz r18, 0x19f(r15)
    lis r3, 0x1
    extsh r26, r0
    extsb r17, r17
    subi r24, r3, 0x1
    extsb r18, r18
    li r25, -0x1
    li r22, 0x7fff
    bge L016ac
    mr r3, r15
    bl fn_8003A398
    extsb r5, r3
    b L016b0
    L016ac:
    mr r5, r19
    L016b0:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r17
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x18(r1)
    lbz r0, 0x8(r3)
    extsb r3, r0
    lwz r0, 0x18(r1)
    cmpw r0, r3
    bge L016d8
    stw r3, 0x18(r1)
    L016d8:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r18
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0x9(r3)
    extsb r3, r3
    cmpw r0, r3
    bge L016f8
    mr r0, r3
    L016f8:
    lis r3, lbl_802CA518@ha
    add r19, r17, r5
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0xa(r3)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r19, r3
    ble L0171c
    mr r19, r3
    L0171c:
    add r3, r18, r5
    lis r4, lbl_802CA518@ha
    stw r3, 0x14(r1)
    addi r3, r4, lbl_802CA518@l
    lbz r3, 0xb(r3)
    extsb r3, r3
    subi r4, r3, 0x1
    lwz r3, 0x14(r1)
    cmpw r3, r4
    ble L01748
    stw r4, 0x14(r1)
    L01748:
    lis r3, lbl_802CA518@ha
    mr r18, r0
    addi r31, r3, lbl_802CA518@l
    b L01874
    L01758:
    extsb r0, r18
    lwz r17, 0x18(r1)
    slwi r30, r0, 6
    add r29, r31, r30
    b L01868
    L0176c:
    extsb r3, r17
    add r0, r3, r30
    slwi r0, r0, 1
    add r27, r31, r0
    lha r0, 0x610e(r27)
    cmpwi r0, 0x0
    blt L01864
    add r28, r29, r3
    addis r4, r28, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L01864
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L01864
    lbz r3, 0xd(r28)
    cmplwi r3, 0x0
    beq L017c4
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L01864
    L017c4:
    addis r27, r27, 0x1
    lhau r0, -0x7e72(r27)
    cmpwi r0, 0x0
    blt L01864
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r16, 16
    cmplw r0, r3
    bge L01828
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r24, 16
    cmplw r0, r3
    ble L01864
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    extsh r14, r17
    mr r24, r3
    extsh r23, r18
    b L01864
    L01828:
    lha r3, 0x0(r27)
    extsh r0, r26
    cmpw r0, r3
    bge L01854
    extsh r0, r22
    cmpw r0, r3
    ble L01864
    mr r22, r3
    extsh r21, r17
    extsh r20, r18
    b L01864
    L01854:
    extsh r0, r18
    mr r26, r3
    sth r0, 0x1c(r1)
    extsh r25, r17
    L01864:
    addi r17, r17, 0x1
    L01868:
    cmpw r17, r19
    ble L0176c
    addi r18, r18, 0x1
    L01874:
    lwz r0, 0x14(r1)
    cmpw r18, r0
    ble L01758
    extsh r0, r25
    cmpwi r0, -0x1
    beq L018c0
    lha r0, 0x1c(r1)
    li r3, 0x0
    extsb r4, r25
    stw r3, 0x8(r1)
    extsb r5, r0
    lbz r3, 0x10(r1)
    mr r7, r4
    li r6, 0x0
    mr r8, r5
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L0194c
    L018c0:
    lbz r0, 0x11(r1)
    clrlwi. r0, r0, 24
    beq L01908
    extsh r0, r22
    cmpwi r0, 0x7fff
    beq L01908
    li r0, 0x0
    extsb r4, r21
    extsb r5, r20
    stw r0, 0x8(r1)
    lbz r3, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L0194c
    L01908:
    lbz r0, 0x11(r1)
    clrlwi. r0, r0, 24
    beq L0194c
    clrlwi r0, r24, 16
    cmplwi r0, 0xffff
    beq L0194c
    li r0, 0x0
    extsb r4, r14
    extsb r5, r23
    stw r0, 0x8(r1)
    lbz r3, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    L0194c:
    lmw r14, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80101960(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r14, 0x28(r1)
    mr r18, r4
    mr r15, r3
    mr r17, r5
    stb r6, 0x10(r1)
    mr r16, r7
    mr r19, r10
    stb r9, 0x11(r1)
    lbz r0, 0x19e(r3)
    extsh r3, r18
    extsb r0, r0
    cmpw r3, r0
    bne L019e4
    lbz r0, 0x19f(r15)
    extsh r3, r17
    extsb r0, r0
    cmpw r3, r0
    bne L019e4
    li r0, 0x0
    extsb r4, r18
    extsb r5, r17
    stw r0, 0x8(r1)
    clrlwi r3, r6, 24
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L01d78
    L019e4:
    clrlwi. r0, r8, 24
    beq L01a18
    lis r3, lbl_802CA518@ha
    mr r5, r15
    addi r6, r3, lbl_802CA518@l
    extsh r3, r18
    lwz r7, 0x0(r6)
    extsh r4, r17
    lwz r0, 0x4(r6)
    li r6, 0x6
    mullw r7, r7, r0
    bl fn_800FE590
    b L01a40
    L01a18:
    lis r3, lbl_802CA518@ha
    mr r5, r15
    addi r6, r3, lbl_802CA518@l
    extsh r3, r18
    lwz r7, 0x0(r6)
    extsh r4, r17
    lwz r0, 0x4(r6)
    li r6, 0x6
    mullw r7, r7, r0
    bl fn_800FE490
    L01a40:
    extsb r0, r17
    lis r4, lbl_802CA518@ha
    extsb r3, r18
    slwi r0, r0, 6
    addi r4, r4, lbl_802CA518@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    bge L01a74
    li r0, 0x7fff
    b L01a9c
    L01a74:
    lbz r0, 0x19f(r15)
    addis r4, r4, 0x1
    lbz r3, 0x19e(r15)
    extsb r0, r0
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, -0x7e72(r3)
    L01a9c:
    lbz r17, 0x19e(r15)
    cmpwi r19, 0x0
    lbz r18, 0x19f(r15)
    lis r3, 0x1
    extsh r26, r0
    extsb r17, r17
    subi r24, r3, 0x1
    extsb r18, r18
    li r25, -0x1
    li r22, 0x7fff
    bge L01ad8
    mr r3, r15
    bl fn_8003A398
    extsb r5, r3
    b L01adc
    L01ad8:
    mr r5, r19
    L01adc:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r17
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x18(r1)
    lbz r0, 0x8(r3)
    extsb r3, r0
    lwz r0, 0x18(r1)
    cmpw r0, r3
    bge L01b04
    stw r3, 0x18(r1)
    L01b04:
    lis r3, lbl_802CA518@ha
    subf r0, r5, r18
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0x9(r3)
    extsb r3, r3
    cmpw r0, r3
    bge L01b24
    mr r0, r3
    L01b24:
    lis r3, lbl_802CA518@ha
    add r19, r17, r5
    addi r3, r3, lbl_802CA518@l
    lbz r3, 0xa(r3)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r19, r3
    ble L01b48
    mr r19, r3
    L01b48:
    add r3, r18, r5
    lis r4, lbl_802CA518@ha
    stw r3, 0x14(r1)
    addi r3, r4, lbl_802CA518@l
    lbz r3, 0xb(r3)
    extsb r3, r3
    subi r4, r3, 0x1
    lwz r3, 0x14(r1)
    cmpw r3, r4
    ble L01b74
    stw r4, 0x14(r1)
    L01b74:
    lis r3, lbl_802CA518@ha
    mr r18, r0
    addi r31, r3, lbl_802CA518@l
    b L01ca0
    L01b84:
    extsb r0, r18
    lwz r17, 0x18(r1)
    slwi r30, r0, 6
    add r29, r31, r30
    b L01c94
    L01b98:
    extsb r3, r17
    add r0, r3, r30
    slwi r0, r0, 1
    add r27, r31, r0
    lha r0, 0x610e(r27)
    cmpwi r0, 0x0
    blt L01c90
    add r28, r29, r3
    addis r4, r28, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L01c90
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L01c90
    lbz r3, 0xd(r28)
    cmplwi r3, 0x0
    beq L01bf0
    lbz r0, 0x198(r15)
    cmplw r3, r0
    bne L01c90
    L01bf0:
    addis r27, r27, 0x1
    lhau r0, -0x7e72(r27)
    cmpwi r0, 0x0
    blt L01c90
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r16, 16
    cmplw r0, r3
    bge L01c54
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r24, 16
    cmplw r0, r3
    ble L01c90
    extsb r3, r17
    extsb r4, r18
    bl fn_800FCF48
    extsh r14, r17
    mr r24, r3
    extsh r23, r18
    b L01c90
    L01c54:
    lha r3, 0x0(r27)
    extsh r0, r26
    cmpw r0, r3
    bge L01c80
    extsh r0, r22
    cmpw r0, r3
    ble L01c90
    mr r22, r3
    extsh r21, r17
    extsh r20, r18
    b L01c90
    L01c80:
    extsh r0, r18
    mr r26, r3
    sth r0, 0x1c(r1)
    extsh r25, r17
    L01c90:
    addi r17, r17, 0x1
    L01c94:
    cmpw r17, r19
    ble L01b98
    addi r18, r18, 0x1
    L01ca0:
    lwz r0, 0x14(r1)
    cmpw r18, r0
    ble L01b84
    extsh r0, r25
    cmpwi r0, -0x1
    beq L01cec
    lha r0, 0x1c(r1)
    li r3, 0x0
    extsb r4, r25
    stw r3, 0x8(r1)
    extsb r5, r0
    lbz r3, 0x10(r1)
    mr r7, r4
    li r6, 0x0
    mr r8, r5
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L01d78
    L01cec:
    lbz r0, 0x11(r1)
    clrlwi. r0, r0, 24
    beq L01d34
    extsh r0, r22
    cmpwi r0, 0x7fff
    beq L01d34
    li r0, 0x0
    extsb r4, r21
    extsb r5, r20
    stw r0, 0x8(r1)
    lbz r3, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    b L01d78
    L01d34:
    lbz r0, 0x11(r1)
    clrlwi. r0, r0, 24
    beq L01d78
    clrlwi r0, r24, 16
    cmplwi r0, 0xffff
    beq L01d78
    li r0, 0x0
    extsb r4, r14
    extsb r5, r23
    stw r0, 0x8(r1)
    lbz r3, 0x10(r1)
    mr r7, r4
    mr r8, r5
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    L01d78:
    lmw r14, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80101D8C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r7, lbl_802CA518@ha
    stw r0, 0x44(r1)
    addi r8, r7, lbl_802CA518@l
    stmw r19, 0xc(r1)
    mr r20, r3
    mr r21, r5
    mr r22, r6
    li r27, 0x7fff
    li r5, 0x0
    li r6, 0x5
    lwz r7, 0x0(r8)
    lwz r0, 0x4(r8)
    lbz r3, 0x19e(r4)
    mullw r7, r7, r0
    lbz r4, 0x19f(r4)
    extsb r3, r3
    extsb r4, r4
    bl fn_800FE770
    lis r3, lbl_802CA518@ha
    addi r31, r3, lbl_802CA518@l
    lbz r24, 0x9(r31)
    extsb r24, r24
    b L01ec4
    L01df0:
    extsb r0, r24
    lbz r23, 0x8(r31)
    slwi r30, r0, 6
    extsb r23, r23
    add r29, r31, r30
    b L01eac
    L01e08:
    extsb r3, r23
    add r0, r3, r30
    slwi r0, r0, 1
    add r4, r31, r0
    addi r28, r4, 0x610e
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt L01ea8
    add r19, r29, r3
    addis r4, r19, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L01ea8
    extsb r4, r24
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L01ea8
    lbz r3, 0xd(r19)
    cmplwi r3, 0x0
    beq L01ea8
    beq L01e74
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L01e78
    L01e74:
    li r3, 0x0
    L01e78:
    mr r12, r20
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L01ea8
    lha r3, 0x0(r28)
    extsh r0, r27
    cmpw r3, r0
    bge L01ea8
    mr r27, r3
    extsh r26, r23
    extsh r25, r24
    L01ea8:
    addi r23, r23, 0x1
    L01eac:
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble L01e08
    addi r24, r24, 0x1
    L01ec4:
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble L01df0
    extsh r0, r27
    cmpwi r0, 0x7fff
    beq L01ef4
    sth r26, 0x0(r21)
    li r3, 0x1
    sth r25, 0x0(r22)
    b L01ef8
    L01ef4:
    li r3, 0x0
    L01ef8:
    lmw r19, 0xc(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80101F0C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r7, lbl_802CA518@ha
    stw r0, 0x44(r1)
    addi r8, r7, lbl_802CA518@l
    stmw r19, 0xc(r1)
    mr r20, r3
    mr r3, r4
    mr r21, r5
    mr r22, r6
    li r27, 0x7fff
    li r4, 0x5
    lwz r7, 0x0(r8)
    lwz r0, 0x4(r8)
    mullw r5, r7, r0
    bl fn_800FE398
    lis r3, lbl_802CA518@ha
    addi r31, r3, lbl_802CA518@l
    lbz r24, 0x9(r31)
    extsb r24, r24
    b L02034
    L01f60:
    extsb r0, r24
    lbz r23, 0x8(r31)
    slwi r30, r0, 6
    extsb r23, r23
    add r29, r31, r30
    b L0201c
    L01f78:
    extsb r3, r23
    add r0, r3, r30
    slwi r0, r0, 1
    add r4, r31, r0
    addi r28, r4, 0x610e
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt L02018
    add r19, r29, r3
    addis r4, r19, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L02018
    extsb r4, r24
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L02018
    lbz r3, 0xd(r19)
    cmplwi r3, 0x0
    beq L02018
    beq L01fe4
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L01fe8
    L01fe4:
    li r3, 0x0
    L01fe8:
    mr r12, r20
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L02018
    lha r3, 0x0(r28)
    extsh r0, r27
    cmpw r3, r0
    bge L02018
    mr r27, r3
    extsh r26, r23
    extsh r25, r24
    L02018:
    addi r23, r23, 0x1
    L0201c:
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble L01f78
    addi r24, r24, 0x1
    L02034:
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble L01f60
    extsh r0, r27
    cmpwi r0, 0x7fff
    beq L02064
    sth r26, 0x0(r21)
    li r3, 0x1
    sth r25, 0x0(r22)
    b L02068
    L02064:
    li r3, 0x0
    L02068:
    lmw r19, 0xc(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8010207C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    lis r7, lbl_802EF4C8@ha
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    mr r22, r4
    mr r21, r3
    mr r23, r5
    li r26, 0x7fff
    lwzu r4, lbl_802CA518@l(r6)
    lwz r3, lbl_802EF4C8@l(r7)
    lwz r0, 0x4(r6)
    mullw r5, r4, r0
    li r4, 0x6
    bl fn_800FE398
    mr r3, r21
    bl fn_80019E48
    lis r4, lbl_802CA518@ha
    mr r30, r3
    addi r31, r4, lbl_802CA518@l
    lbz r25, 0x9(r31)
    extsb r25, r25
    b L021b4
    L020dc:
    extsb r0, r25
    lbz r24, 0x8(r31)
    slwi r29, r0, 6
    extsb r24, r24
    add r28, r31, r29
    b L0219c
    L020f4:
    extsb r3, r24
    add r0, r3, r29
    slwi r0, r0, 1
    add r4, r31, r0
    addis r27, r4, 0x1
    lhau r0, -0x7e72(r27)
    cmpwi r0, 0x0
    blt L02198
    add r21, r28, r3
    addis r4, r21, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L02198
    extsb r4, r25
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L02198
    lbz r3, 0xd(r21)
    cmplwi r3, 0x0
    beq L02198
    beq L02160
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L02164
    L02160:
    li r3, 0x0
    L02164:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L02198
    lwz r0, 0x18c(r3)
    cmplw r30, r0
    bne L02198
    lha r3, 0x0(r27)
    extsh r0, r26
    cmpw r0, r3
    blt L02198
    sth r24, 0x0(r22)
    mr r26, r3
    sth r25, 0x0(r23)
    L02198:
    addi r24, r24, 0x1
    L0219c:
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble L020f4
    addi r25, r25, 0x1
    L021b4:
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L020dc
    extsh r4, r26
    subfic r3, r4, 0x7fff
    subi r0, r4, 0x7fff
    or r0, r3, r0
    srwi r3, r0, 31
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801021F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_80016BDC
    cmplwi r3, 0x0
    li r5, 0x1
    beq L02228
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne L02244
    L02228:
    lis r3, lbl_8032B3C0@ha
    li r0, 0x9
    addi r4, r3, lbl_8032B3C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    b L0231c
    L02244:
    lwz r4, 0x1a0(r3)
    rlwinm. r0, r4, 0, 27, 28
    beq L0226c
    lis r4, lbl_8032B3C0@ha
    li r0, 0x1
    addi r4, r4, lbl_8032B3C0@l
    li r5, 0x0
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    b L022f8
    L0226c:
    rlwinm. r0, r4, 0, 29, 29
    beq L02290
    lis r4, lbl_8032B3C0@ha
    li r0, 0x4
    addi r4, r4, lbl_8032B3C0@l
    li r5, 0x1
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    b L022f8
    L02290:
    rlwinm. r0, r4, 0, 26, 26
    beq L022b4
    lis r4, lbl_8032B3C0@ha
    li r0, 0x5
    addi r4, r4, lbl_8032B3C0@l
    li r5, 0x1
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    b L022f8
    L022b4:
    rlwinm. r0, r4, 0, 25, 25
    beq L022d8
    lis r4, lbl_8032B3C0@ha
    li r0, 0x6
    addi r4, r4, lbl_8032B3C0@l
    li r5, 0x1
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    b L022f8
    L022d8:
    rlwinm. r0, r4, 0, 24, 24
    beq L022f8
    lis r4, lbl_8032B3C0@ha
    li r0, 0x7
    addi r4, r4, lbl_8032B3C0@l
    li r5, 0x0
    stw r0, 0x8(r4)
    stw r0, 0xc(r4)
    L022f8:
    clrlwi. r0, r5, 24
    beq L02318
    lbz r0, 0x19e(r3)
    extsb r0, r0
    sth r0, 0x0(r30)
    lbz r0, 0x19f(r3)
    extsb r0, r0
    sth r0, 0x0(r31)
    L02318:
    mr r3, r5
    L0231c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80102334(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r6
    mr r6, r5
    stw r0, 0x14(r1)
    li r5, 0x2c
    bl fn_80102810
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80102360(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, lbl_8032B3C0@ha
    lis r9, lbl_802CA518@ha
    stw r0, 0x54(r1)
    addi r7, r7, lbl_8032B3C0@l
    lis r8, 0x1
    stmw r14, 0x8(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r14, r6
    subi r21, r8, 0x1
    lbz r0, 0x1(r7)
    addi r7, r9, lbl_802CA518@l
    mr r22, r7
    rlwinm. r0, r0, 0, 30, 30
    bne L023b4
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    beq L023d4
    L023b4:
    mr r3, r22
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r22
    li r4, 0x5
    bl fn_80022FD8
    b L023e0
    L023d4:
    mr r5, r14
    li r4, 0x5
    bl fn_800FE2A0
    L023e0:
    lbz r0, 0x19f(r29)
    addis r4, r22, 0x1
    lbz r3, 0x19e(r29)
    addi r6, r14, 0x1
    extsb r0, r0
    lwz r5, 0x4190(r4)
    extsb r4, r3
    mr r3, r29
    slwi r0, r0, 6
    add r0, r4, r0
    slwi r0, r0, 1
    sthx r6, r5, r0
    lbz r23, 0x19e(r29)
    lbz r24, 0x19f(r29)
    extsb r23, r23
    extsb r24, r24
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r18, r5, r23
    extsb r0, r0
    cmpw r18, r0
    bge L02448
    mr r18, r0
    L02448:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r24
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge L02468
    mr r4, r0
    L02468:
    lis r3, lbl_802CA518@ha
    add r17, r23, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L0248c
    mr r17, r0
    L0248c:
    lis r3, lbl_802CA518@ha
    add r16, r24, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r16, r0
    ble L024b0
    mr r16, r0
    L024b0:
    lis r3, lbl_802CA518@ha
    mr r15, r4
    addi r28, r3, lbl_802CA518@l
    b L02580
    L024c0:
    extsb r0, r15
    mr r14, r18
    slwi r26, r0, 6
    add r25, r28, r26
    add r24, r22, r26
    b L02574
    L024d8:
    extsb r27, r14
    add r0, r27, r26
    slwi r23, r0, 1
    add r3, r28, r23
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L02570
    addis r3, r27, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r25, r3
    extsb. r0, r0
    bne L02570
    mr r3, r27
    extsb r4, r15
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L02570
    addi r0, r27, 0xd
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L02538
    lbz r0, 0x198(r29)
    cmplw r3, r0
    bne L02570
    L02538:
    extsb r3, r14
    extsb r4, r15
    bl fn_800FCF48
    addi r0, r23, 0x610e
    extrwi r4, r3, 12, 16
    lhax r3, r22, r0
    clrlwi r0, r21, 16
    add r3, r4, r3
    clrlwi r3, r3, 16
    cmplw r0, r3
    ble L02570
    mr r21, r3
    extsh r20, r14
    extsh r19, r15
    L02570:
    addi r14, r14, 0x1
    L02574:
    cmpw r14, r17
    ble L024d8
    addi r15, r15, 0x1
    L02580:
    cmpw r15, r16
    ble L024c0
    clrlwi r0, r21, 16
    cmplwi r0, 0xffff
    beq L025a4
    sth r20, 0x0(r30)
    li r3, 0x1
    sth r19, 0x0(r31)
    b L025a8
    L025a4:
    li r3, 0x0
    L025a8:
    lmw r14, 0x8(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801025BC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r8, lbl_802CA518@ha
    stw r0, 0x54(r1)
    addi r6, r6, lbl_8032B3C0@l
    lis r7, 0x1
    stmw r15, 0xc(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    subi r22, r7, 0x1
    lbz r0, 0x1(r6)
    addi r6, r8, lbl_802CA518@l
    mr r23, r6
    rlwinm. r0, r0, 0, 30, 30
    bne L0260c
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    beq L02658
    L0260c:
    mr r3, r23
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r23
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r29)
    addis r4, r23, 0x1
    lbz r3, 0x19e(r29)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L02664
    L02658:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L02664:
    lbz r24, 0x19e(r29)
    mr r3, r29
    lbz r25, 0x19f(r29)
    extsb r24, r24
    extsb r25, r25
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r19, r5, r24
    extsb r0, r0
    cmpw r19, r0
    bge L026a0
    mr r19, r0
    L026a0:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r25
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge L026c0
    mr r4, r0
    L026c0:
    lis r3, lbl_802CA518@ha
    add r18, r24, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L026e4
    mr r18, r0
    L026e4:
    lis r3, lbl_802CA518@ha
    add r17, r25, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L02708
    mr r17, r0
    L02708:
    lis r3, lbl_802CA518@ha
    mr r16, r4
    addi r28, r3, lbl_802CA518@l
    b L027d4
    L02718:
    extsb r0, r16
    mr r15, r19
    slwi r26, r0, 6
    add r25, r28, r26
    add r24, r23, r26
    b L027c8
    L02730:
    extsb r27, r15
    add r0, r27, r26
    slwi r0, r0, 1
    add r3, r28, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L027c4
    addis r3, r27, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r25, r3
    extsb. r0, r0
    bne L027c4
    mr r3, r27
    extsb r4, r16
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L027c4
    addi r0, r27, 0xd
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L02790
    lbz r0, 0x198(r29)
    cmplw r3, r0
    bne L027c4
    L02790:
    extsb r3, r15
    extsb r4, r16
    bl fn_800FCF48
    clrlwi r3, r3, 16
    clrlwi r0, r22, 16
    cmplw r0, r3
    ble L027c4
    extsh r21, r15
    extsh r20, r16
    extsb r3, r15
    extsb r4, r16
    bl fn_800FCF48
    mr r22, r3
    L027c4:
    addi r15, r15, 0x1
    L027c8:
    cmpw r15, r18
    ble L02730
    addi r16, r16, 0x1
    L027d4:
    cmpw r16, r17
    ble L02718
    clrlwi r0, r22, 16
    cmplwi r0, 0xffff
    beq L027f8
    sth r21, 0x0(r30)
    li r3, 0x1
    sth r20, 0x0(r31)
    b L027fc
    L027f8:
    li r3, 0x0
    L027fc:
    lmw r15, 0xc(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80102810(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x64(r1)
    addi r0, r8, lbl_802CA518@l
    stmw r14, 0x18(r1)
    mr r17, r4
    mr r4, r0
    mr r16, r5
    stw r0, 0x10(r1)
    mr r15, r3
    stw r6, 0x8(r1)
    stw r7, 0xc(r1)
    lwz r5, 0x0(r4)
    lwz r0, 0x4(r4)
    li r4, 0x6
    mullw r5, r5, r0
    bl fn_800FE398
    lis r3, lbl_802CA518@ha
    clrlwi r23, r17, 31
    addi r29, r3, lbl_802CA518@l
    rlwinm r22, r17, 0, 30, 30
    lbz r18, 0x9(r29)
    li r20, 0x7fff
    extsb r18, r18
    b L02a74
    L02878:
    extsb r0, r18
    lbz r17, 0x8(r29)
    slwi r26, r0, 6
    lwz r0, 0x10(r1)
    extsh r30, r18
    extsb r17, r17
    add r25, r29, r26
    add r24, r0, r26
    b L02a5c
    L0289c:
    extsb r27, r17
    add r0, r27, r26
    slwi r0, r0, 1
    add r3, r29, r0
    addis r21, r3, 0x1
    lhau r0, -0x7e72(r21)
    cmpwi r0, 0x0
    blt L02a58
    addis r3, r27, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r25, r3
    extsb. r0, r0
    bne L02a58
    mr r3, r27
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L02a58
    cmplwi r23, 0x0
    beq L02934
    addi r0, r27, 0xd
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L02934
    beq L02918
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L0291c
    L02918:
    li r4, 0x0
    L0291c:
    lwz r3, 0x190(r15)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L02a58
    L02934:
    cmplwi r22, 0x0
    beq L02a24
    lis r3, lbl_802732A0@ha
    extsh r31, r17
    addi r28, r3, lbl_802732A0@l
    li r27, 0x0
    b L02a10
    L02950:
    lbz r4, 0x8(r29)
    add r3, r31, r0
    lha r5, 0x2(r28)
    li r0, 0x0
    extsb r4, r4
    cmpw r3, r4
    add r4, r30, r5
    blt L029a8
    lbz r5, 0xa(r29)
    extsb r5, r5
    subi r5, r5, 0x1
    cmpw r5, r3
    blt L029a8
    lbz r5, 0x9(r29)
    extsb r5, r5
    cmpw r4, r5
    blt L029a8
    lbz r5, 0xb(r29)
    extsb r5, r5
    subi r5, r5, 0x1
    cmpw r5, r4
    bge L029ac
    L029a8:
    li r0, 0x1
    L029ac:
    clrlwi. r0, r0, 24
    bne L02a0c
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    extsb r4, r3
    addi r3, r5, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r3, r4
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L02a0c
    beq L029f8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L029fc
    L029f8:
    li r3, 0x0
    L029fc:
    bl fn_800FB5C8
    clrlwi. r0, r3, 24
    beq L02a0c
    addi r27, r27, 0x1
    L02a0c:
    addi r28, r28, 0x4
    L02a10:
    lha r0, 0x0(r28)
    cmpwi r0, 0x7fff
    bne L02950
    cmpwi r27, 0x0
    bne L02a58
    L02a24:
    clrlwi r3, r16, 24
    extsb r4, r17
    extsb r5, r18
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L02a58
    lha r3, 0x0(r21)
    extsh r0, r20
    cmpw r3, r0
    bge L02a58
    mr r20, r3
    extsh r14, r17
    extsh r19, r18
    L02a58:
    addi r17, r17, 0x1
    L02a5c:
    lbz r0, 0xa(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L0289c
    addi r18, r18, 0x1
    L02a74:
    lbz r0, 0xb(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L02878
    extsh r0, r20
    cmpwi r0, 0x7fff
    beq L02aa4
    lwz r3, 0x8(r1)
    sth r14, 0x0(r3)
    lwz r3, 0xc(r1)
    sth r19, 0x0(r3)
    L02aa4:
    extsh r4, r20
    subfic r3, r4, 0x7fff
    subi r0, r4, 0x7fff
    or r0, r3, r0
    srwi r3, r0, 31
    lmw r14, 0x18(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80102ACC(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r8, lbl_802CA518@ha
    stw r0, 0x74(r1)
    stmw r14, 0x28(r1)
    addi r28, r8, lbl_802CA518@l
    mr r16, r5
    mr r17, r4
    stw r6, 0x8(r1)
    mr r15, r3
    li r4, 0x6
    stw r7, 0xc(r1)
    lwz r5, 0x0(r28)
    lwz r0, 0x4(r28)
    mullw r5, r5, r0
    bl fn_800FE398
    lis r3, lbl_802CA518@ha
    clrlwi r22, r17, 31
    addi r29, r3, lbl_802CA518@l
    rlwinm r21, r17, 0, 30, 30
    lbz r18, 0x9(r29)
    li r19, 0x7fff
    extsb r18, r18
    b L02d60
    L02b2c:
    extsb r0, r18
    lbz r17, 0x8(r29)
    slwi r25, r0, 6
    extsh r30, r18
    extsb r17, r17
    add r24, r29, r25
    add r23, r28, r25
    b L02d48
    L02b4c:
    extsb r26, r17
    add r0, r26, r25
    slwi r20, r0, 1
    add r3, r29, r20
    addis r3, r3, 0x1
    lha r0, -0x7e72(r3)
    cmpwi r0, 0x0
    blt L02d44
    addis r3, r26, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r24, r3
    extsb. r0, r0
    bne L02d44
    mr r3, r26
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L02d44
    cmplwi r22, 0x0
    beq L02be4
    addi r0, r26, 0xd
    lbzx r3, r23, r0
    cmplwi r3, 0x0
    beq L02be4
    beq L02bc8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b L02bcc
    L02bc8:
    li r4, 0x0
    L02bcc:
    lwz r3, 0x190(r15)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L02d44
    L02be4:
    cmplwi r21, 0x0
    beq L02cd4
    lis r3, lbl_802732A0@ha
    extsh r31, r17
    addi r27, r3, lbl_802732A0@l
    li r26, 0x0
    b L02cc0
    L02c00:
    lbz r4, 0x8(r29)
    add r3, r31, r0
    lha r5, 0x2(r27)
    li r0, 0x0
    extsb r4, r4
    cmpw r3, r4
    add r4, r30, r5
    blt L02c58
    lbz r5, 0xa(r29)
    extsb r5, r5
    subi r5, r5, 0x1
    cmpw r5, r3
    blt L02c58
    lbz r5, 0x9(r29)
    extsb r5, r5
    cmpw r4, r5
    blt L02c58
    lbz r5, 0xb(r29)
    extsb r5, r5
    subi r5, r5, 0x1
    cmpw r5, r4
    bge L02c5c
    L02c58:
    li r0, 0x1
    L02c5c:
    clrlwi. r0, r0, 24
    bne L02cbc
    lis r5, lbl_802CA518@ha
    extsb r0, r4
    extsb r4, r3
    addi r3, r5, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r3, r4
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L02cbc
    beq L02ca8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L02cac
    L02ca8:
    li r3, 0x0
    L02cac:
    bl fn_800FB5C8
    clrlwi. r0, r3, 24
    beq L02cbc
    addi r26, r26, 0x1
    L02cbc:
    addi r27, r27, 0x4
    L02cc0:
    lha r0, 0x0(r27)
    cmpwi r0, 0x7fff
    bne L02c00
    cmpwi r26, 0x0
    bne L02d44
    L02cd4:
    lis r3, lbl_80284E20@ha
    lis r4, lbl_8028EA88@ha
    addi r0, r3, lbl_80284E20@l
    stw r0, 0x18(r1)
    addi r0, r4, lbl_8028EA88@l
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x18(r1)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    stw r16, 0x1c(r1)
    addi r3, r1, 0x18
    extsb r4, r17
    extsb r5, r18
    bl fn_8002C618
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L02d44
    addis r3, r20, 0x1
    extsh r0, r19
    subi r3, r3, 0x7e72
    lhax r3, r28, r3
    cmpw r3, r0
    bge L02d44
    extsh r0, r17
    mr r19, r3
    sth r0, 0x20(r1)
    extsh r14, r18
    L02d44:
    addi r17, r17, 0x1
    L02d48:
    lbz r0, 0xa(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r17, r0
    ble L02b4c
    addi r18, r18, 0x1
    L02d60:
    lbz r0, 0xb(r29)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r18, r0
    ble L02b2c
    extsh r0, r19
    cmpwi r0, 0x7fff
    beq L02dd8
    lis r3, lbl_80284E20@ha
    lis r4, lbl_8028EA88@ha
    addi r0, r3, lbl_80284E20@l
    stw r0, 0x10(r1)
    addi r0, r4, lbl_8028EA88@l
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x10(r1)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    lha r0, 0x20(r1)
    addi r3, r1, 0x10
    stw r16, 0x14(r1)
    extsb r5, r14
    extsb r4, r0
    bl fn_8002C618
    lha r0, 0x20(r1)
    lwz r3, 0x8(r1)
    lwz r4, 0xc(r1)
    sth r0, 0x0(r3)
    li r3, 0x1
    sth r14, 0x0(r4)
    b L02de8
    L02dd8:
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    li r3, 0x0
    L02de8:
    lmw r14, 0x28(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80102DFC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r6, 24
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    bne L02e3c
    clrlwi r3, r31, 24
    extsb r4, r29
    extsb r5, r30
    bl fn_800BE968
    b L02e8c
    L02e3c:
    lis r3, lbl_80284E20@ha
    lis r4, lbl_8028EA88@ha
    addi r0, r3, lbl_80284E20@l
    stw r0, 0x8(r1)
    addi r0, r4, lbl_8028EA88@l
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x8(r1)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    stw r31, 0xc(r1)
    addi r3, r1, 0x8
    extsb r4, r29
    extsb r5, r30
    bl fn_8002C618
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    lwz r3, 0x0(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L02e8c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80102EA8(...) {
    nofralloc
    lis r4, lbl_8032B3C0@ha
    addi r4, r4, lbl_8032B3C0@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 28, 28
    bne L02ec4
    li r3, 0x0
    blr
    L02ec4:
    cmplwi r3, 0x0
    beq L02ed8
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    b L02ee4
    L02ed8:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    L02ee4:
    clrlwi r0, r0, 24
    cmpwi r0, 0x3
    beq L02f10
    bge L02f00
    cmpwi r0, 0x1
    bge L02f08
    b L02f10
    L02f00:
    cmpwi r0, 0x5
    bge L02f10
    L02f08:
    li r3, 0x0
    blr
    L02f10:
    li r3, 0x1
    blr
}

asm void fn_80102F18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, 0x4(r3)
    clrlwi r3, r0, 24
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L02f70
    lwz r0, 0x4(r29)
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    mr r4, r30
    mr r5, r31
    clrlwi r7, r0, 24
    li r6, 0x0
    bl fn_8002F6E8
    L02f70:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80102F8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lbz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L02fec
    li r3, 0xb
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L02fec
    lis r3, lbl_802EF4E0@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4E0@l
    mr r5, r31
    li r6, 0x0
    li r7, 0xb
    bl fn_8002F6E8
    L02fec:
    lbz r0, 0x8(r28)
    clrlwi. r0, r0, 31
    beq L030d0
    mr r4, r30
    mr r5, r31
    li r3, 0xc
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L030d0
    lwz r28, 0x4(r28)
    extsb r3, r30
    extsb r4, r31
    bl fn_800C2048
    cmplwi r3, 0x0
    bne L03030
    li r29, 0x0
    b L030ac
    L03030:
    li r29, 0x1
    bl fn_80019E04
    lwz r4, 0x38(r3)
    li r5, 0x0
    lwz r6, 0x3c(r3)
    li r0, 0x5
    and r4, r4, r5
    and r0, r6, r0
    xor r3, r0, r5
    xor r0, r4, r5
    or. r0, r3, r0
    beq L0307c
    mr r3, r28
    bl fn_80092F9C
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L030ac
    li r29, 0x0
    b L030ac
    L0307c:
    li r3, 0x18
    xor r0, r4, r5
    and r3, r6, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L030ac
    mr r3, r28
    bl fn_80092F38
    clrlwi r0, r3, 24
    cmplwi r0, 0x4
    blt L030ac
    li r29, 0x0
    L030ac:
    clrlwi. r0, r29, 24
    beq L030d0
    lis r3, lbl_802EF4E0@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4E0@l
    mr r5, r31
    li r6, 0x0
    li r7, 0xc
    bl fn_8002F6E8
    L030d0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801030F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r29, r4
    mr r28, r3
    lwz r12, 0x8(r3)
    mr r3, r29
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L031ec
    lwz r3, 0x4(r28)
    mr r4, r29
    bl fn_8003DD20
    clrlwi. r0, r3, 24
    beq L031ec
    lbz r4, 0xc(r28)
    lis r3, lbl_802CA518@ha
    lbz r31, 0x19e(r29)
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xd(r28)
    subf r5, r4, r31
    lbz r30, 0x19f(r29)
    lwz r4, 0x18c(r29)
    extsb r26, r5
    subf r0, r0, r30
    extsb r27, r0
    bl fn_800227F8
    extsb r3, r31
    extsb r0, r30
    add r26, r3, r26
    lis r3, lbl_802CA518@ha
    add r27, r0, r27
    extsb r5, r27
    addi r3, r3, lbl_802CA518@l
    extsb r4, r26
    add r6, r3, r4
    slwi r0, r5, 6
    add r6, r6, r0
    lbz r0, 0xd(r6)
    cmplwi r0, 0x0
    bne L031ec
    bl fn_8002134C
    extsh r0, r3
    cmpwi r0, 0x7530
    bgt L031ec
    lis r3, lbl_802CA518@ha
    mr r4, r31
    addi r3, r3, lbl_802CA518@l
    mr r5, r30
    extsb r6, r26
    extsb r7, r27
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    beq L031ec
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0xc(r28)
    lbz r5, 0xd(r28)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r29)
    li r7, 0x0
    bl fn_8002F6E8
    L031ec:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80103200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    extsb r9, r4
    addi r7, r6, lbl_802CA518@l
    stw r0, 0x14(r1)
    addis r6, r7, 0x1
    extsb r0, r5
    add r6, r6, r9
    slwi r8, r0, 6
    add r6, r6, r8
    lbz r0, -0x1e72(r6)
    extsb. r0, r0
    bne L0328c
    lwz r6, 0x4(r3)
    lwz r0, 0x254(r6)
    rlwinm. r0, r0, 0, 14, 14
    beq L0325c
    add r0, r7, r9
    add r6, r0, r8
    lbz r0, 0x300d(r6)
    rlwinm. r0, r0, 0, 30, 30
    bne L0328c
    L0325c:
    stb r4, 0xc(r3)
    add r0, r7, r9
    add r6, r0, r8
    stb r5, 0xd(r3)
    lbz r7, 0xd(r6)
    cmplwi r7, 0x0
    beq L03288
    lwz r6, 0x4(r3)
    lbz r0, 0x198(r6)
    cmplw r7, r0
    bne L0328c
    L03288:
    bl fn_8002C6F4
    L0328c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
