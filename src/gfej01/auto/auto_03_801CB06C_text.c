extern void fn_801CB06C(...);
extern void fn_801CB0CC(...);
extern void fn_801CB114(...);
extern void fn_801CB21C(...);
extern void fn_801CB2A4(...);
extern void fn_801CB3A8(...);
extern void fn_801CB438(...);
extern void fn_801CB5D0(...);
extern void fn_801CB7AC(...);
extern void fn_801CB938(...);
extern void fn_801CB9E0(...);
extern void fn_801CBAC0(...);
extern void fn_801CBB7C(...);
extern void fn_801CBC34(...);
extern void fn_801CBC98(...);
extern void fn_801CBDA8(...);
extern void fn_801CBE14(...);
extern void fn_801CBEBC(...);
extern void fn_801CBF78(...);
extern void fn_801CC03C(...);
extern void fn_801CC170(...);
extern void fn_801CC214(...);
extern void fn_801CC6FC(...);
extern void fn_801CC7AC(...);
extern void fn_801CCBE0(...);
extern void fn_801CCC20(...);
extern void fn_801CCFF0(...);
extern void fn_801CD01C(...);
extern void fn_801CD114(...);
extern void fn_801CD390(...);
extern void fn_801CD454(...);
extern void fn_801CD634(...);
extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000FA98(...);
extern void fn_8000FD78(...);
extern void fn_80059EE4(...);
extern void fn_8008A5BC(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_800C6DA4(...);
extern void fn_800C70B0(...);
extern void fn_800C7418(...);
extern void fn_8013CF98(...);
extern void fn_8013D028(...);
extern void fn_8013D680(...);
extern void fn_8013D7E0(...);
extern void fn_8013D874(...);
extern void fn_8013D9D4(...);
extern void fn_8013DAF0(...);
extern void fn_8013DB14(...);
extern void fn_8013DBE4(...);
extern void fn_8013DCD0(...);
extern void fn_80144F04(...);
extern void fn_801500D4(...);
extern void fn_80150208(...);
extern void fn_80155894(...);
extern void fn_8015EF6C(...);
extern void fn_8015F31C(...);
extern void fn_80164234(...);
extern void fn_801645C0(...);
extern void fn_80164800(...);
extern void fn_801649BC(...);
extern void fn_801CA9A8(...);
extern void fn_801CAA94(...);
extern void fn_801CACBC(...);
extern void fn_801CD6B8(...);
extern void fn_801CD708(...);
extern void fn_8022EAC8(...);
extern unsigned char lbl_80277168;
extern unsigned char lbl_802772C8;
extern unsigned char lbl_802798E8;
extern unsigned char lbl_80279910;
extern unsigned char lbl_802799A0;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_80292FA0;
extern unsigned char lbl_80292FC8;
extern unsigned char lbl_80296C78;
extern unsigned char lbl_80296CA8;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_8032EDB8;
extern unsigned char lbl_803648A0;
extern unsigned char lbl_803648A2;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80366784;
extern unsigned char lbl_80368FF0;
extern unsigned char lbl_80368FF4;
extern unsigned char lbl_80368FF8;
extern unsigned char lbl_80368FFC;
extern unsigned char lbl_80369000;
extern unsigned char lbl_80369008;
extern unsigned char lbl_80369010;
extern unsigned char lbl_80369018;
extern unsigned char lbl_8036901C;
extern unsigned char lbl_80369020;
extern void memset(...);
extern void strlen(...);

asm void fn_801CB06C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80277168@ha
    lis r4, fn_801CB0CC@ha
    stw r0, 0x24(r1)
    addi r5, r5, lbl_80277168@l
    addi r6, r4, fn_801CB0CC@l
    stw r31, 0x1c(r1)
    addi r31, r5, 0x160
    mr r4, r31
    stw r3, 0x8(r1)
    mr r3, r5
    addi r5, r1, 0x8
    bl fn_801CB3A8
    cmplw r3, r31
    beq L_801CB0B4
    lwz r3, 0x4(r3)
    b L_801CB0B8
    L_801CB0B4:
    li r3, 0x0
    L_801CB0B8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CB0CC(...) {
    nofralloc
    lwz r3, 0x0(r3)
    lbz r0, 0x0(r4)
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    extsb r3, r0
    lbz r0, 0x1(r4)
    extsb r4, r6
    slwi r6, r4, 8
    extsb r4, r5
    or r4, r6, r4
    slwi r3, r3, 8
    extsb r0, r0
    or r0, r3, r0
    clrlwi r3, r4, 16
    clrlwi r0, r0, 16
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801CB114(...) {
    nofralloc
    cmpwi r3, 0x2
    lis r6, lbl_80292FC8@ha
    li r8, 0x0
    mr r9, r8
    addi r7, r6, lbl_80292FC8@l
    beq L_801CB160
    bge L_801CB140
    cmpwi r3, 0x0
    beq L_801CB150
    bge L_801CB158
    b L_801CB180
    L_801CB140:
    cmpwi r3, 0x4
    beq L_801CB170
    bge L_801CB180
    b L_801CB168
    L_801CB150:
    addi r9, r7, 0x0
    b L_801CB180
    L_801CB158:
    addi r9, r7, 0x1e4
    b L_801CB180
    L_801CB160:
    addi r9, r7, 0x3c8
    b L_801CB180
    L_801CB168:
    addi r9, r7, 0x4bc
    b L_801CB180
    L_801CB170:
    addi r9, r7, 0x3a90
    b L_801CB180
    L_801CB178:
    addi r9, r9, 0x4
    addi r8, r8, 0x1
    L_801CB180:
    lwz r6, 0x0(r9)
    lbz r0, 0x0(r6)
    cmpwi r0, 0xa
    bne L_801CB178
    cmpwi r3, 0x2
    addi r0, r8, 0x1
    extsh r8, r0
    li r6, 0x0
    beq L_801CB1D8
    bge L_801CB1B8
    cmpwi r3, 0x0
    beq L_801CB1C8
    bge L_801CB1D0
    b L_801CB1EC
    L_801CB1B8:
    cmpwi r3, 0x4
    beq L_801CB1E8
    bge L_801CB1EC
    b L_801CB1E0
    L_801CB1C8:
    addi r6, r7, 0x0
    b L_801CB1EC
    L_801CB1D0:
    addi r6, r7, 0x1e4
    b L_801CB1EC
    L_801CB1D8:
    addi r6, r7, 0x3c8
    b L_801CB1EC
    L_801CB1E0:
    addi r6, r7, 0x4bc
    b L_801CB1EC
    L_801CB1E8:
    addi r6, r7, 0x3a90
    L_801CB1EC:
    extsh r0, r5
    extsh r3, r4
    mullw r0, r8, r0
    add r0, r3, r0
    slwi r0, r0, 2
    lwzx r3, r6, r0
    cmplwi r3, 0x0
    bnelr
    lis r3, lbl_802772C8@ha
    addi r3, r3, lbl_802772C8@l
    addi r3, r3, 0x20
    blr
}

asm void fn_801CB21C(...) {
    nofralloc
    cmpwi r3, 0x2
    lis r4, lbl_80292FC8@ha
    addi r4, r4, lbl_80292FC8@l
    li r5, 0x0
    li r0, 0x0
    beq L_801CB268
    bge L_801CB248
    cmpwi r3, 0x0
    beq L_801CB258
    bge L_801CB260
    b L_801CB27C
    L_801CB248:
    cmpwi r3, 0x4
    beq L_801CB278
    bge L_801CB27C
    b L_801CB270
    L_801CB258:
    addi r0, r4, 0x0
    b L_801CB27C
    L_801CB260:
    addi r0, r4, 0x1e4
    b L_801CB27C
    L_801CB268:
    addi r0, r4, 0x3c8
    b L_801CB27C
    L_801CB270:
    addi r0, r4, 0x4bc
    b L_801CB27C
    L_801CB278:
    addi r0, r4, 0x3a90
    L_801CB27C:
    mr r4, r0
    b L_801CB28C
    L_801CB284:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    L_801CB28C:
    lwz r3, 0x0(r4)
    lbz r0, 0x0(r3)
    cmpwi r0, 0xa
    bne L_801CB284
    mr r3, r5
    blr
}

asm void fn_801CB2A4(...) {
    nofralloc
    cmpwi r3, 0x2
    lis r4, lbl_80292FC8@ha
    li r6, 0x0
    li r8, 0x0
    mr r7, r6
    addi r5, r4, lbl_80292FC8@l
    beq L_801CB2F4
    bge L_801CB2D4
    cmpwi r3, 0x0
    beq L_801CB2E4
    bge L_801CB2EC
    b L_801CB314
    L_801CB2D4:
    cmpwi r3, 0x4
    beq L_801CB304
    bge L_801CB314
    b L_801CB2FC
    L_801CB2E4:
    addi r7, r5, 0x0
    b L_801CB314
    L_801CB2EC:
    addi r7, r5, 0x1e4
    b L_801CB314
    L_801CB2F4:
    addi r7, r5, 0x3c8
    b L_801CB314
    L_801CB2FC:
    addi r7, r5, 0x4bc
    b L_801CB314
    L_801CB304:
    addi r7, r5, 0x3a90
    b L_801CB314
    L_801CB30C:
    addi r7, r7, 0x4
    addi r6, r6, 0x1
    L_801CB314:
    lwz r4, 0x0(r7)
    lbz r0, 0x0(r4)
    cmpwi r0, 0xa
    bne L_801CB30C
    cmpwi r3, 0x2
    addi r0, r6, 0x1
    extsh r4, r0
    li r0, 0x0
    beq L_801CB36C
    bge L_801CB34C
    cmpwi r3, 0x0
    beq L_801CB35C
    bge L_801CB364
    b L_801CB380
    L_801CB34C:
    cmpwi r3, 0x4
    beq L_801CB37C
    bge L_801CB380
    b L_801CB374
    L_801CB35C:
    addi r0, r5, 0x0
    b L_801CB380
    L_801CB364:
    addi r0, r5, 0x1e4
    b L_801CB380
    L_801CB36C:
    addi r0, r5, 0x3c8
    b L_801CB380
    L_801CB374:
    addi r0, r5, 0x4bc
    b L_801CB380
    L_801CB37C:
    addi r0, r5, 0x3a90
    L_801CB380:
    mr r5, r0
    slwi r3, r4, 2
    b L_801CB394
    L_801CB38C:
    add r5, r5, r3
    addi r8, r8, 0x1
    L_801CB394:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_801CB38C
    mr r3, r8
    blr
}

asm void fn_801CB3A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    subf r0, r26, r4
    mr r27, r5
    srawi r0, r0, 3
    mr r28, r6
    addze r31, r0
    b L_801CB418
    L_801CB3D4:
    srwi r0, r31, 31
    mr r12, r28
    add r0, r0, r31
    lwz r4, 0x0(r27)
    srawi r29, r0, 1
    slwi r0, r29, 3
    add r30, r26, r0
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801CB414
    addi r0, r29, 0x1
    addi r26, r30, 0x8
    subf r31, r0, r31
    b L_801CB418
    L_801CB414:
    mr r31, r29
    L_801CB418:
    cmpwi r31, 0x0
    bgt L_801CB3D4
    mr r3, r26
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CB438(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r5, lbl_80364B10(r0)
    rlwinm. r0, r5, 0, 27, 27
    beq L_801CB460
    rlwinm. r0, r5, 0, 26, 26
    bne L_801CB460
    li r4, 0x1
    L_801CB460:
    clrlwi. r0, r4, 24
    bne L_801CB5C0
    lwz r5, lbl_80364C40(r0)
    lis r4, 0x1100
    addi r4, r4, 0x41
    lwz r0, 0xc(r5)
    lwz r6, 0x4(r5)
    lwz r5, 0x8(r5)
    and. r4, r0, r4
    xor r4, r5, r6
    and r8, r6, r4
    beq L_801CB520
    addi r6, r3, 0x3c
    li r5, 0x0
    b L_801CB4A4
    L_801CB49C:
    addi r5, r5, 0x1
    addi r6, r6, 0x4
    L_801CB4A4:
    lwz r4, 0x0(r6)
    cmplwi r4, 0x0
    bne L_801CB49C
    lha r4, lbl_803648A0(r0)
    extsh r6, r5
    sth r5, 0xa(r1)
    addi r5, r1, 0xa
    cmpw r4, r6
    bge L_801CB4CC
    la r5, lbl_803648A0
    L_801CB4CC:
    lha r6, 0x5c(r3)
    lha r7, 0x0(r5)
    subi r5, r6, 0x1
    extsh. r4, r5
    sth r5, 0x5c(r3)
    bge L_801CB4FC
    subf r4, r8, r0
    subf r0, r0, r8
    nor r0, r4, r0
    srawi r0, r0, 31
    and r0, r7, r0
    sth r0, 0x5c(r3)
    L_801CB4FC:
    lha r0, 0x5c(r3)
    cmpw r6, r0
    beq L_801CB5C0
    lis r3, lbl_802798E8@ha
    li r4, 0x64
    addi r3, r3, lbl_802798E8@l
    addi r3, r3, 0x8
    bl fn_80144F04
    b L_801CB5C0
    L_801CB520:
    lis r4, 0x2200
    addi r4, r4, 0x22
    and. r4, r0, r4
    beq L_801CB5C0
    addi r6, r3, 0x3c
    li r5, 0x0
    b L_801CB544
    L_801CB53C:
    addi r5, r5, 0x1
    addi r6, r6, 0x4
    L_801CB544:
    lwz r4, 0x0(r6)
    cmplwi r4, 0x0
    bne L_801CB53C
    lha r4, lbl_803648A2(r0)
    extsh r6, r5
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    cmpw r4, r6
    bge L_801CB56C
    la r5, lbl_803648A2
    L_801CB56C:
    lha r6, 0x5c(r3)
    lha r7, 0x0(r5)
    addi r5, r6, 0x1
    extsh r4, r5
    sth r5, 0x5c(r3)
    cmplw r4, r7
    ble L_801CB5A0
    subf r4, r8, r0
    subf r0, r0, r8
    nor r0, r4, r0
    srawi r0, r0, 31
    andc r0, r7, r0
    sth r0, 0x5c(r3)
    L_801CB5A0:
    lha r0, 0x5c(r3)
    cmpw r6, r0
    beq L_801CB5C0
    lis r3, lbl_802798E8@ha
    li r4, 0x64
    addi r3, r3, lbl_802798E8@l
    addi r3, r3, 0x8
    bl fn_80144F04
    L_801CB5C0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CB5D0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r3, 0x5c(r31)
    lwz r0, 0x64(r31)
    mulli r3, r3, 0x16
    cmpwi r0, 0x0
    extsh r3, r3
    beq L_801CB614
    addi r0, r3, 0x18
    extsh r3, r0
    L_801CB614:
    lha r4, 0x5e(r31)
    extsh. r0, r4
    blt L_801CB62C
    lha r0, 0x60(r31)
    cmpwi r0, 0x0
    bge L_801CB63C
    L_801CB62C:
    sth r3, 0x5e(r31)
    li r0, 0x0
    sth r0, 0x60(r31)
    b L_801CB660
    L_801CB63C:
    extsh r3, r3
    addi r0, r3, 0x1
    add r0, r4, r0
    srawi r0, r0, 1
    sth r0, 0x5e(r31)
    lha r3, 0x60(r31)
    addi r0, r3, 0x1
    srawi r0, r0, 1
    sth r0, 0x60(r31)
    L_801CB660:
    lha r30, 0x5e(r31)
    lha r29, 0x60(r31)
    bl fn_8000A228
    lfs f1, lbl_80368FF0(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r3, 0x9c
    li r5, 0x2f
    li r7, 0x12
    li r0, 0xff
    stb r3, 0x8(r1)
    addi r4, r30, 0x16
    addi r8, r29, 0x20
    subi r6, r29, 0x1
    extsh r28, r4
    stb r5, 0x9(r1)
    extsh r4, r6
    extsh r27, r8
    stb r7, 0xa(r1)
    mr r3, r30
    mr r5, r28
    mr r6, r4
    stb r0, 0xb(r1)
    addi r8, r1, 0x8
    lwz r7, 0x34(r31)
    bl fn_8015EF6C
    lwz r7, 0x34(r31)
    mr r4, r27
    mr r5, r28
    mr r6, r27
    extsh r3, r30
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r30, 0x1
    lwz r7, 0x34(r31)
    extsh r3, r0
    extsh r4, r29
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    mr r3, r28
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r4, r29
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    extsh r4, r29
    lwz r7, 0x34(r31)
    mr r5, r28
    extsh r3, r30
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r27, 0x1
    lwz r7, 0x34(r31)
    extsh r4, r0
    mr r5, r28
    mr r6, r4
    extsh r3, r30
    addi r8, r1, 0x8
    bl fn_8015EF6C
    extsh r3, r30
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r4, r29
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r28, 0x1
    lwz r7, 0x34(r31)
    extsh r3, r0
    extsh r4, r29
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CB7AC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r27, r4
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r28)
    li r3, 0x0
    lha r5, 0xe(r28)
    li r4, 0x0
    lha r6, 0xc(r28)
    li r7, 0xff
    lha r0, 0x10(r28)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80155894
    mr r3, r28
    mr r4, r27
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A228
    lfs f1, lbl_80368FF4(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lfs f1, lbl_80368FF8(r0)
    li r29, 0x0
    li r3, -0x1
    bl fn_8000FA98
    lwz r6, 0x64(r28)
    subfic r0, r3, 0x20
    srawi r0, r0, 1
    cmpwi r6, 0x0
    extsh r30, r0
    beq L_801CB878
    lis r3, lbl_802EE408@ha
    li r4, 0x0
    addi r3, r3, lbl_802EE408@l
    li r5, 0x4
    bl fn_80059EE4
    li r29, 0x18
    L_801CB878:
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfd f31, lbl_80369000(r0)
    addi r28, r28, 0x3c
    xoris r31, r30, 0x8000
    lis r30, 0x4330
    b L_801CB910
    L_801CB8A0:
    lfs f1, lbl_80368FF8(r0)
    mr r3, r28
    li r4, -0x1
    bl fn_8000FD78
    subfic r0, r3, 0x16
    li r3, 0x6
    srawi r27, r0, 1
    bl fn_80007898
    extsh r0, r29
    stw r30, 0x8(r1)
    add r0, r0, r27
    xoris r0, r0, 0x8000
    stw r31, 0x14(r1)
    stw r0, 0xc(r1)
    stw r30, 0x10(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f31
    fsubs f2, f0, f31
    bl fn_80007858
    lfs f1, lbl_80368FFC(r0)
    li r3, 0x1
    bl fn_80007220
    mr r3, r28
    bl fn_80007124
    bl fn_80007884
    addi r28, r28, 0x4
    addi r29, r29, 0x16
    L_801CB910:
    lwz r0, 0x0(r28)
    cmplwi r0, 0x0
    bne L_801CB8A0
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801CB938(...) {
    nofralloc
    mr r7, r3
    lbz r5, 0x0(r4)
    lha r3, 0x5c(r3)
    li r0, 0x0
    cmplwi r5, 0x81
    slwi r3, r3, 2
    addi r6, r3, 0x3c
    add r6, r7, r6
    stw r0, 0x0(r6)
    blt L_801CB968
    cmplwi r5, 0x9f
    ble L_801CB978
    L_801CB968:
    cmplwi r5, 0xe0
    blt L_801CB9A4
    cmplwi r5, 0xfc
    bgt L_801CB9A4
    L_801CB978:
    lbz r0, 0x1(r4)
    cmplwi r0, 0x40
    blt L_801CB98C
    cmplwi r0, 0x7e
    ble L_801CB99C
    L_801CB98C:
    cmplwi r0, 0x80
    blt L_801CB9A4
    cmplwi r0, 0xfc
    bgt L_801CB9A4
    L_801CB99C:
    li r0, 0x1
    b L_801CB9A8
    L_801CB9A4:
    li r0, 0x0
    L_801CB9A8:
    clrlwi. r0, r0, 24
    beq L_801CB9C4
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    stb r3, 0x0(r6)
    stb r0, 0x1(r6)
    b L_801CB9CC
    L_801CB9C4:
    lbz r0, 0x0(r4)
    stb r0, 0x0(r6)
    L_801CB9CC:
    lha r0, 0x5c(r7)
    slwi r3, r0, 2
    addi r3, r3, 0x3c
    add r3, r7, r3
    blr
}

asm void fn_801CB9E0(...) {
    nofralloc
    mr r6, r3
    li r3, 0x0
    addi r4, r6, 0x3c
    b L_801CB9F8
    L_801CB9F0:
    addi r3, r3, 0x1
    addi r4, r4, 0x4
    L_801CB9F8:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_801CB9F0
    lha r5, 0x5c(r6)
    extsh r3, r3
    cmplw r3, r5
    bne L_801CBA24
    slwi r3, r5, 2
    addi r3, r3, 0x3c
    add r3, r6, r3
    blr
    L_801CBA24:
    slwi r0, r5, 2
    cmplw r5, r3
    add r4, r6, r0
    subf r3, r5, r3
    addi r4, r4, 0x3c
    bge L_801CBAAC
    srwi. r0, r3, 3
    mtctr r0
    beq L_801CBA98
    L_801CBA48:
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x8(r4)
    stw r0, 0x4(r4)
    lwz r0, 0xc(r4)
    stw r0, 0x8(r4)
    lwz r0, 0x10(r4)
    stw r0, 0xc(r4)
    lwz r0, 0x14(r4)
    stw r0, 0x10(r4)
    lwz r0, 0x18(r4)
    stw r0, 0x14(r4)
    lwz r0, 0x1c(r4)
    stw r0, 0x18(r4)
    lwz r0, 0x20(r4)
    stw r0, 0x1c(r4)
    addi r4, r4, 0x20
    bdnz L_801CBA48
    andi. r3, r3, 0x7
    beq L_801CBAAC
    L_801CBA98:
    mtctr r3
    L_801CBA9C:
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    addi r4, r4, 0x4
    bdnz L_801CBA9C
    L_801CBAAC:
    lha r0, 0x5c(r6)
    slwi r3, r0, 2
    addi r3, r3, 0x3c
    add r3, r6, r3
    blr
}

asm void fn_801CBAC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    addi r5, r31, 0x3c
    b L_801CBAE8
    L_801CBAE0:
    addi r3, r3, 0x1
    addi r5, r5, 0x4
    L_801CBAE8:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_801CBAE0
    lha r0, lbl_803648A2(r0)
    extsh r5, r3
    sth r3, 0x8(r1)
    addi r3, r1, 0x8
    cmpw r0, r5
    bge L_801CBB10
    la r3, lbl_803648A2
    L_801CBB10:
    lha r6, 0x5c(r31)
    lha r5, 0x0(r3)
    addi r3, r6, 0x1
    extsh r0, r3
    sth r3, 0x5c(r31)
    cmplw r0, r5
    ble L_801CBB44
    clrlwi r3, r4, 24
    neg r0, r3
    or r0, r0, r3
    srawi r0, r0, 31
    andc r0, r5, r0
    sth r0, 0x5c(r31)
    L_801CBB44:
    lha r0, 0x5c(r31)
    cmpw r6, r0
    beq L_801CBB64
    lis r3, lbl_802798E8@ha
    li r4, 0x64
    addi r3, r3, lbl_802798E8@l
    addi r3, r3, 0x8
    bl fn_80144F04
    L_801CBB64:
    lwz r0, 0x24(r1)
    lha r3, 0x5c(r31)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CBB7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    addi r5, r31, 0x3c
    b L_801CBBA4
    L_801CBB9C:
    addi r3, r3, 0x1
    addi r5, r5, 0x4
    L_801CBBA4:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_801CBB9C
    lha r0, lbl_803648A0(r0)
    extsh r5, r3
    sth r3, 0x8(r1)
    addi r3, r1, 0x8
    cmpw r0, r5
    bge L_801CBBCC
    la r3, lbl_803648A0
    L_801CBBCC:
    lha r6, 0x5c(r31)
    lha r5, 0x0(r3)
    subi r3, r6, 0x1
    extsh. r0, r3
    sth r3, 0x5c(r31)
    bge L_801CBBFC
    clrlwi r3, r4, 24
    neg r0, r3
    or r0, r0, r3
    srawi r0, r0, 31
    and r0, r5, r0
    sth r0, 0x5c(r31)
    L_801CBBFC:
    lha r0, 0x5c(r31)
    cmpw r6, r0
    beq L_801CBC1C
    lis r3, lbl_802798E8@ha
    li r4, 0x64
    addi r3, r3, lbl_802798E8@l
    addi r3, r3, 0x8
    bl fn_80144F04
    L_801CBC1C:
    lwz r0, 0x24(r1)
    lha r3, 0x5c(r31)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CBC34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r31, r3, 0x3c
    stw r30, 0x8(r1)
    mr r30, r4
    stb r0, 0x0(r4)
    b L_801CBC74
    L_801CBC5C:
    mr r3, r31
    bl strlen
    mr r3, r30
    mr r4, r31
    bl fn_8022EAC8
    addi r31, r31, 0x4
    L_801CBC74:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_801CBC5C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CBC98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x20
    stw r0, 0x24(r1)
    mr r0, r4
    li r4, 0x0
    stw r31, 0x1c(r1)
    mr r31, r0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r30, r29, 0x3c
    mr r3, r30
    bl memset
    li r4, 0x0
    b L_801CBD64
    L_801CBCD8:
    lbz r0, 0x0(r31)
    cmplwi r0, 0x81
    blt L_801CBCEC
    cmplwi r0, 0x9f
    ble L_801CBCFC
    L_801CBCEC:
    cmplwi r0, 0xe0
    blt L_801CBD28
    cmplwi r0, 0xfc
    bgt L_801CBD28
    L_801CBCFC:
    lbz r0, 0x1(r31)
    cmplwi r0, 0x40
    blt L_801CBD10
    cmplwi r0, 0x7e
    ble L_801CBD20
    L_801CBD10:
    cmplwi r0, 0x80
    blt L_801CBD28
    cmplwi r0, 0xfc
    bgt L_801CBD28
    L_801CBD20:
    li r0, 0x1
    b L_801CBD2C
    L_801CBD28:
    li r0, 0x0
    L_801CBD2C:
    clrlwi. r0, r0, 24
    beq L_801CBD50
    lbz r3, 0x0(r31)
    lbz r0, 0x1(r31)
    addi r31, r31, 0x2
    stb r3, 0x0(r30)
    stb r0, 0x1(r30)
    addi r30, r30, 0x4
    b L_801CBD60
    L_801CBD50:
    lbz r0, 0x0(r31)
    addi r31, r31, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x4
    L_801CBD60:
    addi r4, r4, 0x1
    L_801CBD64:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L_801CBD78
    cmplwi r4, 0x7
    blt L_801CBCD8
    L_801CBD78:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x5c(r29)
    sth r0, 0x5e(r29)
    sth r0, 0x60(r29)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CBDA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_801CBDFC
    lis r3, lbl_80296C78@ha
    addi r0, r3, lbl_80296C78@l
    stw r0, 0x0(r31)
    beq L_801CBDEC
    lis r3, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028CDA0@l
    stw r0, 0x0(r31)
    beq L_801CBDEC
    lis r3, lbl_8028A920@ha
    addi r0, r3, lbl_8028A920@l
    stw r0, 0x0(r31)
    L_801CBDEC:
    extsh. r0, r4
    ble L_801CBDFC
    mr r3, r31
    bl fn_800C21CC
    L_801CBDFC:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CBE14(...) {
    nofralloc
    lwz r0, 0x64(r3)
    li r6, 0xba
    cmpwi r0, 0x0
    beq L_801CBE28
    li r6, 0xd2
    L_801CBE28:
    lha r5, 0xa(r3)
    li r4, 0x10
    li r0, 0x8
    add r5, r5, r6
    sth r5, 0xe(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x10
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0xa(r3)
    lha r0, 0xe(r3)
    lha r6, 0xc(r3)
    subf r0, r4, r0
    extsh r5, r0
    subfic r0, r5, 0x200
    srawi r4, r0, 1
    extsh r0, r4
    add r0, r0, r5
    sth r0, 0xe(r3)
    sth r4, 0xa(r3)
    lha r4, 0xc(r3)
    lha r0, 0x10(r3)
    subf r0, r4, r0
    extsh r0, r0
    add r0, r6, r0
    sth r0, 0x10(r3)
    blr
}

asm void fn_801CBEBC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80296CA8@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_80296CA8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    bl fn_8000CA70
    mr. r31, r3
    beq L_801CBF34
    bl fn_8013DCD0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x5c(r31)
    stw r0, 0x60(r31)
    stw r0, 0x64(r31)
    stw r0, 0x68(r31)
    stw r0, 0x6c(r31)
    stw r0, 0x68(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    stw r0, 0x54(r31)
    stw r0, 0x58(r31)
    L_801CBF34:
    li r0, 0x0
    mr r3, r30
    stw r0, 0x5c(r31)
    stw r29, 0x60(r31)
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x64
    bl fn_800C70B0
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CBF78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80296CA8@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_80296CA8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    mr r4, r6
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r0
    bl fn_8000CA70
    mr. r31, r3
    beq L_801CBFF8
    bl fn_8013DCD0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x5c(r31)
    stw r0, 0x60(r31)
    stw r0, 0x64(r31)
    stw r0, 0x68(r31)
    stw r0, 0x6c(r31)
    stw r0, 0x68(r31)
    stw r0, 0x48(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    stw r0, 0x54(r31)
    stw r0, 0x58(r31)
    L_801CBFF8:
    stw r30, 0x5c(r31)
    mr r3, r29
    stw r28, 0x60(r31)
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r31, 0x64
    bl fn_800C70B0
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CC03C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr. r28, r3
    beq L_801CC150
    lwz r3, 0x40(r28)
    cmplwi r3, 0x0
    beq L_801CC0A0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801CC098
    cmplwi r3, 0x0
    beq L_801CC098
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801CC098:
    li r0, 0x0
    stw r0, 0x40(r28)
    L_801CC0A0:
    lwz r3, 0x44(r28)
    cmplwi r3, 0x0
    beq L_801CC0E0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801CC0D8
    cmplwi r3, 0x0
    beq L_801CC0D8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801CC0D8:
    li r0, 0x0
    stw r0, 0x44(r28)
    L_801CC0E0:
    li r30, 0x0
    mr r29, r28
    mr r31, r30
    L_801CC0EC:
    lwz r3, 0x48(r29)
    cmplwi r3, 0x0
    beq L_801CC128
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801CC124
    cmplwi r3, 0x0
    beq L_801CC124
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801CC124:
    stw r31, 0x48(r29)
    L_801CC128:
    addi r30, r30, 0x1
    addi r29, r29, 0x4
    cmpwi r30, 0x5
    blt L_801CC0EC
    addi r3, r28, 0x64
    li r4, -0x1
    bl fn_800C7418
    mr r3, r28
    li r4, 0x0
    bl fn_8013DBE4
    L_801CC150:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CC170(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D874
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_8013DAF0
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_8013DAF0
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_8013DAF0
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r31
    li r5, 0x1
    bl fn_8013DAF0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CC214(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r31, r3
    bl fn_8013D874
    mr r0, r3
    mr r3, r31
    mr r29, r0
    li r4, 0x1
    li r5, 0x0
    bl fn_8013D874
    mr r0, r3
    mr r3, r31
    mr r28, r0
    li r4, 0x2
    li r5, 0x0
    bl fn_8013D874
    mr r27, r3
    bl fn_801CAA94
    mr r0, r3
    mr r3, r31
    mr r26, r0
    bl fn_8013D680
    mr r3, r27
    bl fn_801CAA94
    cmplw r26, r3
    beq L_801CC32C
    mr r3, r27
    bl fn_801CAA94
    lis r4, lbl_8032EDB8@ha
    mr r26, r3
    addi r0, r4, lbl_8032EDB8@l
    mr r3, r0
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801CC32C
    mr r4, r27
    addi r3, r1, 0xc
    lwz r12, 0x0(r27)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r0, 0xc(r1)
    lwz r12, 0x0(r27)
    stw r0, 0x24(r1)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lha r4, 0x24(r1)
    lis r5, 0x4330
    lha r0, 0x26(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369008(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_801645C0
    L_801CC32C:
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    rlwinm. r0, r30, 0, 23, 23
    beq L_801CC42C
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CC42C
    lwz r0, 0x3c(r27)
    cmpwi r0, 0x2
    bne L_801CC3FC
    mr r3, r26
    bl fn_801CB06C
    mr r0, r3
    mr r3, r31
    mr r26, r0
    mr r4, r27
    li r5, 0x0
    bl fn_8013DAF0
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_8013D9D4
    lwz r4, 0x54(r31)
    mr r3, r31
    li r5, 0x1
    bl fn_8013DB14
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_8013D7E0
    lwz r3, 0x54(r31)
    mr r4, r26
    bl fn_801CA9A8
    lwz r0, 0x4c(r27)
    addi r4, r1, 0x20
    mr r3, r27
    stw r0, 0x20(r1)
    mr r5, r4
    bl fn_8013D028
    addi r4, r1, 0x20
    lwz r3, 0x54(r31)
    mr r5, r4
    bl fn_8013CF98
    lwz r4, 0x54(r31)
    lha r0, 0x0(r3)
    sth r0, 0x4c(r4)
    lha r0, 0x2(r3)
    sth r0, 0x4e(r4)
    b L_801CC414
    L_801CC3FC:
    mr r3, r28
    mr r4, r26
    bl fn_801CB938
    mr r3, r28
    li r4, 0x0
    bl fn_801CBAC0
    L_801CC414:
    lis r3, lbl_80279910@ha
    li r4, 0x64
    addi r3, r3, lbl_80279910@l
    addi r3, r3, 0x1e
    bl fn_80144F04
    b L_801CC6E8
    L_801CC42C:
    lis r3, 0x1000
    addi r0, r3, 0x40
    and. r0, r30, r0
    beq L_801CC460
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CC460
    mr r3, r28
    li r4, 0x0
    bl fn_801CBB7C
    b L_801CC6E8
    L_801CC460:
    lis r3, 0x2000
    addi r0, r3, 0x20
    and. r0, r30, r0
    beq L_801CC494
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CC494
    mr r3, r28
    li r4, 0x0
    bl fn_801CBAC0
    b L_801CC6E8
    L_801CC494:
    rlwinm. r0, r30, 0, 19, 19
    beq L_801CC510
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CC510
    li r0, 0x6
    addi r4, r1, 0x1c
    sth r0, 0x3c(r29)
    mr r3, r27
    mr r5, r4
    lwz r0, 0x4c(r27)
    stw r0, 0x1c(r1)
    bl fn_8013D028
    addi r4, r1, 0x1c
    mr r3, r29
    mr r5, r4
    bl fn_8013CF98
    lha r0, 0x0(r3)
    sth r0, 0x3e(r29)
    lha r0, 0x2(r3)
    mr r3, r31
    sth r0, 0x40(r29)
    bl fn_8000C158
    lis r3, lbl_80279910@ha
    li r4, 0x64
    addi r3, r3, lbl_80279910@l
    addi r3, r3, 0x1e
    bl fn_80144F04
    b L_801CC6E8
    L_801CC510:
    rlwinm. r0, r30, 0, 20, 20
    beq L_801CC5C8
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CC5C8
    mr r4, r27
    addi r3, r1, 0x8
    lwz r12, 0x0(r27)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r0, 0x8(r1)
    lwz r12, 0x0(r27)
    stw r0, 0x18(r1)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lha r4, 0x18(r1)
    lis r6, 0x4330
    lha r0, 0x1a(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369008(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r6, 0x30(r1)
    mr r4, r31
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_801649BC
    lis r3, lbl_8032EDB8@ha
    lwz r0, lbl_80366784(r0)
    addi r4, r3, lbl_8032EDB8@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801CC6E8
    L_801CC5C8:
    andi. r0, r30, 0xa00
    beq L_801CC5F4
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801CC5F4
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164800
    b L_801CC6E8
    L_801CC5F4:
    rlwinm. r0, r30, 0, 22, 22
    beq L_801CC6E8
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CC6E8
    lwz r0, 0x3c(r27)
    cmpwi r0, 0x3
    bne L_801CC694
    mr r3, r31
    mr r4, r27
    li r5, 0x0
    bl fn_8013DAF0
    lwz r4, 0x50(r31)
    mr r3, r31
    bl fn_8013D9D4
    lwz r4, 0x50(r31)
    mr r3, r31
    li r5, 0x1
    bl fn_8013DB14
    lwz r4, 0x50(r31)
    mr r3, r31
    bl fn_8013D7E0
    lwz r0, 0x4c(r27)
    addi r4, r1, 0x14
    mr r3, r27
    stw r0, 0x14(r1)
    mr r5, r4
    bl fn_8013D028
    addi r4, r1, 0x14
    lwz r3, 0x50(r31)
    mr r5, r4
    bl fn_8013CF98
    lwz r4, 0x50(r31)
    lha r0, 0x0(r3)
    sth r0, 0x4c(r4)
    lha r0, 0x2(r3)
    sth r0, 0x4e(r4)
    b L_801CC6D4
    L_801CC694:
    lwz r0, 0x4c(r27)
    addi r4, r1, 0x10
    mr r3, r27
    stw r0, 0x10(r1)
    mr r5, r4
    bl fn_8013D028
    addi r4, r1, 0x10
    mr r3, r29
    mr r5, r4
    bl fn_8013CF98
    lha r0, 0x0(r3)
    sth r0, 0x3e(r29)
    lha r0, 0x2(r3)
    mr r3, r31
    sth r0, 0x40(r29)
    bl fn_8000C158
    L_801CC6D4:
    lis r3, lbl_80279910@ha
    li r4, 0x64
    addi r3, r3, lbl_80279910@l
    addi r3, r3, 0x2e
    bl fn_80144F04
    L_801CC6E8:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801CC6FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013D874
    mr r0, r3
    mr r3, r30
    mr r31, r0
    li r4, 0x2
    li r5, 0x0
    bl fn_8013D874
    lwz r0, 0x3e(r31)
    mr r5, r3
    addi r4, r1, 0x8
    mr r3, r31
    stw r0, 0x8(r1)
    mr r31, r5
    mr r5, r4
    bl fn_8013D028
    addi r4, r1, 0x8
    mr r3, r31
    mr r5, r4
    bl fn_8013CF98
    lha r0, 0x0(r3)
    li r4, 0x2
    li r5, 0x0
    sth r0, 0x4c(r31)
    lha r0, 0x2(r3)
    mr r3, r30
    sth r0, 0x4e(r31)
    bl fn_8013D874
    mr r4, r3
    mr r3, r30
    bl fn_8013D7E0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CC7AC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r28, r3
    bl fn_8013D874
    mr r0, r3
    mr r3, r28
    mr r30, r0
    li r4, 0x1
    li r5, 0x0
    bl fn_8013D874
    mr r0, r3
    mr r3, r28
    mr r29, r0
    li r4, 0x2
    li r5, 0x0
    bl fn_8013D874
    mr r0, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    mr r27, r0
    mr r4, r28
    lha r31, 0x3c(r30)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r28
    lwz r12, 0x0(r29)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    lha r0, 0x3c(r30)
    extsh r3, r31
    cmpw r3, r0
    beq L_801CC974
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801CC8DC
    mr r4, r30
    addi r3, r1, 0xc
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r0, 0xc(r1)
    lwz r12, 0x0(r30)
    stw r0, 0x14(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x14(r1)
    lis r5, 0x4330
    lha r0, 0x16(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369008(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_801645C0
    b L_801CC974
    L_801CC8DC:
    mr r3, r30
    bl fn_801CD6B8
    extsh. r0, r3
    blt L_801CC974
    mr r3, r30
    bl fn_801CD6B8
    extsh r0, r3
    slwi r0, r0, 2
    add r3, r28, r0
    lwz r0, 0x48(r3)
    cmplw r27, r0
    beq L_801CC974
    cmplwi r27, 0x0
    beq L_801CC924
    mr r3, r28
    mr r4, r27
    li r5, 0x0
    bl fn_8013DAF0
    L_801CC924:
    mr r3, r30
    bl fn_801CD6B8
    extsh r0, r3
    mr r3, r28
    slwi r0, r0, 2
    add r4, r28, r0
    lwz r4, 0x48(r4)
    bl fn_8013D9D4
    mr r3, r30
    bl fn_801CD6B8
    extsh r0, r3
    mr r3, r28
    slwi r0, r0, 2
    li r5, 0x1
    add r4, r28, r0
    lwz r4, 0x48(r4)
    bl fn_8013DB14
    mr r3, r28
    mr r4, r30
    bl fn_8013D7E0
    L_801CC974:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801CC990
    rlwinm. r0, r4, 0, 26, 26
    bne L_801CC990
    li r3, 0x1
    L_801CC990:
    clrlwi. r0, r3, 24
    bne L_801CCBCC
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r31, r4, r0
    rlwinm. r0, r31, 0, 23, 23
    beq L_801CCA60
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CCA60
    mr r3, r30
    bl fn_801CD6B8
    extsh. r0, r3
    blt L_801CC9E4
    mr r3, r28
    bl fn_8000C158
    b L_801CCA48
    L_801CC9E4:
    lha r0, 0x3c(r30)
    cmpwi r0, 0x5
    beq L_801CCA18
    bge L_801CCA00
    cmpwi r0, 0x4
    bge L_801CCA0C
    b L_801CCA48
    L_801CCA00:
    cmpwi r0, 0x7
    bge L_801CCA48
    b L_801CCA30
    L_801CCA0C:
    mr r3, r29
    bl fn_801CB9E0
    b L_801CCA48
    L_801CCA18:
    addi r3, r28, 0x64
    bl fn_800C6DA4
    mr r4, r3
    mr r3, r29
    bl fn_801CBC98
    b L_801CCA48
    L_801CCA30:
    lwz r4, 0x60(r28)
    mr r3, r29
    bl fn_801CBC34
    mr r3, r28
    li r4, 0x5
    bl fn_8000C040
    L_801CCA48:
    lis r3, lbl_80279910@ha
    li r4, 0x64
    addi r3, r3, lbl_80279910@l
    addi r3, r3, 0x1e
    bl fn_80144F04
    b L_801CCBCC
    L_801CCA60:
    rlwinm. r0, r31, 0, 19, 19
    beq L_801CCA9C
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CCA9C
    li r0, 0x6
    lis r3, lbl_80279910@ha
    addi r3, r3, lbl_80279910@l
    sth r0, 0x3c(r30)
    addi r3, r3, 0x1e
    li r4, 0x64
    bl fn_80144F04
    b L_801CCBCC
    L_801CCA9C:
    rlwinm. r0, r31, 0, 20, 20
    beq L_801CCB54
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CCB54
    mr r4, r30
    addi r3, r1, 0x8
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r0, 0x8(r1)
    lwz r12, 0x0(r30)
    stw r0, 0x10(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x10(r1)
    lis r6, 0x4330
    lha r0, 0x12(r1)
    lis r7, lbl_8032EDB8@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369008(r0)
    addi r3, r7, lbl_8032EDB8@l
    stw r6, 0x20(r1)
    mr r4, r28
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_801649BC
    lis r3, lbl_8032EDB8@ha
    lwz r0, lbl_80366784(r0)
    addi r4, r3, lbl_8032EDB8@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_801CCBCC
    L_801CCB54:
    andi. r0, r31, 0xa00
    beq L_801CCB80
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    beq L_801CCB80
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164800
    b L_801CCBCC
    L_801CCB80:
    rlwinm. r0, r31, 0, 22, 22
    beq L_801CCBCC
    lis r3, lbl_8032EDB8@ha
    addi r3, r3, lbl_8032EDB8@l
    bl fn_80164234
    clrlwi. r0, r3, 24
    bne L_801CCBCC
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802ED5C8@l
    mr r3, r28
    stb r0, 0x8(r4)
    li r4, 0x5
    bl fn_8000C040
    lis r3, lbl_80279910@ha
    li r4, 0x64
    addi r3, r3, lbl_80279910@l
    addi r3, r3, 0x2e
    bl fn_80144F04
    L_801CCBCC:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801CCBE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D874
    mr r4, r3
    mr r3, r31
    bl fn_8013D7E0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CCC20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x24(r1)
    li r0, 0xf
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_802ED5C8@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stb r0, 0x8(r3)
    li r3, 0x3c
    bl fn_800C2218
    mr. r31, r3
    beq L_801CCD0C
    lis r3, lbl_8028A920@ha
    lis r4, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    lis r3, lbl_80292FA0@ha
    stw r0, 0x0(r31)
    li r11, 0x0
    addi r5, r4, lbl_8028CDA0@l
    li r4, -0x1
    stw r11, 0x4(r31)
    li r0, 0x18
    li r10, 0x80
    li r9, 0x248
    stw r5, 0x0(r31)
    li r8, 0x198
    li r7, 0x230
    li r6, 0x118
    sth r4, 0x8(r31)
    li r5, 0xff
    li r4, 0x32
    lfs f0, lbl_80369010(r0)
    sth r0, 0xa(r31)
    addi r0, r3, lbl_80292FA0@l
    sth r10, 0xc(r31)
    sth r9, 0xe(r31)
    sth r8, 0x10(r31)
    sth r11, 0x12(r31)
    sth r11, 0x14(r31)
    sth r7, 0x16(r31)
    sth r6, 0x18(r31)
    sth r11, 0x1a(r31)
    sth r11, 0x1c(r31)
    stb r5, 0x1e(r31)
    stb r5, 0x1f(r31)
    stb r5, 0x20(r31)
    stb r5, 0x21(r31)
    sth r4, 0x22(r31)
    sth r11, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r11, 0x34(r31)
    stw r11, 0x38(r31)
    stw r0, 0x0(r31)
    L_801CCD0C:
    li r3, 0x3
    li r0, 0x4
    sth r3, 0x8(r31)
    mr r3, r30
    mr r4, r31
    lwz r5, 0x34(r31)
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    sth r0, 0x24(r31)
    bl fn_8013D9D4
    li r3, 0x44
    bl fn_800C2218
    mr. r0, r3
    beq L_801CCD58
    li r4, 0x1d4
    li r5, 0x98
    li r6, 0x28
    bl fn_801CD708
    mr r0, r3
    L_801CCD58:
    stw r0, 0x40(r30)
    lwz r4, 0x40(r30)
    cmplwi r4, 0x0
    beq L_801CCD74
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801CCD74:
    lwz r4, 0x40(r30)
    li r5, 0x0
    li r0, 0x4
    mr r3, r30
    sth r5, 0x8(r4)
    lwz r5, 0x40(r30)
    lwz r4, 0x34(r5)
    ori r4, r4, 0x10
    stw r4, 0x34(r5)
    lwz r4, 0x40(r30)
    sth r0, 0x24(r4)
    lwz r4, 0x40(r30)
    bl fn_8013D9D4
    li r3, 0x68
    bl fn_800C2218
    mr. r29, r3
    beq L_801CCE7C
    lis r4, lbl_8028A920@ha
    li r12, 0x0
    addi r0, r4, lbl_8028A920@l
    lis r5, lbl_8028CDA0@ha
    stw r0, 0x0(r29)
    addi r0, r5, lbl_8028CDA0@l
    li r11, -0x1
    li r10, 0xc0
    stw r12, 0x4(r29)
    li r9, 0x6c
    li r8, 0x9c
    li r7, 0x30
    stw r0, 0x0(r29)
    lis r4, lbl_80296C78@ha
    li r6, 0xff
    li r5, 0x28
    sth r11, 0x8(r29)
    addi r0, r4, lbl_80296C78@l
    lfs f0, lbl_80369010(r0)
    sth r10, 0xa(r29)
    sth r9, 0xc(r29)
    sth r10, 0xe(r29)
    sth r8, 0x10(r29)
    sth r12, 0x12(r29)
    sth r12, 0x14(r29)
    sth r12, 0x16(r29)
    sth r7, 0x18(r29)
    sth r12, 0x1a(r29)
    sth r12, 0x1c(r29)
    stb r6, 0x1e(r29)
    stb r6, 0x1f(r29)
    stb r6, 0x20(r29)
    stb r6, 0x21(r29)
    sth r5, 0x22(r29)
    sth r12, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r12, 0x34(r29)
    stw r12, 0x38(r29)
    stw r0, 0x0(r29)
    sth r12, 0x5c(r29)
    sth r11, 0x5e(r29)
    sth r11, 0x60(r29)
    stw r12, 0x64(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_801CCE7C:
    stw r29, 0x44(r30)
    lwz r4, 0x44(r30)
    cmplwi r4, 0x0
    beq L_801CCE98
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801CCE98:
    lwz r3, 0x44(r30)
    li r4, 0x1
    li r0, 0x4
    sth r4, 0x8(r3)
    lwz r3, 0x44(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x44(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x44(r30)
    lwz r0, 0x5c(r30)
    stw r0, 0x64(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r30)
    lwz r4, 0x60(r30)
    bl fn_801CBC98
    lwz r4, 0x44(r30)
    mr r3, r30
    bl fn_8013D9D4
    li r28, 0x0
    mr r29, r30
    L_801CCEFC:
    li r3, 0xac
    bl fn_800C2218
    mr. r0, r3
    beq L_801CCF24
    mr r7, r28
    li r4, 0x24
    li r5, 0x90
    li r6, 0x28
    bl fn_801CACBC
    mr r0, r3
    L_801CCF24:
    stw r0, 0x48(r29)
    lwz r4, 0x48(r29)
    cmplwi r4, 0x0
    beq L_801CCF40
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801CCF40:
    lwz r3, 0x48(r29)
    li r4, 0x2
    addi r28, r28, 0x1
    li r0, 0x4
    sth r4, 0x8(r3)
    cmpwi r28, 0x5
    lwz r4, 0x48(r29)
    lwz r3, 0x34(r4)
    ori r3, r3, 0x10
    stw r3, 0x34(r4)
    lwz r3, 0x48(r29)
    addi r29, r29, 0x4
    sth r0, 0x24(r3)
    blt L_801CCEFC
    lwz r4, 0x48(r30)
    mr r3, r30
    bl fn_8013D9D4
    lwz r4, 0x40(r30)
    mr r3, r30
    bl fn_8013D7E0
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    bl fn_8013DB14
    lwz r4, 0x40(r30)
    mr r3, r30
    li r5, 0x0
    bl fn_8013DB14
    lwz r4, 0x44(r30)
    mr r3, r30
    li r5, 0x0
    bl fn_8013DB14
    lwz r4, 0x48(r30)
    mr r3, r30
    li r5, 0x1
    bl fn_8013DB14
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CCFF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CD01C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r6, lbl_80364B10(r0)
    lha r5, 0x3c(r3)
    rlwinm. r0, r6, 0, 27, 27
    beq L_801CD048
    rlwinm. r0, r6, 0, 26, 26
    bne L_801CD048
    li r4, 0x1
    L_801CD048:
    clrlwi. r0, r4, 24
    bne L_801CD104
    lwz r7, lbl_80364C40(r0)
    lis r4, 0x800
    addi r0, r4, 0x8
    lha r9, 0x3c(r3)
    lwz r6, 0xc(r7)
    lwz r8, 0x4(r7)
    lwz r4, 0x8(r7)
    and. r0, r6, r0
    xor r0, r4, r8
    and r7, r8, r0
    beq L_801CD0A4
    extsh. r0, r5
    bne L_801CD098
    cmpw r6, r7
    bne L_801CD0E4
    li r0, 0x5
    sth r0, 0x3c(r3)
    b L_801CD0E4
    L_801CD098:
    subi r0, r9, 0x1
    sth r0, 0x3c(r3)
    b L_801CD0E4
    L_801CD0A4:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r6, r0
    beq L_801CD0E4
    extsh r0, r5
    cmpwi r0, 0x6
    beq L_801CD0E4
    cmpwi r0, 0x5
    bne L_801CD0DC
    cmpw r6, r7
    bne L_801CD0E4
    li r0, 0x6
    sth r0, 0x3c(r3)
    b L_801CD0E4
    L_801CD0DC:
    addi r0, r9, 0x1
    sth r0, 0x3c(r3)
    L_801CD0E4:
    lha r0, 0x3c(r3)
    cmpw r9, r0
    beq L_801CD104
    lis r3, lbl_802799A0@ha
    li r4, 0x64
    addi r3, r3, lbl_802799A0@l
    addi r3, r3, 0x46
    bl fn_80144F04
    L_801CD104:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CD114(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r3
    mr r29, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x3c(r28)
    li r4, 0x5
    mulli r3, r0, 0x22
    cmpwi r0, 0x6
    addi r0, r3, 0xd
    extsh r3, r0
    bne L_801CD160
    li r4, 0x22
    addi r3, r3, 0xe
    L_801CD160:
    lha r5, 0x3e(r28)
    cmpwi r5, -0x1
    bne L_801CD184
    lha r0, 0x40(r28)
    cmpwi r0, -0x1
    bne L_801CD184
    sth r4, 0x3e(r28)
    sth r3, 0x40(r28)
    b L_801CD1B0
    L_801CD184:
    extsh r4, r4
    extsh r3, r3
    addi r0, r4, 0x1
    add r4, r5, r0
    addi r0, r3, 0x1
    srawi r3, r4, 1
    sth r3, 0x3e(r28)
    lha r3, 0x40(r28)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x40(r28)
    L_801CD1B0:
    lwz r0, 0x34(r29)
    lha r31, 0x3e(r28)
    cmplwi r0, 0x0
    lha r30, 0x40(r28)
    beq L_801CD1D0
    lwz r3, 0x38(r29)
    lwz r0, 0x8(r3)
    b L_801CD1D4
    L_801CD1D0:
    li r0, 0x0
    L_801CD1D4:
    cmplw r0, r28
    bne L_801CD37C
    bl fn_8000A228
    lfs f1, lbl_80369018(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r0, 0x3c(r28)
    cmpwi r0, 0x6
    beq L_801CD31C
    li r3, 0x9c
    li r6, 0x2f
    li r7, 0x12
    li r0, 0xff
    addi r4, r31, 0x5c
    subi r5, r30, 0x1
    extsh r29, r4
    addi r8, r30, 0x1d
    extsh r4, r5
    stb r3, 0x8(r1)
    mr r3, r31
    mr r5, r29
    stb r6, 0x9(r1)
    mr r6, r4
    extsh r27, r8
    addi r8, r1, 0x8
    stb r7, 0xa(r1)
    stb r0, 0xb(r1)
    lwz r7, 0x34(r28)
    bl fn_8015EF6C
    lwz r7, 0x34(r28)
    mr r4, r27
    mr r5, r29
    mr r6, r27
    extsh r3, r31
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r31, 0x1
    lwz r7, 0x34(r28)
    extsh r3, r0
    extsh r4, r30
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    mr r3, r29
    lwz r7, 0x34(r28)
    mr r5, r3
    extsh r4, r30
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    extsh r4, r30
    lwz r7, 0x34(r28)
    mr r5, r29
    extsh r3, r31
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r27, 0x1
    lwz r7, 0x34(r28)
    extsh r4, r0
    mr r5, r29
    mr r6, r4
    extsh r3, r31
    addi r8, r1, 0x8
    bl fn_8015EF6C
    extsh r3, r31
    lwz r7, 0x34(r28)
    mr r5, r3
    extsh r4, r30
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    subi r0, r29, 0x1
    lwz r7, 0x34(r28)
    extsh r3, r0
    extsh r4, r30
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_8015EF6C
    b L_801CD37C
    L_801CD31C:
    lbz r0, 0x2d(r29)
    li r5, 0x0
    mr r3, r5
    cmplwi r0, 0x0
    bne L_801CD340
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L_801CD340
    li r3, 0x1
    L_801CD340:
    clrlwi. r0, r3, 24
    beq L_801CD370
    lwz r0, 0x34(r29)
    cmplwi r0, 0x0
    beq L_801CD360
    lwz r3, 0x38(r29)
    lwz r0, 0x8(r3)
    b L_801CD364
    L_801CD360:
    li r0, 0x0
    L_801CD364:
    cmplw r0, r28
    bne L_801CD370
    li r5, 0x1
    L_801CD370:
    mr r3, r31
    mr r4, r30
    bl fn_8008A5BC
    L_801CD37C:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CD390(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    li r31, 0xd
    li r30, 0x0
    L_801CD3E0:
    lha r0, 0x3c(r29)
    mr r4, r31
    lwz r7, 0x34(r29)
    clrlwi r5, r30, 24
    subf r0, r30, r0
    li r3, 0x5
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80150208
    addi r30, r30, 0x1
    addi r31, r31, 0x22
    cmpwi r30, 0x6
    blt L_801CD3E0
    bl fn_8000A228
    lfs f1, lbl_8036901C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    addi r0, r31, 0x6
    lwz r5, 0x34(r29)
    extsh r4, r0
    li r3, 0x10
    bl fn_801500D4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CD454(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r4, 0x4c
    lha r6, 0xe(r31)
    li r11, 0xff
    lha r5, 0xc(r31)
    li r10, 0x0
    lha r3, 0x10(r31)
    li r9, 0x10
    li r7, 0xe
    li r0, 0xf
    subf r6, r8, r6
    subf r3, r5, r3
    extsh r30, r6
    stb r4, 0x10(r1)
    subi r28, r30, 0x1
    extsh r29, r3
    stb r4, 0x11(r1)
    extsh r5, r28
    addi r8, r1, 0x10
    li r3, 0x1
    stb r4, 0x12(r1)
    li r4, 0x0
    li r6, 0x0
    stb r11, 0x13(r1)
    stb r10, 0xc(r1)
    stb r10, 0xd(r1)
    stb r10, 0xe(r1)
    stb r11, 0xf(r1)
    stb r9, 0x8(r1)
    stb r7, 0x9(r1)
    stb r0, 0xa(r1)
    stb r11, 0xb(r1)
    lwz r7, 0x34(r31)
    bl fn_8015EF6C
    lwz r7, 0x34(r31)
    mr r4, r29
    mr r6, r29
    extsh r5, r28
    addi r8, r1, 0x10
    li r3, 0x1
    bl fn_8015EF6C
    subi r29, r29, 0x1
    lwz r7, 0x34(r31)
    extsh r6, r29
    addi r8, r1, 0x10
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    bl fn_8015EF6C
    mr r3, r30
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0x10
    li r4, 0x1
    bl fn_8015EF6C
    lwz r7, 0x34(r31)
    extsh r5, r28
    addi r8, r1, 0xc
    li r3, 0x1
    li r4, 0x1
    li r6, 0x1
    bl fn_8015EF6C
    extsh r4, r29
    lwz r7, 0x34(r31)
    mr r6, r4
    extsh r5, r28
    addi r8, r1, 0xc
    li r3, 0x1
    bl fn_8015EF6C
    lwz r7, 0x34(r31)
    extsh r6, r29
    addi r8, r1, 0xc
    li r3, 0x1
    li r4, 0x1
    li r5, 0x1
    bl fn_8015EF6C
    extsh r3, r28
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0xc
    li r4, 0x1
    bl fn_8015EF6C
    bl fn_8000A228
    lfs f1, lbl_80369020(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r0, 0x1
    sth r28, 0x18(r1)
    addi r6, r1, 0x14
    addi r7, r1, 0x8
    sth r0, 0x14(r1)
    li r3, 0x1
    li r4, 0x1
    li r8, 0x0
    sth r0, 0x16(r1)
    sth r29, 0x1a(r1)
    lwz r5, 0x34(r31)
    bl fn_8015F31C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CD634(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x5
    stw r0, 0x24(r1)
    lha r0, 0x3c(r4)
    stw r31, 0x1c(r1)
    mr r31, r3
    mulli r3, r0, 0x22
    cmpwi r0, 0x6
    addi r0, r3, 0xd
    extsh r6, r0
    bne L_801CD66C
    li r5, 0x22
    addi r6, r6, 0xe
    L_801CD66C:
    sth r5, 0x8(r1)
    mr r3, r4
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    sth r6, 0xa(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
