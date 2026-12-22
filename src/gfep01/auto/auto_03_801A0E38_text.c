extern void fn_801A0E38(...);
extern void fn_801A0E64(...);
extern void fn_801A0EB8(...);
extern void fn_801A0EE4(...);
extern void fn_801A1008(...);
extern void fn_801A10B0(...);
extern void fn_800056A0(...);
extern void fn_8000C028(...);
extern void fn_8000CC18(...);
extern void fn_80013984(...);
extern void fn_8001625C(...);
extern void fn_80040A0C(...);
extern void fn_80044618(...);
extern void fn_800470F4(...);
extern void fn_800473FC(...);
extern void fn_80049A7C(...);
extern void fn_80049E8C(...);
extern void fn_80049EE0(...);
extern void fn_800C0C6C(...);
extern void fn_800F2088(...);
extern void fn_801106F4(...);
extern void fn_8012B7CC(...);
extern unsigned char lbl_802A114C;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_80379318;

asm void fn_801A0E38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A114C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A114C@l
    bl fn_8000C028
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0E64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_800C0C6C
    lis r5, lbl_802A114C@ha
    mr r4, r3
    addi r3, r5, lbl_802A114C@l
    bl fn_8000CC18
    stw r30, 0x30(r3)
    stw r31, 0x34(r3)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0EB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    lwz r4, 0x34(r4)
    bl fn_800F2088
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0EE4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_80040A0C
    mr r4, r30
    mr r5, r29
    li r6, 0xa00
    li r7, 0x10
    bl fn_800470F4
    mr. r31, r3
    bne L_801A0F34
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L_801A0FEC
    L_801A0F34:
    lbz r30, 0x0(r31)
    lis r3, lbl_80335B58@ha
    lbz r29, 0x1(r31)
    addi r3, r3, lbl_80335B58@l
    extsb r30, r30
    li r6, 0x25
    extsb r29, r29
    li r7, 0x0
    mr r4, r30
    mr r5, r29
    bl fn_801106F4
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_801A0FD0
    lbz r0, 0x2(r31)
    ori r0, r0, 0x1
    stb r0, 0x2(r31)
    bl fn_80040A0C
    mr r4, r30
    mr r5, r29
    lis r6, 0x2
    li r7, 0x0
    bl fn_800473FC
    mr. r29, r3
    beq L_801A0FBC
    bl fn_80049EE0
    lwz r0, lbl_80379318(r0)
    mr r3, r29
    addi r4, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80049E8C
    lbz r0, 0x2(r29)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0x2(r29)
    L_801A0FBC:
    bl fn_80040A0C
    li r4, 0x1
    bl fn_80044618
    li r3, 0x0
    b L_801A0FEC
    L_801A0FD0:
    bl fn_800C0C6C
    mr r5, r3
    mr r3, r30
    mr r4, r29
    bl fn_8012B7CC
    bl fn_80013984
    li r3, 0x1
    L_801A0FEC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A1008(...) {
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
    bl fn_80040A0C
    mr r4, r29
    mr r5, r30
    li r6, 0x800
    li r7, 0x10
    bl fn_800473FC
    cmplwi r3, 0x0
    bne L_801A105C
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L_801A1094
    L_801A105C:
    clrlwi. r0, r31, 24
    beq L_801A1074
    lbz r0, 0x2(r3)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r3)
    b L_801A1080
    L_801A1074:
    lbz r0, 0x2(r3)
    ori r0, r0, 0x2
    stb r0, 0x2(r3)
    L_801A1080:
    bl fn_80040A0C
    li r4, 0x1
    bl fn_80044618
    bl fn_8001625C
    li r3, 0x1
    L_801A1094:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A10B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_80040A0C
    mr r4, r30
    mr r5, r31
    li r6, 0xa00
    li r7, 0x10
    bl fn_800470F4
    mr. r31, r3
    bne L_801A10FC
    li r3, 0x0
    bl fn_800056A0
    li r3, 0x0
    b L_801A1158
    L_801A10FC:
    lbz r4, 0x0(r31)
    lis r3, lbl_80335B58@ha
    lbz r0, 0x1(r31)
    addi r3, r3, lbl_80335B58@l
    extsb r4, r4
    li r6, 0x24
    extsb r5, r0
    li r7, 0x0
    bl fn_801106F4
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_801A113C
    mr r3, r31
    bl fn_80049EE0
    li r3, 0x0
    b L_801A1158
    L_801A113C:
    bl fn_800C0C6C
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_80049A7C
    bl fn_80013984
    li r3, 0x1
    L_801A1158:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
