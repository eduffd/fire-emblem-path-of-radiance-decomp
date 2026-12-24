
extern void CreateProcChild(...);
extern void fn_8000CEE4(...);
extern void BuildPhaseForceMask(...);
extern void fn_80019DBC(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void CalculateMaxHp(...);
extern void HasSkill(...);

extern unsigned char lbl_8028CFA0[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4E0[];

asm void fn_800ADEB0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r29, r3
    addi r3, r4, lbl_802EF4E0@l
    bl fn_8002F728
    addi r4, r1, 0x8
    li r3, 0x0
    bl BuildPhaseForceMask
    li r30, 0x1
    LADEE0:
    clrlwi. r3, r30, 24
    beq LADF00
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LADF04
    LADF00:
    li r31, 0x0
    LADF04:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq LAE088
    lwz r4, 0x190(r31)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LAE088
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne LAE088
    lbz r4, 0x19e(r31)
    lis r3, lbl_802CA518@ha
    lbz r0, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r0, r0
    add r3, r3, r4
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x100d(r3)
    bl fn_80019DBC
    mr r28, r3
    lwz r3, 0x8(r3)
    lbz r0, 0x6(r3)
    cmplwi r0, 0x0
    beq LADFDC
    lbz r27, 0x1a8(r31)
    mr r3, r31
    bl CalculateMaxHp
    extsb r3, r3
    extsb r0, r27
    cmpw r0, r3
    beq LADFDC
    mr r3, r31
    bl CalculateMaxHp
    lwz r6, 0x8(r28)
    lis r5, 0x51ec
    extsb r7, r3
    lis r4, lbl_802EF4E0@ha
    lbz r0, 0x6(r6)
    addi r3, r4, lbl_802EF4E0@l
    subi r5, r5, 0x7ae1
    lbz r6, 0x198(r31)
    mullw r0, r7, r0
    li r4, 0x0
    li r7, 0x0
    mulhw r0, r5, r0
    srawi r0, r0, 5
    srwi r5, r0, 31
    add r0, r0, r5
    extsb r5, r0
    bl fn_8002F6E8
    LADFDC:
    addi r3, r31, 0x1bc
    li r4, 0xc
    bl HasSkill
    clrlwi. r0, r3, 24
    beq LAE04C
    lbz r27, 0x1a8(r31)
    mr r3, r31
    bl CalculateMaxHp
    extsb r3, r3
    extsb r0, r27
    cmpw r0, r3
    beq LAE04C
    mr r3, r31
    bl CalculateMaxHp
    lis r5, 0x6666
    extsb r0, r3
    addi r5, r5, 0x6667
    lis r4, lbl_802EF4E0@ha
    mulhw r0, r5, r0
    lbz r6, 0x198(r31)
    addi r3, r4, lbl_802EF4E0@l
    li r4, 0x1
    li r7, 0x0
    srawi r0, r0, 2
    srwi r5, r0, 31
    add r0, r0, r5
    extsb r5, r0
    bl fn_8002F6E8
    LAE04C:
    lbz r0, 0x1a4(r31)
    extrwi. r0, r0, 3, 24
    beq LAE088
    li r3, 0x3
    bl fn_8000CEE4
    addi r0, r3, 0x1
    lis r3, lbl_802EF4E0@ha
    extsb r0, r0
    lbz r6, 0x198(r31)
    neg r0, r0
    addi r3, r3, lbl_802EF4E0@l
    li r4, 0x2
    li r7, 0x0
    extsb r5, r0
    bl fn_8002F6E8
    LAE088:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble LADEE0
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne LAE0AC
    li r3, 0x0
    b LAE0C0
    LAE0AC:
    lis r3, lbl_8028CFA0@ha
    mr r4, r29
    addi r3, r3, lbl_8028CFA0@l
    bl CreateProcChild
    li r3, 0x1
    LAE0C0:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
