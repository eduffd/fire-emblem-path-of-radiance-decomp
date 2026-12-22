extern void fn_801A5B08(...);
extern void fn_801A5CEC(...);
extern void fn_801A5D34(...);
extern void fn_801A5D84(...);
extern void fn_801A5DA0(...);
extern void fn_801A5E68(...);
extern void fn_801A5FF8(...);
extern void fn_801A632C(...);
extern void fn_801A6384(...);
extern void fn_801A6418(...);
extern void fn_801A66EC(...);
extern void fn_801A67B8(...);
extern void fn_801A6884(...);
extern void fn_801A68D8(...);
extern void fn_801A6A48(...);
extern void fn_801A6B34(...);
extern void fn_801A6CA4(...);
extern void fn_801A6D10(...);
extern void fn_800056CC(...);
extern void fn_8000CD58(...);
extern void fn_8000CE38(...);
extern void fn_80014AE4(...);
extern void fn_80014DD4(...);
extern void fn_8001673C(...);
extern void fn_8001BDA4(...);
extern void fn_8001BF18(...);
extern void fn_8001C310(...);
extern void fn_8001C840(...);
extern void fn_8001C8F4(...);
extern void fn_8001C974(...);
extern void fn_8001C9EC(...);
extern void fn_8001CA70(...);
extern void fn_8001CE18(...);
extern void fn_8001D334(...);
extern void fn_8001D358(...);
extern void fn_80035BB8(...);
extern void fn_80036138(...);
extern void fn_8003624C(...);
extern void fn_800362C0(...);
extern void fn_8003630C(...);
extern void fn_80036A00(...);
extern void fn_80036BBC(...);
extern void fn_80036BF4(...);
extern void fn_80036F10(...);
extern void fn_80037418(...);
extern void fn_800379A0(...);
extern void fn_80039A68(...);
extern void fn_80039D30(...);
extern void fn_80039FE8(...);
extern void fn_8003A1A0(...);
extern void fn_8003A218(...);
extern void fn_8003A290(...);
extern void fn_8003A548(...);
extern void fn_8003A5C0(...);
extern void fn_8003ABC4(...);
extern void fn_80090D50(...);
extern void fn_80091040(...);
extern void fn_80091328(...);
extern void fn_800A6D1C(...);
extern void fn_800A6E2C(...);
extern void fn_800C21CC(...);
extern void fn_80103538(...);
extern void fn_80103664(...);
extern void fn_801A7C20(...);
extern void fn_801B5E84(...);
extern void fn_801B5FA8(...);
extern void fn_80226998(...);
extern unsigned char lbl_80274BB8;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802EDEB8;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364C18;

