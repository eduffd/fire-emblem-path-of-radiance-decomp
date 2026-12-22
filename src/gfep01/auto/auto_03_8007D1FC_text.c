extern void fn_8007D1FC(...);
extern void fn_8007D264(...);
extern void fn_8007D274(...);
extern void fn_8007D294(...);
extern void fn_8007D2A4(...);
extern void fn_8007D2C4(...);
extern void fn_8007D2D4(...);
extern void fn_8007D2F4(...);
extern void fn_8007D304(...);
extern void fn_8007D324(...);
extern void fn_8007D334(...);
extern void fn_8007D354(...);
extern void fn_8007D364(...);
extern void fn_8007D384(...);
extern void fn_8007D50C(...);
extern void fn_8007D580(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C734(...);
extern unsigned char lbl_80275478;
extern unsigned char lbl_80275488;
extern unsigned char lbl_8031C700;
extern unsigned char lbl_80375750;
extern unsigned char lbl_803776E0;
extern unsigned char lbl_803776E4;
extern unsigned char lbl_803776E8;
extern unsigned char lbl_803776F4;
extern unsigned char lbl_803776F8;
extern unsigned char lbl_80377704;

asm void fn_8007D1FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r3, lbl_80375750(r0)
    cmplwi r3, 0x0
    beq L_8007D248
    beq L_8007D248
    lbz r0, 0x40(r3)
    lis r3, lbl_8031C700@ha
    addi r31, r3, lbl_8031C700@l
    slwi r30, r0, 2
    lwzx r3, r31, r30
    cmplwi r3, 0x0
    beq L_8007D240
    bl fn_8000C734
    L_8007D240:
    li r0, 0x0
    stwx r0, r31, r30
    L_8007D248:
    lwz r0, 0x14(r1)
    li r3, 0x9
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007D264(...) {
    nofralloc
    lis r3, lbl_80275488@ha
    addi r3, r3, lbl_80275488@l
    addi r3, r3, 0x17e
    blr
}

asm void fn_8007D274(...) {
    nofralloc
    lwz r3, lbl_80375750(r0)
    lwz r3, 0x54(r3)
    cmplwi r3, 0x0
    beq L_8007D28C
    li r0, 0x7
    sth r0, 0x36(r3)
    L_8007D28C:
    li r3, 0x0
    blr
}

asm void fn_8007D294(...) {
    nofralloc
    lis r3, lbl_80275488@ha
    addi r3, r3, lbl_80275488@l
    addi r3, r3, 0x189
    blr
}

asm void fn_8007D2A4(...) {
    nofralloc
    lwz r3, lbl_80375750(r0)
    lwz r3, 0x54(r3)
    cmplwi r3, 0x0
    beq L_8007D2BC
    li r0, 0x6
    sth r0, 0x36(r3)
    L_8007D2BC:
    li r3, 0x0
    blr
}

asm void fn_8007D2C4(...) {
    nofralloc
    lis r3, lbl_80275488@ha
    addi r3, r3, lbl_80275488@l
    addi r3, r3, 0x194
    blr
}

asm void fn_8007D2D4(...) {
    nofralloc
    lwz r3, lbl_80375750(r0)
    lwz r3, 0x54(r3)
    cmplwi r3, 0x0
    beq L_8007D2EC
    li r0, 0x3
    sth r0, 0x36(r3)
    L_8007D2EC:
    li r3, 0x0
    blr
}

asm void fn_8007D2F4(...) {
    nofralloc
    lis r3, lbl_80275488@ha
    addi r3, r3, lbl_80275488@l
    addi r3, r3, 0x1a3
    blr
}

asm void fn_8007D304(...) {
    nofralloc
    lwz r3, lbl_80375750(r0)
    lwz r3, 0x54(r3)
    cmplwi r3, 0x0
    beq L_8007D31C
    li r0, 0x4
    sth r0, 0x36(r3)
    L_8007D31C:
    li r3, 0x0
    blr
}

asm void fn_8007D324(...) {
    nofralloc
    lis r3, lbl_80275488@ha
    addi r3, r3, lbl_80275488@l
    addi r3, r3, 0x1b4
    blr
}

asm void fn_8007D334(...) {
    nofralloc
    lwz r3, lbl_80375750(r0)
    lwz r3, 0x54(r3)
    cmplwi r3, 0x0
    beq L_8007D34C
    li r0, 0x5
    sth r0, 0x36(r3)
    L_8007D34C:
    li r3, 0x0
    blr
}

asm void fn_8007D354(...) {
    nofralloc
    lis r3, lbl_80275488@ha
    addi r3, r3, lbl_80275488@l
    addi r3, r3, 0x1c3
    blr
}

asm void fn_8007D364(...) {
    nofralloc
    lwz r3, lbl_80375750(r0)
    lwz r3, 0x54(r3)
    cmplwi r3, 0x0
    beq L_8007D37C
    li r0, 0x1
    sth r0, 0x36(r3)
    L_8007D37C:
    li r3, 0x0
    blr
}

asm void fn_8007D384(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, lbl_80275478@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x0
    stw r30, 0x48(r1)
    mr r30, r5
    stw r29, 0x44(r1)
    mr r29, r4
    lwz r3, lbl_80375750(r0)
    lwzu r5, lbl_80275478@l(r6)
    lhz r7, 0x46(r3)
    lwz r4, 0x4(r6)
    rlwinm. r0, r7, 0, 26, 26
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    beq L_8007D3E0
    li r31, 0x1
    L_8007D3E0:
    rlwinm. r0, r7, 0, 25, 25
    beq L_8007D3EC
    li r31, 0x2
    L_8007D3EC:
    rlwinm. r0, r7, 0, 24, 24
    beq L_8007D3F8
    li r31, 0x3
    L_8007D3F8:
    bl fn_8000A380
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803776E8(r0)
    stw r4, 0x1c(r1)
    lfs f3, lbl_803776F4(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_803776F8(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803776E8(r0)
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    slwi r0, r31, 2
    addi r3, r1, 0x8
    lwzx r3, r3, r0
    bl fn_80007264
    lfs f1, lbl_80377704(r0)
    bl fn_800073BC
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L_8007D4CC
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_8007D4CC:
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L_8007D4EC
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_8007D4EC:
    bl fn_800079C4
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8007D50C(...) {
    nofralloc
    lwz r6, lbl_80375750(r0)
    li r7, 0x20
    lwz r8, 0x50(r6)
    cmplwi r8, 0x0
    bne L_8007D528
    li r3, 0x0
    blr
    L_8007D528:
    lhz r3, 0x46(r6)
    rlwinm. r0, r3, 0, 26, 26
    beq L_8007D538
    li r7, 0x40
    L_8007D538:
    rlwinm. r0, r3, 0, 25, 25
    beq L_8007D544
    li r7, 0x80
    L_8007D544:
    rlwinm. r0, r3, 0, 24, 24
    beq L_8007D550
    li r7, 0x0
    L_8007D550:
    lhz r5, 0x46(r6)
    li r4, 0x1
    clrlwi r0, r7, 16
    li r3, 0x0
    rlwinm r5, r5, 0, 27, 23
    sth r5, 0x46(r6)
    sth r4, 0x36(r8)
    lwz r5, lbl_80375750(r0)
    lhz r4, 0x46(r5)
    or r0, r4, r0
    sth r0, 0x46(r5)
    blr
}

asm void fn_8007D580(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r5
    stw r30, 0x38(r1)
    li r30, 0x0
    stw r29, 0x34(r1)
    mr r29, r4
    lwz r3, lbl_80375750(r0)
    lwz r4, lbl_803776E0(r0)
    lhz r0, 0x46(r3)
    lwz r3, lbl_803776E4(r0)
    rlwinm. r0, r0, 0, 30, 30
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    beq L_8007D5C8
    li r30, 0x1
    L_8007D5C8:
    bl fn_8000A380
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803776E8(r0)
    stw r4, 0x14(r1)
    lfs f3, lbl_803776F4(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_803776F8(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x3
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803776E8(r0)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    slwi r0, r30, 2
    addi r3, r1, 0x8
    lwzx r3, r3, r0
    bl fn_80007264
    lfs f1, lbl_80377704(r0)
    bl fn_800073BC
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_8007D69C
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_8007D69C:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_8007D6BC
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_8007D6BC:
    bl fn_800079C4
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
