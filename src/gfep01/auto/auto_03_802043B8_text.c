extern void fn_802043B8(...);
extern void fn_80204680(...);
extern void fn_802046F8(...);
extern void fn_80204778(...);
extern void fn_80204884(...);
extern void fn_8020491C(...);
extern void fn_802049E4(...);
extern void fn_80204A18(...);
extern void fn_80204AB4(...);
extern void fn_80204B08(...);
extern void fn_80204B1C(...);
extern void fn_80204B68(...);
extern void fn_80204C10(...);
extern void fn_80204CA0(...);
extern void fn_80204F3C(...);
extern void fn_800068FC(...);
extern void fn_800077A8(...);
extern void fn_80007918(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CA8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009D48(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C1E8(...);
extern void fn_8000C2B0(...);
extern void fn_8000CC18(...);
extern void fn_8000D3E4(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_8003F810(...);
extern void fn_8003FE6C(...);
extern void fn_8005B8A8(...);
extern void fn_8005C708(...);
extern void fn_8006F8E4(...);
extern void fn_8006F9B8(...);
extern void fn_8006FB14(...);
extern void fn_800C4868(...);
extern void fn_800C4C34(...);
extern void fn_801E5668(...);
extern void fn_801E5680(...);
extern void fn_801E67E8(...);
extern void fn_801E76A8(...);
extern void fn_801E7780(...);
extern void fn_8022B7DC(...);
extern void fn_8022B7EC(...);
extern void fn_8023D130(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_8028BE08;
extern unsigned char lbl_8028BEB8;
extern unsigned char lbl_8028BED0;
extern unsigned char lbl_802A5AA0;
extern unsigned char lbl_802A5AB8;
extern unsigned char lbl_802A5B34;
extern unsigned char lbl_803432E8;
extern unsigned char lbl_80343308;
extern unsigned char lbl_80376554;
extern unsigned char lbl_803765A0;
extern unsigned char lbl_803766F0;
extern unsigned char lbl_803766F8;
extern unsigned char lbl_8037A004;
extern unsigned char lbl_8037A008;
extern unsigned char lbl_8037A00C;
extern unsigned char lbl_8037A010;
extern unsigned char lbl_8037A014;
extern unsigned char lbl_8037A018;
extern unsigned char lbl_8037A01C;
extern unsigned char lbl_8037A020;
extern unsigned char lbl_8037A028;
extern unsigned char lbl_8037A030;
extern void memcpy(...);
extern void memset(...);

asm void fn_802043B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    stw r0, lbl_803766F0(r0)
    L_802043D0:
    li r31, 0x0
    li r30, 0x0
    L_802043D8:
    mr r4, r30
    la r3, lbl_803765A0
    bl fn_801E5680
    mr. r29, r3
    beq L_80204510
    bl fn_801E7780
    clrlwi. r0, r3, 24
    beq L_80204510
    lis r3, 0x2004
    lwz r4, 0x44(r29)
    addi r0, r3, 0x1216
    cmpw r4, r0
    beq L_80204410
    b L_802044F4
    L_80204410:
    lis r3, lbl_8028BE08@ha
    li r27, 0x0
    addi r4, r3, lbl_8028BE08@l
    li r3, 0x4000
    addi r4, r4, 0x33
    li r5, 0x0
    bl fn_800C4C34
    lbz r0, 0x230(r29)
    mr r28, r3
    cmpwi r0, 0x4d
    bne L_802044AC
    lbz r0, 0x231(r29)
    cmpwi r0, 0x44
    bne L_802044AC
    lbz r0, 0x232(r29)
    cmpwi r0, 0x53
    bne L_802044AC
    lbz r0, 0x233(r29)
    cmpwi r0, 0x54
    bne L_802044AC
    mr r4, r29
    li r5, 0x170
    bl memcpy
    addi r3, r28, 0x170
    li r4, 0x0
    li r5, 0x140
    bl memset
    addi r3, r28, 0x2b0
    addi r4, r29, 0x210
    li r5, 0x3d50
    bl memcpy
    mr r3, r29
    mr r4, r28
    li r5, 0x4000
    bl memcpy
    mr r3, r29
    bl fn_801E76A8
    li r27, 0x1
    b L_802044E8
    L_802044AC:
    lbz r0, 0x2d0(r29)
    cmpwi r0, 0x4d
    bne L_802044E8
    lbz r0, 0x2d1(r29)
    cmpwi r0, 0x44
    bne L_802044E8
    lbz r0, 0x2d2(r29)
    cmpwi r0, 0x53
    bne L_802044E8
    lbz r0, 0x2d3(r29)
    cmpwi r0, 0x54
    bne L_802044E8
    mr r3, r29
    bl fn_801E76A8
    li r27, 0x1
    L_802044E8:
    mr r3, r28
    bl fn_800C4868
    b L_802044F8
    L_802044F4:
    li r27, 0x0
    L_802044F8:
    clrlwi. r0, r27, 24
    beq L_80204510
    lwz r3, lbl_803766F0(r0)
    addi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, lbl_803766F0(r0)
    L_80204510:
    addi r30, r30, 0x1
    cmpwi r30, 0x6
    blt L_802043D8
    li r29, 0x0
    L_80204520:
    mr r4, r29
    la r3, lbl_803765A0
    bl fn_801E5668
    mr. r30, r3
    beq L_80204658
    bl fn_801E7780
    clrlwi. r0, r3, 24
    beq L_80204658
    lis r3, 0x2004
    lwz r4, 0x44(r30)
    addi r0, r3, 0x1216
    cmpw r4, r0
    beq L_80204558
    b L_8020463C
    L_80204558:
    lis r3, lbl_8028BE08@ha
    li r28, 0x0
    addi r4, r3, lbl_8028BE08@l
    li r3, 0x6000
    addi r4, r4, 0x33
    li r5, 0x0
    bl fn_800C4C34
    lbz r0, 0x230(r30)
    mr r27, r3
    cmpwi r0, 0x4d
    bne L_802045F4
    lbz r0, 0x231(r30)
    cmpwi r0, 0x44
    bne L_802045F4
    lbz r0, 0x232(r30)
    cmpwi r0, 0x53
    bne L_802045F4
    lbz r0, 0x233(r30)
    cmpwi r0, 0x54
    bne L_802045F4
    mr r4, r30
    li r5, 0x170
    bl memcpy
    addi r3, r27, 0x170
    li r4, 0x0
    li r5, 0x140
    bl memset
    addi r3, r27, 0x2b0
    addi r4, r30, 0x210
    li r5, 0x5d50
    bl memcpy
    mr r3, r30
    mr r4, r27
    li r5, 0x6000
    bl memcpy
    mr r3, r30
    bl fn_801E76A8
    li r28, 0x1
    b L_80204630
    L_802045F4:
    lbz r0, 0x2d0(r30)
    cmpwi r0, 0x4d
    bne L_80204630
    lbz r0, 0x2d1(r30)
    cmpwi r0, 0x44
    bne L_80204630
    lbz r0, 0x2d2(r30)
    cmpwi r0, 0x53
    bne L_80204630
    lbz r0, 0x2d3(r30)
    cmpwi r0, 0x54
    bne L_80204630
    mr r3, r30
    bl fn_801E76A8
    li r28, 0x1
    L_80204630:
    mr r3, r27
    bl fn_800C4868
    b L_80204640
    L_8020463C:
    li r28, 0x0
    L_80204640:
    clrlwi. r0, r28, 24
    beq L_80204658
    lwz r3, lbl_803766F0(r0)
    addi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, lbl_803766F0(r0)
    L_80204658:
    addi r29, r29, 0x1
    cmpwi r29, 0x2
    blt L_80204520
    cmpwi r31, 0x0
    bne L_802043D0
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80204680(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_803432E8@ha
    lis r5, lbl_80343308@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    li r27, 0x0
    addi r30, r6, lbl_803432E8@l
    addi r29, r5, lbl_80343308@l
    add r28, r26, r4
    li r31, 0x0
    L_802046B0:
    lwz r0, 0x0(r30)
    cmplw r0, r26
    blt L_802046D0
    cmplw r28, r0
    ble L_802046D0
    mr r3, r30
    bl fn_8006F9B8
    stw r31, 0x0(r29)
    L_802046D0:
    addi r27, r27, 0x1
    addi r29, r29, 0x4
    cmpwi r27, 0x8
    addi r30, r30, 0x4
    blt L_802046B0
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802046F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803432E8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_803432E8@l
    bl fn_8000D3E4
    li r0, 0x8
    addi r5, r31, 0x20
    li r6, 0x0
    mtctr r0
    L_80204724:
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r5)
    cmplw r4, r0
    bne L_80204758
    slwi r6, r6, 1
    addi r5, r31, 0x50
    lhax r4, r5, r6
    addi r3, r31, 0x40
    li r0, 0x2
    subi r4, r4, 0x1
    sthx r0, r3, r6
    sthx r4, r5, r6
    b L_80204764
    L_80204758:
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    bdnz L_80204724
    L_80204764:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80204778(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_803432E8@ha
    stw r0, 0x64(r1)
    stmw r27, 0x4c(r1)
    addi r30, r4, lbl_803432E8@l
    bl fn_8000D3E4
    li r0, 0x8
    mr r31, r3
    addi r4, r30, 0x20
    li r7, 0x0
    mtctr r0
    L_802047A8:
    lwz r3, 0x0(r31)
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne L_802047DC
    slwi r6, r7, 1
    addi r5, r30, 0x50
    lhax r4, r5, r6
    slwi r0, r7, 2
    addi r3, r30, 0x0
    addi r4, r4, 0x1
    lwzx r3, r3, r0
    sthx r4, r5, r6
    b L_80204870
    L_802047DC:
    addi r4, r4, 0x4
    addi r7, r7, 0x1
    bdnz L_802047A8
    li r0, 0x8
    addi r3, r30, 0x0
    li r27, 0x0
    mtctr r0
    L_802047F8:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_80204860
    lis r4, lbl_8028BEB8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8028BEB8@l
    addi r4, r4, 0xb
    bl fn_8023D1A0
    lwz r4, 0x8(r31)
    addi r3, r1, 0x8
    bl fn_8023D130
    slwi r29, r27, 2
    addi r28, r30, 0x0
    add r28, r28, r29
    addi r4, r1, 0x8
    mr r3, r28
    bl fn_8006FB14
    slwi r0, r27, 1
    addi r3, r30, 0x50
    li r5, 0x1
    addi r4, r30, 0x20
    sthx r5, r3, r0
    lwz r3, 0x0(r28)
    lwz r0, 0x0(r31)
    stwx r0, r4, r29
    b L_80204870
    L_80204860:
    addi r3, r3, 0x4
    addi r27, r27, 0x1
    bdnz L_802047F8
    li r3, 0x0
    L_80204870:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80204884(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_803432E8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_803432E8@l
    stmw r26, 0x8(r1)
    li r26, 0x0
    li r31, 0x0
    addi r30, r3, 0x0
    addi r29, r3, 0x50
    addi r28, r3, 0x40
    addi r27, r3, 0x20
    L_802048B4:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L_802048EC
    lha r0, 0x0(r29)
    cmpwi r0, 0x0
    bne L_802048EC
    lha r3, 0x0(r28)
    subi r3, r3, 0x1
    extsh. r0, r3
    sth r3, 0x0(r28)
    bne L_802048EC
    mr r3, r30
    bl fn_8006F9B8
    stw r31, 0x0(r27)
    L_802048EC:
    addi r26, r26, 0x1
    addi r29, r29, 0x2
    cmpwi r26, 0x8
    addi r28, r28, 0x2
    addi r27, r27, 0x4
    addi r30, r30, 0x4
    blt L_802048B4
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8020491C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803432E8@ha
    lis r3, lbl_802A5AA0@ha
    addi r9, r4, lbl_803432E8@l
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_802A5AA0@l
    addi r8, r9, 0x0
    addi r7, r9, 0x20
    addi r6, r9, 0x40
    addi r5, r9, 0x50
    stw r0, 0x0(r9)
    li r4, 0x2
    stw r0, 0x20(r9)
    sth r0, 0x40(r9)
    sth r0, 0x50(r9)
    stw r0, 0x4(r8)
    stw r0, 0x4(r7)
    sth r0, 0x2(r6)
    sth r0, 0x2(r5)
    stw r0, 0x8(r8)
    stw r0, 0x8(r7)
    sth r0, 0x4(r6)
    sth r0, 0x4(r5)
    stw r0, 0xc(r8)
    stw r0, 0xc(r7)
    sth r0, 0x6(r6)
    sth r0, 0x6(r5)
    stw r0, 0x10(r8)
    stw r0, 0x10(r7)
    sth r0, 0x8(r6)
    sth r0, 0x8(r5)
    stw r0, 0x14(r8)
    stw r0, 0x14(r7)
    sth r0, 0xa(r6)
    sth r0, 0xa(r5)
    stw r0, 0x18(r8)
    stw r0, 0x18(r7)
    sth r0, 0xc(r6)
    sth r0, 0xc(r5)
    stw r0, 0x1c(r8)
    stw r0, 0x1c(r7)
    sth r0, 0xe(r6)
    sth r0, 0xe(r5)
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802049E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A5B34@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A5B34@l
    bl fn_8000C1E8
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80204A18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80376554(r0)
    rlwinm. r0, r3, 0, 26, 26
    beq L_80204A38
    li r3, 0x0
    b L_80204AA4
    L_80204A38:
    rlwinm. r0, r3, 0, 23, 23
    beq L_80204A74
    lis r3, lbl_802A5B34@ha
    li r4, 0x3
    addi r3, r3, lbl_802A5B34@l
    bl fn_8000CC18
    cmplwi r3, 0x0
    beq L_80204A60
    li r0, 0x0
    stw r0, 0x44(r3)
    L_80204A60:
    lis r4, lbl_8028BED0@ha
    addi r4, r4, lbl_8028BED0@l
    addi r0, r4, 0xd4
    stw r0, 0x34(r3)
    b L_80204AA4
    L_80204A74:
    lis r3, lbl_802A5B34@ha
    li r4, 0x3
    addi r3, r3, lbl_802A5B34@l
    bl fn_8000CC18
    cmplwi r3, 0x0
    beq L_80204A94
    li r0, 0x0
    stw r0, 0x44(r3)
    L_80204A94:
    lis r4, lbl_8028BED0@ha
    addi r4, r4, lbl_8028BED0@l
    addi r0, r4, 0xe8
    stw r0, 0x34(r3)
    L_80204AA4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80204AB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803766F8(r0)
    cmplwi r0, 0x0
    beq L_80204ADC
    la r3, lbl_803766F8
    bl fn_8006F9B8
    L_80204ADC:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L_80204AF4
    bl fn_8003F810
    li r0, 0x0
    stw r0, 0x44(r31)
    L_80204AF4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80204B08(...) {
    nofralloc
    lwz r0, lbl_80376554(r0)
    rlwinm r0, r0, 0, 26, 26
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_80204B1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028BED0@ha
    li r4, 0x0
    addi r3, r3, lbl_8028BED0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xfc
    bl fn_8005C708
    bl fn_801E67E8
    lis r4, lbl_802A5AB8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A5AB8@l
    lwzx r3, r3, r0
    li r4, 0x0
    bl fn_8005C708
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80204B68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028BED0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028BED0@l
    addi r3, r3, 0xfc
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_80204BFC
    bl fn_801E67E8
    lis r4, lbl_802A5AB8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A5AB8@l
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    bne L_80204BB8
    b L_80204BFC
    L_80204BB8:
    lwz r0, lbl_803766F8(r0)
    cmplwi r0, 0x0
    bne L_80204BD8
    lis r4, lbl_8028BED0@ha
    la r3, lbl_803766F8
    addi r4, r4, lbl_8028BED0@l
    addi r4, r4, 0xfc
    bl fn_8006FB14
    L_80204BD8:
    bl fn_801E67E8
    lis r4, lbl_802A5AB8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A5AB8@l
    lwzx r3, r3, r0
    bl fn_8003FE6C
    stw r3, 0x44(r31)
    mr r3, r31
    bl fn_8000C2B0
    L_80204BFC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80204C10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x34(r3)
    bl fn_8000E20C
    lfs f1, lbl_8037A008(r0)
    li r4, -0x1
    bl fn_80010CA0
    lfs f1, lbl_8037A008(r0)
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

asm void fn_80204CA0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f3, lbl_8037A008(r0)
    lbz r0, 0x30(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    addi r3, r3, 0x1
    beq L_80204D40
    bge L_80204CE4
    cmpwi r0, 0x0
    bge L_80204CF0
    b L_80204D40
    L_80204CE4:
    cmpwi r0, 0x3
    bge L_80204D40
    b L_80204D1C
    L_80204CF0:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_8037A020(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_8037A00C(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    b L_80204D40
    L_80204D1C:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_8037A020(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_8037A00C(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    L_80204D40:
    lfs f2, lbl_8037A008(r0)
    li r3, 0x5
    lfs f1, lbl_8037A010(r0)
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
    lfd f5, lbl_8037A020(r0)
    fmr f7, f31
    stw r6, 0x10(r1)
    lfs f8, lbl_8037A010(r0)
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
    lfs f1, lbl_8037A008(r0)
    addi r3, r3, 0x1
    beq L_80204E78
    bge L_80204E1C
    cmpwi r0, 0x0
    bge L_80204E28
    b L_80204E78
    L_80204E1C:
    cmpwi r0, 0x3
    bge L_80204E78
    b L_80204E54
    L_80204E28:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x30(r1)
    lfd f2, lbl_8037A020(r0)
    stw r3, 0x34(r1)
    lfs f0, lbl_8037A00C(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    b L_80204E78
    L_80204E54:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lfd f2, lbl_8037A020(r0)
    stw r0, 0x30(r1)
    lfs f0, lbl_8037A00C(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    L_80204E78:
    lfs f0, lbl_8037A014(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    bl fn_80009CB4
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lwz r0, lbl_8037A004(r0)
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x8(r1)
    lha r5, 0x3e(r31)
    lha r6, 0x40(r31)
    bl fn_80204F3C
    bl fn_8000A380
    lfs f1, lbl_8037A018(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0x34(r31)
    bl fn_8000E20C
    lfs f1, lbl_8037A008(r0)
    mr r8, r3
    lfs f2, lbl_8037A010(r0)
    li r3, 0x10
    li r4, 0x20
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_8037A01C(r0)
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

asm void fn_80204F3C(...) {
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
    lwz r3, lbl_803766F8(r0)
    bl fn_8006F8E4
    addi r3, r1, 0x108
    bl fn_8022B7DC
    sth r3, 0x128(r1)
    addi r3, r1, 0x108
    bl fn_8022B7EC
    sth r3, 0x12a(r1)
    addi r4, r1, 0xe4
    lwz r3, lbl_803766F8(r0)
    li r5, 0x4
    bl fn_8006F8E4
    addi r3, r1, 0xe4
    bl fn_8022B7DC
    sth r3, 0x104(r1)
    addi r3, r1, 0xe4
    bl fn_8022B7EC
    sth r3, 0x106(r1)
    addi r4, r1, 0xc0
    lwz r3, lbl_803766F8(r0)
    li r5, 0x5
    bl fn_8006F8E4
    addi r3, r1, 0xc0
    bl fn_8022B7DC
    sth r3, 0xe0(r1)
    addi r3, r1, 0xc0
    bl fn_8022B7EC
    sth r3, 0xe2(r1)
    addi r4, r1, 0x9c
    lwz r3, lbl_803766F8(r0)
    li r5, 0x6
    bl fn_8006F8E4
    addi r3, r1, 0x9c
    bl fn_8022B7DC
    sth r3, 0xbc(r1)
    addi r3, r1, 0x9c
    bl fn_8022B7EC
    sth r3, 0xbe(r1)
    addi r4, r1, 0x78
    lwz r3, lbl_803766F8(r0)
    li r5, 0x7
    bl fn_8006F8E4
    addi r3, r1, 0x78
    bl fn_8022B7DC
    sth r3, 0x98(r1)
    addi r3, r1, 0x78
    bl fn_8022B7EC
    sth r3, 0x9a(r1)
    addi r4, r1, 0x54
    lwz r3, lbl_803766F8(r0)
    li r5, 0x8
    bl fn_8006F8E4
    addi r3, r1, 0x54
    bl fn_8022B7DC
    sth r3, 0x74(r1)
    addi r3, r1, 0x54
    bl fn_8022B7EC
    sth r3, 0x76(r1)
    addi r4, r1, 0x30
    lwz r3, lbl_803766F8(r0)
    li r5, 0x9
    bl fn_8006F8E4
    addi r3, r1, 0x30
    bl fn_8022B7DC
    sth r3, 0x50(r1)
    addi r3, r1, 0x30
    bl fn_8022B7EC
    sth r3, 0x52(r1)
    addi r4, r1, 0xc
    lwz r3, lbl_803766F8(r0)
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
    lfd f2, lbl_8037A020(r0)
    stw r5, 0x130(r1)
    lfd f4, lbl_8037A030(r0)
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
    lfd f2, lbl_8037A020(r0)
    stw r4, 0x150(r1)
    lfd f4, lbl_8037A030(r0)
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
    lfd f4, lbl_8037A020(r0)
    stw r5, 0x170(r1)
    lfd f3, lbl_8037A030(r0)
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
    lfd f4, lbl_8037A020(r0)
    xoris r0, r0, 0x8000
    stw r5, 0x194(r1)
    lfd f3, lbl_8037A030(r0)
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
    lfd f3, lbl_8037A020(r0)
    stw r5, 0x1b0(r1)
    lfd f4, lbl_8037A030(r0)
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
    lfd f3, lbl_8037A020(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x1d0(r1)
    stw r3, 0x1dc(r1)
    lfd f4, lbl_8037A030(r0)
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
    lfd f2, lbl_8037A020(r0)
    stw r5, 0x1f4(r1)
    lfd f4, lbl_8037A030(r0)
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
    lfd f2, lbl_8037A020(r0)
    stw r5, 0x214(r1)
    lfd f4, lbl_8037A030(r0)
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
    lfs f1, lbl_8037A008(r0)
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
    lfd f4, lbl_8037A020(r0)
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
    lfs f1, lbl_8037A028(r0)
    bl fn_80009D34
    bl fn_8000A370
    lmw r23, 0x25c(r1)
    lwz r0, 0x284(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}
