
extern void fn_801044E0(...);
extern void HasSkill(...);
extern void fn_8019C8A4(...);
extern void fn_801A4714(...);
extern void fn_801A75DC(...);
extern unsigned char BMapMenuState[];
extern unsigned char BattleAnimState[];
extern char lbl_80367289;

asm void fn_800A65D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl HasSkill
    clrlwi. r0, r3, 24
    bne LA6604
    li r3, 0x0
    b LA661C
    LA6604:
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl HasSkill
    clrlwi r0, r3, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    LA661C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6630(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    lis r5, BattleAnimState@ha
    stw r0, 0x14(r1)
    addi r4, r4, BMapMenuState@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, BattleAnimState@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    bl fn_801A75DC
    lis r3, BMapMenuState@ha
    lis r5, BattleAnimState@ha
    addi r4, r3, BMapMenuState@l
    lbz r4, 0xa(r4)
    addi r3, r5, BattleAnimState@l
    bl fn_801A4714
    lis r3, BattleAnimState@ha
    li r4, 0x4
    addi r5, r3, BattleAnimState@l
    mr r3, r31
    lbz r0, 0x1a6(r5)
    rlwimi r0, r4, 2, 27, 29
    li r4, 0x0
    stb r0, 0x1a6(r5)
    bl fn_8019C8A4
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A66B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x14(r1)
    lbz r3, lbl_80367289(r0)
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne LA66EC
    li r4, 0x0
    LA66EC:
    clrlwi. r0, r4, 24
    bne LA66FC
    li r3, 0x0
    b LA6710
    LA66FC:
    lis r3, BMapMenuState@ha
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1a4
    bl fn_801044E0
    LA6710:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
