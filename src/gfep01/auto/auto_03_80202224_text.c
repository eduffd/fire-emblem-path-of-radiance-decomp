extern void fn_80202224(...);
extern void fn_80202678(...);
extern void fn_802026AC(...);
extern void fn_80202748(...);
extern void fn_8020279C(...);
extern void fn_802027B0(...);
extern void fn_802027FC(...);
extern void fn_802028A4(...);
extern void fn_80202934(...);
extern void fn_80202BD0(...);
extern void fn_802032B4(...);
extern void fn_802032C8(...);
extern void fn_802032DC(...);
extern void fn_802032F0(...);
extern void fn_80203324(...);
extern void fn_80203390(...);
extern void fn_802033E4(...);
extern void fn_802033F8(...);
extern void fn_80203498(...);
extern void fn_80203540(...);
extern void fn_802036E0(...);
extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSRestoreInterrupts(...);
extern void fn_800068FC(...);
extern void fn_800077A8(...);
extern void fn_800077D8(...);
extern void fn_80007918(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CA8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009D48(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000C734(...);
extern void fn_8000CC18(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_80024464(...);
extern void fn_8003F810(...);
extern void fn_8003FE6C(...);
extern void fn_8005B8A0(...);
extern void fn_8005B8A8(...);
extern void fn_8005C708(...);
extern void fn_8006F8E4(...);
extern void fn_8006F9B8(...);
extern void fn_8006FB14(...);
extern void fn_800C48D4(...);
extern void fn_800C4900(...);
extern void fn_800C4D24(...);
extern void fn_800C4D3C(...);
extern void fn_8013DD1C(...);
extern void fn_8013DDE4(...);
extern void fn_8013DE38(...);
extern void fn_801E67E8(...);
extern void fn_802126C4(...);
extern void fn_8022B7DC(...);
extern void fn_8022B7EC(...);
extern unsigned char lbl_8028BCB0;
extern unsigned char lbl_802A58C8;
extern unsigned char lbl_802A58E4;
extern unsigned char lbl_802A58F0;
extern unsigned char lbl_802A5940;
extern unsigned char lbl_802A59A8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_803432D0;
extern unsigned char lbl_803432DC;
extern unsigned char lbl_80376554;
extern unsigned char lbl_803766C8;
extern unsigned char lbl_803766E8;
extern unsigned char lbl_803766EC;
extern unsigned char lbl_803766ED;
extern unsigned char lbl_80379F04;
extern unsigned char lbl_80379F08;
extern unsigned char lbl_80379F20;
extern unsigned char lbl_80379F7C;
extern unsigned char lbl_80379F80;
extern unsigned char lbl_80379F84;
extern unsigned char lbl_80379F88;
extern unsigned char lbl_80379F8C;
extern unsigned char lbl_80379F90;
extern unsigned char lbl_80379F94;
extern unsigned char lbl_80379F98;
extern unsigned char lbl_80379FA0;
extern unsigned char lbl_80379FA8;

asm void fn_80202224(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x0
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    lha r0, 0x30(r3)
    cmpwi r0, 0x0
    blt L_8020239C
    lbz r0, 0x32(r30)
    li r29, 0x50
    li r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x8
    bge L_8020226C
    li r29, 0x6e
    L_8020226C:
    bl fn_8000A380
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_80379F04(r0)
    stw r0, 0x8(r1)
    lfd f3, lbl_80379F20(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    lfs f4, lbl_80379F08(r0)
    fsubs f3, f0, f3
    bl fn_80009E9C
    lwz r3, lbl_803766C8(r0)
    li r4, 0x7
    li r5, 0x10
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lwz r0, 0x34(r30)
    lis r4, 0x4330
    lbz r6, 0x32(r30)
    srawi r5, r0, 16
    lwz r3, 0x38(r30)
    extsb r0, r6
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    srawi r3, r3, 16
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_80379F20(r0)
    stw r5, 0x14(r1)
    stw r3, 0x1c(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    lbz r3, 0x33(r30)
    bl fn_800077D8
    bl fn_800079C4
    lwz r4, 0x34(r30)
    lis r0, 0xfff8
    lwz r3, 0x3c(r30)
    add r3, r4, r3
    stw r3, 0x34(r30)
    lwz r4, 0x38(r30)
    lwz r3, 0x40(r30)
    add r3, r4, r3
    stw r3, 0x38(r30)
    lwz r3, 0x34(r30)
    cmpw r3, r0
    bge L_8020236C
    lis r0, 0x260
    stw r0, 0x34(r30)
    L_8020236C:
    lwz r3, 0x34(r30)
    lis r0, 0x261
    cmpw r3, r0
    ble L_80202384
    lis r0, 0xfff9
    stw r0, 0x34(r30)
    L_80202384:
    lwz r3, 0x38(r30)
    lis r0, 0x122
    cmpw r3, r0
    ble L_8020239C
    li r0, -0x1
    sth r0, 0x30(r30)
    L_8020239C:
    lha r0, 0x44(r30)
    cmpwi r0, 0x0
    blt L_802024F4
    lbz r0, 0x46(r30)
    li r29, 0x50
    addi r31, r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x8
    bge L_802023C4
    li r29, 0x6e
    L_802023C4:
    bl fn_8000A380
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    lfs f1, lbl_80379F04(r0)
    stw r0, 0x28(r1)
    lfd f3, lbl_80379F20(r0)
    fmr f2, f1
    lfd f0, 0x28(r1)
    lfs f4, lbl_80379F08(r0)
    fsubs f3, f0, f3
    bl fn_80009E9C
    lwz r3, lbl_803766C8(r0)
    li r4, 0x7
    li r5, 0x10
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lwz r0, 0x48(r30)
    lis r4, 0x4330
    lbz r6, 0x46(r30)
    srawi r5, r0, 16
    lwz r3, 0x4c(r30)
    extsb r0, r6
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    srawi r3, r3, 16
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_80379F20(r0)
    stw r5, 0x24(r1)
    stw r3, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    lbz r3, 0x47(r30)
    bl fn_800077D8
    bl fn_800079C4
    lwz r4, 0x48(r30)
    lis r0, 0xfff8
    lwz r3, 0x50(r30)
    add r3, r4, r3
    stw r3, 0x48(r30)
    lwz r4, 0x4c(r30)
    lwz r3, 0x54(r30)
    add r3, r4, r3
    stw r3, 0x4c(r30)
    lwz r3, 0x48(r30)
    cmpw r3, r0
    bge L_802024C4
    lis r0, 0x260
    stw r0, 0x48(r30)
    L_802024C4:
    lwz r3, 0x48(r30)
    lis r0, 0x261
    cmpw r3, r0
    ble L_802024DC
    lis r0, 0xfff9
    stw r0, 0x48(r30)
    L_802024DC:
    lwz r3, 0x4c(r30)
    lis r0, 0x122
    cmpw r3, r0
    ble L_802024F4
    li r0, -0x1
    sth r0, 0x44(r30)
    L_802024F4:
    lha r0, 0x58(r30)
    cmpwi r0, 0x0
    blt L_8020264C
    lbz r0, 0x5a(r30)
    li r29, 0x50
    addi r31, r31, 0x1
    extsb r0, r0
    cmpwi r0, 0x8
    bge L_8020251C
    li r29, 0x6e
    L_8020251C:
    bl fn_8000A380
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    lfs f1, lbl_80379F04(r0)
    stw r0, 0x28(r1)
    lfd f3, lbl_80379F20(r0)
    fmr f2, f1
    lfd f0, 0x28(r1)
    lfs f4, lbl_80379F08(r0)
    fsubs f3, f0, f3
    bl fn_80009E9C
    lwz r3, lbl_803766C8(r0)
    li r4, 0x7
    li r5, 0x10
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lwz r0, 0x5c(r30)
    lis r4, 0x4330
    lbz r6, 0x5a(r30)
    srawi r5, r0, 16
    lwz r3, 0x60(r30)
    extsb r0, r6
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    srawi r3, r3, 16
    xoris r5, r5, 0x8000
    stw r4, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_80379F20(r0)
    stw r5, 0x24(r1)
    stw r3, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    lbz r3, 0x5b(r30)
    bl fn_800077D8
    bl fn_800079C4
    lwz r4, 0x5c(r30)
    lis r0, 0xfff8
    lwz r3, 0x64(r30)
    add r3, r4, r3
    stw r3, 0x5c(r30)
    lwz r4, 0x60(r30)
    lwz r3, 0x68(r30)
    add r3, r4, r3
    stw r3, 0x60(r30)
    lwz r3, 0x5c(r30)
    cmpw r3, r0
    bge L_8020261C
    lis r0, 0x260
    stw r0, 0x5c(r30)
    L_8020261C:
    lwz r3, 0x5c(r30)
    lis r0, 0x261
    cmpw r3, r0
    ble L_80202634
    lis r0, 0xfff9
    stw r0, 0x5c(r30)
    L_80202634:
    lwz r3, 0x60(r30)
    lis r0, 0x122
    cmpw r3, r0
    ble L_8020264C
    li r0, -0x1
    sth r0, 0x58(r30)
    L_8020264C:
    cmpwi r31, 0x0
    bne L_8020265C
    mr r3, r30
    bl fn_8000C734
    L_8020265C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80202678(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A5940@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A5940@l
    bl fn_8000C1E8
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802026AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80376554(r0)
    rlwinm. r0, r3, 0, 26, 26
    beq L_802026CC
    li r3, 0x0
    b L_80202738
    L_802026CC:
    rlwinm. r0, r3, 0, 25, 25
    beq L_80202708
    lis r3, lbl_802A5940@ha
    li r4, 0x3
    addi r3, r3, lbl_802A5940@l
    bl fn_8000CC18
    cmplwi r3, 0x0
    beq L_802026F4
    li r0, 0x0
    stw r0, 0x44(r3)
    L_802026F4:
    lis r4, lbl_8028BCB0@ha
    addi r4, r4, lbl_8028BCB0@l
    addi r0, r4, 0xd8
    stw r0, 0x34(r3)
    b L_80202738
    L_80202708:
    lis r3, lbl_802A5940@ha
    li r4, 0x3
    addi r3, r3, lbl_802A5940@l
    bl fn_8000CC18
    cmplwi r3, 0x0
    beq L_80202728
    li r0, 0x0
    stw r0, 0x44(r3)
    L_80202728:
    lis r4, lbl_8028BCB0@ha
    addi r4, r4, lbl_8028BCB0@l
    addi r0, r4, 0xe7
    stw r0, 0x34(r3)
    L_80202738:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80202748(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803766E8(r0)
    cmplwi r0, 0x0
    beq L_80202770
    la r3, lbl_803766E8
    bl fn_8006F9B8
    L_80202770:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L_80202788
    bl fn_8003F810
    li r0, 0x0
    stw r0, 0x44(r31)
    L_80202788:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8020279C(...) {
    nofralloc
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 26, 26
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_802027B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028BCB0@ha
    li r4, 0x0
    addi r3, r3, lbl_8028BCB0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xf6
    bl fn_8005C708
    bl fn_801E67E8
    lis r4, lbl_802A58C8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A58C8@l
    lwzx r3, r3, r0
    li r4, 0x0
    bl fn_8005C708
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802027FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028BCB0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028BCB0@l
    addi r3, r3, 0xf6
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_80202890
    bl fn_801E67E8
    lis r4, lbl_802A58C8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A58C8@l
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    bne L_8020284C
    b L_80202890
    L_8020284C:
    lwz r0, lbl_803766E8(r0)
    cmplwi r0, 0x0
    bne L_8020286C
    lis r4, lbl_8028BCB0@ha
    la r3, lbl_803766E8
    addi r4, r4, lbl_8028BCB0@l
    addi r4, r4, 0xf6
    bl fn_8006FB14
    L_8020286C:
    bl fn_801E67E8
    lis r4, lbl_802A58C8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A58C8@l
    lwzx r3, r3, r0
    bl fn_8003FE6C
    stw r3, 0x44(r31)
    mr r3, r31
    bl fn_8000C2B0
    L_80202890:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802028A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x34(r3)
    bl fn_8000E20C
    lfs f1, lbl_80379F80(r0)
    li r4, -0x1
    bl fn_80010CA0
    lfs f1, lbl_80379F80(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_800103E4
    addi r0, r31, 0x20
    extsh r3, r3
    sth r0, 0x3e(r30)
    addi r3, r3, 0x40
    li r0, 0xa
    sth r3, 0x40(r30)
    lha r3, 0x3e(r30)
    subfic r3, r3, 0x260
    srawi r3, r3, 1
    sth r3, 0x38(r30)
    lha r3, 0x40(r30)
    subfic r3, r3, 0x1c0
    srawi r3, r3, 1
    sth r3, 0x3a(r30)
    sth r0, 0x3c(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80202934(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f3, lbl_80379F80(r0)
    lbz r0, 0x30(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    addi r3, r3, 0x1
    beq L_802029D4
    bge L_80202978
    cmpwi r0, 0x0
    bge L_80202984
    b L_802029D4
    L_80202978:
    cmpwi r0, 0x3
    bge L_802029D4
    b L_802029B0
    L_80202984:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80379F98(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_80379F84(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    b L_802029D4
    L_802029B0:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_80379F98(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_80379F84(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    L_802029D4:
    lfs f2, lbl_80379F80(r0)
    li r3, 0x5
    lfs f1, lbl_80379F88(r0)
    fmr f4, f2
    bl fn_800068FC
    fmr f31, f1
    bl fn_8000A380
    lha r3, 0x3e(r31)
    lis r6, 0x4330
    lha r0, 0x40(r31)
    fmr f6, f31
    srawi r3, r3, 1
    lha r7, 0x38(r31)
    lha r5, 0x3a(r31)
    srawi r0, r0, 1
    lha r4, 0x3c(r31)
    xoris r7, r7, 0x8000
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r7, 0x14(r1)
    lfd f5, lbl_80379F98(r0)
    fmr f7, f31
    stw r6, 0x10(r1)
    lfs f8, lbl_80379F88(r0)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f5
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f2, f0, f5
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f3, f0, f5
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f4, f0, f5
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f5, f0, f5
    bl fn_80009D48
    lbz r0, 0x30(r31)
    lha r3, 0x28(r31)
    cmpwi r0, 0x1
    lfs f1, lbl_80379F80(r0)
    addi r3, r3, 0x1
    beq L_80202B0C
    bge L_80202AB0
    cmpwi r0, 0x0
    bge L_80202ABC
    b L_80202B0C
    L_80202AB0:
    cmpwi r0, 0x3
    bge L_80202B0C
    b L_80202AE8
    L_80202ABC:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x30(r1)
    lfd f2, lbl_80379F98(r0)
    stw r3, 0x34(r1)
    lfs f0, lbl_80379F84(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    b L_80202B0C
    L_80202AE8:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lfd f2, lbl_80379F98(r0)
    stw r0, 0x30(r1)
    lfs f0, lbl_80379F84(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    L_80202B0C:
    lfs f0, lbl_80379F8C(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    bl fn_80009CB4
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lwz r0, lbl_80379F7C(r0)
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x8(r1)
    lha r5, 0x3e(r31)
    lha r6, 0x40(r31)
    bl fn_80202BD0
    bl fn_8000A380
    lfs f1, lbl_80379F90(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x34(r31)
    bl fn_8000E20C
    lfs f1, lbl_80379F80(r0)
    mr r8, r3
    lfs f2, lbl_80379F88(r0)
    li r3, 0x10
    li r4, 0x20
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379F94(r0)
    bl fn_80009D34
    bl fn_8000A370
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80202BD0(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    stw r0, 0x284(r1)
    stmw r23, 0x25c(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    mr r27, r6
    mr r26, r7
    addi r4, r1, 0x108
    li r5, 0x3
    lwz r3, lbl_803766E8(r0)
    bl fn_8006F8E4
    addi r3, r1, 0x108
    bl fn_8022B7DC
    sth r3, 0x128(r1)
    addi r3, r1, 0x108
    bl fn_8022B7EC
    sth r3, 0x12a(r1)
    addi r4, r1, 0xe4
    lwz r3, lbl_803766E8(r0)
    li r5, 0x4
    bl fn_8006F8E4
    addi r3, r1, 0xe4
    bl fn_8022B7DC
    sth r3, 0x104(r1)
    addi r3, r1, 0xe4
    bl fn_8022B7EC
    sth r3, 0x106(r1)
    addi r4, r1, 0xc0
    lwz r3, lbl_803766E8(r0)
    li r5, 0x5
    bl fn_8006F8E4
    addi r3, r1, 0xc0
    bl fn_8022B7DC
    sth r3, 0xe0(r1)
    addi r3, r1, 0xc0
    bl fn_8022B7EC
    sth r3, 0xe2(r1)
    addi r4, r1, 0x9c
    lwz r3, lbl_803766E8(r0)
    li r5, 0x6
    bl fn_8006F8E4
    addi r3, r1, 0x9c
    bl fn_8022B7DC
    sth r3, 0xbc(r1)
    addi r3, r1, 0x9c
    bl fn_8022B7EC
    sth r3, 0xbe(r1)
    addi r4, r1, 0x78
    lwz r3, lbl_803766E8(r0)
    li r5, 0x7
    bl fn_8006F8E4
    addi r3, r1, 0x78
    bl fn_8022B7DC
    sth r3, 0x98(r1)
    addi r3, r1, 0x78
    bl fn_8022B7EC
    sth r3, 0x9a(r1)
    addi r4, r1, 0x54
    lwz r3, lbl_803766E8(r0)
    li r5, 0x8
    bl fn_8006F8E4
    addi r3, r1, 0x54
    bl fn_8022B7DC
    sth r3, 0x74(r1)
    addi r3, r1, 0x54
    bl fn_8022B7EC
    sth r3, 0x76(r1)
    addi r4, r1, 0x30
    lwz r3, lbl_803766E8(r0)
    li r5, 0x9
    bl fn_8006F8E4
    addi r3, r1, 0x30
    bl fn_8022B7DC
    sth r3, 0x50(r1)
    addi r3, r1, 0x30
    bl fn_8022B7EC
    sth r3, 0x52(r1)
    addi r4, r1, 0xc
    lwz r3, lbl_803766E8(r0)
    li r5, 0xa
    bl fn_8006F8E4
    addi r3, r1, 0xc
    bl fn_8022B7DC
    sth r3, 0x2c(r1)
    addi r3, r1, 0xc
    bl fn_8022B7EC
    sth r3, 0x2e(r1)
    bl fn_8000A380
    addi r3, r1, 0x108
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    extsh r6, r23
    extsh r4, r24
    lis r5, 0x4330
    lhz r3, 0x128(r1)
    lhz r0, 0x12a(r1)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x134(r1)
    lfd f2, lbl_80379F98(r0)
    stw r5, 0x130(r1)
    lfd f4, lbl_80379FA8(r0)
    lfd f0, 0x130(r1)
    stw r4, 0x13c(r1)
    fsubs f1, f0, f2
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    stw r3, 0x144(r1)
    fsubs f2, f0, f2
    stw r5, 0x140(r1)
    lfd f0, 0x140(r1)
    stw r0, 0x14c(r1)
    fsubs f3, f0, f4
    stw r5, 0x148(r1)
    lfd f0, 0x148(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0xe4
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r6, 0x106(r1)
    lis r4, 0x4330
    extsh r31, r27
    extsh r5, r23
    extsh r30, r24
    lhz r0, 0x104(r1)
    subf r3, r6, r31
    xoris r5, r5, 0x8000
    add r3, r30, r3
    stw r5, 0x154(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_80379F98(r0)
    stw r4, 0x150(r1)
    lfd f4, lbl_80379FA8(r0)
    lfd f0, 0x150(r1)
    stw r3, 0x15c(r1)
    fsubs f1, f0, f2
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    stw r0, 0x164(r1)
    fsubs f2, f0, f2
    stw r4, 0x160(r1)
    lfd f0, 0x160(r1)
    stw r6, 0x16c(r1)
    fsubs f3, f0, f4
    stw r4, 0x168(r1)
    lfd f0, 0x168(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0xc0
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r7, 0x12a(r1)
    lis r5, 0x4330
    lhz r0, 0x106(r1)
    extsh r6, r23
    add r4, r30, r7
    lhz r3, 0xe0(r1)
    add r0, r7, r0
    xoris r6, r6, 0x8000
    subf r0, r0, r31
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x174(r1)
    lfd f4, lbl_80379F98(r0)
    stw r5, 0x170(r1)
    lfd f3, lbl_80379FA8(r0)
    lfd f0, 0x170(r1)
    stw r4, 0x17c(r1)
    fsubs f1, f0, f4
    stw r5, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r3, 0x184(r1)
    fsubs f2, f0, f4
    stw r5, 0x180(r1)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f3, f0, f3
    stw r5, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0x9c
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r7, 0xbc(r1)
    lis r4, 0x4330
    extsh r29, r25
    lhz r6, 0x52(r1)
    lhz r0, 0x2e(r1)
    subf r5, r7, r29
    extsh r28, r23
    add r3, r30, r6
    addi r5, r5, 0x4
    add r0, r6, r0
    add r5, r28, r5
    xoris r3, r3, 0x8000
    subf r0, r0, r31
    stw r4, 0x190(r1)
    xoris r5, r5, 0x8000
    lfd f4, lbl_80379F98(r0)
    xoris r0, r0, 0x8000
    stw r5, 0x194(r1)
    lfd f3, lbl_80379FA8(r0)
    lfd f0, 0x190(r1)
    stw r3, 0x19c(r1)
    fsubs f1, f0, f4
    stw r4, 0x198(r1)
    lfd f0, 0x198(r1)
    stw r7, 0x1a4(r1)
    fsubs f2, f0, f4
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    stw r0, 0x1ac(r1)
    fsubs f3, f0, f3
    stw r4, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0x78
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r4, 0x128(r1)
    lis r5, 0x4330
    lhz r3, 0x50(r1)
    addi r27, r30, 0x2
    add r6, r28, r4
    lhz r0, 0x9a(r1)
    add r3, r4, r3
    xoris r4, r27, 0x8000
    subf r3, r3, r29
    xoris r6, r6, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x1b4(r1)
    lfd f3, lbl_80379F98(r0)
    stw r5, 0x1b0(r1)
    lfd f4, lbl_80379FA8(r0)
    lfd f0, 0x1b0(r1)
    stw r4, 0x1bc(r1)
    fsubs f1, f0, f3
    stw r5, 0x1b8(r1)
    lfd f0, 0x1b8(r1)
    stw r3, 0x1c4(r1)
    fsubs f2, f0, f3
    stw r5, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    stw r0, 0x1cc(r1)
    fsubs f3, f0, f3
    stw r5, 0x1c8(r1)
    lfd f0, 0x1c8(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0x54
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r6, 0x76(r1)
    lis r4, 0x4330
    lhz r7, 0x104(r1)
    lhz r0, 0x2c(r1)
    subf r3, r6, r31
    subi r3, r3, 0x1
    add r5, r28, r7
    add r0, r7, r0
    stw r4, 0x1d0(r1)
    add r3, r30, r3
    xoris r5, r5, 0x8000
    subf r0, r0, r29
    stw r5, 0x1d4(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_80379F98(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x1d0(r1)
    stw r3, 0x1dc(r1)
    lfd f4, lbl_80379FA8(r0)
    fsubs f1, f0, f3
    stw r4, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1e4(r1)
    fsubs f2, f0, f3
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r6, 0x1ec(r1)
    fsubs f3, f0, f3
    stw r4, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0x30
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r6, 0x50(r1)
    lis r4, 0x4330
    mr r3, r30
    lhz r0, 0x52(r1)
    subf r5, r6, r29
    stw r4, 0x1f0(r1)
    add r5, r28, r5
    xoris r3, r3, 0x8000
    xoris r5, r5, 0x8000
    stw r3, 0x1fc(r1)
    lfd f2, lbl_80379F98(r0)
    stw r5, 0x1f4(r1)
    lfd f4, lbl_80379FA8(r0)
    stw r4, 0x1f8(r1)
    lfd f1, 0x1f0(r1)
    lfd f0, 0x1f8(r1)
    fsubs f1, f1, f2
    stw r6, 0x204(r1)
    fsubs f2, f0, f2
    stw r4, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r0, 0x20c(r1)
    fsubs f3, f0, f4
    stw r4, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    addi r3, r1, 0xc
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lhz r6, 0x2e(r1)
    lis r4, 0x4330
    lhz r5, 0x50(r1)
    subf r3, r6, r31
    lhz r0, 0x2c(r1)
    subf r5, r5, r29
    stw r4, 0x210(r1)
    add r5, r28, r5
    add r3, r30, r3
    xoris r5, r5, 0x8000
    stw r4, 0x218(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_80379F98(r0)
    stw r5, 0x214(r1)
    lfd f4, lbl_80379FA8(r0)
    stw r3, 0x21c(r1)
    lfd f1, 0x210(r1)
    lfd f0, 0x218(r1)
    stw r0, 0x224(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    stw r4, 0x220(r1)
    lfd f0, 0x220(r1)
    stw r6, 0x22c(r1)
    fsubs f3, f0, f4
    stw r4, 0x228(r1)
    lfd f0, 0x228(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379F80(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    mr r4, r28
    lis r5, 0x4330
    xoris r6, r4, 0x8000
    mr r3, r29
    stw r6, 0x234(r1)
    xoris r4, r27, 0x8000
    xoris r3, r3, 0x8000
    subi r0, r31, 0x4
    stw r5, 0x230(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80379F98(r0)
    lfd f0, 0x230(r1)
    stw r4, 0x23c(r1)
    fsubs f1, f0, f4
    stw r5, 0x238(r1)
    lfd f0, 0x238(r1)
    stw r3, 0x244(r1)
    fsubs f2, f0, f4
    stw r5, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r0, 0x24c(r1)
    fsubs f3, f0, f4
    stw r5, 0x248(r1)
    lfd f0, 0x248(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    lwz r0, 0x0(r26)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379FA0(r0)
    bl fn_80009D34
    bl fn_8000A370
    lmw r23, 0x25c(r1)
    lwz r0, 0x284(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}

asm void fn_802032B4(...) {
    nofralloc
    li r4, 0x0
    li r0, 0x4
    stb r4, 0x30(r3)
    sth r0, 0x28(r3)
    blr
}

asm void fn_802032C8(...) {
    nofralloc
    li r4, 0x1
    li r0, 0xd2
    stb r4, 0x30(r3)
    sth r0, 0x28(r3)
    blr
}

asm void fn_802032DC(...) {
    nofralloc
    li r4, 0x2
    li r0, 0x4
    stb r4, 0x30(r3)
    sth r0, 0x28(r3)
    blr
}

asm void fn_802032F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A58F0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A58F0@l
    bl fn_8000C1E8
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80203324(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A58F0@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A58F0@l
    stw r31, 0xc(r1)
    bl fn_8000CC18
    mr. r31, r3
    beq L_8020335C
    li r0, 0x0
    stw r0, 0x30(r31)
    stw r0, 0x34(r31)
    stw r0, 0x38(r31)
    L_8020335C:
    bl fn_800C4D3C
    lis r4, lbl_8028BCB0@ha
    stw r3, 0x34(r31)
    addi r3, r4, lbl_8028BCB0@l
    addi r3, r3, 0x10d
    bl fn_800C4900
    stw r3, 0x38(r31)
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80203390(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803766E8(r0)
    cmplwi r0, 0x0
    beq L_802033B8
    la r3, lbl_803766E8
    bl fn_8006F9B8
    L_802033B8:
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq L_802033D0
    bl fn_8003F810
    li r0, 0x0
    stw r0, 0x30(r31)
    L_802033D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802033E4(...) {
    nofralloc
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 26, 26
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_802033F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x38(r30)
    extsb r3, r0
    bl fn_8005B8A0
    lis r3, lbl_8028BCB0@ha
    li r4, 0x0
    addi r3, r3, lbl_8028BCB0@l
    addi r3, r3, 0xf6
    bl fn_8005C708
    bl fn_801E67E8
    lis r4, lbl_802A58C8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A58C8@l
    lwzx r3, r3, r0
    li r4, 0x0
    bl fn_8005C708
    lwz r0, 0x34(r30)
    extsb r3, r0
    bl fn_8005B8A0
    bl OSDisableInterrupts
    mr r31, r3
    bl OSEnableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80203498(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028BCB0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028BCB0@l
    addi r3, r3, 0xf6
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_8020352C
    bl fn_801E67E8
    lis r4, lbl_802A58C8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A58C8@l
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    bne L_802034E8
    b L_8020352C
    L_802034E8:
    lwz r0, lbl_803766E8(r0)
    cmplwi r0, 0x0
    bne L_80203508
    lis r4, lbl_8028BCB0@ha
    la r3, lbl_803766E8
    addi r4, r4, lbl_8028BCB0@l
    addi r4, r4, 0xf6
    bl fn_8006FB14
    L_80203508:
    bl fn_801E67E8
    lis r4, lbl_802A58C8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A58C8@l
    lwzx r3, r3, r0
    bl fn_8003FE6C
    stw r3, 0x30(r31)
    mr r3, r31
    bl fn_8000C2B0
    L_8020352C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80203540(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r0, lbl_803766EC(r0)
    extsb. r0, r0
    bne L_8020357C
    lis r3, lbl_803432D0@ha
    addi r3, r3, lbl_803432D0@l
    bl fn_8013DDE4
    li r0, 0x1
    stb r0, lbl_803766EC(r0)
    L_8020357C:
    lbz r0, lbl_803766ED(r0)
    extsb. r0, r0
    bne L_8020359C
    lis r3, lbl_803432DC@ha
    addi r3, r3, lbl_803432DC@l
    bl fn_8013DD1C
    li r0, 0x1
    stb r0, lbl_803766ED(r0)
    L_8020359C:
    lis r4, lbl_803432D0@ha
    lis r3, lbl_803432DC@ha
    addi r7, r4, lbl_803432D0@l
    lis r5, lbl_8028BCB0@ha
    addi r3, r3, lbl_803432DC@l
    lbz r4, 0x9(r7)
    addi r9, r5, lbl_8028BCB0@l
    lbz r0, 0x9(r3)
    li r6, 0x1
    ori r5, r4, 0x1
    addi r8, r9, 0x112
    addi r4, r9, 0x120
    ori r0, r0, 0x1
    stw r8, 0x4(r7)
    stb r6, 0x8(r7)
    stb r5, 0x9(r7)
    stw r4, 0x4(r3)
    stb r6, 0x8(r3)
    stb r0, 0x9(r3)
    bl OSDisableInterrupts
    mr r30, r3
    bl OSDisableScheduler
    mr r3, r30
    bl OSRestoreInterrupts
    lwz r3, 0x38(r31)
    bl fn_800C4D24
    li r3, 0x30
    bl fn_800C48D4
    mr. r30, r3
    beq L_80203688
    lis r4, lbl_802A58E4@ha
    mr r29, r30
    addi r4, r4, lbl_802A58E4@l
    bl fn_8013DE38
    lis r3, lbl_802A59A8@ha
    li r0, 0x180
    addi r4, r3, lbl_802A59A8@l
    mr r3, r29
    stw r4, 0x4(r29)
    sth r0, 0xc(r29)
    lwz r12, 0x4(r29)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r29
    subfic r0, r0, 0x260
    srawi r0, r0, 1
    sth r0, 0x8(r29)
    lwz r12, 0x4(r29)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    li r0, 0x1
    subfic r3, r3, 0x1c0
    srawi r3, r3, 1
    sth r3, 0xa(r29)
    stb r0, 0x24(r29)
    L_80203688:
    lwz r3, 0x34(r31)
    bl fn_800C4D24
    bl OSDisableInterrupts
    mr r29, r3
    bl OSEnableScheduler
    mr r3, r29
    bl OSRestoreInterrupts
    lis r4, lbl_8028BCB0@ha
    mr r3, r30
    addi r5, r4, lbl_8028BCB0@l
    mr r4, r31
    addi r0, r5, 0x12d
    li r5, 0x0
    stw r0, 0x20(r30)
    bl fn_80024464
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802036E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L_80203710
    bge L_8020373C
    cmpwi r0, 0x80
    bge L_80203728
    b L_8020373C
    L_80203710:
    lwz r0, lbl_80376554(r0)
    li r3, 0x1
    ori r0, r0, 0x40
    stw r0, lbl_80376554(r0)
    bl fn_802126C4
    b L_8020373C
    L_80203728:
    lwz r0, lbl_80376554(r0)
    li r3, 0x0
    rlwinm r0, r0, 0, 26, 24
    stw r0, lbl_80376554(r0)
    bl fn_802126C4
    L_8020373C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
