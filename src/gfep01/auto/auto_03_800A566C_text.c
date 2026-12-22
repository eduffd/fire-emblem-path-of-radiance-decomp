extern void fn_800A566C(...);
extern void fn_800A56C8(...);
extern void fn_800A56F8(...);
extern void fn_800A5C60(...);
extern void fn_800A5CAC(...);
extern void fn_800A5D18(...);
extern void fn_800A5D4C(...);
extern void fn_800068FC(...);
extern void fn_800077EC(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BDCC(...);
extern void fn_8000C198(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000CC18(...);
extern void fn_8005C538(...);
extern void fn_8005C74C(...);
extern void fn_8006F9B8(...);
extern void fn_8006FB14(...);
extern void fn_8008A234(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80277260;
extern unsigned char lbl_80296608;
extern unsigned char lbl_80296634;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80377D90;
extern unsigned char lbl_80377D94;
extern unsigned char lbl_80377D98;
extern unsigned char lbl_80377D9C;
extern unsigned char lbl_80377DA0;
extern unsigned char lbl_80377DA4;
extern unsigned char lbl_80377DA8;
extern unsigned char lbl_80377DAC;
extern unsigned char lbl_80377DB0;
extern unsigned char lbl_80377DB4;
extern unsigned char lbl_80377DB8;
extern unsigned char lbl_80377DBC;
extern unsigned char lbl_80377DC0;
extern unsigned char lbl_80377DC4;
extern unsigned char lbl_80377DC8;
extern unsigned char lbl_80377DD0;

asm void fn_800A566C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80277260@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80277260@l
    addi r3, r3, 0x15
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_800A56B4
    lis r5, lbl_80296634@ha
    mr r4, r3
    addi r3, r5, lbl_80296634@l
    bl fn_8000CC18
    stw r31, 0x30(r3)
    li r0, 0x0
    stw r0, 0x34(r3)
    L_800A56B4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A56C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x34(r3)
    cmplwi r0, 0x0
    beq L_800A56E8
    addi r3, r3, 0x34
    bl fn_8006F9B8
    L_800A56E8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A56F8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x40
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r4, 0x38(r3)
    li r3, 0x0
    addi r4, r4, 0x1
    stw r4, 0x38(r31)
    sth r0, 0x40(r31)
    lwz r4, lbl_80376554(r0)
    rlwinm. r0, r4, 0, 13, 14
    beq L_800A573C
    rlwinm. r0, r4, 0, 13, 13
    bne L_800A573C
    li r3, 0x1
    L_800A573C:
    clrlwi. r0, r3, 24
    beq L_800A574C
    lfs f1, lbl_80377D90(r0)
    b L_800A5750
    L_800A574C:
    lfs f1, lbl_80377D94(r0)
    L_800A5750:
    lfs f0, lbl_80377D98(r0)
    lis r0, 0x4330
    lwz r3, 0x38(r31)
    fdivs f0, f0, f1
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80377DD0(r0)
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    bge L_800A5788
    li r0, 0x0
    stb r0, 0x64(r31)
    L_800A5788:
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r5, r4, 0, 13, 14
    beq L_800A57A4
    rlwinm. r0, r4, 0, 13, 13
    bne L_800A57A4
    li r3, 0x1
    L_800A57A4:
    clrlwi. r0, r3, 24
    beq L_800A57B4
    lfs f1, lbl_80377D90(r0)
    b L_800A57B8
    L_800A57B4:
    lfs f1, lbl_80377D94(r0)
    L_800A57B8:
    lfs f0, lbl_80377D98(r0)
    lis r0, 0x4330
    lwz r3, 0x38(r31)
    fdivs f0, f0, f1
    stw r0, 0x8(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_80377DD0(r0)
    stw r3, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_800A59A4
    stw r3, 0xc(r1)
    cmplwi r5, 0x0
    lfs f1, lbl_80377D9C(r0)
    li r3, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    beq L_800A5818
    rlwinm. r0, r4, 0, 13, 13
    bne L_800A5818
    li r3, 0x1
    L_800A5818:
    clrlwi. r0, r3, 24
    beq L_800A5828
    lfs f0, lbl_80377D90(r0)
    b L_800A582C
    L_800A5828:
    lfs f0, lbl_80377D94(r0)
    L_800A582C:
    fdivs f0, f1, f0
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L_800A59A4
    li r0, 0x8
    li r3, 0x0
    stb r0, 0x65(r31)
    lwz r5, lbl_80376554(r0)
    rlwinm. r4, r5, 0, 13, 14
    beq L_800A5860
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A5860
    li r3, 0x1
    L_800A5860:
    clrlwi. r0, r3, 24
    beq L_800A5870
    lfs f4, lbl_80377D90(r0)
    b L_800A5874
    L_800A5870:
    lfs f4, lbl_80377D94(r0)
    L_800A5874:
    lwz r3, 0x38(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    cmplwi r4, 0x0
    xoris r0, r3, 0x8000
    lfd f3, lbl_80377DD0(r0)
    stw r0, 0xc(r1)
    li r3, 0x4
    lfs f1, lbl_80377DA0(r0)
    li r4, 0x0
    lfd f0, 0x8(r1)
    lfs f2, lbl_80377DA4(r0)
    fsubs f5, f0, f3
    lfs f3, lbl_80377D98(r0)
    beq L_800A58BC
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A58BC
    li r4, 0x1
    L_800A58BC:
    clrlwi. r0, r4, 24
    beq L_800A58CC
    lfs f0, lbl_80377D90(r0)
    b L_800A58D0
    L_800A58CC:
    lfs f0, lbl_80377D94(r0)
    L_800A58D0:
    fdivs f3, f3, f0
    lfs f0, lbl_80377DA8(r0)
    fdivs f4, f0, f4
    fsubs f3, f5, f3
    bl fn_800068FC
    fctiwz f0, f1
    li r3, 0x0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x42(r31)
    lwz r5, lbl_80376554(r0)
    rlwinm. r4, r5, 0, 13, 14
    beq L_800A5910
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A5910
    li r3, 0x1
    L_800A5910:
    clrlwi. r0, r3, 24
    beq L_800A5920
    lfs f4, lbl_80377D90(r0)
    b L_800A5924
    L_800A5920:
    lfs f4, lbl_80377D94(r0)
    L_800A5924:
    lwz r3, 0x38(r31)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    cmplwi r4, 0x0
    xoris r0, r3, 0x8000
    lfd f3, lbl_80377DD0(r0)
    stw r0, 0x1c(r1)
    li r3, 0x0
    lfs f1, lbl_80377DAC(r0)
    li r4, 0x0
    lfd f0, 0x18(r1)
    lfs f2, lbl_80377DB0(r0)
    fsubs f5, f0, f3
    lfs f3, lbl_80377D98(r0)
    beq L_800A596C
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A596C
    li r4, 0x1
    L_800A596C:
    clrlwi. r0, r4, 24
    beq L_800A597C
    lfs f0, lbl_80377D90(r0)
    b L_800A5980
    L_800A597C:
    lfs f0, lbl_80377D94(r0)
    L_800A5980:
    fdivs f3, f3, f0
    lfs f0, lbl_80377DA8(r0)
    fdivs f4, f0, f4
    fsubs f3, f5, f3
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x64(r31)
    L_800A59A4:
    lwz r5, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r4, r5, 0, 13, 14
    beq L_800A59C0
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A59C0
    li r3, 0x1
    L_800A59C0:
    clrlwi. r0, r3, 24
    beq L_800A59D0
    lfs f1, lbl_80377D90(r0)
    b L_800A59D4
    L_800A59D0:
    lfs f1, lbl_80377D94(r0)
    L_800A59D4:
    lfs f0, lbl_80377DB4(r0)
    lis r0, 0x4330
    lwz r6, 0x38(r31)
    fdivs f0, f0, f1
    stw r0, 0x20(r1)
    xoris r3, r6, 0x8000
    lfd f2, lbl_80377DD0(r0)
    stw r3, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_800A5B00
    stw r3, 0x24(r1)
    cmplwi r4, 0x0
    lfs f1, lbl_80377DB8(r0)
    li r3, 0x0
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    beq L_800A5A34
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A5A34
    li r3, 0x1
    L_800A5A34:
    clrlwi. r0, r3, 24
    beq L_800A5A44
    lfs f0, lbl_80377D90(r0)
    b L_800A5A48
    L_800A5A44:
    lfs f0, lbl_80377D94(r0)
    L_800A5A48:
    fdivs f0, f1, f0
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L_800A5B00
    cmplwi r4, 0x0
    li r3, 0x0
    beq L_800A5A70
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A5A70
    li r3, 0x1
    L_800A5A70:
    clrlwi. r0, r3, 24
    beq L_800A5A80
    lfs f4, lbl_80377D90(r0)
    b L_800A5A84
    L_800A5A80:
    lfs f4, lbl_80377D94(r0)
    L_800A5A84:
    xoris r3, r6, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    cmplwi r4, 0x0
    lfd f3, lbl_80377DD0(r0)
    li r3, 0x0
    stw r0, 0x20(r1)
    li r4, 0x0
    lfs f1, lbl_80377DB0(r0)
    lfd f0, 0x20(r1)
    lfs f2, lbl_80377DAC(r0)
    fsubs f5, f0, f3
    lfs f3, lbl_80377DB4(r0)
    beq L_800A5AC8
    rlwinm. r0, r5, 0, 13, 13
    bne L_800A5AC8
    li r4, 0x1
    L_800A5AC8:
    clrlwi. r0, r4, 24
    beq L_800A5AD8
    lfs f0, lbl_80377D90(r0)
    b L_800A5ADC
    L_800A5AD8:
    lfs f0, lbl_80377D94(r0)
    L_800A5ADC:
    fdivs f3, f3, f0
    lfs f0, lbl_80377DBC(r0)
    fdivs f4, f0, f4
    fsubs f3, f5, f3
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x64(r31)
    L_800A5B00:
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_800A5B1C
    rlwinm. r0, r4, 0, 13, 13
    bne L_800A5B1C
    li r3, 0x1
    L_800A5B1C:
    clrlwi. r0, r3, 24
    beq L_800A5B2C
    lfs f1, lbl_80377D90(r0)
    b L_800A5B30
    L_800A5B2C:
    lfs f1, lbl_80377D94(r0)
    L_800A5B30:
    lfs f0, lbl_80377DB8(r0)
    lis r0, 0x4330
    lwz r3, 0x38(r31)
    fdivs f0, f0, f1
    stw r0, 0x20(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80377DD0(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    ble L_800A5B68
    mr r3, r31
    bl fn_8000C2B0
    L_800A5B68:
    bl fn_8000A380
    lfs f1, lbl_80377DAC(r0)
    lfs f4, lbl_80377DC0(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009E9C
    li r3, 0xff
    bl fn_80009CB4
    lwz r3, 0x34(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r4, 0x40(r31)
    lis r3, 0x4330
    lha r0, 0x42(r31)
    xoris r4, r4, 0x8000
    lfs f3, lbl_80377DAC(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_80377DD0(r0)
    fmr f4, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    lha r5, 0x40(r31)
    lis r4, 0x4330
    lha r3, 0x42(r31)
    addi r5, r5, 0x1e0
    stw r4, 0x10(r1)
    addi r0, r3, 0xa0
    lfd f2, lbl_80377DD0(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80377DC4(r0)
    stw r3, 0x14(r1)
    lfs f4, lbl_80377DC8(r0)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007958
    lbz r6, 0x64(r31)
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    bl fn_800077EC
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A5C60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x44
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_800A5C98
    addi r3, r31, 0x34
    addi r4, r31, 0x44
    bl fn_8006FB14
    mr r3, r31
    bl fn_8000C2B0
    L_800A5C98:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5CAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x38(r3)
    lis r3, lbl_80277260@ha
    addi r4, r3, lbl_80277260@l
    lwz r5, 0x30(r31)
    addi r3, r31, 0x44
    addi r4, r4, 0x2e
    crclr 6
    bl fn_8023AAE4
    lis r4, lbl_80277260@ha
    addi r3, r31, 0x44
    addi r4, r4, lbl_80277260@l
    mr r5, r3
    addi r4, r4, 0x39
    bl fn_8008A234
    addi r3, r31, 0x44
    bl fn_8005C74C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5D18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80296608@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80296608@l
    bl fn_8000C1E8
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5D4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80296608@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80296608@l
    bl fn_8000C1E8
    cmplwi r3, 0x0
    beq L_800A5D74
    li r4, 0x63
    bl fn_8000C198
    L_800A5D74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
