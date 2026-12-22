extern void fn_800C8368(...);
extern void fn_800C85A0(...);
extern void fn_800C48A8(...);
extern void fn_800C875C(...);
extern void fn_800C8774(...);
extern void fn_800C8B8C(...);
extern void fn_800C9C64(...);
extern void fn_800C9FBC(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_80235164(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_80279600;
extern void strlen(...);

asm void fn_800C8368(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    li r9, 0x0
    lwz r3, 0x8(r4)
    stw r0, 0x134(r1)
    lwz r8, 0x0(r4)
    stmw r25, 0x114(r1)
    mr r27, r7
    mr r26, r4
    mr r30, r6
    mr r7, r9
    li r28, 0x0
    b L_800C83A4
    L_800C839C:
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    L_800C83A4:
    cmpw r7, r8
    bgt L_800C83CC
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x20
    beq L_800C839C
    cmpwi r0, 0x9
    beq L_800C839C
    cmpwi r0, 0x2c
    beq L_800C839C
    L_800C83CC:
    lwz r0, 0x8(r26)
    addi r4, r1, 0x8
    add r3, r0, r7
    b L_800C83F0
    L_800C83DC:
    stb r6, 0x0(r4)
    addi r7, r7, 0x1
    addi r3, r3, 0x1
    addi r9, r9, 0x1
    addi r4, r4, 0x1
    L_800C83F0:
    cmpw r7, r8
    bgt L_800C8420
    cmpwi r9, 0x100
    bge L_800C8420
    lbz r6, 0x0(r3)
    extsb r0, r6
    cmpwi r0, 0x20
    beq L_800C8420
    cmpwi r0, 0x9
    beq L_800C8420
    cmpwi r0, 0x2c
    bne L_800C83DC
    L_800C8420:
    cmpwi r9, 0x0
    addi r3, r1, 0x8
    li r0, 0x0
    stbx r0, r3, r9
    bne L_800C8438
    mr r7, r0
    L_800C8438:
    cmpwi r7, 0x0
    mr r29, r7
    bne L_800C844C
    li r3, 0x0
    b L_800C858C
    L_800C844C:
    lbz r0, 0x8(r1)
    extsb r3, r0
    subfic r0, r3, 0x23
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    bne L_800C8488
    cmpwi r3, 0x7b
    beq L_800C8474
    cmpwi r3, 0x7d
    bne L_800C847C
    L_800C8474:
    li r0, 0x1
    b L_800C8480
    L_800C847C:
    li r0, 0x0
    L_800C8480:
    clrlwi. r0, r0, 24
    beq L_800C8490
    L_800C8488:
    li r3, 0x0
    b L_800C858C
    L_800C8490:
    mr r3, r5
    addi r4, r1, 0x8
    bl fn_8023D1A0
    lwz r31, 0x8(r26)
    lwz r25, 0x0(r26)
    addi r26, r1, 0x8
    b L_800C84C0
    L_800C84AC:
    mr r3, r30
    addi r4, r1, 0x8
    bl fn_8023D1A0
    addi r30, r30, 0x20
    addi r28, r28, 0x1
    L_800C84C0:
    mr r6, r29
    add r3, r31, r29
    li r7, 0x0
    b L_800C84D8
    L_800C84D0:
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    L_800C84D8:
    cmpw r6, r25
    bgt L_800C8500
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0x20
    beq L_800C84D0
    cmpwi r0, 0x9
    beq L_800C84D0
    cmpwi r0, 0x2c
    beq L_800C84D0
    L_800C8500:
    addi r4, r1, 0x8
    add r3, r31, r6
    b L_800C8520
    L_800C850C:
    stb r5, 0x0(r4)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    addi r7, r7, 0x1
    addi r4, r4, 0x1
    L_800C8520:
    cmpw r6, r25
    bgt L_800C8550
    cmpwi r7, 0x100
    bge L_800C8550
    lbz r5, 0x0(r3)
    extsb r0, r5
    cmpwi r0, 0x20
    beq L_800C8550
    cmpwi r0, 0x9
    beq L_800C8550
    cmpwi r0, 0x2c
    bne L_800C850C
    L_800C8550:
    li r0, 0x0
    cmpwi r7, 0x0
    stbx r0, r26, r7
    bne L_800C8564
    mr r6, r0
    L_800C8564:
    cmpwi r6, 0x0
    mr r29, r6
    beq L_800C857C
    lbz r0, 0x8(r1)
    cmpwi r0, 0x23
    bne L_800C84AC
    L_800C857C:
    cmplwi r27, 0x0
    beq L_800C8588
    stw r28, 0x0(r27)
    L_800C8588:
    li r3, 0x1
    L_800C858C:
    lmw r25, 0x114(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_800C85A0(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    li r0, 0x0
    stmw r22, 0x148(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    mr r31, r6
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    bl fn_800C8774
    stw r3, 0x0(r31)
    lwz r26, 0x0(r31)
    mulli r3, r26, 0x38
    addi r3, r3, 0x10
    bl fn_800C48A8
    lis r4, fn_800C875C@ha
    mr r7, r26
    addi r4, r4, fn_800C875C@l
    li r5, 0x0
    li r6, 0x38
    bl fn_80235164
    mulli r27, r30, 0xc
    lis r4, lbl_80279600@ha
    stw r3, 0x4(r31)
    addi r26, r4, lbl_80279600@l
    b L_800C8620
    L_800C8618:
    addi r30, r30, 0x1
    addi r27, r27, 0xc
    L_800C8620:
    lwz r0, 0x8(r29)
    mr r3, r26
    add r25, r0, r27
    bl strlen
    lwz r5, 0x0(r25)
    mr r7, r3
    mr r3, r25
    mr r6, r26
    li r4, 0x0
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_800C8618
    mulli r27, r30, 0xc
    lis r3, lbl_80279600@ha
    li r24, 0x0
    addi r26, r3, lbl_80279600@l
    b L_800C86EC
    L_800C8664:
    lwz r0, 0x4(r31)
    mr r3, r28
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    add r23, r0, r24
    addi r6, r1, 0x40
    addi r7, r1, 0xc
    bl fn_800C8368
    clrlwi. r0, r3, 24
    beq L_800C86EC
    mr r3, r23
    addi r4, r1, 0x28
    bl fn_8023D1A0
    addi r25, r1, 0x40
    li r22, 0x0
    b L_800C86DC
    L_800C86A4:
    mr r4, r25
    addi r3, r1, 0x10
    addi r5, r1, 0x8
    bl fn_800CA320
    mr r3, r28
    mr r4, r23
    mr r5, r22
    addi r6, r1, 0x10
    bl fn_800C8B8C
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800CA2C4
    addi r25, r25, 0x20
    addi r22, r22, 0x1
    L_800C86DC:
    lwz r0, 0xc(r1)
    cmpw r22, r0
    blt L_800C86A4
    addi r24, r24, 0x38
    L_800C86EC:
    lwz r0, 0x8(r29)
    addi r3, r1, 0x1c
    li r5, 0x0
    li r6, -0x1
    add r4, r0, r27
    addi r30, r30, 0x1
    addi r27, r27, 0xc
    bl fn_800C9FBC
    mr r25, r3
    addi r3, r26, 0x2
    bl strlen
    lwz r5, 0x0(r25)
    mr r7, r3
    mr r3, r25
    addi r6, r26, 0x2
    li r4, 0x0
    bl fn_800C9C64
    cmpwi r3, 0x0
    bne L_800C8664
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800CA2C4
    mr r3, r30
    lmw r22, 0x148(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}
