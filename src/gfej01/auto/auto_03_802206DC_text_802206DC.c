extern void TRKDestructEvent(...);
extern void fn_80220700(...);
extern void fn_80220718(...);
extern void TRKGetNextEvent(...);
extern void TRKInitializeEventQueue(...);
extern void TRKNubWelcome(...);
extern void TRKTerminateNub(...);
extern void TRKInitializeNub(...);
extern void fn_80220A9C(...);
extern void fn_80220AE0(...);
extern void fn_80220BD0(...);
extern void fn_80220C68(...);
extern void fn_80220D50(...);
extern void fn_80220E4C(...);
extern void fn_80220EB4(...);
extern void fn_80220FB0(...);
extern void fn_8022103C(...);
extern void fn_802210E0(...);
extern void fn_80221110(...);
extern void fn_80221150(...);
extern void TRKGetBuffer(...);
extern void fn_802211E0(...);
extern void TRKInitializeMessageBuffers(...);
extern void InitializeProgramEndTrap(...);
extern void MWTRACE(...);
extern void TRKInitializeDispatcher(...);
extern void TRKInitializeIntDrivenUART(...);
extern void TRKInitializeSerialHandler(...);
extern void TRKInitializeTarget(...);
extern void TRKTargetSetInputPendingPtr(...);
extern void TRK_board_display(...);
extern unsigned char at_154_8027CEFC;
extern unsigned char at_62_8027CEE0;
extern void fn_80003458(...);
extern void fn_80003488(...);
extern void fn_8022131C(...);
extern void fn_802215D8(...);
extern void fn_80222F5C(...);
extern void fn_80222F64(...);
extern void fn_80222F6C(...);
extern void fn_80225828(...);
extern unsigned char gTRKBigEndian;
extern unsigned char gTRKInputPendingPtr;
extern unsigned char lbl_8027CF10;
extern unsigned char lbl_8027CF38;
extern unsigned char lbl_80338F68;
extern unsigned char lbl_80338F98;
extern void usr_put_initialize(...);

