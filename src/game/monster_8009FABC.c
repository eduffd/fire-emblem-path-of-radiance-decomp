
extern void BuildMenuItems(...);
extern void fn_800AA794(...);
extern void fn_80105C5C(...);
extern void fn_80105CEC(...);
extern int lbl_803675E4;

asm void fn_8009FABC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r5
    bl fn_800AA794
    lbz r27, 0x3a(r27)
    mr r30, r3
    bl fn_800AA794
    li r28, 0x0
    mr r31, r3
    mr r29, r28
    LFAEC:
    addi r3, r31, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq LFB10
    cmpw r28, r27
    bne LFB0C
    b LFB20
    LFB0C:
    addi r28, r28, 0x1
    LFB10:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt LFAEC
    li r3, 0x0
    LFB20:
    cmplwi r3, 0x0
    beq LFB34
    lbz r4, 0x18(r3)
    addi r3, r30, 0x1bc
    bl fn_80105CEC
    LFB34:
    lmw r27, 0xc(r1)
    li r3, 0x0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009FB4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r4
    mr r28, r5
    bl fn_800AA794
    lbz r28, 0x3a(r28)
    bl fn_800AA794
    li r29, 0x0
    mr r31, r3
    mr r30, r29
    LFB7C:
    addi r3, r31, 0x1bc
    clrlwi r4, r30, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq LFBA0
    cmpw r29, r28
    bne LFB9C
    b LFBB0
    LFB9C:
    addi r29, r29, 0x1
    LFBA0:
    addi r30, r30, 0x1
    cmpwi r30, 0x62
    blt LFB7C
    li r3, 0x0
    LFBB0:
    cmplwi r3, 0x0
    bne LFBC8
    mr r4, r27
    la r3, lbl_803675E4
    li r5, 0x0
    bl BuildMenuItems
    LFBC8:
    lmw r27, 0xc(r1)
    li r3, 0x0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}