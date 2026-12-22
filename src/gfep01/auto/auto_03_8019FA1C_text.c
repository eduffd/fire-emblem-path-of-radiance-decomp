extern void fn_8019FA1C(...);
extern void fn_8019FAFC(...);
extern void fn_8019FB54(...);
extern void fn_8019FBA4(...);
extern void fn_8019FC20(...);
extern void fn_8019FC60(...);
extern void fn_8019FC84(...);
extern void fn_8019FCAC(...);
extern void fn_8019FD3C(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_80013984(...);
extern void fn_80013C08(...);
extern void fn_80023134(...);
extern void fn_800C0C6C(...);
extern void fn_801970CC(...);
extern void fn_801970F4(...);
extern void fn_80197210(...);
extern void fn_80197408(...);
extern void fn_8019742C(...);
extern void fn_80197B80(...);
extern void fn_80197B8C(...);
extern void fn_80197BC8(...);
extern unsigned char lbl_80284818;
extern unsigned char lbl_80284824;
extern unsigned char lbl_802A1078;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_803792F0;
extern unsigned char lbl_803792F4;
extern unsigned char lbl_803792F8;
extern unsigned char lbl_80379300;
extern unsigned char lbl_80379304;
extern unsigned char lbl_8037AA00;

asm void fn_8019FA1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FD3C@ha
    addi r6, r4, lbl_80284824@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_8019FD3C@l
    li r5, 0x5
    addi r3, r6, 0xdf
    bl fn_80013C08
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FCAC@ha
    addi r6, r4, lbl_80284824@l
    li r5, 0x2
    addi r4, r3, fn_8019FCAC@l
    addi r3, r6, 0xf0
    bl fn_80013C08
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FC20@ha
    addi r6, r4, lbl_80284824@l
    li r5, 0x2
    addi r4, r3, fn_8019FC20@l
    addi r3, r6, 0x100
    bl fn_80013C08
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FBA4@ha
    addi r6, r4, lbl_80284824@l
    li r5, 0x5
    addi r4, r3, fn_8019FBA4@l
    addi r3, r6, 0x110
    bl fn_80013C08
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FC84@ha
    addi r6, r4, lbl_80284824@l
    li r5, 0x1
    addi r4, r3, fn_8019FC84@l
    addi r3, r6, 0x120
    bl fn_80013C08
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FAFC@ha
    addi r6, r4, lbl_80284824@l
    li r5, 0x0
    addi r4, r3, fn_8019FAFC@l
    addi r3, r6, 0x132
    bl fn_80013C08
    lis r4, lbl_80284824@ha
    lis r3, fn_8019FC60@ha
    addi r6, r4, lbl_80284824@l
    li r5, 0x0
    addi r4, r3, fn_8019FC60@l
    addi r3, r6, 0x141
    bl fn_80013C08
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FAFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_8019FB1C
    li r3, 0x0
    b L_8019FB44
    L_8019FB1C:
    bl fn_801970F4
    clrlwi. r0, r3, 24
    beq L_8019FB40
    bl fn_800C0C6C
    lis r5, lbl_802A1078@ha
    mr r4, r3
    addi r3, r5, lbl_802A1078@l
    bl fn_8000CBC8
    bl fn_80013984
    L_8019FB40:
    li r3, 0x1
    L_8019FB44:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FB54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_8019FB7C
    bl fn_8000C2B0
    b L_8019FB90
    L_8019FB7C:
    bl fn_801970F4
    clrlwi. r0, r3, 24
    bne L_8019FB90
    mr r3, r31
    bl fn_8000C2B0
    L_8019FB90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FBA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    bl fn_80197210
    lwz r0, lbl_8037AA00(r0)
    addi r4, r1, 0xc
    stw r0, 0x8(r1)
    stb r28, 0x8(r1)
    stb r29, 0x9(r1)
    stb r30, 0xa(r1)
    stb r31, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_80197408
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019FC20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_80197210
    neg r0, r31
    or r0, r0, r31
    srwi r4, r0, 31
    bl fn_8019742C
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FC60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_801970CC
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FC84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80197210
    bl fn_80197B80
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8019FCAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    bl fn_80197210
    lwz r5, lbl_80376554(r0)
    li r4, 0x0
    rlwinm. r0, r5, 0, 13, 14
    beq L_8019FCE0
    rlwinm. r0, r5, 0, 13, 13
    bne L_8019FCE0
    li r4, 0x1
    L_8019FCE0:
    clrlwi. r0, r4, 24
    beq L_8019FCF0
    lfs f2, lbl_803792F0(r0)
    b L_8019FCF4
    L_8019FCF0:
    lfs f2, lbl_803792F4(r0)
    L_8019FCF4:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfd f1, lbl_803792F8(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_80197B8C
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8019FD3C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r27, 0x6c(r1)
    mr r30, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    bl fn_80197210
    cmpwi r29, -0x3e8
    mr r31, r3
    bgt L_8019FDC8
    lis r4, 0x4330
    xoris r3, r27, 0x8000
    stw r3, 0x24(r1)
    xoris r0, r28, 0x8000
    lis r3, lbl_802D49F8@ha
    lfd f2, lbl_803792F8(r0)
    stw r4, 0x20(r1)
    addi r3, r3, lbl_802D49F8@l
    lfs f3, lbl_80379300(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_80023134
    lfs f0, lbl_80379304(r0)
    fsubs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r29, 0x34(r1)
    L_8019FDC8:
    lis r7, 0x4330
    xoris r3, r27, 0x8000
    stw r3, 0x3c(r1)
    xoris r0, r28, 0x8000
    lis r3, lbl_80284818@ha
    xoris r6, r29, 0x8000
    stw r7, 0x38(r1)
    addi r8, r3, lbl_80284818@l
    lfd f2, lbl_803792F8(r0)
    addi r5, r1, 0x14
    lfd f0, 0x38(r1)
    li r3, 0x0
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    lfs f3, lbl_80379300(r0)
    stw r7, 0x40(r1)
    lwz r4, 0x4(r8)
    lfd f0, 0x40(r1)
    fadds f1, f3, f1
    stw r4, 0xc(r1)
    lwz r0, 0x0(r8)
    fsubs f0, f0, f2
    stw r6, 0x4c(r1)
    lwz r8, 0x8(r8)
    fadds f0, f3, f0
    stw r0, 0x8(r1)
    lwz r9, lbl_80376554(r0)
    stw r7, 0x48(r1)
    rlwinm. r0, r9, 0, 13, 14
    stfs f0, 0xc(r1)
    lfd f0, 0x48(r1)
    stfs f1, 0x8(r1)
    lwz r4, 0xc(r1)
    fsubs f0, f0, f2
    stw r8, 0x10(r1)
    lwz r0, 0x8(r1)
    stfs f0, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r0, 0x10(r1)
    stw r4, 0x18(r1)
    stw r0, 0x1c(r1)
    beq L_8019FE7C
    rlwinm. r0, r9, 0, 13, 13
    bne L_8019FE7C
    li r3, 0x1
    L_8019FE7C:
    clrlwi. r0, r3, 24
    beq L_8019FE8C
    lfs f2, lbl_803792F0(r0)
    b L_8019FE90
    L_8019FE8C:
    lfs f2, lbl_803792F4(r0)
    L_8019FE90:
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    mr r3, r31
    lfd f1, lbl_803792F8(r0)
    stw r0, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r4, 0x5c(r1)
    bl fn_80197BC8
    lmw r27, 0x6c(r1)
    li r3, 0x1
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
