
extern void fn_800DF6A8(...);

asm void fn_800E3F60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    bne LE3F88
    li r3, 0x0
    b LE4064
    LE3F88:
    lwz r0, 0xa0(r27)
    cmplwi r0, 0x0
    beq LE4060
    li r28, 0x0
    b LE4040
    LE3F9C:
    cmplwi r3, 0x0
    beq LE3FAC
    lwz r0, 0x4(r3)
    b LE3FB0
    LE3FAC:
    li r0, 0x0
    LE3FB0:
    cmpw r28, r0
    bge LE3FD4
    lwz r12, 0x10(r3)
    mr r4, r28
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    mr r31, r3
    b LE3FD8
    LE3FD4:
    li r31, 0x0
    LE3FD8:
    lwz r29, 0x90(r27)
    mr r3, r31
    lwz r30, 0x8c(r27)
    bl fn_800DF6A8
    clrlwi. r0, r3, 24
    bne LE3FF8
    li r0, 0x0
    b LE402C
    LE3FF8:
    lwz r0, 0x84(r31)
    cmpw r30, r0
    beq LE400C
    cmpwi r0, -0x1
    bne LE4028
    LE400C:
    lwz r0, 0x88(r31)
    cmpw r29, r0
    beq LE4020
    cmpwi r0, -0x1
    bne LE4028
    LE4020:
    li r0, 0x1
    b LE402C
    LE4028:
    li r0, 0x0
    LE402C:
    clrlwi. r0, r0, 24
    beq LE403C
    mr r3, r31
    b LE4064
    LE403C:
    addi r28, r28, 0x1
    LE4040:
    lwz r3, 0xa0(r27)
    cmplwi r3, 0x0
    beq LE4054
    lwz r0, 0x4(r3)
    b LE4058
    LE4054:
    li r0, 0x0
    LE4058:
    cmpw r28, r0
    blt LE3F9C
    LE4060:
    mr r3, r27
    LE4064:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E4078(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x71(r3)
    cmplwi r0, 0x0
    beq LE40B8
    li r3, 0x0
    li r0, 0x1
    stb r3, 0x71(r29)
    stb r0, 0x72(r29)
    LE40B8:
    mr r3, r29
    mr r4, r30
    lwz r12, 0x40(r29)
    mr r5, r31
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r12, 0xa4(r29)
    cmplwi r12, 0x0
    beq LE40F4
    mr r3, r29
    mr r4, r30
    mr r5, r31
    mtctr r12
    bctrl
    LE40F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E4110(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x1
    stw r0, 0x14(r1)
    li r0, 0x0
    stb r6, 0x71(r3)
    stb r0, 0x72(r3)
    stw r4, 0x74(r3)
    stw r5, 0x78(r3)
    lwz r0, 0x58(r3)
    stw r0, 0x7c(r3)
    lwz r0, 0x5c(r3)
    stw r0, 0x80(r3)
    lwz r12, 0x40(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}