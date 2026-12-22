extern void fn_801A7440(...);
extern void fn_801A76A0(...);
extern void fn_801A7A0C(...);
extern void fn_801A8454(...);
extern void fn_801A8930(...);
extern void fn_801A9060(...);
extern void fn_801A937C(...);
extern void fn_801A93FC(...);
extern void fn_801A9660(...);
extern void fn_801A982C(...);
extern void fn_801A9970(...);
extern void fn_801A9A24(...);
extern void fn_801A9BDC(...);
extern void fn_801A9EB0(...);
extern void fn_801AA124(...);
extern void fn_8000CF90(...);
extern void fn_8001CC6C(...);
extern void fn_8001D6C8(...);
extern void fn_8001DF0C(...);
extern void fn_800201E8(...);
extern void fn_800230A4(...);
extern void fn_80033374(...);
extern void fn_800334DC(...);
extern void fn_8003357C(...);
extern void fn_80034010(...);
extern void fn_80034030(...);
extern void fn_80034208(...);
extern void fn_80034290(...);
extern void fn_800342C0(...);
extern void fn_80037DC0(...);
extern void fn_8003830C(...);
extern void fn_8003838C(...);
extern void fn_800387DC(...);
extern void fn_8003A754(...);
extern void fn_8003AE98(...);
extern void fn_8003B0C8(...);
extern void fn_8003B3F8(...);
extern void fn_8003B470(...);
extern void fn_8003C970(...);
extern void fn_8004E7F8(...);
extern void fn_8005B394(...);
extern void fn_8005B43C(...);
extern void fn_80106398(...);
extern void fn_801064C4(...);
extern void fn_80106524(...);
extern void fn_801A634C(...);
extern void fn_801A70C4(...);
extern void fn_801AA43C(...);
extern void fn_801AA458(...);
extern void fn_801AA6B0(...);
extern void fn_801AA9E4(...);
extern void fn_801AAA3C(...);
extern void fn_801AAAD0(...);
extern void fn_801AADA4(...);
extern void fn_801AAE70(...);
extern void fn_801AAF3C(...);
extern void fn_801AAF90(...);
extern void fn_801AB1EC(...);
extern void fn_801AB35C(...);
extern void fn_801AB3C8(...);
extern void fn_801AB8E4(...);
extern void fn_801AB8F8(...);
extern void fn_801ABA48(...);
extern void fn_801ABB44(...);
extern void fn_801ABC64(...);
extern void fn_801ABE30(...);
extern void fn_801AC054(...);
extern void fn_801AC100(...);
extern void fn_801AC300(...);
extern unsigned char lbl_80285200;
extern unsigned char lbl_80285210;
extern unsigned char lbl_80285220;
extern unsigned char lbl_802A1368;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802FA298;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_8037552A;

