extern void fn_8014D838(...);
extern void fn_8014D884(...);
extern void fn_8014D894(...);
extern void fn_8014D948(...);
extern void fn_8014DA40(...);
extern void fn_8014DA68(...);
extern void fn_8014DAA0(...);
extern void fn_8014DAFC(...);
extern void fn_8014DB20(...);
extern void fn_8014DB48(...);
extern void fn_800056CC(...);
extern void fn_8000CB8C(...);
extern void fn_800152E8(...);
extern void fn_800153FC(...);
extern void fn_80018FC8(...);
extern void fn_8001A00C(...);
extern void fn_80023DE0(...);
extern void fn_800409EC(...);
extern void fn_80040A0C(...);
extern void fn_80040A14(...);
extern void fn_80040A1C(...);
extern void fn_80040A70(...);
extern void fn_800416DC(...);
extern void fn_80042720(...);
extern void fn_800AA44C(...);
extern void fn_800AA474(...);
extern void fn_80235530(...);
extern void fn_8023AAE4(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_80280798;
extern unsigned char lbl_8029D7E0;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_80375E18;

asm void fn_8014D838(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi. r0, r4, 24
    bne L_8014D854
    addi r3, r3, 0x94
    b L_8014D874
    L_8014D854:
    cmplwi r0, 0x3
    bne L_8014D864
    addi r3, r3, 0x98
    b L_8014D874
    L_8014D864:
    la r3, lbl_80375E18
    li r4, 0x1
    bl fn_800152E8
    la r3, lbl_80375E18
    L_8014D874:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014D884(...) {
    nofralloc
    lha r0, 0x70(r3)
    add r0, r0, r4
    sth r0, 0x70(r3)
    blr
}

asm void fn_8014D894(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    li r30, 0x0
    bl fn_800153FC
    li r0, 0x9f
    li r6, 0x1
    mtctr r0
    L_8014D8C8:
    clrlwi. r3, r6, 24
    beq L_8014D8E8
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r5, r0, r4
    b L_8014D8EC
    L_8014D8E8:
    li r5, 0x0
    L_8014D8EC:
    lwz r0, 0x188(r5)
    cmplwi r0, 0x0
    beq L_8014D924
    lwz r4, 0x190(r5)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_8014D924
    lhz r0, 0x22c(r5)
    cmpw r30, r0
    bge L_8014D924
    mr r30, r0
    mr r31, r5
    L_8014D924:
    addi r6, r6, 0x1
    bdnz L_8014D8C8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014D948(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x8000
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r29, r5
    mr r28, r4
    mr r30, r6
    li r5, 0x0
    lwz r0, 0xf8(r7)
    lwz r31, 0x5c(r3)
    lwz r27, 0x58(r3)
    srwi r6, r0, 2
    mr r4, r31
    mr r3, r27
    bl fn_80235530
    lis r3, 0x8889
    lis r5, 0x91a3
    subi r10, r3, 0x7777
    lis r6, 0x8000
    mulhwu r8, r10, r4
    subi r0, r5, 0x4c3b
    lis r3, 0x1062
    li r5, 0x0
    addi r7, r3, 0x4dd3
    mr r3, r27
    srwi r9, r8, 5
    mr r11, r8
    mulhwu r8, r10, r9
    srwi r11, r11, 5
    mulli r10, r11, 0x3c
    srwi r8, r8, 5
    mulhwu r0, r0, r4
    subf r4, r10, r4
    stw r4, 0x0(r30)
    mr r4, r31
    mulli r8, r8, 0x3c
    srwi r0, r0, 11
    subf r8, r8, r9
    stw r8, 0x0(r29)
    stw r0, 0x0(r28)
    lwz r0, 0xf8(r6)
    srwi r0, r0, 2
    mulhwu r0, r7, r0
    srwi r6, r0, 6
    bl fn_80235530
    lis r5, 0x1062
    li r3, 0x1f4
    addi r0, r5, 0x4dd3
    mulhwu r0, r0, r4
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r4
    xor r0, r3, r0
    cntlzw r0, r0
    slw r0, r3, r0
    srwi r3, r0, 31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014DA40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80040A0C
    bl fn_80040A1C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014DA68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800409EC
    clrlwi. r0, r3, 24
    bne L_8014DA88
    li r3, 0x0
    b L_8014DA90
    L_8014DA88:
    bl fn_800AA44C
    li r3, 0x1
    L_8014DA90:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014DAA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_800409EC
    clrlwi. r0, r3, 24
    beq L_8014DAE8
    cmplwi r31, 0x0
    bne L_8014DAD8
    bl fn_800AA44C
    bl fn_80040A0C
    bl fn_80040A1C
    b L_8014DAE8
    L_8014DAD8:
    lis r3, lbl_8029D7E0@ha
    mr r4, r31
    addi r3, r3, lbl_8029D7E0@l
    bl fn_8000CB8C
    L_8014DAE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014DAFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80040A0C
    bl fn_80040A1C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014DB20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80018FC8
    bl fn_80040A0C
    bl fn_80042720
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014DB48(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr. r31, r4
    stw r30, 0x48(r1)
    mr r30, r3
    bne L_8014DB74
    lbz r3, 0x10(r30)
    bl fn_8001A00C
    lwz r31, 0x4(r3)
    L_8014DB74:
    cmplwi r31, 0x0
    bne L_8014DB88
    li r0, 0x0
    stb r0, 0x504(r30)
    b L_8014DB94
    L_8014DB88:
    mr r4, r31
    addi r3, r30, 0x504
    bl fn_8023D1A0
    L_8014DB94:
    lis r3, lbl_80280798@ha
    mr r5, r31
    addi r4, r3, lbl_80280798@l
    addi r3, r1, 0x8
    addi r4, r4, 0x16e
    crclr 6
    bl fn_8023AAE4
    li r3, 0x0
    bl fn_80040A70
    bl fn_80040A14
    bl fn_80040A0C
    addi r4, r1, 0x8
    bl fn_800416DC
    lis r3, lbl_802D49F8@ha
    addi r3, r3, lbl_802D49F8@l
    bl fn_80023DE0
    bl fn_800AA474
    lis r3, lbl_80280798@ha
    mr r4, r31
    addi r3, r3, lbl_80280798@l
    addi r3, r3, 0x177
    crclr 6
    bl fn_800056CC
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
