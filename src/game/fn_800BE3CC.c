
extern void CreateProcChild(...);
extern void FindNamedEntry(...);
extern void fn_80013B60(...);
extern void fn_80019E8C(...);
extern void fn_80019EAC(...);
extern void fn_800A8524(...);
extern void fn_800BE57C(...);
extern void fn_800C273C(...);
extern void fn_8011D908(...);

extern unsigned char lbl_8028D544[];
extern unsigned char lbl_8031FFC0[];

asm void fn_800BE3CC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr. r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    beq LBE3F8
    cmplwi r28, 0x0
    bne LBE400
    LBE3F8:
    li r3, 0x0
    b LBE568
    LBE400:
    lis r3, lbl_8031FFC0@ha
    lhz r4, 0x18(r27)
    addi r31, r3, lbl_8031FFC0@l
    clrlwi r0, r29, 24
    sth r4, 0x6(r31)
    li r3, 0x0
    lhz r4, 0x18(r28)
    sth r4, 0x8(r31)
    sth r0, 0x0(r31)
    bl fn_80013B60
    mr r23, r3
    b LBE4F0
    LBE430:
    lbz r0, 0xc(r23)
    cmpwi r0, 0xd
    bne LBE4E4
    lis r3, lbl_8031FFC0@ha
    lha r0, 0x18(r23)
    addi r3, r3, lbl_8031FFC0@l
    lha r3, 0x0(r3)
    cmpw r3, r0
    beq LBE45C
    li r0, 0x0
    b LBE4D4
    LBE45C:
    lha r0, 0x14(r23)
    mr r3, r23
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r23)
    mr r24, r3
    mr r3, r23
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    mr r25, r3
    lha r3, 0x6(r31)
    bl fn_80019EAC
    mr r26, r3
    lha r3, 0x8(r31)
    bl fn_80019EAC
    cmplw r26, r24
    bne LBE4B8
    cmplw r3, r25
    bne LBE4B8
    li r0, 0x1
    b LBE4D4
    LBE4B8:
    cmplw r26, r25
    bne LBE4D0
    cmplw r3, r24
    bne LBE4D0
    li r0, 0x1
    b LBE4D4
    LBE4D0:
    li r0, 0x0
    LBE4D4:
    clrlwi. r0, r0, 24
    beq LBE4E4
    li r0, 0x1
    b LBE4FC
    LBE4E4:
    mr r3, r23
    bl fn_80013B60
    mr r23, r3
    LBE4F0:
    cmplwi r23, 0x0
    bne LBE430
    li r0, 0x0
    LBE4FC:
    clrlwi. r0, r0, 24
    beq LBE530
    lis r3, lbl_8028D544@ha
    mr r4, r30
    addi r3, r3, lbl_8028D544@l
    bl CreateProcChild
    li r0, 0xd
    lis r4, fn_800BE57C@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BE57C@l
    stw r0, 0x38(r3)
    li r3, 0x1
    b LBE568
    LBE530:
    mr r3, r27
    mr r4, r28
    mr r5, r29
    bl fn_800A8524
    mr r23, r3
    bl FindNamedEntry
    cmplwi r3, 0x0
    beq LBE564
    mr r3, r23
    mr r4, r30
    bl fn_8011D908
    li r3, 0x1
    b LBE568
    LBE564:
    li r3, 0x0
    LBE568:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
