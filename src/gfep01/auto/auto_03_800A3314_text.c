extern void fn_800A3314(...);
extern void fn_800A331C(...);
extern void fn_800A332C(...);
extern void fn_800A33AC(...);
extern void fn_800A3418(...);
extern void fn_800A3428(...);
extern void fn_800A34A8(...);
extern void fn_800A3514(...);
extern void fn_800A3524(...);
extern void fn_800A35B4(...);
extern void fn_800A35C4(...);
extern void fn_800A36B4(...);
extern void fn_800A36C4(...);
extern void fn_800A36D4(...);
extern void fn_800A3700(...);
extern void fn_800A3710(...);
extern void fn_800A373C(...);
extern void fn_800A374C(...);
extern void fn_800A3778(...);
extern void fn_800A3788(...);
extern void fn_800A37B4(...);
extern void fn_800A37C4(...);
extern void fn_800A37F0(...);
extern void fn_800A3800(...);
extern void fn_800A382C(...);
extern void fn_800A383C(...);
extern void fn_800A3868(...);
extern void fn_800A3878(...);
extern void fn_800A38B8(...);
extern void fn_800A38F4(...);
extern void fn_800A3904(...);
extern void fn_800A392C(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BDCC(...);
extern void fn_8000C198(...);
extern void fn_8001D410(...);
extern void fn_80022A48(...);
extern void fn_80024294(...);
extern void fn_80024464(...);
extern void fn_80028138(...);
extern void fn_80028568(...);
extern void fn_80037C58(...);
extern void fn_80037D70(...);
extern void fn_8003838C(...);
extern void fn_8003BEF8(...);
extern void fn_8003EA7C(...);
extern void fn_80040A0C(...);
extern void fn_80047358(...);
extern void fn_80049EE0(...);
extern void fn_80049F08(...);
extern void fn_80049F5C(...);
extern void fn_800A6B38(...);
extern void fn_800AAAAC(...);
extern void fn_80106398(...);
extern void fn_8019DA58(...);
extern void fn_801A6D90(...);
extern void fn_801A9A24(...);
extern void fn_801BA3EC(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8031C930;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_80375850;
extern unsigned char lbl_80375898;
extern unsigned char lbl_803758A0;
extern unsigned char lbl_803758B4;
extern unsigned char lbl_803758C4;
extern unsigned char lbl_803758D4;
extern unsigned char lbl_803758E0;
extern unsigned char lbl_803758F0;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;
extern unsigned char lbl_80377D7C;

asm void fn_800A3314(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A331C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x648
    blr
}

asm void fn_800A332C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_80040A0C
    extsb r4, r30
    extsb r5, r31
    bl fn_80047358
    bl fn_80049F5C
    clrlwi r4, r3, 24
    li r0, 0x2
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A33AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_80040A0C
    extsb r4, r30
    extsb r5, r31
    bl fn_80047358
    bl fn_80049EE0
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A3418(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x659
    blr
}

asm void fn_800A3428(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_80040A0C
    extsb r4, r30
    extsb r5, r31
    bl fn_80047358
    bl fn_80049F5C
    clrlwi r4, r3, 24
    li r0, 0x2
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A34A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033A708@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_80040A0C
    extsb r4, r30
    extsb r5, r31
    bl fn_80047358
    bl fn_80049F08
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A3514(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x66a
    blr
}

asm void fn_800A3524(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_800AAAAC
    mr. r31, r3
    bne L_800A3550
    li r3, 0x10
    b L_800A359C
    L_800A3550:
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_800A356C
    li r3, 0x10
    b L_800A359C
    L_800A356C:
    mr r3, r31
    bl fn_8003BEF8
    mr r3, r30
    bl fn_80024294
    lis r4, lbl_80276938@ha
    lwz r5, 0x18(r3)
    addi r4, r4, lbl_80276938@l
    li r6, 0x0
    addi r3, r4, 0x679
    li r4, 0x0
    bl fn_801BA3EC
    li r3, 0x6
    L_800A359C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A35B4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x680
    blr
}

asm void fn_800A35C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80276938@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x54a
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_8000BDCC
    mr. r31, r3
    bne L_800A35F8
    li r3, 0x10
    b L_800A369C
    L_800A35F8:
    li r4, 0x9
    bl fn_8000C198
    bl fn_800A6B38
    bl fn_800AAAAC
    lis r4, lbl_802F99A8@ha
    mr r30, r3
    addi r3, r4, lbl_802F99A8@l
    mr r4, r30
    bl fn_80028568
    lis r3, lbl_802F99A8@ha
    li r4, 0x1
    addi r3, r3, lbl_802F99A8@l
    bl fn_80028138
    mr r3, r30
    li r4, 0x0
    bl fn_8003838C
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_800A3664
    mr r3, r30
    bl fn_8003EA7C
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80022A48
    li r3, 0x6
    b L_800A369C
    L_800A3664:
    mr r3, r30
    bl fn_8003EA7C
    lis r3, lbl_8033AEAC@ha
    mr r4, r30
    addi r3, r3, lbl_8033AEAC@l
    li r5, -0x1
    bl fn_801A9A24
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801A6D90
    mr r3, r31
    li r4, 0x0
    bl fn_8019DA58
    li r3, 0x6
    L_800A369C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A36B4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x688
    blr
}

asm void fn_800A36C4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x68c
    blr
}

asm void fn_800A36D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803758F0
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A3700(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x692
    blr
}

asm void fn_800A3710(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803758E0
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A373C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x69d
    blr
}

asm void fn_800A374C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803758D4
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A3778(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x6a1
    blr
}

asm void fn_800A3788(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803758C4
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A37B4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x6a5
    blr
}

asm void fn_800A37C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803758B4
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A37F0(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x6ac
    blr
}

asm void fn_800A3800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803758A0
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A382C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x6b9
    blr
}

asm void fn_800A383C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80375898
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A3868(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x6c4
    blr
}

asm void fn_800A3878(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A3898
    li r3, 0x10
    b L_800A38A8
    L_800A3898:
    la r3, lbl_80375850
    li r5, 0x0
    bl fn_80024464
    li r3, 0x0
    L_800A38A8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A38B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800AAAAC
    lwz r3, 0x188(r3)
    li r0, 0x2
    lwz r3, 0x50(r3)
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A38F4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x6d1
    blr
}

asm void fn_800A3904(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800AAAAC
    bl fn_80037C58
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A392C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    bl fn_800AAAAC
    lbz r4, 0x3a(r30)
    bl fn_80037D70
    mr. r31, r3
    beq L_800A3AA0
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_800A3968
    b L_800A3AA0
    L_800A3968:
    bl fn_8001D410
    lis r4, lbl_80276938@ha
    lis r6, lbl_8031C930@ha
    addi r4, r4, lbl_80276938@l
    mr r5, r3
    addi r3, r6, lbl_8031C930@l
    addi r4, r4, 0x6e0
    crclr 6
    bl fn_8023AAE4
    bl fn_8000A380
    lfs f1, lbl_80377D7C(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377D68(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_800A3A18
    lbz r0, 0x18(r3)
    b L_800A3A1C
    L_800A3A18:
    li r0, 0x0
    L_800A3A1C:
    lis r4, lbl_80276938@ha
    lis r3, lbl_8031C930@ha
    addi r4, r4, lbl_80276938@l
    lbz r5, 0x4(r31)
    addi r3, r3, lbl_8031C930@l
    clrlwi r6, r0, 24
    addi r4, r4, 0x6e3
    crclr 6
    bl fn_8023AAE4
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    addi r4, r4, 0x78
    stw r3, 0x18(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    L_800A3AA0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
