extern void fn_800A497C(...);
extern void fn_800A4BC8(...);
extern void fn_800A4CDC(...);
extern void fn_800A4CE4(...);
extern void fn_800A4CEC(...);
extern void fn_800A4CFC(...);
extern void fn_800A4D2C(...);
extern void fn_800A4D3C(...);
extern void fn_800A4D90(...);
extern void fn_800A4DA0(...);
extern void fn_800A4DC4(...);
extern void fn_800A4DD4(...);
extern void fn_800A4E10(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C734(...);
extern void fn_80024294(...);
extern void fn_80024464(...);
extern void fn_80036CC0(...);
extern void fn_80036FE8(...);
extern void fn_800370FC(...);
extern void fn_80037164(...);
extern void fn_80037170(...);
extern void fn_800371A4(...);
extern void fn_800371BC(...);
extern void fn_800A8D2C(...);
extern void fn_800AAAAC(...);
extern void fn_800C2818(...);
extern void fn_800C2E9C(...);
extern void fn_8014F1F8(...);
extern void fn_8023AAE4(...);
extern void fn_8023D130(...);
extern unsigned char lbl_80276828;
extern unsigned char lbl_80276938;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80375820;
extern unsigned char lbl_80375821;
extern unsigned char lbl_8037582C;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;
extern unsigned char lbl_80377D7C;
extern unsigned char lbl_80377D84;

asm void fn_800A497C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r27, r5
    bl fn_800AAAAC
    lwz r4, 0x188(r3)
    mr r29, r3
    lwz r0, 0x50(r4)
    cmplwi r0, 0x0
    beq L_800A4BB4
    lbz r28, 0x3a(r27)
    bl fn_800371BC
    clrlwi r0, r3, 24
    cmpw r0, r28
    ble L_800A4BB4
    bl fn_8000A380
    lfs f1, lbl_80377D7C(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r29
    mr r4, r28
    bl fn_800371A4
    bl fn_800A8D2C
    lis r4, lbl_80276938@ha
    mr r5, r3
    addi r4, r4, lbl_80276938@l
    addi r3, r1, 0x18
    addi r4, r4, 0x6e0
    crclr 6
    bl fn_8023AAE4
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    xoris r4, r4, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377D68(r0)
    stw r4, 0x3c(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x18
    bl fn_80007264
    lbz r0, 0x39(r27)
    cmplwi r0, 0x0
    beq L_800A4A70
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A4A70:
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    lwz r4, 0x188(r29)
    slwi r5, r28, 3
    addi r31, r5, 0x8
    mr r3, r29
    lwz r0, 0x50(r4)
    mr r30, r31
    mr r4, r28
    add r31, r0, r31
    add r30, r0, r30
    bl fn_800370FC
    lis r4, lbl_80276828@ha
    mr r26, r3
    addi r8, r4, lbl_80276828@l
    mr r3, r29
    lwz r7, 0x0(r8)
    mr r4, r28
    lwz r6, 0x4(r8)
    lwz r5, 0x8(r8)
    lwz r0, 0xc(r8)
    stw r7, 0x8(r1)
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_80037164
    lis r4, lbl_80276938@ha
    clrlwi r6, r3, 24
    addi r4, r4, lbl_80276938@l
    clrlslwi r0, r26, 24, 2
    addi r3, r1, 0x8
    lbz r7, 0x4(r30)
    lwzx r5, r3, r0
    addi r3, r1, 0x18
    lbz r8, 0x5(r30)
    addi r4, r4, 0x756
    lbz r9, 0x6(r31)
    crclr 6
    bl fn_8023AAE4
    mr r3, r29
    mr r4, r28
    bl fn_80036CC0
    clrlwi. r0, r3, 24
    beq L_800A4B38
    lis r4, lbl_80276938@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80276938@l
    addi r4, r4, 0x76b
    bl fn_8023D130
    L_800A4B38:
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r27)
    lis r3, 0x4330
    lha r0, 0x32(r27)
    addi r4, r4, 0x5a
    stw r3, 0x40(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x44(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x18
    bl fn_80007264
    lbz r0, 0x39(r27)
    cmplwi r0, 0x0
    beq L_800A4BA8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A4BA8:
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    L_800A4BB4:
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800A4BC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r5
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A4BF0
    li r3, 0x0
    b L_800A4CC8
    L_800A4BF0:
    bl fn_800AAAAC
    lbz r27, 0x3a(r27)
    mr r30, r3
    mr r4, r27
    bl fn_80037170
    mr r0, r3
    mr r3, r30
    mr r29, r0
    lwz r4, 0x188(r29)
    bl fn_80036FE8
    lwz r4, 0x188(r30)
    clrlwi r31, r3, 24
    mr r3, r29
    bl fn_80036FE8
    clrlwi r28, r3, 24
    mr r3, r30
    mr r4, r31
    bl fn_80037164
    lwz r5, lbl_803754E0(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    clrlwi r6, r3, 24
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A4C58
    subi r6, r6, 0x1
    L_800A4C58:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A4C6C
    addi r6, r6, 0x1
    L_800A4C6C:
    cmpwi r6, 0x0
    bge L_800A4C78
    li r6, 0x0
    L_800A4C78:
    lwz r4, 0x188(r30)
    slwi r5, r27, 3
    addi r3, r5, 0x8
    lwz r4, 0x50(r4)
    add r3, r4, r3
    lbz r3, 0x6(r3)
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    cmpw r6, r0
    ble L_800A4CB4
    addi r0, r5, 0xe
    lbzx r3, r4, r0
    addi r0, r3, 0x1
    clrlwi r0, r0, 24
    mr r6, r0
    L_800A4CB4:
    add r3, r30, r31
    add r4, r29, r28
    stb r6, 0x214(r3)
    li r3, 0x0
    stb r6, 0x214(r4)
    L_800A4CC8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A4CDC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A4CE4(...) {
    nofralloc
    lfs f1, lbl_80377D84(r0)
    blr
}

asm void fn_800A4CEC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x76e
    blr
}

asm void fn_800A4CFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_8014F1F8
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4D2C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x777
    blr
}

asm void fn_800A4D3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r3, r30
    bl fn_80024294
    lwz r31, 0x18(r3)
    mr r3, r30
    bl fn_80024294
    bl fn_8000C734
    mr r3, r31
    bl fn_800C2E9C
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4D90(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x788
    blr
}

asm void fn_800A4DA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C2818
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4DC4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x79d
    blr
}

asm void fn_800A4DD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x5
    stb r3, lbl_80375820(r0)
    la r3, lbl_8037582C
    stb r0, lbl_80375821(r0)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4E10(...) {
    nofralloc
    lbz r5, lbl_80375820(r0)
    extsb. r0, r5
    ble L_800A4E3C
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A4E3C
    subi r0, r5, 0x1
    stb r0, lbl_80375820(r0)
    L_800A4E3C:
    lbz r5, lbl_80375820(r0)
    lbz r0, lbl_80375821(r0)
    extsb r3, r5
    extsb r0, r0
    cmpw r3, r0
    bge L_800A4E74
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A4E74
    addi r0, r5, 0x1
    stb r0, lbl_80375820(r0)
    L_800A4E74:
    li r3, 0x0
    blr
}
