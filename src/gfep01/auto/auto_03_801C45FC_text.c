extern void fn_801C45FC(...);
extern void fn_801C469C(...);
extern void fn_801C4738(...);
extern void fn_801C476C(...);
extern void fn_801C484C(...);
extern void fn_801C49E4(...);
extern void fn_801C4ABC(...);
extern void fn_801C4C50(...);
extern void fn_801C4DD0(...);
extern void fn_801C5048(...);
extern void fn_801C5214(...);
extern void fn_801C5280(...);
extern void fn_801C59E4(...);
extern void fn_801C5A38(...);
extern void fn_801C5ACC(...);
extern void fn_801C62D0(...);
extern void fn_801C6338(...);
extern void fn_801C6704(...);
extern void fn_801C73B0(...);
extern void fn_801C73E4(...);
extern void OSGetTime(...);
extern void fn_800068FC(...);
extern void fn_800073F0(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000A4B0(...);
extern void fn_8000C2B0(...);
extern void fn_8000C734(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_80010CA0(...);
extern void fn_8003F810(...);
extern void fn_8003FE6C(...);
extern void fn_800571A0(...);
extern void fn_80057854(...);
extern void fn_800579E0(...);
extern void fn_80057A00(...);
extern void fn_80057A18(...);
extern void fn_80057A28(...);
extern void fn_80057A70(...);
extern void fn_80057B18(...);
extern void fn_8005C538(...);
extern void fn_8006F9B8(...);
extern void fn_8006F9F0(...);
extern void fn_8006FB14(...);
extern void fn_8007D754(...);
extern void fn_8008A234(...);
extern void fn_8008C084(...);
extern void fn_800C4888(...);
extern void fn_800C48D4(...);
extern void fn_800C4B84(...);
extern void fn_800C4C34(...);
extern void fn_80109898(...);
extern void fn_80109958(...);
extern void fn_8010A3BC(...);
extern void fn_8010A488(...);
extern void fn_80147C68(...);
extern void fn_8014811C(...);
extern void fn_80148640(...);
extern void fn_801494EC(...);
extern void fn_80149BEC(...);
extern void fn_80153360(...);
extern void fn_8015FB98(...);
extern void fn_801632CC(...);
extern void fn_80163308(...);
extern void fn_8016338C(...);
extern void fn_801633EC(...);
extern void fn_8018F780(...);
extern void fn_8022DDB4(...);
extern void fn_80235530(...);
extern void fn_8023574C(...);
extern void fn_802358C8(...);
extern void fn_8023D130(...);
extern void fn_8023D1A0(...);
extern void fn_80241388(...);
extern unsigned char lbl_80286DE0;
extern unsigned char lbl_802A2120;
extern unsigned char lbl_802A2144;
extern unsigned char lbl_802A2168;
extern unsigned char lbl_802A2268;
extern unsigned char lbl_802A22D4;
extern unsigned char lbl_80339F08;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803757BC;
extern unsigned char lbl_80376530;
extern unsigned char lbl_80376538;
extern unsigned char lbl_8037653C;
extern unsigned char lbl_80376544;
extern unsigned char lbl_80376548;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80379720;
extern unsigned char lbl_80379724;
extern unsigned char lbl_80379728;
extern unsigned char lbl_8037972C;
extern unsigned char lbl_80379730;
extern unsigned char lbl_80379738;
extern unsigned char lbl_8037973C;
extern unsigned char lbl_80379740;
extern unsigned char lbl_80379744;
extern unsigned char lbl_80379748;
extern unsigned char lbl_8037974C;
extern unsigned char lbl_80379750;
extern unsigned char lbl_80379758;
extern unsigned char lbl_8037975C;
extern unsigned char lbl_80379760;
extern unsigned char lbl_80379764;
extern unsigned char lbl_80379768;
extern unsigned char lbl_8037976C;
extern unsigned char lbl_80379770;
extern unsigned char lbl_80379774;
extern unsigned char lbl_80379778;
extern unsigned char lbl_8037977C;
extern unsigned char lbl_80379780;
extern unsigned char lbl_80379784;
extern unsigned char lbl_80379788;
extern unsigned char lbl_80379790;
extern unsigned char lbl_80379798;
extern unsigned char lbl_8037979C;
extern unsigned char lbl_803797A0;
extern unsigned char lbl_803797A4;
extern unsigned char lbl_803797A8;
extern unsigned char lbl_803797AC;
extern unsigned char lbl_803797B0;
extern unsigned char lbl_803797B4;
extern unsigned char lbl_803797B8;
extern unsigned char lbl_803797BC;
extern unsigned char lbl_803797C0;
extern unsigned char lbl_803797C4;
extern unsigned char lbl_803797C8;
extern unsigned char lbl_803797CC;
extern unsigned char lbl_803797D0;
extern unsigned char lbl_803797D8;
extern unsigned char lbl_8037AA08;
extern unsigned char lbl_8037AA0C;
extern void memset(...);

asm void fn_801C45FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, -0x1
    lwz r5, lbl_80376554(r0)
    stb r0, lbl_80376530(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C462C
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C462C
    li r4, 0x1
    L_801C462C:
    clrlwi. r0, r4, 24
    beq L_801C463C
    lfs f2, lbl_80379728(r0)
    b L_801C4640
    L_801C463C:
    lfs f2, lbl_8037972C(r0)
    L_801C4640:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_802A2120@ha
    lis r4, fn_801C4738@ha
    lfd f1, lbl_80379730(r0)
    stw r0, 0x8(r1)
    la r6, lbl_80376530
    addi r3, r3, lbl_802A2120@l
    addi r4, r4, fn_801C4738@l
    lfd f0, 0x8(r1)
    la r5, lbl_80376530
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x4(r6)
    bl fn_8000A4B0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C469C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x24(r1)
    lwz r6, lbl_80376554(r0)
    stb r3, lbl_80376530(r0)
    rlwinm. r0, r6, 0, 13, 14
    beq L_801C46C8
    rlwinm. r0, r6, 0, 13, 13
    bne L_801C46C8
    li r5, 0x1
    L_801C46C8:
    clrlwi. r0, r5, 24
    beq L_801C46D8
    lfs f2, lbl_80379728(r0)
    b L_801C46DC
    L_801C46D8:
    lfs f2, lbl_8037972C(r0)
    L_801C46DC:
    xoris r3, r4, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_802A2120@ha
    lis r4, fn_801C4738@ha
    lfd f1, lbl_80379730(r0)
    stw r0, 0x8(r1)
    la r6, lbl_80376530
    addi r3, r3, lbl_802A2120@l
    addi r4, r4, fn_801C4738@l
    lfd f0, 0x8(r1)
    la r5, lbl_80376530
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x4(r6)
    bl fn_8000A4B0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801C4738(...) {
    nofralloc
    lbz r0, 0x30(r3)
    lbz r6, 0x0(r4)
    extsb r5, r0
    extsb r0, r6
    cmpw r5, r0
    beq L_801C4758
    cmpwi r0, -0x1
    bnelr
    L_801C4758:
    li r0, 0xa
    stb r0, 0x31(r3)
    lwz r0, 0x4(r4)
    sth r0, 0x3a(r3)
    blr
}

asm void fn_801C476C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r10, lbl_802A2120@ha
    stw r0, 0x34(r1)
    addi r0, r10, lbl_802A2120@l
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    mr r3, r0
    mr r4, r9
    bl fn_8000CC18
    sth r27, 0x3c(r3)
    li r4, 0x0
    sth r28, 0x3e(r3)
    sth r29, 0x40(r3)
    stw r30, 0x44(r3)
    stb r26, 0x30(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C47D8
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C47D8
    li r4, 0x1
    L_801C47D8:
    clrlwi. r0, r4, 24
    beq L_801C47E8
    lfs f2, lbl_80379728(r0)
    b L_801C47EC
    L_801C47E8:
    lfs f2, lbl_8037972C(r0)
    L_801C47EC:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    li r5, -0x1
    lfd f1, lbl_80379730(r0)
    li r4, 0x0
    stw r0, 0x8(r1)
    li r0, 0x1
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r6, 0x14(r1)
    sth r6, 0x36(r3)
    sth r5, 0x38(r3)
    sth r4, 0x3a(r3)
    stb r0, 0x48(r3)
    stb r0, 0x33(r3)
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C484C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r11, lbl_802A2120@ha
    stw r0, 0x64(r1)
    addi r0, r11, lbl_802A2120@l
    stmw r25, 0x44(r1)
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    mr r30, r8
    mr r31, r9
    mr r3, r0
    mr r4, r10
    bl fn_8000CC18
    sth r25, 0x3c(r3)
    li r0, -0x1
    li r4, 0x0
    sth r26, 0x3e(r3)
    sth r27, 0x40(r3)
    stw r28, 0x44(r3)
    stb r0, 0x30(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C48C0
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C48C0
    li r4, 0x1
    L_801C48C0:
    clrlwi. r0, r4, 24
    beq L_801C48D0
    lfs f2, lbl_80379728(r0)
    b L_801C48D4
    L_801C48D0:
    lfs f2, lbl_8037972C(r0)
    L_801C48D4:
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    li r4, 0x0
    lfd f1, lbl_80379730(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x36(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4920
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4920
    li r4, 0x1
    L_801C4920:
    clrlwi. r0, r4, 24
    beq L_801C4930
    lfs f2, lbl_80379728(r0)
    b L_801C4934
    L_801C4930:
    lfs f2, lbl_8037972C(r0)
    L_801C4934:
    xoris r4, r30, 0x8000
    lis r0, 0x4330
    stw r4, 0x1c(r1)
    li r4, 0x0
    lfd f1, lbl_80379730(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x38(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4980
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4980
    li r4, 0x1
    L_801C4980:
    clrlwi. r0, r4, 24
    beq L_801C4990
    lfs f2, lbl_80379728(r0)
    b L_801C4994
    L_801C4990:
    lfs f2, lbl_8037972C(r0)
    L_801C4994:
    xoris r0, r31, 0x8000
    lis r4, 0x4330
    stw r0, 0x2c(r1)
    li r0, 0x1
    lfd f1, lbl_80379730(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r4, 0x34(r1)
    sth r4, 0x3a(r3)
    stb r0, 0x48(r3)
    stb r0, 0x33(r3)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801C49E4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r9, lbl_802A2120@ha
    stw r0, 0x34(r1)
    addi r0, r9, lbl_802A2120@l
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    mr r31, r7
    mr r3, r0
    mr r4, r8
    bl fn_8000CC18
    sth r28, 0x3c(r3)
    li r4, 0x0
    sth r29, 0x3e(r3)
    stw r30, 0x44(r3)
    stb r27, 0x30(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4A48
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4A48
    li r4, 0x1
    L_801C4A48:
    clrlwi. r0, r4, 24
    beq L_801C4A58
    lfs f2, lbl_80379728(r0)
    b L_801C4A5C
    L_801C4A58:
    lfs f2, lbl_8037972C(r0)
    L_801C4A5C:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    li r5, -0x1
    lfd f1, lbl_80379730(r0)
    li r4, 0x0
    stw r0, 0x8(r1)
    li r0, 0x1
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r6, 0x14(r1)
    sth r6, 0x36(r3)
    sth r5, 0x38(r3)
    sth r4, 0x3a(r3)
    stb r4, 0x48(r3)
    stb r0, 0x33(r3)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C4ABC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r11, lbl_802A2120@ha
    stw r0, 0x64(r1)
    addi r0, r11, lbl_802A2120@l
    stmw r25, 0x44(r1)
    mr r25, r3
    mr r26, r4
    mr r29, r5
    mr r27, r6
    mr r28, r7
    mr r30, r8
    mr r31, r9
    mr r3, r0
    mr r4, r10
    bl fn_8000CC18
    sth r25, 0x3c(r3)
    li r0, -0x1
    li r4, 0x0
    sth r26, 0x3e(r3)
    stw r27, 0x44(r3)
    stb r0, 0x30(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4B2C
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4B2C
    li r4, 0x1
    L_801C4B2C:
    clrlwi. r0, r4, 24
    beq L_801C4B3C
    lfs f2, lbl_80379728(r0)
    b L_801C4B40
    L_801C4B3C:
    lfs f2, lbl_8037972C(r0)
    L_801C4B40:
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    li r4, 0x0
    lfd f1, lbl_80379730(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x36(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4B8C
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4B8C
    li r4, 0x1
    L_801C4B8C:
    clrlwi. r0, r4, 24
    beq L_801C4B9C
    lfs f2, lbl_80379728(r0)
    b L_801C4BA0
    L_801C4B9C:
    lfs f2, lbl_8037972C(r0)
    L_801C4BA0:
    xoris r4, r30, 0x8000
    lis r0, 0x4330
    stw r4, 0x1c(r1)
    li r4, 0x0
    lfd f1, lbl_80379730(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x38(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4BEC
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4BEC
    li r4, 0x1
    L_801C4BEC:
    clrlwi. r0, r4, 24
    beq L_801C4BFC
    lfs f2, lbl_80379728(r0)
    b L_801C4C00
    L_801C4BFC:
    lfs f2, lbl_8037972C(r0)
    L_801C4C00:
    xoris r0, r31, 0x8000
    lis r4, 0x4330
    stw r0, 0x2c(r1)
    li r0, 0x0
    lfd f1, lbl_80379730(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r4, 0x34(r1)
    sth r4, 0x3a(r3)
    stb r0, 0x48(r3)
    stb r29, 0x33(r3)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801C4C50(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r8, lbl_802A2144@ha
    stw r0, 0x54(r1)
    addi r0, r8, lbl_802A2144@l
    stmw r27, 0x3c(r1)
    mr r28, r4
    mr r27, r3
    mr r29, r5
    mr r31, r6
    mr r30, r7
    mr r3, r0
    li r4, 0x3
    bl fn_8000CC18
    sth r27, 0x3c(r3)
    li r4, 0x0
    sth r28, 0x3e(r3)
    stw r29, 0x44(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4CB0
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4CB0
    li r4, 0x1
    L_801C4CB0:
    clrlwi. r0, r4, 24
    beq L_801C4CC0
    lfs f2, lbl_80379728(r0)
    b L_801C4CC4
    L_801C4CC0:
    lfs f2, lbl_8037972C(r0)
    L_801C4CC4:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    li r4, 0x0
    lfd f1, lbl_80379730(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x36(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4D10
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4D10
    li r4, 0x1
    L_801C4D10:
    clrlwi. r0, r4, 24
    beq L_801C4D20
    lfs f2, lbl_80379728(r0)
    b L_801C4D24
    L_801C4D20:
    lfs f2, lbl_8037972C(r0)
    L_801C4D24:
    xoris r4, r30, 0x8000
    lis r0, 0x4330
    stw r4, 0x1c(r1)
    li r4, 0x0
    lfd f1, lbl_80379730(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x38(r3)
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_801C4D70
    rlwinm. r0, r5, 0, 13, 13
    bne L_801C4D70
    li r4, 0x1
    L_801C4D70:
    clrlwi. r0, r4, 24
    beq L_801C4D80
    lfs f2, lbl_80379728(r0)
    b L_801C4D84
    L_801C4D80:
    lfs f2, lbl_8037972C(r0)
    L_801C4D84:
    xoris r0, r31, 0x8000
    lis r4, 0x4330
    stw r0, 0x2c(r1)
    li r0, 0x1
    lfd f1, lbl_80379730(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r4, 0x34(r1)
    sth r4, 0x3a(r3)
    stb r0, 0x33(r3)
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801C4DD0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r3
    stw r30, 0x78(r1)
    stw r29, 0x74(r1)
    lwz r30, lbl_803757BC(r0)
    bl fn_8000A380
    lfs f1, lbl_80379738(r0)
    lfs f3, lbl_8037973C(r0)
    fmr f2, f1
    lfs f4, lbl_80379740(r0)
    bl fn_80009E9C
    lbz r3, 0x32(r31)
    bl fn_80009CB4
    bl fn_8000A370
    mr r3, r30
    li r4, 0x1f
    bl fn_8006F9F0
    lwz r4, 0x0(r3)
    lhz r3, 0x0(r4)
    lhz r30, 0x2(r4)
    subi r0, r3, 0x4
    clrlwi r29, r0, 16
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r4, 0x3c(r31)
    lis r3, 0x4330
    lha r0, 0x3e(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80379730(r0)
    stw r4, 0x1c(r1)
    lfd f4, lbl_80379750(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r30, 0x2c(r1)
    fsubs f2, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r29, 0x34(r1)
    fsubs f3, f0, f4
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xa0
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x3
    bl fn_800079D8
    lha r4, 0x3c(r31)
    lis r3, 0x4330
    lha r0, 0x3e(r31)
    add r4, r4, r30
    stw r3, 0x38(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    lfd f2, lbl_80379730(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    lfd f4, lbl_80379750(r0)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfs f3, lbl_80379744(r0)
    lfd f0, 0x40(r1)
    stw r29, 0x4c(r1)
    fsubs f2, f0, f2
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_80007718
    lwz r9, lbl_8037AA0C(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80379724(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_8037AA08(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80379720(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800073F0
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379748(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r3, 0x44(r31)
    bl fn_8000E20C
    lfs f1, lbl_80379740(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0x3c(r31)
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r5, 0x50(r1)
    addi r0, r4, 0x4e
    lfd f2, lbl_80379730(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    lfs f1, lbl_8037974C(r0)
    stw r0, 0x5c(r1)
    lfd f0, 0x50(r1)
    stw r5, 0x58(r1)
    fsubs f3, f0, f2
    lha r30, 0x3e(r31)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f2
    fnmsubs f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x60(r1)
    lwz r29, 0x64(r1)
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x44(r31)
    bl fn_8000E20C
    lfs f1, lbl_80379740(r0)
    mr r8, r3
    lfs f2, lbl_80379738(r0)
    mr r3, r29
    mr r4, r30
    li r5, 0xd
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C5048(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lha r5, 0x38(r3)
    cmpwi r5, -0x1
    beq L_801C5098
    lwz r4, lbl_803753B0(r0)
    clrlwi. r0, r4, 31
    beq L_801C507C
    bl fn_8000C2B0
    b L_801C5200
    L_801C507C:
    rlwinm. r0, r4, 0, 30, 30
    beq L_801C5098
    li r3, 0xa
    li r0, 0x0
    stb r3, 0x31(r31)
    sth r0, 0x34(r31)
    b L_801C5200
    L_801C5098:
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x5
    beq L_801C514C
    bge L_801C50B8
    cmpwi r0, 0x0
    beq L_801C50C4
    b L_801C5200
    L_801C50B8:
    cmpwi r0, 0xa
    beq L_801C5184
    b L_801C5200
    L_801C50C4:
    lha r5, 0x34(r31)
    lis r4, 0x4330
    stw r4, 0x8(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_80379730(r0)
    sth r0, 0x34(r31)
    lfs f1, lbl_80379738(r0)
    lha r5, 0x34(r31)
    lha r0, 0x36(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80379758(r0)
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x32(r31)
    lha r3, 0x34(r31)
    lha r0, 0x36(r31)
    cmpw r3, r0
    blt L_801C5200
    li r3, 0x5
    li r0, 0x0
    stb r3, 0x31(r31)
    sth r0, 0x34(r31)
    b L_801C5200
    L_801C514C:
    cmpwi r5, -0x1
    beq L_801C5200
    lha r3, 0x34(r31)
    addi r0, r3, 0x1
    sth r0, 0x34(r31)
    lha r3, 0x34(r31)
    lha r0, 0x38(r31)
    cmpw r3, r0
    blt L_801C5200
    li r3, 0xa
    li r0, 0x0
    stb r3, 0x31(r31)
    sth r0, 0x34(r31)
    b L_801C5200
    L_801C5184:
    lha r5, 0x34(r31)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_80379730(r0)
    sth r0, 0x34(r31)
    lfs f1, lbl_80379758(r0)
    lha r5, 0x34(r31)
    lha r0, 0x3a(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80379738(r0)
    stw r5, 0x1c(r1)
    stw r0, 0x14(r1)
    lfd f3, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stb r0, 0x32(r31)
    lha r3, 0x34(r31)
    lha r0, 0x3a(r31)
    cmpw r3, r0
    blt L_801C5200
    mr r3, r31
    bl fn_8000C2B0
    L_801C5200:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C5214(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_801C526C
    li r0, 0x0
    stb r0, 0x31(r31)
    sth r0, 0x34(r31)
    lbz r0, 0x33(r31)
    cmplwi r0, 0x2
    bne L_801C5264
    lwz r3, 0x44(r31)
    bl fn_8000E20C
    lfs f1, lbl_80379740(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r0, 0x3c(r31)
    subf r0, r3, r0
    sth r0, 0x3c(r31)
    L_801C5264:
    mr r3, r31
    bl fn_8000C2B0
    L_801C526C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5280(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stmw r25, 0x44(r1)
    mr r26, r3
    lwz r30, lbl_803757BC(r0)
    lwz r3, 0x44(r3)
    bl fn_8000E20C
    lfs f1, lbl_80379740(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80379730(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_8000A380
    lfs f1, lbl_80379738(r0)
    lfs f3, lbl_8037975C(r0)
    fmr f2, f1
    lfs f4, lbl_80379740(r0)
    bl fn_80009E9C
    lbz r3, 0x32(r26)
    bl fn_80009CB4
    bl fn_8000A370
    lbz r0, 0x48(r26)
    cmplwi r0, 0x0
    bne L_801C5650
    lha r27, 0x3c(r26)
    bl fn_8000A380
    mr r3, r30
    li r4, 0x3d
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r0, 0x3e(r26)
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    lfs f3, lbl_80379738(r0)
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f2, lbl_80379730(r0)
    fmr f4, f3
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    addi r5, r27, 0x1a
    stw r4, 0x18(r1)
    addi r0, r3, 0x28
    lfd f2, lbl_80379730(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80379760(r0)
    stw r3, 0x1c(r1)
    lfs f4, lbl_80379764(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007958
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    addi r27, r27, 0x1a
    bl fn_8000A380
    mr r3, r30
    li r4, 0x3e
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    fctiwz f0, f31
    lfd f30, lbl_80379730(r0)
    li r28, 0x0
    lis r25, 0x4330
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    clrlwi r3, r0, 16
    subi r0, r3, 0x1
    srawi r0, r0, 4
    addze r0, r0
    slwi r3, r0, 4
    addi r0, r3, 0x10
    clrlwi r31, r0, 16
    extrwi r29, r0, 12, 16
    b L_801C54D8
    L_801C5428:
    li r3, 0x1
    bl fn_800079D8
    lha r3, 0x3e(r26)
    extsh r0, r27
    xoris r4, r0, 0x8000
    lfs f3, lbl_80379738(r0)
    addi r0, r3, 0x2
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    fmr f4, f3
    stw r25, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f30
    stw r25, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f30
    bl fn_80007978
    lha r3, 0x3e(r26)
    extsh r4, r27
    addi r4, r4, 0x10
    stw r25, 0x18(r1)
    addi r0, r3, 0x22
    lfs f3, lbl_80379768(r0)
    xoris r3, r4, 0x8000
    stw r25, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80379744(r0)
    stw r3, 0x1c(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f30
    fsubs f2, f0, f30
    bl fn_80007958
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    addi r28, r28, 0x1
    addi r27, r27, 0x10
    L_801C54D8:
    cmpw r28, r29
    blt L_801C5428
    bl fn_8000A380
    mr r3, r30
    li r4, 0x3f
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r27
    stw r4, 0x28(r1)
    subi r0, r3, 0x1
    lfd f2, lbl_80379730(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8037976C(r0)
    stw r3, 0x2c(r1)
    lfs f4, lbl_80379738(r0)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007978
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r27
    stw r4, 0x18(r1)
    addi r5, r5, 0x1a
    addi r0, r3, 0x27
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80379730(r0)
    stw r3, 0x1c(r1)
    lfs f3, lbl_80379744(r0)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    lfs f4, lbl_80379764(r0)
    fsubs f2, f0, f2
    bl fn_80007958
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379748(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r5, 0x3c(r26)
    srwi r4, r31, 1
    lis r0, 0x4330
    lha r3, 0x3e(r26)
    add r4, r5, r4
    stw r0, 0x8(r1)
    addi r4, r4, 0x1a
    addi r0, r3, 0x2
    xoris r3, r4, 0x8000
    lfd f1, lbl_80379730(r0)
    stw r3, 0xc(r1)
    extsh r27, r0
    lfs f2, lbl_8037974C(r0)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fnmsubs f0, f2, f31, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r25, 0x34(r1)
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x44(r26)
    bl fn_8000E20C
    lfs f1, lbl_80379740(r0)
    mr r8, r3
    lfs f2, lbl_80379738(r0)
    mr r3, r25
    mr r4, r27
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_801C5650:
    lbz r0, 0x48(r26)
    cmplwi r0, 0x1
    bne L_801C59B0
    fctiwz f0, f31
    lha r4, 0x40(r26)
    lha r31, 0x3c(r26)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    clrlwi r3, r0, 16
    subi r0, r3, 0x1
    srawi r0, r0, 4
    addze r0, r0
    slwi r0, r0, 4
    add r3, r0, r4
    addi r0, r3, 0x30
    clrlwi r27, r0, 16
    bl fn_8000A380
    mr r3, r30
    li r4, 0x40
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    xoris r5, r31, 0x8000
    lfs f3, lbl_80379738(r0)
    addi r0, r3, 0x2
    stw r5, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80379730(r0)
    stw r4, 0x28(r1)
    fmr f4, f3
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    addi r5, r31, 0x1a
    stw r4, 0x18(r1)
    addi r0, r3, 0x2a
    lfd f2, lbl_80379730(r0)
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80379760(r0)
    stw r3, 0x1c(r1)
    lfs f4, lbl_80379764(r0)
    stw r0, 0x14(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80007958
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    addi r31, r31, 0x1a
    bl fn_8000A380
    mr r3, r30
    li r4, 0x41
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    lfd f30, lbl_80379730(r0)
    extrwi r29, r27, 12, 16
    li r28, 0x0
    lis r25, 0x4330
    b L_801C5838
    L_801C5788:
    li r3, 0x1
    bl fn_800079D8
    lha r3, 0x3e(r26)
    extsh r0, r31
    xoris r4, r0, 0x8000
    lfs f3, lbl_80379738(r0)
    addi r0, r3, 0x2
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    fmr f4, f3
    stw r25, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f30
    stw r25, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f30
    bl fn_80007978
    lha r3, 0x3e(r26)
    extsh r4, r31
    addi r4, r4, 0x10
    stw r25, 0x20(r1)
    addi r0, r3, 0x22
    lfs f3, lbl_80379768(r0)
    xoris r3, r4, 0x8000
    stw r25, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f4, lbl_80379744(r0)
    stw r3, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f30
    fsubs f2, f0, f30
    bl fn_80007958
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    addi r28, r28, 0x1
    addi r31, r31, 0x10
    L_801C5838:
    cmpw r28, r29
    blt L_801C5788
    bl fn_8000A380
    mr r3, r30
    li r4, 0x42
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r31
    lfs f3, lbl_80379738(r0)
    addi r0, r3, 0x2
    stw r4, 0x30(r1)
    xoris r3, r5, 0x8000
    lfd f2, lbl_80379730(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    fmr f4, f3
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    lha r3, 0x3e(r26)
    lis r4, 0x4330
    extsh r5, r31
    lfs f3, lbl_80379764(r0)
    addi r5, r5, 0x28
    addi r0, r3, 0x2a
    xoris r3, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80379730(r0)
    stw r3, 0x24(r1)
    fmr f4, f3
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007958
    bl fn_80007718
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379748(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r5, 0x3c(r26)
    srwi r4, r27, 1
    lis r0, 0x4330
    lha r3, 0x3e(r26)
    add r4, r5, r4
    stw r0, 0x10(r1)
    addi r4, r4, 0x28
    addi r0, r3, 0x1
    xoris r3, r4, 0x8000
    lfd f1, lbl_80379730(r0)
    stw r3, 0x14(r1)
    extsh r27, r0
    lfs f2, lbl_8037974C(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fnmsubs f0, f2, f31, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r25, 0xc(r1)
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x44(r26)
    bl fn_8000E20C
    lfs f1, lbl_80379740(r0)
    mr r8, r3
    lfs f2, lbl_80379738(r0)
    mr r3, r25
    mr r4, r27
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    L_801C59B0:
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lmw r25, 0x44(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C59E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A2268@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802A2268@l
    stw r31, 0xc(r1)
    bl fn_8000CBC8
    lis r4, lbl_80286DE0@ha
    mr r31, r3
    addi r4, r4, lbl_80286DE0@l
    li r3, 0x160
    addi r4, r4, 0x3f1
    li r5, 0x0
    bl fn_800C4C34
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5A38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x30(r3)
    lwz r3, 0x30(r31)
    cmplwi r3, 0x0
    beq L_801C5A70
    bl fn_80109898
    cmplwi r3, 0x0
    beq L_801C5A70
    lwz r3, 0x30(r31)
    bl fn_80109898
    bl fn_8000C734
    L_801C5A70:
    lwz r3, 0x2c(r31)
    bl fn_80109898
    bl fn_8000C734
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L_801C5A9C
    lwz r12, 0x2c(r3)
    li r4, 0x1
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    L_801C5A9C:
    mr r3, r31
    bl fn_8006F9B8
    bl fn_801632CC
    lwz r3, 0x4(r31)
    bl fn_8003F810
    mr r3, r31
    bl fn_800C4B84
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C5ACC(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stmw r25, 0x54(r1)
    mr r27, r3
    lwz r3, lbl_803754E0(r0)
    lwz r29, 0x30(r27)
    lfs f1, lbl_80379774(r0)
    lfs f2, 0x140(r29)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    fcmpo cr0, f2, f1
    lwz r30, 0xc(r3)
    xor r0, r0, r4
    lwz r28, 0x24(r29)
    and r31, r4, r0
    ble L_801C5B3C
    lfs f0, lbl_80379778(r0)
    fsubs f0, f2, f0
    stfs f0, 0x140(r29)
    lfs f0, 0x140(r29)
    fcmpo cr0, f0, f1
    bge L_801C5B3C
    stfs f1, 0x140(r29)
    L_801C5B3C:
    lfs f2, 0x140(r29)
    lfs f1, lbl_80379774(r0)
    fcmpo cr0, f2, f1
    bge L_801C5B68
    lfs f0, lbl_80379778(r0)
    fadds f0, f2, f0
    stfs f0, 0x140(r29)
    lfs f0, 0x140(r29)
    fcmpo cr0, f0, f1
    ble L_801C5B68
    stfs f1, 0x140(r29)
    L_801C5B68:
    lha r3, 0x148(r29)
    cmpwi r3, 0x0
    ble L_801C5C54
    subi r0, r3, 0x1
    lis r5, 0x4330
    sth r0, 0x148(r29)
    li r3, 0x4
    lfd f3, lbl_80379790(r0)
    lha r6, 0x148(r29)
    lha r4, 0x14a(r29)
    lha r0, 0x14e(r29)
    subfic r25, r6, 0x4
    xoris r6, r4, 0x8000
    stw r5, 0x8(r1)
    xoris r4, r0, 0x8000
    xoris r0, r25, 0x8000
    stw r6, 0xc(r1)
    lfs f4, lbl_8037977C(r0)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f3
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_800068FC
    fctiwz f0, f1
    lis r5, 0x4330
    xoris r0, r25, 0x8000
    stw r5, 0x28(r1)
    lfd f3, lbl_80379790(r0)
    li r3, 0x4
    stfd f0, 0x20(r1)
    lfs f4, lbl_8037977C(r0)
    lwz r4, 0x24(r1)
    stw r5, 0x30(r1)
    sth r4, 0x144(r29)
    lha r6, 0x14c(r29)
    lha r4, 0x150(r29)
    xoris r6, r6, 0x8000
    stw r0, 0x3c(r1)
    xoris r0, r4, 0x8000
    stw r6, 0x2c(r1)
    stw r0, 0x34(r1)
    lfd f0, 0x28(r1)
    stw r5, 0x38(r1)
    lfd f2, 0x30(r1)
    fsubs f1, f0, f3
    lfd f0, 0x38(r1)
    fsubs f2, f2, f3
    fsubs f3, f0, f3
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x146(r29)
    L_801C5C54:
    li r0, 0x78
    sth r0, 0x15a(r29)
    lwz r0, 0x28(r29)
    cmpwi r0, -0x1
    beq L_801C5CAC
    lha r3, 0x15c(r29)
    subi r0, r3, 0x4
    sth r0, 0x15c(r29)
    lha r0, 0x15c(r29)
    cmpwi r0, 0x6e
    bge L_801C5C88
    li r0, 0x6e
    sth r0, 0x15c(r29)
    L_801C5C88:
    lha r3, 0x15e(r29)
    addi r0, r3, 0x8
    sth r0, 0x15e(r29)
    lha r0, 0x15e(r29)
    cmpwi r0, 0xff
    ble L_801C5CEC
    li r0, 0xff
    sth r0, 0x15e(r29)
    b L_801C5CEC
    L_801C5CAC:
    lha r3, 0x15c(r29)
    addi r0, r3, 0x4
    sth r0, 0x15c(r29)
    lha r0, 0x15c(r29)
    lha r3, 0x154(r29)
    cmpw r0, r3
    ble L_801C5CCC
    sth r3, 0x15c(r29)
    L_801C5CCC:
    lha r3, 0x15e(r29)
    subi r0, r3, 0x10
    sth r0, 0x15e(r29)
    lha r0, 0x15e(r29)
    cmpwi r0, 0x0
    bge L_801C5CEC
    li r0, 0x0
    sth r0, 0x15e(r29)
    L_801C5CEC:
    lha r3, 0x34(r29)
    lha r0, 0x36(r29)
    cmpw r3, r0
    ble L_801C5D18
    subi r0, r3, 0x18
    sth r0, 0x34(r29)
    lha r0, 0x34(r29)
    lha r3, 0x36(r29)
    cmpw r0, r3
    bge L_801C5D18
    sth r3, 0x34(r29)
    L_801C5D18:
    lha r3, 0x34(r29)
    lha r0, 0x36(r29)
    cmpw r3, r0
    bge L_801C5D44
    addi r0, r3, 0x18
    sth r0, 0x34(r29)
    lha r0, 0x34(r29)
    lha r3, 0x36(r29)
    cmpw r0, r3
    ble L_801C5D44
    sth r3, 0x34(r29)
    L_801C5D44:
    lwz r0, 0x20(r29)
    cmpwi r0, 0x0
    blt L_801C5D84
    bne L_801C5D78
    lwz r0, 0x28(r29)
    lis r3, lbl_802A2168@ha
    addi r4, r3, lbl_802A2168@l
    li r3, 0x0
    slwi r0, r0, 2
    li r5, 0x64
    lwzx r4, r4, r0
    li r6, 0x1
    bl fn_801494EC
    L_801C5D78:
    lwz r3, 0x20(r29)
    subi r0, r3, 0x1
    stw r0, 0x20(r29)
    L_801C5D84:
    lha r0, 0x36(r29)
    cmpwi r0, 0x0
    beq L_801C6080
    rlwinm. r0, r31, 0, 23, 23
    beq L_801C5F18
    lwz r0, 0x20(r29)
    cmpwi r0, 0x0
    bge L_801C62AC
    lwz r3, 0x10(r29)
    addi r0, r3, 0x1
    stw r0, 0x10(r29)
    lwz r3, 0x8(r29)
    lwz r4, 0x10(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L_801C5DCC
    li r0, 0x0
    stw r0, 0x10(r29)
    L_801C5DCC:
    lwz r3, 0x30(r29)
    cmplwi r3, 0x0
    beq L_801C5DF0
    bl fn_80109898
    cmplwi r3, 0x0
    beq L_801C5DF0
    lwz r3, 0x30(r29)
    bl fn_80109898
    bl fn_8000C734
    L_801C5DF0:
    lwz r0, 0x2c(r29)
    stw r0, 0x30(r29)
    lwz r0, 0x10(r29)
    lwz r3, 0xc(r29)
    slwi r25, r0, 3
    lwzx r0, r3, r25
    stw r0, 0x2c(r29)
    lwz r3, 0x30(r29)
    bl fn_80109898
    mr r26, r3
    li r4, 0x40
    bl fn_8010A3BC
    lfs f0, lbl_80379774(r0)
    li r4, 0x0
    stfs f0, 0x48(r26)
    lwz r3, 0x2c(r29)
    bl fn_80109958
    li r4, 0x40
    bl fn_8010A488
    lwz r0, 0xc(r29)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    add r5, r0, r25
    lfd f2, lbl_80379790(r0)
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x2c(r29)
    stw r4, 0x44(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f1, f2
    fsubs f31, f0, f2
    bl fn_80109898
    stfs f31, 0x40(r3)
    lis r4, lbl_802A2168@ha
    lfs f0, lbl_80379780(r0)
    addi r4, r4, lbl_802A2168@l
    stfs f30, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r0, 0x24(r29)
    slwi r0, r0, 2
    lwzx r3, r4, r0
    bl fn_80147C68
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_801C5F18
    lis r3, lbl_80339F08@ha
    li r27, 0x0
    addi r3, r3, lbl_80339F08@l
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    beq L_801C5EEC
    lwz r12, 0x8(r3)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801C5EEC
    li r27, 0x1
    L_801C5EEC:
    clrlwi. r0, r27, 24
    beq L_801C5F04
    lis r3, lbl_80339F08@ha
    li r4, 0x64
    addi r3, r3, lbl_80339F08@l
    bl fn_80149BEC
    L_801C5F04:
    li r0, 0xa
    stw r0, 0x20(r29)
    lwz r0, 0x24(r29)
    stw r0, 0x28(r29)
    b L_801C62AC
    L_801C5F18:
    rlwinm. r0, r31, 0, 22, 22
    beq L_801C5F64
    li r3, 0xfa
    bl fn_8014811C
    lwz r0, 0x28(r29)
    cmpwi r0, -0x1
    beq L_801C5F44
    li r0, -0x1
    stw r0, 0x20(r29)
    stw r0, 0x28(r29)
    b L_801C62AC
    L_801C5F44:
    lis r3, lbl_80286DE0@ha
    li r4, 0x64
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x3f2
    bl fn_80148640
    mr r3, r27
    bl fn_8000C2B0
    b L_801C62AC
    L_801C5F64:
    rlwinm. r0, r31, 0, 21, 21
    beq L_801C5F78
    li r0, 0x0
    sth r0, 0x36(r29)
    b L_801C62AC
    L_801C5F78:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L_801C5FD0
    lwz r3, 0x24(r29)
    subi r0, r3, 0x1
    stw r0, 0x24(r29)
    lwz r0, 0x24(r29)
    cmpwi r0, 0x0
    bge L_801C5FA8
    li r0, 0x0
    stw r0, 0x24(r29)
    L_801C5FA8:
    lwz r3, 0x13c(r29)
    lwz r0, 0x24(r29)
    subf. r0, r3, r0
    bgt L_801C5FD0
    cmpwi r3, 0x0
    ble L_801C5FD0
    subi r0, r3, 0x1
    lfs f0, lbl_80379784(r0)
    stw r0, 0x13c(r29)
    stfs f0, 0x140(r29)
    L_801C5FD0:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L_801C602C
    lwz r3, 0x24(r29)
    addi r0, r3, 0x1
    stw r0, 0x24(r29)
    lwz r0, 0x24(r29)
    cmpwi r0, 0x40
    blt L_801C6000
    li r0, 0x3f
    stw r0, 0x24(r29)
    L_801C6000:
    lwz r3, 0x13c(r29)
    lwz r0, 0x24(r29)
    subf r0, r3, r0
    cmpwi r0, 0x6
    blt L_801C602C
    cmpwi r3, 0x39
    bge L_801C602C
    addi r0, r3, 0x1
    lfs f0, lbl_80379788(r0)
    stw r0, 0x13c(r29)
    stfs f0, 0x140(r29)
    L_801C602C:
    lwz r0, 0x24(r29)
    cmpw r28, r0
    beq L_801C62AC
    li r0, 0x4
    sth r0, 0x148(r29)
    lha r0, 0x144(r29)
    sth r0, 0x14a(r29)
    lha r0, 0x146(r29)
    sth r0, 0x14c(r29)
    lha r3, 0x152(r29)
    addi r0, r3, 0x16
    sth r0, 0x14e(r29)
    lwz r3, 0x13c(r29)
    lwz r0, 0x24(r29)
    lha r4, 0x154(r29)
    subf r0, r3, r0
    mulli r0, r0, 0x1c
    add r3, r4, r0
    addi r0, r3, 0x16
    sth r0, 0x150(r29)
    b L_801C62AC
    L_801C6080:
    rlwinm. r0, r31, 0, 23, 23
    bne L_801C6098
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq L_801C618C
    L_801C6098:
    lwz r3, 0x10(r29)
    addi r0, r3, 0x1
    stw r0, 0x10(r29)
    lwz r3, 0x8(r29)
    lwz r4, 0x10(r29)
    subi r0, r3, 0x1
    cmpw r4, r0
    ble L_801C60C0
    li r0, 0x0
    stw r0, 0x10(r29)
    L_801C60C0:
    lwz r3, 0x30(r29)
    cmplwi r3, 0x0
    beq L_801C60E4
    bl fn_80109898
    cmplwi r3, 0x0
    beq L_801C60E4
    lwz r3, 0x30(r29)
    bl fn_80109898
    bl fn_8000C734
    L_801C60E4:
    lwz r0, 0x2c(r29)
    stw r0, 0x30(r29)
    lwz r0, 0x10(r29)
    lwz r3, 0xc(r29)
    slwi r25, r0, 3
    lwzx r0, r3, r25
    stw r0, 0x2c(r29)
    lwz r3, 0x30(r29)
    bl fn_80109898
    mr r27, r3
    li r4, 0x40
    bl fn_8010A3BC
    lfs f0, lbl_80379774(r0)
    li r4, 0x0
    stfs f0, 0x48(r27)
    lwz r3, 0x2c(r29)
    bl fn_80109958
    li r4, 0x40
    bl fn_8010A488
    lwz r0, 0xc(r29)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    add r5, r0, r25
    lfd f2, lbl_80379790(r0)
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x2c(r29)
    stw r4, 0x44(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x38(r1)
    fsubs f31, f1, f2
    fsubs f30, f0, f2
    bl fn_80109898
    stfs f30, 0x40(r3)
    lfs f0, lbl_80379780(r0)
    stfs f31, 0x44(r3)
    stfs f0, 0x48(r3)
    b L_801C62AC
    L_801C618C:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq L_801C628C
    lwz r3, 0x10(r29)
    subi r0, r3, 0x1
    stw r0, 0x10(r29)
    lwz r0, 0x10(r29)
    cmpwi r0, 0x0
    bge L_801C61C0
    lwz r3, 0x8(r29)
    subi r0, r3, 0x1
    stw r0, 0x10(r29)
    L_801C61C0:
    lwz r3, 0x30(r29)
    cmplwi r3, 0x0
    beq L_801C61E4
    bl fn_80109898
    cmplwi r3, 0x0
    beq L_801C61E4
    lwz r3, 0x30(r29)
    bl fn_80109898
    bl fn_8000C734
    L_801C61E4:
    lwz r0, 0x2c(r29)
    stw r0, 0x30(r29)
    lwz r0, 0x10(r29)
    lwz r3, 0xc(r29)
    slwi r25, r0, 3
    lwzx r0, r3, r25
    stw r0, 0x2c(r29)
    lwz r3, 0x30(r29)
    bl fn_80109898
    mr r27, r3
    li r4, 0x40
    bl fn_8010A3BC
    lfs f0, lbl_80379774(r0)
    li r4, 0x0
    stfs f0, 0x48(r27)
    lwz r3, 0x2c(r29)
    bl fn_80109958
    li r4, 0x40
    bl fn_8010A488
    lwz r0, 0xc(r29)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    add r5, r0, r25
    lfd f2, lbl_80379790(r0)
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lwz r3, 0x2c(r29)
    stw r4, 0x44(r1)
    stw r0, 0x3c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x38(r1)
    fsubs f31, f1, f2
    fsubs f30, f0, f2
    bl fn_80109898
    stfs f30, 0x40(r3)
    lfs f0, lbl_80379780(r0)
    stfs f31, 0x44(r3)
    stfs f0, 0x48(r3)
    b L_801C62AC
    L_801C628C:
    rlwinm. r0, r31, 0, 22, 22
    bne L_801C62A4
    rlwinm. r0, r31, 0, 21, 21
    bne L_801C62A4
    rlwinm. r0, r31, 0, 19, 19
    beq L_801C62AC
    L_801C62A4:
    li r0, 0xff
    sth r0, 0x36(r29)
    L_801C62AC:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    lmw r25, 0x54(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_801C62D0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_80286DE0@ha
    stw r0, 0x54(r1)
    addi r5, r4, lbl_80286DE0@l
    addi r4, r5, 0x402
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r5, r5, 0x40a
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801C6324
    bl fn_80163308
    cmpwi r3, 0x0
    beq L_801C6324
    bl fn_801633EC
    mr r3, r31
    bl fn_8000C2B0
    L_801C6324:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801C6338(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    lis r3, lbl_80286DE0@ha
    addi r5, r3, lbl_80286DE0@l
    lwz r31, 0x30(r30)
    addi r3, r1, 0x8
    addi r4, r5, 0x402
    addi r5, r5, 0x40a
    bl fn_8008A234
    lis r4, 0x1
    addi r3, r31, 0x14
    subi r4, r4, 0x1
    li r5, 0xc
    bl memset
    li r0, -0x1
    lis r3, lbl_80286DE0@ha
    stw r0, 0x20(r31)
    li r9, 0x0
    addi r3, r3, lbl_80286DE0@l
    li r8, 0xff
    stw r9, 0x24(r31)
    li r7, -0x64
    lfs f0, lbl_80379774(r0)
    li r6, 0x6c
    stw r0, 0x28(r31)
    li r5, 0x98
    li r4, 0x188
    li r0, 0xf0
    sth r8, 0x34(r31)
    addi r3, r3, 0x418
    sth r8, 0x36(r31)
    stw r9, 0x13c(r31)
    stfs f0, 0x140(r31)
    sth r7, 0x144(r31)
    sth r7, 0x146(r31)
    sth r6, 0x152(r31)
    sth r5, 0x154(r31)
    sth r4, 0x156(r31)
    sth r0, 0x158(r31)
    sth r9, 0x15e(r31)
    bl fn_8003FE6C
    stw r3, 0x4(r31)
    li r0, 0x0
    mr r4, r30
    lwz r3, 0x4(r31)
    lwz r5, 0x0(r3)
    addi r3, r3, 0x4
    stw r5, 0x8(r31)
    stw r3, 0xc(r31)
    stw r0, 0x10(r31)
    lwz r0, 0x10(r31)
    lwz r3, 0xc(r31)
    slwi r30, r0, 3
    lwzx r3, r3, r30
    bl fn_80109958
    lwz r3, 0xc(r31)
    lis r0, 0x4330
    stw r0, 0x48(r1)
    lwzx r3, r3, r30
    stw r0, 0x50(r1)
    lfd f2, lbl_80379790(r0)
    stw r3, 0x2c(r31)
    lwz r0, 0xc(r31)
    lwz r3, 0x2c(r31)
    add r5, r0, r30
    lha r4, 0x6(r5)
    lha r0, 0x4(r5)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x4c(r1)
    stw r0, 0x54(r1)
    lfd f1, 0x48(r1)
    lfd f0, 0x50(r1)
    fsubs f30, f1, f2
    fsubs f31, f0, f2
    bl fn_80109898
    stfs f31, 0x40(r3)
    li r0, 0x0
    lfs f0, lbl_80379780(r0)
    stfs f30, 0x44(r3)
    stfs f0, 0x48(r3)
    li r3, 0x0
    stw r0, 0x30(r31)
    bl fn_8014811C
    li r3, 0x30
    bl fn_800C48D4
    mr. r30, r3
    beq L_801C64C8
    bl fn_80057B18
    lis r3, lbl_802A22D4@ha
    addi r0, r3, lbl_802A22D4@l
    stw r0, 0x2c(r30)
    L_801C64C8:
    stw r30, 0x38(r31)
    li r4, 0x40
    lwz r3, 0x38(r31)
    bl fn_80057A18
    lwz r3, 0x38(r31)
    li r4, 0x7
    bl fn_80057A00
    lwz r3, 0x38(r31)
    li r4, 0x1
    bl fn_80057854
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x426
    bl fn_8023D1A0
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x42c
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x3c
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x437
    bl fn_8023D130
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x43e
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x3c
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x447
    bl fn_8023D130
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x44e
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x3c
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x456
    bl fn_8023D130
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x45d
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x3c
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x426
    bl fn_8023D1A0
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x42c
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0xbc
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x437
    bl fn_8023D130
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x43e
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0xbc
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x447
    bl fn_8023D130
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x466
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0xbc
    bl fn_8023D130
    lis r4, lbl_80286DE0@ha
    addi r3, r31, 0xbc
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x456
    bl fn_8023D130
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x45d
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0xbc
    bl fn_8023D130
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_8006FB14
    bl fn_8016338C
    li r3, 0x4
    li r0, 0x0
    sth r3, 0x148(r31)
    lha r3, 0x144(r31)
    sth r3, 0x14a(r31)
    lha r3, 0x146(r31)
    sth r3, 0x14c(r31)
    lha r3, 0x152(r31)
    addi r3, r3, 0x16
    sth r3, 0x14e(r31)
    lwz r4, 0x13c(r31)
    lwz r3, 0x24(r31)
    lha r5, 0x154(r31)
    subf r3, r4, r3
    mulli r3, r3, 0x1c
    add r3, r5, r3
    addi r3, r3, 0x16
    sth r3, 0x150(r31)
    sth r0, 0x148(r31)
    lha r0, 0x14e(r31)
    sth r0, 0x144(r31)
    lha r0, 0x150(r31)
    sth r0, 0x146(r31)
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r0, 0x84(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C6704(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stw r31, 0x16c(r1)
    stw r30, 0x168(r1)
    stw r29, 0x164(r1)
    stw r28, 0x160(r1)
    lbz r0, lbl_80376538(r0)
    lwz r31, 0x30(r3)
    extsb. r0, r0
    bne L_801C6748
    li r0, 0x1
    stb r0, lbl_80376538(r0)
    L_801C6748:
    lbz r0, lbl_80376544(r0)
    extsb. r0, r0
    bne L_801C675C
    li r0, 0x1
    stb r0, lbl_80376544(r0)
    L_801C675C:
    bl fn_8000A380
    lfs f1, lbl_80379774(r0)
    lfs f3, lbl_80379798(r0)
    fmr f2, f1
    lfs f4, lbl_80379788(r0)
    bl fn_80009E9C
    lha r0, 0x34(r31)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r31)
    stw r0, 0x20(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r30, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379774(r0)
    lfs f2, lbl_8037979C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0x8c(r1)
    lfd f5, lbl_803797D8(r0)
    stw r0, 0x88(r1)
    lfs f6, lbl_80379774(r0)
    lfd f0, 0x88(r1)
    stw r30, 0x94(r1)
    fsubs f0, f0, f5
    lfs f4, lbl_8037979C(r0)
    stw r0, 0x90(r1)
    fadds f1, f6, f0
    lfd f0, 0x90(r1)
    stw r30, 0x9c(r1)
    fsubs f2, f0, f5
    stw r0, 0x98(r1)
    fmr f3, f1
    lfd f0, 0x98(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f6, f0
    bl fn_80007958
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    li r3, 0x1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x0(r31)
    stw r0, 0x1c(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lis r0, 0x4330
    stw r30, 0xa4(r1)
    lfd f3, lbl_803797D8(r0)
    stw r0, 0xa0(r1)
    lfs f4, lbl_80379774(r0)
    lfd f0, 0xa0(r1)
    lfs f1, lbl_803797A0(r0)
    fsubs f0, f0, f3
    lfs f2, lbl_8037979C(r0)
    fadds f3, f4, f0
    bl fn_80007978
    lis r0, 0x4330
    stw r30, 0xac(r1)
    lfd f5, lbl_803797D8(r0)
    stw r0, 0xa8(r1)
    lfs f2, lbl_803797A0(r0)
    lfd f0, 0xa8(r1)
    stw r29, 0xb4(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8037979C(r0)
    stw r0, 0xb0(r1)
    lfs f3, lbl_80379774(r0)
    lfd f0, 0xb0(r1)
    fadds f1, f2, f1
    stw r29, 0xbc(r1)
    fsubs f2, f0, f5
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fadds f2, f4, f2
    fsubs f0, f0, f5
    fadds f4, f3, f0
    bl fn_80007958
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379784(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_80286DE0@ha
    addi r3, r3, lbl_80286DE0@l
    addi r3, r3, 0x46f
    bl fn_8000E20C
    lfs f1, lbl_80379788(r0)
    mr r8, r3
    lfs f2, lbl_80379774(r0)
    li r3, 0xb4
    li r4, 0x3d
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379784(r0)
    bl fn_80009D34
    bl fn_8000A370
    li r3, 0x1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x0(r31)
    stw r0, 0x18(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80379774(r0)
    lfs f1, lbl_803797A4(r0)
    fmr f4, f3
    lfs f2, lbl_803797A8(r0)
    bl fn_80007978
    lis r0, 0x4330
    stw r30, 0xc4(r1)
    lfd f5, lbl_803797D8(r0)
    stw r0, 0xc0(r1)
    lfs f2, lbl_803797A4(r0)
    lfd f0, 0xc0(r1)
    stw r29, 0xcc(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_803797A8(r0)
    stw r0, 0xc8(r1)
    lfs f4, lbl_80379774(r0)
    lfd f0, 0xc8(r1)
    fadds f1, f2, f1
    stw r30, 0xd4(r1)
    fsubs f2, f0, f5
    stw r0, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fadds f2, f3, f2
    stw r29, 0xdc(r1)
    fsubs f3, f0, f5
    stw r0, 0xd8(r1)
    lfd f0, 0xd8(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007958
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379784(r0)
    bl fn_80009D34
    bl fn_8000A370
    li r3, 0x1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x0(r31)
    stw r0, 0x14(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80379774(r0)
    lfs f1, lbl_803797AC(r0)
    fmr f4, f3
    lfs f2, lbl_803797B0(r0)
    bl fn_80007978
    lis r0, 0x4330
    stw r30, 0xe4(r1)
    lfd f5, lbl_803797D8(r0)
    stw r0, 0xe0(r1)
    lfs f2, lbl_803797AC(r0)
    lfd f0, 0xe0(r1)
    stw r29, 0xec(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_803797B0(r0)
    stw r0, 0xe8(r1)
    lfs f4, lbl_80379774(r0)
    lfd f0, 0xe8(r1)
    fadds f1, f2, f1
    stw r30, 0xf4(r1)
    fsubs f2, f0, f5
    stw r0, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fadds f2, f3, f2
    stw r29, 0xfc(r1)
    fsubs f3, f0, f5
    stw r0, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007958
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_803797B4(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_803797B8(r0)
    bl fn_80009D34
    lha r4, 0x34(r31)
    lis r3, 0x8081
    lha r0, 0x15e(r31)
    subi r3, r3, 0x7f7f
    mullw r0, r4, r0
    mulhw r3, r3, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r0, r0, r3
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    lha r6, 0x15c(r31)
    la r3, lbl_8037653C
    lha r5, 0x154(r31)
    li r0, 0x170
    lha r4, 0x15a(r31)
    subf r5, r6, r5
    sth r4, lbl_8037653C(r0)
    sth r6, 0x2(r3)
    sth r0, 0x4(r3)
    sth r5, 0x6(r3)
    bl fn_8000A380
    lis r3, fn_801C73B0@ha
    la r4, lbl_8037653C
    addi r3, r3, fn_801C73B0@l
    bl fn_80009CE8
    bl fn_8000A370
    lha r5, 0x15c(r31)
    lis r4, 0x4330
    lha r0, 0x15a(r31)
    li r3, 0x1
    xoris r5, r5, 0x8000
    stw r4, 0x100(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379790(r0)
    stw r5, 0x104(r1)
    lfd f0, 0x100(r1)
    stw r0, 0x10c(r1)
    fsubs f30, f0, f1
    stw r4, 0x108(r1)
    lfd f0, 0x108(r1)
    fsubs f31, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r31)
    stw r0, 0x10(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80379774(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r30, 0x114(r1)
    lfd f5, lbl_803797D8(r0)
    stw r0, 0x110(r1)
    lfs f4, lbl_80379774(r0)
    lfd f0, 0x110(r1)
    stw r29, 0x11c(r1)
    fsubs f1, f0, f5
    stw r0, 0x118(r1)
    lfd f0, 0x118(r1)
    fadds f1, f31, f1
    stw r30, 0x124(r1)
    fsubs f2, f0, f5
    stw r0, 0x120(r1)
    lfd f0, 0x120(r1)
    fadds f2, f30, f2
    stw r29, 0x12c(r1)
    fsubs f3, f0, f5
    stw r0, 0x128(r1)
    lfd f0, 0x128(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007958
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lha r4, 0x15a(r31)
    lis r5, 0x4330
    lha r6, 0x15c(r31)
    li r3, 0x1
    addi r0, r4, 0xb8
    stw r5, 0x130(r1)
    xoris r4, r6, 0x8000
    lfd f1, lbl_80379790(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x134(r1)
    lfd f0, 0x130(r1)
    stw r0, 0x13c(r1)
    fsubs f31, f0, f1
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f30, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x0(r31)
    stw r0, 0xc(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lis r0, 0x4330
    stw r30, 0x144(r1)
    lfd f3, lbl_803797D8(r0)
    fmr f1, f30
    stw r0, 0x140(r1)
    fmr f2, f31
    lfs f4, lbl_80379774(r0)
    lfd f0, 0x140(r1)
    fsubs f0, f0, f3
    fadds f3, f4, f0
    bl fn_80007978
    lis r0, 0x4330
    stw r30, 0x14c(r1)
    lfd f4, lbl_803797D8(r0)
    stw r0, 0x148(r1)
    lfs f3, lbl_80379774(r0)
    lfd f0, 0x148(r1)
    stw r29, 0x154(r1)
    fsubs f1, f0, f4
    stw r0, 0x150(r1)
    lfd f0, 0x150(r1)
    fadds f1, f30, f1
    stw r29, 0x15c(r1)
    fsubs f2, f0, f4
    stw r0, 0x158(r1)
    lfd f0, 0x158(r1)
    fadds f2, f31, f2
    fsubs f0, f0, f4
    fadds f4, f3, f0
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lwz r0, 0x28(r31)
    cmpwi r0, -0x1
    beq L_801C6F1C
    bl fn_8000A380
    lfs f1, lbl_80379784(r0)
    bl fn_80009D34
    bl fn_8000A370
    lis r4, lbl_80286DE0@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x47f
    bl fn_8023D1A0
    lwz r0, 0x28(r31)
    lis r3, lbl_802A2168@ha
    addi r4, r3, lbl_802A2168@l
    addi r3, r1, 0x28
    slwi r0, r0, 2
    lwzx r4, r4, r0
    bl fn_8023D130
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lha r4, 0x15a(r31)
    lis r3, lbl_80286DE0@ha
    lha r5, 0x15c(r31)
    addi r3, r3, lbl_80286DE0@l
    addi r6, r4, 0x16
    lwz r4, 0x28(r31)
    addi r0, r5, 0x4
    lfs f1, lbl_80379788(r0)
    extsh r28, r6
    lfs f2, lbl_80379774(r0)
    extsh r29, r0
    addi r8, r3, 0x484
    mr r3, r28
    addi r9, r4, 0x1
    mr r4, r29
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    addi r3, r1, 0x28
    bl fn_8000E20C
    addi r0, r28, 0x24
    lfs f1, lbl_80379788(r0)
    mr r8, r3
    lfs f2, lbl_80379774(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379788(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801C6F1C:
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_803797BC(r0)
    bl fn_80009D34
    lha r0, 0x34(r31)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    lwz r0, lbl_80379770(r0)
    addi r7, r1, 0x24
    li r8, 0x10
    stw r0, 0x24(r1)
    lha r3, 0x152(r31)
    lha r4, 0x154(r31)
    lha r5, 0x156(r31)
    lha r6, 0x158(r31)
    bl fn_8015FB98
    bl fn_8000A380
    lfs f1, lbl_803797B8(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r4, 0x158(r31)
    la r3, lbl_80376548
    lha r6, 0x156(r31)
    lha r5, 0x154(r31)
    subi r7, r4, 0x2c
    lha r4, 0x152(r31)
    subi r6, r6, 0x28
    addi r5, r5, 0x16
    addi r0, r4, 0x8
    sth r5, 0x2(r3)
    sth r0, lbl_80376548(r0)
    sth r6, 0x4(r3)
    sth r7, 0x6(r3)
    bl fn_8000A380
    lis r3, fn_801C73B0@ha
    la r4, lbl_80376548
    addi r3, r3, fn_801C73B0@l
    bl fn_80009CE8
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    li r30, 0x0
    L_801C6FDC:
    lwz r0, 0x13c(r31)
    subi r28, r30, 0x1
    add. r28, r0, r28
    blt L_801C711C
    cmpwi r28, 0x40
    bge L_801C711C
    lis r4, lbl_80286DE0@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80286DE0@l
    addi r4, r4, 0x47f
    bl fn_8023D1A0
    lis r3, lbl_802A2168@ha
    slwi r0, r28, 2
    addi r4, r3, lbl_802A2168@l
    addi r3, r1, 0x28
    lwzx r4, r4, r0
    bl fn_8023D130
    subi r3, r30, 0x1
    lis r0, 0x4330
    mulli r4, r3, 0x1c
    lha r5, 0x154(r31)
    lha r6, 0x152(r31)
    lis r3, lbl_80286DE0@ha
    stw r0, 0x158(r1)
    addi r9, r28, 0x1
    add r4, r5, r4
    addi r5, r6, 0x1c
    addi r0, r4, 0x16
    addi r4, r3, lbl_80286DE0@l
    xoris r0, r0, 0x8000
    extsh r29, r5
    stw r0, 0x15c(r1)
    mr r3, r29
    lfd f1, lbl_80379790(r0)
    addi r8, r4, 0x484
    lfd f0, 0x158(r1)
    li r5, 0x1
    lfs f4, lbl_803797C0(r0)
    li r6, 0x1
    fsubs f0, f0, f1
    lfs f3, 0x140(r31)
    lfs f1, lbl_80379788(r0)
    li r7, 0x0
    lfs f2, lbl_80379774(r0)
    fmadds f0, f4, f3, f0
    fctiwz f0, f0
    stfd f0, 0x150(r1)
    lwz r28, 0x154(r1)
    mr r4, r28
    crset 6
    bl fn_80010164
    addi r3, r1, 0x28
    bl fn_8000E20C
    addi r0, r29, 0x24
    lfs f1, lbl_80379788(r0)
    mr r8, r3
    lfs f2, lbl_80379774(r0)
    mr r4, r28
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379788(r0)
    bl fn_80009D34
    bl fn_8000A370
    subi r3, r29, 0x8
    addi r0, r28, 0xc
    extsh r3, r3
    li r5, 0x154
    extsh r4, r0
    li r6, 0x4b
    li r7, 0x10
    bl fn_80153360
    bl fn_8000A380
    lfs f1, lbl_80379784(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801C711C:
    addi r30, r30, 0x1
    cmpwi r30, 0x9
    blt L_801C6FDC
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_803797BC(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_80379784(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r3, 0x144(r31)
    li r5, 0x164
    lha r4, 0x146(r31)
    li r6, 0x17
    addi r3, r3, 0xa8
    li r7, 0x19
    addi r4, r4, 0xe
    li r8, 0x64
    li r9, 0x1
    bl fn_8008C084
    bl fn_8000A380
    lfs f1, lbl_803797C4(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl fn_80235530
    li r5, 0x0
    li r6, 0x7d0
    bl fn_8023574C
    bl fn_802358C8
    lfs f2, lbl_803797C8(r0)
    lfs f0, lbl_803797BC(r0)
    fdivs f2, f1, f2
    lfs f1, lbl_803797CC(r0)
    fmuls f0, f0, f2
    fmuls f1, f1, f0
    bl fn_80241388
    lha r5, 0x146(r31)
    lis r4, 0x4330
    lha r3, 0x144(r31)
    frsp f1, f1
    subi r0, r5, 0x8
    lfs f0, lbl_8037977C(r0)
    xoris r5, r0, 0x8000
    subi r0, r3, 0x24
    stw r5, 0x15c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80379790(r0)
    stw r4, 0x158(r1)
    fmuls f1, f0, f1
    li r3, 0x1
    lfd f0, 0x158(r1)
    stw r0, 0x154(r1)
    fsubs f2, f0, f3
    stw r4, 0x150(r1)
    lfd f0, 0x150(r1)
    fadds f31, f2, f1
    fsubs f30, f0, f3
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x4
    lwz r3, 0x0(r31)
    stw r0, 0x8(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r30, 0x2(r3)
    lhz r29, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x0(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80379774(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r30, 0x14c(r1)
    lfd f5, lbl_803797D8(r0)
    stw r0, 0x148(r1)
    lfs f4, lbl_80379774(r0)
    lfd f0, 0x148(r1)
    stw r29, 0x144(r1)
    fsubs f1, f0, f5
    stw r0, 0x140(r1)
    lfd f0, 0x140(r1)
    fadds f1, f30, f1
    stw r30, 0x13c(r1)
    fsubs f2, f0, f5
    stw r0, 0x138(r1)
    lfd f0, 0x138(r1)
    fadds f2, f31, f2
    stw r29, 0x134(r1)
    fsubs f3, f0, f5
    stw r0, 0x130(r1)
    lfd f0, 0x130(r1)
    fadds f3, f4, f3
    fsubs f0, f0, f5
    fadds f4, f4, f0
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_803797D0(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r0, 0x28(r31)
    cmpwi r0, -0x1
    bne L_801C7334
    addi r3, r31, 0x3c
    li r4, 0x0
    bl fn_8007D754
    b L_801C7340
    L_801C7334:
    addi r3, r31, 0xbc
    li r4, 0x0
    bl fn_8007D754
    L_801C7340:
    lha r4, 0x152(r31)
    li r6, 0xd0
    lha r5, 0x154(r31)
    lwz r3, 0x38(r31)
    addi r4, r4, 0x172
    addi r5, r5, 0x10
    bl fn_80057A28
    lwz r3, 0x38(r31)
    lwz r4, 0x13c(r31)
    bl fn_800579E0
    lwz r3, 0x38(r31)
    bl fn_800571A0
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    lwz r31, 0x16c(r1)
    lwz r30, 0x168(r1)
    lwz r29, 0x164(r1)
    lwz r0, 0x194(r1)
    lwz r28, 0x160(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_801C73B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    stw r0, 0x14(r1)
    lha r3, 0x0(r4)
    lha r5, 0x4(r6)
    lha r4, 0x2(r4)
    lha r6, 0x6(r6)
    bl fn_8022DDB4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C73E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801C7428
    lis r5, lbl_802A22D4@ha
    li r4, 0x0
    addi r0, r5, lbl_802A22D4@l
    stw r0, 0x2c(r30)
    bl fn_80057A70
    extsh. r0, r31
    ble L_801C7428
    mr r3, r30
    bl fn_800C4888
    L_801C7428:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