asm void fn_801A7440(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    li r6, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r4, r31
    bl fn_801A8454
    addi r3, r31, 0x2e0
    bl fn_8003B470
    mr r5, r3
    addi r3, r31, 0x8a0
    li r4, 0xf
    bl fn_80034208
    lbz r5, 0x488(r31)
    addi r3, r31, 0x8a0
    li r4, 0x10
    bl fn_80034208
    addi r3, r31, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80034208
    li r0, 0x0
    addi r3, r31, 0x8a0
    stb r0, 0xca4(r31)
    li r4, 0x20
    li r5, 0x0
    bl fn_80034208
    mr r3, r31
    mr r4, r31
    addi r5, r31, 0x2e0
    bl fn_801A8930
    lis r3, lbl_802FA298@ha
    li r4, 0x0
    addi r3, r3, lbl_802FA298@l
    li r0, 0x2
    stb r4, 0x61(r3)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L_801A74E4:
    li r0, 0x0
    stb r0, 0x0(r3)
    sth r0, 0x20(r5)
    stb r0, 0x1(r3)
    sth r0, 0x22(r5)
    stb r0, 0x2(r3)
    sth r0, 0x24(r5)
    stb r0, 0x3(r3)
    sth r0, 0x26(r5)
    stb r0, 0x4(r3)
    sth r0, 0x28(r5)
    stb r0, 0x5(r3)
    sth r0, 0x2a(r5)
    stb r0, 0x6(r3)
    sth r0, 0x2c(r5)
    stb r0, 0x7(r3)
    sth r0, 0x2e(r5)
    stb r0, 0x8(r3)
    sth r0, 0x30(r5)
    stb r0, 0x9(r3)
    sth r0, 0x32(r5)
    stb r0, 0xa(r3)
    sth r0, 0x34(r5)
    stb r0, 0xb(r3)
    sth r0, 0x36(r5)
    stb r0, 0xc(r3)
    sth r0, 0x38(r5)
    stb r0, 0xd(r3)
    sth r0, 0x3a(r5)
    stb r0, 0xe(r3)
    sth r0, 0x3c(r5)
    stb r0, 0xf(r3)
    addi r3, r3, 0x10
    sth r0, 0x3e(r5)
    addi r5, r5, 0x20
    bdnz L_801A74E4
    lwz r0, 0xcac(r31)
    andi. r0, r0, 0x1305
    bne L_801A7650
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801A75A0
    lwz r3, 0x470(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A7650
    L_801A75A0:
    lwz r0, 0x28c(r31)
    cmplwi r0, 0x0
    beq L_801A75E0
    addi r3, r31, 0x28c
    bl fn_8001CC6C
    lwz r4, 0x0(r3)
    li r0, 0x80
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r4, r4, r0
    li r0, 0x0
    and r3, r5, r3
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    bne L_801A7650
    L_801A75E0:
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 24
    cmpwi r0, 0x1
    beq L_801A7650
    bge L_801A7608
    cmpwi r0, 0x0
    bge L_801A7660
    b L_801A7650
    L_801A7608:
    cmpwi r0, 0x3
    bge L_801A7650
    lwz r3, 0x190(r31)
    li r4, 0x0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A7628
    mr r4, r31
    L_801A7628:
    lwz r3, 0x470(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A763C
    addi r4, r31, 0x2e0
    L_801A763C:
    cmplwi r4, 0x0
    beq L_801A7650
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    beq L_801A7660
    L_801A7650:
    lwz r0, 0xcac(r31)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r31)
    b L_801A768C
    L_801A7660:
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 27
    beq L_801A7680
    lwz r0, 0xcac(r31)
    oris r0, r0, 0x4000
    stw r0, 0xcac(r31)
    L_801A7680:
    lwz r0, 0xcac(r31)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r31)
    L_801A768C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A76A0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lis r3, lbl_802FA298@ha
    lwz r0, 0xcac(r30)
    addi r31, r3, lbl_802FA298@l
    ori r0, r0, 0x2
    stw r0, 0xcac(r30)
    lbz r0, 0x61(r31)
    cmplwi r0, 0x0
    beq L_801A76F4
    lwz r3, 0xcac(r30)
    li r0, 0x0
    ori r3, r3, 0x4000
    stw r3, 0xcac(r30)
    stb r0, 0x61(r31)
    L_801A76F4:
    lwz r7, 0x280(r30)
    mr r3, r30
    li r5, 0x0
    lhz r6, 0x228(r7)
    addi r0, r6, 0x1
    sth r0, 0x228(r7)
    lwz r7, 0x560(r30)
    lhz r6, 0x228(r7)
    addi r0, r6, 0x1
    sth r0, 0x228(r7)
    bl fn_801A9060
    li r0, 0x0
    mr r3, r30
    stb r0, 0xca4(r30)
    mr r4, r30
    addi r5, r30, 0x2e0
    li r6, 0x0
    bl fn_801A8454
    addi r3, r30, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80034208
    mr r3, r30
    bl fn_801AA6B0
    addi r3, r30, 0x2e0
    bl fn_801AA6B0
    mr r3, r30
    bl fn_801A70C4
    lis r3, lbl_802FA298@ha
    li r4, 0x0
    addi r3, r3, lbl_802FA298@l
    li r0, 0x2
    stb r4, 0x61(r31)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L_801A7784:
    li r0, 0x0
    stb r0, 0x0(r3)
    sth r0, 0x20(r5)
    stb r0, 0x1(r3)
    sth r0, 0x22(r5)
    stb r0, 0x2(r3)
    sth r0, 0x24(r5)
    stb r0, 0x3(r3)
    sth r0, 0x26(r5)
    stb r0, 0x4(r3)
    sth r0, 0x28(r5)
    stb r0, 0x5(r3)
    sth r0, 0x2a(r5)
    stb r0, 0x6(r3)
    sth r0, 0x2c(r5)
    stb r0, 0x7(r3)
    sth r0, 0x2e(r5)
    stb r0, 0x8(r3)
    sth r0, 0x30(r5)
    stb r0, 0x9(r3)
    sth r0, 0x32(r5)
    stb r0, 0xa(r3)
    sth r0, 0x34(r5)
    stb r0, 0xb(r3)
    sth r0, 0x36(r5)
    stb r0, 0xc(r3)
    sth r0, 0x38(r5)
    stb r0, 0xd(r3)
    sth r0, 0x3a(r5)
    stb r0, 0xe(r3)
    sth r0, 0x3c(r5)
    stb r0, 0xf(r3)
    addi r3, r3, 0x10
    sth r0, 0x3e(r5)
    addi r5, r5, 0x20
    bdnz L_801A7784
    lwz r0, 0xcac(r30)
    clrlwi. r0, r0, 31
    beq L_801A7828
    mr r3, r30
    b L_801A782C
    L_801A7828:
    addi r3, r30, 0x2e0
    L_801A782C:
    lwz r3, 0x2b0(r3)
    cmplwi r3, 0x0
    bne L_801A7844
    li r0, 0x0
    stw r0, 0xcb0(r30)
    b L_801A785C
    L_801A7844:
    lis r4, lbl_8033A708@ha
    li r5, 0x0
    addi r4, r4, lbl_8033A708@l
    addi r4, r4, 0x504
    bl fn_8005B43C
    stw r3, 0xcb0(r30)
    L_801A785C:
    lbz r3, lbl_8037552A(r0)
    bl fn_8005B394
    stw r3, 0xcb4(r30)
    lbz r0, lbl_8037552A(r0)
    stw r0, 0xcb8(r30)
    lwz r0, 0xcac(r30)
    andi. r0, r0, 0x1305
    bne L_801A794C
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801A789C
    lwz r3, 0x470(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A794C
    L_801A789C:
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    beq L_801A78DC
    addi r3, r30, 0x28c
    bl fn_8001CC6C
    lwz r4, 0x0(r3)
    li r0, 0x80
    lwz r5, 0x4(r3)
    li r3, 0x400
    and r4, r4, r0
    li r0, 0x0
    and r3, r5, r3
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    bne L_801A794C
    L_801A78DC:
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 24
    cmpwi r0, 0x1
    beq L_801A794C
    bge L_801A7904
    cmpwi r0, 0x0
    bge L_801A795C
    b L_801A794C
    L_801A7904:
    cmpwi r0, 0x3
    bge L_801A794C
    lwz r3, 0x190(r30)
    li r4, 0x0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A7924
    mr r4, r30
    L_801A7924:
    lwz r3, 0x470(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801A7938
    addi r4, r30, 0x2e0
    L_801A7938:
    cmplwi r4, 0x0
    beq L_801A794C
    lwz r0, 0x1a0(r4)
    clrrwi. r0, r0, 31
    beq L_801A795C
    L_801A794C:
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r30)
    b L_801A7988
    L_801A795C:
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 27
    beq L_801A797C
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x4000
    stw r0, 0xcac(r30)
    L_801A797C:
    lwz r0, 0xcac(r30)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r30)
    L_801A7988:
    lwz r0, 0xcac(r30)
    clrlwi. r0, r0, 31
    bne L_801A79E0
    lwz r0, 0x468(r30)
    cmplwi r0, 0x0
    beq L_801A79E0
    lwz r4, 0x280(r30)
    addi r3, r1, 0x8
    li r5, 0x1
    bl fn_8004E7F8
    lfs f31, 0x8(r1)
    addi r3, r1, 0x14
    lwz r4, 0x560(r30)
    li r5, 0x1
    bl fn_8004E7F8
    lfs f0, 0x14(r1)
    fcmpo cr0, f0, f31
    blt L_801A79E0
    lwz r0, 0xcac(r30)
    oris r0, r0, 0x2000
    stw r0, 0xcac(r30)
    b L_801A79EC
    L_801A79E0:
    lwz r0, 0xcac(r30)
    rlwinm r0, r0, 0, 3, 1
    stw r0, 0xcac(r30)
    L_801A79EC:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A7A0C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    cmpwi r6, 0x0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r3
    mr r31, r4
    mr r30, r5
    bne L_801A7AF8
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7A7C
    lbz r26, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B470
    extsb r4, r3
    extsb r0, r26
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L_801A7A7C
    addi r3, r29, 0x8a0
    li r4, 0x3c
    li r5, 0x0
    bl fn_80034208
    L_801A7A7C:
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7AC8
    lbz r26, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B470
    extsb r4, r3
    extsb r0, r26
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L_801A7AC8
    addi r3, r29, 0x8a0
    li r4, 0x3e
    li r5, 0x0
    bl fn_80034208
    L_801A7AC8:
    lis r3, lbl_802FA298@ha
    addi r3, r3, lbl_802FA298@l
    lbz r0, 0x60(r3)
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L_801A7AF8
    addi r3, r29, 0x8a0
    li r4, 0x3a
    li r5, 0x0
    bl fn_80034208
    L_801A7AF8:
    lis r3, lbl_802FA298@ha
    addi r28, r3, lbl_802FA298@l
    lbz r0, 0x60(r28)
    addi r27, r28, 0x20
    slwi r0, r0, 1
    lhzx r0, r27, r0
    clrlwi. r0, r0, 31
    beq L_801A7B40
    lha r6, 0x2aa(r31)
    addi r3, r29, 0x8a0
    li r4, 0x37
    li r5, 0x0
    addi r6, r6, 0x1
    srwi r0, r6, 31
    add r0, r0, r6
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    bl fn_80034208
    L_801A7B40:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A7B64
    addi r3, r29, 0x8a0
    li r4, 0x39
    li r5, 0x0
    bl fn_80034208
    L_801A7B64:
    lbz r0, 0x295(r31)
    cmplwi r0, 0x52
    beq L_801A8440
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 27, 27
    bne L_801A7BF0
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7C08
    lbz r0, 0x295(r31)
    cmplwi r0, 0x51
    beq L_801A7BAC
    li r3, 0x0
    b L_801A7BC8
    L_801A7BAC:
    mr r3, r30
    bl fn_8003C970
    clrlwi. r0, r3, 24
    beq L_801A7BC4
    li r3, 0x0
    b L_801A7BC8
    L_801A7BC4:
    li r3, 0x32
    L_801A7BC8:
    lis r4, lbl_8033AEAC@ha
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A7BE4
    li r3, 0x0
    b L_801A7BE8
    L_801A7BE4:
    bl fn_8000CF90
    L_801A7BE8:
    clrlwi. r0, r3, 24
    beq L_801A7C08
    L_801A7BF0:
    addi r3, r29, 0x8a0
    li r4, 0x41
    li r5, 0x0
    bl fn_80034208
    li r0, 0x7f
    sth r0, 0x2aa(r31)
    L_801A7C08:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 29, 29
    bne L_801A7C70
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7CB0
    lwz r0, 0xcac(r29)
    rlwinm. r0, r0, 0, 23, 23
    bne L_801A7CB0
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A7C64
    li r3, 0x0
    b L_801A7C68
    L_801A7C64:
    bl fn_8000CF90
    L_801A7C68:
    clrlwi. r0, r3, 24
    beq L_801A7CB0
    L_801A7C70:
    lha r4, 0x29a(r30)
    lha r0, 0x298(r31)
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    subf r0, r3, r0
    sth r0, 0x2aa(r31)
    lha r0, 0x2aa(r31)
    cmpwi r0, 0x0
    bge L_801A7CA0
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L_801A7CA0:
    addi r3, r29, 0x8a0
    li r4, 0x3f
    li r5, 0x0
    bl fn_80034208
    L_801A7CB0:
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7D68
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A7CEC
    li r3, 0x0
    b L_801A7CF0
    L_801A7CEC:
    bl fn_8000CF90
    L_801A7CF0:
    clrlwi. r0, r3, 24
    beq L_801A7D68
    mr r3, r31
    bl fn_801AA43C
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A7D14
    lbz r0, 0x13(r3)
    b L_801A7D18
    L_801A7D14:
    li r0, 0xc
    L_801A7D18:
    clrlwi r3, r0, 24
    bl fn_8001DF0C
    clrlwi. r0, r3, 24
    beq L_801A7D68
    lha r4, 0x29a(r30)
    lha r0, 0x298(r31)
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    subf r0, r3, r0
    sth r0, 0x2aa(r31)
    lha r0, 0x2aa(r31)
    cmpwi r0, 0x0
    bge L_801A7D58
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L_801A7D58:
    addi r3, r29, 0x8a0
    li r4, 0x40
    li r5, 0x0
    bl fn_80034208
    L_801A7D68:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 26, 26
    bne L_801A7E0C
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7E40
    mr r3, r30
    bl fn_8003A754
    extsb r26, r3
    mr r3, r31
    bl fn_8003A754
    extsb r0, r3
    cmpw r0, r26
    ble L_801A7E40
    mr r3, r31
    bl fn_8003B3F8
    extsb r0, r3
    cmpwi r0, 0x4
    blt L_801A7E40
    addi r3, r30, 0x1bc
    li r4, 0x5f
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801A7E40
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A7E00
    li r3, 0x0
    b L_801A7E04
    L_801A7E00:
    bl fn_8000CF90
    L_801A7E04:
    clrlwi. r0, r3, 24
    beq L_801A7E40
    L_801A7E0C:
    mr r3, r31
    bl fn_8003B3F8
    extsb r3, r3
    lha r0, 0x2aa(r31)
    srawi r4, r3, 2
    addi r3, r29, 0x8a0
    addze r5, r4
    li r4, 0x42
    extsh r5, r5
    add r0, r0, r5
    sth r0, 0x2aa(r31)
    extsb r5, r5
    bl fn_80034208
    L_801A7E40:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 18, 18
    bne L_801A7E9C
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7EF4
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A7E90
    li r3, 0x0
    b L_801A7E94
    L_801A7E90:
    bl fn_8000CF90
    L_801A7E94:
    clrlwi. r0, r3, 24
    beq L_801A7EF4
    L_801A7E9C:
    addi r3, r29, 0x8a0
    li r4, 0x43
    li r5, 0x0
    bl fn_80034208
    mr r3, r31
    bl fn_800387DC
    clrlwi r4, r3, 24
    lis r3, 0x6666
    subi r0, r4, 0x1
    li r25, 0x0
    addi r3, r3, 0x6667
    mulhw r0, r3, r0
    srawi r0, r0, 1
    srwi r3, r0, 31
    add r3, r0, r3
    addi r26, r3, 0x1
    b L_801A7EEC
    L_801A7EE0:
    mr r3, r30
    bl fn_801AA458
    addi r25, r25, 0x1
    L_801A7EEC:
    cmpw r25, r26
    blt L_801A7EE0
    L_801A7EF4:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 20, 20
    bne L_801A7F78
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A7F98
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r5, r3
    addi r3, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L_801A7F50
    li r3, 0x0
    b L_801A7F54
    L_801A7F50:
    bl fn_8000CF90
    L_801A7F54:
    clrlwi. r0, r3, 24
    beq L_801A7F98
    lwz r0, 0xcac(r29)
    rlwinm. r0, r0, 0, 23, 23
    bne L_801A7F98
    mr r3, r30
    bl fn_8003C970
    clrlwi. r0, r3, 24
    bne L_801A7F98
    L_801A7F78:
    addi r3, r29, 0x8a0
    li r4, 0x48
    li r5, 0x0
    bl fn_80034208
    lbz r0, 0x1a4(r30)
    li r3, 0x2
    rlwimi r0, r3, 2, 27, 29
    stb r0, 0x1a4(r30)
    L_801A7F98:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 19, 19
    bne L_801A8014
    addi r3, r30, 0x1bc
    li r4, 0x37
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A801C
    addi r3, r31, 0x1bc
    li r4, 0x5f
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801A801C
    mr r3, r30
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r5, r3
    addi r3, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L_801A8008
    li r3, 0x0
    b L_801A800C
    L_801A8008:
    bl fn_8000CF90
    L_801A800C:
    clrlwi. r0, r3, 24
    beq L_801A801C
    L_801A8014:
    li r0, 0x1
    stb r0, 0x2cc(r31)
    L_801A801C:
    mr r3, r31
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x800
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A8080
    mr r3, r30
    bl fn_8003C970
    clrlwi. r0, r3, 24
    bne L_801A8080
    addi r3, r29, 0x8a0
    li r4, 0x4e
    li r5, 0x0
    bl fn_80034208
    lbz r0, 0x1a4(r30)
    li r3, 0x5
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x1a4(r30)
    L_801A8080:
    mr r3, r30
    bl fn_80037DC0
    cmplwi r3, 0x0
    beq L_801A80F0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A80F0
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    lis r3, 0x2
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A80F0
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A80F0
    lha r3, 0x2aa(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    L_801A80F0:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 22, 22
    bne L_801A8160
    addi r3, r30, 0x1bc
    li r4, 0x2e
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8188
    lbz r0, 0x1a8(r30)
    lha r3, 0x2aa(r31)
    extsb r0, r0
    subf. r0, r3, r0
    bgt L_801A8188
    mr r3, r30
    bl fn_8003AE98
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A8154
    li r3, 0x0
    b L_801A8158
    L_801A8154:
    bl fn_8000CF90
    L_801A8158:
    clrlwi. r0, r3, 24
    beq L_801A8188
    L_801A8160:
    addi r3, r29, 0x8a0
    li r4, 0x46
    li r5, 0x0
    bl fn_80034208
    lbz r0, 0x1a8(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2aa(r31)
    L_801A8188:
    addi r3, r30, 0x1bc
    li r4, 0x53
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A81AC
    li r3, 0x0
    li r0, 0x50
    sth r3, 0x2aa(r31)
    stb r0, 0x295(r31)
    L_801A81AC:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 21, 21
    beq L_801A81F8
    lbz r3, 0x1a8(r30)
    lha r0, 0x2aa(r31)
    extsb r3, r3
    cmpw r3, r0
    bgt L_801A81F8
    cmpwi r3, 0x1
    bne L_801A81F0
    li r3, 0x52
    li r0, 0x0
    stb r3, 0x295(r31)
    sth r0, 0x2aa(r31)
    b L_801A81F8
    L_801A81F0:
    subi r0, r3, 0x1
    sth r0, 0x2aa(r31)
    L_801A81F8:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 24, 24
    bne L_801A8254
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A826C
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A8248
    li r3, 0x0
    b L_801A824C
    L_801A8248:
    bl fn_8000CF90
    L_801A824C:
    clrlwi. r0, r3, 24
    beq L_801A826C
    L_801A8254:
    addi r3, r29, 0x8a0
    li r4, 0x44
    li r5, 0x0
    bl fn_80034208
    li r0, 0x1
    stb r0, 0x2cb(r31)
    L_801A826C:
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A82F0
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r5, r3
    addi r3, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r3)
    srwi r3, r5, 31
    add r3, r3, r5
    rlwinm. r0, r0, 0, 17, 17
    srawi r3, r3, 1
    beq L_801A82B4
    li r3, 0x0
    b L_801A82B8
    L_801A82B4:
    bl fn_8000CF90
    L_801A82B8:
    clrlwi. r0, r3, 24
    beq L_801A82F0
    mr r3, r30
    bl fn_8003C970
    clrlwi. r0, r3, 24
    bne L_801A82F0
    addi r3, r29, 0x8a0
    li r4, 0x3d
    li r5, 0x0
    bl fn_80034208
    lhz r0, 0x1a4(r30)
    li r3, 0x5
    rlwimi r0, r3, 7, 22, 24
    sth r0, 0x1a4(r30)
    L_801A82F0:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 23, 23
    bne L_801A834C
    addi r3, r30, 0x1bc
    li r4, 0x2d
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8364
    mr r3, r30
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A8340
    li r3, 0x0
    b L_801A8344
    L_801A8340:
    bl fn_8000CF90
    L_801A8344:
    clrlwi. r0, r3, 24
    beq L_801A8364
    L_801A834C:
    addi r3, r29, 0x8a0
    li r4, 0x45
    li r5, 0x0
    bl fn_80034208
    li r0, 0x0
    sth r0, 0x2aa(r31)
    L_801A8364:
    mr r3, r31
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r5, 0x0(r3)
    li r0, 0x10
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A83B0
    addi r3, r29, 0x8a0
    li r4, 0x4c
    li r5, 0x0
    bl fn_80034208
    lha r0, 0x2aa(r31)
    sth r0, 0x2ac(r31)
    L_801A83B0:
    lbz r0, 0x60(r28)
    slwi r0, r0, 1
    lhzx r0, r27, r0
    rlwinm. r0, r0, 0, 30, 30
    bne L_801A8418
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8430
    lwz r0, 0xcac(r29)
    rlwinm. r0, r0, 0, 23, 23
    bne L_801A8430
    mr r3, r31
    bl fn_8003B0C8
    lis r4, lbl_8033AEAC@ha
    extsb r3, r3
    addi r4, r4, lbl_8033AEAC@l
    lwz r0, 0xcac(r4)
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A840C
    li r3, 0x0
    b L_801A8410
    L_801A840C:
    bl fn_8000CF90
    L_801A8410:
    clrlwi. r0, r3, 24
    beq L_801A8430
    L_801A8418:
    addi r3, r29, 0x8a0
    li r4, 0x38
    li r5, 0x0
    bl fn_80034208
    lha r0, 0x2aa(r31)
    sth r0, 0x2ac(r31)
    L_801A8430:
    lha r3, 0x2ce(r31)
    lha r0, 0x2aa(r31)
    add r0, r3, r0
    sth r0, 0x2ce(r31)
    L_801A8440:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A8454(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r0, 0xcac(r3)
    clrlwi. r0, r0, 31
    bne L_801A8674
    li r0, 0x0
    lis r3, lbl_802A1368@ha
    sth r0, 0x2c2(r29)
    addi r4, r3, lbl_802A1368@l
    sth r0, 0x2c4(r29)
    sth r0, 0x2c2(r30)
    sth r0, 0x2c4(r30)
    lwz r0, 0x28c(r29)
    cmplwi r0, 0x0
    beq L_801A8674
    lwz r0, 0x28c(r30)
    cmplwi r0, 0x0
    bne L_801A85A8
    b L_801A8674
    b L_801A85A8
    L_801A84C8:
    lwz r3, 0x28c(r29)
    cmplwi r3, 0x0
    beq L_801A84DC
    lbz r0, 0x13(r3)
    b L_801A84E0
    L_801A84DC:
    li r0, 0xc
    L_801A84E0:
    extsb r3, r5
    clrlwi r0, r0, 24
    cmpw r3, r0
    bne L_801A8534
    lwz r3, 0x28c(r30)
    cmplwi r3, 0x0
    beq L_801A8504
    lbz r0, 0x13(r3)
    b L_801A8508
    L_801A8504:
    li r0, 0xc
    L_801A8508:
    lbz r3, 0x1(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L_801A8534
    lbz r0, 0x3(r4)
    extsb r0, r0
    sth r0, 0x2c2(r29)
    lbz r0, 0x2(r4)
    extsb r0, r0
    sth r0, 0x2c4(r29)
    L_801A8534:
    lwz r3, 0x28c(r30)
    cmplwi r3, 0x0
    beq L_801A8548
    lbz r0, 0x13(r3)
    b L_801A854C
    L_801A8548:
    li r0, 0xc
    L_801A854C:
    lbz r3, 0x0(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L_801A85A4
    lwz r3, 0x28c(r29)
    cmplwi r3, 0x0
    beq L_801A8574
    lbz r0, 0x13(r3)
    b L_801A8578
    L_801A8574:
    li r0, 0xc
    L_801A8578:
    lbz r3, 0x1(r4)
    clrlwi r0, r0, 24
    extsb r3, r3
    cmpw r3, r0
    bne L_801A85A4
    lbz r0, 0x3(r4)
    extsb r0, r0
    sth r0, 0x2c2(r30)
    lbz r0, 0x2(r4)
    extsb r0, r0
    sth r0, 0x2c4(r30)
    L_801A85A4:
    addi r4, r4, 0x4
    L_801A85A8:
    lbz r5, 0x0(r4)
    extsb. r0, r5
    bge L_801A84C8
    addi r3, r29, 0x28c
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x80
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A8614
    lha r0, 0x2c4(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r29)
    lha r0, 0x2c2(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r29)
    lha r0, 0x2c4(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r30)
    lha r0, 0x2c2(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r30)
    L_801A8614:
    addi r3, r30, 0x28c
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x80
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A8674
    lha r0, 0x2c4(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r30)
    lha r0, 0x2c2(r30)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r30)
    lha r0, 0x2c4(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c4(r29)
    lha r0, 0x2c2(r29)
    mulli r0, r0, -0x1
    sth r0, 0x2c2(r29)
    L_801A8674:
    mr r3, r29
    mr r4, r30
    bl fn_801AB3C8
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A8698
    mr r3, r30
    mr r4, r29
    bl fn_801AB3C8
    L_801A8698:
    addi r3, r29, 0x1bc
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801A86C8
    mr r3, r29
    bl fn_801AB1EC
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A86C8
    mr r3, r30
    bl fn_801AB1EC
    L_801A86C8:
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A8714
    mr r3, r29
    mr r4, r30
    bl fn_801AB35C
    mr r3, r30
    mr r4, r29
    bl fn_801AB35C
    mr r3, r29
    mr r4, r30
    bl fn_801AAF90
    mr r3, r30
    mr r4, r29
    bl fn_801AAF90
    mr r3, r29
    bl fn_801AAF3C
    mr r3, r30
    bl fn_801AAF3C
    L_801A8714:
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L_801A8738
    li r3, 0x64
    li r0, 0x0
    sth r3, 0x2a2(r29)
    sth r0, 0x2a8(r29)
    L_801A8738:
    clrlwi. r0, r31, 24
    bne L_801A8910
    addi r3, r28, 0x8a0
    li r4, 0x55
    bl fn_80034030
    mr r3, r29
    bl fn_8003B470
    lbz r0, 0x2b7(r29)
    extsb r3, r3
    cmpw r0, r3
    beq L_801A877C
    mr r3, r29
    bl fn_8003B470
    mr r5, r3
    addi r3, r28, 0x8a0
    li r4, 0x59
    bl fn_80034208
    L_801A877C:
    lbz r5, 0x1a8(r29)
    lbz r3, 0x2b8(r29)
    extsb r0, r5
    cmpw r3, r0
    beq L_801A879C
    addi r3, r28, 0x8a0
    li r4, 0x5a
    bl fn_80034208
    L_801A879C:
    lha r0, 0x2ba(r29)
    lha r4, 0x298(r29)
    cmpw r0, r4
    beq L_801A87BC
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5b
    bl fn_80034208
    L_801A87BC:
    lha r0, 0x2bc(r29)
    lha r4, 0x29a(r29)
    cmpw r0, r4
    beq L_801A87DC
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5c
    bl fn_80034208
    L_801A87DC:
    lha r0, 0x2be(r29)
    lha r4, 0x2a2(r29)
    cmpw r0, r4
    beq L_801A87FC
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5d
    bl fn_80034208
    L_801A87FC:
    lha r0, 0x2c0(r29)
    lha r4, 0x2a8(r29)
    cmpw r0, r4
    beq L_801A881C
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x5e
    bl fn_80034208
    L_801A881C:
    lwz r0, 0xcac(r28)
    clrlwi. r0, r0, 31
    bne L_801A8900
    mr r3, r30
    bl fn_8003B470
    lbz r0, 0x2b7(r30)
    extsb r3, r3
    cmpw r0, r3
    beq L_801A8858
    mr r3, r30
    bl fn_8003B470
    mr r5, r3
    addi r3, r28, 0x8a0
    li r4, 0x60
    bl fn_80034208
    L_801A8858:
    lbz r5, 0x1a8(r30)
    lbz r3, 0x2b8(r30)
    extsb r0, r5
    cmpw r3, r0
    beq L_801A8878
    addi r3, r28, 0x8a0
    li r4, 0x61
    bl fn_80034208
    L_801A8878:
    lha r0, 0x2ba(r30)
    lha r4, 0x298(r30)
    cmpw r0, r4
    beq L_801A8898
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x62
    bl fn_80034208
    L_801A8898:
    lha r0, 0x2bc(r30)
    lha r4, 0x29a(r30)
    cmpw r0, r4
    beq L_801A88B8
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x63
    bl fn_80034208
    L_801A88B8:
    lha r0, 0x2be(r30)
    lha r4, 0x2a2(r30)
    cmpw r0, r4
    beq L_801A88D8
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x64
    bl fn_80034208
    L_801A88D8:
    lha r0, 0x2c0(r30)
    lha r4, 0x2a8(r30)
    cmpw r0, r4
    beq L_801A88F8
    addi r3, r28, 0x8a0
    extsb r5, r4
    li r4, 0x65
    bl fn_80034208
    L_801A88F8:
    mr r3, r30
    bl fn_801AA9E4
    L_801A8900:
    mr r3, r29
    bl fn_801AA9E4
    addi r3, r28, 0x8a0
    bl fn_80034010
    L_801A8910:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A8930(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, 0x0
    stmw r21, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r3, r30
    stb r0, 0x2cb(r4)
    bl fn_801AA43C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A903C
    lhz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 22
    bne L_801A903C
    lbz r0, 0x1a5(r30)
    clrlwi. r0, r0, 29
    bne L_801A903C
    addi r3, r30, 0x1bc
    li r4, 0x60
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801A903C
    mr r3, r30
    li r28, 0x1
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A89D0
    li r28, 0x2
    L_801A89D0:
    mr r3, r30
    li r27, 0x0
    li r26, 0x0
    bl fn_801AA43C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A89F8
    mr r3, r30
    bl fn_801AA43C
    lbz r26, 0x4(r3)
    L_801A89F8:
    lis r4, lbl_802FA298@ha
    lis r3, lbl_8033AEAC@ha
    addi r23, r4, lbl_802FA298@l
    li r21, 0x0
    addi r24, r3, lbl_8033AEAC@l
    b L_801A8AA0
    L_801A8A10:
    lbz r0, 0x60(r23)
    add r25, r21, r27
    add r0, r0, r25
    slwi r0, r0, 1
    add r3, r23, r0
    lhz r0, 0x20(r3)
    clrlwi. r0, r0, 31
    bne L_801A8A88
    addi r3, r30, 0x1bc
    li r4, 0x31
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8A9C
    mr r3, r30
    bl fn_8003B0C8
    lwz r0, 0xcac(r24)
    extsb r4, r3
    srwi r3, r4, 31
    rlwinm. r0, r0, 0, 17, 17
    add r0, r3, r4
    srawi r3, r0, 1
    beq L_801A8A70
    li r3, 0x0
    b L_801A8A74
    L_801A8A70:
    bl fn_8000CF90
    L_801A8A74:
    clrlwi. r0, r3, 24
    beq L_801A8A9C
    addi r0, r25, 0x5
    cmpw r26, r0
    blt L_801A8A9C
    L_801A8A88:
    lis r3, lbl_802FA298@ha
    mr r4, r25
    addi r3, r3, lbl_802FA298@l
    bl fn_800334DC
    addi r27, r27, 0x4
    L_801A8A9C:
    addi r21, r21, 0x1
    L_801A8AA0:
    cmpw r21, r28
    blt L_801A8A10
    cmpwi r27, 0x0
    ble L_801A8AB8
    add r28, r28, r27
    b L_801A8BE4
    L_801A8AB8:
    lis r3, lbl_802FA298@ha
    li r21, 0x0
    addi r25, r3, lbl_802FA298@l
    b L_801A8B4C
    L_801A8AC8:
    lbz r0, 0x60(r23)
    add r22, r21, r27
    add r0, r0, r22
    slwi r0, r0, 1
    add r3, r25, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 17, 17
    bne L_801A8B34
    addi r3, r30, 0x1bc
    li r4, 0x4c
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8B48
    mr r3, r30
    bl fn_8003B0C8
    lwz r0, 0xcac(r24)
    extsb r3, r3
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A8B1C
    li r3, 0x0
    b L_801A8B20
    L_801A8B1C:
    bl fn_8000CF90
    L_801A8B20:
    clrlwi. r0, r3, 24
    beq L_801A8B48
    addi r0, r22, 0x2
    cmpw r26, r0
    blt L_801A8B48
    L_801A8B34:
    lis r3, lbl_802FA298@ha
    mr r4, r22
    addi r3, r3, lbl_802FA298@l
    bl fn_8003357C
    addi r27, r27, 0x1
    L_801A8B48:
    addi r21, r21, 0x1
    L_801A8B4C:
    cmpw r21, r28
    blt L_801A8AC8
    cmpwi r27, 0x0
    ble L_801A8B64
    add r28, r28, r27
    b L_801A8BE4
    L_801A8B64:
    lbz r0, 0x60(r23)
    lis r3, lbl_802FA298@ha
    addi r3, r3, lbl_802FA298@l
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r0, 0x20(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_801A8BD0
    addi r3, r30, 0x1bc
    li r4, 0x32
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8BE4
    mr r3, r30
    bl fn_8003B0C8
    lwz r0, 0xcac(r24)
    extsb r3, r3
    rlwinm. r0, r0, 0, 17, 17
    beq L_801A8BB8
    li r3, 0x0
    b L_801A8BBC
    L_801A8BB8:
    bl fn_8000CF90
    L_801A8BBC:
    clrlwi. r0, r3, 24
    beq L_801A8BE4
    slwi r0, r28, 1
    cmpw r26, r0
    blt L_801A8BE4
    L_801A8BD0:
    lis r3, lbl_802FA298@ha
    mr r4, r28
    addi r3, r3, lbl_802FA298@l
    bl fn_80033374
    slwi r28, r28, 1
    L_801A8BE4:
    mr r3, r30
    bl fn_801AA43C
    mr r4, r3
    mr r3, r30
    bl fn_801AADA4
    li r0, 0x0
    lis r3, lbl_802FA298@ha
    stb r0, 0x2cc(r30)
    addi r22, r3, lbl_802FA298@l
    li r21, 0x0
    sth r0, 0x2ce(r30)
    b L_801A8E84
    L_801A8C14:
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    bl fn_801A8454
    addi r3, r30, 0x1bc
    li r4, 0x2b
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A8C84
    lbz r23, 0x1a8(r30)
    mr r3, r30
    bl fn_8003B470
    extsb r4, r3
    extsb r0, r23
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    cmpw r0, r3
    bgt L_801A8C84
    lha r3, 0x2a8(r30)
    addi r0, r3, 0x32
    sth r0, 0x2a8(r30)
    lha r0, 0x2a8(r30)
    cmpwi r0, 0x64
    ble L_801A8C84
    li r0, 0x64
    sth r0, 0x2a8(r30)
    L_801A8C84:
    lha r3, 0x29a(r31)
    lha r0, 0x298(r30)
    subf r0, r3, r0
    sth r0, 0x2aa(r30)
    lha r0, 0x2aa(r30)
    cmpwi r0, 0x0
    bge L_801A8CA8
    li r0, 0x0
    sth r0, 0x2aa(r30)
    L_801A8CA8:
    li r0, 0x0
    mr r3, r30
    sth r0, 0x2ac(r30)
    bl fn_801AAE70
    stb r3, 0x295(r30)
    lbz r0, 0x295(r30)
    cmpwi r0, 0x52
    beq L_801A8CD8
    bge L_801A8CF0
    cmpwi r0, 0x51
    bge L_801A8CE4
    b L_801A8CF0
    L_801A8CD8:
    li r0, 0x0
    sth r0, 0x2aa(r30)
    b L_801A8CF0
    L_801A8CE4:
    lha r0, 0x2aa(r30)
    mulli r0, r0, 0x3
    sth r0, 0x2aa(r30)
    L_801A8CF0:
    addi r3, r29, 0x8a0
    li r4, 0x56
    bl fn_80034030
    mr r3, r29
    mr r4, r30
    mr r5, r31
    mr r6, r21
    bl fn_801A7A0C
    addi r3, r29, 0x8a0
    bl fn_80034010
    addi r3, r29, 0x8a0
    li r4, 0x57
    bl fn_80034030
    lha r3, 0x2aa(r30)
    lha r24, 0x2ac(r30)
    cmpwi r3, -0x8000
    lbz r23, 0x295(r30)
    bne L_801A8D50
    lha r3, 0x29a(r31)
    lha r0, 0x298(r30)
    subf r0, r3, r0
    extsh. r3, r0
    bge L_801A8D50
    li r3, 0x0
    L_801A8D50:
    extsh. r0, r3
    beq L_801A8D60
    li r0, 0x1
    stb r0, 0x2d6(r30)
    L_801A8D60:
    lbz r5, 0x1a8(r31)
    extsh r0, r3
    extsb r5, r5
    subf. r4, r0, r5
    bge L_801A8D78
    li r4, 0x0
    L_801A8D78:
    subf r0, r4, r5
    mr r3, r31
    extsh r25, r0
    bl fn_8003838C
    lbz r0, 0x1a8(r30)
    mr r3, r30
    extsb r0, r0
    add r24, r24, r0
    bl fn_8003B470
    extsb r0, r3
    cmpw r24, r0
    ble L_801A8DB4
    mr r3, r30
    bl fn_8003B470
    extsb r24, r3
    L_801A8DB4:
    lbz r3, 0x1a8(r30)
    extsb r3, r3
    subf r0, r3, r24
    extsh r4, r0
    cmpw r4, r25
    ble L_801A8DD0
    mr r4, r25
    L_801A8DD0:
    extsh. r0, r4
    extsh r0, r4
    add r24, r0, r3
    beq L_801A8DF0
    addi r3, r29, 0x8a0
    extsb r5, r4
    li r4, 0x5f
    bl fn_80034208
    L_801A8DF0:
    mr r3, r30
    mr r4, r24
    bl fn_8003838C
    neg r0, r25
    addi r3, r29, 0x8a0
    extsb r5, r0
    li r4, 0x66
    bl fn_80034208
    mr r4, r23
    addi r3, r29, 0x8a0
    li r5, 0x0
    bl fn_80034208
    mr r3, r30
    bl fn_801AA458
    addi r3, r29, 0x8a0
    bl fn_80034010
    mr r3, r22
    bl fn_800342C0
    lbz r0, 0x1a8(r29)
    extsb. r0, r0
    bne L_801A8E4C
    li r0, 0x1
    b L_801A8E64
    L_801A8E4C:
    lbz r0, 0x488(r29)
    extsb. r0, r0
    bne L_801A8E60
    li r0, 0x1
    b L_801A8E64
    L_801A8E60:
    li r0, 0x0
    L_801A8E64:
    clrlwi. r0, r0, 24
    bne L_801A904C
    mr r3, r30
    bl fn_801AA43C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A8E8C
    addi r21, r21, 0x1
    L_801A8E84:
    cmpw r21, r28
    blt L_801A8C14
    L_801A8E8C:
    lbz r0, 0x2cc(r30)
    cmplwi r0, 0x0
    beq L_801A904C
    lha r0, 0x2ce(r30)
    cmpwi r0, 0x2
    blt L_801A904C
    mr r3, r31
    bl fn_801AA43C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A904C
    lha r3, 0x2ce(r30)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2ce(r30)
    lha r0, 0x2ce(r30)
    cmpwi r0, 0x7f
    ble L_801A8EE0
    li r0, 0x7f
    sth r0, 0x2ce(r30)
    L_801A8EE0:
    addi r3, r29, 0x8a0
    li r4, 0x24
    li r5, 0x0
    bl fn_80034208
    mr r3, r29
    mr r4, r30
    mr r5, r31
    li r6, 0x0
    bl fn_801A8454
    addi r3, r29, 0x8a0
    li r4, 0x56
    bl fn_80034030
    addi r3, r29, 0x8a0
    li r4, 0x49
    li r5, 0x0
    bl fn_80034208
    addi r3, r29, 0x8a0
    bl fn_80034010
    lbz r0, 0xca4(r29)
    addi r3, r29, 0x8a0
    li r4, 0x57
    xori r0, r0, 0x1
    stb r0, 0xca4(r29)
    bl fn_80034030
    lha r3, 0x2ce(r30)
    cmpwi r3, -0x8000
    bne L_801A8F64
    lha r3, 0x29a(r30)
    lha r0, 0x298(r31)
    subf r0, r3, r0
    extsh. r3, r0
    bge L_801A8F64
    li r3, 0x0
    L_801A8F64:
    extsh. r0, r3
    beq L_801A8F74
    li r0, 0x1
    stb r0, 0x2d6(r31)
    L_801A8F74:
    lbz r5, 0x1a8(r30)
    extsh r0, r3
    extsb r5, r5
    subf. r4, r0, r5
    bge L_801A8F8C
    li r4, 0x0
    L_801A8F8C:
    subf r0, r4, r5
    mr r3, r30
    extsh r21, r0
    bl fn_8003838C
    lbz r22, 0x1a8(r31)
    mr r3, r31
    extsb r22, r22
    bl fn_8003B470
    extsb r0, r3
    cmpw r22, r0
    ble L_801A8FC4
    mr r3, r31
    bl fn_8003B470
    extsb r22, r3
    L_801A8FC4:
    lbz r3, 0x1a8(r31)
    extsb r3, r3
    subf r0, r3, r22
    extsh r4, r0
    cmpw r4, r21
    ble L_801A8FE0
    mr r4, r21
    L_801A8FE0:
    extsh. r0, r4
    extsh r0, r4
    add r22, r0, r3
    beq L_801A9000
    addi r3, r29, 0x8a0
    extsb r5, r4
    li r4, 0x5f
    bl fn_80034208
    L_801A9000:
    mr r3, r31
    mr r4, r22
    bl fn_8003838C
    neg r0, r21
    addi r3, r29, 0x8a0
    extsb r5, r0
    li r4, 0x66
    bl fn_80034208
    addi r3, r29, 0x8a0
    li r4, 0x50
    li r5, 0x0
    bl fn_80034208
    addi r3, r29, 0x8a0
    bl fn_80034010
    b L_801A904C
    L_801A903C:
    addi r3, r29, 0x8a0
    li r4, 0x53
    li r5, 0x0
    bl fn_80034208
    L_801A904C:
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801A9060(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r30, 0x8a0
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    li r4, 0x56
    bl fn_80034030
    addi r3, r30, 0x1bc
    li r4, 0x17
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A90B0
    mr r3, r30
    bl fn_801AAAD0
    L_801A90B0:
    addi r31, r30, 0x49c
    li r4, 0x17
    mr r3, r31
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A90D0
    addi r3, r30, 0x2e0
    bl fn_801AAAD0
    L_801A90D0:
    lwz r0, 0xcac(r30)
    rlwinm. r0, r0, 0, 22, 22
    beq L_801A90EC
    mr r3, r30
    bl fn_801AAAD0
    addi r3, r30, 0x2e0
    bl fn_801AAAD0
    L_801A90EC:
    addi r3, r30, 0x1bc
    li r4, 0x2a
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A9120
    addi r3, r30, 0x2e0
    bl fn_801AAAD0
    clrlwi. r0, r3, 24
    beq L_801A9120
    addi r3, r30, 0x8a0
    li r4, 0x16
    li r5, 0x0
    bl fn_80034208
    L_801A9120:
    mr r3, r31
    li r4, 0x2a
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A9154
    mr r3, r30
    bl fn_801AAAD0
    clrlwi. r0, r3, 24
    beq L_801A9154
    addi r3, r30, 0x8a0
    li r4, 0xa
    li r5, 0x0
    bl fn_80034208
    L_801A9154:
    clrlwi r0, r28, 24
    cmplwi r0, 0xf
    bne L_801A9188
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_801064C4
    clrlwi. r0, r29, 24
    beq L_801A917C
    li r3, 0x0
    b L_801A9184
    L_801A917C:
    mr r3, r30
    bl fn_801A634C
    L_801A9184:
    stb r3, 0x2ca(r30)
    L_801A9188:
    mr r3, r31
    li r4, 0x3f
    bl fn_801064C4
    clrlwi r0, r28, 24
    cmplwi r0, 0x15
    bne L_801A91C4
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A91C4
    addi r3, r30, 0x8a0
    li r4, 0x3b
    li r5, 0x0
    bl fn_80034208
    L_801A91C4:
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801A91EC
    mr r3, r31
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A927C
    L_801A91EC:
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A9210
    addi r3, r30, 0x8a0
    li r4, 0xc
    li r5, 0x0
    bl fn_80034208
    L_801A9210:
    mr r3, r31
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A9234
    addi r3, r30, 0x8a0
    li r4, 0x18
    li r5, 0x0
    bl fn_80034208
    L_801A9234:
    mr r3, r30
    bl fn_801AAAD0
    addi r3, r30, 0x2e0
    bl fn_801AAAD0
    mr r3, r30
    bl fn_801AB8E4
    addi r3, r30, 0x2e0
    bl fn_801AB8E4
    addi r3, r30, 0x1bc
    li r4, 0x41
    bl fn_80106524
    mr r3, r31
    li r4, 0x41
    bl fn_80106524
    addi r3, r30, 0x8a0
    li r4, 0x35
    li r5, 0x0
    bl fn_80034208
    L_801A927C:
    mr r3, r31
    li r4, 0x29
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801A92B4
    addi r3, r30, 0x2e0
    bl fn_801AA43C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A92B4
    addi r3, r30, 0x8a0
    li r4, 0x36
    li r5, 0x0
    bl fn_80034208
    L_801A92B4:
    lwz r0, 0xca8(r30)
    cmpwi r0, 0x2
    blt L_801A9338
    mr r3, r30
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r4, 0x0(r3)
    li r5, 0x40
    lwz r3, 0x4(r3)
    li r0, 0x0
    and r4, r4, r5
    and r3, r3, r5
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L_801A92FC
    mr r3, r30
    bl fn_801AAA3C
    L_801A92FC:
    addi r3, r30, 0x2e0
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r4, 0x0(r3)
    li r5, 0x40
    lwz r3, 0x4(r3)
    li r0, 0x0
    and r4, r4, r5
    and r3, r3, r5
    xor r3, r3, r0
    xor r0, r4, r0
    or. r0, r3, r0
    beq L_801A9338
    addi r3, r30, 0x2e0
    bl fn_801AAA3C
    L_801A9338:
    lbz r0, 0x2ca(r30)
    cmplwi r0, 0x0
    beq L_801A9354
    addi r3, r30, 0x8a0
    li r4, 0x34
    li r5, 0x0
    bl fn_80034208
    L_801A9354:
    addi r3, r30, 0x8a0
    bl fn_80034010
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A937C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r4, r30
    addi r5, r30, 0x2e0
    bl fn_801A8454
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_801A9060
    li r0, 0x0
    mr r3, r30
    stb r0, 0xca4(r30)
    mr r4, r30
    addi r5, r30, 0x2e0
    li r6, 0x0
    bl fn_801A8454
    addi r3, r30, 0x8a0
    li r4, 0x54
    li r5, 0x0
    bl fn_80034208
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A93FC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_80285220@ha
    stw r0, 0x34(r1)
    addi r10, r6, lbl_80285220@l
    li r0, -0x1
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    lwz r8, 0x0(r10)
    lwz r9, 0x4(r10)
    stw r8, 0x8(r1)
    lwz r8, 0x8(r10)
    stw r9, 0xc(r1)
    lbz r7, 0x19e(r4)
    lbz r6, 0x19f(r4)
    lwz r5, 0xc(r10)
    stw r8, 0x10(r1)
    stw r5, 0x14(r1)
    stw r4, 0x8(r1)
    stb r7, 0xc(r1)
    stb r6, 0xd(r1)
    stb r0, 0xe(r1)
    bl fn_801AC300
    addi r3, r30, 0x2e0
    bl fn_801AC300
    addi r3, r30, 0x5c0
    bl fn_801AC300
    addi r3, r30, 0x8a0
    bl fn_80034290
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r30)
    mr r3, r30
    stw r0, 0xcac(r30)
    stw r0, 0xcb0(r30)
    stw r0, 0xcb4(r30)
    stw r0, 0xcbc(r30)
    stw r0, 0xcc0(r30)
    bl fn_801AC100
    lbz r4, 0xc(r1)
    mr r3, r30
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lwz r0, 0xcac(r30)
    lwz r29, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r29, 0x0
    stw r0, 0xcac(r30)
    bne L_801A950C
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A94F8
    lbz r0, 0xe(r1)
    mr r3, r30
    lwz r4, 0xca8(r30)
    extsb r5, r0
    bl fn_801ABC64
    b L_801A9594
    L_801A94F8:
    lbz r0, 0xe(r1)
    mr r3, r30
    extsb r4, r0
    bl fn_801ABB44
    b L_801A9594
    L_801A950C:
    mr r3, r30
    mr r4, r29
    bl fn_801ABA48
    mr r3, r29
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9594
    mr r3, r30
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9594
    lwz r0, 0xcac(r30)
    addi r3, r30, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r30)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801A9594:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A95A8
    mr r3, r30
    bl fn_801AB8F8
    L_801A95A8:
    mr r3, r30
    mr r4, r31
    bl fn_801ABA48
    mr r3, r31
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9630
    mr r3, r30
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9630
    lwz r0, 0xcac(r30)
    addi r3, r30, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r30)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801A9630:
    mr r3, r30
    mr r4, r30
    li r5, 0x0
    li r6, 0x0
    bl fn_801A8454
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A9660(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80285220@ha
    stw r0, 0x24(r1)
    addi r9, r7, lbl_80285220@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    stw r8, 0x8(r1)
    lwz r8, 0x8(r9)
    stw r7, 0xc(r1)
    lbz r6, 0x19e(r4)
    lbz r0, 0x19f(r4)
    lwz r7, 0xc(r9)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r4, 0x8(r1)
    stb r6, 0xc(r1)
    stb r0, 0xd(r1)
    stb r5, 0xe(r1)
    bl fn_801AC300
    addi r3, r31, 0x2e0
    bl fn_801AC300
    addi r3, r31, 0x5c0
    bl fn_801AC300
    addi r3, r31, 0x8a0
    bl fn_80034290
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801AC100
    lbz r4, 0xc(r1)
    mr r3, r31
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lwz r0, 0xcac(r31)
    lwz r30, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r30, 0x0
    stw r0, 0xcac(r31)
    bne L_801A9764
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A9750
    lbz r0, 0xe(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801ABC64
    b L_801A97EC
    L_801A9750:
    lbz r0, 0xe(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801ABB44
    b L_801A97EC
    L_801A9764:
    mr r3, r31
    mr r4, r30
    bl fn_801ABA48
    mr r3, r30
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A97EC
    mr r3, r31
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A97EC
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801A97EC:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A9800
    mr r3, r31
    bl fn_801AB8F8
    L_801A9800:
    mr r3, r31
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_801A8454
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A982C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_801AC300
    addi r3, r30, 0x2e0
    bl fn_801AC300
    addi r3, r30, 0x5c0
    bl fn_801AC300
    addi r3, r30, 0x8a0
    bl fn_80034290
    li r0, 0x0
    mr r3, r30
    stw r0, 0xca8(r30)
    mr r4, r29
    stw r0, 0xcac(r30)
    stw r0, 0xcb0(r30)
    stw r0, 0xcb4(r30)
    stw r0, 0xcbc(r30)
    stw r0, 0xcc0(r30)
    bl fn_801AC100
    addi r3, r30, 0x2e0
    bl fn_801AC054
    li r0, 0x0
    lis r3, lbl_802D49F8@ha
    stw r0, 0x560(r30)
    addi r3, r3, lbl_802D49F8@l
    li r4, 0x6
    bl fn_800230A4
    lis r3, lbl_802D49F8@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802D49F8@l
    li r6, 0x64
    li r7, 0xf
    bl fn_800201E8
    lbz r0, 0x1(r31)
    lis r3, lbl_802D49F8@ha
    lbz r4, 0x0(r31)
    addi r5, r3, lbl_802D49F8@l
    extsb r0, r0
    addi r3, r30, 0x2e0
    addis r5, r5, 0x1
    extsb r4, r4
    slwi r0, r0, 6
    lwz r5, 0x4190(r5)
    add r0, r4, r0
    slwi r0, r0, 1
    lhax r0, r5, r0
    stw r0, 0xca8(r30)
    lbz r0, 0x5(r31)
    stb r0, 0x48b(r30)
    lbz r4, 0x4(r31)
    bl fn_8003838C
    li r0, 0x0
    addi r3, r30, 0x2e0
    stw r0, 0x474(r30)
    lbz r4, 0x0(r31)
    lbz r5, 0x1(r31)
    bl fn_8003830C
    lwz r0, 0xcac(r30)
    mr r3, r30
    li r5, -0x1
    ori r0, r0, 0x101
    stw r0, 0xcac(r30)
    lwz r4, 0xca8(r30)
    bl fn_801ABC64
    mr r3, r30
    bl fn_801AB8F8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A9970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_801ABA48
    mr r3, r30
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9A0C
    mr r3, r31
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9A0C
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801A9A0C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A9A24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80285220@ha
    stw r0, 0x24(r1)
    addi r9, r7, lbl_80285220@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r8, 0x0(r9)
    lwz r7, 0x4(r9)
    stw r8, 0x8(r1)
    lwz r8, 0x8(r9)
    stw r7, 0xc(r1)
    lbz r6, 0x19e(r4)
    lbz r0, 0x19f(r4)
    lwz r7, 0xc(r9)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r4, 0x8(r1)
    stb r6, 0xc(r1)
    stb r0, 0xd(r1)
    stb r5, 0xe(r1)
    bl fn_801AC300
    addi r3, r31, 0x2e0
    bl fn_801AC300
    addi r3, r31, 0x5c0
    bl fn_801AC300
    addi r3, r31, 0x8a0
    bl fn_80034290
    li r0, 0x0
    lwz r4, 0x8(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801AC100
    lbz r4, 0xc(r1)
    mr r3, r31
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lwz r0, 0xcac(r31)
    lwz r30, 0x10(r1)
    ori r0, r0, 0x1
    cmplwi r30, 0x0
    stw r0, 0xcac(r31)
    bne L_801A9B28
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A9B14
    lbz r0, 0xe(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801ABC64
    b L_801A9BB0
    L_801A9B14:
    lbz r0, 0xe(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801ABB44
    b L_801A9BB0
    L_801A9B28:
    mr r3, r31
    mr r4, r30
    bl fn_801ABA48
    mr r3, r30
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9BB0
    mr r3, r31
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9BB0
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801A9BB0:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A9BC4
    mr r3, r31
    bl fn_801AB8F8
    L_801A9BC4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A9BDC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, lbl_80285210@ha
    lis r6, lbl_80285200@ha
    stw r0, 0x34(r1)
    addi r11, r7, lbl_80285210@l
    addi r7, r6, lbl_80285200@l
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    lwz r9, 0x0(r11)
    lwz r8, 0x4(r11)
    stw r9, 0x8(r1)
    lwz r12, 0x8(r11)
    lwz r6, 0x0(r7)
    lwz r0, 0x4(r7)
    stw r6, 0x18(r1)
    lwz r11, 0xc(r11)
    stw r8, 0xc(r1)
    lwz r8, 0x8(r7)
    lbz r10, 0x19e(r5)
    lbz r9, 0x19f(r5)
    lwz r7, 0xc(r7)
    stw r0, 0x1c(r1)
    lbz r6, 0x19e(r4)
    lbz r0, 0x19f(r4)
    stw r12, 0x10(r1)
    stw r11, 0x14(r1)
    stw r5, 0x8(r1)
    stb r10, 0xc(r1)
    stb r9, 0xd(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r4, 0x18(r1)
    stb r6, 0x1c(r1)
    stb r0, 0x1d(r1)
    bl fn_801AC300
    addi r3, r31, 0x2e0
    bl fn_801AC300
    addi r3, r31, 0x5c0
    bl fn_801AC300
    addi r3, r31, 0x8a0
    bl fn_80034290
    li r0, 0x0
    lwz r4, 0x18(r1)
    stw r0, 0xca8(r31)
    mr r3, r31
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    bl fn_801AC100
    lwz r4, 0x8(r1)
    addi r3, r31, 0x2e0
    bl fn_801AC100
    lbz r4, 0x1c(r1)
    mr r3, r31
    lbz r0, 0x1d(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lbz r4, 0xc(r1)
    addi r3, r31, 0x2e0
    lbz r0, 0xd(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lis r3, lbl_802D49F8@ha
    li r4, 0x6
    addi r3, r3, lbl_802D49F8@l
    bl fn_800230A4
    lis r3, lbl_802D49F8@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802D49F8@l
    li r6, 0x64
    li r7, 0xf
    bl fn_800201E8
    lbz r0, 0x47f(r31)
    lis r4, lbl_802D49F8@ha
    lbz r3, 0x47e(r31)
    addi r4, r4, lbl_802D49F8@l
    extsb r0, r0
    lwz r30, 0x20(r1)
    addis r4, r4, 0x1
    extsb r3, r3
    slwi r0, r0, 6
    lwz r4, 0x4190(r4)
    add r0, r3, r0
    cmplwi r30, 0x0
    slwi r0, r0, 1
    lhax r0, r4, r0
    stw r0, 0xca8(r31)
    bne L_801A9D90
    lbz r0, 0x1f(r1)
    cmplwi r0, 0x0
    bne L_801A9D7C
    lbz r0, 0x1e(r1)
    mr r3, r31
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801ABC64
    b L_801A9E18
    L_801A9D7C:
    lbz r0, 0x1e(r1)
    mr r3, r31
    extsb r4, r0
    bl fn_801ABB44
    b L_801A9E18
    L_801A9D90:
    mr r3, r31
    mr r4, r30
    bl fn_801ABA48
    mr r3, r30
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9E18
    mr r3, r31
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A9E18
    lwz r0, 0xcac(r31)
    addi r3, r31, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r31)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801A9E18:
    lwz r4, 0x10(r1)
    cmplwi r4, 0x0
    bne L_801A9E5C
    lbz r0, 0xf(r1)
    cmplwi r0, 0x0
    bne L_801A9E48
    lbz r0, 0xe(r1)
    addi r3, r31, 0x2e0
    lwz r4, 0xca8(r31)
    extsb r5, r0
    bl fn_801ABC64
    b L_801A9E64
    L_801A9E48:
    lbz r0, 0xe(r1)
    addi r3, r31, 0x2e0
    extsb r4, r0
    bl fn_801ABB44
    b L_801A9E64
    L_801A9E5C:
    addi r3, r31, 0x2e0
    bl fn_801ABA48
    L_801A9E64:
    mr r4, r31
    addi r3, r31, 0x2e0
    bl fn_801ABE30
    lbz r0, 0x24(r1)
    cmplwi r0, 0x0
    beq L_801A9E84
    mr r3, r31
    bl fn_801AB8F8
    L_801A9E84:
    lbz r0, 0x14(r1)
    cmplwi r0, 0x0
    beq L_801A9E98
    addi r3, r31, 0x2e0
    bl fn_801AB8F8
    L_801A9E98:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A9EB0(...) {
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
    stw r28, 0x10(r1)
    bl fn_801AC300
    addi r3, r29, 0x2e0
    bl fn_801AC300
    addi r3, r29, 0x5c0
    bl fn_801AC300
    addi r3, r29, 0x8a0
    bl fn_80034290
    li r0, 0x0
    lwz r4, 0x0(r30)
    stw r0, 0xca8(r29)
    mr r3, r29
    stw r0, 0xcac(r29)
    stw r0, 0xcb0(r29)
    stw r0, 0xcb4(r29)
    stw r0, 0xcbc(r29)
    stw r0, 0xcc0(r29)
    bl fn_801AC100
    lwz r4, 0x0(r31)
    addi r3, r29, 0x2e0
    bl fn_801AC100
    lbz r4, 0x4(r30)
    mr r3, r29
    lbz r0, 0x5(r30)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lbz r4, 0x4(r31)
    addi r3, r29, 0x2e0
    lbz r0, 0x5(r31)
    extsb r4, r4
    extsb r5, r0
    bl fn_8003830C
    lis r3, lbl_802D49F8@ha
    li r4, 0x6
    addi r3, r3, lbl_802D49F8@l
    bl fn_800230A4
    lis r3, lbl_802D49F8@ha
    lbz r4, 0x19e(r29)
    lbz r5, 0x19f(r29)
    addi r3, r3, lbl_802D49F8@l
    li r6, 0x64
    li r7, 0xf
    bl fn_800201E8
    lbz r0, 0x47f(r29)
    lis r4, lbl_802D49F8@ha
    lbz r3, 0x47e(r29)
    addi r4, r4, lbl_802D49F8@l
    extsb r0, r0
    lwz r28, 0x8(r30)
    addis r4, r4, 0x1
    extsb r3, r3
    slwi r0, r0, 6
    lwz r4, 0x4190(r4)
    add r0, r3, r0
    cmplwi r28, 0x0
    slwi r0, r0, 1
    lhax r0, r4, r0
    stw r0, 0xca8(r29)
    bne L_801A9FFC
    lbz r0, 0x7(r30)
    cmplwi r0, 0x0
    bne L_801A9FE8
    lbz r0, 0x6(r30)
    mr r3, r29
    lwz r4, 0xca8(r29)
    extsb r5, r0
    bl fn_801ABC64
    b L_801AA084
    L_801A9FE8:
    lbz r0, 0x6(r30)
    mr r3, r29
    extsb r4, r0
    bl fn_801ABB44
    b L_801AA084
    L_801A9FFC:
    mr r3, r29
    mr r4, r28
    bl fn_801ABA48
    mr r3, r28
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AA084
    mr r3, r29
    bl fn_801AA43C
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4f
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AA084
    lwz r0, 0xcac(r29)
    addi r3, r29, 0x2e0
    ori r0, r0, 0x200
    stw r0, 0xcac(r29)
    bl fn_801AA43C
    bl fn_8001D6C8
    L_801AA084:
    lwz r4, 0x8(r31)
    cmplwi r4, 0x0
    bne L_801AA0C8
    lbz r0, 0x7(r31)
    cmplwi r0, 0x0
    bne L_801AA0B4
    lbz r0, 0x6(r31)
    addi r3, r29, 0x2e0
    lwz r4, 0xca8(r29)
    extsb r5, r0
    bl fn_801ABC64
    b L_801AA0D0
    L_801AA0B4:
    lbz r0, 0x6(r31)
    addi r3, r29, 0x2e0
    extsb r4, r0
    bl fn_801ABB44
    b L_801AA0D0
    L_801AA0C8:
    addi r3, r29, 0x2e0
    bl fn_801ABA48
    L_801AA0D0:
    mr r4, r29
    addi r3, r29, 0x2e0
    bl fn_801ABE30
    lbz r0, 0xc(r30)
    cmplwi r0, 0x0
    beq L_801AA0F0
    mr r3, r29
    bl fn_801AB8F8
    L_801AA0F0:
    lbz r0, 0xc(r31)
    cmplwi r0, 0x0
    beq L_801AA104
    addi r3, r29, 0x2e0
    bl fn_801AB8F8
    L_801AA104:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AA124(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801AC300
    addi r3, r31, 0x2e0
    bl fn_801AC300
    addi r3, r31, 0x5c0
    bl fn_801AC300
    addi r3, r31, 0x8a0
    bl fn_80034290
    li r0, 0x0
    stw r0, 0xca8(r31)
    stw r0, 0xcac(r31)
    stw r0, 0xcb0(r31)
    stw r0, 0xcb4(r31)
    stw r0, 0xcbc(r31)
    stw r0, 0xcc0(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
