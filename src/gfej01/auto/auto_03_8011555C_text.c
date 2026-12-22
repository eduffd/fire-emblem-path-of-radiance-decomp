extern void fn_8011555C(...);
extern void fn_801155B0(...);
extern void fn_801155FC(...);
extern void fn_80115720(...);
extern void fn_80115758(...);
extern void fn_8011579C(...);
extern void fn_80115974(...);
extern void fn_8000A3F0(...);
extern void fn_8000A400(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_80015944(...);
extern void fn_80015BBC(...);
extern void fn_800163A0(...);
extern void fn_80017FB4(...);
extern void fn_80021D74(...);
extern void fn_8002E9A8(...);
extern void fn_8003745C(...);
extern void fn_8004B144(...);
extern void fn_8004FF4C(...);
extern void fn_8007BDD4(...);
extern void fn_800BE96C(...);
extern void fn_800C2218(...);
extern void fn_800C70B0(...);
extern void fn_8011852C(...);
extern void fn_80129EC0(...);
extern void fn_8013D7A0(...);
extern void fn_8013D7B0(...);
extern void fn_8013D874(...);
extern void fn_8013D92C(...);
extern void fn_8013D9D4(...);
extern void fn_8014A198(...);
extern void fn_8014A1C0(...);
extern unsigned char lbl_8026DF90;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028E780;
extern unsigned char lbl_8028E7AC;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80367C18;
extern void strlen(...);

asm void fn_8011555C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A198
    bl fn_80015BBC
    bl fn_80015944
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0xed
    bl fn_800163A0
    cmplwi r3, 0x0
    beq L_801155A0
    li r4, 0x0
    bl fn_8004B144
    bl fn_80017FB4
    L_801155A0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801155B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8032E788@l
    li r4, 0x0
    bl fn_8014A1C0
    lis r3, lbl_8026DF90@ha
    mr r4, r31
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0xf5
    bl fn_800BE96C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801155FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    lis r3, 0x100
    li r31, 0x0
    addi r0, r3, 0xdc
    lwz r4, 0x1a0(r30)
    and. r0, r4, r0
    bne L_80115658
    rlwinm. r0, r4, 0, 15, 15
    beq L_80115638
    li r3, 0x0
    b L_8011570C
    L_80115638:
    oris r0, r4, 0x100
    lis r3, lbl_802C8618@ha
    ori r0, r0, 0xdc
    stw r0, 0x1a0(r30)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    li r31, 0x1
    b L_80115708
    L_80115658:
    rlwinm. r0, r4, 0, 10, 10
    beq L_80115668
    li r3, 0x0
    b L_8011570C
    L_80115668:
    lis r4, lbl_802ED5E0@ha
    lis r3, lbl_802C8618@ha
    addi r28, r4, lbl_802ED5E0@l
    li r27, 0x0
    addi r29, r3, lbl_802C8618@l
    b L_801156FC
    L_80115680:
    mr r3, r28
    mr r4, r27
    bl fn_8002E9A8
    mr r5, r3
    lbz r3, 0x0(r3)
    lbz r0, 0x1(r5)
    extsb r3, r3
    extsb r0, r0
    add r3, r29, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0xd(r3)
    cmplwi r0, 0x0
    bne L_801156F8
    lis r3, 0xff00
    lwz r4, 0x1a0(r30)
    subi r0, r3, 0xdd
    mr r3, r30
    and r0, r4, r0
    stw r0, 0x1a0(r30)
    lbz r4, 0x0(r5)
    lbz r5, 0x1(r5)
    bl fn_8003745C
    mr r3, r30
    bl fn_8004FF4C
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    li r31, 0x1
    b L_80115708
    L_801156F8:
    addi r27, r27, 0x1
    L_801156FC:
    lwz r0, 0x0(r28)
    cmpw r27, r0
    blt L_80115680
    L_80115708:
    mr r3, r31
    L_8011570C:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80115720(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7A0
    lbz r4, 0x48(r31)
    mr r3, r31
    bl fn_8000C040
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115758(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7B0
    lis r3, lbl_802ED5C8@ha
    mr r4, r31
    addi r3, r3, lbl_802ED5C8@l
    li r5, 0x0
    lwz r3, 0x0(r3)
    bl fn_8007BDD4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011579C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_801157CC
    b L_801157D8
    L_801157CC:
    li r4, 0x13
    bl fn_8000C040
    b L_8011595C
    L_801157D8:
    lwz r3, 0x44(r30)
    bl fn_8000A3F0
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_801158D8
    lis r3, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    lis r4, lbl_8028E7AC@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_8028E780@ha
    addi r5, r5, lbl_8028CDA0@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_80367C18(r0)
    addi r5, r4, lbl_8028E7AC@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_8028E780@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L_801158D8:
    li r0, -0x1000
    lis r3, lbl_8026DF90@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x106
    bl strlen
    lis r4, lbl_8026DF90@ha
    mr r5, r3
    addi r4, r4, lbl_8026DF90@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x106
    bl fn_800C70B0
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_8013D9D4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80115950
    li r0, 0x0
    stw r0, 0x58(r3)
    L_80115950:
    bl fn_8011852C
    mr r3, r30
    bl fn_8000C158
    L_8011595C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115974(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_801155FC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, fn_801155FC@l
    mr r4, r31
    bl fn_80129EC0
    lwz r3, 0x44(r31)
    bl fn_8000A400
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    mr. r4, r3
    beq L_801159C0
    mr r3, r31
    bl fn_8013D92C
    L_801159C0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
