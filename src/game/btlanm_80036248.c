
extern void fn_800056CC(...);
extern void fn_80016B7C(...);
extern void AppendAnimField(...);
extern void fn_800351FC(...);
extern void fn_80038570(...);
extern void fn_800385E4(...);
extern void fn_8003863C(...);
extern void fn_800386B0(...);
extern void fn_8003D094(...);
extern void fn_8003D13C(...);
extern void fn_80105BC0(...);
extern void fn_8014C5F4(...);
extern void fn_801F1C5C(...);
extern void fn_801F1CE8(...);

extern unsigned char lbl_8026A120[];
extern unsigned char lbl_80330708[];

asm void fn_80036248(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    lwz r4, 0x190(r3)
    lwz r0, 0x470(r3)
    cmplw r4, r0
    beq L366f8
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    beq L364b0
    addi r30, r31, 0x8a0
    addi r3, r31, 0x49c
    li r4, 0x7
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L36298
    li r29, 0x0
    b L36484
    L36298:
    mr r3, r31
    bl fn_800386B0
    extsb r5, r3
    mr r3, r30
    li r4, 0x27
    bl AppendAnimField
    lbz r0, 0x2d6(r31)
    cmplwi r0, 0x0
    bne L362c4
    li r4, 0x1
    b L3636c
    L362c4:
    bl fn_801F1C5C
    extsb r29, r3
    addi r3, r31, 0x2e0
    bl fn_8003863C
    clrlwi r28, r3, 24
    mr r3, r31
    bl fn_8003863C
    clrlwi r0, r3, 24
    subf r0, r0, r28
    add r29, r29, r0
    addi r3, r29, 0x1
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r3, r0, 1
    cmpwi r3, 0x1
    bge L36308
    li r3, 0x1
    L36308:
    lbz r0, 0x488(r31)
    clrlwi r28, r3, 24
    extsb. r0, r0
    beq L36320
    li r0, 0x0
    b L36364
    L36320:
    bl fn_801F1CE8
    extsb r29, r3
    addi r3, r31, 0x2e0
    bl fn_800385E4
    clrlwi r0, r3, 24
    mr r3, r31
    add r29, r29, r0
    bl fn_800385E4
    clrlwi r0, r3, 24
    addi r3, r31, 0x2e0
    subf r29, r0, r29
    bl fn_80038570
    clrlwi r0, r3, 24
    add. r29, r29, r0
    bge L36360
    li r29, 0x0
    L36360:
    clrlwi r0, r29, 24
    L36364:
    add r0, r28, r0
    clrlwi r4, r0, 24
    L3636c:
    mr r3, r31
    bl fn_8003D094
    mr r29, r3
    mr r3, r31
    bl fn_8003D13C
    clrlwi r3, r3, 24
    clrlwi r0, r29, 24
    cmplw r0, r3
    ble L3639c
    mr r3, r31
    bl fn_8003D13C
    mr r29, r3
    L3639c:
    mr r3, r30
    extsb r5, r29
    li r4, 0x28
    bl AppendAnimField
    lis r3, lbl_80330708@ha
    clrlwi r30, r29, 24
    stb r29, 0x2c9(r31)
    addi r3, r3, lbl_80330708@l
    mr r4, r30
    bl fn_8014C5F4
    bl fn_801F1C5C
    extsb r27, r3
    addi r3, r31, 0x2e0
    bl fn_8003863C
    clrlwi r28, r3, 24
    mr r3, r31
    bl fn_8003863C
    clrlwi r0, r3, 24
    subf r0, r0, r28
    add r27, r27, r0
    addi r3, r27, 0x1
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r3, r0, 1
    cmpwi r3, 0x1
    bge L36408
    li r3, 0x1
    L36408:
    lbz r0, 0x488(r31)
    clrlwi r28, r3, 24
    extsb. r0, r0
    beq L36420
    li r0, 0x0
    b L36464
    L36420:
    bl fn_801F1CE8
    extsb r27, r3
    addi r3, r31, 0x2e0
    bl fn_800385E4
    clrlwi r0, r3, 24
    mr r3, r31
    add r27, r27, r0
    bl fn_800385E4
    clrlwi r0, r3, 24
    addi r3, r31, 0x2e0
    subf r27, r0, r27
    bl fn_80038570
    clrlwi r0, r3, 24
    add. r27, r27, r0
    bge L36460
    li r27, 0x0
    L36460:
    clrlwi r0, r27, 24
    L36464:
    lis r3, lbl_8026A120@ha
    mr r4, r30
    addi r3, r3, lbl_8026A120@l
    mr r5, r28
    addi r3, r3, 0x256
    clrlwi r6, r0, 24
    crxor 6, 6, 6
    bl fn_800056CC
    L36484:
    clrlwi. r0, r29, 24
    beq L366f8
    addi r3, r31, 0x8a0
    li r4, 0x25
    li r5, 0x0
    bl AppendAnimField
    mr r3, r31
    mr r4, r29
    addi r5, r31, 0x2e0
    addi r6, r31, 0x8a0
    bl fn_800351FC
    L364b0:
    addi r3, r31, 0x2e0
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    beq L366f8
    addi r30, r31, 0x8a0
    addi r3, r31, 0x1bc
    li r4, 0x7
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L364e0
    li r29, 0x0
    b L366cc
    L364e0:
    addi r3, r31, 0x2e0
    bl fn_800386B0
    extsb r5, r3
    mr r3, r30
    li r4, 0x27
    bl AppendAnimField
    lbz r0, 0x5b6(r31)
    cmplwi r0, 0x0
    bne L3650c
    li r4, 0x1
    b L365b4
    L3650c:
    bl fn_801F1C5C
    extsb r27, r3
    mr r3, r31
    bl fn_8003863C
    clrlwi r28, r3, 24
    addi r3, r31, 0x2e0
    bl fn_8003863C
    clrlwi r0, r3, 24
    subf r0, r0, r28
    add r27, r27, r0
    addi r3, r27, 0x1
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r3, r0, 1
    cmpwi r3, 0x1
    bge L36550
    li r3, 0x1
    L36550:
    lbz r0, 0x1a8(r31)
    clrlwi r27, r3, 24
    extsb. r0, r0
    beq L36568
    li r0, 0x0
    b L365ac
    L36568:
    bl fn_801F1CE8
    extsb r28, r3
    mr r3, r31
    bl fn_800385E4
    clrlwi r0, r3, 24
    addi r3, r31, 0x2e0
    add r28, r28, r0
    bl fn_800385E4
    clrlwi r0, r3, 24
    mr r3, r31
    subf r28, r0, r28
    bl fn_80038570
    clrlwi r0, r3, 24
    add. r28, r28, r0
    bge L365a8
    li r28, 0x0
    L365a8:
    clrlwi r0, r28, 24
    L365ac:
    add r0, r27, r0
    clrlwi r4, r0, 24
    L365b4:
    addi r3, r31, 0x2e0
    bl fn_8003D094
    mr r29, r3
    addi r3, r31, 0x2e0
    bl fn_8003D13C
    clrlwi r3, r3, 24
    clrlwi r0, r29, 24
    cmplw r0, r3
    ble L365e4
    addi r3, r31, 0x2e0
    bl fn_8003D13C
    mr r29, r3
    L365e4:
    mr r3, r30
    extsb r5, r29
    li r4, 0x28
    bl AppendAnimField
    lis r3, lbl_80330708@ha
    clrlwi r30, r29, 24
    stb r29, 0x5a9(r31)
    addi r3, r3, lbl_80330708@l
    mr r4, r30
    bl fn_8014C5F4
    bl fn_801F1C5C
    extsb r27, r3
    mr r3, r31
    bl fn_8003863C
    clrlwi r28, r3, 24
    addi r3, r31, 0x2e0
    bl fn_8003863C
    clrlwi r0, r3, 24
    subf r0, r0, r28
    add r27, r27, r0
    addi r3, r27, 0x1
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r3, r0, 1
    cmpwi r3, 0x1
    bge L36650
    li r3, 0x1
    L36650:
    lbz r0, 0x1a8(r31)
    clrlwi r27, r3, 24
    extsb. r0, r0
    beq L36668
    li r0, 0x0
    b L366ac
    L36668:
    bl fn_801F1CE8
    extsb r28, r3
    mr r3, r31
    bl fn_800385E4
    clrlwi r0, r3, 24
    addi r3, r31, 0x2e0
    add r28, r28, r0
    bl fn_800385E4
    clrlwi r0, r3, 24
    mr r3, r31
    subf r28, r0, r28
    bl fn_80038570
    clrlwi r0, r3, 24
    add. r28, r28, r0
    bge L366a8
    li r28, 0x0
    L366a8:
    clrlwi r0, r28, 24
    L366ac:
    lis r3, lbl_8026A120@ha
    mr r4, r30
    addi r3, r3, lbl_8026A120@l
    mr r5, r27
    addi r3, r3, 0x256
    clrlwi r6, r0, 24
    crxor 6, 6, 6
    bl fn_800056CC
    L366cc:
    clrlwi. r0, r29, 24
    beq L366f8
    addi r3, r31, 0x8a0
    li r4, 0x26
    li r5, 0x0
    bl AppendAnimField
    mr r4, r29
    mr r5, r31
    addi r3, r31, 0x2e0
    addi r6, r31, 0x8a0
    bl fn_800351FC
    L366f8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8003670C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x188(r3)
    lwz r0, 0x50(r3)
    cmplwi r0, 0x0
    beq L36818
    li r30, 0x0
    li r31, 0x0
    b L367ec
    L36744:
    lwz r3, 0x50(r4)
    addi r0, r31, 0x8
    lwzx r3, r3, r0
    bl fn_80016B7C
    cmplwi r3, 0x0
    beq L367e4
    li r6, 0x0
    lwz r5, 0x188(r29)
    lwz r8, 0x188(r3)
    mr r7, r6
    b L36798
    L36770:
    lwz r4, 0x188(r3)
    addi r0, r7, 0x8
    lwz r4, 0x50(r4)
    lwzx r0, r4, r0
    cmplw r0, r5
    bne L36790
    extsb r4, r6
    b L367c4
    L36790:
    addi r7, r7, 0x8
    addi r6, r6, 0x1
    L36798:
    lwz r4, 0x50(r8)
    cmplwi r4, 0x0
    bne L367ac
    li r0, 0x0
    b L367b4
    L367ac:
    lwz r0, 0x4(r4)
    clrlwi r0, r0, 24
    L367b4:
    clrlwi r0, r0, 24
    cmpw r6, r0
    blt L36770
    li r4, -0x1
    L367c4:
    extsb. r0, r4
    blt L367e4
    addi r0, r30, 0x214
    li r5, 0x0
    extsb r4, r4
    stbx r5, r29, r0
    addi r0, r4, 0x214
    stbx r5, r3, r0
    L367e4:
    addi r31, r31, 0x8
    addi r30, r30, 0x1
    L367ec:
    lwz r4, 0x188(r29)
    lwz r3, 0x50(r4)
    cmplwi r3, 0x0
    bne L36804
    li r0, 0x0
    b L3680c
    L36804:
    lwz r0, 0x4(r3)
    clrlwi r0, r0, 24
    L3680c:
    clrlwi r0, r0, 24
    cmpw r30, r0
    blt L36744
    L36818:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
