
extern void fn_8002F740(...);
extern void fn_8002FC64(...);
extern void fn_801848D8(...);
extern void fn_80184A00(...);
extern void fn_801A6F34(...);
extern void fn_801A7528(...);
extern void fn_801A7794(...);
extern unsigned char BMapMenuState[];
extern unsigned char BattleAnimState[];

asm void fn_80032DB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    beq L32E24
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L32E24
    bl fn_8002F740
    cmplwi r3, 0x0
    beq L32E24
    mr r3, r30
    addi r4, r1, 0x10
    lwz r12, 0x4(r30)
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r3, 0x40(r31)
    bl fn_8002F740
    lwz r4, 0x10(r1)
    lwz r5, 0xc(r1)
    lwz r6, 0x8(r1)
    bl fn_8002FC64
    L32E24:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80032E3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, BMapMenuState@ha
    li r7, 0x0
    stw r0, 0x24(r1)
    addi r6, r5, BMapMenuState@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r4, 0x3e(r4)
    lbz r5, 0x3f(r30)
    lwz r3, 0x0(r6)
    extsb r4, r4
    extsb r5, r5
    li r6, 0x8
    bl fn_801848D8
    lwz r31, 0x40(r30)
    cmplwi r31, 0x0
    beq L32F34
    mr r3, r31
    bl fn_8002F740
    cmplwi r3, 0x0
    beq L32F34
    lis r4, BMapMenuState@ha
    mr r3, r31
    lwz r30, BMapMenuState@l(r4)
    bl fn_8002F740
    mr r4, r30
    li r5, 0x8
    li r6, 0x0
    bl fn_80184A00
    lis r4, BMapMenuState@ha
    mr r3, r31
    lwz r30, BMapMenuState@l(r4)
    bl fn_8002F740
    lis r4, BattleAnimState@ha
    mr r5, r3
    addi r3, r4, BattleAnimState@l
    mr r4, r30
    bl fn_801A7794
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lis r5, BattleAnimState@ha
    mr r4, r3
    addi r3, r5, BattleAnimState@l
    bl fn_801A7528
    lis r3, BMapMenuState@ha
    lis r5, BattleAnimState@ha
    addi r3, r3, BMapMenuState@l
    li r4, 0xf
    lbz r0, 0x8(r3)
    addi r3, r5, BattleAnimState@l
    cmplwi r0, 0x15
    bne L32F2C
    li r4, 0x15
    L32F2C:
    clrlwi r4, r4, 24
    bl fn_801A6F34
    L32F34:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
