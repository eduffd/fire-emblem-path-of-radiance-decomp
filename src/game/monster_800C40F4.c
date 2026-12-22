
extern void fn_800056CC(...);
extern void fn_800C53B0(...);
extern void strcmp(...);

extern unsigned char lbl_802700D8[];
extern unsigned char lbl_80320B88[];
extern int lbl_80367860;
extern int lbl_80367864;
extern int lbl_80367868;
extern int lbl_8036786C;
extern int lbl_80367870;

asm void fn_800C4304(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320B88@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    addi r30, r4, lbl_80320B88@l
    stw r29, 0x14(r1)
    mr r29, r3
    LC432C:
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    beq LC4350
    mr r3, r29
    addi r4, r4, 0x4
    bl strcmp
    cmpwi r3, 0x0
    bne LC4350
    b LC4364
    LC4350:
    addi r31, r31, 0x1
    addi r30, r30, 0x4
    cmpwi r31, 0x10
    blt LC432C
    li r31, -0x1
    LC4364:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C4384(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8180
    stw r31, 0x1c(r1)
    li r31, 0x18
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r3, lbl_80367860(r0)
    cmplw r3, r0
    ble LC43B8
    li r31, 0x30
    LC43B8:
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    slwi r6, r31, 20
    addi r3, r3, lbl_802700D8@l
    lis r4, 0x8000
    addis r5, r6, 0x8000
    addi r3, r3, 0x1a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    lwz r5, lbl_80367864(r0)
    lwz r4, lbl_80367860(r0)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x46
    subf r6, r4, r5
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, lbl_80367868(r0)
    cmplwi r3, 0x0
    beq LC4424
    lwz r0, 0x1c(r3)
    add r4, r3, r0
    b LC4428
    LC4424:
    lwz r4, lbl_80367860(r0)
    LC4428:
    lwz r5, lbl_8036786C(r0)
    cmplwi r5, 0x0
    beq LC4438
    b LC443C
    LC4438:
    lwz r5, lbl_80367864(r0)
    LC443C:
    lis r3, lbl_802700D8@ha
    subf r6, r4, r5
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x7a
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_80320B88@ha
    li r31, 0x0
    addi r29, r3, lbl_80320B88@l
    LC4460:
    lwz r28, 0x0(r29)
    cmplwi r28, 0x0
    beq LC44C4
    lis r3, lbl_802700D8@ha
    lwz r30, 0x1c(r28)
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0x18
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    addi r3, r3, 0xa2
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r8, 0x0(r29)
    lis r3, lbl_802700D8@ha
    addi r3, r3, lbl_802700D8@l
    mr r4, r31
    mr r5, r28
    mr r7, r30
    addi r3, r3, 0xd4
    add r6, r28, r30
    addi r8, r8, 0x4
    crxor 6, 6, 6
    bl fn_800056CC
    LC44C4:
    addi r31, r31, 0x1
    addi r29, r29, 0x4
    cmpwi r31, 0x10
    blt LC4460
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C44F4(...) {
    nofralloc
    cmpwi r3, 0x0
    bge LC453C
    lwz r3, lbl_80367870(r0)
    li r4, 0x0
    lwz r3, 0x18(r3)
    b LC452C
    LC450C:
    lwz r5, 0x10(r3)
    xor r0, r4, r5
    cntlzw r0, r0
    slw r0, r4, r0
    srwi. r0, r0, 31
    bne LC4528
    mr r4, r5
    LC4528:
    lwz r3, 0xc(r3)
    LC452C:
    cmplwi r3, 0x0
    bne LC450C
    subi r3, r4, 0x20
    blr
    LC453C:
    lis r4, lbl_80320B88@ha
    slwi r0, r3, 2
    addi r3, r4, lbl_80320B88@l
    li r4, 0x0
    lwzx r3, r3, r0
    lwz r3, 0x18(r3)
    b LC4578
    LC4558:
    lwz r5, 0x10(r3)
    xor r0, r4, r5
    cntlzw r0, r0
    slw r0, r4, r0
    srwi. r0, r0, 31
    bne LC4574
    mr r4, r5
    LC4574:
    lwz r3, 0xc(r3)
    LC4578:
    cmplwi r3, 0x0
    bne LC4558
    subi r3, r4, 0x20
    blr
}

asm void fn_800C4588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq LC45A8
    subi r4, r3, 0x20
    lwz r3, -0xc(r3)
    bl fn_800C53B0
    LC45A8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}