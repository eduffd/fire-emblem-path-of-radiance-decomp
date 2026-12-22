extern void fn_801E62C0(...);
extern void fn_801E64C8(...);
extern void fn_801E656C(...);
extern void fn_8000C158(...);
extern void fn_8000D298(...);
extern void fn_8000D8EC(...);
extern void fn_8003EFA4(...);
extern void fn_80055CF8(...);
extern void fn_80055D78(...);
extern void fn_80056994(...);
extern void fn_80056B20(...);
extern void fn_80056B40(...);
extern void fn_80056B60(...);
extern void fn_80056B68(...);
extern void fn_80056C58(...);
extern void fn_800584C8(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_8006CBCC(...);
extern void fn_800C2218(...);
extern void fn_8013D5C0(...);
extern void fn_801E1550(...);
extern void fn_801E193C(...);
extern void fn_801E4660(...);
extern unsigned char lbl_8027A5C8;
extern unsigned char lbl_80292CD4;
extern unsigned char lbl_80365D4C;
extern unsigned char lbl_80365D4D;
extern unsigned char lbl_80365D4E;
extern unsigned char lbl_80365D4F;
extern unsigned char lbl_80365D50;
extern unsigned char lbl_80365D52;
extern unsigned char lbl_80365D54;
extern unsigned char lbl_80365D58;
extern unsigned char lbl_80369224;

asm void fn_801E62C0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_8027A5C8@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8027A5C8@l
    addi r3, r3, 0xf0
    bl fn_8000D298
    lis r4, lbl_8027A5C8@ha
    stw r3, 0x44(r31)
    addi r3, r4, lbl_8027A5C8@l
    addi r3, r3, 0xfc
    bl fn_8000D298
    lis r4, lbl_8027A5C8@ha
    stw r3, 0x48(r31)
    addi r3, r4, lbl_8027A5C8@l
    addi r3, r3, 0x109
    bl fn_8000D298
    lis r4, lbl_8027A5C8@ha
    stw r3, 0x4c(r31)
    addi r3, r4, lbl_8027A5C8@l
    addi r3, r3, 0x115
    bl fn_8000D298
    lwz r28, 0x0(r3)
    addi r30, r3, 0x4
    addi r29, r31, 0x54
    li r27, 0x0
    b L_801E6358
    L_801E6334:
    stw r30, 0x10(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x50
    addi r5, r1, 0xc
    stw r29, 0xc(r1)
    addi r6, r1, 0x10
    bl fn_8013D5C0
    addi r30, r30, 0x14
    addi r27, r27, 0x1
    L_801E6358:
    cmplw r27, r28
    blt L_801E6334
    lbz r0, lbl_80365D4C(r0)
    la r4, lbl_80365D58
    li r3, 0x30
    stb r0, 0x30(r31)
    lbz r0, lbl_80365D4D(r0)
    stb r0, 0x31(r31)
    lbz r0, lbl_80365D4E(r0)
    stb r0, 0x32(r31)
    lbz r0, lbl_80365D4F(r0)
    stb r0, 0x33(r31)
    lbz r0, lbl_80365D50(r0)
    stb r0, 0x34(r31)
    lha r0, lbl_80365D52(r0)
    sth r0, 0x36(r31)
    lha r0, lbl_80365D54(r0)
    sth r0, 0x38(r31)
    lha r0, lbl_80365D58(r0)
    sth r0, 0x3c(r31)
    lha r0, 0x2(r4)
    sth r0, 0x3e(r31)
    bl fn_800C2218
    mr. r30, r3
    beq L_801E63CC
    bl fn_80056C58
    lis r3, lbl_80292CD4@ha
    addi r0, r3, lbl_80292CD4@l
    stw r0, 0x2c(r30)
    L_801E63CC:
    stw r30, 0x5c(r31)
    li r4, 0x22a
    li r5, 0x6a
    li r6, 0x110
    lwz r3, 0x5c(r31)
    bl fn_80056B68
    lwz r3, 0x5c(r31)
    li r4, 0x1
    bl fn_80056994
    li r3, 0x18
    bl fn_800C2218
    mr. r0, r3
    beq L_801E6408
    bl fn_80055CF8
    mr r0, r3
    L_801E6408:
    stw r0, 0x60(r31)
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801E644C
    bge L_801E6468
    cmpwi r0, 0x0
    bge L_801E642C
    b L_801E6468
    L_801E642C:
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x71
    bl fn_8000D8EC
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80055D78
    b L_801E6468
    L_801E644C:
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x7c
    bl fn_8000D8EC
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80055D78
    L_801E6468:
    mr r3, r31
    bl fn_801E1550
    lwz r3, 0x5c(r31)
    li r4, 0x120
    bl fn_80056B40
    lha r4, 0x36(r31)
    lwz r3, 0x5c(r31)
    bl fn_80056B20
    lwz r3, 0x5c(r31)
    lfs f1, lbl_80369224(r0)
    bl fn_80056B60
    lis r3, fn_801E193C@ha
    mr r4, r31
    addi r3, r3, fn_801E193C@l
    bl fn_800584C8
    lis r3, fn_801E4660@ha
    mr r4, r31
    addi r3, r3, fn_801E4660@l
    bl fn_800584C8
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E64C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027A5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027A5C8@l
    addi r3, r3, 0x11e
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_801E6558
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x12b
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_801E6558
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x13e
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    bne L_801E6528
    b L_801E6558
    L_801E6528:
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x11e
    bl fn_8003EFA4
    lis r4, lbl_8027A5C8@ha
    stw r3, 0x40(r31)
    addi r3, r4, lbl_8027A5C8@l
    addi r3, r3, 0x12b
    bl fn_8006CBCC
    stw r3, 0x64(r31)
    mr r3, r31
    bl fn_8000C158
    L_801E6558:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E656C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x11e
    bl fn_8005BBB8
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x12b
    bl fn_8005BBB8
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    addi r3, r3, 0x13e
    bl fn_8005BBB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
