extern void fn_801FC2F0(...);
extern void fn_801FC5B8(...);
extern void fn_801FC630(...);
extern void fn_801FC6B0(...);
extern void fn_801FC7BC(...);
extern void fn_801FC854(...);
extern void fn_8000CAC0(...);
extern void fn_8000D298(...);
extern void fn_8006E024(...);
extern void fn_8006E180(...);
extern void fn_800C21AC(...);
extern void fn_800C2578(...);
extern void fn_801DEF94(...);
extern void fn_801DEFAC(...);
extern void fn_801E0AF4(...);
extern void fn_801E0BC8(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8027CE48;
extern unsigned char lbl_8027CEA8;
extern unsigned char lbl_80299AC0;
extern unsigned char lbl_80337220;
extern unsigned char lbl_80337240;
extern unsigned char lbl_80365CE0;
extern unsigned char lbl_80365E30;
extern void memcpy(...);
extern void memset(...);

asm void fn_801FC2F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    stw r0, lbl_80365E30(r0)
    L_801FC308:
    li r31, 0x0
    li r30, 0x0
    L_801FC310:
    mr r4, r30
    la r3, lbl_80365CE0
    bl fn_801DEFAC
    mr. r29, r3
    beq L_801FC448
    bl fn_801E0BC8
    clrlwi. r0, r3, 24
    beq L_801FC448
    lis r3, 0x2004
    lwz r4, 0x44(r29)
    addi r0, r3, 0x1216
    cmpw r4, r0
    beq L_801FC348
    b L_801FC42C
    L_801FC348:
    lis r3, lbl_8027CE48@ha
    li r27, 0x0
    addi r4, r3, lbl_8027CE48@l
    li r3, 0x4000
    addi r4, r4, 0x5e
    li r5, 0x0
    bl fn_800C2578
    lbz r0, 0x230(r29)
    mr r28, r3
    cmpwi r0, 0x4d
    bne L_801FC3E4
    lbz r0, 0x231(r29)
    cmpwi r0, 0x44
    bne L_801FC3E4
    lbz r0, 0x232(r29)
    cmpwi r0, 0x53
    bne L_801FC3E4
    lbz r0, 0x233(r29)
    cmpwi r0, 0x54
    bne L_801FC3E4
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
    bl fn_801E0AF4
    li r27, 0x1
    b L_801FC420
    L_801FC3E4:
    lbz r0, 0x2d0(r29)
    cmpwi r0, 0x4d
    bne L_801FC420
    lbz r0, 0x2d1(r29)
    cmpwi r0, 0x44
    bne L_801FC420
    lbz r0, 0x2d2(r29)
    cmpwi r0, 0x53
    bne L_801FC420
    lbz r0, 0x2d3(r29)
    cmpwi r0, 0x54
    bne L_801FC420
    mr r3, r29
    bl fn_801E0AF4
    li r27, 0x1
    L_801FC420:
    mr r3, r28
    bl fn_800C21AC
    b L_801FC430
    L_801FC42C:
    li r27, 0x0
    L_801FC430:
    clrlwi. r0, r27, 24
    beq L_801FC448
    lwz r3, lbl_80365E30(r0)
    addi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, lbl_80365E30(r0)
    L_801FC448:
    addi r30, r30, 0x1
    cmpwi r30, 0x6
    blt L_801FC310
    li r29, 0x0
    L_801FC458:
    mr r4, r29
    la r3, lbl_80365CE0
    bl fn_801DEF94
    mr. r30, r3
    beq L_801FC590
    bl fn_801E0BC8
    clrlwi. r0, r3, 24
    beq L_801FC590
    lis r3, 0x2004
    lwz r4, 0x44(r30)
    addi r0, r3, 0x1216
    cmpw r4, r0
    beq L_801FC490
    b L_801FC574
    L_801FC490:
    lis r3, lbl_8027CE48@ha
    li r28, 0x0
    addi r4, r3, lbl_8027CE48@l
    li r3, 0x6000
    addi r4, r4, 0x5e
    li r5, 0x0
    bl fn_800C2578
    lbz r0, 0x230(r30)
    mr r27, r3
    cmpwi r0, 0x4d
    bne L_801FC52C
    lbz r0, 0x231(r30)
    cmpwi r0, 0x44
    bne L_801FC52C
    lbz r0, 0x232(r30)
    cmpwi r0, 0x53
    bne L_801FC52C
    lbz r0, 0x233(r30)
    cmpwi r0, 0x54
    bne L_801FC52C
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
    bl fn_801E0AF4
    li r28, 0x1
    b L_801FC568
    L_801FC52C:
    lbz r0, 0x2d0(r30)
    cmpwi r0, 0x4d
    bne L_801FC568
    lbz r0, 0x2d1(r30)
    cmpwi r0, 0x44
    bne L_801FC568
    lbz r0, 0x2d2(r30)
    cmpwi r0, 0x53
    bne L_801FC568
    lbz r0, 0x2d3(r30)
    cmpwi r0, 0x54
    bne L_801FC568
    mr r3, r30
    bl fn_801E0AF4
    li r28, 0x1
    L_801FC568:
    mr r3, r27
    bl fn_800C21AC
    b L_801FC578
    L_801FC574:
    li r28, 0x0
    L_801FC578:
    clrlwi. r0, r28, 24
    beq L_801FC590
    lwz r3, lbl_80365E30(r0)
    addi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, lbl_80365E30(r0)
    L_801FC590:
    addi r29, r29, 0x1
    cmpwi r29, 0x2
    blt L_801FC458
    cmpwi r31, 0x0
    bne L_801FC308
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC5B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80337220@ha
    lis r5, lbl_80337240@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    li r27, 0x0
    addi r30, r6, lbl_80337220@l
    addi r29, r5, lbl_80337240@l
    add r28, r26, r4
    li r31, 0x0
    L_801FC5E8:
    lwz r0, 0x0(r30)
    cmplw r0, r26
    blt L_801FC608
    cmplw r28, r0
    ble L_801FC608
    mr r3, r30
    bl fn_8006E024
    stw r31, 0x0(r29)
    L_801FC608:
    addi r27, r27, 0x1
    addi r29, r29, 0x4
    cmpwi r27, 0x8
    addi r30, r30, 0x4
    blt L_801FC5E8
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC630(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80337220@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_80337220@l
    bl fn_8000D298
    li r0, 0x8
    addi r5, r31, 0x20
    li r6, 0x0
    mtctr r0
    L_801FC65C:
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r5)
    cmplw r4, r0
    bne L_801FC690
    slwi r6, r6, 1
    addi r5, r31, 0x50
    lhax r4, r5, r6
    addi r3, r31, 0x40
    li r0, 0x2
    subi r4, r4, 0x1
    sthx r0, r3, r6
    sthx r4, r5, r6
    b L_801FC69C
    L_801FC690:
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    bdnz L_801FC65C
    L_801FC69C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FC6B0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_80337220@ha
    stw r0, 0x64(r1)
    stmw r27, 0x4c(r1)
    addi r30, r4, lbl_80337220@l
    bl fn_8000D298
    li r0, 0x8
    mr r31, r3
    addi r4, r30, 0x20
    li r7, 0x0
    mtctr r0
    L_801FC6E0:
    lwz r3, 0x0(r31)
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne L_801FC714
    slwi r6, r7, 1
    addi r5, r30, 0x50
    lhax r4, r5, r6
    slwi r0, r7, 2
    addi r3, r30, 0x0
    addi r4, r4, 0x1
    lwzx r3, r3, r0
    sthx r4, r5, r6
    b L_801FC7A8
    L_801FC714:
    addi r4, r4, 0x4
    addi r7, r7, 0x1
    bdnz L_801FC6E0
    li r0, 0x8
    addi r3, r30, 0x0
    li r27, 0x0
    mtctr r0
    L_801FC730:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_801FC798
    lis r4, lbl_8027CEA8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027CEA8@l
    addi r4, r4, 0xb
    bl fn_8022EB38
    lwz r4, 0x8(r31)
    addi r3, r1, 0x8
    bl fn_8022EAC8
    slwi r29, r27, 2
    addi r28, r30, 0x0
    add r28, r28, r29
    addi r4, r1, 0x8
    mr r3, r28
    bl fn_8006E180
    slwi r0, r27, 1
    addi r3, r30, 0x50
    li r5, 0x1
    addi r4, r30, 0x20
    sthx r5, r3, r0
    lwz r3, 0x0(r28)
    lwz r0, 0x0(r31)
    stwx r0, r4, r29
    b L_801FC7A8
    L_801FC798:
    addi r3, r3, 0x4
    addi r27, r27, 0x1
    bdnz L_801FC730
    li r3, 0x0
    L_801FC7A8:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801FC7BC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80337220@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80337220@l
    stmw r26, 0x8(r1)
    li r26, 0x0
    li r31, 0x0
    addi r30, r3, 0x0
    addi r29, r3, 0x50
    addi r28, r3, 0x40
    addi r27, r3, 0x20
    L_801FC7EC:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L_801FC824
    lha r0, 0x0(r29)
    cmpwi r0, 0x0
    bne L_801FC824
    lha r3, 0x0(r28)
    subi r3, r3, 0x1
    extsh. r0, r3
    sth r3, 0x0(r28)
    bne L_801FC824
    mr r3, r30
    bl fn_8006E024
    stw r31, 0x0(r27)
    L_801FC824:
    addi r26, r26, 0x1
    addi r29, r29, 0x2
    cmpwi r26, 0x8
    addi r28, r28, 0x2
    addi r27, r27, 0x4
    addi r30, r30, 0x4
    blt L_801FC7EC
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC854(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80337220@ha
    lis r3, lbl_80299AC0@ha
    addi r9, r4, lbl_80337220@l
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_80299AC0@l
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
    bl fn_8000CAC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
