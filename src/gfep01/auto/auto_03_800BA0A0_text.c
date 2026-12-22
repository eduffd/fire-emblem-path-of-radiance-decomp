extern void fn_800BA0A0(...);
extern void fn_800BA15C(...);
extern void fn_800BA218(...);
extern void fn_800BA23C(...);
extern void fn_800BA2D8(...);
extern void fn_800BA4AC(...);
extern void fn_800BA73C(...);
extern void fn_800BA834(...);
extern void fn_800BA89C(...);
extern void fn_800BA990(...);
extern void fn_800BAA3C(...);
extern void fn_800BAAAC(...);
extern void fn_800BAB2C(...);
extern void fn_800BABB0(...);
extern void fn_800BAC3C(...);
extern void fn_800BACA0(...);
extern void fn_800BAD60(...);
extern void fn_800BAD88(...);
extern void fn_800BAEFC(...);
extern void fn_800BAF70(...);
extern void fn_800BAFC0(...);
extern void fn_800BB0D8(...);
extern void fn_800BB168(...);
extern void fn_800BB200(...);
extern void fn_800BB274(...);
extern void fn_800BB2D0(...);
extern void fn_800BB344(...);
extern void fn_800BB3A0(...);
extern void fn_800BB450(...);
extern void fn_800BB4B0(...);
extern void fn_800068FC(...);
extern void fn_8000BDCC(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_8000D47C(...);
extern void fn_80013984(...);
extern void fn_80013994(...);
extern void fn_800153FC(...);
extern void fn_800188F8(...);
extern void fn_80018964(...);
extern void fn_800189AC(...);
extern void fn_8001C700(...);
extern void fn_8001C798(...);
extern void fn_8001C874(...);
extern void fn_8001D8C8(...);
extern void fn_80022A48(...);
extern void fn_8003E158(...);
extern void fn_8003EBC4(...);
extern void fn_80074484(...);
extern void fn_80092AB4(...);
extern void fn_800A8A10(...);
extern void fn_800A8A78(...);
extern void fn_800C0C6C(...);
extern void fn_800C166C(...);
extern void fn_80106398(...);
extern void fn_801097F8(...);
extern void fn_80109898(...);
extern void fn_80109958(...);
extern void fn_80109C20(...);
extern void fn_8010A1A8(...);
extern void fn_8010A25C(...);
extern void fn_8010A424(...);
extern void fn_8010A488(...);
extern void fn_8010A5C8(...);
extern void fn_8011E1F4(...);
extern void fn_8011E360(...);
extern void fn_80147AD4(...);
extern void fn_801490E4(...);
extern void fn_80149800(...);
extern void fn_80149BEC(...);
extern void fn_8014DF60(...);
extern void fn_8014E5F0(...);
extern void fn_801A495C(...);
extern void fn_801A6AF4(...);
extern void fn_801D2784(...);
extern void fn_801D2814(...);
extern void fn_801D2A68(...);
extern void fn_801D2C70(...);
extern void fn_801D2CA4(...);
extern void fn_8023CFC8(...);
extern unsigned char lbl_80277EC8;
extern unsigned char lbl_80297120;
extern unsigned char lbl_80297134;
extern unsigned char lbl_80297148;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8032A060;
extern unsigned char lbl_80339F08;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80375D00;
extern unsigned char lbl_80378078;
extern unsigned char lbl_80378080;
extern unsigned char lbl_80378084;
extern unsigned char lbl_80378088;
extern unsigned char lbl_8037808C;
extern unsigned char lbl_80378090;

asm void fn_800BA0A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    cmplw r30, r0
    blt L_800BA0D4
    lis r0, 0x8180
    cmplw r30, r0
    blt L_800BA0DC
    L_800BA0D4:
    li r3, 0x0
    b L_800BA144
    L_800BA0DC:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BA120
    mr r3, r30
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA110
    li r3, 0x0
    b L_800BA144
    L_800BA110:
    clrlwi r4, r31, 24
    bl fn_8010A424
    li r3, 0x1
    b L_800BA144
    L_800BA120:
    mr r3, r30
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800BA138
    li r3, 0x0
    b L_800BA144
    L_800BA138:
    mr r4, r31
    bl fn_801D2C70
    li r3, 0x1
    L_800BA144:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA15C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    cmplw r30, r0
    blt L_800BA190
    lis r0, 0x8180
    cmplw r30, r0
    blt L_800BA198
    L_800BA190:
    li r3, 0x0
    b L_800BA200
    L_800BA198:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BA1DC
    mr r3, r30
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA1CC
    li r3, 0x0
    b L_800BA200
    L_800BA1CC:
    clrlwi r4, r31, 24
    bl fn_8010A488
    li r3, 0x1
    b L_800BA200
    L_800BA1DC:
    mr r3, r30
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800BA1F4
    li r3, 0x0
    b L_800BA200
    L_800BA1F4:
    mr r4, r31
    bl fn_801D2CA4
    li r3, 0x1
    L_800BA200:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA218(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f1, lbl_80378084(r0)
    stw r0, 0x14(r1)
    bl fn_800BA2D8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA23C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r9, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x34(r1)
    xoris r0, r6, 0x8000
    mr r6, r7
    lfd f5, lbl_80378078(r0)
    stw r0, 0xc(r1)
    xoris r0, r5, 0x8000
    lfs f0, lbl_80378088(r0)
    mr r7, r8
    stw r9, 0x8(r1)
    lfs f3, lbl_8037808C(r0)
    lfd f1, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f1, f5
    stw r9, 0x10(r1)
    fdivs f1, f1, f0
    lfd f4, 0x10(r1)
    stw r0, 0x24(r1)
    lfs f0, lbl_80378090(r0)
    stw r9, 0x20(r1)
    lfd f2, 0x20(r1)
    fsubs f4, f4, f5
    fsubs f2, f2, f5
    fnmsubs f3, f4, f1, f3
    fnmsubs f0, f2, f1, f0
    fctiwz f2, f3
    fctiwz f0, f0
    stfd f2, 0x18(r1)
    stfd f0, 0x28(r1)
    lwz r4, 0x1c(r1)
    lwz r5, 0x2c(r1)
    bl fn_800BA2D8
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BA2D8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stfd f29, 0x50(r1)
    psq_st f29, 0x58(r1), 0, 0
    stfd f28, 0x40(r1)
    psq_st f28, 0x48(r1), 0, 0
    stfd f27, 0x30(r1)
    psq_st f27, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r29, r3
    lis r0, 0x8000
    fmr f27, f1
    cmplw r29, r0
    mr r27, r4
    mr r28, r5
    mr r30, r6
    mr r31, r7
    blt L_800BA340
    lis r0, 0x8180
    cmplw r29, r0
    blt L_800BA348
    L_800BA340:
    li r3, 0x0
    b L_800BA470
    L_800BA348:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BA390
    mr r3, r29
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA37C
    li r3, 0x0
    b L_800BA470
    L_800BA37C:
    lfs f31, 0x40(r3)
    lfs f30, 0x44(r3)
    lfs f29, 0x54(r3)
    lfs f28, 0x58(r3)
    b L_800BA3E8
    L_800BA390:
    mr r3, r29
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800BA3A8
    li r3, 0x0
    b L_800BA470
    L_800BA3A8:
    lha r5, 0x18(r3)
    lis r4, 0x4330
    lha r0, 0x1a(r3)
    xoris r5, r5, 0x8000
    lfs f28, 0x1c(r3)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    lfd f1, lbl_80378078(r0)
    fmr f29, f28
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f31, f0, f1
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    L_800BA3E8:
    cmpwi r30, 0x0
    bgt L_800BA3F4
    li r30, 0x1
    L_800BA3F4:
    bl fn_800C0C6C
    lis r5, lbl_80297148@ha
    mr r4, r3
    addi r3, r5, lbl_80297148@l
    bl fn_8000CC18
    lis r5, 0x4330
    xoris r0, r27, 0x8000
    stw r0, 0x14(r1)
    xoris r4, r28, 0x8000
    lfd f2, lbl_80378078(r0)
    li r0, 0x0
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0xc(r1)
    fsubs f1, f0, f2
    stw r5, 0x8(r1)
    stfs f31, 0x3c(r3)
    lfd f0, 0x8(r1)
    stfs f1, 0x48(r3)
    fsubs f0, f0, f2
    stfs f30, 0x40(r3)
    stfs f0, 0x4c(r3)
    stfs f29, 0x44(r3)
    stfs f27, 0x50(r3)
    stfs f28, 0x30(r3)
    stfs f27, 0x34(r3)
    stw r0, 0x60(r3)
    stw r30, 0x64(r3)
    stw r29, 0x54(r3)
    stw r31, 0x68(r3)
    li r3, 0x1
    L_800BA470:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    psq_l f29, 0x58(r1), 0, 0
    lfd f29, 0x50(r1)
    psq_l f28, 0x48(r1), 0, 0
    lfd f28, 0x40(r1)
    psq_l f27, 0x38(r1), 0, 0
    lfd f27, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800BA4AC(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lis r3, lbl_80277EC8@ha
    addi r4, r3, lbl_80277EC8@l
    lwz r3, 0x54(r29)
    addi r4, r4, 0xa6c
    li r5, 0x8
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BA524
    lwz r3, 0x54(r29)
    bl fn_80109898
    mr. r31, r3
    bne L_800BA540
    mr r3, r29
    bl fn_8000C2B0
    b L_800BA700
    L_800BA524:
    lwz r3, 0x54(r29)
    bl fn_801D2784
    mr. r30, r3
    bne L_800BA540
    mr r3, r29
    bl fn_8000C2B0
    b L_800BA700
    L_800BA540:
    lwz r3, 0x60(r29)
    addi r0, r3, 0x1
    stw r0, 0x60(r29)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800BA560
    lwz r0, 0x64(r29)
    stw r0, 0x60(r29)
    L_800BA560:
    lwz r5, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    li r3, 0x0
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80378078(r0)
    stw r5, 0xc(r1)
    lfs f1, 0x3c(r29)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    lfs f2, 0x48(r29)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    lwz r3, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    fmr f28, f1
    xoris r3, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80378078(r0)
    stw r3, 0x1c(r1)
    lfs f1, 0x40(r29)
    li r3, 0x0
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, 0x4c(r29)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    lwz r3, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    fmr f29, f1
    xoris r3, r3, 0x8000
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80378078(r0)
    stw r3, 0x2c(r1)
    lfs f1, 0x44(r29)
    li r3, 0x0
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    lfs f2, 0x50(r29)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    lwz r3, 0x60(r29)
    lis r4, 0x4330
    lwz r0, 0x64(r29)
    fmr f30, f1
    xoris r3, r3, 0x8000
    stw r4, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_80378078(r0)
    stw r3, 0x3c(r1)
    lfs f1, 0x30(r29)
    li r3, 0x0
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    lfs f2, 0x34(r29)
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    lis r3, lbl_80277EC8@ha
    fmr f31, f1
    addi r4, r3, lbl_80277EC8@l
    lwz r3, 0x54(r29)
    addi r4, r4, 0xa6c
    li r5, 0x8
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BA6C4
    stfs f28, 0x40(r31)
    stfs f29, 0x44(r31)
    stfs f30, 0x54(r31)
    stfs f31, 0x58(r31)
    b L_800BA6E8
    L_800BA6C4:
    fctiwz f1, f28
    fctiwz f0, f29
    stfd f1, 0x40(r1)
    lwz r3, 0x44(r1)
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    sth r3, 0x18(r30)
    sth r0, 0x1a(r30)
    stfs f30, 0x1c(r30)
    L_800BA6E8:
    lwz r3, 0x60(r29)
    lwz r0, 0x64(r29)
    cmpw r3, r0
    blt L_800BA700
    mr r3, r29
    bl fn_8000C2B0
    L_800BA700:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0xa4(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800BA73C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    cmplw r29, r0
    blt L_800BA778
    lis r0, 0x8180
    cmplw r29, r0
    blt L_800BA780
    L_800BA778:
    li r3, 0x0
    b L_800BA818
    L_800BA780:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BA7F4
    mr r3, r29
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA7B4
    li r3, 0x0
    b L_800BA818
    L_800BA7B4:
    lis r4, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r31, 0x8000
    lfd f2, lbl_80378078(r0)
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f1, 0x40(r3)
    fsubs f0, f0, f2
    stfs f0, 0x44(r3)
    li r3, 0x1
    b L_800BA818
    L_800BA7F4:
    mr r3, r29
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800BA80C
    li r3, 0x0
    b L_800BA818
    L_800BA80C:
    sth r30, 0x18(r3)
    sth r31, 0x1a(r3)
    li r3, 0x1
    L_800BA818:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BA834(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0xc(r1)
    mr r31, r4
    blt L_800BA860
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800BA868
    L_800BA860:
    li r3, 0x0
    b L_800BA888
    L_800BA868:
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA87C
    li r3, 0x0
    b L_800BA888
    L_800BA87C:
    mr r4, r31
    bl fn_8010A5C8
    li r3, 0x1
    L_800BA888:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BA89C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stmw r27, 0x1c(r1)
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    blt L_800BA8D8
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800BA8E0
    L_800BA8D8:
    li r3, 0x0
    b L_800BA97C
    L_800BA8E0:
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA8F4
    li r3, 0x0
    b L_800BA97C
    L_800BA8F4:
    lis r4, 0x4330
    xoris r5, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r5, 0xc(r1)
    lfd f2, lbl_80378078(r0)
    cmpwi r27, 0x8
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bge L_800BA950
    cmpwi r27, 0x5
    bge L_800BA938
    b L_800BA950
    L_800BA938:
    lfs f0, lbl_80378080(r0)
    subis r0, r29, 0x75b
    cmplwi r0, 0xcd15
    fmuls f2, f2, f0
    beq L_800BA950
    fmuls f1, f1, f0
    L_800BA950:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0x14(r1)
    mr r4, r27
    lfd f3, lbl_80378078(r0)
    mr r5, r28
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl fn_80109C20
    li r3, 0x1
    L_800BA97C:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BA990(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    blt L_800BA9C4
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800BA9CC
    L_800BA9C4:
    li r3, 0x0
    b L_800BAA24
    L_800BA9CC:
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BA9E0
    li r3, 0x0
    b L_800BAA24
    L_800BA9E0:
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    cmpwi r30, 0x8
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    bge L_800BAA18
    cmpwi r30, 0x5
    bge L_800BAA10
    b L_800BAA18
    L_800BAA10:
    lfs f0, lbl_80378080(r0)
    fmuls f1, f1, f0
    L_800BAA18:
    clrlwi r4, r30, 24
    bl fn_8010A25C
    li r3, 0x1
    L_800BAA24:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BAA3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0x1c(r1)
    mr r31, r4
    blt L_800BAA68
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800BAA70
    L_800BAA68:
    li r3, 0x0
    b L_800BAA98
    L_800BAA70:
    bl fn_80109898
    cmplwi r3, 0x0
    bne L_800BAA84
    li r3, 0x0
    b L_800BAA98
    L_800BAA84:
    clrlwi r4, r31, 24
    bl fn_8010A1A8
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    L_800BAA98:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BAAAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800BAAD8
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800BAAE0
    L_800BAAD8:
    li r3, 0x0
    b L_800BAB18
    L_800BAAE0:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BAB08
    mr r3, r31
    bl fn_801097F8
    b L_800BAB14
    L_800BAB08:
    mr r3, r31
    bl fn_801D2784
    bl fn_801D2A68
    L_800BAB14:
    li r3, 0x0
    L_800BAB18:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAB2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800BAB58
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800BAB60
    L_800BAB58:
    li r3, 0x0
    b L_800BAB9C
    L_800BAB60:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BAB8C
    mr r3, r31
    li r4, 0x0
    bl fn_80109958
    b L_800BAB98
    L_800BAB8C:
    mr r3, r31
    li r4, 0x0
    bl fn_801D2814
    L_800BAB98:
    li r3, 0x0
    L_800BAB9C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BABB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800BABDC
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800BABE4
    L_800BABDC:
    li r3, 0x0
    b L_800BAC28
    L_800BABE4:
    lis r4, lbl_80277EC8@ha
    li r5, 0x8
    addi r4, r4, lbl_80277EC8@l
    addi r4, r4, 0xa6c
    bl fn_8023CFC8
    cmpwi r3, 0x0
    beq L_800BAC14
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r31
    bl fn_80109958
    b L_800BAC24
    L_800BAC14:
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r31
    bl fn_801D2814
    L_800BAC24:
    li r3, 0x0
    L_800BAC28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAC3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_8033A708@l
    lwz r0, 0x18(r3)
    add r4, r30, r0
    bl fn_8014E5F0
    lis r3, lbl_802F99A8@ha
    lwz r31, lbl_802F99A8@l(r3)
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r30
    mr r5, r31
    bl fn_80092AB4
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BACA0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    beq L_800BACD8
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r31, r0, r4
    b L_800BACDC
    L_800BACD8:
    li r31, 0x0
    L_800BACDC:
    cmplwi r31, 0x0
    beq L_800BACF0
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne L_800BACF8
    L_800BACF0:
    li r3, 0x0
    b L_800BAD48
    L_800BACF8:
    addi r3, r1, 0x10
    bl fn_8001C874
    mr r4, r30
    addi r3, r1, 0x10
    bl fn_8001D8C8
    addi r3, r1, 0x8
    addi r4, r1, 0x10
    bl fn_8001C798
    bl fn_800C0C6C
    mr r5, r3
    mr r3, r31
    addi r4, r1, 0x8
    bl fn_80074484
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C700
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_8001C700
    li r3, 0x1
    L_800BAD48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BAD60(...) {
    nofralloc
    lis r6, lbl_802D49F8@ha
    extsb r0, r4
    extsb r3, r3
    addi r6, r6, lbl_802D49F8@l
    slwi r0, r0, 6
    add r4, r6, r3
    li r3, 0x0
    add r4, r4, r0
    stb r5, 0x100d(r4)
    blr
}

asm void fn_800BAD88(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x34(r1)
    addi r4, r1, 0x10
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_800153FC
    li r31, 0x1
    L_800BADB0:
    clrlwi. r3, r31, 24
    beq L_800BADD0
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r3, r0, r4
    b L_800BADD4
    L_800BADD0:
    li r3, 0x0
    L_800BADD4:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L_800BAE30
    lwz r5, 0x190(r3)
    addi r4, r1, 0x10
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_800BAE30
    lwz r30, 0x194(r3)
    cmplwi r30, 0x0
    beq L_800BAE30
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_800BAE30
    lbz r4, 0x19e(r3)
    lbz r5, 0x19f(r3)
    bl fn_8003EBC4
    cmplwi r30, 0x0
    beq L_800BAE30
    lwz r0, 0x1a0(r30)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r30)
    L_800BAE30:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L_800BADB0
    lis r3, lbl_802D4744@ha
    addi r3, r3, lbl_802D4744@l
    lwz r3, 0x4(r3)
    b L_800BAE58
    L_800BAE4C:
    lwz r30, 0x180(r3)
    bl fn_8003E158
    mr r3, r30
    L_800BAE58:
    cmplwi r3, 0x0
    bne L_800BAE4C
    addi r4, r1, 0x8
    li r3, 0x3
    bl fn_800153FC
    lis r3, lbl_802BB9C4@ha
    addi r31, r1, 0x8
    addi r30, r3, lbl_802BB9C4@l
    li r29, 0x1
    L_800BAE7C:
    clrlwi. r3, r29, 24
    beq L_800BAE94
    subi r0, r3, 0x1
    mulli r0, r0, 0x280
    add r3, r30, r0
    b L_800BAE98
    L_800BAE94:
    li r3, 0x0
    L_800BAE98:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L_800BAEBC
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    lbzx r0, r31, r0
    cmplwi r0, 0x0
    beq L_800BAEBC
    bl fn_8003E158
    L_800BAEBC:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble L_800BAE7C
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022A48
    bl fn_800C0C6C
    bl fn_800C166C
    lwz r0, 0x34(r1)
    li r3, 0x1
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800BAEFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq L_800BAF28
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r3, r0, r4
    b L_800BAF2C
    L_800BAF28:
    li r3, 0x0
    L_800BAF2C:
    cmplwi r3, 0x0
    beq L_800BAF40
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne L_800BAF48
    L_800BAF40:
    li r3, 0x0
    b L_800BAF60
    L_800BAF48:
    bl fn_8003E158
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022A48
    bl fn_801A495C
    li r3, 0x1
    L_800BAF60:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAF70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033AEAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801A6AF4
    cmplwi r3, 0x0
    bne L_800BAF98
    li r3, 0x0
    b L_800BAFB0
    L_800BAF98:
    lwz r3, 0x188(r3)
    bl fn_800A8A78
    bl fn_8000D47C
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_800BAFB0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BAFC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033AEAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033AEAC@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_801A6AF4
    mr. r31, r3
    bne L_800BAFF0
    li r3, 0x0
    b L_800BB0C0
    L_800BAFF0:
    lwz r3, 0x188(r31)
    bl fn_800A8A78
    mr r30, r3
    bl fn_8000D47C
    cmplwi r3, 0x0
    bne L_800BB010
    li r3, 0x0
    b L_800BB0C0
    L_800BB010:
    lis r3, lbl_80277EC8@ha
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0xa75
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_800BB034
    mr r3, r30
    bl fn_8011E1F4
    b L_800BB044
    L_800BB034:
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r30
    bl fn_8011E360
    L_800BB044:
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_800BB05C
    cmplwi r0, 0x6
    bne L_800BB0BC
    L_800BB05C:
    li r3, 0x1
    bl fn_801490E4
    lis r3, lbl_80339F08@ha
    li r4, 0xfa
    addi r3, r3, lbl_80339F08@l
    addi r3, r3, 0x30
    bl fn_80149BEC
    addi r3, r31, 0x1bc
    li r4, 0x0
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_800BB0A4
    lis r3, lbl_80277EC8@ha
    li r4, 0x1
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0xa7c
    bl fn_80149800
    b L_800BB0B8
    L_800BB0A4:
    lis r3, lbl_80277EC8@ha
    li r4, 0x1
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0xa86
    bl fn_80149800
    L_800BB0B8:
    bl fn_80147AD4
    L_800BB0BC:
    li r3, 0x1
    L_800BB0C0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB0D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L_800BB104
    li r3, 0x0
    b L_800BB154
    L_800BB104:
    lwz r3, 0x188(r3)
    bl fn_800A8A10
    mr r31, r3
    bl fn_8000D47C
    cmplwi r3, 0x0
    beq L_800BB150
    lis r3, lbl_80277EC8@ha
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0xa75
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_800BB140
    mr r3, r31
    bl fn_8011E1F4
    b L_800BB150
    L_800BB140:
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r31
    bl fn_8011E360
    L_800BB150:
    li r3, 0x0
    L_800BB154:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB168(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    beq L_800BB194
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r5, r0, r4
    b L_800BB198
    L_800BB194:
    li r5, 0x0
    L_800BB198:
    cmplwi r5, 0x0
    beq L_800BB1EC
    lbz r0, 0x19f(r5)
    lis r4, 0x4330
    lbz r3, 0x19e(r5)
    lis r6, lbl_8033A708@ha
    extsb r0, r0
    stw r4, 0x8(r1)
    extsb r5, r3
    lfd f2, lbl_80378078(r0)
    xoris r5, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    addi r3, r6, lbl_8033A708@l
    lfd f1, 0x8(r1)
    stw r4, 0x10(r1)
    fsubs f1, f1, f2
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014DF60
    L_800BB1EC:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BB200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800BB224
    bl fn_800188F8
    li r3, 0x0
    b L_800BB264
    L_800BB224:
    li r3, 0x1
    bl fn_800189AC
    clrlwi. r0, r3, 24
    bne L_800BB23C
    li r3, 0x0
    b L_800BB264
    L_800BB23C:
    bl fn_800C0C6C
    lis r5, lbl_80297134@ha
    mr r4, r3
    addi r3, r5, lbl_80297134@l
    bl fn_8000CBC8
    bl fn_80013984
    lis r3, lbl_8032A060@ha
    addi r3, r3, lbl_8032A060@l
    bl fn_80013994
    li r3, 0x1
    L_800BB264:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB274(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x1
    bl fn_800189AC
    clrlwi. r0, r3, 24
    bne L_800BB2A4
    mr r3, r31
    bl fn_8000C2B0
    b L_800BB2BC
    L_800BB2A4:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800BB2BC
    bl fn_800188F8
    mr r3, r31
    bl fn_8000C2B0
    L_800BB2BC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB2D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800BB2F4
    bl fn_800188F8
    li r3, 0x0
    b L_800BB334
    L_800BB2F4:
    li r3, 0x0
    bl fn_800189AC
    clrlwi. r0, r3, 24
    bne L_800BB30C
    li r3, 0x0
    b L_800BB334
    L_800BB30C:
    bl fn_800C0C6C
    lis r5, lbl_80297120@ha
    mr r4, r3
    addi r3, r5, lbl_80297120@l
    bl fn_8000CBC8
    bl fn_80013984
    lis r3, lbl_8032A060@ha
    addi r3, r3, lbl_8032A060@l
    bl fn_80013994
    li r3, 0x1
    L_800BB334:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB344(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_800189AC
    clrlwi. r0, r3, 24
    bne L_800BB374
    mr r3, r31
    bl fn_8000C2B0
    b L_800BB38C
    L_800BB374:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800BB38C
    bl fn_800188F8
    mr r3, r31
    bl fn_8000C2B0
    L_800BB38C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BB3A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800BB400
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    xoris r0, r4, 0x8000
    lis r3, lbl_8033A708@ha
    lfd f2, lbl_80378078(r0)
    stw r5, 0x8(r1)
    addi r3, r3, lbl_8033A708@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014DF60
    bl fn_80018964
    li r3, 0x0
    b L_800BB440
    L_800BB400:
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r3, 0x14(r1)
    xoris r0, r4, 0x8000
    lis r3, lbl_8033A708@ha
    lfd f2, lbl_80378078(r0)
    stw r5, 0x10(r1)
    addi r3, r3, lbl_8033A708@l
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl fn_8014DF60
    li r3, 0x0
    L_800BB440:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BB450(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, 0x4330
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    lis r3, lbl_8033A708@ha
    lfd f2, lbl_80378078(r0)
    addi r3, r3, lbl_8033A708@l
    stw r5, 0x8(r1)
    stw r0, 0x24(r1)
    xoris r0, r4, 0x8000
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014DF60
    bl fn_80018964
    lwz r0, 0x24(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BB4B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277EC8@ha
    addi r3, r3, lbl_80277EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xa75
    bl fn_8000BDCC
    cmplwi r3, 0x0
    bne L_800BB4DC
    li r3, 0x0
    b L_800BB4EC
    L_800BB4DC:
    lhz r0, lbl_80375D00(r0)
    rlwinm r0, r0, 0, 27, 27
    cntlzw r0, r0
    srwi r3, r0, 5
    L_800BB4EC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
