extern void fn_801A08A0(...);
extern void fn_801A08DC(...);
extern void fn_801A0918(...);
extern void fn_801A0964(...);
extern void fn_801A0988(...);
extern void fn_801A09F4(...);
extern void fn_801A0A1C(...);
extern void fn_801A0A44(...);
extern void fn_801A0A68(...);
extern void fn_801A0A8C(...);
extern void fn_801A0B54(...);
extern void fn_801A0BB0(...);
extern void fn_801A0C08(...);
extern void fn_8000A39C(...);
extern void fn_8000C028(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_80013984(...);
extern void fn_800538F4(...);
extern void fn_80053970(...);
extern void fn_80055A60(...);
extern void fn_800A6AD4(...);
extern void fn_800C0C6C(...);
extern void fn_8018ED88(...);
extern void fn_8018EE24(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_802A1168;
extern unsigned char lbl_802A1180;
extern unsigned char lbl_802A1198;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_8037552B;
extern unsigned char lbl_80376554;
extern unsigned char lbl_8037931C;
extern unsigned char lbl_80379320;
extern unsigned char lbl_80379328;

asm void fn_801A08A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    bl fn_800A6AD4
    clrlwi. r0, r3, 24
    beq L_801A08C8
    lwz r3, 0x8(r1)
    b L_801A08CC
    L_801A08C8:
    li r3, 0x0
    L_801A08CC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A08DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    bl fn_800A6AD4
    clrlwi. r0, r3, 24
    beq L_801A0904
    lwz r3, 0xc(r1)
    b L_801A0908
    L_801A0904:
    li r3, 0x0
    L_801A0908:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0918(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    beq L_801A0944
    bl fn_800C0C6C
    lis r5, lbl_802A1198@ha
    mr r4, r3
    addi r3, r5, lbl_802A1198@l
    bl fn_8000CC18
    b L_801A0950
    L_801A0944:
    lis r3, lbl_802A1198@ha
    addi r3, r3, lbl_802A1198@l
    bl fn_8000C028
    L_801A0950:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0964(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_8000A39C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0988(...) {
    nofralloc
    clrlwi. r3, r3, 24
    beq L_801A09A8
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r3, r0, r5
    b L_801A09AC
    L_801A09A8:
    li r3, 0x0
    L_801A09AC:
    cmplwi r3, 0x0
    beq L_801A09C0
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne L_801A09C8
    L_801A09C0:
    li r3, 0x0
    blr
    L_801A09C8:
    cmpwi r4, 0x0
    beq L_801A09E0
    lwz r0, 0x1a0(r3)
    ori r0, r0, 0x1
    stw r0, 0x1a0(r3)
    b L_801A09EC
    L_801A09E0:
    lwz r0, 0x1a0(r3)
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r3)
    L_801A09EC:
    li r3, 0x1
    blr
}

asm void fn_801A09F4(...) {
    nofralloc
    lbz r4, lbl_8037552B(r0)
    cmpwi r3, 0x0
    ori r0, r4, 0x2
    clrlwi r0, r0, 24
    beq L_801A0A10
    rlwinm r0, r4, 0, 31, 29
    clrlwi r0, r0, 24
    L_801A0A10:
    stb r0, lbl_8037552B(r0)
    li r3, 0x1
    blr
}

asm void fn_801A0A1C(...) {
    nofralloc
    lbz r4, lbl_8037552B(r0)
    cmpwi r3, 0x0
    rlwinm r0, r4, 0, 30, 28
    clrlwi r0, r0, 24
    beq L_801A0A38
    ori r0, r4, 0x4
    clrlwi r0, r0, 24
    L_801A0A38:
    stb r0, lbl_8037552B(r0)
    li r3, 0x1
    blr
}

asm void fn_801A0A44(...) {
    nofralloc
    lbz r4, lbl_8037552B(r0)
    cmpwi r3, 0x0
    ori r0, r4, 0x1
    clrlwi r0, r0, 24
    beq L_801A0A5C
    rlwinm r0, r4, 0, 24, 30
    L_801A0A5C:
    stb r0, lbl_8037552B(r0)
    li r3, 0x1
    blr
}

asm void fn_801A0A68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8018ED88
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0A8C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r6, lbl_80376554(r0)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    rlwinm. r0, r6, 0, 13, 14
    li r3, 0x0
    beq L_801A0AD4
    rlwinm. r0, r6, 0, 13, 13
    bne L_801A0AD4
    li r3, 0x1
    L_801A0AD4:
    clrlwi. r0, r3, 24
    beq L_801A0AE4
    lfs f31, lbl_8037931C(r0)
    b L_801A0AE8
    L_801A0AE4:
    lfs f31, lbl_80379320(r0)
    L_801A0AE8:
    bl fn_800C0C6C
    xoris r4, r30, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    mr r7, r3
    lfd f1, lbl_80379328(r0)
    mr r3, r29
    stw r0, 0x8(r1)
    mr r5, r31
    li r6, 0x1
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8018EE24
    li r3, 0x1
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A0B54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_801A0B78
    bl fn_800538F4
    li r3, 0x0
    b L_801A0BA0
    L_801A0B78:
    bl fn_80053970
    clrlwi. r0, r3, 24
    beq L_801A0B9C
    bl fn_800C0C6C
    lis r5, lbl_802A1180@ha
    mr r4, r3
    addi r3, r5, lbl_802A1180@l
    bl fn_8000CBC8
    bl fn_80013984
    L_801A0B9C:
    li r3, 0x1
    L_801A0BA0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0BB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_801A0BE0
    bl fn_800538F4
    mr r3, r31
    bl fn_8000C2B0
    b L_801A0BF4
    L_801A0BE0:
    bl fn_80053970
    clrlwi. r0, r3, 24
    bne L_801A0BF4
    mr r3, r31
    bl fn_8000C2B0
    L_801A0BF4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0C08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_801A0C44
    li r3, 0x0
    b L_801A0C80
    L_801A0C44:
    bl fn_800C0C6C
    lis r5, lbl_802A1168@ha
    mr r4, r3
    addi r3, r5, lbl_802A1168@l
    bl fn_8000CBC8
    mr r31, r3
    mr r4, r28
    addi r3, r31, 0x30
    bl fn_8023D1A0
    stw r29, 0x50(r31)
    mr r3, r28
    stw r30, 0x54(r31)
    bl fn_80055A60
    bl fn_80013984
    li r3, 0x1
    L_801A0C80:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
