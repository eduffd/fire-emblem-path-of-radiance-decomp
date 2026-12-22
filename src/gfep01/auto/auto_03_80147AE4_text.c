extern void fn_80147AE4(...);
extern void fn_80147BB8(...);
extern void fn_80147C68(...);
extern void fn_80147D18(...);
extern void fn_80147EE0(...);
extern void fn_80147FE0(...);
extern void fn_80148100(...);
extern void fn_8014811C(...);
extern void fn_80148484(...);
extern void fn_8014858C(...);
extern void fn_801485BC(...);
extern void fn_80148640(...);
extern void fn_80148960(...);
extern void fn_80148A80(...);
extern void fn_80148C0C(...);
extern void fn_80148C84(...);
extern void fn_80148FCC(...);
extern void fn_801490E4(...);
extern void fn_80149240(...);
extern void fn_80149360(...);
extern void fn_801494EC(...);
extern void fn_80149800(...);
extern void fn_80149954(...);
extern void fn_801499E4(...);
extern void fn_80149AC8(...);
extern void fn_80149BEC(...);
extern void fn_80149CC0(...);
extern void fn_80149FEC(...);
extern void fn_8014A360(...);
extern void fn_8014A7D4(...);
extern void fn_800056A0(...);
extern void fn_800068FC(...);
extern void fn_8000D3E4(...);
extern void fn_8000D514(...);
extern void fn_8003FE6C(...);
extern void fn_80068478(...);
extern void fn_800B2E3C(...);
extern void fn_800B2E68(...);
extern void fn_800B3698(...);
extern void fn_800B3940(...);
extern void fn_800B3944(...);
extern void fn_800B3ABC(...);
extern void fn_800B4430(...);
extern void fn_800B4450(...);
extern void fn_800B44FC(...);
extern void fn_800B5444(...);
extern void fn_8011B608(...);
extern void fn_8016AB5C(...);
extern void fn_8020B51C(...);
extern void fn_8020BD00(...);
extern void fn_8020BD84(...);
extern void fn_80212530(...);
extern void fn_80218D64(...);
extern unsigned char lbl_802802C8;
extern unsigned char lbl_8029C674;
extern unsigned char lbl_8029C6E4;
extern unsigned char lbl_8029C754;
extern unsigned char lbl_8029C7C4;
extern unsigned char lbl_80339F08;
extern unsigned char lbl_80339FC8;
extern unsigned char lbl_8033A1A8;
extern unsigned char lbl_80375130;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80375D98;
extern unsigned char lbl_80375D99;
extern unsigned char lbl_80375D9A;
extern unsigned char lbl_80375D9B;
extern unsigned char lbl_80375D9C;
extern unsigned char lbl_80375D9D;
extern unsigned char lbl_80375D9E;
extern unsigned char lbl_80375D9F;
extern unsigned char lbl_80375DA0;
extern unsigned char lbl_80375DA1;
extern unsigned char lbl_80375DA2;
extern unsigned char lbl_80375DA3;
extern unsigned char lbl_80375DA4;
extern unsigned char lbl_80375DA5;
extern unsigned char lbl_80375DA6;
extern unsigned char lbl_80375DA8;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80378B10;
extern unsigned char lbl_80378B18;
extern unsigned char lbl_80378B20;
extern unsigned char lbl_80378B28;
extern unsigned char lbl_80378B2C;
extern unsigned char lbl_80378B38;
extern unsigned char lbl_80378B3C;
extern unsigned char lbl_80378B40;
extern unsigned char lbl_80378B44;
extern unsigned char lbl_80378B48;
extern unsigned char lbl_80378B4C;

