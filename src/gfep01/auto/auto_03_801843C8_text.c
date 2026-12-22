extern void fn_801843C8(...);
extern void fn_801844C4(...);
extern void fn_80184558(...);
extern void fn_801846C0(...);
extern void fn_80184860(...);
extern void fn_80184918(...);
extern void fn_801849D0(...);
extern void fn_80184AD8(...);
extern void fn_80184B38(...);
extern void fn_80184CD4(...);
extern void fn_80184D1C(...);
extern void fn_80184DA4(...);
extern void fn_80184E18(...);
extern void fn_80184FD8(...);
extern void fn_8018514C(...);
extern void fn_8000C198(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_800156EC(...);
extern void fn_8001731C(...);
extern void fn_8001736C(...);
extern void fn_800173B0(...);
extern void fn_80019F50(...);
extern void fn_8001D648(...);
extern void fn_8002149C(...);
extern void fn_80022814(...);
extern void fn_800228C4(...);
extern void fn_80022E78(...);
extern void fn_800230A4(...);
extern void fn_80024464(...);
extern void fn_80037D5C(...);
extern void fn_80037FA0(...);
extern void fn_8004A3C0(...);
extern void fn_8004A3F4(...);
extern void fn_80092F94(...);
extern void fn_80093034(...);
extern void fn_800949B4(...);
extern void fn_800AAAAC(...);
extern void fn_800BEF7C(...);
extern void fn_800F5CE8(...);
extern void fn_800FBDAC(...);
extern void fn_800FC150(...);
extern void fn_80101C20(...);
extern void fn_80101C94(...);
extern void fn_801026E4(...);
extern void fn_80102D94(...);
extern void fn_80106398(...);
extern void fn_8010B460(...);
extern void fn_8010BE60(...);
extern void fn_8010C0EC(...);
extern void fn_8010C37C(...);
extern void fn_8010C6C0(...);
extern void fn_8010CA4C(...);
extern void fn_8010CCB8(...);
extern void fn_8010CD0C(...);
extern void fn_8010FD34(...);
extern void fn_8010FE78(...);
extern void fn_80148640(...);
extern void fn_8014D838(...);
extern void fn_8014DF60(...);
extern void fn_8018F34C(...);
extern void fn_801A937C(...);
extern void fn_801A9EB0(...);
extern unsigned char lbl_80282680;
extern unsigned char lbl_80282690;
extern unsigned char lbl_802826A0;
extern unsigned char lbl_8029F8A0;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_803353C0;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803754DA;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803764A0;
extern unsigned char lbl_803764B8;
extern unsigned char lbl_80379058;

asm void fn_801843C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803353C0@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_803353C0@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801843F8
    li r3, 0x1
    b L_801844B0
    L_801843F8:
    lis r4, fn_800FBDAC@ha
    addi r4, r4, fn_800FBDAC@l
    bl fn_8010FE78
    clrlwi. r0, r3, 24
    bne L_801844AC
    mr r3, r31
    bl fn_8010CCB8
    clrlwi. r0, r3, 24
    beq L_801844AC
    mr r3, r31
    bl fn_8010CD0C
    clrlwi. r0, r3, 24
    beq L_801844AC
    mr r3, r31
    bl fn_8010CA4C
    clrlwi. r0, r3, 24
    beq L_80184444
    li r3, 0x1
    b L_801844B0
    L_80184444:
    mr r3, r31
    bl fn_8010C6C0
    clrlwi. r0, r3, 24
    beq L_8018445C
    li r3, 0x1
    b L_801844B0
    L_8018445C:
    mr r3, r31
    bl fn_8010C37C
    clrlwi. r0, r3, 24
    beq L_80184478
    mr r3, r31
    bl fn_8010B460
    b L_801844AC
    L_80184478:
    mr r3, r31
    bl fn_8010C0EC
    clrlwi. r0, r3, 24
    beq L_80184494
    mr r3, r31
    bl fn_8010B460
    b L_801844AC
    L_80184494:
    mr r3, r31
    bl fn_8010BE60
    clrlwi. r0, r3, 24
    beq L_801844AC
    mr r3, r31
    bl fn_8010B460
    L_801844AC:
    li r3, 0x1
    L_801844B0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801844C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803353C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_803353C0@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L_801844F0
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 6, 7
    beq L_801844F8
    L_801844F0:
    li r3, 0x0
    b L_80184548
    L_801844F8:
    addi r4, r1, 0x12
    addi r5, r1, 0x10
    bl fn_80102D94
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80184544
    lha r4, 0x10(r1)
    li r0, 0x0
    lha r7, 0x12(r1)
    li r3, 0x1
    extsb r5, r4
    li r6, 0x0
    extsb r4, r7
    stw r0, 0x8(r1)
    mr r7, r4
    mr r8, r5
    li r9, -0x1
    li r10, 0x0
    bl fn_800FC150
    L_80184544:
    li r3, 0x1
    L_80184548:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80184558(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8001736C
    mr r30, r3
    addi r3, r31, 0x236
    bl fn_800173B0
    lis r4, lbl_803353C0@ha
    addi r4, r4, lbl_803353C0@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L_801845AC
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L_801845B4
    L_801845AC:
    li r3, 0x0
    b L_801846A0
    L_801845B4:
    extsb r28, r3
    extsb r29, r30
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r30, r3, lbl_803353C0@l
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L_80184620
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C20
    L_80184620:
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    beq L_8018469C
    lis r4, lbl_802F99A8@ha
    addi r3, r31, 0x236
    addi r30, r4, lbl_802F99A8@l
    lbz r29, 0xd(r30)
    bl fn_800173B0
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_8018469C
    lis r4, lbl_802F99A8@ha
    addi r3, r31, 0x236
    addi r31, r4, lbl_802F99A8@l
    lbz r29, 0xe(r31)
    bl fn_8001736C
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_8018469C
    lbz r4, 0xd(r30)
    li r3, 0xe
    lbz r5, 0xe(r31)
    bl fn_800BEF7C
    clrlwi. r0, r3, 24
    beq L_8018469C
    lis r3, lbl_802F99A8@ha
    li r0, 0xe
    addi r3, r3, lbl_802F99A8@l
    stb r0, 0x8(r3)
    L_8018469C:
    li r3, 0x1
    L_801846A0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801846C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8001731C
    lwz r4, 0x1a0(r3)
    andi. r0, r4, 0x98
    beq L_8018470C
    lis r3, lbl_803353C0@ha
    li r0, 0x1
    addi r4, r3, lbl_803353C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L_80184840
    L_8018470C:
    rlwinm. r0, r4, 0, 29, 29
    beq L_80184724
    lis r4, lbl_803353C0@ha
    li r0, 0x4
    addi r4, r4, lbl_803353C0@l
    stw r0, 0x8(r4)
    L_80184724:
    lis r4, lbl_803353C0@ha
    lbz r5, 0x19e(r3)
    addi r4, r4, lbl_803353C0@l
    lbz r3, 0x19f(r3)
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L_8018474C
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L_80184754
    L_8018474C:
    li r3, 0x0
    b L_80184840
    L_80184754:
    extsb r28, r5
    extsb r29, r3
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    lis r3, lbl_803353C0@ha
    addi r30, r3, lbl_803353C0@l
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L_801847C0
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C20
    L_801847C0:
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    beq L_8018483C
    lis r4, lbl_802F99A8@ha
    addi r3, r31, 0x236
    addi r30, r4, lbl_802F99A8@l
    lbz r29, 0xd(r30)
    bl fn_800173B0
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_8018483C
    lis r4, lbl_802F99A8@ha
    addi r3, r31, 0x236
    addi r31, r4, lbl_802F99A8@l
    lbz r29, 0xe(r31)
    bl fn_8001736C
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_8018483C
    lbz r4, 0xd(r30)
    li r3, 0xe
    lbz r5, 0xe(r31)
    bl fn_800BEF7C
    clrlwi. r0, r3, 24
    beq L_8018483C
    lis r3, lbl_802F99A8@ha
    li r0, 0xe
    addi r3, r3, lbl_802F99A8@l
    stb r0, 0x8(r3)
    L_8018483C:
    li r3, 0x1
    L_80184840:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80184860(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_80184AD8@ha
    stw r0, 0x24(r1)
    addi r4, r4, fn_80184AD8@l
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8010FD34
    clrlwi. r0, r3, 24
    bne L_80184900
    lis r4, fn_80184AD8@ha
    mr r3, r31
    addi r4, r4, fn_80184AD8@l
    bl fn_8018F34C
    clrlwi. r0, r3, 24
    bne L_80184900
    lis r3, fn_80184AD8@ha
    li r4, 0xf
    addi r3, r3, fn_80184AD8@l
    bl fn_800F5CE8
    clrlwi. r0, r3, 24
    bne L_80184900
    lis r3, fn_80184AD8@ha
    mr r4, r31
    addi r3, r3, fn_80184AD8@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_801026E4
    clrlwi. r0, r3, 24
    beq L_80184900
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    L_80184900:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80184918(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_800FBDAC@ha
    stw r0, 0x24(r1)
    addi r4, r4, fn_800FBDAC@l
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8010FD34
    clrlwi. r0, r3, 24
    bne L_801849B8
    lis r4, fn_800FBDAC@ha
    mr r3, r31
    addi r4, r4, fn_800FBDAC@l
    bl fn_8018F34C
    clrlwi. r0, r3, 24
    bne L_801849B8
    lis r3, fn_80184B38@ha
    li r4, 0xf
    addi r3, r3, fn_80184B38@l
    bl fn_800F5CE8
    clrlwi. r0, r3, 24
    bne L_801849B8
    lis r3, fn_80184B38@ha
    mr r4, r31
    addi r3, r3, fn_80184B38@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_801026E4
    clrlwi. r0, r3, 24
    beq L_801849B8
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    L_801849B8:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801849D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    bl fn_8001731C
    lwz r3, 0x1a0(r3)
    andi. r0, r3, 0x98
    beq L_80184A10
    lis r3, lbl_803353C0@ha
    li r0, 0x1
    addi r4, r3, lbl_803353C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L_80184AC4
    L_80184A10:
    rlwinm. r0, r3, 0, 29, 29
    beq L_80184A30
    lis r3, lbl_803353C0@ha
    li r0, 0x4
    addi r4, r3, lbl_803353C0@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L_80184AC4
    L_80184A30:
    lis r4, fn_80184CD4@ha
    mr r3, r31
    addi r4, r4, fn_80184CD4@l
    bl fn_8010FD34
    clrlwi. r0, r3, 24
    bne L_80184AC0
    lis r4, fn_80184CD4@ha
    mr r3, r31
    addi r4, r4, fn_80184CD4@l
    bl fn_8018F34C
    clrlwi. r0, r3, 24
    bne L_80184AC0
    lis r3, fn_80184CD4@ha
    li r4, 0xf
    addi r3, r3, fn_80184CD4@l
    bl fn_800F5CE8
    clrlwi. r0, r3, 24
    bne L_80184AC0
    lis r3, fn_80184CD4@ha
    mr r4, r31
    addi r3, r3, fn_80184CD4@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_801026E4
    clrlwi. r0, r3, 24
    beq L_80184AC0
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_80101C94
    L_80184AC0:
    li r3, 0x1
    L_80184AC4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80184AD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802F99A8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    lwz r3, 0x190(r3)
    lwz r4, 0x190(r4)
    bl fn_800156EC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80184B20
    addi r3, r31, 0x1bc
    li r4, 0x6
    bl fn_80106398
    b L_80184B24
    L_80184B20:
    li r3, 0x0
    L_80184B24:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80184B38(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r27, r3
    lwz r28, lbl_802F99A8@l(r4)
    lwz r3, 0x190(r3)
    lwz r4, 0x190(r28)
    bl fn_800156EC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L_80184B74
    li r3, 0x0
    b L_80184CC0
    L_80184B74:
    lis r3, lbl_80282680@ha
    li r30, 0x0
    addi r5, r3, lbl_80282680@l
    li r29, -0x1
    lwz r0, 0x0(r5)
    mr r31, r30
    lwz r4, 0x4(r5)
    stw r0, 0x18(r1)
    lwz r3, 0x8(r5)
    lwz r0, 0xc(r5)
    stw r4, 0x1c(r1)
    stw r3, 0x20(r1)
    stw r0, 0x24(r1)
    stw r28, 0x18(r1)
    lbz r0, 0x19e(r28)
    stb r0, 0x1c(r1)
    lbz r0, 0x19f(r28)
    stb r0, 0x1d(r1)
    L_80184BBC:
    mr r3, r28
    mr r4, r31
    bl fn_80037D5C
    lwz r4, 0x0(r3)
    mr r26, r3
    cmplwi r4, 0x0
    beq L_80184C1C
    mr r3, r28
    bl fn_800949B4
    clrlwi. r0, r3, 24
    beq L_80184C10
    mr r3, r26
    bl fn_8001D648
    clrlwi r3, r3, 24
    clrlwi r0, r30, 24
    cmplw r0, r3
    bge L_80184C10
    mr r3, r26
    bl fn_8001D648
    extsb r29, r31
    mr r30, r3
    L_80184C10:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L_80184BBC
    L_80184C1C:
    lis r3, lbl_80282690@ha
    stb r29, 0x1e(r1)
    addi r6, r3, lbl_80282690@l
    mr r3, r27
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x8(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0xc(r1)
    stw r4, 0x10(r1)
    stw r0, 0x14(r1)
    stw r27, 0x8(r1)
    lbz r0, 0x19e(r27)
    stb r0, 0xc(r1)
    lbz r0, 0x19f(r27)
    stb r0, 0xd(r1)
    bl fn_80037FA0
    lis r4, lbl_8033AEAC@ha
    stb r3, 0xe(r1)
    addi r3, r4, lbl_8033AEAC@l
    addi r5, r1, 0x8
    addi r4, r1, 0x18
    bl fn_801A9EB0
    lis r3, lbl_8033AEAC@ha
    li r4, 0xf
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801A937C
    lis r3, lbl_8033AEAC@ha
    addi r4, r3, lbl_8033AEAC@l
    lha r3, 0x2a2(r4)
    lha r5, 0x57a(r4)
    neg r0, r3
    lha r4, 0x298(r4)
    or r0, r0, r3
    subf r3, r5, r4
    srwi r0, r0, 31
    mullw r3, r3, r0
    neg r0, r3
    andc r0, r0, r3
    srwi r3, r0, 31
    L_80184CC0:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80184CD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x236
    bl fn_8001731C
    subf r0, r31, r3
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80184D1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lbz r0, 0x14(r4)
    cmplwi r0, 0x3
    bne L_80184D90
    lis r5, lbl_8029F8A0@ha
    mr r4, r3
    addi r3, r5, lbl_8029F8A0@l
    bl fn_8000CBC8
    lis r4, lbl_802F99A8@ha
    mr r31, r3
    addi r3, r4, lbl_802F99A8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x32
    bne L_80184D7C
    lis r3, lbl_8033A708@ha
    li r4, 0x0
    addi r3, r3, lbl_8033A708@l
    bl fn_8014D838
    b L_80184D8C
    L_80184D7C:
    lis r3, lbl_8033A708@ha
    li r4, 0x3
    addi r3, r3, lbl_8033A708@l
    bl fn_8014D838
    L_80184D8C:
    stw r3, 0x30(r31)
    L_80184D90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80184DA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lis r3, lbl_802F99A8@ha
    stw r0, 0x24(r1)
    addi r6, r3, lbl_802F99A8@l
    lis r3, lbl_8033A708@ha
    lfd f2, lbl_80379058(r0)
    lbz r5, 0xd(r6)
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0xe(r6)
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014DF60
    bl fn_8004A3C0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80184E18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r4, lbl_803754E0(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r31, r3, r0
    bl fn_800AAAAC
    lis r4, lbl_8033A708@ha
    lis r3, lbl_802D49F8@ha
    addi r4, r4, lbl_8033A708@l
    lfs f1, 0x524(r4)
    addi r6, r3, lbl_802D49F8@l
    lfs f0, 0x528(r4)
    addis r4, r6, 0x1
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r0, 0xc(r1)
    lwz r5, 0x14(r1)
    extsb r8, r0
    extsb r3, r5
    add r4, r4, r8
    slwi r7, r3, 6
    add r9, r4, r7
    lbzu r3, -0x1e72(r9)
    extsb. r3, r3
    bne L_80184EB4
    add r3, r8, r7
    slwi r3, r3, 1
    add r3, r6, r3
    lha r3, 0x610e(r3)
    cmpwi r3, 0x0
    bge L_80184EC4
    L_80184EB4:
    lwz r3, 0x30(r30)
    li r4, 0x0
    stb r4, 0x0(r3)
    b L_80184EE8
    L_80184EC4:
    lwz r6, 0x30(r30)
    li r4, 0x3
    extsb. r3, r0
    stb r4, 0x0(r6)
    blt L_80184EDC
    stb r0, 0x2(r6)
    L_80184EDC:
    extsb. r3, r5
    blt L_80184EE8
    stb r5, 0x3(r6)
    L_80184EE8:
    rlwinm. r3, r31, 0, 23, 23
    beq L_80184F58
    lbz r3, 0x0(r9)
    extsb. r3, r3
    bne L_80184FC0
    add r3, r8, r7
    lis r4, lbl_802D49F8@ha
    addi r4, r4, lbl_802D49F8@l
    slwi r3, r3, 1
    add r3, r4, r3
    lha r3, 0x610e(r3)
    cmpwi r3, 0x0
    blt L_80184FC0
    lis r4, lbl_802F99A8@ha
    li r3, 0x0
    addi r6, r4, lbl_802F99A8@l
    stb r3, lbl_803754DA(r0)
    mr r3, r30
    li r4, 0x63
    stb r0, 0xf(r6)
    stb r5, 0x10(r6)
    bl fn_8000C198
    lis r3, lbl_802826A0@ha
    li r4, 0x64
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0xce
    bl fn_80148640
    b L_80184FC0
    L_80184F58:
    rlwinm. r0, r31, 0, 22, 22
    beq L_80184FC0
    lis r3, lbl_802F99A8@ha
    li r4, 0x9
    addi r3, r3, lbl_802F99A8@l
    li r0, 0x0
    stb r4, lbl_803754DA(r0)
    stb r0, 0x8(r3)
    bl fn_80092F94
    lwz r5, 0x30(r30)
    mr r3, r30
    lbz r0, 0x34(r30)
    li r4, 0x63
    stb r0, 0x0(r5)
    lbz r0, 0x35(r30)
    stb r0, 0x1(r5)
    lbz r0, 0x36(r30)
    stb r0, 0x2(r5)
    lbz r0, 0x37(r30)
    stb r0, 0x3(r5)
    bl fn_8000C198
    lis r3, lbl_802826A0@ha
    li r4, 0x64
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0xde
    bl fn_80148640
    L_80184FC0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80184FD8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802F99A8@ha
    lis r4, lbl_802D49F8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_802D49F8@l
    li r4, 0x8
    lwz r31, lbl_802F99A8@l(r5)
    li r5, 0x0
    bl fn_80022E78
    lis r3, lbl_802D49F8@ha
    li r4, 0x5
    addi r3, r3, lbl_802D49F8@l
    bl fn_800230A4
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0xee
    bl fn_80019F50
    lis r5, lbl_802D49F8@ha
    mr r4, r3
    addi r3, r5, lbl_802D49F8@l
    bl fn_800228C4
    lis r3, lbl_802D49F8@ha
    li r4, 0x0
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022814
    lis r3, lbl_802D49F8@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802D49F8@l
    li r6, 0xc8
    li r7, 0x0
    li r8, 0x0
    bl fn_8002149C
    bl fn_8004A3F4
    lwz r3, 0x30(r30)
    lbz r0, 0x0(r3)
    stb r0, 0x34(r30)
    lbz r0, 0x1(r3)
    stb r0, 0x35(r30)
    lbz r0, 0x2(r3)
    stb r0, 0x36(r30)
    lbz r0, 0x3(r3)
    stb r0, 0x37(r30)
    lwz r3, 0x30(r30)
    lbz r6, 0x2(r3)
    extsb. r0, r6
    blt L_801850DC
    lbz r5, 0x3(r3)
    extsb. r0, r5
    blt L_801850DC
    extsb r0, r5
    lis r4, lbl_802D49F8@ha
    extsb r3, r6
    slwi r0, r0, 6
    addi r4, r4, lbl_802D49F8@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    bge L_801850E8
    L_801850DC:
    lbz r0, 0x19e(r31)
    lbz r4, 0x19f(r31)
    b L_801850F0
    L_801850E8:
    mr r0, r6
    mr r4, r5
    L_801850F0:
    extsb r3, r0
    extsb r0, r4
    lis r4, 0x4330
    lfd f2, lbl_80379058(r0)
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lis r5, lbl_8033A708@ha
    stw r3, 0xc(r1)
    addi r3, r5, lbl_8033A708@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014DF60
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018514C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802F99A8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x32
    stb r0, lbl_803764A0(r0)
    bne L_80185190
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0xf8
    bl fn_8000E20C
    bl fn_80093034
    b L_801851A4
    L_80185190:
    lis r3, lbl_802826A0@ha
    addi r3, r3, lbl_802826A0@l
    addi r3, r3, 0x102
    bl fn_8000E20C
    bl fn_80093034
    L_801851A4:
    mr r4, r31
    la r3, lbl_803764B8
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
