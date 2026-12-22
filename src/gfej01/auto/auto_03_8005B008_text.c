extern void fn_8005B008(...);
extern void fn_8005B14C(...);
extern void fn_8005B290(...);
extern void fn_8005B2E8(...);
extern void fn_8005B3B0(...);
extern void fn_8005B448(...);
extern void fn_8005B56C(...);
extern void fn_8005B66C(...);
extern void fn_8005B6C8(...);
extern void fn_8005B7C8(...);
extern void fn_8005B8AC(...);
extern void fn_8005B9A4(...);
extern void DCFlushRange(...);
extern void OSInitThreadQueue(...);
extern void fn_8005CCAC(...);
extern void fn_8005D184(...);
extern void fn_8005D2B8(...);
extern void fn_800C24C8(...);
extern void fn_801E97A4(...);
extern void fn_801E9830(...);
extern void fn_80204D24(...);
extern void fn_802051AC(...);
extern void fn_802055A4(...);
extern void fn_80206BAC(...);
extern void fn_8022E8E8(...);
extern void fn_8022E9A0(...);
extern void fn_8022EB38(...);
extern void fn_802331C4(...);
extern unsigned char lbl_802EE5E0;
extern unsigned char lbl_8030D5E0;
extern unsigned char lbl_8030D8E0;
extern unsigned char lbl_8030DBF8;
extern unsigned char lbl_80364CE9;
extern unsigned char lbl_80364CEA;
extern unsigned char lbl_80364CEC;

