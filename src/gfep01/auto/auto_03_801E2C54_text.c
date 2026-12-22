extern void fn_801E2C54(...);
extern void fn_801E2CEC(...);
extern void fn_800056CC(...);
extern void fn_800C4B84(...);
extern void fn_800C4C00(...);
extern void fn_800C4C34(...);
extern void fn_800EA3CC(...);
extern void fn_800EAD8C(...);
extern void fn_800EBFD4(...);
extern void fn_800EC8F0(...);
extern void fn_800ECA44(...);
extern unsigned char lbl_802887F8;
extern unsigned char lbl_803765A0;
extern void memset(...);

asm void fn_801E2C54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803765A0(r0)
    cmplwi r0, 0x0
    beq L_801E2C98
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x13b
    crclr 6
    bl fn_800056CC
    lwz r3, lbl_803765A0(r0)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, lbl_803765A0(r0)
    L_801E2C98:
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x150
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802887F8@ha
    lis r4, 0xfffe
    addi r5, r3, lbl_802887F8@l
    li r3, 0x0
    subi r4, r4, 0x6000
    li r6, 0x0
    addi r5, r5, 0x33
    bl fn_800C4C00
    stw r3, lbl_803765A0(r0)
    mr r4, r31
    bl fn_800EAD8C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E2CEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r28, r3
    bl fn_800EBFD4
    clrlwi. r0, r3, 24
    beq L_801E2D14
    li r3, 0x0
    b L_801E2F54
    L_801E2D14:
    li r31, 0x0
    li r29, 0x2000
    L_801E2D1C:
    lwz r0, lbl_803765A0(r0)
    add r30, r0, r29
    lwz r3, 0x40(r30)
    subis r0, r3, 0x4645
    cmplwi r0, 0x3858
    beq L_801E2D3C
    li r0, 0x0
    b L_801E2D58
    L_801E2D3C:
    lwz r3, 0x44(r30)
    subis r0, r3, 0x2005
    cmplwi r0, 0x801
    beq L_801E2D54
    li r0, 0x0
    b L_801E2D58
    L_801E2D54:
    li r0, 0x1
    L_801E2D58:
    clrlwi. r0, r0, 24
    beq L_801E2E20
    lwz r3, 0x50(r30)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_801E2D78
    li r0, 0x1
    b L_801E2DE4
    L_801E2D78:
    lbz r0, 0x60(r30)
    cmplwi r0, 0x1
    bne L_801E2D8C
    li r0, 0x1
    b L_801E2DE4
    L_801E2D8C:
    lis r4, lbl_802887F8@ha
    li r3, 0x400
    addi r4, r4, lbl_802887F8@l
    li r5, 0x0
    addi r4, r4, 0x33
    bl fn_800C4C34
    mr r26, r3
    bl fn_800ECA44
    lwz r5, 0x4c(r30)
    mr r3, r26
    addi r4, r30, 0x70
    subi r5, r5, 0x70
    bl fn_800EC8F0
    mr r27, r3
    mr r3, r26
    bl fn_800C4B84
    lwz r0, 0x50(r30)
    cmplw r0, r27
    beq L_801E2DE0
    li r0, 0x0
    b L_801E2DE4
    L_801E2DE0:
    li r0, 0x1
    L_801E2DE4:
    clrlwi. r0, r0, 24
    bne L_801E2E20
    mr r3, r30
    li r4, 0x0
    li r5, 0x2000
    bl memset
    lwz r0, lbl_803765A0(r0)
    mr r3, r30
    mr r7, r28
    li r4, 0x2000
    subf r5, r0, r30
    li r6, -0x1
    bl fn_800EA3CC
    li r3, 0x1
    b L_801E2F54
    L_801E2E20:
    addi r31, r31, 0x1
    addi r29, r29, 0x4000
    cmpwi r31, 0x6
    blt L_801E2D1C
    lis r3, 0x2
    li r31, 0x0
    subi r29, r3, 0x6000
    L_801E2E3C:
    lwz r0, lbl_803765A0(r0)
    add r30, r0, r29
    lwz r3, 0x40(r30)
    subis r0, r3, 0x4645
    cmplwi r0, 0x3858
    beq L_801E2E5C
    li r0, 0x0
    b L_801E2E78
    L_801E2E5C:
    lwz r3, 0x44(r30)
    subis r0, r3, 0x2005
    cmplwi r0, 0x801
    beq L_801E2E74
    li r0, 0x0
    b L_801E2E78
    L_801E2E74:
    li r0, 0x1
    L_801E2E78:
    clrlwi. r0, r0, 24
    beq L_801E2F40
    lwz r3, 0x50(r30)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_801E2E98
    li r0, 0x1
    b L_801E2F04
    L_801E2E98:
    lbz r0, 0x60(r30)
    cmplwi r0, 0x1
    bne L_801E2EAC
    li r0, 0x1
    b L_801E2F04
    L_801E2EAC:
    lis r4, lbl_802887F8@ha
    li r3, 0x400
    addi r4, r4, lbl_802887F8@l
    li r5, 0x0
    addi r4, r4, 0x33
    bl fn_800C4C34
    mr r26, r3
    bl fn_800ECA44
    lwz r5, 0x4c(r30)
    mr r3, r26
    addi r4, r30, 0x70
    subi r5, r5, 0x70
    bl fn_800EC8F0
    mr r27, r3
    mr r3, r26
    bl fn_800C4B84
    lwz r0, 0x50(r30)
    cmplw r0, r27
    beq L_801E2F00
    li r0, 0x0
    b L_801E2F04
    L_801E2F00:
    li r0, 0x1
    L_801E2F04:
    clrlwi. r0, r0, 24
    bne L_801E2F40
    mr r3, r30
    li r4, 0x0
    li r5, 0x2000
    bl memset
    lwz r0, lbl_803765A0(r0)
    mr r3, r30
    mr r7, r28
    li r4, 0x2000
    subf r5, r0, r30
    li r6, -0x1
    bl fn_800EA3CC
    li r3, 0x1
    b L_801E2F54
    L_801E2F40:
    addi r31, r31, 0x1
    addi r29, r29, 0x6000
    cmpwi r31, 0x2
    blt L_801E2E3C
    li r3, 0x0
    L_801E2F54:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
