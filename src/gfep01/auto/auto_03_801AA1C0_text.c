extern void fn_801AA1C0(...);
extern void fn_801AA3A4(...);
extern void fn_801AA3EC(...);
extern void fn_801AA43C(...);
extern void fn_801AA458(...);
extern void fn_801AA520(...);
extern void fn_801AA6B0(...);
extern void fn_801AA9E4(...);
extern void fn_801AAA3C(...);
extern void fn_801AAAD0(...);
extern void fn_801AADA4(...);
extern void fn_801AAE70(...);
extern void fn_801AAF3C(...);
extern void fn_801AAF90(...);
extern void fn_801AB100(...);
extern void fn_801AB1EC(...);
extern void fn_801AB35C(...);
extern void fn_801AB3C8(...);
extern void fn_800056CC(...);
extern void fn_8000CEB0(...);
extern void fn_8000CF90(...);
extern void fn_800153FC(...);
extern void fn_800156EC(...);
extern void fn_80017054(...);
extern void fn_8001C700(...);
extern void fn_8001C874(...);
extern void fn_8001CC6C(...);
extern void fn_8001D410(...);
extern void fn_8001D4C4(...);
extern void fn_8001D544(...);
extern void fn_8001D5C4(...);
extern void fn_8001D648(...);
extern void fn_8001D9F0(...);
extern void fn_8001DF0C(...);
extern void fn_8001DF30(...);
extern void fn_80036A68(...);
extern void fn_80036FE8(...);
extern void fn_800370FC(...);
extern void fn_80037170(...);
extern void fn_800371BC(...);
extern void fn_800378B0(...);
extern void fn_80037A6C(...);
extern void fn_80037AA4(...);
extern void fn_80037DC0(...);
extern void fn_800382C8(...);
extern void fn_80038850(...);
extern void fn_8003A918(...);
extern void fn_8003ABE0(...);
extern void fn_8003AE98(...);
extern void fn_8003B050(...);
extern void fn_8003B0C8(...);
extern void fn_8003B140(...);
extern void fn_8003B3F8(...);
extern void fn_8003B470(...);
extern void fn_8003BA74(...);
extern void fn_80093E04(...);
extern void fn_800940F4(...);
extern void fn_800943DC(...);
extern void fn_800A8C1C(...);
extern void fn_800A8D2C(...);
extern void fn_800C4888(...);
extern void fn_80106398(...);
extern void fn_801064C4(...);
extern void fn_801AC300(...);
extern void fn_801BAF9C(...);
extern void fn_801BB0C0(...);
extern void fn_801F5178(...);
extern void fn_80234F38(...);
extern unsigned char lbl_80285230;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802FA298;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803754B8;

