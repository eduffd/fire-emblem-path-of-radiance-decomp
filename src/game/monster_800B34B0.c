
extern void DCFlushRange(...);
extern void OSGetResetCode(...);
extern void fn_800062EC(...);
extern void fn_800B3F8C(...);
extern void fn_800B49C8(...);
extern void fn_800B49D0(...);
extern void fn_800B4A14(...);
extern void fn_800B4A84(...);
extern void HeapFree(...);
extern void HeapAllocWrapper(...);
extern void fn_80258D74(...);
extern void fn_80258D94(...);

extern unsigned char lbl_8026EB70[];
extern unsigned char lbl_80317338[];
extern int lbl_8036780C;
extern int lbl_80367814;

asm void fn_800B34B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80317338@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    addi r31, r4, lbl_80317338@l
    mr r30, r3
    lwz r0, 0xe0(r31)
    cmplwi r0, 0x8
    blt LB34E0
    li r3, 0x0
    b LB36C4
    LB34E0:
    li r0, 0x0
    addi r3, r31, 0x142
    stw r0, lbl_80367814(r0)
    li r4, 0x2
    li r5, 0x0
    bl fn_800B4A84
    mr. r28, r3
    bne LB3508
    li r29, 0x0
    b LB35C0
    LB3508:
    bl fn_800B49C8
    cmplwi r3, 0x0
    bne LB351C
    li r29, 0x0
    b LB35C0
    LB351C:
    addi r0, r3, 0x1f
    lis r3, lbl_8026EB70@ha
    clrrwi r27, r0, 5
    li r5, 0x0
    addi r4, r3, lbl_8026EB70@l
    mr r3, r27
    addi r4, r4, 0x2e
    bl HeapAllocWrapper
    mr. r29, r3
    bne LB354C
    li r29, 0x0
    b LB35C0
    LB354C:
    stw r27, lbl_8036780C(r0)
    bl OSGetResetCode
    srwi. r0, r3, 31
    beq LB358C
    bl OSGetResetCode
    rlwinm. r0, r3, 0, 23, 23
    beq LB358C
    lis r0, 0x8120
    mr r3, r29
    mr r5, r27
    subf r4, r27, r0
    bl fn_800062EC
    mr r3, r29
    mr r4, r27
    bl DCFlushRange
    b LB35B8
    LB358C:
    mr r3, r28
    mr r4, r29
    mr r5, r27
    li r6, 0x0
    bl fn_800B4A14
    cmpwi r3, 0x0
    bgt LB35B8
    mr r3, r29
    bl HeapFree
    li r29, 0x0
    b LB35C0
    LB35B8:
    mr r3, r28
    bl fn_800B49D0
    LB35C0:
    cmplwi r29, 0x0
    stw r29, lbl_80367814(r0)
    bne LB35D4
    li r3, 0x0
    b LB36C4
    LB35D4:
    lis r3, lbl_80317338@ha
    addi r5, r3, lbl_80317338@l
    lwz r0, 0x444(r5)
    cmplwi r0, 0x0
    bne LB3600
    lwz r0, 0x448(r5)
    lis r3, fn_800B3F8C@ha
    addi r3, r3, fn_800B3F8C@l
    lis r4, 0x2
    stw r0, 0x444(r5)
    bl fn_80258D74
    LB3600:
    lis r3, lbl_80317338@ha
    cmplwi r30, 0x0
    addi r29, r3, lbl_80317338@l
    li r0, 0x0
    addi r27, r29, 0xc0
    stw r0, 0xc0(r29)
    beq LB3654
    b LB3644
    LB3620:
    lwz r3, 0x20(r29)
    li r5, 0x0
    lwz r6, 0x40(r29)
    lwz r7, 0x0(r29)
    bl fn_80258D94
    lwz r3, 0x0(r27)
    addi r30, r30, 0x1
    addi r0, r3, 0x1
    stw r0, 0x0(r27)
    LB3644:
    lbz r4, 0x0(r30)
    cmplwi r4, 0xff
    bne LB3620
    b LB36A0
    LB3654:
    li r28, 0x0
    LB3658:
    lwz r3, 0x20(r29)
    clrlwi r4, r28, 16
    lwz r6, 0x40(r29)
    li r5, 0x0
    lwz r7, 0x0(r29)
    bl fn_80258D94
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LB3694
    lwz r4, 0x0(r27)
    lwz r3, 0xe8(r29)
    addi r4, r4, 0x1
    addi r0, r3, 0x1
    stw r4, 0x0(r27)
    stw r0, 0xe8(r29)
    LB3694:
    addi r28, r28, 0x1
    cmpwi r28, 0x6
    blt LB3658
    LB36A0:
    lwz r3, lbl_80367814(r0)
    cmplwi r3, 0x0
    beq LB36B0
    bl HeapFree
    LB36B0:
    lwz r0, 0xe0(r31)
    li r4, 0x0
    li r3, 0x1
    slwi r0, r0, 2
    stwx r4, r27, r0
    LB36C4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}