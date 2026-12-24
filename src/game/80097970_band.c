
extern void fn_800340E4(...);
extern void fn_8004ABD4(...);

extern unsigned char lbl_803120C0[];
extern unsigned char BattleAnimState[];

asm void fn_80097970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, BattleAnimState@ha
    addi r3, r3, BattleAnimState@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x8a0
    bl fn_800340E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009799C(...) {
    nofralloc
    lis r3, lbl_803120C0@ha
    lwzu r4, lbl_803120C0@l(r3)
    li r0, -0x1
    cmplwi r4, 0x0
    beq L979c0
    lwz r4, 0x280(r4)
    cmplwi r4, 0x0
    beq L979c0
    stb r0, 0x16c(r4)
    L979c0:
    lwzu r4, 0x14(r3)
    cmplwi r4, 0x0
    beq L979dc
    lwz r4, 0x280(r4)
    cmplwi r4, 0x0
    beq L979dc
    stb r0, 0x16c(r4)
    L979dc:
    lwz r4, 0x14(r3)
    cmplwi r4, 0x0
    beqlr
    lwz r4, 0x280(r4)
    cmplwi r4, 0x0
    beqlr
    stb r0, 0x16c(r4)
    blr
}

asm void fn_800979FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803120C0@ha
    lis r3, BattleAnimState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, BattleAnimState@l
    stw r30, 0x18(r1)
    addi r30, r4, lbl_803120C0@l
    stw r29, 0x14(r1)
    li r29, 0x0
    L97a28:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L97a88
    lwz r0, 0x280(r3)
    cmplwi r0, 0x0
    beq L97a88
    cmplwi r3, 0x0
    bne L97a50
    li r3, 0x0
    b L97a60
    L97a50:
    lwzu r0, 0x28c(r3)
    cmplwi r0, 0x0
    bne L97a60
    li r3, 0x0
    L97a60:
    lwz r6, 0xca8(r31)
    li r0, 0x1
    srawi r5, r0, 31
    srwi r4, r6, 31
    subfc r0, r6, r0
    adde r4, r5, r4
    bl fn_8004ABD4
    lwz r4, 0x0(r30)
    lwz r4, 0x280(r4)
    stb r3, 0x16c(r4)
    L97a88:
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpwi r29, 0x3
    blt L97a28
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