asm void fn_801AA1C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801AA388
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addi r3, r30, 0x5c0
    bl fn_801AC300
    addi r3, r30, 0x84c
    li r4, -0x1
    bl fn_8001C700
    addi r3, r30, 0x844
    li r4, -0x1
    bl fn_8001C700
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addic. r0, r30, 0x5c0
    beq L_801AA270
    addic. r0, r30, 0x5c0
    beq L_801AA270
    lis r4, fn_8001C700@ha
    addi r3, r30, 0x7ac
    addi r4, r4, fn_8001C700@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80234F38
    lis r4, fn_8001C700@ha
    addi r3, r30, 0x78c
    addi r4, r4, fn_8001C700@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80234F38
    L_801AA270:
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addi r3, r30, 0x2e0
    bl fn_801AC300
    addi r3, r30, 0x56c
    li r4, -0x1
    bl fn_8001C700
    addi r3, r30, 0x564
    li r4, -0x1
    bl fn_8001C700
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addic. r0, r30, 0x2e0
    beq L_801AA300
    addic. r0, r30, 0x2e0
    beq L_801AA300
    lis r4, fn_8001C700@ha
    addi r3, r30, 0x4cc
    addi r4, r4, fn_8001C700@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80234F38
    lis r4, fn_8001C700@ha
    addi r3, r30, 0x4ac
    addi r4, r4, fn_8001C700@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80234F38
    L_801AA300:
    cmplwi r30, 0x0
    beq L_801AA378
    mr r3, r30
    bl fn_801AC300
    addi r3, r30, 0x28c
    li r4, -0x1
    bl fn_8001C700
    addi r3, r30, 0x284
    li r4, -0x1
    bl fn_8001C700
    cmplwi r30, 0x0
    beq L_801AA378
    beq L_801AA378
    beq L_801AA378
    beq L_801AA378
    beq L_801AA378
    beq L_801AA378
    beq L_801AA378
    lis r4, fn_8001C700@ha
    addi r3, r30, 0x1ec
    addi r4, r4, fn_8001C700@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80234F38
    lis r4, fn_8001C700@ha
    addi r3, r30, 0x1cc
    addi r4, r4, fn_8001C700@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80234F38
    L_801AA378:
    extsh. r0, r31
    ble L_801AA388
    mr r3, r30
    bl fn_800C4888
    L_801AA388:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AA3A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801AA3EC
    addi r3, r31, 0x2e0
    bl fn_801AA3EC
    addi r3, r31, 0x5c0
    bl fn_801AA3EC
    li r0, 0x0
    mr r3, r31
    stw r0, 0xcac(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AA3EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80017054
    addi r3, r31, 0x284
    bl fn_8001C874
    addi r3, r31, 0x28c
    bl fn_8001C874
    li r0, 0x0
    mr r3, r31
    sth r0, 0x2ae(r31)
    bl fn_801AC300
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AA43C(...) {
    nofralloc
    lbz r0, 0x2c8(r3)
    extsb. r0, r0
    bgt L_801AA450
    la r3, lbl_803754B8
    blr
    L_801AA450:
    addi r3, r3, 0x284
    blr
}

asm void fn_801AA458(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r3, 0x2c8(r3)
    extsb. r0, r3
    ble L_801AA50C
    extsb. r0, r3
    bgt L_801AA488
    la r3, lbl_803754B8
    b L_801AA48C
    L_801AA488:
    addi r3, r31, 0x284
    L_801AA48C:
    bl fn_8001CC6C
    lwz r5, 0x0(r3)
    li r0, 0x100
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_801AA50C
    lbz r0, 0x295(r31)
    cmplwi r0, 0x52
    bne L_801AA4EC
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bgt L_801AA4D8
    la r3, lbl_803754B8
    b L_801AA4DC
    L_801AA4D8:
    addi r3, r31, 0x284
    L_801AA4DC:
    lwz r3, 0x0(r3)
    bl fn_8001DF30
    clrlwi. r0, r3, 24
    beq L_801AA50C
    L_801AA4EC:
    lbz r3, 0x2c8(r31)
    subi r0, r3, 0x1
    stb r0, 0x2c8(r31)
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bne L_801AA50C
    li r0, 0x1
    stb r0, 0x2c7(r31)
    L_801AA50C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AA520(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r26, 0x18(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    li r3, 0x3
    stw r0, 0x0(r4)
    addi r4, r1, 0x8
    stw r0, 0x0(r5)
    stw r0, 0x0(r6)
    bl fn_800153FC
    li r31, 0x1
    L_801AA560:
    clrlwi. r3, r31, 24
    beq L_801AA580
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r26, r0, r4
    b L_801AA584
    L_801AA580:
    li r26, 0x0
    L_801AA584:
    lwz r0, 0x188(r26)
    cmplwi r0, 0x0
    beq L_801AA60C
    lwz r4, 0x190(r26)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801AA60C
    mr r3, r27
    mr r4, r26
    bl fn_800382C8
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L_801AA60C
    cmplwi r0, 0x1
    blt L_801AA60C
    addi r3, r26, 0x1bc
    li r4, 0x3b
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AA60C
    lwz r3, 0x190(r27)
    lwz r4, 0x190(r26)
    bl fn_800156EC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801AA60C
    lwz r3, 0x0(r28)
    subi r0, r3, 0x5
    stw r0, 0x0(r28)
    lwz r3, 0x0(r30)
    subi r0, r3, 0x5
    stw r0, 0x0(r30)
    L_801AA60C:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L_801AA560
    lwz r3, 0x190(r27)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    bge L_801AA634
    cmpwi r0, 0x0
    beq L_801AA69C
    b L_801AA640
    L_801AA634:
    cmpwi r0, 0x7
    bge L_801AA640
    b L_801AA69C
    L_801AA640:
    mr r3, r27
    bl fn_800378B0
    mr. r26, r3
    beq L_801AA69C
    addi r3, r26, 0x1bc
    li r4, 0x3a
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AA69C
    mr r3, r27
    mr r4, r26
    bl fn_800382C8
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    blt L_801AA69C
    cmplwi r0, 0x3
    bgt L_801AA69C
    lwz r3, 0x0(r28)
    addi r0, r3, 0x5
    stw r0, 0x0(r28)
    lwz r3, 0x0(r29)
    addi r0, r3, 0x5
    stw r0, 0x0(r29)
    L_801AA69C:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AA6B0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r31, r3
    lwz r25, 0x188(r3)
    mr r3, r25
    bl fn_800A8D2C
    lis r4, lbl_80285230@ha
    lwz r5, 0x0(r25)
    addi r6, r4, lbl_80285230@l
    mr r4, r3
    addi r3, r6, 0x1d
    crclr 6
    bl fn_800056CC
    lwz r25, 0x18c(r31)
    mr r3, r25
    bl fn_800A8C1C
    lis r4, lbl_80285230@ha
    lwz r5, 0x0(r25)
    addi r6, r4, lbl_80285230@l
    mr r4, r3
    addi r3, r6, 0x29
    crclr 6
    bl fn_800056CC
    lbz r26, 0x1a8(r31)
    mr r3, r31
    lbz r27, 0x19a(r31)
    bl fn_8003B470
    extsb r25, r3
    mr r3, r31
    bl fn_80038850
    lis r4, lbl_80285230@ha
    clrlwi r5, r3, 24
    addi r3, r4, lbl_80285230@l
    mr r7, r25
    extsb r4, r27
    extsb r6, r26
    addi r3, r3, 0x35
    crclr 6
    bl fn_800056CC
    lbz r4, 0x19e(r31)
    lis r3, lbl_80285230@ha
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_80285230@l
    addi r3, r3, 0x49
    extsb r4, r4
    extsb r5, r5
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_8003A918
    extsb r25, r3
    mr r3, r31
    bl fn_8003ABE0
    extsb r26, r3
    mr r3, r31
    bl fn_8003AE98
    extsb r27, r3
    mr r3, r31
    bl fn_8003B050
    extsb r28, r3
    mr r3, r31
    bl fn_8003B0C8
    extsb r29, r3
    mr r3, r31
    bl fn_8003B140
    extsb r30, r3
    mr r3, r31
    bl fn_8003B3F8
    lis r5, lbl_80285230@ha
    extsb r4, r3
    addi r3, r5, lbl_80285230@l
    mr r6, r29
    mr r5, r30
    mr r7, r28
    mr r8, r27
    mr r9, r26
    mr r10, r25
    addi r3, r3, 0x57
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80285230@ha
    lha r4, 0x298(r31)
    addi r3, r3, lbl_80285230@l
    lha r5, 0x29a(r31)
    lha r6, 0x29c(r31)
    addi r3, r3, 0x82
    lha r7, 0x29e(r31)
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80285230@ha
    lha r4, 0x2a0(r31)
    addi r3, r3, lbl_80285230@l
    lha r5, 0x2a4(r31)
    lha r6, 0x2a6(r31)
    addi r3, r3, 0xa3
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80285230@ha
    lha r4, 0x2a2(r31)
    addi r3, r3, lbl_80285230@l
    lha r5, 0x2a8(r31)
    addi r3, r3, 0xc0
    crclr 6
    bl fn_800056CC
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L_801AA86C
    la r3, lbl_803754B8
    b L_801AA870
    L_801AA86C:
    addi r3, r31, 0x284
    L_801AA870:
    extsb. r0, r4
    lbz r25, 0x4(r3)
    bgt L_801AA884
    la r3, lbl_803754B8
    b L_801AA888
    L_801AA884:
    addi r3, r31, 0x284
    L_801AA888:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801AA89C
    lbz r3, 0x18(r3)
    b L_801AA8A0
    L_801AA89C:
    li r3, 0x0
    L_801AA8A0:
    extsb. r0, r4
    clrlwi r26, r3, 24
    bgt L_801AA8B4
    la r3, lbl_803754B8
    b L_801AA8B8
    L_801AA8B4:
    addi r3, r31, 0x284
    L_801AA8B8:
    bl fn_8001D410
    lbz r7, 0x294(r31)
    lis r4, lbl_80285230@ha
    addi r8, r4, lbl_80285230@l
    mr r5, r25
    mr r4, r3
    mr r6, r26
    extsb r7, r7
    addi r3, r8, 0xd9
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80285230@ha
    lha r4, 0x2c2(r31)
    addi r3, r3, lbl_80285230@l
    lha r5, 0x2c4(r31)
    addi r3, r3, 0xec
    crclr 6
    bl fn_800056CC
    lbz r5, 0x2c8(r31)
    addi r3, r31, 0x28c
    extsb. r0, r5
    bgt L_801AA918
    la r4, lbl_803754B8
    b L_801AA91C
    L_801AA918:
    addi r4, r31, 0x284
    L_801AA91C:
    extsb. r0, r5
    lbz r25, 0x4(r4)
    bgt L_801AA930
    la r4, lbl_803754B8
    b L_801AA934
    L_801AA930:
    addi r4, r31, 0x284
    L_801AA934:
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    beq L_801AA948
    lbz r26, 0x18(r4)
    b L_801AA94C
    L_801AA948:
    li r26, 0x0
    L_801AA94C:
    bl fn_8001D410
    lbz r7, 0x294(r31)
    lis r4, lbl_80285230@ha
    addi r8, r4, lbl_80285230@l
    clrlwi r6, r26, 24
    mr r4, r3
    mr r5, r25
    addi r3, r8, 0x100
    extsb r7, r7
    crclr 6
    bl fn_800056CC
    addi r3, r31, 0x2ae
    bl fn_8001D9F0
    lis r4, lbl_80285230@ha
    addi r5, r4, lbl_80285230@l
    mr r4, r3
    addi r3, r5, 0x114
    crclr 6
    bl fn_800056CC
    lwz r3, 0x18c(r31)
    addi r3, r3, 0x3a
    bl fn_8001D9F0
    lis r4, lbl_80285230@ha
    addi r5, r4, lbl_80285230@l
    mr r4, r3
    addi r3, r5, 0x121
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80285230@ha
    addi r3, r3, lbl_80285230@l
    addi r3, r3, 0x12e
    crclr 6
    bl fn_800056CC
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AA9E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003B470
    stb r3, 0x2b7(r31)
    lbz r0, 0x1a8(r31)
    stb r0, 0x2b8(r31)
    lha r0, 0x298(r31)
    sth r0, 0x2ba(r31)
    lha r0, 0x29a(r31)
    sth r0, 0x2bc(r31)
    lha r0, 0x2a2(r31)
    sth r0, 0x2be(r31)
    lha r0, 0x2a8(r31)
    sth r0, 0x2c0(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AAA3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x4c
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_801064C4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AAAD0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x29
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x4c
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x32
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x3f
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x2e
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x36
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x42
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    addi r3, r31, 0x1bc
    li r4, 0x2d
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AAC90
    li r3, 0x0
    b L_801AAD90
    L_801AAC90:
    addi r3, r31, 0x1bc
    li r4, 0x29
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x41
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x4c
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x32
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x3f
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x2e
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x36
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x42
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_801064C4
    addi r3, r31, 0x1bc
    li r4, 0x2d
    bl fn_801064C4
    li r3, 0x1
    L_801AAD90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AADA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    beq L_801AAE58
    beq L_801AADD8
    lbz r0, 0x12(r4)
    b L_801AADDC
    L_801AADD8:
    li r0, 0xc
    L_801AADDC:
    clrlwi r0, r0, 24
    cmplwi r0, 0x8
    beq L_801AAE58
    cmplwi r4, 0x0
    beq L_801AADF8
    lbz r0, 0x12(r4)
    b L_801AADFC
    L_801AADF8:
    li r0, 0xc
    L_801AADFC:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    beq L_801AAE58
    mr r3, r30
    bl fn_80093E04
    lbz r0, 0x2c6(r30)
    or r0, r0, r3
    stb r0, 0x2c6(r30)
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_801AAE30
    lbz r0, 0x12(r3)
    b L_801AAE34
    L_801AAE30:
    li r0, 0xc
    L_801AAE34:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_800940F4
    lis r5, lbl_80285230@ha
    clrlwi r4, r3, 24
    addi r3, r5, lbl_80285230@l
    addi r3, r3, 0x16a
    crclr 6
    bl fn_800056CC
    L_801AAE58:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AAE70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802FA298@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802FA298@l
    lbz r0, 0x60(r3)
    lbzx r3, r3, r0
    clrlwi. r0, r3, 31
    beq L_801AAEA4
    li r3, 0x50
    b L_801AAF28
    L_801AAEA4:
    rlwinm. r0, r3, 0, 30, 30
    beq L_801AAEB4
    li r3, 0x51
    b L_801AAF28
    L_801AAEB4:
    rlwinm. r0, r3, 0, 29, 29
    beq L_801AAEC4
    li r3, 0x52
    b L_801AAF28
    L_801AAEC4:
    lbz r0, 0x2ca(r31)
    cmplwi r0, 0x0
    beq L_801AAEF4
    li r0, 0x0
    lis r3, lbl_8033AEAC@ha
    stb r0, 0x2ca(r31)
    addi r4, r3, lbl_8033AEAC@l
    li r3, 0x51
    lwz r0, 0xcac(r4)
    ori r0, r0, 0x1000
    stw r0, 0xcac(r4)
    b L_801AAF28
    L_801AAEF4:
    lha r3, 0x2a2(r31)
    bl fn_8000CEB0
    clrlwi. r0, r3, 24
    bne L_801AAF0C
    li r3, 0x52
    b L_801AAF28
    L_801AAF0C:
    lha r3, 0x2a8(r31)
    bl fn_8000CF90
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    addi r3, r3, 0x50
    L_801AAF28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AAF3C(...) {
    nofralloc
    lha r0, 0x2a2(r3)
    cmpwi r0, 0x64
    ble L_801AAF50
    li r0, 0x64
    sth r0, 0x2a2(r3)
    L_801AAF50:
    lha r0, 0x2a2(r3)
    cmpwi r0, 0x0
    bge L_801AAF64
    li r0, 0x0
    sth r0, 0x2a2(r3)
    L_801AAF64:
    lha r0, 0x2a8(r3)
    cmpwi r0, 0x64
    ble L_801AAF78
    li r0, 0x64
    sth r0, 0x2a8(r3)
    L_801AAF78:
    lha r0, 0x2a8(r3)
    cmpwi r0, 0x0
    bgelr
    li r0, 0x0
    sth r0, 0x2a8(r3)
    blr
}

asm void fn_801AAF90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x35
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AAFCC
    lha r0, 0x2a2(r30)
    slwi r0, r0, 1
    sth r0, 0x2a2(r30)
    L_801AAFCC:
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AB000
    lha r3, 0x2a2(r30)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2a2(r30)
    lha r0, 0x2a8(r30)
    slwi r0, r0, 1
    sth r0, 0x2a8(r30)
    L_801AB000:
    lbz r0, 0x1a5(r31)
    clrlwi. r0, r0, 29
    beq L_801AB014
    li r0, 0x64
    sth r0, 0x2a2(r30)
    L_801AB014:
    lwz r0, 0x28c(r31)
    cmplwi r0, 0x0
    beq L_801AB054
    addi r3, r31, 0x28c
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AB054
    sth r4, 0x2a8(r30)
    L_801AB054:
    mr r3, r30
    bl fn_80037DC0
    cmplwi r3, 0x0
    beq L_801AB0A0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801AB0A0
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AB0A0
    sth r4, 0x2a8(r30)
    L_801AB0A0:
    addi r3, r31, 0x1bc
    li r4, 0x5f
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AB0E8
    addi r3, r30, 0x28c
    bl fn_8001CC6C
    lwz r5, 0x0(r3)
    li r0, 0x20
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_801AB0E8
    sth r4, 0x298(r30)
    L_801AB0E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AB100(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    li r31, 0x0
    stb r0, 0x9(r4)
    stb r0, 0x8(r4)
    stb r0, 0x7(r4)
    stb r0, 0x6(r4)
    stb r0, 0x5(r4)
    stb r0, 0x4(r4)
    b L_801AB1BC
    L_801AB13C:
    mr r3, r27
    mr r4, r31
    bl fn_80037170
    mr. r30, r3
    beq L_801AB1B8
    lwz r3, 0x190(r27)
    lwz r0, 0x190(r30)
    cmplw r3, r0
    bne L_801AB1B8
    mr r3, r27
    mr r4, r30
    bl fn_800382C8
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L_801AB1B8
    lwz r4, 0x188(r27)
    mr r3, r30
    bl fn_80036FE8
    mr r3, r27
    mr r4, r31
    bl fn_800370FC
    mr r0, r3
    mr r3, r27
    mr r29, r0
    mr r5, r28
    mr r4, r29
    bl fn_80036A68
    mr r3, r30
    mr r4, r29
    mr r5, r28
    bl fn_80036A68
    L_801AB1B8:
    addi r31, r31, 0x1
    L_801AB1BC:
    mr r3, r27
    bl fn_800371BC
    clrlwi r0, r3, 24
    cmpw r31, r0
    blt L_801AB13C
    mr r3, r28
    bl fn_8003BA74
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801AB1EC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    li r28, 0x0
    stb r28, 0x11(r1)
    stb r28, 0x10(r1)
    stb r28, 0xf(r1)
    stb r28, 0xe(r1)
    stb r28, 0xd(r1)
    stb r28, 0xc(r1)
    b L_801AB2A8
    L_801AB22C:
    mr r3, r31
    mr r4, r28
    bl fn_80037170
    mr. r29, r3
    beq L_801AB2A4
    lwz r3, 0x190(r31)
    lwz r0, 0x190(r29)
    cmplw r3, r0
    bne L_801AB2A4
    mr r3, r31
    mr r4, r29
    bl fn_800382C8
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L_801AB2A4
    lwz r4, 0x188(r31)
    mr r3, r29
    bl fn_80036FE8
    mr r3, r31
    mr r4, r28
    bl fn_800370FC
    mr r30, r3
    mr r3, r31
    addi r5, r1, 0x8
    mr r4, r30
    bl fn_80036A68
    mr r3, r29
    mr r4, r30
    addi r5, r1, 0x8
    bl fn_80036A68
    L_801AB2A4:
    addi r28, r28, 0x1
    L_801AB2A8:
    mr r3, r31
    bl fn_800371BC
    clrlwi r0, r3, 24
    cmpw r28, r0
    blt L_801AB22C
    addi r3, r1, 0x8
    bl fn_8003BA74
    lbz r0, 0xc(r1)
    lha r3, 0x298(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x298(r31)
    lbz r0, 0xd(r1)
    lha r3, 0x29a(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x29a(r31)
    lbz r0, 0xe(r1)
    lha r3, 0x29e(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x29e(r31)
    lbz r0, 0xf(r1)
    lha r3, 0x2a0(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x2a0(r31)
    lbz r0, 0x10(r1)
    lha r3, 0x2a4(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x2a4(r31)
    lbz r0, 0x11(r1)
    lha r3, 0x2a6(r31)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x2a6(r31)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AB35C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x280(r4)
    bl fn_801BAF9C
    clrlwi. r0, r3, 24
    beq L_801AB390
    li r0, 0x0
    sth r0, 0x2a4(r30)
    L_801AB390:
    lha r3, 0x2a0(r31)
    lha r0, 0x29e(r30)
    subf r0, r3, r0
    sth r0, 0x2a2(r30)
    lha r3, 0x2a6(r31)
    lha r0, 0x2a4(r30)
    subf r0, r3, r0
    sth r0, 0x2a8(r30)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801AB3C8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    li r31, 0x0
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    mr. r29, r4
    beq L_801AB418
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L_801AB418
    mr r3, r29
    addi r4, r30, 0x2ae
    bl fn_800943DC
    clrlwi. r0, r3, 24
    beq L_801AB418
    li r0, 0x1
    stb r0, 0x296(r30)
    L_801AB418:
    cmplwi r29, 0x0
    beq L_801AB470
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L_801AB470
    lbz r0, 0x2c8(r29)
    extsb. r0, r0
    bgt L_801AB440
    la r3, lbl_803754B8
    b L_801AB444
    L_801AB440:
    addi r3, r29, 0x284
    L_801AB444:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801AB458
    lbz r0, 0x13(r3)
    b L_801AB45C
    L_801AB458:
    li r0, 0xc
    L_801AB45C:
    clrlwi r3, r0, 24
    bl fn_8001DF0C
    clrlwi. r0, r3, 24
    beq L_801AB470
    li r31, 0x1
    L_801AB470:
    lbz r4, 0x2c8(r30)
    extsb. r0, r4
    bgt L_801AB484
    la r3, lbl_803754B8
    b L_801AB488
    L_801AB484:
    addi r3, r30, 0x284
    L_801AB488:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801AB590
    extsb. r0, r4
    lha r29, 0x2c2(r30)
    bgt L_801AB4A8
    la r3, lbl_803754B8
    b L_801AB4AC
    L_801AB4A8:
    addi r3, r30, 0x284
    L_801AB4AC:
    bl fn_8001D648
    clrlwi r0, r3, 24
    add r0, r0, r29
    sth r0, 0x298(r30)
    lbz r0, 0x296(r30)
    cmplwi r0, 0x0
    beq L_801AB4D4
    lha r0, 0x298(r30)
    slwi r0, r0, 1
    sth r0, 0x298(r30)
    L_801AB4D4:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801AB4E8
    la r3, lbl_803754B8
    b L_801AB4EC
    L_801AB4E8:
    addi r3, r30, 0x284
    L_801AB4EC:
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
    bne L_801AB598
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801AB52C
    la r3, lbl_803754B8
    b L_801AB530
    L_801AB52C:
    addi r3, r30, 0x284
    L_801AB530:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801AB544
    lbz r0, 0x13(r3)
    b L_801AB548
    L_801AB544:
    li r0, 0xc
    L_801AB548:
    clrlwi r3, r0, 24
    bl fn_8001DF0C
    clrlwi. r0, r3, 24
    beq L_801AB574
    mr r3, r30
    bl fn_8003B140
    lha r0, 0x298(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x298(r30)
    b L_801AB598
    L_801AB574:
    mr r3, r30
    bl fn_8003B3F8
    lha r0, 0x298(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x298(r30)
    b L_801AB598
    L_801AB590:
    li r0, 0x0
    sth r0, 0x298(r30)
    L_801AB598:
    clrlwi. r0, r31, 24
    bne L_801AB5C0
    mr r3, r30
    bl fn_8003ABE0
    lbz r0, 0x2b4(r30)
    extsb r3, r3
    extsb r0, r0
    add r0, r0, r3
    sth r0, 0x29a(r30)
    b L_801AB5DC
    L_801AB5C0:
    mr r3, r30
    bl fn_8003A918
    lbz r0, 0x2b5(r30)
    extsb r3, r3
    extsb r0, r0
    add r0, r0, r3
    sth r0, 0x29a(r30)
    L_801AB5DC:
    addi r3, r30, 0x28c
    bl fn_8001D4C4
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_8003B3F8
    extsb r0, r3
    subf. r29, r0, r31
    bge L_801AB600
    li r29, 0x0
    L_801AB600:
    mr r3, r30
    bl fn_8003B050
    extsb r0, r3
    subf r0, r29, r0
    sth r0, 0x29c(r30)
    lha r0, 0x29c(r30)
    cmpwi r0, 0x0
    bge L_801AB628
    li r0, 0x0
    sth r0, 0x29c(r30)
    L_801AB628:
    mr r3, r30
    li r4, -0x1
    bl fn_80037AA4
    mr r3, r30
    bl fn_80037A6C
    lbz r0, 0x2c8(r30)
    srwi r4, r4, 24
    stb r4, 0x18(r1)
    extsb. r0, r0
    stw r3, 0x14(r1)
    bgt L_801AB65C
    la r29, lbl_803754B8
    b L_801AB660
    L_801AB65C:
    addi r29, r30, 0x284
    L_801AB660:
    mr r3, r30
    bl fn_8003B0C8
    extsb r0, r3
    mr r3, r29
    slwi r31, r0, 1
    bl fn_8001D5C4
    clrlwi r0, r3, 24
    mr r3, r30
    add r0, r0, r31
    sth r0, 0x29e(r30)
    bl fn_8003AE98
    lha r5, 0x2c4(r30)
    extsb r6, r3
    lha r4, 0x29e(r30)
    mr r3, r30
    lbz r0, 0x16(r1)
    add r4, r5, r4
    add r4, r6, r4
    extsb r0, r0
    sth r4, 0x29e(r30)
    lha r4, 0x29e(r30)
    add r0, r4, r0
    sth r0, 0x29e(r30)
    bl fn_8003AE98
    lha r0, 0x29c(r30)
    extsb r5, r3
    lbz r3, 0x2b6(r30)
    slwi r4, r0, 1
    lbz r0, 0x17(r1)
    extsb r3, r3
    add r3, r4, r3
    extsb r0, r0
    add r3, r5, r3
    sth r3, 0x2a0(r30)
    lha r3, 0x2a0(r30)
    add r0, r3, r0
    sth r0, 0x2a0(r30)
    lhz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 22
    beq L_801AB708
    li r0, 0x0
    sth r0, 0x2a0(r30)
    L_801AB708:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801AB71C
    la r3, lbl_803754B8
    b L_801AB720
    L_801AB71C:
    addi r3, r30, 0x284
    L_801AB720:
    bl fn_8001D544
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_8003B0C8
    extsb r4, r3
    lbz r0, 0x18(r1)
    srwi r3, r4, 31
    add r3, r3, r4
    extsb r0, r0
    srawi r3, r3, 1
    add r3, r3, r31
    sth r3, 0x2a4(r30)
    lha r3, 0x2a4(r30)
    add r0, r3, r0
    sth r0, 0x2a4(r30)
    lwz r3, 0x280(r30)
    bl fn_801BB0C0
    lha r0, 0x2a4(r30)
    extsb r5, r3
    addi r3, r30, 0x1bc
    li r4, 0x61
    add r0, r0, r5
    sth r0, 0x2a4(r30)
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AB79C
    bl fn_801F5178
    lha r0, 0x2a4(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x2a4(r30)
    L_801AB79C:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801AB7B0
    la r3, lbl_803754B8
    b L_801AB7B4
    L_801AB7B0:
    addi r3, r30, 0x284
    L_801AB7B4:
    bl fn_8001CC6C
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801AB7E4
    sth r4, 0x2a4(r30)
    L_801AB7E4:
    mr r3, r30
    bl fn_8003AE98
    extsb r0, r3
    addi r3, r30, 0x1bc
    sth r0, 0x2a6(r30)
    li r4, 0x41
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_801AB8C8
    addi r3, r30, 0x1bc
    li r4, 0x52
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AB828
    lha r3, 0x2a0(r30)
    addi r0, r3, 0x14
    sth r0, 0x2a0(r30)
    L_801AB828:
    addi r3, r30, 0x1bc
    li r4, 0x51
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_801AB848
    lha r3, 0x29e(r30)
    addi r0, r3, 0x14
    sth r0, 0x29e(r30)
    L_801AB848:
    mr r3, r30
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl fn_801AA520
    lha r3, 0x29e(r30)
    lwz r0, 0x10(r1)
    add r0, r3, r0
    sth r0, 0x29e(r30)
    lha r3, 0x2a0(r30)
    lwz r0, 0xc(r1)
    add r0, r3, r0
    sth r0, 0x2a0(r30)
    lha r3, 0x2a4(r30)
    lwz r0, 0x8(r1)
    add r0, r3, r0
    sth r0, 0x2a4(r30)
    lha r0, 0x29e(r30)
    cmpwi r0, 0x0
    bge L_801AB8A0
    li r0, 0x0
    sth r0, 0x29e(r30)
    L_801AB8A0:
    lha r0, 0x2a0(r30)
    cmpwi r0, 0x0
    bge L_801AB8B4
    li r0, 0x0
    sth r0, 0x2a0(r30)
    L_801AB8B4:
    lha r0, 0x2a4(r30)
    cmpwi r0, 0x0
    bge L_801AB8C8
    li r0, 0x0
    sth r0, 0x2a4(r30)
    L_801AB8C8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
