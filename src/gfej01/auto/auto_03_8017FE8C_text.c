extern void fn_8017FE8C(...);
extern void fn_8017FF88(...);
extern void fn_8018001C(...);
extern void fn_80180184(...);
extern void fn_80180324(...);
extern void fn_801803DC(...);
extern void fn_80180494(...);
extern void fn_8018059C(...);
extern void fn_801805FC(...);
extern void fn_80180798(...);
extern void fn_801807E0(...);
extern void fn_80180868(...);
extern void fn_801808DC(...);
extern void fn_80180A9C(...);
extern void fn_80180C10(...);
extern void fn_8000C040(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_80014DD4(...);
extern void fn_80016A04(...);
extern void fn_80016A54(...);
extern void fn_80016A98(...);
extern void fn_8001960C(...);
extern void fn_8001CA70(...);
extern void fn_800207C8(...);
extern void fn_80021B40(...);
extern void fn_80021BF0(...);
extern void fn_800221A4(...);
extern void fn_800223D0(...);
extern void fn_80023790(...);
extern void fn_80036EAC(...);
extern void fn_800370F0(...);
extern void fn_800494AC(...);
extern void fn_800494E0(...);
extern void fn_8008FEE0(...);
extern void fn_8008FF80(...);
extern void fn_80091900(...);
extern void fn_800A8AD4(...);
extern void fn_800BC9C4(...);
extern void fn_800F2EC0(...);
extern void fn_800F8F84(...);
extern void fn_800F9328(...);
extern void fn_800FEE04(...);
extern void fn_800FEE78(...);
extern void fn_800FF8C8(...);
extern void fn_800FFF78(...);
extern void fn_80103538(...);
extern void fn_801085AC(...);
extern void fn_80108FAC(...);
extern void fn_80109238(...);
extern void fn_801094C8(...);
extern void fn_8010980C(...);
extern void fn_80109B98(...);
extern void fn_80109E04(...);
extern void fn_80109E58(...);
extern void fn_8010CE80(...);
extern void fn_8010CFC4(...);
extern void fn_80144F04(...);
extern void fn_80149EB0(...);
extern void fn_8014A5D8(...);
extern void fn_8018ADE4(...);
extern void fn_801A4CC4(...);
extern void fn_801A57F8(...);
extern unsigned char lbl_80272238;
extern unsigned char lbl_80272248;
extern unsigned char lbl_80272258;
extern unsigned char lbl_802902B0;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80329460;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364C3A;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365BE8;
extern unsigned char lbl_80365C00;
extern unsigned char lbl_80368788;

asm void fn_8017FE8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80329460@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80329460@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8017FEBC
    li r3, 0x1
    b L_8017FF74
    L_8017FEBC:
    lis r4, fn_800F8F84@ha
    addi r4, r4, fn_800F8F84@l
    bl fn_8010CFC4
    clrlwi. r0, r3, 24
    bne L_8017FF70
    mr r3, r31
    bl fn_80109E04
    clrlwi. r0, r3, 24
    beq L_8017FF70
    mr r3, r31
    bl fn_80109E58
    clrlwi. r0, r3, 24
    beq L_8017FF70
    mr r3, r31
    bl fn_80109B98
    clrlwi. r0, r3, 24
    beq L_8017FF08
    li r3, 0x1
    b L_8017FF74
    L_8017FF08:
    mr r3, r31
    bl fn_8010980C
    clrlwi. r0, r3, 24
    beq L_8017FF20
    li r3, 0x1
    b L_8017FF74
    L_8017FF20:
    mr r3, r31
    bl fn_801094C8
    clrlwi. r0, r3, 24
    beq L_8017FF3C
    mr r3, r31
    bl fn_801085AC
    b L_8017FF70
    L_8017FF3C:
    mr r3, r31
    bl fn_80109238
    clrlwi. r0, r3, 24
    beq L_8017FF58
    mr r3, r31
    bl fn_801085AC
    b L_8017FF70
    L_8017FF58:
    mr r3, r31
    bl fn_80108FAC
    clrlwi. r0, r3, 24
    beq L_8017FF70
    mr r3, r31
    bl fn_801085AC
    L_8017FF70:
    li r3, 0x1
    L_8017FF74:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017FF88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80329460@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80329460@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L_8017FFB4
    lwz r0, 0x254(r3)
    rlwinm. r0, r0, 0, 6, 7
    beq L_8017FFBC
    L_8017FFB4:
    li r3, 0x0
    b L_8018000C
    L_8017FFBC:
    addi r4, r1, 0x12
    addi r5, r1, 0x10
    bl fn_800FFF78
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80180008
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
    bl fn_800F9328
    L_80180008:
    li r3, 0x1
    L_8018000C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018001C(...) {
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
    bl fn_80016A54
    mr r30, r3
    addi r3, r31, 0x236
    bl fn_80016A98
    lis r4, lbl_80329460@ha
    addi r4, r4, lbl_80329460@l
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80180070
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L_80180078
    L_80180070:
    li r3, 0x0
    b L_80180164
    L_80180078:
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
    bl fn_800FEE78
    lis r3, lbl_80329460@ha
    addi r30, r3, lbl_80329460@l
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L_801800E4
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_800FEE04
    L_801800E4:
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    beq L_80180160
    lis r4, lbl_802ED5C8@ha
    addi r3, r31, 0x236
    addi r30, r4, lbl_802ED5C8@l
    lbz r29, 0xd(r30)
    bl fn_80016A98
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_80180160
    lis r4, lbl_802ED5C8@ha
    addi r3, r31, 0x236
    addi r31, r4, lbl_802ED5C8@l
    lbz r29, 0xe(r31)
    bl fn_80016A54
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_80180160
    lbz r4, 0xd(r30)
    li r3, 0xe
    lbz r5, 0xe(r31)
    bl fn_800BC9C4
    clrlwi. r0, r3, 24
    beq L_80180160
    lis r3, lbl_802ED5C8@ha
    li r0, 0xe
    addi r3, r3, lbl_802ED5C8@l
    stb r0, 0x8(r3)
    L_80180160:
    li r3, 0x1
    L_80180164:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180184(...) {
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
    bl fn_80016A04
    lwz r4, 0x1a0(r3)
    andi. r0, r4, 0x98
    beq L_801801D0
    lis r3, lbl_80329460@ha
    li r0, 0x1
    addi r4, r3, lbl_80329460@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L_80180304
    L_801801D0:
    rlwinm. r0, r4, 0, 29, 29
    beq L_801801E8
    lis r4, lbl_80329460@ha
    li r0, 0x4
    addi r4, r4, lbl_80329460@l
    stw r0, 0x8(r4)
    L_801801E8:
    lis r4, lbl_80329460@ha
    lbz r5, 0x19e(r3)
    addi r4, r4, lbl_80329460@l
    lbz r3, 0x19f(r3)
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80180210
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L_80180218
    L_80180210:
    li r3, 0x0
    b L_80180304
    L_80180218:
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
    bl fn_800FEE78
    lis r3, lbl_80329460@ha
    addi r30, r3, lbl_80329460@l
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L_80180284
    lis r6, 0x1
    mr r3, r31
    mr r4, r28
    mr r5, r29
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_800FEE04
    L_80180284:
    lbz r0, 0x21c(r30)
    cmplwi r0, 0x0
    beq L_80180300
    lis r4, lbl_802ED5C8@ha
    addi r3, r31, 0x236
    addi r30, r4, lbl_802ED5C8@l
    lbz r29, 0xd(r30)
    bl fn_80016A98
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_80180300
    lis r4, lbl_802ED5C8@ha
    addi r3, r31, 0x236
    addi r31, r4, lbl_802ED5C8@l
    lbz r29, 0xe(r31)
    bl fn_80016A54
    extsb r3, r3
    extsb r0, r29
    cmpw r3, r0
    bne L_80180300
    lbz r4, 0xd(r30)
    li r3, 0xe
    lbz r5, 0xe(r31)
    bl fn_800BC9C4
    clrlwi. r0, r3, 24
    beq L_80180300
    lis r3, lbl_802ED5C8@ha
    li r0, 0xe
    addi r3, r3, lbl_802ED5C8@l
    stb r0, 0x8(r3)
    L_80180300:
    li r3, 0x1
    L_80180304:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180324(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_8018059C@ha
    stw r0, 0x24(r1)
    addi r4, r4, fn_8018059C@l
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8010CE80
    clrlwi. r0, r3, 24
    bne L_801803C4
    lis r4, fn_8018059C@ha
    mr r3, r31
    addi r4, r4, fn_8018059C@l
    bl fn_8018ADE4
    clrlwi. r0, r3, 24
    bne L_801803C4
    lis r3, fn_8018059C@ha
    li r4, 0xf
    addi r3, r3, fn_8018059C@l
    bl fn_800F2EC0
    clrlwi. r0, r3, 24
    bne L_801803C4
    lis r3, fn_8018059C@ha
    mr r4, r31
    addi r3, r3, fn_8018059C@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_800FF8C8
    clrlwi. r0, r3, 24
    beq L_801803C4
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_800FEE78
    L_801803C4:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801803DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_800F8F84@ha
    stw r0, 0x24(r1)
    addi r4, r4, fn_800F8F84@l
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_8010CE80
    clrlwi. r0, r3, 24
    bne L_8018047C
    lis r4, fn_800F8F84@ha
    mr r3, r31
    addi r4, r4, fn_800F8F84@l
    bl fn_8018ADE4
    clrlwi. r0, r3, 24
    bne L_8018047C
    lis r3, fn_801805FC@ha
    li r4, 0xf
    addi r3, r3, fn_801805FC@l
    bl fn_800F2EC0
    clrlwi. r0, r3, 24
    bne L_8018047C
    lis r3, fn_801805FC@ha
    mr r4, r31
    addi r3, r3, fn_801805FC@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_800FF8C8
    clrlwi. r0, r3, 24
    beq L_8018047C
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_800FEE78
    L_8018047C:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180494(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r31, 0x236
    bl fn_80016A04
    lwz r3, 0x1a0(r3)
    andi. r0, r3, 0x98
    beq L_801804D4
    lis r3, lbl_80329460@ha
    li r0, 0x1
    addi r4, r3, lbl_80329460@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L_80180588
    L_801804D4:
    rlwinm. r0, r3, 0, 29, 29
    beq L_801804F4
    lis r3, lbl_80329460@ha
    li r0, 0x4
    addi r4, r3, lbl_80329460@l
    li r3, 0x0
    stw r0, 0x8(r4)
    b L_80180588
    L_801804F4:
    lis r4, fn_80180798@ha
    mr r3, r31
    addi r4, r4, fn_80180798@l
    bl fn_8010CE80
    clrlwi. r0, r3, 24
    bne L_80180584
    lis r4, fn_80180798@ha
    mr r3, r31
    addi r4, r4, fn_80180798@l
    bl fn_8018ADE4
    clrlwi. r0, r3, 24
    bne L_80180584
    lis r3, fn_80180798@ha
    li r4, 0xf
    addi r3, r3, fn_80180798@l
    bl fn_800F2EC0
    clrlwi. r0, r3, 24
    bne L_80180584
    lis r3, fn_80180798@ha
    mr r4, r31
    addi r3, r3, fn_80180798@l
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_800FF8C8
    clrlwi. r0, r3, 24
    beq L_80180584
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r31
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_800FEE78
    L_80180584:
    li r3, 0x1
    L_80180588:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018059C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    lwz r3, 0x190(r3)
    lwz r4, 0x190(r4)
    bl fn_80014DD4
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801805E4
    addi r3, r31, 0x1bc
    li r4, 0x6
    bl fn_80103538
    b L_801805E8
    L_801805E4:
    li r3, 0x0
    L_801805E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801805FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r27, r3
    lwz r28, lbl_802ED5C8@l(r4)
    lwz r3, 0x190(r3)
    lwz r4, 0x190(r28)
    bl fn_80014DD4
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L_80180638
    li r3, 0x0
    b L_80180784
    L_80180638:
    lis r3, lbl_80272238@ha
    li r30, 0x0
    addi r5, r3, lbl_80272238@l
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
    L_80180680:
    mr r3, r28
    mr r4, r31
    bl fn_80036EAC
    lwz r4, 0x0(r3)
    mr r26, r3
    cmplwi r4, 0x0
    beq L_801806E0
    mr r3, r28
    bl fn_80091900
    clrlwi. r0, r3, 24
    beq L_801806D4
    mr r3, r26
    bl fn_8001CA70
    clrlwi r3, r3, 24
    clrlwi r0, r30, 24
    cmplw r0, r3
    bge L_801806D4
    mr r3, r26
    bl fn_8001CA70
    extsb r29, r31
    mr r30, r3
    L_801806D4:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L_80180680
    L_801806E0:
    lis r3, lbl_80272248@ha
    stb r29, 0x1e(r1)
    addi r6, r3, lbl_80272248@l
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
    bl fn_800370F0
    lis r4, lbl_8032EEFC@ha
    stb r3, 0xe(r1)
    addi r3, r4, lbl_8032EEFC@l
    addi r5, r1, 0x8
    addi r4, r1, 0x18
    bl fn_801A57F8
    lis r3, lbl_8032EEFC@ha
    li r4, 0xf
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A4CC4
    lis r3, lbl_8032EEFC@ha
    addi r4, r3, lbl_8032EEFC@l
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
    L_80180784:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80180798(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x236
    bl fn_80016A04
    subf r0, r31, r3
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801807E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lbz r0, 0x14(r4)
    cmplwi r0, 0x3
    bne L_80180854
    lis r5, lbl_802902B0@ha
    mr r4, r3
    addi r3, r5, lbl_802902B0@l
    bl fn_8000CA70
    lis r4, lbl_802ED5C8@ha
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x32
    bne L_80180840
    lis r3, lbl_8032E788@ha
    li r4, 0x0
    addi r3, r3, lbl_8032E788@l
    bl fn_80149EB0
    b L_80180850
    L_80180840:
    lis r3, lbl_8032E788@ha
    li r4, 0x3
    addi r3, r3, lbl_8032E788@l
    bl fn_80149EB0
    L_80180850:
    stw r3, 0x30(r31)
    L_80180854:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80180868(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x24(r1)
    addi r6, r3, lbl_802ED5C8@l
    lis r3, lbl_8032E788@ha
    lfd f2, lbl_80368788(r0)
    lbz r5, 0xd(r6)
    addi r3, r3, lbl_8032E788@l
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
    bl fn_8014A5D8
    bl fn_800494AC
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801808DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r31, r3, r0
    bl fn_800A8AD4
    lis r4, lbl_8032E788@ha
    lis r3, lbl_802C8618@ha
    addi r4, r4, lbl_8032E788@l
    lfs f1, 0x524(r4)
    addi r6, r3, lbl_802C8618@l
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
    bne L_80180978
    add r3, r8, r7
    slwi r3, r3, 1
    add r3, r6, r3
    lha r3, 0x610e(r3)
    cmpwi r3, 0x0
    bge L_80180988
    L_80180978:
    lwz r3, 0x30(r30)
    li r4, 0x0
    stb r4, 0x0(r3)
    b L_801809AC
    L_80180988:
    lwz r6, 0x30(r30)
    li r4, 0x3
    extsb. r3, r0
    stb r4, 0x0(r6)
    blt L_801809A0
    stb r0, 0x2(r6)
    L_801809A0:
    extsb. r3, r5
    blt L_801809AC
    stb r5, 0x3(r6)
    L_801809AC:
    rlwinm. r3, r31, 0, 23, 23
    beq L_80180A1C
    lbz r3, 0x0(r9)
    extsb. r3, r3
    bne L_80180A84
    add r3, r8, r7
    lis r4, lbl_802C8618@ha
    addi r4, r4, lbl_802C8618@l
    slwi r3, r3, 1
    add r3, r4, r3
    lha r3, 0x610e(r3)
    cmpwi r3, 0x0
    blt L_80180A84
    lis r4, lbl_802ED5C8@ha
    li r3, 0x0
    addi r6, r4, lbl_802ED5C8@l
    stb r3, lbl_80364C3A(r0)
    mr r3, r30
    li r4, 0x63
    stb r0, 0xf(r6)
    stb r5, 0x10(r6)
    bl fn_8000C040
    lis r3, lbl_80272258@ha
    li r4, 0x64
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0xbe
    bl fn_80144F04
    b L_80180A84
    L_80180A1C:
    rlwinm. r0, r31, 0, 22, 22
    beq L_80180A84
    lis r3, lbl_802ED5C8@ha
    li r4, 0x9
    addi r3, r3, lbl_802ED5C8@l
    li r0, 0x0
    stb r4, lbl_80364C3A(r0)
    stb r0, 0x8(r3)
    bl fn_8008FEE0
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
    bl fn_8000C040
    lis r3, lbl_80272258@ha
    li r4, 0x64
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0xce
    bl fn_80144F04
    L_80180A84:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180A9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802ED5C8@ha
    lis r4, lbl_802C8618@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_802C8618@l
    li r4, 0x8
    lwz r31, lbl_802ED5C8@l(r5)
    li r5, 0x0
    bl fn_800221A4
    lis r3, lbl_802C8618@ha
    li r4, 0x5
    addi r3, r3, lbl_802C8618@l
    bl fn_800223D0
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0xde
    bl fn_8001960C
    lis r5, lbl_802C8618@ha
    mr r4, r3
    addi r3, r5, lbl_802C8618@l
    bl fn_80021BF0
    lis r3, lbl_802C8618@ha
    li r4, 0x0
    addi r3, r3, lbl_802C8618@l
    bl fn_80021B40
    lis r3, lbl_802C8618@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802C8618@l
    li r6, 0xc8
    li r7, 0x0
    li r8, 0x0
    bl fn_800207C8
    bl fn_800494E0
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
    blt L_80180BA0
    lbz r5, 0x3(r3)
    extsb. r0, r5
    blt L_80180BA0
    extsb r0, r5
    lis r4, lbl_802C8618@ha
    extsb r3, r6
    slwi r0, r0, 6
    addi r4, r4, lbl_802C8618@l
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r4, r0
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    bge L_80180BAC
    L_80180BA0:
    lbz r0, 0x19e(r31)
    lbz r4, 0x19f(r31)
    b L_80180BB4
    L_80180BAC:
    mr r0, r6
    mr r4, r5
    L_80180BB4:
    extsb r3, r0
    extsb r0, r4
    lis r4, 0x4330
    lfd f2, lbl_80368788(r0)
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lis r5, lbl_8032E788@ha
    stw r3, 0xc(r1)
    addi r3, r5, lbl_8032E788@l
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_8014A5D8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80180C10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x32
    stb r0, lbl_80365BE8(r0)
    bne L_80180C54
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0xe8
    bl fn_8000D8EC
    bl fn_8008FF80
    b L_80180C68
    L_80180C54:
    lis r3, lbl_80272258@ha
    addi r3, r3, lbl_80272258@l
    addi r3, r3, 0xf2
    bl fn_8000D8EC
    bl fn_8008FF80
    L_80180C68:
    mr r4, r31
    la r3, lbl_80365C00
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
