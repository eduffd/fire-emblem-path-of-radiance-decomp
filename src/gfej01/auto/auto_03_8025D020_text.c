extern void fn_8025D020(...);
extern void fn_8025D038(...);
extern void fn_8025D0FC(...);
extern void fn_8025D234(...);
extern void fn_8025D26C(...);
extern void fn_8025D364(...);
extern void fn_8025D40C(...);
extern void fn_8025D41C(...);
extern void fn_8025D480(...);
extern void fn_8025D548(...);
extern void fn_8025D568(...);
extern void fn_8025D598(...);
extern void fn_8025D654(...);
extern void fn_8025D6C8(...);
extern void fn_8025D714(...);
extern void fn_8025D740(...);
extern void DCFlushRange(...);
extern void OSDisableInterrupts(...);
extern void OSEnableInterrupts(...);
extern void OSGetTick(...);
extern void OSRestoreInterrupts(...);
extern void fn_801FE108(...);
extern void fn_8020DEE8(...);
extern void fn_8020DF2C(...);
extern void fn_8020DFB4(...);
extern void fn_802106F4(...);
extern void fn_8021072C(...);
extern void fn_80210740(...);
extern void fn_80210804(...);
extern void fn_80252E1C(...);
extern void fn_802546E8(...);
extern void fn_8025D778(...);
extern void fn_8025D7F0(...);
extern unsigned char lbl_802A0860;
extern unsigned char lbl_8034A030;
extern unsigned char lbl_80361E40;
extern unsigned char lbl_80362240;
extern unsigned char lbl_803622A0;
extern unsigned char lbl_80364AD0;
extern unsigned char lbl_80366454;
extern unsigned char lbl_80366458;
extern unsigned char lbl_803664A8;
extern unsigned char lbl_803664AC;
extern unsigned char lbl_803664B0;
extern unsigned char lbl_803664BC;
extern unsigned char lbl_803664C0;
extern unsigned char lbl_803664C8;
extern unsigned char lbl_803664CC;
extern unsigned char lbl_803664D0;
extern unsigned char lbl_803664D4;
extern unsigned char lbl_803664D8;
extern unsigned char lbl_803664DC;
extern unsigned char lbl_803664E0;
extern unsigned char lbl_803664E4;
extern unsigned char lbl_803664E8;
extern unsigned char lbl_803664EC;
extern void memset(...);

asm void fn_8025D020(...) {
    nofralloc
    addi r3, r4, 0x1f
    lwz r0, 0x8(r5)
    clrrwi r3, r3, 5
    subf r0, r3, r0
    stw r0, 0x8(r5)
    blr
}

asm void fn_8025D038(...) {
    nofralloc
    lis r3, lbl_80361E40@ha
    li r4, 0x0
    addi r3, r3, lbl_80361E40@l
    li r0, 0x7
    stw r4, lbl_803664B0(r0)
    addi r7, r3, 0x10
    li r8, 0x1
    stw r4, lbl_803664AC(r0)
    stw r3, lbl_803664A8(r0)
    mtctr r0
    L_8025D060:
    stw r7, -0x10(r7)
    addi r3, r7, 0x10
    addi r0, r7, 0x20
    addi r6, r7, 0x30
    stw r3, 0x0(r7)
    addi r5, r7, 0x40
    addi r4, r7, 0x50
    addi r3, r7, 0x60
    stw r0, 0x10(r7)
    addi r0, r7, 0x70
    addi r8, r8, 0x8
    stw r6, 0x20(r7)
    stw r5, 0x30(r7)
    stw r4, 0x40(r7)
    stw r3, 0x50(r7)
    stw r0, 0x60(r7)
    addi r7, r7, 0x80
    bdnz L_8025D060
    lis r3, lbl_80361E40@ha
    slwi r4, r8, 4
    addi r3, r3, lbl_80361E40@l
    subfic r0, r8, 0x40
    add r3, r3, r4
    mtctr r0
    cmplwi r8, 0x40
    bge L_8025D0D8
    L_8025D0C8:
    stw r3, -0x10(r3)
    addi r3, r3, 0x10
    addi r8, r8, 0x1
    bdnz L_8025D0C8
    L_8025D0D8:
    lis r3, lbl_80361E40@ha
    lwz r0, lbl_803664C0(r0)
    addi r4, r3, lbl_80361E40@l
    slwi r3, r8, 4
    add r3, r4, r3
    li r4, 0x0
    stw r4, -0x10(r3)
    stw r0, lbl_803664BC(r0)
    blr
}

