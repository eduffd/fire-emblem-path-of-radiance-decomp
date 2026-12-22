extern void fn_802341E0(...);
extern void fn_802341F0(...);
extern void fn_802341FC(...);
extern void fn_80234280(...);
extern void fn_8023433C(...);
extern void fn_80230D38(...);
extern void fn_80233230(...);
extern void fn_80233240(...);
extern unsigned char lbl_8034B280;

asm void fn_802341E0(...) {
    nofralloc
    lis r3, lbl_8034B280@ha
    addi r3, r3, lbl_8034B280@l
    lbz r3, 0x0(r3)
    blr
}

asm void fn_802341F0(...) {
    nofralloc
    lis r4, lbl_8034B280@ha
    stb r3, lbl_8034B280@l(r4)
    blr
}

asm void fn_802341FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80230D38
    cmpwi r3, 0x0
    bne L_80234224
    li r3, 0x1
    b L_8023426C
    L_80234224:
    mr r4, r31
    li r3, 0xd3
    bl fn_80233240
    clrlwi r0, r3, 24
    cmpwi r0, 0x1
    beq L_80234268
    bge L_8023424C
    cmpwi r0, 0x0
    bge L_80234258
    b L_80234268
    L_8023424C:
    cmpwi r0, 0x3
    bge L_80234268
    b L_80234260
    L_80234258:
    li r3, 0x0
    b L_8023426C
    L_80234260:
    li r3, 0x2
    b L_8023426C
    L_80234268:
    li r3, 0x1
    L_8023426C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80234280(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_802341E0
    clrlwi. r0, r3, 24
    bne L_802342B0
    li r3, 0x1
    b L_80234324
    L_802342B0:
    bl fn_80230D38
    cmpwi r3, 0x0
    bne L_802342C4
    li r3, 0x1
    b L_80234324
    L_802342C4:
    lwz r0, 0x0(r31)
    mr r6, r30
    addi r5, r1, 0x8
    li r3, 0xd0
    stw r0, 0x8(r1)
    li r4, 0x1
    bl fn_80233230
    clrlwi r0, r3, 24
    lwz r3, 0x8(r1)
    cmpwi r0, 0x1
    stw r3, 0x0(r31)
    beq L_80234320
    bge L_80234304
    cmpwi r0, 0x0
    bge L_80234310
    b L_80234320
    L_80234304:
    cmpwi r0, 0x3
    bge L_80234320
    b L_80234318
    L_80234310:
    li r3, 0x0
    b L_80234324
    L_80234318:
    li r3, 0x2
    b L_80234324
    L_80234320:
    li r3, 0x1
    L_80234324:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023433C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_802341E0
    clrlwi. r0, r3, 24
    bne L_8023436C
    li r3, 0x1
    b L_802343E0
    L_8023436C:
    bl fn_80230D38
    cmpwi r3, 0x0
    bne L_80234380
    li r3, 0x1
    b L_802343E0
    L_80234380:
    lwz r0, 0x0(r31)
    mr r6, r30
    addi r5, r1, 0x8
    li r3, 0xd1
    stw r0, 0x8(r1)
    li r4, 0x0
    bl fn_80233230
    clrlwi r0, r3, 24
    lwz r3, 0x8(r1)
    cmpwi r0, 0x1
    stw r3, 0x0(r31)
    beq L_802343DC
    bge L_802343C0
    cmpwi r0, 0x0
    bge L_802343CC
    b L_802343DC
    L_802343C0:
    cmpwi r0, 0x3
    bge L_802343DC
    b L_802343D4
    L_802343CC:
    li r3, 0x0
    b L_802343E0
    L_802343D4:
    li r3, 0x2
    b L_802343E0
    L_802343DC:
    li r3, 0x1
    L_802343E0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
