extern void fn_800A9900(...);
extern void fn_800A9910(...);
extern void fn_800A9938(...);
extern void fn_800A9948(...);
extern void fn_800A9970(...);
extern void fn_800A9980(...);
extern void fn_800A9988(...);
extern void fn_800A9990(...);
extern void fn_800A9998(...);
extern void fn_800A99A0(...);
extern void fn_800A99D8(...);
extern void fn_800A9C68(...);
extern void fn_800A9E14(...);
extern void fn_800A9E24(...);
extern void fn_800A9E50(...);
extern void fn_800A9F74(...);
extern void fn_800A9F84(...);
extern void fn_800A9FB4(...);
extern void fn_800A9FC4(...);
extern void fn_800A9FF8(...);
extern void fn_800AA008(...);
extern void fn_800AA03C(...);
extern void fn_800AA04C(...);
extern void fn_800AA0A8(...);
extern void fn_800AA0B8(...);
extern void fn_800AA0E0(...);
extern void fn_800AA0F0(...);
extern void fn_800AA118(...);
extern void fn_80006224(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073F0(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CB4(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_800102C4(...);
extern void fn_800EC0D0(...);
extern void fn_800EC318(...);
extern void fn_800EC5C4(...);
extern void fn_80204204(...);
extern unsigned char lbl_802775D8;
extern unsigned char lbl_8028D1E0;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803759C9;
extern unsigned char lbl_803759CA;
extern unsigned char lbl_80377EF0;
extern unsigned char lbl_80377EF4;
extern unsigned char lbl_80377EF8;
extern unsigned char lbl_80377EFC;
extern unsigned char lbl_80377F00;
extern unsigned char lbl_80377F04;
extern unsigned char lbl_80377F08;
extern unsigned char lbl_80377F0C;
extern unsigned char lbl_80377F10;
extern unsigned char lbl_80377F14;
extern unsigned char lbl_80377F18;
extern unsigned char lbl_80377F1C;
extern unsigned char lbl_80377F20;
extern unsigned char lbl_80377F28;
extern unsigned char lbl_80377F70;
extern unsigned char lbl_80377F7C;
extern unsigned char lbl_80377F8C;
extern unsigned char lbl_80377F90;
extern unsigned char lbl_80377F94;
extern unsigned char lbl_80377F98;

asm void fn_800A9900(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x162
    blr
}

asm void fn_800A9910(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x5
    stw r0, 0x14(r1)
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9938(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x162
    blr
}

asm void fn_800A9948(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x5
    stw r0, 0x14(r1)
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9970(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x191
    blr
}

asm void fn_800A9980(...) {
    nofralloc
    li r3, 0x40
    blr
}

asm void fn_800A9988(...) {
    nofralloc
    li r3, 0x110
    blr
}

asm void fn_800A9990(...) {
    nofralloc
    li r3, 0x140
    blr
}

asm void fn_800A9998(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A99A0(...) {
    nofralloc
    lis r4, lbl_8033A708@ha
    li r3, 0x0
    addi r5, r4, lbl_8033A708@l
    lbz r4, 0xa6(r5)
    addi r0, r4, 0x1
    clrlwi r4, r0, 24
    stb r0, 0xa6(r5)
    slwi r0, r0, 30
    srwi r4, r4, 31
    subf r0, r4, r0
    rotlwi r0, r0, 2
    add r0, r0, r4
    stb r0, 0xa6(r5)
    blr
}

asm void fn_800A99D8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r4
    bl fn_8000A380
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    fmr f3, f1
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377F70(r0)
    stw r4, 0x2c(r1)
    lfs f4, lbl_80377F28(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L_800A9A74
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_800A9A74
    li r3, 0x1
    L_800A9A74:
    clrlwi. r0, r3, 24
    bne L_800A9A84
    li r3, 0x80
    bl fn_80009CB4
    L_800A9A84:
    bl fn_8000A370
    li r3, 0x3
    bl fn_800079D8
    lha r3, 0x36(r31)
    lis r4, 0x4330
    lha r5, 0x34(r31)
    addi r0, r3, 0x10
    stw r4, 0x30(r1)
    xoris r3, r5, 0x8000
    lfd f4, lbl_80377F70(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    lfs f1, lbl_80377F20(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80377F8C(r0)
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_80007718
    lwz r9, lbl_80377F0C(r0)
    addi r3, r1, 0x24
    lwz r8, lbl_80377F08(r0)
    addi r4, r1, 0x20
    lwz r7, lbl_80377F04(r0)
    addi r5, r1, 0x1c
    lwz r0, lbl_80377F00(r0)
    addi r6, r1, 0x18
    stw r9, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r7, 0x20(r1)
    stw r0, 0x24(r1)
    bl fn_800073F0
    bl fn_800079C4
    li r3, 0x3
    bl fn_800079D8
    lfs f1, lbl_80377F20(r0)
    lfs f2, lbl_80377F8C(r0)
    lfs f3, lbl_80377F7C(r0)
    lfs f4, lbl_80377F90(r0)
    bl fn_80007918
    bl fn_80007718
    lwz r9, lbl_80377F1C(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80377F18(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_80377F14(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80377F10(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800073F0
    bl fn_800079C4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x2
    beq L_800A9BD4
    bge L_800A9BA8
    cmpwi r0, 0x0
    beq L_800A9BB4
    bge L_800A9BC4
    b L_800A9BF4
    L_800A9BA8:
    cmpwi r0, 0x4
    bge L_800A9BF4
    b L_800A9BE4
    L_800A9BB4:
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r7, r3, 0x1a2
    b L_800A9BF8
    L_800A9BC4:
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r7, r3, 0x1a9
    b L_800A9BF8
    L_800A9BD4:
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r7, r3, 0x1ae
    b L_800A9BF8
    L_800A9BE4:
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r7, r3, 0x1b5
    b L_800A9BF8
    L_800A9BF4:
    li r7, 0x0
    L_800A9BF8:
    lis r3, lbl_802775D8@ha
    li r5, 0x1
    addi r4, r3, lbl_802775D8@l
    addi r6, r4, 0x1ba
    li r3, 0x160
    li r4, 0x20
    crclr 6
    bl fn_800102C4
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_8028D1E0@ha
    addi r4, r4, lbl_8033BFB8@l
    lis r5, lbl_802775D8@ha
    lbz r0, 0x44(r4)
    addi r5, r5, lbl_802775D8@l
    addi r4, r3, lbl_8028D1E0@l
    li r3, 0x178
    clrlslwi r0, r0, 24, 2
    addi r6, r5, 0x1c9
    lwzx r7, r4, r0
    li r4, 0x38
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800A9C68(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    stw r30, 0x48(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r30, r3
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lha r5, 0x3a(r31)
    lha r4, 0x32(r30)
    extsh. r0, r5
    add r0, r4, r3
    extsh r0, r0
    bge L_800A9CCC
    sth r0, 0x3a(r31)
    b L_800A9CE0
    L_800A9CCC:
    add r3, r5, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L_800A9CE0:
    bl fn_8000A380
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    lfs f4, lbl_80377F28(r0)
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377F70(r0)
    fsubs f3, f1, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x3
    bl fn_800079D8
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    lha r3, 0x3a(r31)
    stw r5, 0x2c(r1)
    lha r0, 0x34(r31)
    xoris r3, r3, 0x8000
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80377F70(r0)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f3
    lfs f1, lbl_80377F20(r0)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_80007918
    bl fn_80007718
    lwz r9, lbl_80377EFC(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80377EF8(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_80377EF4(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80377EF0(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800073F0
    bl fn_800079C4
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A9E14(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x1e1
    blr
}

asm void fn_800A9E24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800EC0D0
    li r3, 0x3
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9E50(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    bl fn_8000A380
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80377F94(r0)
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80377F70(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_80377F28(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377F70(r0)
    stw r4, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007264
    lfs f1, lbl_80377F98(r0)
    bl fn_800073BC
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A9F74(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x1f7
    blr
}

asm void fn_800A9F84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x18(r4)
    bl fn_80204204
    li r3, 0x3
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9FB4(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x204
    blr
}

asm void fn_800A9FC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_800EC318
    li r3, 0x3
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A9FF8(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x217
    blr
}

asm void fn_800AA008(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_800EC5C4
    li r3, 0x3
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA03C(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x22a
    blr
}

asm void fn_800AA04C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x14(r1)
    bl fn_80006224
    lwz r3, lbl_803754E0(r0)
    lwz r0, 0x4(r3)
    rlwinm r0, r0, 0, 25, 26
    cmplwi r0, 0x60
    bne L_800AA080
    lbz r0, lbl_803759C9(r0)
    xori r0, r0, 0x1
    stb r0, lbl_803759C9(r0)
    L_800AA080:
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L_800AA094
    li r0, 0x1
    stb r0, lbl_803759CA(r0)
    L_800AA094:
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA0A8(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x23b
    blr
}

asm void fn_800AA0B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x2
    stw r0, 0x14(r1)
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA0E0(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x24e
    blr
}

asm void fn_800AA0F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x5
    stw r0, 0x14(r1)
    bl fn_80006224
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA118(...) {
    nofralloc
    lis r3, lbl_802775D8@ha
    addi r3, r3, lbl_802775D8@l
    addi r3, r3, 0x33
    blr
}