asm void fn_80147AE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802802C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802802C8@l
    addi r3, r3, 0x30b
    bl fn_8000D3E4
    lwz r4, 0x0(r3)
    addi r0, r3, 0x4
    mr r3, r0
    li r5, 0x0
    subi r6, r4, 0x1
    b L_80147B60
    L_80147B24:
    subf r0, r5, r6
    srawi r0, r0, 1
    add r7, r5, r0
    slwi r0, r7, 3
    lwzx r8, r3, r0
    cmpw r8, r30
    bge L_80147B48
    addi r5, r7, 0x1
    b L_80147B60
    L_80147B48:
    ble L_80147B54
    subi r6, r7, 0x1
    b L_80147B60
    L_80147B54:
    add r3, r3, r0
    lwz r3, 0x4(r3)
    b L_80147BA0
    L_80147B60:
    cmpw r5, r6
    ble L_80147B24
    li r31, 0x0
    mtctr r4
    cmpwi r4, 0x0
    ble L_80147B94
    L_80147B78:
    lwz r0, 0x0(r3)
    cmplw r0, r30
    bne L_80147B8C
    lwz r31, 0x4(r3)
    b L_80147B94
    L_80147B8C:
    addi r3, r3, 0x8
    bdnz L_80147B78
    L_80147B94:
    li r3, 0x0
    bl fn_800056A0
    mr r3, r31
    L_80147BA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80147BB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033A1A8@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r30, r4, lbl_8033A1A8@l
    li r28, 0x0
    L_80147BD8:
    clrlwi r0, r28, 24
    li r31, 0x0
    mulli r0, r0, 0x30
    add r29, r30, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L_80147C14
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80147C14
    li r31, 0x1
    L_80147C14:
    clrlwi. r0, r31, 24
    beq L_80147C44
    mr r3, r27
    bl fn_8000D3E4
    lwz r4, 0x0(r29)
    mr r31, r3
    lwz r3, 0x0(r4)
    bl fn_8000D3E4
    cmplw r31, r3
    bne L_80147C44
    extsb r3, r28
    b L_80147C54
    L_80147C44:
    addi r28, r28, 0x1
    cmpwi r28, 0x1c
    blt L_80147BD8
    li r3, -0x1
    L_80147C54:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80147C68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80339F08@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r30, r4, lbl_80339F08@l
    li r28, 0x0
    L_80147C88:
    clrlwi r0, r28, 24
    li r31, 0x0
    mulli r0, r0, 0x30
    add r29, r30, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L_80147CC4
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80147CC4
    li r31, 0x1
    L_80147CC4:
    clrlwi. r0, r31, 24
    beq L_80147CF4
    mr r3, r27
    bl fn_8000D3E4
    lwz r4, 0x0(r29)
    mr r31, r3
    lwz r3, 0x0(r4)
    bl fn_8000D3E4
    cmplw r31, r3
    bne L_80147CF4
    extsb r3, r28
    b L_80147D04
    L_80147CF4:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L_80147C88
    li r3, -0x1
    L_80147D04:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80147D18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80339F08@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80339F08@l
    stw r30, 0x18(r1)
    addi r30, r31, 0x0
    stw r29, 0x14(r1)
    li r29, 0x0
    L_80147D40:
    mr r3, r30
    bl fn_8014A360
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x4
    blt L_80147D40
    li r29, 0x0
    addi r30, r31, 0xc0
    L_80147D60:
    mr r3, r30
    bl fn_80149FEC
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0xa
    blt L_80147D60
    li r29, 0x0
    addi r30, r31, 0x2a0
    L_80147D80:
    mr r3, r30
    bl fn_80149CC0
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x1c
    blt L_80147D80
    lbz r6, lbl_80375DA0(r0)
    lbz r7, lbl_80375DA2(r0)
    lbz r5, lbl_80375D98(r0)
    lbz r4, lbl_80375D9A(r0)
    cmplw r6, r7
    lbz r3, lbl_80375D9C(r0)
    lbz r0, lbl_80375D9E(r0)
    stb r5, lbl_80375D99(r0)
    stb r4, lbl_80375D9B(r0)
    stb r3, lbl_80375D9D(r0)
    stb r0, lbl_80375D9F(r0)
    ble L_80147DE4
    subi r3, r6, 0x1
    stb r6, lbl_80375DA1(r0)
    clrlwi r0, r3, 24
    cmplw r0, r7
    stb r3, lbl_80375DA0(r0)
    bge L_80147DE4
    stb r7, lbl_80375DA0(r0)
    L_80147DE4:
    lbz r4, lbl_80375DA0(r0)
    cmplw r4, r7
    bge L_80147E0C
    addi r3, r4, 0x1
    stb r4, lbl_80375DA1(r0)
    clrlwi r0, r3, 24
    cmplw r0, r7
    stb r3, lbl_80375DA0(r0)
    ble L_80147E0C
    stb r7, lbl_80375DA0(r0)
    L_80147E0C:
    lbz r4, lbl_80375DA3(r0)
    lbz r5, lbl_80375DA5(r0)
    cmplw r4, r5
    ble L_80147E38
    subi r3, r4, 0x1
    stb r4, lbl_80375DA4(r0)
    clrlwi r0, r3, 24
    cmplw r0, r5
    stb r3, lbl_80375DA3(r0)
    bge L_80147E38
    stb r5, lbl_80375DA0(r0)
    L_80147E38:
    lbz r4, lbl_80375DA3(r0)
    cmplw r4, r5
    bge L_80147E60
    addi r3, r4, 0x1
    stb r4, lbl_80375DA4(r0)
    clrlwi r0, r3, 24
    cmplw r0, r5
    stb r3, lbl_80375DA3(r0)
    ble L_80147E60
    stb r5, lbl_80375DA0(r0)
    L_80147E60:
    lwz r0, lbl_80375DA8(r0)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80147EB4
    lwz r0, lbl_803753B0(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_80147E90
    bl fn_8016AB5C
    clrlwi. r0, r3, 24
    bne L_80147E90
    bl fn_8011B608
    clrlwi. r0, r3, 24
    beq L_80147EA0
    L_80147E90:
    li r0, 0x64
    stb r0, lbl_80375DA2(r0)
    stb r0, lbl_80375DA5(r0)
    b L_80147EC0
    L_80147EA0:
    li r3, 0x37
    li r0, 0x87
    stb r3, lbl_80375DA2(r0)
    stb r0, lbl_80375DA5(r0)
    b L_80147EC0
    L_80147EB4:
    li r0, 0x64
    stb r0, lbl_80375DA2(r0)
    stb r0, lbl_80375DA5(r0)
    L_80147EC0:
    bl fn_800B4450
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80147EE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802802C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802802C8@l
    addi r3, r3, 0x326
    stw r31, 0xc(r1)
    bl fn_800B3ABC
    li r3, 0x0
    bl fn_800B3944
    bl fn_800B3940
    lis r3, lbl_802802C8@ha
    addi r3, r3, lbl_802802C8@l
    addi r3, r3, 0x326
    bl fn_800B2E68
    lis r3, lbl_802802C8@ha
    addi r3, r3, lbl_802802C8@l
    addi r3, r3, 0x314
    bl fn_8003FE6C
    mr r31, r3
    b L_80147F58
    L_80147F34:
    lwz r3, 0x0(r31)
    mr r4, r31
    bl fn_8000D514
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L_80147F54
    li r31, 0x0
    b L_80147F58
    L_80147F54:
    add r31, r31, r0
    L_80147F58:
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L_80147F6C
    li r0, 0x0
    b L_80147F70
    L_80147F6C:
    add r0, r31, r0
    L_80147F70:
    cmplwi r0, 0x0
    bne L_80147F34
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80375D98(r0)
    stb r3, lbl_80375D9A(r0)
    stb r3, lbl_80375D9C(r0)
    stb r3, lbl_80375D9E(r0)
    stb r3, lbl_80375DA0(r0)
    stb r3, lbl_80375DA1(r0)
    stb r3, lbl_80375DA2(r0)
    stb r3, lbl_80375DA3(r0)
    stb r3, lbl_80375DA4(r0)
    stb r3, lbl_80375DA5(r0)
    stb r0, lbl_80375DA6(r0)
    bl fn_80212530
    cmplwi r3, 0x1
    bne L_80147FC4
    li r3, 0x1
    bl fn_800B2E3C
    b L_80147FCC
    L_80147FC4:
    li r3, 0x0
    bl fn_800B2E3C
    L_80147FCC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80147FE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800B5444
    bl fn_800B44FC
    lis r3, fn_800B4430@ha
    addi r3, r3, fn_800B4430@l
    bl fn_80218D64
    clrlwi. r0, r31, 24
    beq L_801480EC
    lis r3, lbl_802802C8@ha
    addi r3, r3, lbl_802802C8@l
    addi r3, r3, 0x326
    bl fn_800B3ABC
    li r3, 0x0
    bl fn_800B3944
    bl fn_800B3940
    lis r3, lbl_802802C8@ha
    addi r3, r3, lbl_802802C8@l
    addi r3, r3, 0x326
    bl fn_800B2E68
    lis r3, lbl_802802C8@ha
    addi r3, r3, lbl_802802C8@l
    addi r3, r3, 0x314
    bl fn_8003FE6C
    mr r31, r3
    b L_80148078
    L_80148054:
    lwz r3, 0x0(r31)
    mr r4, r31
    bl fn_8000D514
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L_80148074
    li r31, 0x0
    b L_80148078
    L_80148074:
    add r31, r31, r0
    L_80148078:
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L_8014808C
    li r0, 0x0
    b L_80148090
    L_8014808C:
    add r0, r31, r0
    L_80148090:
    cmplwi r0, 0x0
    bne L_80148054
    li r3, 0x64
    li r0, 0x0
    stb r3, lbl_80375D98(r0)
    stb r3, lbl_80375D9A(r0)
    stb r3, lbl_80375D9C(r0)
    stb r3, lbl_80375D9E(r0)
    stb r3, lbl_80375DA0(r0)
    stb r3, lbl_80375DA1(r0)
    stb r3, lbl_80375DA2(r0)
    stb r3, lbl_80375DA3(r0)
    stb r3, lbl_80375DA4(r0)
    stb r3, lbl_80375DA5(r0)
    stb r0, lbl_80375DA6(r0)
    bl fn_80212530
    cmplwi r3, 0x1
    bne L_801480E4
    li r3, 0x1
    bl fn_800B2E3C
    b L_801480EC
    L_801480E4:
    li r3, 0x0
    bl fn_800B2E3C
    L_801480EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80148100(...) {
    nofralloc
    clrlwi. r3, r3, 24
    lwz r0, lbl_80375DA8(r0)
    rlwinm r3, r0, 0, 31, 29
    beq L_80148114
    ori r3, r0, 0x2
    L_80148114:
    stw r3, lbl_80375DA8(r0)
    blr
}

asm void fn_8014811C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80339F08@ha
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    addi r30, r4, lbl_80339F08@l
    li r29, 0x0
    addi r28, r30, 0x0
    extsh r31, r26
    L_80148144:
    lbz r3, 0xc(r28)
    clrlwi. r0, r3, 31
    beq L_80148204
    extsh. r0, r26
    bgt L_80148170
    mr r3, r28
    lwz r12, 0x8(r28)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_80148204
    L_80148170:
    rlwinm. r0, r3, 0, 28, 28
    bne L_80148204
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_80148194
    rlwinm. r0, r4, 0, 13, 13
    bne L_80148194
    li r3, 0x1
    L_80148194:
    clrlwi. r0, r3, 24
    beq L_801481A4
    lfs f2, lbl_80378B38(r0)
    b L_801481A8
    L_801481A4:
    lfs f2, lbl_80378B3C(r0)
    L_801481A8:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L_801481E0
    li r4, 0x1
    L_801481E0:
    lbz r3, 0x16(r28)
    li r0, 0x0
    stb r3, 0x28(r28)
    stb r0, 0x29(r28)
    sth r4, 0x2e(r28)
    sth r0, 0x2c(r28)
    lbz r0, 0xc(r28)
    ori r0, r0, 0x8
    stb r0, 0xc(r28)
    L_80148204:
    addi r29, r29, 0x1
    addi r28, r28, 0x30
    cmpwi r29, 0x4
    blt L_80148144
    li r29, 0x0
    addi r28, r30, 0xc0
    L_8014821C:
    lbz r3, 0xc(r28)
    clrlwi. r0, r3, 31
    beq L_801482DC
    extsh. r0, r26
    bgt L_80148248
    mr r3, r28
    lwz r12, 0x8(r28)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_801482DC
    L_80148248:
    rlwinm. r0, r3, 0, 28, 28
    bne L_801482DC
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_8014826C
    rlwinm. r0, r4, 0, 13, 13
    bne L_8014826C
    li r3, 0x1
    L_8014826C:
    clrlwi. r0, r3, 24
    beq L_8014827C
    lfs f2, lbl_80378B38(r0)
    b L_80148280
    L_8014827C:
    lfs f2, lbl_80378B3C(r0)
    L_80148280:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r4, r0
    bgt L_801482B8
    li r4, 0x1
    L_801482B8:
    lbz r3, 0x16(r28)
    li r0, 0x0
    stb r3, 0x28(r28)
    stb r0, 0x29(r28)
    sth r4, 0x2e(r28)
    sth r0, 0x2c(r28)
    lbz r0, 0xc(r28)
    ori r0, r0, 0x8
    stb r0, 0xc(r28)
    L_801482DC:
    addi r29, r29, 0x1
    addi r28, r28, 0x30
    cmpwi r29, 0xa
    blt L_8014821C
    addi r27, r30, 0x2a0
    li r29, 0x0
    mr r28, r27
    L_801482F8:
    lbz r3, 0xc(r28)
    clrlwi. r0, r3, 31
    beq L_801483B8
    extsh. r0, r26
    bgt L_80148324
    mr r3, r28
    lwz r12, 0x8(r28)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_801483B8
    L_80148324:
    rlwinm. r0, r3, 0, 28, 28
    bne L_801483B8
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_80148348
    rlwinm. r0, r4, 0, 13, 13
    bne L_80148348
    li r3, 0x1
    L_80148348:
    clrlwi. r0, r3, 24
    beq L_80148358
    lfs f2, lbl_80378B38(r0)
    b L_8014835C
    L_80148358:
    lfs f2, lbl_80378B3C(r0)
    L_8014835C:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r4, r0
    bgt L_80148394
    li r4, 0x1
    L_80148394:
    lbz r3, 0x16(r28)
    li r0, 0x0
    stb r3, 0x28(r28)
    stb r0, 0x29(r28)
    sth r4, 0x2e(r28)
    sth r0, 0x2c(r28)
    lbz r0, 0xc(r28)
    ori r0, r0, 0x8
    stb r0, 0xc(r28)
    L_801483B8:
    addi r29, r29, 0x1
    addi r28, r28, 0x30
    cmpwi r29, 0x1c
    blt L_801482F8
    lis r3, lbl_802802C8@ha
    li r29, 0x0
    addi r3, r3, lbl_802802C8@l
    addi r31, r3, 0x8a
    L_801483D8:
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L_8014845C
    lwz r3, 0x0(r27)
    mr r4, r31
    lwz r5, 0x0(r3)
    b L_80148450
    L_801483F4:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_80148434
    extsb. r0, r29
    blt L_8014845C
    mulli r0, r0, 0x30
    addi r3, r30, 0x2a0
    add r3, r3, r0
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    beq L_8014845C
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_8014845C
    L_80148434:
    lbz r0, 0x0(r5)
    extsb r3, r3
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    extsb r0, r0
    cmpw r3, r0
    bne L_8014845C
    L_80148450:
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_801483F4
    L_8014845C:
    addi r29, r29, 0x1
    addi r27, r27, 0x30
    cmpwi r29, 0x1c
    blt L_801483D8
    bl fn_800B3698
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80148484(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsb. r0, r3
    blt L_8014857C
    extsb r0, r3
    lis r3, lbl_8033A1A8@ha
    mulli r6, r0, 0x30
    addi r3, r3, lbl_8033A1A8@l
    add r7, r3, r6
    lbzu r5, 0xc(r7)
    clrlwi. r0, r5, 31
    beq L_8014857C
    extsh. r0, r4
    bgt L_801484D8
    add r3, r3, r6
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_8014857C
    L_801484D8:
    rlwinm. r0, r5, 0, 28, 28
    bne L_8014857C
    lwz r5, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r5, 0, 13, 14
    beq L_801484FC
    rlwinm. r0, r5, 0, 13, 13
    bne L_801484FC
    li r3, 0x1
    L_801484FC:
    clrlwi. r0, r3, 24
    beq L_8014850C
    lfs f2, lbl_80378B38(r0)
    b L_80148510
    L_8014850C:
    lfs f2, lbl_80378B3C(r0)
    L_80148510:
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L_8014854C
    li r5, 0x1
    L_8014854C:
    lis r3, lbl_8033A1A8@ha
    li r0, 0x0
    addi r3, r3, lbl_8033A1A8@l
    add r4, r3, r6
    lbz r3, 0x16(r4)
    stb r3, 0x28(r4)
    stb r0, 0x29(r4)
    sth r5, 0x2e(r4)
    sth r0, 0x2c(r4)
    lbz r0, 0x0(r7)
    ori r0, r0, 0x8
    stb r0, 0x0(r7)
    L_8014857C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014858C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f1, 0x0(r4)
    stw r0, 0x14(r1)
    lfs f2, 0x4(r4)
    lfs f3, 0x8(r4)
    mr r4, r5
    bl fn_801485BC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801485BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f3
    stfd f30, 0x10(r1)
    fmr f30, f2
    stfd f29, 0x8(r1)
    fmr f29, f1
    bl fn_80148640
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_801485F8
    li r3, -0x1
    b L_80148624
    L_801485F8:
    clrlwi r0, r3, 24
    lis r4, lbl_8033A1A8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_8033A1A8@l
    add r4, r0, r5
    stfs f29, 0x1c(r4)
    stfs f30, 0x20(r4)
    stfs f31, 0x24(r4)
    lbz r0, 0xc(r4)
    ori r0, r0, 0x2
    stb r0, 0xc(r4)
    L_80148624:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lfd f30, 0x10(r1)
    lfd f29, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80148640(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8033A1A8@ha
    stw r0, 0x24(r1)
    li r0, 0x4
    addi r5, r5, lbl_8033A1A8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    li r4, 0x0
    mtctr r0
    L_80148670:
    lbz r0, 0xc(r5)
    clrlwi. r0, r0, 31
    bne L_80148684
    extsb r31, r4
    b L_8014873C
    L_80148684:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L_801486A0
    extsb r31, r4
    b L_8014873C
    L_801486A0:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L_801486BC
    extsb r31, r4
    b L_8014873C
    L_801486BC:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L_801486D8
    extsb r31, r4
    b L_8014873C
    L_801486D8:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L_801486F4
    extsb r31, r4
    b L_8014873C
    L_801486F4:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L_80148710
    extsb r31, r4
    b L_8014873C
    L_80148710:
    lbz r0, 0x3c(r5)
    addi r4, r4, 0x1
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    bne L_8014872C
    extsb r31, r4
    b L_8014873C
    L_8014872C:
    addi r5, r5, 0x30
    addi r4, r4, 0x1
    bdnz L_80148670
    li r31, -0x1
    L_8014873C:
    extsb r0, r31
    cmpwi r0, -0x1
    bne L_80148750
    li r3, -0x1
    b L_80148944
    L_80148750:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_80148764
    li r3, -0x1
    b L_80148944
    L_80148764:
    clrlwi r0, r31, 24
    lis r4, lbl_8033A1A8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_8033A1A8@l
    add r30, r0, r5
    bl fn_8000D3E4
    lbz r0, 0x5(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x1
    beq L_801487D0
    bge L_8014879C
    cmpwi r0, 0x0
    bge L_801487A8
    b L_8014881C
    L_8014879C:
    cmpwi r0, 0x3
    bge L_8014881C
    b L_801487F8
    L_801487A8:
    cmplwi r30, 0x0
    beq L_8014881C
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C754@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029C754@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L_8014881C
    L_801487D0:
    cmplwi r30, 0x0
    beq L_8014881C
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C6E4@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029C6E4@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L_8014881C
    L_801487F8:
    cmplwi r30, 0x0
    beq L_8014881C
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C674@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029C674@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    L_8014881C:
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xc(r30)
    lbz r0, 0x6(r3)
    stb r0, 0xd(r30)
    lbz r0, 0x7(r3)
    stb r0, 0xe(r30)
    stb r4, 0xf(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8014884C
    b L_80148850
    L_8014884C:
    lbz r4, 0xc(r3)
    L_80148850:
    stb r4, 0x10(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148868
    li r0, 0x0
    b L_8014886C
    L_80148868:
    lha r0, 0x10(r3)
    L_8014886C:
    sth r0, 0x12(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148884
    li r0, 0x3e8
    b L_80148888
    L_80148884:
    lhz r0, 0x12(r3)
    L_80148888:
    sth r0, 0x14(r30)
    li r0, 0x64
    li r4, 0x0
    stb r0, 0x16(r30)
    stb r4, 0x17(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801488AC
    b L_801488B0
    L_801488AC:
    lbz r4, 0xf(r3)
    L_801488B0:
    clrlwi r3, r4, 24
    addi r0, r3, 0x1
    cmpwi r0, 0xff
    ble L_801488C4
    li r0, 0xff
    L_801488C4:
    cmpwi r0, 0x0
    bne L_801488D0
    li r0, 0x1
    L_801488D0:
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    stb r0, 0x11(r30)
    rlwinm. r0, r4, 0, 13, 14
    stb r29, 0x16(r30)
    beq L_801488F4
    rlwinm. r0, r4, 0, 13, 13
    bne L_801488F4
    li r3, 0x1
    L_801488F4:
    clrlwi. r0, r3, 24
    beq L_80148904
    lfs f1, lbl_80378B38(r0)
    b L_80148908
    L_80148904:
    lfs f1, lbl_80378B3C(r0)
    L_80148908:
    lfs f0, lbl_80378B28(r0)
    fdivs f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh. r5, r0
    bgt L_80148928
    li r5, 0x1
    L_80148928:
    lbz r4, 0x16(r30)
    li r0, 0x0
    mr r3, r31
    stb r4, 0x28(r30)
    stb r29, 0x29(r30)
    sth r5, 0x2e(r30)
    sth r0, 0x2c(r30)
    L_80148944:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80148960(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80339FC8@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r4, lbl_80339FC8@l
    stw r29, 0x24(r1)
    li r29, 0x0
    stw r28, 0x20(r1)
    mr r28, r3
    extsh r31, r28
    L_80148990:
    lbz r3, 0xc(r30)
    clrlwi. r0, r3, 31
    beq L_80148A50
    extsh. r0, r28
    bgt L_801489BC
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_80148A50
    L_801489BC:
    rlwinm. r0, r3, 0, 28, 28
    bne L_80148A50
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_801489E0
    rlwinm. r0, r4, 0, 13, 13
    bne L_801489E0
    li r3, 0x1
    L_801489E0:
    clrlwi. r0, r3, 24
    beq L_801489F0
    lfs f2, lbl_80378B38(r0)
    b L_801489F4
    L_801489F0:
    lfs f2, lbl_80378B3C(r0)
    L_801489F4:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L_80148A2C
    li r4, 0x1
    L_80148A2C:
    lbz r3, 0x16(r30)
    li r0, 0x0
    stb r3, 0x28(r30)
    stb r0, 0x29(r30)
    sth r4, 0x2e(r30)
    sth r0, 0x2c(r30)
    lbz r0, 0xc(r30)
    ori r0, r0, 0x8
    stb r0, 0xc(r30)
    L_80148A50:
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0xa
    blt L_80148990
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80148A80(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80339FC8@ha
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r31, r4
    li r28, 0x0
    addi r29, r5, lbl_80339FC8@l
    L_80148AA4:
    clrlwi r0, r28, 24
    li r30, 0x0
    mulli r0, r0, 0x30
    add r27, r29, r0
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L_80148AE0
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80148AE0
    li r30, 0x1
    L_80148AE0:
    clrlwi. r0, r30, 24
    beq L_80148B10
    mr r3, r26
    bl fn_8000D3E4
    lwz r4, 0x0(r27)
    mr r30, r3
    lwz r3, 0x0(r4)
    bl fn_8000D3E4
    cmplw r30, r3
    bne L_80148B10
    extsb r3, r28
    b L_80148B20
    L_80148B10:
    addi r28, r28, 0x1
    cmpwi r28, 0xa
    blt L_80148AA4
    li r3, -0x1
    L_80148B20:
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_80148BF8
    clrlwi r0, r3, 24
    lis r3, lbl_80339FC8@ha
    mulli r4, r0, 0x30
    extsh. r0, r31
    addi r0, r3, lbl_80339FC8@l
    add r3, r0, r4
    bgt L_80148B5C
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_80148BF8
    L_80148B5C:
    lbz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80148BF8
    lwz r5, lbl_80376554(r0)
    li r4, 0x0
    rlwinm. r0, r5, 0, 13, 14
    beq L_80148B84
    rlwinm. r0, r5, 0, 13, 13
    bne L_80148B84
    li r4, 0x1
    L_80148B84:
    clrlwi. r0, r4, 24
    beq L_80148B94
    lfs f2, lbl_80378B38(r0)
    b L_80148B98
    L_80148B94:
    lfs f2, lbl_80378B3C(r0)
    L_80148B98:
    extsh r4, r31
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L_80148BD4
    li r5, 0x1
    L_80148BD4:
    lbz r4, 0x16(r3)
    li r0, 0x0
    stb r4, 0x28(r3)
    stb r0, 0x29(r3)
    sth r5, 0x2e(r3)
    sth r0, 0x2c(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x8
    stb r0, 0xc(r3)
    L_80148BF8:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80148C0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f3
    stfd f30, 0x10(r1)
    fmr f30, f2
    stfd f29, 0x8(r1)
    fmr f29, f1
    bl fn_80148C84
    extsb. r0, r3
    blt L_80148C68
    extsb r0, r3
    lis r4, lbl_80339FC8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_80339FC8@l
    add r4, r0, r5
    stfs f29, 0x1c(r4)
    stfs f30, 0x20(r4)
    stfs f31, 0x24(r4)
    lbz r0, 0xc(r4)
    ori r0, r0, 0x2
    stb r0, 0xc(r4)
    L_80148C68:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lfd f30, 0x10(r1)
    lfd f29, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80148C84(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80339FC8@ha
    stw r0, 0x34(r1)
    addi r6, r6, lbl_80339FC8@l
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r5
    stw r28, 0x20(r1)
    mr r28, r4
    lbz r0, 0xc(r6)
    clrlwi. r0, r0, 31
    bne L_80148CC4
    li r31, 0x0
    b L_80148D9C
    L_80148CC4:
    lbz r0, 0x3c(r6)
    addi r4, r6, 0x30
    clrlwi. r0, r0, 31
    bne L_80148CDC
    li r31, 0x1
    b L_80148D9C
    L_80148CDC:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148CF4
    li r31, 0x2
    b L_80148D9C
    L_80148CF4:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148D0C
    li r31, 0x3
    b L_80148D9C
    L_80148D0C:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148D24
    li r31, 0x4
    b L_80148D9C
    L_80148D24:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148D3C
    li r31, 0x5
    b L_80148D9C
    L_80148D3C:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148D54
    li r31, 0x6
    b L_80148D9C
    L_80148D54:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148D6C
    li r31, 0x7
    b L_80148D9C
    L_80148D6C:
    lbz r0, 0x3c(r4)
    addi r4, r4, 0x30
    clrlwi. r0, r0, 31
    bne L_80148D84
    li r31, 0x8
    b L_80148D9C
    L_80148D84:
    lbz r0, 0x3c(r4)
    clrlwi. r0, r0, 31
    bne L_80148D98
    li r31, 0x9
    b L_80148D9C
    L_80148D98:
    li r31, -0x1
    L_80148D9C:
    extsb. r0, r31
    blt L_80148FA8
    clrlwi r0, r31, 24
    lis r4, lbl_80339FC8@ha
    mulli r5, r0, 0x30
    addi r0, r4, lbl_80339FC8@l
    add r30, r0, r5
    bl fn_8000D3E4
    lbz r0, 0x5(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x1
    beq L_80148E10
    bge L_80148DDC
    cmpwi r0, 0x0
    bge L_80148DE8
    b L_80148E5C
    L_80148DDC:
    cmpwi r0, 0x3
    bge L_80148E5C
    b L_80148E38
    L_80148DE8:
    cmplwi r30, 0x0
    beq L_80148E5C
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C754@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029C754@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L_80148E5C
    L_80148E10:
    cmplwi r30, 0x0
    beq L_80148E5C
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C6E4@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029C6E4@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    b L_80148E5C
    L_80148E38:
    cmplwi r30, 0x0
    beq L_80148E5C
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C674@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r30)
    addi r0, r4, lbl_8029C674@l
    stw r3, 0x0(r30)
    stw r0, 0x8(r30)
    L_80148E5C:
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xc(r30)
    lbz r0, 0x6(r3)
    stb r0, 0xd(r30)
    lbz r0, 0x7(r3)
    stb r0, 0xe(r30)
    stb r4, 0xf(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148E8C
    b L_80148E90
    L_80148E8C:
    lbz r4, 0xc(r3)
    L_80148E90:
    stb r4, 0x10(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148EA8
    li r0, 0x0
    b L_80148EAC
    L_80148EA8:
    lha r0, 0x10(r3)
    L_80148EAC:
    sth r0, 0x12(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148EC4
    li r0, 0x3e8
    b L_80148EC8
    L_80148EC4:
    lhz r0, 0x12(r3)
    L_80148EC8:
    sth r0, 0x14(r30)
    li r0, 0x64
    li r4, 0x0
    stb r0, 0x16(r30)
    stb r4, 0x17(r30)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80148EEC
    b L_80148EF0
    L_80148EEC:
    lbz r4, 0xf(r3)
    L_80148EF0:
    clrlwi r3, r4, 24
    addi r0, r3, 0x1
    cmpwi r0, 0xff
    ble L_80148F04
    li r0, 0xff
    L_80148F04:
    cmpwi r0, 0x0
    bne L_80148F10
    li r0, 0x1
    L_80148F10:
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    stb r0, 0x11(r30)
    rlwinm. r0, r4, 0, 13, 14
    stb r3, 0x16(r30)
    beq L_80148F34
    rlwinm. r0, r4, 0, 13, 13
    bne L_80148F34
    li r3, 0x1
    L_80148F34:
    clrlwi. r0, r3, 24
    beq L_80148F44
    lfs f2, lbl_80378B38(r0)
    b L_80148F48
    L_80148F44:
    lfs f2, lbl_80378B3C(r0)
    L_80148F48:
    extsh r3, r29
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L_80148F84
    li r5, 0x1
    L_80148F84:
    lbz r4, 0x16(r30)
    li r3, 0x0
    li r0, 0x40
    stb r4, 0x28(r30)
    stb r28, 0x29(r30)
    sth r5, 0x2e(r30)
    sth r3, 0x2c(r30)
    stb r0, 0xe(r30)
    stb r0, 0xf(r30)
    L_80148FA8:
    lwz r0, 0x34(r1)
    mr r3, r31
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80148FCC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80339F08@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    li r31, 0x0
    stw r30, 0x28(r1)
    extsh r30, r3
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    addi r28, r4, lbl_80339F08@l
    L_80148FF8:
    lbz r0, 0xc(r28)
    clrlwi. r0, r0, 31
    beq L_801490B4
    mr r3, r28
    lwz r12, 0x8(r28)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801490B4
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_8014903C
    rlwinm. r0, r4, 0, 13, 13
    bne L_8014903C
    li r3, 0x1
    L_8014903C:
    clrlwi. r0, r3, 24
    beq L_8014904C
    lfs f2, lbl_80378B38(r0)
    b L_80149050
    L_8014904C:
    lfs f2, lbl_80378B3C(r0)
    L_80149050:
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r29, r0
    bgt L_80149088
    li r29, 0x1
    L_80149088:
    mr r3, r28
    lwz r12, 0x8(r28)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lbz r3, 0x2a(r28)
    li r0, 0x0
    stb r0, 0x28(r28)
    stb r3, 0x29(r28)
    sth r29, 0x2e(r28)
    sth r0, 0x2c(r28)
    L_801490B4:
    addi r31, r31, 0x1
    addi r28, r28, 0x30
    cmpwi r31, 0x4
    blt L_80148FF8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801490E4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80339F08@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r4, lbl_80339F08@l
    stw r29, 0x24(r1)
    li r29, 0x0
    stw r28, 0x20(r1)
    mr r28, r3
    extsh r31, r28
    L_80149114:
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L_80149210
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_80149210
    extsh. r0, r28
    bgt L_80149170
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80149158
    lbz r0, 0x16(r30)
    stb r0, 0x2a(r30)
    L_80149158:
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    b L_80149210
    L_80149170:
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80149210
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_80149198
    rlwinm. r0, r4, 0, 13, 13
    bne L_80149198
    li r3, 0x1
    L_80149198:
    clrlwi. r0, r3, 24
    beq L_801491A8
    lfs f2, lbl_80378B38(r0)
    b L_801491AC
    L_801491A8:
    lfs f2, lbl_80378B3C(r0)
    L_801491AC:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L_801491E4
    li r4, 0x1
    L_801491E4:
    lbz r3, 0x16(r30)
    li r0, 0x0
    stb r3, 0x2a(r30)
    lbz r3, 0x16(r30)
    stb r3, 0x28(r30)
    stb r0, 0x29(r30)
    sth r4, 0x2e(r30)
    sth r0, 0x2c(r30)
    lbz r0, 0xc(r30)
    ori r0, r0, 0x4
    stb r0, 0xc(r30)
    L_80149210:
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x4
    blt L_80149114
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80149240(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80339F08@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r4, lbl_80339F08@l
    stw r29, 0x24(r1)
    li r29, 0x0
    stw r28, 0x20(r1)
    mr r28, r3
    extsh r31, r28
    L_80149270:
    lbz r3, 0xc(r30)
    clrlwi. r0, r3, 31
    beq L_80149330
    extsh. r0, r28
    bgt L_8014929C
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_80149330
    L_8014929C:
    rlwinm. r0, r3, 0, 28, 28
    bne L_80149330
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_801492C0
    rlwinm. r0, r4, 0, 13, 13
    bne L_801492C0
    li r3, 0x1
    L_801492C0:
    clrlwi. r0, r3, 24
    beq L_801492D0
    lfs f2, lbl_80378B38(r0)
    b L_801492D4
    L_801492D0:
    lfs f2, lbl_80378B3C(r0)
    L_801492D4:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378B20(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L_8014930C
    li r4, 0x1
    L_8014930C:
    lbz r3, 0x16(r30)
    li r0, 0x0
    stb r3, 0x28(r30)
    stb r0, 0x29(r30)
    sth r4, 0x2e(r30)
    sth r0, 0x2c(r30)
    lbz r0, 0xc(r30)
    ori r0, r0, 0x8
    stb r0, 0xc(r30)
    L_80149330:
    addi r29, r29, 0x1
    addi r30, r30, 0x30
    cmpwi r29, 0x4
    blt L_80149270
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80149360(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80339F08@ha
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r26, r3
    mr r31, r4
    li r28, 0x0
    addi r29, r5, lbl_80339F08@l
    L_80149384:
    clrlwi r0, r28, 24
    li r30, 0x0
    mulli r0, r0, 0x30
    add r27, r29, r0
    lbz r0, 0xc(r27)
    clrlwi. r0, r0, 31
    beq L_801493C0
    mr r3, r27
    lwz r12, 0x8(r27)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801493C0
    li r30, 0x1
    L_801493C0:
    clrlwi. r0, r30, 24
    beq L_801493F0
    mr r3, r26
    bl fn_8000D3E4
    lwz r4, 0x0(r27)
    mr r30, r3
    lwz r3, 0x0(r4)
    bl fn_8000D3E4
    cmplw r30, r3
    bne L_801493F0
    extsb r3, r28
    b L_80149400
    L_801493F0:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L_80149384
    li r3, -0x1
    L_80149400:
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_801494D8
    clrlwi r0, r3, 24
    lis r3, lbl_80339F08@ha
    mulli r4, r0, 0x30
    extsh. r0, r31
    addi r0, r3, lbl_80339F08@l
    add r3, r0, r4
    bgt L_8014943C
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_801494D8
    L_8014943C:
    lbz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_801494D8
    lwz r5, lbl_80376554(r0)
    li r4, 0x0
    rlwinm. r0, r5, 0, 13, 14
    beq L_80149464
    rlwinm. r0, r5, 0, 13, 13
    bne L_80149464
    li r4, 0x1
    L_80149464:
    clrlwi. r0, r4, 24
    beq L_80149474
    lfs f2, lbl_80378B38(r0)
    b L_80149478
    L_80149474:
    lfs f2, lbl_80378B3C(r0)
    L_80149478:
    extsh r4, r31
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L_801494B4
    li r5, 0x1
    L_801494B4:
    lbz r4, 0x16(r3)
    li r0, 0x0
    stb r4, 0x28(r3)
    stb r0, 0x29(r3)
    sth r5, 0x2e(r3)
    sth r0, 0x2c(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x8
    stb r0, 0xc(r3)
    L_801494D8:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801494EC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r27, r3
    clrlwi r0, r27, 24
    lis r3, lbl_80339F08@ha
    mulli r0, r0, 0x30
    mr r28, r4
    addi r25, r3, lbl_80339F08@l
    mr r29, r5
    mr r30, r6
    li r24, 0x0
    add r31, r25, r0
    L_80149524:
    clrlwi r0, r24, 24
    li r26, 0x0
    mulli r0, r0, 0x30
    add r23, r25, r0
    lbz r0, 0xc(r23)
    clrlwi. r0, r0, 31
    beq L_80149560
    mr r3, r23
    lwz r12, 0x8(r23)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80149560
    li r26, 0x1
    L_80149560:
    clrlwi. r0, r26, 24
    beq L_80149590
    mr r3, r28
    bl fn_8000D3E4
    lwz r4, 0x0(r23)
    mr r26, r3
    lwz r3, 0x0(r4)
    bl fn_8000D3E4
    cmplw r26, r3
    bne L_80149590
    extsb r0, r24
    b L_801495A0
    L_80149590:
    addi r24, r24, 0x1
    cmpwi r24, 0x4
    blt L_80149524
    li r0, -0x1
    L_801495A0:
    extsb r0, r0
    cmpwi r0, -0x1
    beq L_801495B4
    li r3, -0x1
    b L_801497EC
    L_801495B4:
    lbz r0, 0xc(r31)
    li r26, 0x0
    clrlwi. r0, r0, 31
    beq L_801495E4
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801495E4
    li r26, 0x1
    L_801495E4:
    clrlwi. r0, r26, 24
    beq L_80149600
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_80149600:
    mr r3, r28
    bl fn_8000D3E4
    lbz r0, 0x5(r3)
    clrlwi r0, r0, 30
    cmpwi r0, 0x1
    beq L_8014965C
    bge L_80149628
    cmpwi r0, 0x0
    bge L_80149634
    b L_801496A8
    L_80149628:
    cmpwi r0, 0x3
    bge L_801496A8
    b L_80149684
    L_80149634:
    cmplwi r31, 0x0
    beq L_801496A8
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C754@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r31)
    addi r0, r4, lbl_8029C754@l
    stw r3, 0x0(r31)
    stw r0, 0x8(r31)
    b L_801496A8
    L_8014965C:
    cmplwi r31, 0x0
    beq L_801496A8
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C6E4@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r31)
    addi r0, r4, lbl_8029C6E4@l
    stw r3, 0x0(r31)
    stw r0, 0x8(r31)
    b L_801496A8
    L_80149684:
    cmplwi r31, 0x0
    beq L_801496A8
    lis r5, lbl_8029C7C4@ha
    lis r4, lbl_8029C674@ha
    addi r0, r5, lbl_8029C7C4@l
    stw r0, 0x8(r31)
    addi r0, r4, lbl_8029C674@l
    stw r3, 0x0(r31)
    stw r0, 0x8(r31)
    L_801496A8:
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xc(r31)
    lbz r0, 0x6(r3)
    stb r0, 0xd(r31)
    lbz r0, 0x7(r3)
    stb r0, 0xe(r31)
    stb r4, 0xf(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801496D8
    b L_801496DC
    L_801496D8:
    lbz r4, 0xc(r3)
    L_801496DC:
    stb r4, 0x10(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801496F4
    li r0, 0x0
    b L_801496F8
    L_801496F4:
    lha r0, 0x10(r3)
    L_801496F8:
    sth r0, 0x12(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80149710
    li r0, 0x3e8
    b L_80149714
    L_80149710:
    lhz r0, 0x12(r3)
    L_80149714:
    sth r0, 0x14(r31)
    li r0, 0x64
    li r4, 0x0
    stb r0, 0x16(r31)
    stb r4, 0x17(r31)
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80149738
    b L_8014973C
    L_80149738:
    lbz r4, 0xf(r3)
    L_8014973C:
    clrlwi r3, r4, 24
    addi r0, r3, 0x1
    cmpwi r0, 0xff
    ble L_80149750
    li r0, 0xff
    L_80149750:
    cmpwi r0, 0x0
    bne L_8014975C
    li r0, 0x1
    L_8014975C:
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    stb r0, 0x11(r31)
    rlwinm. r0, r4, 0, 13, 14
    stb r3, 0x16(r31)
    beq L_80149780
    rlwinm. r0, r4, 0, 13, 13
    bne L_80149780
    li r3, 0x1
    L_80149780:
    clrlwi. r0, r3, 24
    beq L_80149790
    lfs f2, lbl_80378B38(r0)
    b L_80149794
    L_80149790:
    lfs f2, lbl_80378B3C(r0)
    L_80149794:
    extsh r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L_801497D0
    li r5, 0x1
    L_801497D0:
    lbz r4, 0x16(r31)
    li r0, 0x0
    extsb r3, r27
    stb r4, 0x28(r31)
    stb r29, 0x29(r31)
    sth r5, 0x2e(r31)
    sth r0, 0x2c(r31)
    L_801497EC:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80149800(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80339F08@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    li r27, 0x0
    addi r28, r5, lbl_80339F08@l
    L_80149824:
    clrlwi r0, r27, 24
    li r29, 0x0
    mulli r0, r0, 0x30
    add r26, r28, r0
    lbz r0, 0xc(r26)
    clrlwi. r0, r0, 31
    beq L_80149860
    mr r3, r26
    lwz r12, 0x8(r26)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80149860
    li r29, 0x1
    L_80149860:
    clrlwi. r0, r29, 24
    beq L_80149890
    mr r3, r30
    bl fn_8000D3E4
    lwz r4, 0x0(r26)
    mr r29, r3
    lwz r3, 0x0(r4)
    bl fn_8000D3E4
    cmplw r29, r3
    bne L_80149890
    extsb r0, r27
    b L_801498A0
    L_80149890:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_80149824
    li r0, -0x1
    L_801498A0:
    extsb r0, r0
    cmpwi r0, -0x1
    beq L_801498B4
    li r3, -0x1
    b L_80149940
    L_801498B4:
    lis r3, lbl_80339F08@ha
    addi r3, r3, lbl_80339F08@l
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    bne L_801498D0
    li r3, 0x0
    b L_80149918
    L_801498D0:
    addi r3, r3, 0x30
    lbz r0, 0xc(r3)
    clrlwi. r0, r0, 31
    bne L_801498E8
    li r3, 0x1
    b L_80149918
    L_801498E8:
    lbz r0, 0x3c(r3)
    addi r3, r3, 0x30
    clrlwi. r0, r0, 31
    bne L_80149900
    li r3, 0x2
    b L_80149918
    L_80149900:
    lbz r0, 0x3c(r3)
    clrlwi. r0, r0, 31
    bne L_80149914
    li r3, 0x3
    b L_80149918
    L_80149914:
    li r3, -0x1
    L_80149918:
    extsb r0, r3
    cmpwi r0, -0x1
    bne L_8014992C
    li r3, -0x1
    b L_80149940
    L_8014992C:
    mr r4, r30
    mr r6, r31
    clrlwi r3, r3, 24
    li r5, 0x64
    bl fn_801494EC
    L_80149940:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80149954(...) {
    nofralloc
    stwu r1, -0x20(r1)
    li r6, 0x0
    lwz r7, lbl_80376554(r0)
    rlwinm. r0, r7, 0, 13, 14
    beq L_80149974
    rlwinm. r0, r7, 0, 13, 13
    bne L_80149974
    li r6, 0x1
    L_80149974:
    clrlwi. r0, r6, 24
    beq L_80149984
    lfs f2, lbl_80378B38(r0)
    b L_80149988
    L_80149984:
    lfs f2, lbl_80378B3C(r0)
    L_80149988:
    extsh r5, r5
    lis r0, 0x4330
    xoris r5, r5, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r5, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r6, r0
    bgt L_801499C4
    li r6, 0x1
    L_801499C4:
    lbz r5, 0x16(r3)
    li r0, 0x0
    stb r5, 0x28(r3)
    stb r4, 0x29(r3)
    sth r6, 0x2e(r3)
    sth r0, 0x2c(r3)
    addi r1, r1, 0x20
    blr
}

asm void fn_801499E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r12, 0x8(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80149AB0
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_80149A34
    rlwinm. r0, r4, 0, 13, 13
    bne L_80149A34
    li r3, 0x1
    L_80149A34:
    clrlwi. r0, r3, 24
    beq L_80149A44
    lfs f2, lbl_80378B38(r0)
    b L_80149A48
    L_80149A44:
    lfs f2, lbl_80378B3C(r0)
    L_80149A48:
    extsh r3, r31
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r31, r0
    bgt L_80149A84
    li r31, 0x1
    L_80149A84:
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lbz r3, 0x2a(r30)
    li r0, 0x0
    stb r0, 0x28(r30)
    stb r3, 0x29(r30)
    sth r31, 0x2e(r30)
    sth r0, 0x2c(r30)
    L_80149AB0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80149AC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    lwz r12, 0x8(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_80149BD4
    extsh. r0, r30
    bgt L_80149B30
    lbz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80149B18
    lbz r0, 0x16(r31)
    stb r0, 0x2a(r31)
    L_80149B18:
    mr r3, r31
    lwz r12, 0x8(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    b L_80149BD4
    L_80149B30:
    lbz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80149BD4
    lwz r4, lbl_80376554(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_80149B58
    rlwinm. r0, r4, 0, 13, 13
    bne L_80149B58
    li r3, 0x1
    L_80149B58:
    clrlwi. r0, r3, 24
    beq L_80149B68
    lfs f2, lbl_80378B38(r0)
    b L_80149B6C
    L_80149B68:
    lfs f2, lbl_80378B3C(r0)
    L_80149B6C:
    extsh r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r4, r0
    bgt L_80149BA8
    li r4, 0x1
    L_80149BA8:
    lbz r3, 0x16(r31)
    li r0, 0x0
    stb r3, 0x2a(r31)
    lbz r3, 0x16(r31)
    stb r3, 0x28(r31)
    stb r0, 0x29(r31)
    sth r4, 0x2e(r31)
    sth r0, 0x2c(r31)
    lbz r0, 0xc(r31)
    ori r0, r0, 0x4
    stb r0, 0xc(r31)
    L_80149BD4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80149BEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r4
    bgt L_80149C14
    lwz r12, 0x8(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    b L_80149CB0
    L_80149C14:
    lbz r0, 0xc(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80149CB0
    lwz r6, lbl_80376554(r0)
    li r5, 0x0
    rlwinm. r0, r6, 0, 13, 14
    beq L_80149C3C
    rlwinm. r0, r6, 0, 13, 13
    bne L_80149C3C
    li r5, 0x1
    L_80149C3C:
    clrlwi. r0, r5, 24
    beq L_80149C4C
    lfs f2, lbl_80378B38(r0)
    b L_80149C50
    L_80149C4C:
    lfs f2, lbl_80378B3C(r0)
    L_80149C50:
    extsh r4, r4
    lis r0, 0x4330
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_80378B20(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    extsh. r5, r0
    bgt L_80149C8C
    li r5, 0x1
    L_80149C8C:
    lbz r4, 0x16(r3)
    li r0, 0x0
    stb r4, 0x28(r3)
    stb r0, 0x29(r3)
    sth r5, 0x2e(r3)
    sth r0, 0x2c(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x8
    stb r0, 0xc(r3)
    L_80149CB0:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80149CC0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x64
    stw r30, 0x38(r1)
    mr r30, r3
    lbz r5, 0xc(r3)
    clrlwi. r0, r5, 31
    beq L_80149FD4
    lbz r4, 0x11(r30)
    cmplwi r4, 0x0
    bne L_80149F0C
    rlwinm. r0, r5, 0, 30, 30
    beq L_80149D04
    bl fn_8014A7D4
    mr r31, r3
    L_80149D04:
    lhz r4, 0x2c(r30)
    lhz r5, 0x2e(r30)
    cmplw r4, r5
    bgt L_80149E18
    lbz r6, 0x28(r30)
    lis r3, 0x4330
    lbz r0, 0x29(r30)
    stw r3, 0x18(r1)
    lfd f3, lbl_80378B18(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x14(r1)
    fsubs f0, f0, f3
    stw r3, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r5, 0x2c(r1)
    fsubs f2, f2, f3
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    stw r6, 0xc(r1)
    fsubs f0, f0, f3
    stw r3, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stb r0, 0x16(r30)
    lhz r3, 0x2c(r30)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_80149DDC
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80149DDC
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0xc(r30)
    L_80149DDC:
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_80149E18
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L_80149E18
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0xc(r30)
    L_80149E18:
    lbz r3, 0x16(r30)
    lbz r0, 0x17(r30)
    cmplw r3, r0
    bne L_80149E44
    lbz r3, lbl_80375D9A(r0)
    lbz r0, lbl_80375D9B(r0)
    cmplw r3, r0
    bne L_80149E44
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80149EB0
    L_80149E44:
    lbz r0, lbl_80375D9A(r0)
    lis r4, 0x51ec
    mr r3, r30
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x68dc
    mullw r0, r0, r4
    subi r3, r3, 0x7453
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 12
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    lbz r0, 0x16(r30)
    stb r0, 0x17(r30)
    L_80149EB0:
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    li r31, 0x0
    clrlwi. r0, r0, 31
    beq L_80149EF4
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_80149EF4
    li r31, 0x1
    L_80149EF4:
    clrlwi. r0, r31, 24
    bne L_80149FD4
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0xc(r30)
    b L_80149FD4
    L_80149F0C:
    subi r0, r4, 0x1
    stb r0, 0x11(r30)
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L_80149FD4
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80149F34
    bl fn_8014A7D4
    mr r31, r3
    L_80149F34:
    lbz r0, lbl_80375D9A(r0)
    lis r4, 0x51ec
    mr r3, r30
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r5, r3, 24
    lis r4, 0x68dc
    mr r3, r30
    mullw r0, r0, r5
    subi r4, r4, 0x7453
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xd(r30)
    lwz r12, 0x18(r30)
    lha r0, 0x12(r30)
    lwz r12, 0x8(r12)
    clrlwi r7, r0, 16
    lbz r4, 0xd(r30)
    lbz r5, 0xe(r30)
    lbz r6, 0x10(r30)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_80149FD4:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80149FEC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x64
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    lbz r5, 0xc(r3)
    clrlwi. r0, r5, 31
    beq L_8014A344
    lbz r4, 0x11(r30)
    cmplwi r4, 0x0
    bne L_8014A26C
    rlwinm. r0, r5, 0, 30, 30
    beq L_8014A034
    bl fn_8014A7D4
    mr r31, r3
    L_8014A034:
    lhz r4, 0x2c(r30)
    lhz r5, 0x2e(r30)
    cmplw r4, r5
    bgt L_8014A148
    lbz r6, 0x28(r30)
    lis r3, 0x4330
    lbz r0, 0x29(r30)
    stw r3, 0x18(r1)
    lfd f3, lbl_80378B18(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x14(r1)
    fsubs f0, f0, f3
    stw r3, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r5, 0x2c(r1)
    fsubs f2, f2, f3
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    stw r6, 0xc(r1)
    fsubs f0, f0, f3
    stw r3, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stb r0, 0x16(r30)
    lhz r3, 0x2c(r30)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_8014A10C
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8014A10C
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0xc(r30)
    L_8014A10C:
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_8014A148
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L_8014A148
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0xc(r30)
    L_8014A148:
    lbz r3, 0x16(r30)
    lbz r0, 0x17(r30)
    cmplw r3, r0
    bne L_8014A194
    lbz r3, lbl_80375D98(r0)
    lbz r0, lbl_80375D99(r0)
    cmplw r3, r0
    bne L_8014A194
    lbz r3, lbl_80375D9E(r0)
    lbz r0, lbl_80375D9F(r0)
    cmplw r3, r0
    bne L_8014A194
    lbz r3, lbl_80375DA0(r0)
    lbz r0, lbl_80375DA1(r0)
    cmplw r3, r0
    bne L_8014A194
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8014A210
    L_8014A194:
    lbz r0, lbl_80375D9E(r0)
    lis r4, 0x68dc
    mr r3, r30
    lbz r5, lbl_80375DA3(r0)
    mullw r0, r0, r31
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    lbz r31, lbl_80375D98(r0)
    lwz r12, 0x54(r12)
    mullw r0, r5, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r29, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r31, r0
    mullw r0, r29, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    lbz r0, 0x16(r30)
    stb r0, 0x17(r30)
    L_8014A210:
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    li r31, 0x0
    clrlwi. r0, r0, 31
    beq L_8014A254
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_8014A254
    li r31, 0x1
    L_8014A254:
    clrlwi. r0, r31, 24
    bne L_8014A344
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0xc(r30)
    b L_8014A344
    L_8014A26C:
    subi r0, r4, 0x1
    stb r0, 0x11(r30)
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L_8014A344
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8014A294
    bl fn_8014A7D4
    mr r31, r3
    L_8014A294:
    lbz r0, lbl_80375D9E(r0)
    lis r4, 0x68dc
    mr r3, r30
    lbz r5, lbl_80375DA3(r0)
    mullw r0, r0, r31
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    lbz r29, lbl_80375D98(r0)
    lwz r12, 0x54(r12)
    mullw r0, r5, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r5, r3, 24
    lis r4, 0x431c
    mr r3, r30
    mullw r0, r0, r5
    subi r4, r4, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 18
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xd(r30)
    lwz r12, 0x18(r30)
    lha r0, 0x12(r30)
    lwz r12, 0x8(r12)
    clrlwi r7, r0, 16
    lbz r4, 0xd(r30)
    lbz r5, 0xe(r30)
    lbz r6, 0x10(r30)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_8014A344:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8014A360(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x64
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    lbz r5, 0xc(r3)
    clrlwi. r0, r5, 31
    beq L_8014A7B8
    lbz r4, 0x11(r30)
    cmplwi r4, 0x0
    bne L_8014A660
    rlwinm. r0, r5, 0, 30, 30
    beq L_8014A3A8
    bl fn_8014A7D4
    mr r31, r3
    L_8014A3A8:
    lhz r4, 0x2c(r30)
    lhz r5, 0x2e(r30)
    cmplw r4, r5
    bgt L_8014A4BC
    lbz r6, 0x28(r30)
    lis r3, 0x4330
    lbz r0, 0x29(r30)
    stw r3, 0x18(r1)
    lfd f3, lbl_80378B18(r0)
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r6, 0x24(r1)
    fsubs f1, f0, f3
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x14(r1)
    fsubs f0, f0, f3
    stw r3, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r5, 0x2c(r1)
    fsubs f2, f2, f3
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fmuls f1, f2, f1
    stw r6, 0xc(r1)
    fsubs f0, f0, f3
    stw r3, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stb r0, 0x16(r30)
    lhz r3, 0x2c(r30)
    addi r0, r3, 0x1
    sth r0, 0x2c(r30)
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_8014A480
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8014A480
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stb r0, 0xc(r30)
    L_8014A480:
    lhz r3, 0x2c(r30)
    lhz r0, 0x2e(r30)
    cmplw r3, r0
    ble L_8014A4BC
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L_8014A4BC
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 29, 27
    stb r0, 0xc(r30)
    L_8014A4BC:
    lbz r3, 0x16(r30)
    lbz r0, 0x17(r30)
    cmplw r3, r0
    bne L_8014A508
    lbz r3, lbl_80375D98(r0)
    lbz r0, lbl_80375D99(r0)
    cmplw r3, r0
    bne L_8014A508
    lbz r3, lbl_80375D9C(r0)
    lbz r0, lbl_80375D9D(r0)
    cmplw r3, r0
    bne L_8014A508
    lbz r3, lbl_80375DA0(r0)
    lbz r0, lbl_80375DA1(r0)
    cmplw r3, r0
    bne L_8014A508
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8014A604
    L_8014A508:
    lis r3, lbl_80339F08@ha
    addi r0, r3, lbl_80339F08@l
    cmplw r0, r30
    bne L_8014A590
    lbz r5, lbl_80375D9C(r0)
    lis r4, 0x68dc
    lbz r0, lbl_80375DA0(r0)
    mr r3, r30
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    mullw r0, r5, r0
    lbz r29, lbl_80375D98(r0)
    lwz r12, 0x54(r12)
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    b L_8014A5FC
    L_8014A590:
    lbz r0, lbl_80375D9C(r0)
    lis r4, 0x51ec
    mr r3, r30
    lbz r29, lbl_80375D98(r0)
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    L_8014A5FC:
    lbz r0, 0x16(r30)
    stb r0, 0x17(r30)
    L_8014A604:
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lbz r0, 0xc(r30)
    li r31, 0x0
    clrlwi. r0, r0, 31
    beq L_8014A648
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_8014A648
    li r31, 0x1
    L_8014A648:
    clrlwi. r0, r31, 24
    bne L_8014A7B8
    lbz r0, 0xc(r30)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0xc(r30)
    b L_8014A7B8
    L_8014A660:
    subi r0, r4, 0x1
    stb r0, 0x11(r30)
    lbz r0, 0x11(r30)
    cmplwi r0, 0x0
    bne L_8014A7B8
    lbz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8014A688
    bl fn_8014A7D4
    mr r31, r3
    L_8014A688:
    lis r3, lbl_80339F08@ha
    addi r0, r3, lbl_80339F08@l
    cmplw r0, r30
    bne L_8014A710
    lbz r5, lbl_80375D9C(r0)
    lis r4, 0x68dc
    lbz r0, lbl_80375DA0(r0)
    mr r3, r30
    lwz r12, 0x8(r30)
    subi r4, r4, 0x7453
    mullw r0, r5, r0
    lbz r29, lbl_80375D98(r0)
    lwz r12, 0x54(r12)
    mullw r0, r31, r0
    mulhw r0, r4, r0
    srawi r0, r0, 12
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    b L_8014A77C
    L_8014A710:
    lbz r0, lbl_80375D9C(r0)
    lis r4, 0x51ec
    mr r3, r30
    lbz r29, lbl_80375D98(r0)
    mullw r0, r0, r31
    subi r4, r4, 0x7ae1
    lwz r12, 0x8(r30)
    lwz r12, 0x54(r12)
    mulhw r0, r4, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r31, r0, 24
    mtctr r12
    bctrl
    lbz r0, 0x16(r30)
    clrlwi r4, r3, 24
    lis r3, 0x431c
    mullw r0, r0, r4
    subi r3, r3, 0x217d
    mullw r0, r29, r0
    mullw r0, r31, r0
    mulhw r0, r3, r0
    srawi r0, r0, 18
    srwi r3, r0, 31
    add r0, r0, r3
    stb r0, 0xd(r30)
    L_8014A77C:
    mr r3, r30
    lha r0, 0x12(r30)
    lwz r12, 0x18(r30)
    clrlwi r7, r0, 16
    lbz r4, 0xd(r30)
    lwz r12, 0x8(r12)
    lbz r5, 0xe(r30)
    lbz r6, 0x10(r30)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x18(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    L_8014A7B8:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8014A7D4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    bl fn_80068478
    lbz r4, lbl_80375130(r0)
    lis r0, 0x4330
    stw r0, 0x30(r1)
    mr r31, r3
    lfd f2, lbl_80378B18(r0)
    stw r4, 0x34(r1)
    lfs f0, lbl_80378B10(r0)
    lfd f1, 0x30(r1)
    fsubs f31, f1, f2
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_8014A82C
    lfs f31, lbl_80378B28(r0)
    L_8014A82C:
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    lbz r0, lbl_80375DA6(r0)
    addi r4, r30, 0x1c
    addi r5, r1, 0x14
    add r0, r0, r3
    addi r3, r31, 0xa4
    stb r0, 0x10(r30)
    bl fn_8020B51C
    addi r3, r31, 0xa4
    addi r4, r31, 0xe0
    addi r5, r1, 0x8
    bl fn_8020B51C
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    addi r5, r1, 0x20
    bl fn_8020BD00
    addi r3, r1, 0x20
    bl fn_8020BD84
    lfs f0, lbl_80378B10(r0)
    fcmpu cr0, f0, f1
    bne L_8014A8A0
    li r0, 0x40
    stb r0, 0xe(r30)
    stb r0, 0xf(r30)
    b L_8014A930
    L_8014A8A0:
    lfs f1, lbl_80378B40(r0)
    lfs f2, lbl_80378B44(r0)
    lfs f0, 0x20(r1)
    fmuls f3, f1, f31
    lfs f1, lbl_80378B48(r0)
    fmuls f2, f2, f0
    lfs f0, 0x24(r1)
    fmuls f0, f1, f0
    fdivs f2, f2, f3
    fdivs f3, f0, f3
    fcmpo cr0, f2, f1
    bge L_8014A8D4
    fmr f2, f1
    L_8014A8D4:
    lfs f0, lbl_80378B4C(r0)
    fcmpo cr0, f2, f0
    ble L_8014A8E4
    fmr f2, f0
    L_8014A8E4:
    lfs f0, lbl_80378B48(r0)
    fcmpo cr0, f3, f0
    bge L_8014A8F4
    fmr f3, f0
    L_8014A8F4:
    lfs f0, lbl_80378B4C(r0)
    fcmpo cr0, f3, f0
    ble L_8014A904
    fmr f3, f0
    L_8014A904:
    lfs f0, lbl_80378B44(r0)
    fadds f1, f0, f2
    fadds f0, f0, f3
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x30(r1)
    stfd f0, 0x38(r1)
    lwz r3, 0x34(r1)
    lwz r0, 0x3c(r1)
    stb r3, 0xe(r30)
    stb r0, 0xf(r30)
    L_8014A930:
    addi r3, r30, 0x1c
    addi r4, r31, 0xd4
    addi r5, r1, 0x20
    bl fn_8020BD00
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    clrlwi r3, r3, 16
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    addi r3, r1, 0x20
    lfd f1, lbl_80378B18(r0)
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f1
    fmuls f31, f31, f0
    bl fn_8020BD84
    fcmpo cr0, f1, f31
    ble L_8014A988
    fmr f1, f31
    L_8014A988:
    fmr f3, f1
    lfs f1, lbl_80378B2C(r0)
    fmr f4, f31
    lfs f2, lbl_80378B10(r0)
    li r3, 0x0
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
