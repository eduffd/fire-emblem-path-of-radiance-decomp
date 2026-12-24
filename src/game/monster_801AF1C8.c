
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern void ProcJumpToLabel(...);
extern void fn_80094ABC(...);
extern void fn_800C3C1C(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void FindWorkValue(...);
extern void CreateBasesWindowSlideProcMode2(...);
extern void fn_8014027C(...);
extern void fn_801402A0(...);
extern void fn_8014D8DC(...);
extern void SetObjectText(...);
extern void fn_801AFD60(...);

asm void fn_801AF1C8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r29, 0x54(r3)
    bl FindWorkValue
    lwz r31, 0x64(r30)
    mr r28, r3
    lha r7, 0xc(r29)
    li r0, 0x260
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl CreateBasesWindowSlideProcMode2
    li r3, 0x138
    li r0, 0x74
    sth r3, 0xc(r1)
    mr r3, r30
    mr r4, r28
    addi r5, r1, 0xc
    sth r0, 0xe(r1)
    li r6, 0x0
    bl fn_8014027C
    lha r5, 0xa(r28)
    li r4, 0x14
    li r0, 0x0
    mr r3, r28
    addi r5, r5, 0x108
    sth r5, 0xe(r28)
    sth r4, 0x4a(r28)
    sth r0, 0x4c(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x1
    li r5, 0x2
    stb r0, 0x48(r28)
    li r0, 0xa7
    mr r3, r30
    mr r4, r31
    stb r5, 0x44(r28)
    addi r5, r1, 0x8
    li r6, 0x0
    lha r7, 0xa(r31)
    sth r7, 0x8(r1)
    sth r0, 0xa(r1)
    bl fn_801402A0
    li r0, 0x0
    stw r0, 0x3c(r31)
    lwz r3, 0x6c(r30)
    lwz r3, 0x34(r3)
    bl fn_8011D79C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AF2E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x9
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl FindWorkValue
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    mr r4, r3
    cmpwi r0, 0x81
    beq LAF32C
    bge LAF3F4
    cmpwi r0, 0x80
    bge LAF38C
    b LAF3F4
    LAF32C:
    lwz r3, 0x54(r30)
    lwz r4, 0x48(r30)
    lha r0, 0x4e(r3)
    addi r31, r4, 0x60
    cmpwi r0, 0x7fff
    beq LAF354
    bl fn_8013AC54
    mr r4, r31
    bl fn_80094ABC
    b LAF378
    LAF354:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAF378
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3C1C
    LAF378:
    lis r3, lbl_80330708@ha
    li r0, 0x1
    addi r3, r3, lbl_80330708@l
    stb r0, 0x51(r3)
    b LAF3F4
    LAF38C:
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl CreateBasesWindowSlideProcMode2
    lwz r3, 0x6c(r30)
    lwz r3, 0x2c(r3)
    bl fn_8011D79C
    mr r3, r30
    bl fn_801AFD60
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x6c(r6)
    bl FindWorkValue
    cmplwi r3, 0x0
    beq LAF3E8
    mr r4, r31
    bl SetObjectText
    LAF3E8:
    mr r3, r30
    li r4, 0x18
    bl ProcJumpToLabel
    LAF3F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}