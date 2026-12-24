
extern void fn_8001D2C8(...);
extern void SetString(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800C9B6C(...);
extern void sprintf(...);
extern void strlen(...);

extern char lbl_80367878;
extern unsigned char lbl_802704F8[];
extern unsigned char BattleAnimState[];
extern int lbl_8036787C;

asm void fn_800CAF74(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x64(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1b0
    addi r5, r1, 0x8
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    stw r30, 0x58(r1)
    bl ConstructString
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq LCAFD4
    lwz r3, lbl_8036787C(r0)
    addi r30, r3, 0x268
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0xc
    bl SetString
    b LCB040
    LCAFD4:
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    addic. r3, r3, 0x56c
    beq LCB040
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LCB040
    beq LCAFFC
    lbz r30, 0x15(r4)
    b LCB000
    LCAFFC:
    li r30, 0x0
    LCB000:
    bl fn_8001D2C8
    lis r4, lbl_802704F8@ha
    clrlwi r5, r30, 24
    addi r4, r4, lbl_802704F8@l
    mr r6, r3
    addi r3, r1, 0x18
    addi r5, r5, 0x60
    addi r4, r4, 0x1b1
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x18
    bl strlen
    mr r5, r3
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    bl SetString
    LCB040:
    mr r3, r31
    addi r4, r1, 0xc
    bl fn_800C9B6C
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800CB070(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x64(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x1b0
    addi r5, r1, 0x8
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    stw r30, 0x58(r1)
    bl ConstructString
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq LCB0D0
    lwz r3, lbl_8036787C(r0)
    addi r30, r3, 0x100
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0xc
    bl SetString
    b LCB13C
    LCB0D0:
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    addic. r3, r3, 0x28c
    beq LCB13C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LCB13C
    beq LCB0F8
    lbz r30, 0x15(r4)
    b LCB0FC
    LCB0F8:
    li r30, 0x0
    LCB0FC:
    bl fn_8001D2C8
    lis r4, lbl_802704F8@ha
    clrlwi r5, r30, 24
    addi r4, r4, lbl_802704F8@l
    mr r6, r3
    addi r3, r1, 0x18
    addi r5, r5, 0x60
    addi r4, r4, 0x1b1
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x18
    bl strlen
    mr r5, r3
    addi r3, r1, 0xc
    addi r4, r1, 0x18
    bl SetString
    LCB13C:
    mr r3, r31
    addi r4, r1, 0xc
    bl fn_800C9B6C
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}