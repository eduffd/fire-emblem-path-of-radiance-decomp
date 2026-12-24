
extern void fn_8000D864(...);
extern void fn_8000D910(...);
extern void DestroyItemFlags(...);
extern void fn_8001C690(...);
extern void fn_8001D070(...);
extern void fn_8001D2C8(...);
extern void GetItemSlotByIndex(...);
extern void fn_8007386C(...);
extern void HasSkill(...);
extern void fn_801A4624(...);
extern void fn_801A46BC(...);
extern void fn_801B79A0(...);
extern void snprintf(...);

extern unsigned char lbl_80268E40[];
extern unsigned char BattleAnimState[];

asm void fn_80026BD0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r4, BattleAnimState@ha
    stw r0, 0xa4(r1)
    addi r4, r4, BattleAnimState@l
    addi r5, r4, 0x2e0
    stmw r27, 0x8c(r1)
    mr r30, r3
    li r31, 0x0
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L26c08
    mr r31, r4
L26c08:
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    lwz r0, 0xcac(r3)
    andi. r0, r0, 0x5
    bne L26c30
    lwz r3, 0x190(r5)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L26c30
    mr r31, r5
L26c30:
    cmplwi r31, 0x0
    beq L26c50
    lbz r0, 0x1a8(r31)
    extsb. r0, r0
    beq L26c50
    lbz r0, 0x2c7(r31)
    cmplwi r0, 0x0
    bne L26c58
L26c50:
    li r3, 0x0
    b L26d10
L26c58:
    addic. r28, r31, 0x28c
    beq L26c6c
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    bne L26c74
L26c6c:
    li r3, 0x0
    b L26d10
L26c74:
    beq L26c80
    lbz r27, 0x15(r3)
    b L26c84
L26c80:
    li r27, 0x0
L26c84:
    mr r3, r28
    bl fn_8001D2C8
    mr r29, r3
    mr r3, r28
    li r4, 0x1
    bl fn_8001D070
    lis r4, lbl_80268E40@ha
    mr r6, r3
    addi r5, r4, lbl_80268E40@l
    mr r7, r29
    clrlwi r4, r27, 24
    addi r3, r1, 0x8
    addi r8, r4, 0x60
    addi r5, r5, 0x1ea
    li r4, 0x80
    crxor 6, 6, 6
    bl snprintf
    addi r4, r1, 0x8
    li r3, 0x0
    bl fn_8000D864
    addi r3, r31, 0x1bc
    li r4, 0x1
    bl HasSkill
    lis r4, lbl_80268E40@ha
    addi r5, r4, lbl_80268E40@l
    mr r4, r3
    addi r3, r5, 0x1f5
    bl fn_8000D910
    lis r4, lbl_80268E40@ha
    mr r5, r30
    addi r4, r4, lbl_80268E40@l
    li r6, 0x0
    addi r4, r4, 0x200
    bl fn_801B79A0
    li r3, 0x1
L26d10:
    lmw r27, 0x8c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80026D24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, BattleAnimState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, BattleAnimState@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 23, 23
    beq L26d60
    li r3, 0x0
    b L26e0c
L26d60:
    bl fn_801A4624
    mr. r30, r3
    bne L26d74
    li r3, 0x0
    b L26e0c
L26d74:
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L26d8c
    li r3, 0x0
    b L26e0c
L26d8c:
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    bl fn_801A46BC
    li r28, 0x0
    mr r29, r3
L26da0:
    mr r3, r29
    mr r4, r28
    bl GetItemSlotByIndex
    cmplwi r3, 0x0
    beq L26dfc
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L26dfc
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    beq L26dfc
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8001C690
    lwz r3, 0x280(r30)
    mr r5, r31
    addi r4, r1, 0x8
    bl fn_8007386C
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyItemFlags
    li r3, 0x1
    b L26e0c
L26dfc:
    addi r28, r28, 0x1
    cmpwi r28, 0x8
    blt L26da0
    li r3, 0x0
L26e0c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}