extern void fn_800A4F18(...);
extern void fn_800A5094(...);
extern void fn_800A50EC(...);
extern void fn_800A5158(...);
extern void fn_800A5160(...);
extern void fn_800A5170(...);
extern void fn_800A519C(...);
extern void fn_800A51AC(...);
extern void fn_800A51E8(...);
extern void fn_800A51F8(...);
extern void fn_800A5228(...);
extern void fn_800A5238(...);
extern void fn_800A525C(...);
extern void fn_800A526C(...);
extern void fn_800A529C(...);
extern void fn_800A52AC(...);
extern void fn_800A52DC(...);
extern void fn_800A52EC(...);
extern void fn_800A5328(...);
extern void fn_800A5338(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_80024294(...);
extern void fn_80024464(...);
extern void fn_800BE1B0(...);
extern void fn_800C1268(...);
extern void fn_80109458(...);
extern void fn_80127D3C(...);
extern void fn_8012BEA8(...);
extern void fn_801CAF74(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8031C9E8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803757F0;
extern unsigned char lbl_80375820;
extern unsigned char lbl_80375821;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;
extern unsigned char lbl_80377D7C;
extern unsigned char lbl_80377D88;

asm void fn_800A4F18(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x54(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    addi r28, r3, 0xb4
    lbz r0, lbl_80375820(r0)
    lbz r4, 0x3a(r5)
    extsb r0, r0
    slwi r0, r0, 4
    subi r29, r4, 0x1
    add r29, r0, r29
    slwi r30, r29, 2
    lwzx r0, r28, r30
    cmplwi r0, 0x0
    beq L_800A5074
    bl fn_8000A380
    lfs f1, lbl_80377D7C(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_80276938@ha
    lwzx r5, r28, r30
    addi r4, r3, lbl_80276938@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6e0
    crclr 6
    bl fn_8023AAE4
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377D68(r0)
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x8
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    mr r3, r28
    mr r4, r29
    bl fn_800BE1B0
    clrlwi. r0, r3, 24
    beq L_800A5074
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    subi r4, r4, 0x10
    stw r3, 0x30(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7a8
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    L_800A5074:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A5094(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80276938@ha
    lis r3, lbl_8031C9E8@ha
    stw r0, 0x14(r1)
    addi r7, r5, lbl_80276938@l
    addi r3, r3, lbl_8031C9E8@l
    lbz r4, lbl_80375820(r0)
    lbz r0, lbl_80375821(r0)
    extsb r4, r4
    extsb r6, r0
    addi r5, r4, 0x1
    addi r4, r7, 0x7ab
    addi r6, r6, 0x1
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C9E8@ha
    addi r3, r3, lbl_8031C9E8@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A50EC(...) {
    nofralloc
    lbz r5, lbl_80375820(r0)
    extsb. r0, r5
    ble L_800A5118
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A5118
    subi r0, r5, 0x1
    stb r0, lbl_80375820(r0)
    L_800A5118:
    lbz r5, lbl_80375820(r0)
    lbz r0, lbl_80375821(r0)
    extsb r3, r5
    extsb r0, r0
    cmpw r3, r0
    bge L_800A5150
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A5150
    addi r0, r5, 0x1
    stb r0, lbl_80375820(r0)
    L_800A5150:
    li r3, 0x0
    blr
}

asm void fn_800A5158(...) {
    nofralloc
    lfs f1, lbl_80377D88(r0)
    blr
}

asm void fn_800A5160(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7bb
    blr
}

asm void fn_800A5170(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803757F0
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A519C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7c1
    blr
}

asm void fn_800A51AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lis r4, lbl_80276938@ha
    addi r5, r4, lbl_80276938@l
    lwz r4, 0x18(r3)
    addi r3, r5, 0x7c6
    bl fn_80109458
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A51E8(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7d3
    blr
}

asm void fn_800A51F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_801CAF74
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5228(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7e1
    blr
}

asm void fn_800A5238(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C1268
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A525C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7e8
    blr
}

asm void fn_800A526C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_8012BEA8
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A529C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x7fa
    blr
}

asm void fn_800A52AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_80127D3C
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A52DC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x805
    blr
}

asm void fn_800A52EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lis r4, lbl_80276938@ha
    addi r5, r4, lbl_80276938@l
    lwz r4, 0x18(r3)
    addi r3, r5, 0x811
    bl fn_80109458
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A5328(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x81f
    blr
}

asm void fn_800A5338(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lis r4, lbl_80276938@ha
    addi r5, r4, lbl_80276938@l
    lwz r4, 0x18(r3)
    addi r3, r5, 0x825
    bl fn_80109458
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}
