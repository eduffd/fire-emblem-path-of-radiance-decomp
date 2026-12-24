
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800E3040(...);
extern void fn_800E7FB4(...);
extern unsigned char lbl_802723E8[];
extern float lbl_80369F70;

asm void fn_800E8714(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r5, 0x0
    li r10, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x0
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lbz r0, 0x71(r3)
    cmplwi r0, 0x0
    beq L875C
    li r31, 0x1
    li r10, 0x2
    li r5, 0x2
    L875C:
    mr r3, r29
    lwz r4, 0x68(r29)
    lwz r12, 0x40(r29)
    addi r6, r29, 0xac
    lwz r0, 0x6c(r29)
    add r4, r4, r5
    lwz r9, 0x48(r29)
    li r7, 0x1
    lwz r8, 0x4c(r29)
    add r5, r0, r10
    lwz r12, 0x20(r12)
    add r4, r9, r4
    add r5, r8, r5
    lfs f1, lbl_80369F70(r0)
    li r8, 0xff
    mtctr r12
    bctrl
    lis r3, lbl_802723E8@ha
    lwz r28, 0x0(r29)
    addi r4, r3, lbl_802723E8@l
    addi r5, r1, 0x20
    addi r3, r1, 0x24
    bl ConstructString
    mr r3, r28
    addi r4, r1, 0x24
    bl fn_800E7FB4
    mr r0, r3
    addi r3, r1, 0x24
    mr r28, r0
    li r4, -0x1
    bl DestroyString
    lbz r0, 0x9c(r29)
    cmplwi r0, 0x0
    beq L8828
    li r6, 0x0
    li r0, 0xff
    stw r6, 0x8(r1)
    mr r3, r28
    mr r4, r30
    mr r5, r31
    stw r0, 0xc(r1)
    stw r0, 0x10(r1)
    stw r0, 0x14(r1)
    stw r6, 0x18(r1)
    lwz r6, 0x48(r29)
    lwz r7, 0x4c(r29)
    lwz r8, 0x44(r29)
    lwz r9, 0x60(r29)
    lwz r10, 0x64(r29)
    bl fn_800E3040
    b L8868
    L8828:
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r28
    mr r4, r30
    mr r5, r31
    stw r6, 0xc(r1)
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x48(r29)
    lwz r7, 0x4c(r29)
    lwz r8, 0x44(r29)
    lwz r9, 0x60(r29)
    lwz r10, 0x64(r29)
    bl fn_800E3040
    L8868:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}