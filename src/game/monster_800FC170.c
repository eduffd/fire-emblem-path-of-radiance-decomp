
extern void ProcJumpToLabel(...);
extern void ProcClearCallback(...);
extern void fn_8002807C(...);
extern void fn_800283C8(...);
extern void fn_800FC4C8(...);
extern void fn_800FCF74(...);
extern void fn_800FD774(...);
extern void fn_80102EA8(...);
extern void memset(...);

extern unsigned char lbl_8028E6F8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_80330708[];

asm void fn_800FC170(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r26, 0x8(r1)
    mr r28, r3
    addi r3, r4, lbl_802EF4C8@l
    mr r29, r3
    lwz r30, 0x0(r3)
    stb r0, 0x30(r28)
    mr r3, r30
    bl fn_80102EA8
    clrlwi. r0, r3, 24
    beq LFC2A4
    li r0, 0x3
    stb r0, 0x30(r28)
    b LFC2A4
    LFC1B8:
    lis r4, 0x1
    lis r3, lbl_8028E6F8@ha
    subi r31, r4, 0x1
    addi r26, r3, lbl_8028E6F8@l
    b LFC20C
    LFC1CC:
    sth r31, 0x4(r27)
    mr r3, r30
    lbz r0, 0x0(r27)
    lbz r4, 0x30(r28)
    clrlslwi r0, r0, 24, 2
    mulli r4, r4, 0x18
    add r4, r26, r4
    lwzx r12, r4, r0
    mtctr r12
    bctrl
    lbz r0, 0x21c(r27)
    cmplwi r0, 0x0
    bne LFC22C
    lbz r3, 0x0(r27)
    addi r0, r3, 0x1
    stb r0, 0x0(r27)
    LFC20C:
    lbz r3, 0x30(r28)
    lbz r0, 0x0(r27)
    mulli r3, r3, 0x18
    clrlslwi r0, r0, 24, 2
    add r3, r26, r3
    lwzx r0, r3, r0
    cmplwi r0, 0x0
    bne LFC1CC
    LFC22C:
    lbz r0, 0x21c(r27)
    cmplwi r0, 0x0
    beq LFC274
    lbz r0, 0x8(r29)
    cmplwi r0, 0x1
    bne LFC298
    lbz r3, 0xd(r29)
    lbz r0, 0x19e(r30)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne LFC298
    lbz r3, 0xe(r29)
    lbz r0, 0x19f(r30)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne LFC298
    LFC274:
    lwz r0, 0x254(r30)
    mr r3, r29
    oris r0, r0, 0x1
    stw r0, 0x254(r30)
    bl fn_8002807C
    mr r3, r28
    li r4, 0x0
    bl ProcJumpToLabel
    b LFC2B0
    LFC298:
    mr r3, r28
    bl ProcClearCallback
    b LFC2B0
    LFC2A4:
    lis r3, lbl_8032B3C0@ha
    addi r27, r3, lbl_8032B3C0@l
    b LFC1B8
    LFC2B0:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FC2C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    li r4, 0x2
    lwz r3, 0x0(r3)
    bl fn_800FCF74
    clrlwi. r0, r3, 24
    beq LFC2FC
    mr r3, r31
    bl ProcClearCallback
    LFC2FC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FC310(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800FD774
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800FC33C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r5, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_802EF4C8@l
    lis r4, lbl_80330708@ha
    stw r31, 0x1c(r1)
    addi r31, r5, lbl_8032B3C0@l
    addi r4, r4, lbl_80330708@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    b LFC40C
    LFC378:
    lwz r4, 0x190(r30)
    lbz r0, 0x8(r4)
    cmplw r0, r5
    bne LFC410
    lwz r0, 0x1a0(r30)
    andi. r0, r0, 0x9d
    bne LFC410
    lbz r0, 0x31(r29)
    cmplwi r0, 0x0
    beq LFC3AC
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 15, 15
    beq LFC410
    LFC3AC:
    mr r4, r30
    bl fn_800283C8
    lis r3, lbl_8032B3C0@ha
    mr r4, r30
    addi r3, r3, lbl_8032B3C0@l
    bl fn_800FC4C8
    lwz r0, 0x254(r30)
    lis r3, lbl_8032B3C0@ha
    addi r6, r3, lbl_8032B3C0@l
    li r7, 0x10
    rlwinm r3, r0, 0, 16, 14
    li r0, 0x0
    stw r3, 0x254(r30)
    addi r3, r6, 0x8
    li r4, 0x0
    li r5, 0x10
    stb r7, 0x260(r30)
    stb r0, 0x0(r6)
    bl memset
    lis r3, lbl_8032B3C0@ha
    li r0, 0x0
    addi r3, r3, lbl_8032B3C0@l
    stb r0, 0x21c(r3)
    b LFC428
    LFC40C:
    lbz r5, 0x11(r4)
    LFC410:
    lwz r4, 0x218(r31)
    addi r0, r4, 0x4
    stw r0, 0x218(r31)
    lwz r30, 0x0(r4)
    cmplwi r30, 0x0
    bne LFC378
    LFC428:
    cmplwi r30, 0x0
    bne LFC474
    lbz r3, 0x31(r29)
    addi r0, r3, 0x1
    cmpwi r3, 0x0
    stb r0, 0x31(r29)
    beq LFC448
    b LFC468
    LFC448:
    lis r4, lbl_8032B3C0@ha
    mr r3, r29
    addi r5, r4, lbl_8032B3C0@l
    li r4, 0x0
    addi r0, r5, 0x18
    stw r0, 0x218(r31)
    bl ProcJumpToLabel
    b LFC474
    LFC468:
    mr r3, r29
    li r4, 0x4
    bl ProcJumpToLabel
    LFC474:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}