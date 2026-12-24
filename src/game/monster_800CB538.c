
extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void GetBMap(...);
extern void fn_80050AB8(...);
extern void fn_8005C144(...);
extern void fn_8005C82C(...);
extern void fn_8008CDE0(...);
extern void HeapAlloc(...);
extern void fn_800C8CB4(...);
extern void fn_800C8D58(...);
extern void FindTableRecord(...);
extern void fn_800C8EFC(...);
extern void fn_800C8F70(...);
extern void fn_800C908C(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800C9B6C(...);
extern void fn_800CA18C(...);
extern void fn_800CB65C(...);
extern void fn_800CB8A4(...);
extern void ConcatString(...);
extern void fn_800CBF24(...);
extern void fn_800D5948(...);
extern void fn_800D59CC(...);
extern void fn_800D5D04(...);
extern void fn_800DDAE0(...);
extern void fn_800DE4F0(...);
extern void fn_800DF67C(...);
extern void fn_800E4B44(...);
extern void fn_800E4B64(...);
extern void fn_800E4B84(...);
extern void fn_800E4BA4(...);
extern void fn_800E4D24(...);
extern void fn_800E4E3C(...);
extern void fn_800E4E5C(...);
extern void fn_800E56BC(...);
extern void fn_800E574C(...);
extern void fn_800E6418(...);
extern void fn_800E8154(...);
extern void fn_80165B14(...);
extern void fn_80165C84(...);
extern void fn_801985F0(...);
extern void fn_801985F8(...);
extern void fn_801992F8(...);
extern void fn_80199310(...);
extern void fn_80199318(...);
extern void fn_801CA1DC(...);
extern void strlen(...);
extern void strncpy(...);

extern unsigned char lbl_802704F8[];
extern unsigned char BattleAnimState[];
extern char lbl_80367878;
extern int lbl_8036787C;
extern int lbl_80368278;
extern int lbl_803682B8;

asm void fn_800CB5CC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr r30, r3
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq LCb604
    lwz r4, lbl_8036787C(r0)
    addi r5, r1, 0xc
    bl ConstructString
    b LCb644
    LCb604:
    lis r4, BattleAnimState@ha
    addi r3, r1, 0x10
    addi r4, r4, BattleAnimState@l
    addi r5, r1, 0x8
    lwz r4, 0x18c(r4)
    lwz r4, 0x0(r4)
    bl ConstructString
    mr r3, r30
    mr r4, r31
    addi r5, r1, 0x10
    addi r6, r31, 0x20
    addi r7, r31, 0x44
    bl fn_800CB65C
    addi r3, r1, 0x10
    li r4, -0x1
    bl DestroyString
    LCb644:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800CB65C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x0
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r4
    mr r4, r7
    stw r29, 0x44(r1)
    mr r29, r3
    addi r3, r30, 0x1e0
    stw r28, 0x40(r1)
    mr r28, r6
    stw r0, 0x30(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    stw r0, 0x20(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LCb72c
    mr r3, r29
    addi r4, r1, 0x20
    bl fn_800C9B6C
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    b LCb884
    LCb72c:
    lis r3, lbl_802704F8@ha
    mr r4, r31
    addi r5, r3, lbl_802704F8@l
    addi r3, r1, 0x14
    addi r5, r5, 0x1ba
    bl ConcatString
    mr r5, r28
    addi r3, r1, 0x8
    addi r4, r1, 0x14
    bl fn_800CB8A4
    addi r3, r1, 0x2c
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    addi r3, r30, 0x1e0
    addi r4, r1, 0x2c
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LCb800
    mr r3, r29
    addi r4, r1, 0x20
    bl fn_800C9B6C
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    b LCb884
    LCb800:
    mr r4, r31
    addi r3, r30, 0x1e0
    bl fn_800D59CC
    addi r4, r3, 0xc
    addi r3, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCb860
    li r3, 0x0
    bl fn_800056A0
    LCb860:
    mr r3, r29
    addi r4, r1, 0x20
    bl fn_800C9B6C
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    LCb884:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800CB8A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_800C9B6C
    mr r4, r31
    addi r3, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    mr r4, r3
    mr r3, r30
    bl fn_800C9B6C
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void ConcatString(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_800C9B6C
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_800C992C
    mr r4, r3
    mr r3, r30
    bl fn_800C9B6C
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800CB978(...) {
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
    lwz r3, 0x188(r3)
    lwz r30, 0x0(r3)
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x20
    bl SetString
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    lwz r3, 0x468(r3)
    lwz r30, 0x0(r3)
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x2c
    bl SetString
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    bl fn_80050AB8
    mr r30, r3
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x44
    bl SetString
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    addi r3, r3, 0x2e0
    bl fn_80050AB8
    mr r30, r3
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x50
    bl SetString
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    addi r29, r3, 0x5c0
    lwz r0, 0x840(r3)
    cmplwi r0, 0x0
    beq LCba8c
    lwz r3, 0x748(r3)
    lwz r30, 0x0(r3)
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x38
    bl SetString
    mr r3, r29
    bl fn_80050AB8
    mr r30, r3
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x5c
    bl SetString
    b LCbadc
    LCba8c:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x38
    addi r4, r4, 0x1b0
    bl SetString
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x5c
    addi r4, r4, 0x1b0
    bl SetString
    LCbadc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800CBAF8(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    cmplwi r5, 0x0
    stw r0, 0x104(r1)
    li r0, 0x0
    stmw r25, 0xe4(r1)
    mr r30, r3
    mr r31, r4
    stw r0, 0x98(r1)
    stw r0, 0x8c(r1)
    stw r0, 0x94(r1)
    stw r0, 0x9c(r1)
    stw r0, 0x98(r1)
    stw r0, 0x88(r1)
    stw r0, 0x90(r1)
    stw r0, 0x8c(r1)
    beq LCbb60
    mr r3, r5
    bl fn_801992F8
    mr r25, r3
    bl strlen
    mr r5, r3
    mr r4, r25
    addi r3, r1, 0x88
    bl SetString
    b LCbb88
    LCbb60:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x16f
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x88
    addi r4, r4, 0x16f
    bl SetString
    LCbb88:
    lis r3, lbl_802704F8@ha
    mr r5, r31
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x7c
    addi r4, r4, 0x1c7
    bl fn_800CBF24
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x70
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x7c
    addi r5, r5, 0x1cd
    bl ConcatString
    mr r5, r31
    addi r3, r1, 0x64
    addi r4, r1, 0x70
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x58
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x64
    addi r5, r5, 0x1cf
    bl ConcatString
    addi r3, r1, 0x4c
    addi r4, r1, 0x58
    addi r5, r1, 0x88
    bl fn_800CB8A4
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x40
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x4c
    addi r5, r5, 0x1d1
    bl ConcatString
    addi r3, r1, 0x94
    addi r4, r1, 0x40
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x40
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x4c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x58
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x64
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x70
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x7c
    li r4, -0x1
    bl DestroyString
    lwz r5, 0x94(r1)
    li r25, 0x0
    lwz r7, 0x198(r30)
    cmplw r5, r7
    bne LCbc94
    lwz r6, 0x1a0(r30)
    addi r3, r1, 0x94
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCbc94
    li r25, 0x1
    LCbc94:
    clrlwi. r0, r25, 24
    beq LCbcb8
    addi r3, r1, 0x88
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x94
    li r4, -0x1
    bl DestroyString
    b LCbf10
    LCbcb8:
    addi r3, r30, 0x198
    addi r4, r1, 0x94
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x94
    bl GetStringData
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne LCbd00
    addi r3, r1, 0x88
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x94
    li r4, -0x1
    bl DestroyString
    b LCbf10
    LCbd00:
    li r25, 0x0
    li r3, 0x60
    bl HeapAlloc
    mr. r28, r3
    beq LCbd44
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x34
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x1d6
    bl ConstructString
    mr r3, r28
    addi r4, r1, 0x94
    addi r5, r1, 0x34
    li r25, 0x1
    bl fn_800C91EC
    mr r28, r3
    LCbd44:
    extsb. r0, r25
    beq LCbd58
    addi r3, r1, 0x34
    li r4, -0x1
    bl DestroyString
    LCbd58:
    mr r3, r28
    li r4, 0x0
    bl fn_800C8F70
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1db
    bl ConstructString
    mr r4, r28
    addi r3, r1, 0xc0
    addi r5, r1, 0x28
    bl FindTableRecord
    lwz r26, 0xc0(r1)
    addi r3, r1, 0x28
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_802704F8@ha
    addi r25, r1, 0xa0
    addi r29, r3, lbl_802704F8@l
    li r27, 0x0
    b LCbee4
    LCbdb0:
    mr r3, r28
    bl fn_800C8EFC
    mr r4, r28
    addi r3, r1, 0xa0
    bl fn_800C8D58
    mr r3, r25
    bl strlen
    mr r5, r3
    mr r4, r25
    addi r3, r1, 0x94
    bl SetString
    li r0, 0x0
    addi r3, r29, 0x1c7
    stw r0, 0x14(r1)
    stw r0, 0x10(r1)
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    bl strlen
    mr r5, r3
    addi r3, r1, 0x10
    addi r4, r29, 0x1c7
    bl SetString
    addi r3, r29, 0x1b0
    bl strlen
    lwz r5, 0x0(r31)
    mr r7, r3
    mr r3, r31
    addi r6, r29, 0x1b0
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LCbe68
    lis r3, lbl_802704F8@ha
    mr r4, r31
    addi r5, r3, lbl_802704F8@l
    addi r3, r1, 0x1c
    addi r5, r5, 0x1cd
    bl ConcatString
    addi r3, r1, 0x10
    addi r4, r1, 0x1c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x1c
    li r4, -0x1
    bl DestroyString
    LCbe68:
    addi r3, r1, 0x10
    addi r4, r1, 0x94
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r29, 0x1d1
    bl strlen
    mr r5, r3
    addi r3, r1, 0x10
    addi r4, r29, 0x1d1
    bl fn_800C992C
    lwz r3, 0x4(r30)
    addi r4, r1, 0x10
    bl fn_800E8154
    addi r3, r1, 0x94
    bl GetStringData
    mr r5, r3
    lwz r3, 0x4(r30)
    addi r4, r29, 0x1df
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq LCbed4
    lwz r3, lbl_803682B8(r0)
    bl fn_801CA1DC
    LCbed4:
    addi r3, r1, 0x10
    li r4, -0x1
    bl DestroyString
    addi r27, r27, 0x1
    LCbee4:
    cmpw r27, r26
    blt LCbdb0
    mr r3, r28
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x88
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x94
    li r4, -0x1
    bl DestroyString
    LCbf10:
    lmw r25, 0xe4(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_800CBF24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    addi r5, r1, 0x8
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0xc
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    mr r4, r3
    mr r3, r30
    bl fn_800C9B6C
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800CBF90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_802704F8@ha
    stw r0, 0x34(r1)
    li r0, 0x0
    addi r6, r6, lbl_802704F8@l
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr r30, r3
    addi r3, r6, 0x1c7
    stw r29, 0x24(r1)
    mr r29, r5
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x14
    addi r4, r4, 0x1c7
    bl SetString
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x0(r29)
    mr r3, r29
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LCc060
    lis r3, lbl_802704F8@ha
    mr r4, r29
    addi r5, r3, lbl_802704F8@l
    addi r3, r1, 0x8
    addi r5, r5, 0x1cd
    bl ConcatString
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    LCc060:
    mr r4, r31
    addi r3, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1d1
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x14
    addi r4, r4, 0x1d1
    bl fn_800C992C
    lwz r3, 0x4(r30)
    addi r4, r1, 0x14
    bl fn_800E8154
    mr r3, r31
    bl GetStringData
    mr r5, r3
    lwz r3, 0x4(r30)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1df
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq LCc0e4
    lwz r3, lbl_803682B8(r0)
    bl fn_801CA1DC
    LCc0e4:
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800CC10C(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stmw r27, 0xec(r1)
    mr r30, r3
    mr r27, r4
    li r28, 0x0
    li r29, 0x0
    li r3, 0x60
    bl HeapAlloc
    mr. r31, r3
    beq LCc180
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1d6
    bl ConstructString
    mr r4, r27
    addi r3, r1, 0x50
    addi r5, r1, 0xc
    li r28, 0x1
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x50
    addi r5, r1, 0x5c
    li r29, 0x1
    bl fn_800C91EC
    mr r31, r3
    LCc180:
    extsb. r0, r29
    beq LCc194
    addi r3, r1, 0x50
    li r4, -0x1
    bl DestroyString
    LCc194:
    extsb. r0, r28
    beq LCc1a8
    addi r3, r1, 0x5c
    li r4, -0x1
    bl DestroyString
    LCc1a8:
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x78(r1)
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x44
    addi r5, r1, 0x8
    stw r0, 0x6c(r1)
    addi r4, r4, 0x1eb
    stw r0, 0x74(r1)
    stw r0, 0x7c(r1)
    stw r0, 0x78(r1)
    stw r0, 0x68(r1)
    stw r0, 0x70(r1)
    stw r0, 0x6c(r1)
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xa0
    addi r4, r4, lbl_802704F8@l
    li r5, 0x20
    addi r4, r4, 0x1f1
    bl strncpy
    lwz r12, 0xa0(r1)
    mr r3, r31
    lwz r11, 0xa4(r1)
    addi r4, r1, 0x44
    lwz r10, 0xa8(r1)
    addi r5, r1, 0xc0
    lwz r9, 0xac(r1)
    lwz r8, 0xb0(r1)
    lwz r7, 0xb4(r1)
    lwz r6, 0xb8(r1)
    lwz r0, 0xbc(r1)
    stw r12, 0xc0(r1)
    stw r11, 0xc4(r1)
    stw r10, 0xc8(r1)
    stw r9, 0xcc(r1)
    stw r8, 0xd0(r1)
    stw r7, 0xd4(r1)
    stw r6, 0xd8(r1)
    stw r0, 0xdc(r1)
    bl fn_800C908C
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_802704F8@ha
    addi r28, r1, 0x80
    addi r29, r3, lbl_802704F8@l
    b LCc390
    LCc268:
    mr r4, r31
    addi r3, r1, 0x38
    bl fn_800C8CB4
    addi r3, r1, 0x74
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    mr r4, r31
    addi r3, r1, 0x80
    bl fn_800C8D58
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x68
    bl SetString
    addi r3, r29, 0x1f9
    bl strlen
    mr r6, r3
    addi r3, r1, 0x68
    addi r4, r29, 0x1f9
    li r5, 0x0
    bl fn_800D5948
    mr r27, r3
    addis r0, r27, 0x1
    cmplwi r0, 0xffff
    beq LCc370
    mr r6, r27
    addi r3, r1, 0x2c
    addi r4, r1, 0x68
    li r5, 0x0
    bl fn_800D5D04
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x1ba
    bl fn_800CBF24
    addi r3, r1, 0x74
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x14
    addi r4, r1, 0x68
    addi r5, r27, 0x1
    li r6, 0x4
    bl fn_800D5D04
    addi r3, r1, 0x68
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    LCc370:
    addi r3, r30, 0x1e0
    addi r4, r1, 0x74
    bl fn_800D59CC
    addi r3, r3, 0xc
    addi r4, r1, 0x68
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    LCc390:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LCc268
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x68
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x74
    li r4, -0x1
    bl DestroyString
    lmw r27, 0xec(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_800CC3D8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    li r0, 0x0
    stmw r26, 0x98(r1)
    mr r30, r3
    mr r31, r4
    stw r0, 0x84(r1)
    stw r0, 0x78(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x80(r1)
    stw r0, 0x88(r1)
    stw r0, 0x84(r1)
    stw r0, 0x74(r1)
    stw r0, 0x7c(r1)
    stw r0, 0x78(r1)
    stw r0, 0x68(r1)
    stw r0, 0x70(r1)
    stw r0, 0x6c(r1)
    lwz r3, 0x80(r3)
    cmplwi r3, 0x0
    beq LCc464
    bl fn_80165B14
    cmpwi r3, 0x0
    beq LCc464
    addi r3, r1, 0x68
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x74
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x80
    li r4, -0x1
    bl DestroyString
    b LCc7d0
    LCc464:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq LCc490
    mulli r0, r31, 0xc
    lwz r4, 0x1dc(r30)
    addi r3, r1, 0x80
    li r5, 0x0
    add r4, r4, r0
    li r6, -0x1
    bl CopyStringRange
    b LCc4b4
    LCc490:
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    lwz r31, 0xcb4(r3)
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x80
    bl SetString
    LCc4b4:
    lwz r3, 0x4(r30)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x30f
    addi r5, r5, 0x315
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r30)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x31a
    addi r5, r5, 0x320
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x324
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x74
    addi r4, r4, 0x324
    bl SetString
    addi r3, r1, 0x74
    addi r4, r1, 0x80
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1cd
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x74
    addi r4, r4, 0x1cd
    bl fn_800C992C
    addi r3, r1, 0x74
    addi r4, r1, 0x80
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    li r29, 0x0
    li r3, 0x78
    bl HeapAlloc
    mr. r31, r3
    beq LCc5bc
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x1c
    addi r4, r4, 0x320
    bl ConstructString
    lwz r4, 0x4(r30)
    mr r3, r31
    addi r5, r1, 0x5c
    addi r6, r1, 0x74
    li r29, 0x1
    bl fn_800DE4F0
    mr r31, r3
    LCc5bc:
    extsb. r0, r29
    beq LCc5d0
    addi r3, r1, 0x5c
    li r4, -0x1
    bl DestroyString
    LCc5d0:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x329
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x50
    addi r5, r1, 0x74
    bl fn_800DDAE0
    addi r3, r1, 0x50
    li r4, -0x1
    bl DestroyString
    lwz r3, 0x4(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    li r29, 0x0
    li r28, 0x0
    li r27, 0x0
    li r26, 0x0
    li r3, 0x118
    bl HeapAlloc
    mr. r31, r3
    beq LCc6cc
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x32f
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x320
    li r29, 0x1
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x315
    li r28, 0x1
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x30f
    li r27, 0x1
    bl ConstructString
    lwz r4, 0x4(r30)
    mr r3, r31
    addi r5, r1, 0x20
    addi r6, r1, 0x2c
    addi r7, r1, 0x38
    addi r8, r1, 0x44
    li r26, 0x1
    bl fn_800E6418
    mr r31, r3
    LCc6cc:
    extsb. r0, r26
    beq LCc6e0
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    LCc6e0:
    extsb. r0, r27
    beq LCc6f4
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    LCc6f4:
    extsb. r0, r28
    beq LCc708
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    LCc708:
    extsb. r0, r29
    beq LCc71c
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    LCc71c:
    mr r3, r31
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r31)
    lfs f1, 0x24(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x28(r4)
    lfs f3, 0x2c(r4)
    mtctr r12
    bctrl
    lwz r4, lbl_80368278(r0)
    lis r3, lbl_802704F8@ha
    addi r5, r3, lbl_802704F8@l
    mr r3, r31
    lfs f1, 0x30(r4)
    addi r4, r5, 0x329
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    mr r3, r31
    bl fn_800E4E3C
    mr r3, r31
    bl fn_800E4B64
    lwz r3, 0x4(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    bl GetBMap
    mr. r30, r3
    beq LCc7ac
    mr r3, r31
    bl fn_800E56BC
    stw r3, 0x34(r30)
    LCc7ac:
    addi r3, r1, 0x68
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x74
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x80
    li r4, -0x1
    bl DestroyString
    LCc7d0:
    lmw r26, 0x98(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800CC7E4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_802704F8@ha
    stw r0, 0x54(r1)
    li r0, 0x0
    addi r5, r5, lbl_802704F8@l
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    mr r30, r4
    addi r4, r5, 0x337
    addi r5, r5, 0x345
    stw r29, 0x44(r1)
    stw r0, 0x34(r1)
    stw r0, 0x28(r1)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    lwz r3, 0x4(r3)
    lwz r12, 0x10(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x324
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x30
    addi r4, r4, 0x324
    bl SetString
    mr r4, r30
    addi r3, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1cd
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x30
    addi r4, r4, 0x1cd
    bl fn_800C992C
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x30
    addi r5, r5, 0x348
    bl ConcatString
    addi r3, r1, 0x24
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x24
    bl GetStringData
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne LCc92c
    li r0, 0x0
    li r3, 0x0
    stw r0, 0x80(r31)
    bl fn_800056A0
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x30
    li r4, -0x1
    bl DestroyString
    b LCc9bc
    LCc92c:
    li r29, 0x0
    li r3, 0x54
    bl HeapAlloc
    mr. r30, r3
    beq LCc974
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x345
    bl ConstructString
    lwz r4, 0x4(r31)
    mr r3, r30
    addi r5, r1, 0xc
    addi r6, r1, 0x30
    li r29, 0x1
    bl fn_80165C84
    mr r30, r3
    LCc974:
    extsb. r0, r29
    stw r30, 0x80(r31)
    beq LCc98c
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    LCc98c:
    lwz r3, 0x4(r31)
    lwz r4, 0x80(r31)
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x30
    li r4, -0x1
    bl DestroyString
    LCc9bc:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800CC9D8(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r27, 0xac(r1)
    mr r30, r3
    mr r29, r4
    li r28, 0x0
    li r27, 0x0
    li r3, 0x60
    bl HeapAlloc
    mr. r31, r3
    beq LCca4c
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x1d6
    bl ConstructString
    mr r4, r29
    addi r3, r1, 0x20
    addi r5, r1, 0xc
    li r28, 0x1
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x20
    addi r5, r1, 0x2c
    li r27, 0x1
    bl fn_800C91EC
    mr r31, r3
    LCca4c:
    extsb. r0, r27
    beq LCca60
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    LCca60:
    extsb. r0, r28
    beq LCca74
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    LCca74:
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x3c(r1)
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x14
    addi r5, r1, 0x8
    stw r0, 0x38(r1)
    addi r4, r4, 0x1eb
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x64
    addi r4, r4, lbl_802704F8@l
    li r5, 0x20
    addi r4, r4, 0x34f
    bl strncpy
    lwz r12, 0x64(r1)
    mr r3, r31
    lwz r11, 0x68(r1)
    addi r4, r1, 0x14
    lwz r10, 0x6c(r1)
    addi r5, r1, 0x84
    lwz r9, 0x70(r1)
    lwz r8, 0x74(r1)
    lwz r7, 0x78(r1)
    lwz r6, 0x7c(r1)
    lwz r0, 0x80(r1)
    stw r12, 0x84(r1)
    stw r11, 0x88(r1)
    stw r10, 0x8c(r1)
    stw r9, 0x90(r1)
    stw r8, 0x94(r1)
    stw r7, 0x98(r1)
    stw r6, 0x9c(r1)
    stw r0, 0xa0(r1)
    bl fn_800C908C
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    addi r29, r1, 0x44
    b LCcb60
    LCcb1c:
    mr r4, r31
    addi r3, r1, 0x44
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x38
    bl SetString
    lwz r0, 0x1c0(r30)
    addi r3, r30, 0x1bc
    lwz r4, 0x1c4(r30)
    addi r6, r1, 0x38
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LCcb60:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LCcb1c
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    lmw r27, 0xac(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_800CCB9C(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stmw r27, 0x13c(r1)
    mr r30, r3
    mr r29, r4
    li r28, 0x0
    li r27, 0x0
    li r3, 0x60
    bl HeapAlloc
    mr. r31, r3
    beq LCcc10
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x54
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x1d6
    bl ConstructString
    mr r4, r29
    addi r3, r1, 0x48
    addi r5, r1, 0x10
    li r28, 0x1
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0x48
    addi r5, r1, 0x54
    li r27, 0x1
    bl fn_800C91EC
    mr r31, r3
    LCcc10:
    extsb. r0, r27
    beq LCcc24
    addi r3, r1, 0x48
    li r4, -0x1
    bl DestroyString
    LCcc24:
    extsb. r0, r28
    beq LCcc38
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    LCcc38:
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x70(r1)
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x3c
    addi r5, r1, 0xc
    stw r0, 0x64(r1)
    addi r4, r4, 0x1eb
    stw r0, 0x6c(r1)
    stw r0, 0x74(r1)
    stw r0, 0x70(r1)
    stw r0, 0x60(r1)
    stw r0, 0x68(r1)
    stw r0, 0x64(r1)
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xf8
    addi r4, r4, lbl_802704F8@l
    li r5, 0x20
    addi r4, r4, 0x359
    bl strncpy
    lwz r12, 0xf8(r1)
    mr r3, r31
    lwz r11, 0xfc(r1)
    addi r4, r1, 0x3c
    lwz r10, 0x100(r1)
    addi r5, r1, 0x118
    lwz r9, 0x104(r1)
    lwz r8, 0x108(r1)
    lwz r7, 0x10c(r1)
    lwz r6, 0x110(r1)
    lwz r0, 0x114(r1)
    stw r12, 0x118(r1)
    stw r11, 0x11c(r1)
    stw r10, 0x120(r1)
    stw r9, 0x124(r1)
    stw r8, 0x128(r1)
    stw r7, 0x12c(r1)
    stw r6, 0x130(r1)
    stw r0, 0x134(r1)
    bl fn_800C908C
    addi r3, r1, 0x3c
    li r4, -0x1
    bl DestroyString
    addi r29, r1, 0xd8
    b LCcd60
    LCccf0:
    mr r4, r31
    addi r3, r1, 0x30
    bl fn_800C8CB4
    addi r3, r1, 0x6c
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x30
    li r4, -0x1
    bl DestroyString
    mr r4, r31
    addi r3, r1, 0xd8
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x60
    bl SetString
    lwz r0, 0x1cc(r30)
    addi r3, r30, 0x1c8
    lwz r4, 0x1d0(r30)
    addi r6, r1, 0x60
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LCcd60:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LCccf0
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1eb
    bl ConstructString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x98
    addi r4, r4, lbl_802704F8@l
    li r5, 0x20
    addi r4, r4, 0x365
    bl strncpy
    lwz r12, 0x98(r1)
    mr r3, r31
    lwz r11, 0x9c(r1)
    addi r4, r1, 0x24
    lwz r10, 0xa0(r1)
    addi r5, r1, 0xb8
    lwz r9, 0xa4(r1)
    lwz r8, 0xa8(r1)
    lwz r7, 0xac(r1)
    lwz r6, 0xb0(r1)
    lwz r0, 0xb4(r1)
    stw r12, 0xb8(r1)
    stw r11, 0xbc(r1)
    stw r10, 0xc0(r1)
    stw r9, 0xc4(r1)
    stw r8, 0xc8(r1)
    stw r7, 0xcc(r1)
    stw r6, 0xd0(r1)
    stw r0, 0xd4(r1)
    bl fn_800C908C
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    addi r29, r1, 0x78
    b LCce74
    LCce04:
    mr r4, r31
    addi r3, r1, 0x18
    bl fn_800C8CB4
    addi r3, r1, 0x6c
    addi r4, r1, 0x18
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    mr r4, r31
    addi r3, r1, 0x78
    bl fn_800C8D58
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x60
    bl SetString
    lwz r0, 0x1d8(r30)
    addi r3, r30, 0x1d4
    lwz r4, 0x1dc(r30)
    addi r6, r1, 0x60
    mulli r0, r0, 0xc
    li r5, 0x1
    add r4, r4, r0
    bl fn_800CA18C
    LCce74:
    mr r3, r31
    bl fn_800C8EFC
    clrlwi. r0, r3, 24
    bne LCce04
    mr r3, r31
    li r4, 0x1
    bl fn_800C9120
    addi r3, r1, 0x60
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x6c
    li r4, -0x1
    bl DestroyString
    lmw r27, 0x13c(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_800CCEBC(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    li r0, 0x0
    stw r31, 0xfc(r1)
    mr r31, r5
    stw r30, 0xf8(r1)
    mr r30, r3
    stw r29, 0xf4(r1)
    mr r29, r6
    stw r28, 0xf0(r1)
    mr. r28, r4
    stw r0, 0xe0(r1)
    stw r0, 0xdc(r1)
    stw r0, 0xe4(r1)
    stw r0, 0xe0(r1)
    bne LCcf14
    addi r3, r1, 0xdc
    li r4, -0x1
    bl DestroyString
    li r3, 0x0
    b LCd51c
    LCcf14:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x36d
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0xdc
    addi r4, r4, 0x36d
    bl SetString
    mr r4, r28
    addi r3, r1, 0xd0
    addi r5, r1, 0x18
    bl ConstructString
    addi r3, r1, 0xdc
    addi r4, r1, 0xd0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0xd0
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1d1
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0xdc
    addi r4, r4, 0x1d1
    bl fn_800C992C
    addi r3, r1, 0xdc
    bl GetStringData
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    bne LCcfe0
    addi r3, r1, 0xdc
    bl GetStringData
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    mr r4, r3
    addi r3, r5, 0x372
    crxor 6, 6, 6
    bl fn_800056CC
    addi r3, r1, 0xdc
    li r4, -0x1
    bl DestroyString
    li r3, 0x0
    b LCd51c
    LCcfe0:
    lwz r3, 0x4(r30)
    addi r4, r1, 0xdc
    bl fn_800E8154
    lwz r3, 0x4(r30)
    lis r4, lbl_802704F8@ha
    addi r4, r4, lbl_802704F8@l
    mr r5, r28
    lwz r12, 0x10(r3)
    addi r4, r4, 0x399
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r4, r31
    mr r31, r3
    addi r3, r1, 0xc4
    addi r5, r1, 0x14
    bl ConstructString
    mr r3, r31
    addi r4, r1, 0xc4
    bl fn_800DF67C
    addi r3, r1, 0xc4
    li r4, -0x1
    bl DestroyString
    lwz r4, 0x228(r30)
    mr r3, r31
    bl fn_801985F8
    mr r3, r31
    mr r4, r29
    bl fn_801985F0
    lbz r0, 0x186(r30)
    cmplwi r0, 0x0
    beq LCd068
    mr r3, r31
    bl fn_800E4E5C
    LCd068:
    mr r3, r31
    bl fn_800E4D24
    mr r3, r31
    li r4, 0xff
    bl fn_800E4BA4
    mr r3, r31
    bl fn_800E4B84
    mr r3, r31
    bl fn_800E4B44
    mr r3, r31
    bl fn_80199310
    cmpwi r3, 0x4
    bne LCd4e4
    lwz r0, 0x34c(r30)
    cmplwi r0, 0x0
    bne LCd1ac
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xb8
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x3a0
    bl ConstructString
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x50(r1)
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x58
    addi r5, r1, 0xb8
    stw r0, 0x4c(r1)
    addi r4, r4, 0x1c7
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    bl fn_800CBF24
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x64
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x58
    addi r5, r5, 0x3a6
    bl ConcatString
    addi r3, r1, 0x4c
    addi r4, r1, 0x64
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x64
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x58
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x4c
    bl GetStringData
    bl fn_8005C144
    clrlwi r0, r3, 16
    cmplwi r0, 0x8000
    beq LCd16c
    addi r3, r1, 0x4c
    bl GetStringData
    li r4, 0x8
    bl fn_8005C82C
    mr r28, r3
    addi r3, r1, 0x4c
    li r4, -0x1
    bl DestroyString
    b LCd19c
    LCd16c:
    addi r3, r1, 0x4c
    bl GetStringData
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    mr r4, r3
    addi r3, r5, 0x3af
    crxor 6, 6, 6
    bl fn_800056CC
    addi r3, r1, 0x4c
    li r4, -0x1
    bl DestroyString
    li r28, 0x0
    LCd19c:
    stw r28, 0x34c(r30)
    addi r3, r1, 0xb8
    li r4, -0x1
    bl DestroyString
    LCd1ac:
    mr r4, r31
    addi r3, r1, 0xac
    bl fn_80199318
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0xa0
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0xac
    addi r5, r5, 0x3c6
    bl ConcatString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x94
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x3a0
    bl ConstructString
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x38(r1)
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1c7
    stw r0, 0x34(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x34
    addi r4, r4, 0x1c7
    bl SetString
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x94(r1)
    addi r3, r1, 0x94
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LCd294
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x40
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x94
    addi r5, r5, 0x1cd
    bl ConcatString
    addi r3, r1, 0x34
    addi r4, r1, 0x40
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x40
    li r4, -0x1
    bl DestroyString
    LCd294:
    addi r3, r1, 0x34
    addi r4, r1, 0xa0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1d1
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x34
    addi r4, r4, 0x1d1
    bl fn_800C992C
    lwz r3, 0x4(r30)
    addi r4, r1, 0x34
    bl fn_800E8154
    addi r3, r1, 0xa0
    bl GetStringData
    mr r5, r3
    lwz r3, 0x4(r30)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1df
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq LCd318
    lwz r3, lbl_803682B8(r0)
    bl fn_801CA1DC
    LCd318:
    addi r3, r1, 0x34
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x94
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0xa0
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0xac
    li r4, -0x1
    bl DestroyString
    mr r4, r31
    addi r3, r1, 0x88
    bl fn_80199318
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x7c
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x88
    addi r5, r5, 0x3cb
    bl ConcatString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x70
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x3a0
    bl ConstructString
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x20(r1)
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1c7
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x1c
    addi r4, r4, 0x1c7
    bl SetString
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x70(r1)
    addi r3, r1, 0x70
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LCd430
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x28
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x70
    addi r5, r5, 0x1cd
    bl ConcatString
    addi r3, r1, 0x1c
    addi r4, r1, 0x28
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x28
    li r4, -0x1
    bl DestroyString
    LCd430:
    addi r3, r1, 0x1c
    addi r4, r1, 0x7c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1d1
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x1c
    addi r4, r4, 0x1d1
    bl fn_800C992C
    lwz r3, 0x4(r30)
    addi r4, r1, 0x1c
    bl fn_800E8154
    addi r3, r1, 0x7c
    bl GetStringData
    mr r5, r3
    lwz r3, 0x4(r30)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1df
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq LCd4b4
    lwz r3, lbl_803682B8(r0)
    bl fn_801CA1DC
    LCd4b4:
    addi r3, r1, 0x1c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x70
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x7c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x88
    li r4, -0x1
    bl DestroyString
    LCd4e4:
    cmplwi r29, 0x0
    beq LCd50c
    mr r3, r31
    bl fn_800E56BC
    cmplwi r3, 0x0
    beq LCd50c
    mr r3, r31
    bl fn_800E56BC
    mr r4, r29
    bl fn_8008CDE0
    LCd50c:
    addi r3, r1, 0xdc
    li r4, -0x1
    bl DestroyString
    mr r3, r31
    LCd51c:
    lwz r0, 0x104(r1)
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    lwz r29, 0xf4(r1)
    lwz r28, 0xf0(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}
