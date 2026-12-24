extern void fn_8005F84C(...);
extern void fn_8005F894(...);
extern void CompareStringRange(...);
extern void ConstructString(...);
extern void fn_800C9B6C(...);
extern void strlen(...);

extern unsigned char lbl_802720E0[];

asm void fn_800E5070(...) {
    nofralloc
    cmpwi r4, 0x0
    blt L5084
    lwz r0, 0xf8(r3)
    cmplw r4, r0
    blt L508C
L5084:
    li r3, 0x0
    blr
L508C:
    mulli r0, r4, 0x1c
    lwz r3, 0xfc(r3)
    add r3, r3, r0
    blr
}

asm void fn_800E509C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    li r31, 0x0
    li r27, 0x0
    b L5184
L50C4:
    lwz r0, 0xfc(r28)
    li r25, 0x0
    lwz r7, 0x0(r29)
    add r26, r0, r27
    lwz r5, 0xc(r26)
    cmplw r5, r7
    bne L50FC
    lwz r6, 0x8(r29)
    addi r3, r26, 0xc
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L50FC
    li r25, 0x1
L50FC:
    clrlwi. r0, r25, 24
    beq L517C
    lis r3, lbl_802720E0@ha
    addi r3, r3, lbl_802720E0@l
    addi r3, r3, 0x5
    bl strlen
    lis r4, lbl_802720E0@ha
    mr r7, r3
    addi r6, r4, lbl_802720E0@l
    lwz r5, 0x0(r30)
    mr r3, r30
    li r4, 0x0
    addi r6, r6, 0x5
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L5174
    lwz r5, 0x0(r26)
    li r25, 0x0
    lwz r7, 0x0(r30)
    cmplw r5, r7
    bne L516C
    lwz r6, 0x8(r30)
    mr r3, r26
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne L516C
    li r25, 0x1
L516C:
    clrlwi. r0, r25, 24
    beq L517C
L5174:
    mr r3, r26
    b L5194
L517C:
    addi r31, r31, 0x1
    addi r27, r27, 0x1c
L5184:
    lwz r0, 0xf8(r28)
    cmplw r31, r0
    blt L50C4
    li r3, 0x0
L5194:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E51A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r6, 0x100(r4)
    cmplwi r6, 0x0
    beq L51DC
    lwz r5, 0x18(r6)
    lwz r0, 0xcc(r4)
    cmpw r5, r0
    bne L51DC
    mr r4, r6
    bl fn_800C9B6C
    b L51F0
L51DC:
    lis r4, lbl_802720E0@ha
    addi r5, r1, 0x8
    addi r4, r4, lbl_802720E0@l
    addi r4, r4, 0x5
    bl ConstructString
L51F0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E5200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x0
    stw r0, 0x14(r1)
    mr r0, r4
    beq L522C
    lwz r3, 0xe0(r3)
    mr r4, r5
    clrlwi r5, r0, 16
    bl fn_8005F84C
    b L5238
L522C:
    lwz r3, 0xe0(r3)
    clrlwi r4, r0, 16
    bl fn_8005F894
L5238:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}