asm void fn_8005B008(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EE5E0@ha
    stw r0, 0x14(r1)
    li r0, 0x80
    addi r4, r3, lbl_802EE5E0@l
    mtctr r0
    L_8005B024:
    li r0, 0x0
    stb r0, 0x0(r4)
    stw r0, 0x2c(r4)
    sth r0, 0x30(r4)
    sth r0, 0x32(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stb r0, 0x7c(r4)
    stw r0, 0xa8(r4)
    sth r0, 0xac(r4)
    sth r0, 0xae(r4)
    stw r0, 0xb4(r4)
    stw r0, 0xb8(r4)
    stb r0, 0xf8(r4)
    stw r0, 0x124(r4)
    sth r0, 0x128(r4)
    sth r0, 0x12a(r4)
    stw r0, 0x130(r4)
    stw r0, 0x134(r4)
    stb r0, 0x174(r4)
    stw r0, 0x1a0(r4)
    sth r0, 0x1a4(r4)
    sth r0, 0x1a6(r4)
    stw r0, 0x1ac(r4)
    stw r0, 0x1b0(r4)
    stb r0, 0x1f0(r4)
    stw r0, 0x21c(r4)
    sth r0, 0x220(r4)
    sth r0, 0x222(r4)
    stw r0, 0x228(r4)
    stw r0, 0x22c(r4)
    stb r0, 0x26c(r4)
    stw r0, 0x298(r4)
    sth r0, 0x29c(r4)
    sth r0, 0x29e(r4)
    stw r0, 0x2a4(r4)
    stw r0, 0x2a8(r4)
    stb r0, 0x2e8(r4)
    stw r0, 0x314(r4)
    sth r0, 0x318(r4)
    sth r0, 0x31a(r4)
    stw r0, 0x320(r4)
    stw r0, 0x324(r4)
    stb r0, 0x364(r4)
    stw r0, 0x390(r4)
    sth r0, 0x394(r4)
    sth r0, 0x396(r4)
    stw r0, 0x39c(r4)
    stw r0, 0x3a0(r4)
    addi r4, r4, 0x3e0
    bdnz L_8005B024
    stb r0, lbl_80364CEA(r0)
    la r3, lbl_80364CEC
    stb r0, lbl_80364CE9(r0)
    bl OSInitThreadQueue
    lis r6, lbl_8030DBF8@ha
    lis r3, lbl_8030D8E0@ha
    lis r4, fn_8005B14C@ha
    li r5, 0x0
    addi r6, r6, lbl_8030DBF8@l
    addi r3, r3, lbl_8030D8E0@l
    addi r4, r4, fn_8005B14C@l
    li r7, 0x2000
    addi r6, r6, 0x2000
    li r8, 0x10
    li r9, 0x1
    bl fn_80204D24
    lis r3, lbl_8030D8E0@ha
    addi r3, r3, lbl_8030D8E0@l
    bl fn_802051AC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005B14C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    b L_8005B274
    L_8005B164:
    lbz r4, lbl_80364CE9(r0)
    lis r3, lbl_8030D5E0@ha
    addi r0, r3, lbl_8030D5E0@l
    mulli r3, r4, 0xc
    add r4, r0, r3
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2
    beq L_8005B1C4
    bge L_8005B198
    cmpwi r0, 0x0
    beq L_8005B1A4
    bge L_8005B1B4
    b L_8005B264
    L_8005B198:
    cmpwi r0, 0x4
    bge L_8005B264
    b L_8005B21C
    L_8005B1A4:
    lwz r3, 0x4(r4)
    lwz r4, 0x8(r4)
    bl fn_8005B2E8
    b L_8005B264
    L_8005B1B4:
    lwz r3, 0x4(r4)
    lwz r4, 0x8(r4)
    bl fn_8005B290
    b L_8005B264
    L_8005B1C4:
    lwz r31, 0x4(r4)
    lwz r3, 0x8(r4)
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L_8005B1EC
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005B20C
    bl fn_800C24C8
    b L_8005B20C
    L_8005B1EC:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005B200
    mr r3, r31
    bl fn_8005CCAC
    L_8005B200:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2000
    sth r0, 0x30(r31)
    L_8005B20C:
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 25, 23
    sth r0, 0x30(r31)
    b L_8005B264
    L_8005B21C:
    lwz r31, 0x4(r4)
    lwz r30, 0x8(r4)
    lwz r3, 0x38(r31)
    lwz r4, 0x3c(r31)
    bl DCFlushRange
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005B244
    mr r3, r30
    bl fn_800C24C8
    L_8005B244:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005B258
    mr r3, r31
    bl fn_8005CCAC
    L_8005B258:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2000
    sth r0, 0x30(r31)
    L_8005B264:
    lbz r3, lbl_80364CE9(r0)
    addi r0, r3, 0x1
    clrlwi r0, r0, 26
    stb r0, lbl_80364CE9(r0)
    L_8005B274:
    lbz r3, lbl_80364CE9(r0)
    lbz r0, lbl_80364CEA(r0)
    cmplw r3, r0
    bne L_8005B164
    la r3, lbl_80364CEC
    bl fn_802055A4
    b L_8005B274
}

asm void fn_8005B290(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 21, 21
    beq L_8005B2B8
    bl fn_8005D184
    b L_8005B2D4
    L_8005B2B8:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005B2C8
    bl fn_8005CCAC
    L_8005B2C8:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2004
    sth r0, 0x30(r31)
    L_8005B2D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005B2E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L_8005B364
    bl fn_801E97A4
    cmplwi r3, 0x0
    bne L_8005B364
    lis r3, fn_8005D2B8@ha
    lwz r4, 0x38(r31)
    addi r6, r3, fn_8005D2B8@l
    lwz r5, 0x3c(r31)
    mr r3, r31
    mr r7, r31
    bl fn_801E9830
    clrlwi. r0, r3, 24
    beq L_8005B364
    lhz r0, 0x30(r31)
    ori r0, r0, 0x80
    sth r0, 0x30(r31)
    lwz r0, 0x38(r31)
    stw r0, 0x6c(r31)
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L_8005B39C
    mr r3, r31
    bl fn_8005D184
    b L_8005B39C
    L_8005B364:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L_8005B37C
    mr r3, r31
    bl fn_8005D184
    b L_8005B39C
    L_8005B37C:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005B390
    mr r3, r31
    bl fn_8005CCAC
    L_8005B390:
    lhz r0, 0x30(r31)
    ori r0, r0, 0x2000
    sth r0, 0x30(r31)
    L_8005B39C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005B3B0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2e
    bne L_8005B3D4
    addi r31, r31, 0x1
    L_8005B3D4:
    li r4, 0x2e
    bl fn_8022E8E8
    mr. r4, r3
    bne L_8005B3F8
    lbz r0, 0x0(r31)
    extsb r0, r0
    cntlzw r0, r0
    srwi r3, r0, 5
    b L_8005B434
    L_8005B3F8:
    addi r3, r1, 0x18
    addi r4, r4, 0x1
    bl fn_8022EB38
    addi r3, r1, 0x18
    bl fn_802331C4
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8022EB38
    addi r3, r1, 0x8
    bl fn_802331C4
    addi r3, r1, 0x18
    addi r4, r1, 0x8
    bl fn_8022E9A0
    cntlzw r0, r3
    srwi r3, r0, 5
    L_8005B434:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005B448(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    mr r4, r31
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005B470
    addi r4, r4, 0x1
    L_8005B470:
    mr r28, r4
    li r29, 0x0
    b L_8005B4B0
    L_8005B47C:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L_8005B49C
    cmpwi r0, 0x5a
    bgt L_8005B49C
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L_8005B49C:
    lbz r3, 0x0(r4)
    mulli r0, r29, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r29, r3, r0
    L_8005B4B0:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005B47C
    lis r3, lbl_802EE5E0@ha
    li r30, 0x0
    addi r27, r3, lbl_802EE5E0@l
    L_8005B4C8:
    lwz r0, 0x2c(r27)
    cmplw r29, r0
    bne L_8005B4FC
    mr r3, r28
    mr r4, r27
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005B4FC
    mulli r4, r30, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005B510
    L_8005B4FC:
    addi r30, r30, 0x1
    addi r27, r27, 0x7c
    cmpwi r30, 0x400
    blt L_8005B4C8
    li r3, 0x0
    L_8005B510:
    cmplwi r3, 0x0
    bne L_8005B524
    lis r3, 0x1
    addi r3, r3, -0x8000
    b L_8005B528
    L_8005B524:
    lhz r3, 0x30(r3)
    L_8005B528:
    rlwinm. r0, r3, 0, 16, 16
    bne L_8005B534
    b L_8005B558
    L_8005B534:
    mr r3, r31
    bl fn_80206BAC
    addi r4, r3, 0x1
    subfic r0, r3, -0x1
    nor r0, r4, r0
    lis r3, 0x1
    srawi r4, r0, 31
    addi r0, r3, -0x8000
    and r3, r0, r4
    L_8005B558:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005B56C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005B598
    addi r3, r3, 0x1
    L_8005B598:
    mr r29, r3
    li r30, 0x0
    b L_8005B5D8
    L_8005B5A4:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005B5C4
    cmpwi r0, 0x5a
    bgt L_8005B5C4
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005B5C4:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L_8005B5D8:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005B5A4
    lis r3, lbl_802EE5E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802EE5E0@l
    L_8005B5F0:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L_8005B624
    mr r3, r29
    mr r4, r28
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005B624
    mulli r4, r31, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005B638
    L_8005B624:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L_8005B5F0
    li r3, 0x0
    L_8005B638:
    cmplwi r3, 0x0
    beq L_8005B648
    lwz r3, 0x3c(r3)
    b L_8005B64C
    L_8005B648:
    li r3, 0x0
    L_8005B64C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005B66C(...) {
    nofralloc
    lis r4, lbl_802EE5E0@ha
    li r0, 0x400
    addi r5, r4, lbl_802EE5E0@l
    li r4, 0x0
    mtctr r0
    L_8005B680:
    lwz r0, 0x38(r5)
    cmplw r0, r3
    bne L_8005B6A0
    mulli r4, r4, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005B6B0
    L_8005B6A0:
    addi r5, r5, 0x7c
    addi r4, r4, 0x1
    bdnz L_8005B680
    li r3, 0x0
    L_8005B6B0:
    cmplwi r3, 0x0
    bne L_8005B6C0
    li r3, -0x1
    blr
    L_8005B6C0:
    lhz r3, 0x32(r3)
    blr
}

asm void fn_8005B6C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005B6F4
    addi r3, r3, 0x1
    L_8005B6F4:
    mr r29, r3
    li r30, 0x0
    b L_8005B734
    L_8005B700:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005B720
    cmpwi r0, 0x5a
    bgt L_8005B720
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005B720:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L_8005B734:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005B700
    lis r3, lbl_802EE5E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802EE5E0@l
    L_8005B74C:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L_8005B780
    mr r3, r29
    mr r4, r28
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005B780
    mulli r4, r31, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r0, r0, r4
    b L_8005B794
    L_8005B780:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L_8005B74C
    li r0, 0x0
    L_8005B794:
    cmplwi r0, 0x0
    bne L_8005B7A4
    li r3, 0x0
    b L_8005B7A8
    L_8005B7A4:
    li r3, 0x1
    L_8005B7A8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005B7C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005B7EC
    addi r3, r3, 0x1
    L_8005B7EC:
    mr r28, r3
    li r29, 0x0
    b L_8005B82C
    L_8005B7F8:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005B818
    cmpwi r0, 0x5a
    bgt L_8005B818
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005B818:
    lbz r4, 0x0(r3)
    mulli r0, r29, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r29, r4, r0
    L_8005B82C:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005B7F8
    lis r3, lbl_802EE5E0@ha
    li r30, 0x0
    addi r27, r3, lbl_802EE5E0@l
    L_8005B844:
    lwz r0, 0x2c(r27)
    cmplw r29, r0
    bne L_8005B878
    mr r3, r28
    mr r4, r27
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005B878
    mulli r4, r30, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005B88C
    L_8005B878:
    addi r30, r30, 0x1
    addi r27, r27, 0x7c
    cmpwi r30, 0x400
    blt L_8005B844
    li r3, 0x0
    L_8005B88C:
    lhz r0, 0x30(r3)
    or r0, r0, r31
    sth r0, 0x30(r3)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005B8AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005B8D8
    addi r3, r3, 0x1
    L_8005B8D8:
    mr r29, r3
    li r30, 0x0
    b L_8005B918
    L_8005B8E4:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005B904
    cmpwi r0, 0x5a
    bgt L_8005B904
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005B904:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L_8005B918:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005B8E4
    lis r3, lbl_802EE5E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802EE5E0@l
    L_8005B930:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L_8005B964
    mr r3, r29
    mr r4, r28
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005B964
    mulli r4, r31, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005B978
    L_8005B964:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L_8005B930
    li r3, 0x0
    L_8005B978:
    lhz r0, 0x30(r3)
    ori r0, r0, 0x4000
    sth r0, 0x30(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005B9A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005B9D0
    addi r3, r3, 0x1
    L_8005B9D0:
    mr r29, r3
    li r30, 0x0
    b L_8005BA10
    L_8005B9DC:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005B9FC
    cmpwi r0, 0x5a
    bgt L_8005B9FC
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005B9FC:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L_8005BA10:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005B9DC
    lis r3, lbl_802EE5E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802EE5E0@l
    L_8005BA28:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L_8005BA5C
    mr r3, r29
    mr r4, r28
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005BA5C
    mulli r4, r31, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005BA70
    L_8005BA5C:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L_8005BA28
    li r3, 0x0
    L_8005BA70:
    cmplwi r3, 0x0
    bne L_8005BA84
    lis r3, 0x1
    addi r3, r3, -0x8000
    b L_8005BA88
    L_8005BA84:
    lhz r3, 0x30(r3)
    L_8005BA88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