asm void fn_8025D0FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, -0x1
    stw r0, 0x14(r1)
    addi r0, r3, 0x1f
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    clrrwi r30, r0, 5
    lwz r3, lbl_803664AC(r0)
    b L_8025D15C
    L_8025D12C:
    lwz r0, 0xc(r3)
    cmplw r0, r30
    bne L_8025D140
    mr r31, r3
    b L_8025D164
    L_8025D140:
    ble L_8025D154
    cmplw r5, r0
    ble L_8025D154
    mr r31, r3
    mr r5, r0
    L_8025D154:
    mr r4, r3
    lwz r3, 0x0(r3)
    L_8025D15C:
    cmplwi r3, 0x0
    bne L_8025D12C
    L_8025D164:
    cmplwi r31, 0x0
    bne L_8025D1C8
    lwz r0, lbl_803664A8(r0)
    cmplwi r0, 0x0
    beq L_8025D1F4
    bl fn_80252E1C
    lwz r0, lbl_803664BC(r0)
    lwz r3, 0x8(r3)
    subf r0, r30, r0
    cmplw r0, r3
    blt L_8025D1F4
    lwz r3, lbl_803664A8(r0)
    lwz r0, 0x0(r3)
    mr r31, r3
    stw r0, lbl_803664A8(r0)
    stw r30, 0xc(r3)
    stw r30, 0x8(r3)
    lwz r0, lbl_803664BC(r0)
    subf r0, r30, r0
    stw r0, lbl_803664BC(r0)
    stw r0, 0x4(r3)
    lwz r0, lbl_803664B0(r0)
    stw r0, 0x0(r3)
    stw r3, lbl_803664B0(r0)
    b L_8025D1F4
    L_8025D1C8:
    cmplwi r4, 0x0
    beq L_8025D1DC
    lwz r0, 0x0(r31)
    stw r0, 0x0(r4)
    b L_8025D1E4
    L_8025D1DC:
    lwz r0, 0x0(r31)
    stw r0, lbl_803664AC(r0)
    L_8025D1E4:
    stw r30, 0x8(r31)
    lwz r0, lbl_803664B0(r0)
    stw r0, 0x0(r31)
    stw r31, lbl_803664B0(r0)
    L_8025D1F4:
    cmplwi r31, 0x0
    bne L_8025D204
    li r3, 0xff
    b L_8025D21C
    L_8025D204:
    lis r3, lbl_80361E40@ha
    addi r0, r3, lbl_80361E40@l
    subf r0, r0, r31
    srawi r0, r0, 4
    addze r0, r0
    clrlwi r3, r0, 24
    L_8025D21C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D234(...) {
    nofralloc
    cmplwi r4, 0x0
    beq L_8025D254
    lis r5, lbl_80361E40@ha
    clrlslwi r0, r3, 24, 4
    addi r5, r5, lbl_80361E40@l
    add r5, r5, r0
    lwz r0, 0x8(r5)
    stw r0, 0x0(r4)
    L_8025D254:
    lis r4, lbl_80361E40@ha
    clrlslwi r0, r3, 24, 4
    addi r3, r4, lbl_80361E40@l
    add r3, r3, r0
    lwz r3, 0x4(r3)
    blr
}

