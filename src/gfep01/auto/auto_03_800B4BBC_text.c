extern void fn_800B4BBC(...);
extern void fn_800B3324(...);
extern void fn_800B38E8(...);
extern void fn_80213278(...);
extern void fn_80215430(...);
extern void fn_802154F8(...);
extern void fn_80261AC4(...);
extern void fn_80261AE4(...);
extern unsigned char lbl_8031CB98;

asm void fn_800B4BBC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_8031CB98@ha
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    addi r31, r3, lbl_8031CB98@l
    addi r30, r31, 0x4768
    mr r29, r30
    addi r25, r31, 0x6e80
    mr r28, r30
    addi r30, r30, 0x144
    addi r29, r29, 0x280
    addi r26, r31, 0x6ed0
    addi r27, r28, 0x380
    L_800B4BF4:
    lwz r4, 0x6e80(r31)
    cmpwi r4, 0x0
    beq L_800B4C58
    subi r0, r4, 0x1
    lis r3, fn_800B38E8@ha
    addi r3, r3, fn_800B38E8@l
    lis r4, 0x2
    clrlwi r24, r0, 24
    bl fn_80261AC4
    mr r3, r29
    mr r4, r30
    bl fn_80215430
    cmpwi r3, 0x0
    beq L_800B4C58
    lwz r3, 0x24(r28)
    mr r4, r24
    lwz r6, 0x44(r28)
    li r5, 0x0
    lwz r7, 0x4(r28)
    bl fn_80261AE4
    lwz r4, 0xc4(r28)
    mr r3, r30
    addi r0, r4, 0x1
    stw r0, 0xc4(r28)
    bl fn_802154F8
    L_800B4C58:
    addi r5, r31, 0x6e80
    lwz r6, 0x6ed0(r31)
    lwz r4, 0x4(r5)
    li r0, 0xf
    cmpwi r6, 0x0
    li r3, 0x0
    stw r4, 0x0(r5)
    slwi r0, r0, 2
    lwz r4, 0x8(r5)
    stw r4, 0x4(r5)
    lwz r4, 0xc(r5)
    stw r4, 0x8(r5)
    lwz r4, 0x10(r5)
    stw r4, 0xc(r5)
    lwz r4, 0x14(r5)
    stw r4, 0x10(r5)
    lwz r4, 0x18(r5)
    stw r4, 0x14(r5)
    lwz r4, 0x1c(r5)
    stw r4, 0x18(r5)
    lwz r4, 0x20(r5)
    stw r4, 0x1c(r5)
    lwz r4, 0x24(r5)
    stw r4, 0x20(r5)
    lwz r4, 0x28(r5)
    stw r4, 0x24(r5)
    lwz r4, 0x2c(r5)
    stw r4, 0x28(r5)
    lwz r4, 0x30(r5)
    stw r4, 0x2c(r5)
    lwz r4, 0x34(r5)
    stw r4, 0x30(r5)
    lwz r4, 0x38(r5)
    stw r4, 0x34(r5)
    lwz r4, 0x3c(r5)
    stw r4, 0x38(r5)
    stwx r3, r25, r0
    beq L_800B4D3C
    lis r3, fn_800B3324@ha
    subi r0, r6, 0x1
    addi r3, r3, fn_800B3324@l
    lis r4, 0x2
    clrlwi r24, r0, 24
    bl fn_80261AC4
    mr r3, r27
    mr r4, r30
    bl fn_80215430
    cmpwi r3, 0x0
    beq L_800B4D3C
    lwz r3, 0x28(r28)
    mr r4, r24
    lwz r6, 0x48(r28)
    li r5, 0x0
    lwz r7, 0x8(r28)
    bl fn_80261AE4
    mr r3, r30
    bl fn_802154F8
    L_800B4D3C:
    addi r5, r31, 0x6ed0
    li r0, 0xf
    lwz r4, 0x4(r5)
    slwi r0, r0, 2
    li r3, 0x0
    stw r4, 0x0(r5)
    lwz r4, 0x8(r5)
    stw r4, 0x4(r5)
    lwz r4, 0xc(r5)
    stw r4, 0x8(r5)
    lwz r4, 0x10(r5)
    stw r4, 0xc(r5)
    lwz r4, 0x14(r5)
    stw r4, 0x10(r5)
    lwz r4, 0x18(r5)
    stw r4, 0x14(r5)
    lwz r4, 0x1c(r5)
    stw r4, 0x18(r5)
    lwz r4, 0x20(r5)
    stw r4, 0x1c(r5)
    lwz r4, 0x24(r5)
    stw r4, 0x20(r5)
    lwz r4, 0x28(r5)
    stw r4, 0x24(r5)
    lwz r4, 0x2c(r5)
    stw r4, 0x28(r5)
    lwz r4, 0x30(r5)
    stw r4, 0x2c(r5)
    lwz r4, 0x34(r5)
    stw r4, 0x30(r5)
    lwz r4, 0x38(r5)
    stw r4, 0x34(r5)
    lwz r4, 0x3c(r5)
    stw r4, 0x38(r5)
    stwx r3, r26, r0
    bl fn_80213278
    b L_800B4BF4
}
