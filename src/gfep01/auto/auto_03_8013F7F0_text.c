extern void fn_8013F7F0(...);
extern void fn_8013F7F8(...);
extern void fn_8013F800(...);
extern void fn_8013F85C(...);
extern void fn_8013F86C(...);
extern void fn_8013F8C8(...);
extern void fn_8013F934(...);
extern void fn_8013F990(...);
extern void fn_8013FB40(...);
extern void fn_8013FB7C(...);
extern void fn_8013FBAC(...);
extern void fn_8013FD58(...);
extern void fn_8013FDA8(...);
extern void fn_8013FEAC(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED4(...);
extern void fn_8013FFA0(...);
extern void fn_8014000C(...);
extern void fn_801400C4(...);
extern void fn_80140174(...);
extern void fn_80140278(...);
extern void fn_80007264(...);
extern void fn_800077A8(...);
extern void fn_80007918(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000E20C(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_800C4888(...);
extern void fn_80137D5C(...);
extern void fn_8014071C(...);
extern void fn_801408F4(...);
extern void fn_80140C3C(...);
extern void fn_80140CB4(...);
extern void fn_80153C34(...);
extern void fn_80154BAC(...);
extern unsigned char lbl_8027FFE8;
extern unsigned char lbl_802800F8;
extern unsigned char lbl_80299D84;
extern unsigned char lbl_8029B8E8;
extern unsigned char lbl_8029B91C;
extern unsigned char lbl_8029BFA4;
extern unsigned char lbl_8029C048;
extern unsigned char lbl_8029C13C;
extern unsigned char lbl_8029C1E0;
extern unsigned char lbl_8029C218;
extern unsigned char lbl_8029C248;
extern unsigned char lbl_8029C270;
extern unsigned char lbl_8029C298;
extern unsigned char lbl_8029F5E0;
extern unsigned char lbl_80378A88;
extern unsigned char lbl_80378A8C;
extern unsigned char lbl_80378A90;
extern unsigned char lbl_80378A98;
extern unsigned char lbl_80378AA0;
extern unsigned char lbl_80378AA8;

asm void fn_8013F7F0(...) {
    nofralloc
    lha r3, 0x1e(r3)
    blr
}

asm void fn_8013F7F8(...) {
    nofralloc
    lha r3, 0x1e(r3)
    blr
}

asm void fn_8013F800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8013F844
    lis r3, lbl_8029BFA4@ha
    addi r0, r3, lbl_8029BFA4@l
    stw r0, 0x4(r31)
    beq L_8013F834
    lis r3, lbl_8029C13C@ha
    addi r0, r3, lbl_8029C13C@l
    stw r0, 0x4(r31)
    L_8013F834:
    extsh. r0, r4
    ble L_8013F844
    mr r3, r31
    bl fn_800C4888
    L_8013F844:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013F85C(...) {
    nofralloc
    lis r3, lbl_8027FFE8@ha
    addi r3, r3, lbl_8027FFE8@l
    addi r3, r3, 0x73
    blr
}

asm void fn_8013F86C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8013F8B0
    lis r3, lbl_8029C048@ha
    addi r0, r3, lbl_8029C048@l
    stw r0, 0x4(r31)
    beq L_8013F8A0
    lis r3, lbl_8029C13C@ha
    addi r0, r3, lbl_8029C13C@l
    stw r0, 0x4(r31)
    L_8013F8A0:
    extsh. r0, r4
    ble L_8013F8B0
    mr r3, r31
    bl fn_800C4888
    L_8013F8B0:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013F8C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8013F91C
    lis r3, lbl_8029C1E0@ha
    addi r0, r3, lbl_8029C1E0@l
    stw r0, 0x0(r31)
    beq L_8013F90C
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r31)
    beq L_8013F90C
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r31)
    L_8013F90C:
    extsh. r0, r4
    ble L_8013F91C
    mr r3, r31
    bl fn_800C4888
    L_8013F91C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013F934(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013F990(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r30, 0x44(r28)
    li r3, -0x1
    lha r29, 0x46(r28)
    lfs f1, lbl_80378A88(r0)
    bl fn_800103E4
    lwz r4, 0x40(r28)
    subfic r3, r3, 0x40
    extsh r0, r29
    add r0, r0, r3
    cmplwi r4, 0x0
    srawi r0, r0, 1
    extsh r29, r0
    beq L_8013FA04
    mr r3, r4
    bl fn_8000E20C
    mr r31, r3
    b L_8013FA0C
    L_8013FA04:
    lis r3, lbl_802800F8@ha
    addi r31, r3, lbl_802800F8@l
    L_8013FA0C:
    cmplwi r31, 0x0
    beq L_8013FB20
    lfs f1, lbl_80378A88(r0)
    mr r3, r31
    li r4, -0x1
    bl fn_80010CA0
    extsh r9, r3
    lha r7, 0x12(r28)
    lha r3, 0x16(r28)
    li r0, 0x0
    lha r6, 0x14(r28)
    addi r4, r28, 0x48
    lha r5, 0x18(r28)
    subf r8, r7, r3
    extsh r7, r8
    mr r3, r28
    sth r0, 0x48(r28)
    subf r7, r9, r7
    subf r6, r6, r5
    mr r5, r4
    sth r0, 0x4a(r28)
    srawi r7, r7, 1
    add r0, r30, r7
    sth r8, 0x4c(r28)
    extsh r30, r0
    sth r6, 0x4e(r28)
    bl fn_8014071C
    addi r4, r28, 0x4c
    mr r3, r28
    mr r5, r4
    bl fn_8014071C
    bl fn_8000A380
    lis r3, fn_801408F4@ha
    addi r4, r28, 0x48
    addi r3, r3, fn_801408F4@l
    bl fn_80009CE8
    lfs f1, lbl_80378A8C(r0)
    bl fn_80009D34
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x6
    bl fn_800079D8
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80378A90(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    lwz r0, 0x3c(r28)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    mr r3, r31
    bl fn_80007264
    bl fn_800079C4
    bl fn_8000A380
    bl fn_80009CC0
    bl fn_8000A370
    L_8013FB20:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013FB40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80153C34
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013FB7C(...) {
    nofralloc
    lha r7, 0xc(r3)
    li r0, 0x0
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    sth r0, 0x12(r3)
    subf r4, r5, r4
    sth r0, 0x14(r3)
    sth r4, 0x16(r3)
    sth r6, 0x18(r3)
    blr
}

asm void fn_8013FBAC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lha r5, 0x3c(r3)
    lha r0, 0x3e(r3)
    cmpw r5, r0
    ble L_8013FD44
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x10
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lha r4, 0x3c(r31)
    lis r8, 0x4330
    extsh r3, r3
    lha r0, 0x40(r31)
    xoris r5, r3, 0x8000
    xoris r3, r4, 0x8000
    stw r5, 0xc(r1)
    xoris r7, r0, 0x8000
    lha r0, 0x3e(r31)
    li r4, 0x0
    stw r8, 0x8(r1)
    li r5, 0x0
    lfd f2, lbl_80378A98(r0)
    xoris r6, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f1, f0, f2
    lwz r3, 0x48(r31)
    stw r8, 0x10(r1)
    lwz r0, 0x34(r31)
    extsb r3, r3
    lfd f0, 0x10(r1)
    stw r7, 0x1c(r1)
    ori r10, r0, 0x10
    fsubs f0, f0, f2
    lha r7, 0x12(r31)
    stw r8, 0x18(r1)
    lha r0, 0x16(r31)
    fdivs f3, f1, f0
    lfd f0, 0x18(r1)
    subf r0, r7, r0
    stw r6, 0x2c(r1)
    lha r7, 0x14(r31)
    extsh r6, r0
    stw r8, 0x28(r1)
    fsubs f1, f0, f2
    lha r0, 0x18(r31)
    lfd f0, 0x28(r1)
    fmuls f1, f3, f1
    subf r0, r7, r0
    fsubs f0, f0, f2
    extsh r7, r0
    fctiwz f1, f1
    fmuls f0, f3, f0
    stfd f1, 0x20(r1)
    fctiwz f0, f0
    lwz r8, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r9, 0x34(r1)
    bl fn_80154BAC
    lha r4, 0x40(r31)
    addi r3, r31, 0x4c
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x58(r31)
    lha r4, 0x3e(r31)
    lha r0, 0x3c(r31)
    lha r6, 0x40(r31)
    subf r5, r4, r0
    xor r0, r5, r6
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x80(r31)
    lwz r12, 0x4c(r31)
    lwz r4, 0x34(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0x74
    lwz r4, 0x34(r31)
    lwz r12, 0x74(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    L_8013FD44:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013FD58(...) {
    nofralloc
    lha r0, 0x3c(r3)
    extsh. r0, r0
    blelr
    lha r5, 0x40(r3)
    extsh r0, r4
    cmpw r5, r0
    beqlr
    cmpw r0, r5
    bge L_8013FD90
    li r5, 0x1
    li r0, 0x0
    sth r5, 0x62(r3)
    stb r0, 0x59(r3)
    b L_8013FDA0
    L_8013FD90:
    li r5, 0x1
    li r0, 0x0
    sth r5, 0x8a(r3)
    stb r0, 0x81(r3)
    L_8013FDA0:
    sth r4, 0x40(r3)
    blr
}

asm void fn_8013FDA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8013FE90
    lis r3, lbl_8029C218@ha
    addi r0, r3, lbl_8029C218@l
    stw r0, 0x0(r30)
    beq L_8013FE80
    lis r3, lbl_8029B91C@ha
    addic. r0, r30, 0x74
    addi r0, r3, lbl_8029B91C@l
    stw r0, 0x0(r30)
    beq L_8013FE20
    lis r3, lbl_8029B8E8@ha
    addic. r0, r30, 0x74
    addi r0, r3, lbl_8029B8E8@l
    stw r0, 0x74(r30)
    beq L_8013FE20
    lis r4, lbl_8029F5E0@ha
    addi r3, r30, 0x74
    addi r0, r4, lbl_8029F5E0@l
    stw r0, 0x74(r30)
    lwz r12, 0x74(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_8013FE20:
    addic. r0, r30, 0x4c
    beq L_8013FE5C
    lis r3, lbl_8029B8E8@ha
    addic. r0, r30, 0x4c
    addi r0, r3, lbl_8029B8E8@l
    stw r0, 0x4c(r30)
    beq L_8013FE5C
    lis r4, lbl_8029F5E0@ha
    addi r3, r30, 0x4c
    addi r0, r4, lbl_8029F5E0@l
    stw r0, 0x4c(r30)
    lwz r12, 0x4c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L_8013FE5C:
    cmplwi r30, 0x0
    beq L_8013FE80
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r30)
    beq L_8013FE80
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r30)
    L_8013FE80:
    extsh. r0, r31
    ble L_8013FE90
    mr r3, r30
    bl fn_800C4888
    L_8013FE90:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013FEAC(...) {
    nofralloc
    lha r4, 0xa(r3)
    lha r0, 0xe(r3)
    subf r0, r4, r0
    extsh r3, r0
    blr
}

asm void fn_8013FEC0(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    subf r0, r4, r0
    extsh r3, r0
    blr
}

asm void fn_8013FED4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x2
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lha r6, 0x12(r31)
    lis r4, 0x4330
    lha r5, 0x16(r31)
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r5, r6, r5
    extsh r5, r5
    lfs f1, lbl_80378AA0(r0)
    subf r0, r3, r0
    stw r4, 0x10(r1)
    extsh r0, r0
    xoris r3, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    lfd f4, lbl_80378AA8(r0)
    fmr f2, f1
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    lwz r0, 0x1e(r31)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013FFA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_8013FFF4
    lis r3, lbl_8029C248@ha
    addi r0, r3, lbl_8029C248@l
    stw r0, 0x0(r31)
    beq L_8013FFE4
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r31)
    beq L_8013FFE4
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r31)
    L_8013FFE4:
    extsh. r0, r4
    ble L_8013FFF4
    mr r3, r31
    bl fn_800C4888
    L_8013FFF4:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014000C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    addi r28, r3, 0x40
    mr r26, r4
    mr r27, r5
    stw r28, 0x24(r1)
    extsh r30, r26
    clrlwi r31, r5, 24
    li r4, 0x0
    stw r28, 0x20(r1)
    stw r28, 0x1c(r1)
    lwz r29, 0x44(r3)
    stw r28, 0x18(r1)
    stw r29, 0x14(r1)
    stw r29, 0x10(r1)
    stw r29, 0xc(r1)
    stw r29, 0x8(r1)
    b L_801400A4
    L_8014005C:
    lwz r3, 0x0(r28)
    lwz r3, 0x8(r3)
    lha r0, 0x8(r3)
    cmpw r30, r0
    bne L_80140078
    mr r4, r3
    b L_801400AC
    L_80140078:
    cmplwi r31, 0x0
    beq L_801400A0
    lwz r12, 0x0(r3)
    mr r4, r26
    mr r5, r27
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    bne L_801400AC
    L_801400A0:
    lwz r28, 0x0(r28)
    L_801400A4:
    cmplw r28, r29
    bne L_8014005C
    L_801400AC:
    lmw r26, 0x28(r1)
    mr r3, r4
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801400C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r4
    mr r4, r3
    beq L_80140160
    addi r3, r4, 0x40
    lwz r6, 0x44(r4)
    b L_801400F0
    L_801400EC:
    lwz r6, 0x4(r6)
    L_801400F0:
    cmplw r6, r3
    beq L_80140104
    lwz r0, 0x8(r6)
    cmplw r0, r31
    bne L_801400EC
    L_80140104:
    cmplw r6, r3
    beq L_80140160
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0x38(r31)
    addi r4, r4, 0x3c
    addi r5, r1, 0xc
    stw r6, 0xc(r1)
    bl fn_80140C3C
    cmplwi r31, 0x0
    beq L_80140160
    lwz r3, 0x4(r31)
    subic. r0, r3, 0x1
    stw r0, 0x4(r31)
    bne L_80140160
    cmplwi r31, 0x0
    beq L_80140160
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x0(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_80140160:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80140174(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x0
    mr r5, r3
    stw r0, 0x24(r1)
    stw r4, 0x8(r1)
    beq L_80140268
    addi r6, r5, 0x40
    lwz r3, 0x44(r5)
    b L_801401A0
    L_8014019C:
    lwz r3, 0x4(r3)
    L_801401A0:
    cmplw r3, r6
    beq L_801401B4
    lwz r0, 0x8(r3)
    cmplw r0, r4
    bne L_8014019C
    L_801401B4:
    cmplw r3, r6
    bne L_80140268
    stw r5, 0x38(r4)
    addi r3, r1, 0x14
    addi r4, r5, 0x3c
    addi r5, r1, 0x18
    stw r6, 0x18(r1)
    addi r6, r1, 0x8
    bl fn_80140CB4
    lwz r4, 0x8(r1)
    cmplwi r4, 0x0
    beq L_801401F0
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L_801401F0:
    lwz r6, 0x8(r1)
    lwz r3, 0x38(r6)
    cmplwi r3, 0x0
    beq L_80140268
    lwz r0, 0xa(r3)
    lha r4, 0x1a(r3)
    stw r0, 0x10(r1)
    lha r0, 0x1c(r3)
    lha r5, 0x10(r1)
    lha r3, 0x12(r1)
    add r4, r5, r4
    lha r5, 0xa(r6)
    add r0, r3, r0
    sth r4, 0x10(r1)
    lha r3, 0xc(r6)
    sth r0, 0x12(r1)
    lwz r0, 0x10(r1)
    stw r0, 0xc(r1)
    lha r4, 0xc(r1)
    lha r0, 0xe(r1)
    subf r4, r5, r4
    subf r0, r3, r0
    sth r4, 0xc(r1)
    sth r0, 0xe(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x1c(r1)
    lha r3, 0x1c(r1)
    lha r0, 0x1e(r1)
    sth r3, 0x1a(r6)
    sth r0, 0x1c(r6)
    L_80140268:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80140278(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr. r30, r3
    beq L_80140378
    lis r3, lbl_8029C270@ha
    addi r0, r3, lbl_8029C270@l
    stw r0, 0x0(r30)
    b L_801402FC
    L_801402A8:
    lwz r3, 0x40(r30)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    beq L_801402E4
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L_801402E4
    cmplwi r3, 0x0
    beq L_801402E4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L_801402E4:
    lwz r0, 0x40(r30)
    addi r3, r1, 0x14
    addi r4, r30, 0x3c
    addi r5, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_80140C3C
    L_801402FC:
    lwz r0, 0x3c(r30)
    cmplwi r0, 0x0
    bne L_801402A8
    addic. r0, r30, 0x3c
    beq L_80140344
    addic. r0, r30, 0x3c
    beq L_80140344
    addic. r0, r30, 0x3c
    beq L_80140344
    addi r7, r30, 0x40
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x3c
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x44(r30)
    stw r0, 0xc(r1)
    bl fn_80137D5C
    L_80140344:
    cmplwi r30, 0x0
    beq L_80140368
    lis r3, lbl_8029C298@ha
    addi r0, r3, lbl_8029C298@l
    stw r0, 0x0(r30)
    beq L_80140368
    lis r3, lbl_80299D84@ha
    addi r0, r3, lbl_80299D84@l
    stw r0, 0x0(r30)
    L_80140368:
    extsh. r0, r31
    ble L_80140378
    mr r3, r30
    bl fn_800C4888
    L_80140378:
    lwz r0, 0x34(r1)
    mr r3, r30
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