asm void fn_8025D26C(...) {
    nofralloc
    lis r4, lbl_80361E40@ha
    clrlslwi r3, r3, 24, 4
    addi r0, r4, lbl_80361E40@l
    lwz r5, lbl_803664B0(r0)
    li r6, 0x0
    add r4, r0, r3
    b L_8025D2B8
    L_8025D288:
    cmplw r5, r4
    bne L_8025D2B0
    cmplwi r6, 0x0
    beq L_8025D2A4
    lwz r0, 0x0(r4)
    stw r0, 0x0(r6)
    b L_8025D2C0
    L_8025D2A4:
    lwz r0, 0x0(r4)
    stw r0, lbl_803664B0(r0)
    b L_8025D2C0
    L_8025D2B0:
    mr r6, r5
    lwz r5, 0x0(r5)
    L_8025D2B8:
    cmplwi r5, 0x0
    bne L_8025D288
    L_8025D2C0:
    lwz r3, 0x4(r4)
    lwz r0, lbl_803664BC(r0)
    cmplw r3, r0
    bne L_8025D354
    lwz r0, lbl_803664A8(r0)
    li r5, -0x1
    lwz r3, lbl_803664B0(r0)
    stw r0, 0x0(r4)
    stw r4, lbl_803664A8(r0)
    b L_8025D2FC
    L_8025D2E8:
    lwz r0, 0x4(r3)
    cmplw r0, r5
    bgt L_8025D2F8
    mr r5, r0
    L_8025D2F8:
    lwz r3, 0x0(r3)
    L_8025D2FC:
    cmplwi r3, 0x0
    bne L_8025D2E8
    lwz r4, lbl_803664AC(r0)
    b L_8025D330
    L_8025D30C:
    lwz r0, 0x4(r4)
    lwz r3, 0x0(r4)
    cmplw r0, r5
    bge L_8025D32C
    stw r3, lbl_803664AC(r0)
    lwz r0, lbl_803664A8(r0)
    stw r0, 0x0(r4)
    stw r4, lbl_803664A8(r0)
    L_8025D32C:
    mr r4, r3
    L_8025D330:
    cmplwi r4, 0x0
    bne L_8025D30C
    addis r0, r5, 0x1
    lwz r3, lbl_803664C0(r0)
    cmplwi r0, 0xffff
    beq L_8025D34C
    mr r3, r5
    L_8025D34C:
    stw r3, lbl_803664BC(r0)
    blr
    L_8025D354:
    lwz r0, lbl_803664AC(r0)
    stw r0, 0x0(r4)
    stw r4, lbl_803664AC(r0)
    blr
}

asm void fn_8025D364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x280
    stw r0, 0x14(r1)
    lbz r5, lbl_803664E8(r0)
    lwz r3, lbl_803664E4(r0)
    addi r5, r5, 0x1
    slwi r0, r5, 30
    addis r3, r3, 0x8000
    srwi r5, r5, 31
    subf r0, r5, r0
    rotlwi r0, r0, 2
    add r5, r0, r5
    clrlwi r0, r5, 24
    stb r5, lbl_803664E8(r0)
    mulli r0, r0, 0x280
    add r3, r3, r0
    bl fn_8020DF2C
    bl OSGetTick
    stw r3, lbl_803664D4(r0)
    lwz r0, lbl_803664E0(r0)
    cmplwi r0, 0x0
    beq L_8025D3F4
    lwz r0, lbl_803664D8(r0)
    cmplwi r0, 0x0
    bne L_8025D3FC
    li r0, 0x1
    stw r0, lbl_803664D8(r0)
    bl OSEnableInterrupts
    lwz r12, lbl_803664EC(r0)
    mtctr r12
    bctrl
    bl OSDisableInterrupts
    li r0, 0x0
    stw r0, lbl_803664D8(r0)
    b L_8025D3FC
    L_8025D3F4:
    li r0, 0x1
    stw r0, lbl_803664DC(r0)
    L_8025D3FC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D40C(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_803664E0(r0)
    stw r0, lbl_803664D0(r0)
    blr
}

