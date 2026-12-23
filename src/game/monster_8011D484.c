
extern void FindProcInstance(...);
extern void DestroyProcInstance(...);
extern void fn_8007AD6C(...);
extern void fn_800AA208(...);
extern void fn_80109020(...);
extern void fn_80120F0C(...);
extern void fn_80122C84(...);

extern unsigned char lbl_8028FE50[];
extern int lbl_80367110;
extern short lbl_80367A58;
extern int lbl_80367A5C;

asm void fn_8011D4C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8028FE50@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8028FE50@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl FindProcInstance
    mr. r31, r3
    beq L1D5CC
    li r29, 0x0
    mr r28, r31
    mr r30, r29
    L1D504:
    lwz r3, 0x34(r28)
    cmplwi r3, 0x0
    beq L1D518
    bl fn_80122C84
    stw r30, 0x34(r28)
    L1D518:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L1D504
    li r29, 0x0
    mr r28, r31
    mr r30, r29
    L1D534:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L1D548
    bl fn_8007AD6C
    stw r30, 0x48(r28)
    L1D548:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L1D534
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L1D578
    bl fn_80109020
    li r0, 0x0
    stw r0, lbl_80367A5C(r0)
    L1D578:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L1D590
    bl DestroyProcInstance
    li r0, 0x0
    stw r0, 0x58(r31)
    L1D590:
    bl fn_80120F0C
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 24, 24
    beq L1D5B0
    bl fn_800AA208
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 25, 23
    sth r0, lbl_80367A58(r0)
    L1D5B0:
    lwz r4, lbl_80367110(r0)
    li r0, 0x0
    sth r0, lbl_80367A58(r0)
    mr r3, r31
    rlwinm r0, r4, 0, 31, 29
    stw r0, lbl_80367110(r0)
    bl DestroyProcInstance
    L1D5CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}