asm void TRKDestructEvent(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    bl fn_80221150
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80220700(...) {
    nofralloc
    stw r4, 0x0(r3)
    li r4, 0x0
    li r0, -0x1
    stw r4, 0x4(r3)
    stw r0, 0x8(r3)
    blr
}

asm void fn_80220718(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80338F68@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_80338F68@l
    bl fn_80222F64
    lis r3, lbl_80338F68@ha
    addi r30, r3, lbl_80338F68@l
    lwz r3, 0x4(r30)
    cmpwi r3, 0x2
    bne L_80220760
    li r31, 0x100
    b L_802207CC
    L_80220760:
    lwz r0, 0x8(r30)
    mr r4, r29
    li r5, 0xc
    add r0, r0, r3
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf r0, r3, r0
    mulli r29, r0, 0xc
    add r3, r30, r29
    addi r3, r3, 0xc
    bl fn_80003488
    lis r3, lbl_80338F68@ha
    addi r4, r3, lbl_80338F68@l
    lwz r0, 0x24(r4)
    add r3, r4, r29
    stw r0, 0x10(r3)
    lwz r3, 0x24(r4)
    addi r0, r3, 0x1
    cmplwi r0, 0x100
    stw r0, 0x24(r4)
    bge L_802207C0
    li r0, 0x100
    stw r0, 0x24(r4)
    L_802207C0:
    lwz r3, 0x4(r30)
    addi r0, r3, 0x1
    stw r0, 0x4(r30)
    L_802207CC:
    lis r3, lbl_80338F68@ha
    addi r3, r3, lbl_80338F68@l
    bl fn_80222F5C
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKGetNextEvent(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80338F68@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_80338F68@l
    bl fn_80222F64
    lis r3, lbl_80338F68@ha
    addi r31, r3, lbl_80338F68@l
    lwz r0, 0x4(r31)
    cmpwi r0, 0x0
    ble L_80220880
    lwz r0, 0x8(r31)
    mr r3, r29
    li r5, 0xc
    mulli r0, r0, 0xc
    add r4, r31, r0
    addi r4, r4, 0xc
    bl fn_80003488
    lwz r3, 0x8(r31)
    lwz r4, 0x4(r31)
    addi r0, r3, 0x1
    subi r3, r4, 0x1
    stw r0, 0x8(r31)
    cmpwi r0, 0x2
    stw r3, 0x4(r31)
    bne L_8022087C
    li r0, 0x0
    stw r0, 0x8(r31)
    L_8022087C:
    li r30, 0x1
    L_80220880:
    lis r3, lbl_80338F68@ha
    addi r3, r3, lbl_80338F68@l
    bl fn_80222F5C
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKInitializeEventQueue(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80338F68@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80338F68@l
    bl fn_80222F6C
    lis r3, lbl_80338F68@ha
    addi r3, r3, lbl_80338F68@l
    bl fn_80222F64
    lis r3, lbl_80338F68@ha
    li r4, 0x0
    addi r3, r3, lbl_80338F68@l
    li r0, 0x100
    stw r4, 0x4(r3)
    stw r4, 0x8(r3)
    stw r0, 0x24(r3)
    bl fn_80222F5C
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKNubWelcome(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, at_62_8027CEE0@ha
    stw r0, 0x14(r1)
    addi r3, r3, at_62_8027CEE0@l
    bl TRK_board_display
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKTerminateNub(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8022131C
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKInitializeNub(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x12
    li r4, 0x34
    stw r0, 0x24(r1)
    li r3, 0x56
    li r0, 0x78
    li r6, 0x1
    stb r5, 0x8(r1)
    lis r5, gTRKBigEndian@ha
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stb r4, 0x9(r1)
    stb r3, 0xa(r1)
    stb r0, 0xb(r1)
    lwz r3, 0x8(r1)
    stwu r6, gTRKBigEndian@l(r5)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_802209AC
    stw r6, 0x0(r5)
    b L_802209C4
    L_802209AC:
    subis r0, r3, 0x7856
    cmplwi r0, 0x3412
    bne L_802209C0
    stw r31, 0x0(r5)
    b L_802209C4
    L_802209C0:
    mr r31, r6
    L_802209C4:
    lis r3, at_154_8027CEFC@ha
    addi r4, r3, at_154_8027CEFC@l
    li r3, 0x1
    crclr 6
    bl MWTRACE
    cmpwi r31, 0x0
    bne L_802209E4
    bl usr_put_initialize
    L_802209E4:
    cmpwi r31, 0x0
    bne L_802209F4
    bl TRKInitializeEventQueue
    mr r31, r3
    L_802209F4:
    cmpwi r31, 0x0
    bne L_80220A04
    bl TRKInitializeMessageBuffers
    mr r31, r3
    L_80220A04:
    cmpwi r31, 0x0
    bne L_80220A14
    bl TRKInitializeDispatcher
    mr r31, r3
    L_80220A14:
    bl InitializeProgramEndTrap
    cmpwi r31, 0x0
    bne L_80220A28
    bl TRKInitializeSerialHandler
    mr r31, r3
    L_80220A28:
    cmpwi r31, 0x0
    bne L_80220A38
    bl TRKInitializeTarget
    mr r31, r3
    L_80220A38:
    cmpwi r31, 0x0
    bne L_80220A80
    lis r3, gTRKInputPendingPtr@ha
    lis r5, 0x1
    addi r6, r3, gTRKInputPendingPtr@l
    li r4, 0x1
    subi r3, r5, 0x1f00
    li r5, 0x0
    bl TRKInitializeIntDrivenUART
    lis r4, gTRKInputPendingPtr@ha
    mr r0, r3
    addi r3, r4, gTRKInputPendingPtr@l
    lwz r3, 0x0(r3)
    mr r30, r0
    bl TRKTargetSetInputPendingPtr
    cmpwi r30, 0x0
    beq L_80220A80
    mr r31, r30
    L_80220A80:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80220A9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x8(r3)
    addi r3, r3, 0x10
    bl fn_80225828
    lis r4, lbl_8027CF10@ha
    mr r5, r3
    li r3, 0x1
    addi r4, r4, lbl_8027CF10@l
    crclr 6
    bl MWTRACE
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80220AE0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r28, r3
    mr r29, r5
    mr r31, r4
    addi r27, r6, gTRKBigEndian@l
    li r30, 0x0
    li r3, 0x0
    b L_80220BAC
    L_80220B10:
    lwz r0, 0x0(r27)
    cmpwi r0, 0x0
    beq L_80220B24
    mr r25, r31
    b L_80220B28
    L_80220B24:
    addi r25, r1, 0x8
    L_80220B28:
    lwz r3, 0xc(r28)
    li r24, 0x4
    lwz r0, 0x8(r28)
    li r26, 0x0
    subf r0, r3, r0
    cmplw r24, r0
    ble L_80220B4C
    li r26, 0x302
    mr r24, r0
    L_80220B4C:
    addi r4, r3, 0x10
    mr r3, r25
    mr r5, r24
    add r4, r28, r4
    bl fn_80003488
    lwz r0, 0xc(r28)
    add r0, r0, r24
    stw r0, 0xc(r28)
    lwz r0, 0x0(r27)
    cmpwi r0, 0x0
    bne L_80220BA0
    cmpwi r26, 0x0
    bne L_80220BA0
    lbz r0, 0x3(r25)
    stb r0, 0x0(r31)
    lbz r0, 0x2(r25)
    stb r0, 0x1(r31)
    lbz r0, 0x1(r25)
    stb r0, 0x2(r31)
    lbz r0, 0x0(r25)
    stb r0, 0x3(r31)
    L_80220BA0:
    mr r3, r26
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L_80220BAC:
    cmpwi r3, 0x0
    bne L_80220BBC
    cmpw r30, r29
    blt L_80220B10
    L_80220BBC:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80220BD0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    li r29, 0x0
    li r3, 0x0
    b L_80220C44
    L_80220BF8:
    lwz r3, 0xc(r26)
    li r30, 0x1
    lwz r0, 0x8(r26)
    li r31, 0x0
    subf r0, r3, r0
    cmplw r30, r0
    ble L_80220C1C
    li r31, 0x302
    mr r30, r0
    L_80220C1C:
    addi r4, r3, 0x10
    mr r5, r30
    add r3, r27, r29
    add r4, r26, r4
    bl fn_80003488
    lwz r0, 0xc(r26)
    mr r3, r31
    addi r29, r29, 0x1
    add r0, r0, r30
    stw r0, 0xc(r26)
    L_80220C44:
    cmpwi r3, 0x0
    bne L_80220C54
    cmpw r29, r28
    blt L_80220BF8
    L_80220C54:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80220C68(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r30, r4
    lwz r0, gTRKBigEndian@l(r5)
    cmpwi r0, 0x0
    beq L_80220C98
    mr r31, r30
    b L_80220C9C
    L_80220C98:
    addi r31, r1, 0x8
    L_80220C9C:
    lwz r3, 0xc(r27)
    li r28, 0x8
    lwz r0, 0x8(r27)
    li r29, 0x0
    subf r0, r3, r0
    cmplw r28, r0
    ble L_80220CC0
    li r29, 0x302
    mr r28, r0
    L_80220CC0:
    addi r4, r3, 0x10
    mr r3, r31
    mr r5, r28
    add r4, r27, r4
    bl fn_80003488
    lwz r0, 0xc(r27)
    lis r3, gTRKBigEndian@ha
    add r0, r0, r28
    stw r0, 0xc(r27)
    lwz r0, gTRKBigEndian@l(r3)
    cmpwi r0, 0x0
    bne L_80220D38
    cmpwi r29, 0x0
    bne L_80220D38
    lbz r0, 0x7(r31)
    stb r0, 0x0(r30)
    lbz r0, 0x6(r31)
    stb r0, 0x1(r30)
    lbz r0, 0x5(r31)
    stb r0, 0x2(r30)
    lbz r0, 0x4(r31)
    stb r0, 0x3(r30)
    lbz r0, 0x3(r31)
    stb r0, 0x4(r30)
    lbz r0, 0x2(r31)
    stb r0, 0x5(r30)
    lbz r0, 0x1(r31)
    stb r0, 0x6(r30)
    lbz r0, 0x0(r31)
    stb r0, 0x7(r30)
    L_80220D38:
    mr r3, r29
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80220D50(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r27, r3
    mr r28, r5
    mr r30, r4
    addi r31, r6, gTRKBigEndian@l
    li r29, 0x0
    li r3, 0x0
    b L_80220E28
    L_80220D80:
    lwz r0, 0x0(r31)
    lwz r3, 0x0(r30)
    cmpwi r0, 0x0
    stw r3, 0x8(r1)
    beq L_80220D9C
    addi r4, r1, 0x8
    b L_80220DC0
    L_80220D9C:
    lbz r6, 0xb(r1)
    addi r4, r1, 0xc
    lbz r5, 0xa(r1)
    lbz r3, 0x9(r1)
    lbz r0, 0x8(r1)
    stb r6, 0xc(r1)
    stb r5, 0xd(r1)
    stb r3, 0xe(r1)
    stb r0, 0xf(r1)
    L_80220DC0:
    lwz r5, 0xc(r27)
    li r25, 0x4
    li r26, 0x0
    subfic r0, r5, 0x880
    cmplwi r0, 0x4
    bge L_80220DE0
    li r26, 0x301
    mr r25, r0
    L_80220DE0:
    cmplwi r25, 0x1
    bne L_80220DF8
    lbz r3, 0x0(r4)
    addi r0, r5, 0x10
    stbx r3, r27, r0
    b L_80220E08
    L_80220DF8:
    addi r3, r5, 0x10
    mr r5, r25
    add r3, r27, r3
    bl fn_80003488
    L_80220E08:
    lwz r0, 0xc(r27)
    mr r3, r26
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    add r0, r0, r25
    stw r0, 0xc(r27)
    lwz r0, 0xc(r27)
    stw r0, 0x8(r27)
    L_80220E28:
    cmpwi r3, 0x0
    bne L_80220E38
    cmpw r29, r28
    blt L_80220D80
    L_80220E38:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80220E4C(...) {
    nofralloc
    li r9, 0x0
    li r0, 0x0
    b L_80220E9C
    L_80220E58:
    lwz r7, 0xc(r3)
    lbz r8, 0x0(r4)
    cmplwi r7, 0x880
    blt L_80220E70
    li r7, 0x301
    b L_80220E90
    L_80220E70:
    addi r6, r7, 0x1
    addi r0, r7, 0x10
    stw r6, 0xc(r3)
    li r7, 0x0
    stbx r8, r3, r0
    lwz r6, 0x8(r3)
    addi r0, r6, 0x1
    stw r0, 0x8(r3)
    L_80220E90:
    mr r0, r7
    addi r9, r9, 0x1
    addi r4, r4, 0x1
    L_80220E9C:
    cmpwi r0, 0x0
    bne L_80220EAC
    cmpw r9, r5
    blt L_80220E58
    L_80220EAC:
    mr r3, r0
    blr
}

asm void fn_80220EB4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, gTRKBigEndian@l(r4)
    stw r5, 0x8(r1)
    cmpwi r0, 0x0
    stw r6, 0xc(r1)
    beq L_80220EF0
    addi r4, r1, 0x8
    b L_80220F34
    L_80220EF0:
    lbz r10, 0xf(r1)
    addi r4, r1, 0x10
    lbz r9, 0xe(r1)
    lbz r8, 0xd(r1)
    lbz r7, 0xc(r1)
    lbz r6, 0xb(r1)
    lbz r5, 0xa(r1)
    lbz r3, 0x9(r1)
    lbz r0, 0x8(r1)
    stb r10, 0x10(r1)
    stb r9, 0x11(r1)
    stb r8, 0x12(r1)
    stb r7, 0x13(r1)
    stb r6, 0x14(r1)
    stb r5, 0x15(r1)
    stb r3, 0x16(r1)
    stb r0, 0x17(r1)
    L_80220F34:
    lwz r3, 0xc(r31)
    li r29, 0x8
    li r30, 0x0
    subfic r0, r3, 0x880
    cmplwi r0, 0x8
    bge L_80220F54
    li r30, 0x301
    mr r29, r0
    L_80220F54:
    cmplwi r29, 0x1
    bne L_80220F6C
    lbz r0, 0x0(r4)
    add r3, r31, r3
    stb r0, 0x10(r3)
    b L_80220F7C
    L_80220F6C:
    addi r3, r3, 0x10
    mr r5, r29
    add r3, r31, r3
    bl fn_80003488
    L_80220F7C:
    lwz r0, 0xc(r31)
    mr r3, r30
    add r0, r0, r29
    stw r0, 0xc(r31)
    lwz r0, 0xc(r31)
    stw r0, 0x8(r31)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80220FB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr. r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r4
    bne L_80220FE4
    li r3, 0x0
    b L_80221020
    L_80220FE4:
    lwz r4, 0xc(r29)
    lwz r0, 0x8(r29)
    subf r0, r4, r0
    cmplw r30, r0
    ble L_80221000
    li r31, 0x302
    mr r30, r0
    L_80221000:
    addi r4, r4, 0x10
    mr r5, r30
    add r4, r29, r4
    bl fn_80003488
    lwz r0, 0xc(r29)
    mr r3, r31
    add r0, r0, r30
    stw r0, 0xc(r29)
    L_80221020:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022103C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr. r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    bne L_8022106C
    li r3, 0x0
    b L_802210C4
    L_8022106C:
    lwz r3, 0xc(r29)
    subfic r0, r3, 0x880
    cmplw r0, r30
    bge L_80221084
    li r31, 0x301
    mr r30, r0
    L_80221084:
    cmplwi r30, 0x1
    bne L_8022109C
    lbz r0, 0x0(r4)
    add r3, r29, r3
    stb r0, 0x10(r3)
    b L_802210AC
    L_8022109C:
    addi r3, r3, 0x10
    mr r5, r30
    add r3, r29, r3
    bl fn_80003488
    L_802210AC:
    lwz r0, 0xc(r29)
    mr r3, r31
    add r0, r0, r30
    stw r0, 0xc(r29)
    lwz r0, 0xc(r29)
    stw r0, 0x8(r29)
    L_802210C4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802210E0(...) {
    nofralloc
    cmplwi r4, 0x880
    li r5, 0x0
    ble L_802210F4
    li r5, 0x301
    b L_80221108
    L_802210F4:
    stw r4, 0xc(r3)
    lwz r0, 0x8(r3)
    cmplw r4, r0
    ble L_80221108
    stw r4, 0x8(r3)
    L_80221108:
    mr r3, r5
    blr
}

asm void fn_80221110(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    bne L_80221140
    addi r3, r3, 0x10
    li r4, 0x0
    li r5, 0x880
    bl fn_80003458
    L_80221140:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80221150(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, -0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_802211A0
    cmpwi r3, 0x0
    blt L_802211A0
    cmpwi r3, 0x3
    bge L_802211A0
    mulli r4, r3, 0x890
    lis r3, lbl_80338F98@ha
    addi r0, r3, lbl_80338F98@l
    add r31, r0, r4
    mr r3, r31
    bl fn_80222F64
    li r0, 0x0
    mr r3, r31
    stw r0, 0x4(r31)
    bl fn_80222F5C
    L_802211A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKGetBuffer(...) {
    nofralloc
    cmpwi r3, 0x0
    li r0, 0x0
    blt L_802211D8
    cmpwi r3, 0x3
    bge L_802211D8
    mulli r4, r3, 0x890
    lis r3, lbl_80338F98@ha
    addi r0, r3, lbl_80338F98@l
    add r0, r0, r4
    L_802211D8:
    mr r3, r0
    blr
}

asm void fn_802211E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    li r30, 0x300
    li r29, 0x0
    stw r0, 0x0(r4)
    b L_80221274
    L_8022120C:
    cmpwi r29, 0x0
    li r31, 0x0
    blt L_80221230
    cmpwi r29, 0x3
    bge L_80221230
    mulli r4, r29, 0x890
    lis r3, lbl_80338F98@ha
    addi r0, r3, lbl_80338F98@l
    add r31, r0, r4
    L_80221230:
    mr r3, r31
    bl fn_80222F64
    lwz r0, 0x4(r31)
    cmpwi r0, 0x0
    bne L_80221268
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r31)
    li r30, 0x0
    stw r3, 0xc(r31)
    stw r0, 0x4(r31)
    stw r31, 0x0(r28)
    stw r29, 0x0(r27)
    li r29, 0x3
    L_80221268:
    mr r3, r31
    bl fn_80222F5C
    addi r29, r29, 0x1
    L_80221274:
    cmpwi r29, 0x3
    blt L_8022120C
    cmpwi r30, 0x300
    bne L_80221290
    lis r3, lbl_8027CF38@ha
    addi r3, r3, lbl_8027CF38@l
    bl fn_802215D8
    L_80221290:
    mr r3, r30
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKInitializeMessageBuffers(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80338F98@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    addi r30, r3, lbl_80338F98@l
    stw r29, 0x14(r1)
    li r29, 0x0
    L_802212D0:
    mr r3, r30
    bl fn_80222F6C
    mr r3, r30
    bl fn_80222F64
    stw r31, 0x4(r30)
    mr r3, r30
    bl fn_80222F5C
    addi r29, r29, 0x1
    addi r30, r30, 0x890
    cmpwi r29, 0x3
    blt L_802212D0
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