asm void fn_8025D41C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    stw r3, lbl_803664E0(r0)
    lwz r0, lbl_803664DC(r0)
    cmplwi r0, 0x0
    beq L_8025D470
    li r0, 0x0
    stw r0, lbl_803664DC(r0)
    lwz r0, lbl_803664D8(r0)
    cmplwi r0, 0x0
    bne L_8025D470
    stw r3, lbl_803664D8(r0)
    bl OSEnableInterrupts
    lwz r12, lbl_803664EC(r0)
    mtctr r12
    bctrl
    bl OSDisableInterrupts
    li r0, 0x0
    stw r0, lbl_803664D8(r0)
    L_8025D470:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D480(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0xa00
    bl fn_8025D7F0
    cmplwi r3, 0x0
    stw r3, lbl_803664E4(r0)
    beq L_8025D52C
    li r4, 0x0
    li r5, 0xa00
    bl memset
    lwz r3, lbl_803664E4(r0)
    li r4, 0xa00
    bl DCFlushRange
    li r4, 0x1
    li r0, 0x0
    lis r3, fn_8025D364@ha
    stw r0, lbl_803664DC(r0)
    addi r3, r3, fn_8025D364@l
    stw r4, lbl_803664E0(r0)
    stb r4, lbl_803664E8(r0)
    stw r0, lbl_803664D8(r0)
    stw r30, lbl_803664EC(r0)
    bl fn_8020DEE8
    lbz r0, lbl_803664E8(r0)
    li r4, 0x280
    lwz r3, lbl_803664E4(r0)
    mulli r0, r0, 0x280
    addis r3, r3, 0x8000
    add r3, r3, r0
    bl fn_8020DF2C
    lis r3, lbl_8034A030@ha
    li r4, 0x20
    addi r3, r3, lbl_8034A030@l
    li r0, 0x7d00
    stw r4, 0x4(r3)
    li r3, 0x1
    stw r0, 0x0(r31)
    b L_8025D530
    L_8025D52C:
    li r3, 0x0
    L_8025D530:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D548(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8020DFB4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D568(...) {
    nofralloc
    lbz r3, lbl_803664E8(r0)
    lwz r4, lbl_803664E4(r0)
    addi r3, r3, 0x2
    slwi r0, r3, 30
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 2
    add r0, r0, r3
    clrlwi r0, r0, 24
    mulli r0, r0, 0x280
    add r3, r4, r0
    blr
}

asm void fn_8025D598(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, lbl_802A0860@ha
    lis r6, lbl_80362240@ha
    stw r0, 0x14(r1)
    lis r4, fn_8025D40C@ha
    lis r3, fn_8025D41C@ha
    addi r10, r6, lbl_80362240@l
    lhz r9, lbl_80364AD0(r0)
    lis r5, lbl_803622A0@ha
    li r8, 0x0
    addi r11, r7, lbl_802A0860@l
    addi r7, r5, lbl_803622A0@l
    addi r0, r3, fn_8025D41C@l
    addi r4, r4, fn_8025D40C@l
    li r6, 0x2000
    li r5, 0x10
    li r3, 0x30
    stw r11, 0xc(r10)
    stw r9, 0x10(r10)
    stw r8, 0x14(r10)
    stw r7, 0x18(r10)
    stw r6, 0x1c(r10)
    stw r8, 0x20(r10)
    sth r5, 0x24(r10)
    sth r3, 0x26(r10)
    stw r4, 0x28(r10)
    stw r0, 0x2c(r10)
    stw r8, 0x30(r10)
    stw r8, 0x34(r10)
    stw r8, 0x4(r10)
    bl fn_80210740
    lis r3, lbl_80362240@ha
    addi r3, r3, lbl_80362240@l
    bl fn_80210804
    li r0, 0x0
    stw r0, lbl_803664D0(r0)
    bl fn_8025D740
    L_8025D630:
    lwz r0, lbl_803664D0(r0)
    cmplwi r0, 0x0
    beq L_8025D630
    bl fn_8025D778
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D654(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8025D6C8
    mr r4, r3
    mr r3, r31
    bl fn_802546E8
    li r0, 0x0
    lwz r31, lbl_80366458(r0)
    stw r0, lbl_803664E0(r0)
    bl fn_801FE108
    lhz r0, lbl_80366454(r0)
    oris r3, r0, 0xbabe
    bl fn_8021072C
    L_8025D694:
    bl fn_802106F4
    cmplwi r3, 0x0
    bne L_8025D694
    mr r3, r31
    bl fn_8021072C
    L_8025D6A8:
    bl fn_802106F4
    cmplwi r3, 0x0
    bne L_8025D6A8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D6C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x431c
    lwz r0, 0xf8(r5)
    subi r4, r4, 0x217d
    lwz r5, lbl_803664D4(r0)
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    subf r3, r5, r3
    slwi r3, r3, 3
    srwi r0, r0, 15
    divwu r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D714(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSDisableInterrupts
    li r0, 0x1
    stw r3, lbl_803664C8(r0)
    sth r0, lbl_803664CC(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D740(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r3, lbl_803664CC(r0)
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, lbl_803664CC(r0)
    bne L_8025D768
    lwz r3, lbl_803664C8(r0)
    bl OSRestoreInterrupts
    L_8025D768:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
