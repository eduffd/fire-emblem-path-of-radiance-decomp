extern void fn_800D71C8(...);
extern unsigned char __files;
extern void fn_800C48D4(...);
extern void fn_800D72D0(...);
extern void fn_800D7468(...);
extern void fn_80235CC8(...);
extern void fn_8023ADA8(...);
extern unsigned char lbl_802797A8;

asm void fn_800D71C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, -0x2
    stmw r26, 0x8(r1)
    mr r29, r3
    mr r30, r4
    mr r26, r5
    mr r31, r6
    mr r27, r7
    lwz r3, 0x0(r3)
    cmplw r3, r0
    ble L_800D7220
    lis r4, __files@ha
    lis r3, lbl_802797A8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802797A8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0xa4a
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_800D7220:
    li r3, 0x24
    bl fn_800C48D4
    mr. r28, r3
    bne L_800D7254
    lis r4, __files@ha
    lis r3, lbl_802797A8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802797A8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x990
    crclr 6
    bl fn_8023ADA8
    bl fn_80235CC8
    L_800D7254:
    mr r3, r29
    mr r5, r27
    addi r4, r28, 0xc
    bl fn_800D72D0
    li r3, 0x0
    clrlwi. r0, r26, 24
    stw r3, 0x4(r28)
    stw r3, 0x0(r28)
    lwz r0, 0x8(r28)
    clrlwi r0, r0, 31
    or r0, r30, r0
    stw r0, 0x8(r28)
    beq L_800D7290
    stw r28, 0x0(r30)
    b L_800D7294
    L_800D7290:
    stw r28, 0x4(r30)
    L_800D7294:
    lwz r4, 0x0(r29)
    mr r3, r28
    addi r0, r4, 0x1
    stw r0, 0x0(r29)
    lwz r4, 0x4(r29)
    bl fn_800D7468
    clrlwi. r0, r31, 24
    beq L_800D72B8
    stw r28, 0xc(r29)
    L_800D72B8:
    mr r3, r28
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