asm void fn_801A5B08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801A5CD0
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addi r3, r30, 0x5c0
    bl fn_801A7C20
    addi r3, r30, 0x84c
    li r4, -0x1
    bl fn_8001BDA4
    addi r3, r30, 0x844
    li r4, -0x1
    bl fn_8001BDA4
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    addic. r0, r30, 0x5c0
    beq L_801A5BB8
    lis r4, fn_8001BDA4@ha
    addi r3, r30, 0x7ac
    addi r4, r4, fn_8001BDA4@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80226998
    lis r4, fn_8001BDA4@ha
    addi r3, r30, 0x78c
    addi r4, r4, fn_8001BDA4@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80226998
    L_801A5BB8:
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addi r3, r30, 0x2e0
    bl fn_801A7C20
    addi r3, r30, 0x56c
    li r4, -0x1
    bl fn_8001BDA4
    addi r3, r30, 0x564
    li r4, -0x1
    bl fn_8001BDA4
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    addic. r0, r30, 0x2e0
    beq L_801A5C48
    lis r4, fn_8001BDA4@ha
    addi r3, r30, 0x4cc
    addi r4, r4, fn_8001BDA4@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80226998
    lis r4, fn_8001BDA4@ha
    addi r3, r30, 0x4ac
    addi r4, r4, fn_8001BDA4@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80226998
    L_801A5C48:
    cmplwi r30, 0x0
    beq L_801A5CC0
    mr r3, r30
    bl fn_801A7C20
    addi r3, r30, 0x28c
    li r4, -0x1
    bl fn_8001BDA4
    addi r3, r30, 0x284
    li r4, -0x1
    bl fn_8001BDA4
    cmplwi r30, 0x0
    beq L_801A5CC0
    beq L_801A5CC0
    beq L_801A5CC0
    beq L_801A5CC0
    beq L_801A5CC0
    beq L_801A5CC0
    beq L_801A5CC0
    lis r4, fn_8001BDA4@ha
    addi r3, r30, 0x1ec
    addi r4, r4, fn_8001BDA4@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80226998
    lis r4, fn_8001BDA4@ha
    addi r3, r30, 0x1cc
    addi r4, r4, fn_8001BDA4@l
    li r5, 0x8
    li r6, 0x4
    bl fn_80226998
    L_801A5CC0:
    extsh. r0, r31
    ble L_801A5CD0
    mr r3, r30
    bl fn_800C21CC
    L_801A5CD0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A5CEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801A5D34
    addi r3, r31, 0x2e0
    bl fn_801A5D34
    addi r3, r31, 0x5c0
    bl fn_801A5D34
    li r0, 0x0
    mr r3, r31
    stw r0, 0xcac(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A5D34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8001673C
    addi r3, r31, 0x284
    bl fn_8001BF18
    addi r3, r31, 0x28c
    bl fn_8001BF18
    li r0, 0x0
    mr r3, r31
    sth r0, 0x2ae(r31)
    bl fn_801A7C20
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A5D84(...) {
    nofralloc
    lbz r0, 0x2c8(r3)
    extsb. r0, r0
    bgt L_801A5D98
    la r3, lbl_80364C18
    blr
    L_801A5D98:
    addi r3, r3, 0x284
    blr
}

asm void fn_801A5DA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r3, 0x2c8(r3)
    extsb. r0, r3
    ble L_801A5E54
    extsb. r0, r3
    bgt L_801A5DD0
    la r3, lbl_80364C18
    b L_801A5DD4
    L_801A5DD0:
    addi r3, r31, 0x284
    L_801A5DD4:
    bl fn_8001C310
    lwz r5, 0x0(r3)
    li r0, 0x100
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_801A5E54
    lbz r0, 0x295(r31)
    cmplwi r0, 0x52
    bne L_801A5E34
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bgt L_801A5E20
    la r3, lbl_80364C18
    b L_801A5E24
    L_801A5E20:
    addi r3, r31, 0x284
    L_801A5E24:
    lwz r3, 0x0(r3)
    bl fn_8001D358
    clrlwi. r0, r3, 24
    beq L_801A5E54
    L_801A5E34:
    lbz r3, 0x2c8(r31)
    subi r0, r3, 0x1
    stb r0, 0x2c8(r31)
    lbz r0, 0x2c8(r31)
    extsb. r0, r0
    bne L_801A5E54
    li r0, 0x1
    stb r0, 0x2c7(r31)
    L_801A5E54:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A5E68(...) {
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
    bl fn_80014AE4
    li r31, 0x1
    L_801A5EA8:
    clrlwi. r3, r31, 24
    beq L_801A5EC8
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r26, r0, r4
    b L_801A5ECC
    L_801A5EC8:
    li r26, 0x0
    L_801A5ECC:
    lwz r0, 0x188(r26)
    cmplwi r0, 0x0
    beq L_801A5F54
    lwz r4, 0x190(r26)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801A5F54
    mr r3, r27
    mr r4, r26
    bl fn_80037418
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L_801A5F54
    cmplwi r0, 0x1
    blt L_801A5F54
    addi r3, r26, 0x1bc
    li r4, 0x3b
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A5F54
    lwz r3, 0x190(r27)
    lwz r4, 0x190(r26)
    bl fn_80014DD4
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801A5F54
    lwz r3, 0x0(r28)
    subi r0, r3, 0x5
    stw r0, 0x0(r28)
    lwz r3, 0x0(r30)
    subi r0, r3, 0x5
    stw r0, 0x0(r30)
    L_801A5F54:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L_801A5EA8
    lwz r3, 0x190(r27)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    bge L_801A5F7C
    cmpwi r0, 0x0
    beq L_801A5FE4
    b L_801A5F88
    L_801A5F7C:
    cmpwi r0, 0x7
    bge L_801A5F88
    b L_801A5FE4
    L_801A5F88:
    mr r3, r27
    bl fn_80036A00
    mr. r26, r3
    beq L_801A5FE4
    addi r3, r26, 0x1bc
    li r4, 0x3a
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A5FE4
    mr r3, r27
    mr r4, r26
    bl fn_80037418
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    blt L_801A5FE4
    cmplwi r0, 0x3
    bgt L_801A5FE4
    lwz r3, 0x0(r28)
    addi r0, r3, 0x5
    stw r0, 0x0(r28)
    lwz r3, 0x0(r29)
    addi r0, r3, 0x5
    stw r0, 0x0(r29)
    L_801A5FE4:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A5FF8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r31, r3
    lwz r25, 0x188(r3)
    mr r3, r25
    bl fn_800A6E2C
    lis r4, lbl_80274BB8@ha
    lwz r5, 0x0(r25)
    addi r6, r4, lbl_80274BB8@l
    mr r4, r3
    addi r3, r6, 0x1d
    crclr 6
    bl fn_800056CC
    lwz r25, 0x18c(r31)
    mr r3, r25
    bl fn_800A6D1C
    lis r4, lbl_80274BB8@ha
    lwz r5, 0x0(r25)
    addi r6, r4, lbl_80274BB8@l
    mr r4, r3
    addi r3, r6, 0x29
    crclr 6
    bl fn_800056CC
    lbz r26, 0x1a8(r31)
    mr r3, r31
    lbz r27, 0x19a(r31)
    bl fn_8003A5C0
    extsb r25, r3
    mr r3, r31
    bl fn_800379A0
    lis r4, lbl_80274BB8@ha
    clrlwi r5, r3, 24
    addi r3, r4, lbl_80274BB8@l
    mr r7, r25
    extsb r4, r27
    extsb r6, r26
    addi r3, r3, 0x35
    crclr 6
    bl fn_800056CC
    lbz r4, 0x19e(r31)
    lis r3, lbl_80274BB8@ha
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_80274BB8@l
    addi r3, r3, 0x49
    extsb r4, r4
    extsb r5, r5
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_80039A68
    extsb r25, r3
    mr r3, r31
    bl fn_80039D30
    extsb r26, r3
    mr r3, r31
    bl fn_80039FE8
    extsb r27, r3
    mr r3, r31
    bl fn_8003A1A0
    extsb r28, r3
    mr r3, r31
    bl fn_8003A218
    extsb r29, r3
    mr r3, r31
    bl fn_8003A290
    extsb r30, r3
    mr r3, r31
    bl fn_8003A548
    lis r5, lbl_80274BB8@ha
    extsb r4, r3
    addi r3, r5, lbl_80274BB8@l
    mr r6, r29
    mr r5, r30
    mr r7, r28
    mr r8, r27
    mr r9, r26
    mr r10, r25
    addi r3, r3, 0x57
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80274BB8@ha
    lha r4, 0x298(r31)
    addi r3, r3, lbl_80274BB8@l
    lha r5, 0x29a(r31)
    lha r6, 0x29c(r31)
    addi r3, r3, 0x82
    lha r7, 0x29e(r31)
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80274BB8@ha
    lha r4, 0x2a0(r31)
    addi r3, r3, lbl_80274BB8@l
    lha r5, 0x2a4(r31)
    lha r6, 0x2a6(r31)
    addi r3, r3, 0xa3
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80274BB8@ha
    lha r4, 0x2a2(r31)
    addi r3, r3, lbl_80274BB8@l
    lha r5, 0x2a8(r31)
    addi r3, r3, 0xc0
    crclr 6
    bl fn_800056CC
    lbz r4, 0x2c8(r31)
    extsb. r0, r4
    bgt L_801A61B4
    la r3, lbl_80364C18
    b L_801A61B8
    L_801A61B4:
    addi r3, r31, 0x284
    L_801A61B8:
    extsb. r0, r4
    lbz r25, 0x4(r3)
    bgt L_801A61CC
    la r3, lbl_80364C18
    b L_801A61D0
    L_801A61CC:
    addi r3, r31, 0x284
    L_801A61D0:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A61E4
    lbz r3, 0x18(r3)
    b L_801A61E8
    L_801A61E4:
    li r3, 0x0
    L_801A61E8:
    extsb. r0, r4
    clrlwi r26, r3, 24
    bgt L_801A61FC
    la r3, lbl_80364C18
    b L_801A6200
    L_801A61FC:
    addi r3, r31, 0x284
    L_801A6200:
    bl fn_8001C840
    lbz r7, 0x294(r31)
    lis r4, lbl_80274BB8@ha
    addi r8, r4, lbl_80274BB8@l
    mr r5, r25
    mr r4, r3
    mr r6, r26
    extsb r7, r7
    addi r3, r8, 0xd9
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80274BB8@ha
    lha r4, 0x2c2(r31)
    addi r3, r3, lbl_80274BB8@l
    lha r5, 0x2c4(r31)
    addi r3, r3, 0xec
    crclr 6
    bl fn_800056CC
    lbz r5, 0x2c8(r31)
    addi r3, r31, 0x28c
    extsb. r0, r5
    bgt L_801A6260
    la r4, lbl_80364C18
    b L_801A6264
    L_801A6260:
    addi r4, r31, 0x284
    L_801A6264:
    extsb. r0, r5
    lbz r25, 0x4(r4)
    bgt L_801A6278
    la r4, lbl_80364C18
    b L_801A627C
    L_801A6278:
    addi r4, r31, 0x284
    L_801A627C:
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    beq L_801A6290
    lbz r26, 0x18(r4)
    b L_801A6294
    L_801A6290:
    li r26, 0x0
    L_801A6294:
    bl fn_8001C840
    lbz r7, 0x294(r31)
    lis r4, lbl_80274BB8@ha
    addi r8, r4, lbl_80274BB8@l
    clrlwi r6, r26, 24
    mr r4, r3
    mr r5, r25
    addi r3, r8, 0x100
    extsb r7, r7
    crclr 6
    bl fn_800056CC
    addi r3, r31, 0x2ae
    bl fn_8001CE18
    lis r4, lbl_80274BB8@ha
    addi r5, r4, lbl_80274BB8@l
    mr r4, r3
    addi r3, r5, 0x114
    crclr 6
    bl fn_800056CC
    lwz r3, 0x18c(r31)
    addi r3, r3, 0x3a
    bl fn_8001CE18
    lis r4, lbl_80274BB8@ha
    addi r5, r4, lbl_80274BB8@l
    mr r4, r3
    addi r3, r5, 0x121
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80274BB8@ha
    addi r3, r3, lbl_80274BB8@l
    addi r3, r3, 0x12e
    crclr 6
    bl fn_800056CC
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801A632C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003A5C0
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

asm void fn_801A6384(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x4c
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80103664
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A6418(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x29
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x4c
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x32
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x3f
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x2e
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x36
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x42
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    addi r3, r31, 0x1bc
    li r4, 0x2d
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A65D8
    li r3, 0x0
    b L_801A66D8
    L_801A65D8:
    addi r3, r31, 0x1bc
    li r4, 0x29
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x41
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x4c
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x31
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x2f
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x30
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x32
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x3f
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x10
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x35
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x2b
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x2c
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x2e
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x33
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x38
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x34
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x39
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x36
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x42
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x5a
    bl fn_80103664
    addi r3, r31, 0x1bc
    li r4, 0x2d
    bl fn_80103664
    li r3, 0x1
    L_801A66D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A66EC(...) {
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
    beq L_801A67A0
    beq L_801A6720
    lbz r0, 0x12(r4)
    b L_801A6724
    L_801A6720:
    li r0, 0xc
    L_801A6724:
    clrlwi r0, r0, 24
    cmplwi r0, 0x8
    beq L_801A67A0
    cmplwi r4, 0x0
    beq L_801A6740
    lbz r0, 0x12(r4)
    b L_801A6744
    L_801A6740:
    li r0, 0xc
    L_801A6744:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    beq L_801A67A0
    mr r3, r30
    bl fn_80090D50
    lbz r0, 0x2c6(r30)
    or r0, r0, r3
    stb r0, 0x2c6(r30)
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_801A6778
    lbz r0, 0x12(r3)
    b L_801A677C
    L_801A6778:
    li r0, 0xc
    L_801A677C:
    mr r3, r30
    clrlwi r4, r0, 24
    bl fn_80091040
    lis r5, lbl_80274BB8@ha
    clrlwi r4, r3, 24
    addi r3, r5, lbl_80274BB8@l
    addi r3, r3, 0x16a
    crclr 6
    bl fn_800056CC
    L_801A67A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A67B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EDEB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EDEB8@l
    lbz r0, 0x60(r3)
    lbzx r3, r3, r0
    clrlwi. r0, r3, 31
    beq L_801A67EC
    li r3, 0x50
    b L_801A6870
    L_801A67EC:
    rlwinm. r0, r3, 0, 30, 30
    beq L_801A67FC
    li r3, 0x51
    b L_801A6870
    L_801A67FC:
    rlwinm. r0, r3, 0, 29, 29
    beq L_801A680C
    li r3, 0x52
    b L_801A6870
    L_801A680C:
    lbz r0, 0x2ca(r31)
    cmplwi r0, 0x0
    beq L_801A683C
    li r0, 0x0
    lis r3, lbl_8032EEFC@ha
    stb r0, 0x2ca(r31)
    addi r4, r3, lbl_8032EEFC@l
    li r3, 0x51
    lwz r0, 0xcac(r4)
    ori r0, r0, 0x1000
    stw r0, 0xcac(r4)
    b L_801A6870
    L_801A683C:
    lha r3, 0x2a2(r31)
    bl fn_8000CD58
    clrlwi. r0, r3, 24
    bne L_801A6854
    li r3, 0x52
    b L_801A6870
    L_801A6854:
    lha r3, 0x2a8(r31)
    bl fn_8000CE38
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    addi r3, r3, 0x50
    L_801A6870:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A6884(...) {
    nofralloc
    lha r0, 0x2a2(r3)
    cmpwi r0, 0x64
    ble L_801A6898
    li r0, 0x64
    sth r0, 0x2a2(r3)
    L_801A6898:
    lha r0, 0x2a2(r3)
    cmpwi r0, 0x0
    bge L_801A68AC
    li r0, 0x0
    sth r0, 0x2a2(r3)
    L_801A68AC:
    lha r0, 0x2a8(r3)
    cmpwi r0, 0x64
    ble L_801A68C0
    li r0, 0x64
    sth r0, 0x2a8(r3)
    L_801A68C0:
    lha r0, 0x2a8(r3)
    cmpwi r0, 0x0
    bgelr
    li r0, 0x0
    sth r0, 0x2a8(r3)
    blr
}

asm void fn_801A68D8(...) {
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
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A6914
    lha r0, 0x2a2(r30)
    slwi r0, r0, 1
    sth r0, 0x2a2(r30)
    L_801A6914:
    addi r3, r30, 0x1bc
    li r4, 0x3f
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A6948
    lha r3, 0x2a2(r30)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x2a2(r30)
    lha r0, 0x2a8(r30)
    slwi r0, r0, 1
    sth r0, 0x2a8(r30)
    L_801A6948:
    lbz r0, 0x1a5(r31)
    clrlwi. r0, r0, 29
    beq L_801A695C
    li r0, 0x64
    sth r0, 0x2a2(r30)
    L_801A695C:
    lwz r0, 0x28c(r31)
    cmplwi r0, 0x0
    beq L_801A699C
    addi r3, r31, 0x28c
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A699C
    sth r4, 0x2a8(r30)
    L_801A699C:
    mr r3, r30
    bl fn_80036F10
    cmplwi r3, 0x0
    beq L_801A69E8
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A69E8
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A69E8
    sth r4, 0x2a8(r30)
    L_801A69E8:
    addi r3, r31, 0x1bc
    li r4, 0x5f
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A6A30
    addi r3, r30, 0x28c
    bl fn_8001C310
    lwz r5, 0x0(r3)
    li r0, 0x20
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_801A6A30
    sth r4, 0x298(r30)
    L_801A6A30:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A6A48(...) {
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
    b L_801A6B04
    L_801A6A84:
    mr r3, r27
    mr r4, r31
    bl fn_800362C0
    mr. r30, r3
    beq L_801A6B00
    lwz r3, 0x190(r27)
    lwz r0, 0x190(r30)
    cmplw r3, r0
    bne L_801A6B00
    mr r3, r27
    mr r4, r30
    bl fn_80037418
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L_801A6B00
    lwz r4, 0x188(r27)
    mr r3, r30
    bl fn_80036138
    mr r3, r27
    mr r4, r31
    bl fn_8003624C
    mr r0, r3
    mr r3, r27
    mr r29, r0
    mr r5, r28
    mr r4, r29
    bl fn_80035BB8
    mr r3, r30
    mr r4, r29
    mr r5, r28
    bl fn_80035BB8
    L_801A6B00:
    addi r31, r31, 0x1
    L_801A6B04:
    mr r3, r27
    bl fn_8003630C
    clrlwi r0, r3, 24
    cmpw r31, r0
    blt L_801A6A84
    mr r3, r28
    bl fn_8003ABC4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801A6B34(...) {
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
    b L_801A6BF0
    L_801A6B74:
    mr r3, r31
    mr r4, r28
    bl fn_800362C0
    mr. r29, r3
    beq L_801A6BEC
    lwz r3, 0x190(r31)
    lwz r0, 0x190(r29)
    cmplw r3, r0
    bne L_801A6BEC
    mr r3, r31
    mr r4, r29
    bl fn_80037418
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bgt L_801A6BEC
    lwz r4, 0x188(r31)
    mr r3, r29
    bl fn_80036138
    mr r3, r31
    mr r4, r28
    bl fn_8003624C
    mr r30, r3
    mr r3, r31
    addi r5, r1, 0x8
    mr r4, r30
    bl fn_80035BB8
    mr r3, r29
    mr r4, r30
    addi r5, r1, 0x8
    bl fn_80035BB8
    L_801A6BEC:
    addi r28, r28, 0x1
    L_801A6BF0:
    mr r3, r31
    bl fn_8003630C
    clrlwi r0, r3, 24
    cmpw r28, r0
    blt L_801A6B74
    addi r3, r1, 0x8
    bl fn_8003ABC4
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

asm void fn_801A6CA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x280(r4)
    bl fn_801B5E84
    clrlwi. r0, r3, 24
    beq L_801A6CD8
    li r0, 0x0
    sth r0, 0x2a4(r30)
    L_801A6CD8:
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

asm void fn_801A6D10(...) {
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
    beq L_801A6D60
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L_801A6D60
    mr r3, r29
    addi r4, r30, 0x2ae
    bl fn_80091328
    clrlwi. r0, r3, 24
    beq L_801A6D60
    li r0, 0x1
    stb r0, 0x296(r30)
    L_801A6D60:
    cmplwi r29, 0x0
    beq L_801A6DB8
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq L_801A6DB8
    lbz r0, 0x2c8(r29)
    extsb. r0, r0
    bgt L_801A6D88
    la r3, lbl_80364C18
    b L_801A6D8C
    L_801A6D88:
    addi r3, r29, 0x284
    L_801A6D8C:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A6DA0
    lbz r0, 0x13(r3)
    b L_801A6DA4
    L_801A6DA0:
    li r0, 0xc
    L_801A6DA4:
    clrlwi r3, r0, 24
    bl fn_8001D334
    clrlwi. r0, r3, 24
    beq L_801A6DB8
    li r31, 0x1
    L_801A6DB8:
    lbz r4, 0x2c8(r30)
    extsb. r0, r4
    bgt L_801A6DCC
    la r3, lbl_80364C18
    b L_801A6DD0
    L_801A6DCC:
    addi r3, r30, 0x284
    L_801A6DD0:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_801A6ED8
    extsb. r0, r4
    lha r29, 0x2c2(r30)
    bgt L_801A6DF0
    la r3, lbl_80364C18
    b L_801A6DF4
    L_801A6DF0:
    addi r3, r30, 0x284
    L_801A6DF4:
    bl fn_8001CA70
    clrlwi r0, r3, 24
    add r0, r0, r29
    sth r0, 0x298(r30)
    lbz r0, 0x296(r30)
    cmplwi r0, 0x0
    beq L_801A6E1C
    lha r0, 0x298(r30)
    slwi r0, r0, 1
    sth r0, 0x298(r30)
    L_801A6E1C:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801A6E30
    la r3, lbl_80364C18
    b L_801A6E34
    L_801A6E30:
    addi r3, r30, 0x284
    L_801A6E34:
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L_801A6EE0
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801A6E74
    la r3, lbl_80364C18
    b L_801A6E78
    L_801A6E74:
    addi r3, r30, 0x284
    L_801A6E78:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801A6E8C
    lbz r0, 0x13(r3)
    b L_801A6E90
    L_801A6E8C:
    li r0, 0xc
    L_801A6E90:
    clrlwi r3, r0, 24
    bl fn_8001D334
    clrlwi. r0, r3, 24
    beq L_801A6EBC
    mr r3, r30
    bl fn_8003A290
    lha r0, 0x298(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x298(r30)
    b L_801A6EE0
    L_801A6EBC:
    mr r3, r30
    bl fn_8003A548
    lha r0, 0x298(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x298(r30)
    b L_801A6EE0
    L_801A6ED8:
    li r0, 0x0
    sth r0, 0x298(r30)
    L_801A6EE0:
    clrlwi. r0, r31, 24
    bne L_801A6F08
    mr r3, r30
    bl fn_80039D30
    lbz r0, 0x2b4(r30)
    extsb r3, r3
    extsb r0, r0
    add r0, r0, r3
    sth r0, 0x29a(r30)
    b L_801A6F24
    L_801A6F08:
    mr r3, r30
    bl fn_80039A68
    lbz r0, 0x2b5(r30)
    extsb r3, r3
    extsb r0, r0
    add r0, r0, r3
    sth r0, 0x29a(r30)
    L_801A6F24:
    addi r3, r30, 0x28c
    bl fn_8001C8F4
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_8003A548
    extsb r0, r3
    subf. r29, r0, r31
    bge L_801A6F48
    li r29, 0x0
    L_801A6F48:
    mr r3, r30
    bl fn_8003A1A0
    extsb r0, r3
    subf r0, r29, r0
    sth r0, 0x29c(r30)
    lha r0, 0x29c(r30)
    cmpwi r0, 0x0
    bge L_801A6F70
    li r0, 0x0
    sth r0, 0x29c(r30)
    L_801A6F70:
    mr r3, r30
    li r4, -0x1
    bl fn_80036BF4
    mr r3, r30
    bl fn_80036BBC
    lbz r0, 0x2c8(r30)
    srwi r4, r4, 24
    stb r4, 0x18(r1)
    extsb. r0, r0
    stw r3, 0x14(r1)
    bgt L_801A6FA4
    la r29, lbl_80364C18
    b L_801A6FA8
    L_801A6FA4:
    addi r29, r30, 0x284
    L_801A6FA8:
    mr r3, r30
    bl fn_8003A218
    extsb r0, r3
    mr r3, r29
    slwi r31, r0, 1
    bl fn_8001C9EC
    clrlwi r0, r3, 24
    mr r3, r30
    add r0, r0, r31
    sth r0, 0x29e(r30)
    bl fn_80039FE8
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
    bl fn_80039FE8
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
    beq L_801A7050
    li r0, 0x0
    sth r0, 0x2a0(r30)
    L_801A7050:
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801A7064
    la r3, lbl_80364C18
    b L_801A7068
    L_801A7064:
    addi r3, r30, 0x284
    L_801A7068:
    bl fn_8001C974
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_8003A218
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
    bl fn_801B5FA8
    lha r0, 0x2a4(r30)
    extsb r3, r3
    add r0, r0, r3
    sth r0, 0x2a4(r30)
    lbz r0, 0x2c8(r30)
    extsb. r0, r0
    bgt L_801A70D0
    la r3, lbl_80364C18
    b L_801A70D4
    L_801A70D0:
    addi r3, r30, 0x284
    L_801A70D4:
    bl fn_8001C310
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x2000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L_801A7104
    sth r4, 0x2a4(r30)
    L_801A7104:
    mr r3, r30
    bl fn_80039FE8
    extsb r0, r3
    addi r3, r30, 0x1bc
    sth r0, 0x2a6(r30)
    li r4, 0x41
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_801A71E8
    addi r3, r30, 0x1bc
    li r4, 0x52
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A7148
    lha r3, 0x2a0(r30)
    addi r0, r3, 0x14
    sth r0, 0x2a0(r30)
    L_801A7148:
    addi r3, r30, 0x1bc
    li r4, 0x51
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_801A7168
    lha r3, 0x29e(r30)
    addi r0, r3, 0x14
    sth r0, 0x29e(r30)
    L_801A7168:
    mr r3, r30
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl fn_801A5E68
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
    bge L_801A71C0
    li r0, 0x0
    sth r0, 0x29e(r30)
    L_801A71C0:
    lha r0, 0x2a0(r30)
    cmpwi r0, 0x0
    bge L_801A71D4
    li r0, 0x0
    sth r0, 0x2a0(r30)
    L_801A71D4:
    lha r0, 0x2a4(r30)
    cmpwi r0, 0x0
    bge L_801A71E8
    li r0, 0x0
    sth r0, 0x2a4(r30)
    L_801A71E8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
