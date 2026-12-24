
extern void GetStringData(...);
extern void SetString(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void DestroyString(...);
extern void fn_800C9B6C(...);
extern void fn_800D8D94(...);
extern void fn_800E5068(...);
extern void fn_800E5070(...);
extern void fn_80113298(...);
extern void fn_801167BC(...);
extern void fn_801FFD00(...);
extern void fn_801FFD6C(...);
extern void fn_801FFD74(...);
extern void strlen(...);

extern unsigned char lbl_802711B0[];
extern int lbl_803678B8;
extern int lbl_80368278;

asm void fn_800DA368(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_802711B0@ha
    stw r0, 0x44(r1)
    addi r3, r3, lbl_802711B0@l
    li r0, 0x0
    stmw r24, 0x20(r1)
    addi r3, r3, 0x12a
    stw r0, 0xc(r1)
    lwz r31, lbl_803678B8(r0)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x12a
    bl SetString
    addi r3, r1, 0x8
    addi r4, r31, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x130
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x130
    bl fn_800C992C
    addi r3, r1, 0x8
    bl GetStringData
    lis r4, lbl_802711B0@ha
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x139
    bl fn_801FFD74
    mr. r26, r3
    bne Lda424
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    b Lda51c
    Lda424:
    lwz r3, 0x10(r31)
    bl fn_800E5068
    lis r4, lbl_802711B0@ha
    mr r28, r3
    addi r30, r4, lbl_802711B0@l
    li r27, 0x0
    b Lda4e8
    Lda440:
    lwz r3, 0x10(r31)
    mr r4, r27
    bl fn_800E5070
    mr r29, r3
    bl GetStringData
    mr r25, r3
    addi r3, r29, 0xc
    bl GetStringData
    lwz r29, 0x18(r29)
    mr r24, r3
    mr r3, r26
    addi r4, r30, 0x13b
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    addi r4, r30, 0x13d
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    addi r4, r30, 0x140
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    mr r5, r25
    addi r4, r30, 0x153
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    mr r5, r24
    addi r4, r30, 0x15e
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    mr r5, r29
    addi r4, r30, 0x16b
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    addi r4, r30, 0x177
    crxor 6, 6, 6
    bl fn_801FFD00
    addi r27, r27, 0x1
    Lda4e8:
    cmpw r27, r28
    blt Lda440
    lis r4, lbl_802711B0@ha
    mr r3, r26
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x17b
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    bl fn_801FFD6C
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    Lda51c:
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800DA530(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    mr r0, r3
    addi r3, r1, 0x14
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    mr r4, r0
    bl fn_800C9B6C
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800C9B6C
    lwz r3, lbl_803678B8(r0)
    mr r6, r31
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    bl fn_800D8D94
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DA5AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    mr r4, r3
    stw r0, 0x14(r1)
    li r7, 0x1
    stw r31, 0xc(r1)
    lwz r5, lbl_80368278(r0)
    lwz r31, lbl_803678B8(r0)
    lwz r5, 0x180(r5)
    lwz r3, 0x10(r31)
    bl fn_80113298
    lwz r3, 0x10(r31)
    li r4, 0x0
    bl fn_801167BC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

