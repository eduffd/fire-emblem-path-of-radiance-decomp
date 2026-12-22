extern void fn_800B2DE4(...);
extern void fn_800B33FC(...);
extern void fn_80258D74(...);
extern void fn_80258D94(...);
extern void OSYieldThread(...);

extern unsigned char lbl_80312BD0[];

asm void fn_800B47F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80312BD0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    addi r31, r3, lbl_80312BD0@l
    addi r30, r31, 0x4768
    addi r28, r31, 0x6e48
    addi r29, r31, 0x6e98
    LB4814:
    lwz r3, 0x6e48(r31)
    cmpwi r3, 0x0
    beq LB4870
    lwz r0, 0x444(r30)
    subi r3, r3, 0x1
    clrlwi r27, r3, 24
    cmplwi r0, 0x0
    bne LB484C
    lwz r0, 0x448(r30)
    lis r3, fn_800B33FC@ha
    addi r3, r3, fn_800B33FC@l
    lis r4, 0x2
    stw r0, 0x444(r30)
    bl fn_80258D74
    LB484C:
    lwz r3, 0x24(r30)
    mr r4, r27
    lwz r6, 0x44(r30)
    li r5, 0x0
    lwz r7, 0x4(r30)
    bl fn_80258D94
    lwz r3, 0xc4(r30)
    addi r0, r3, 0x1
    stw r0, 0xc4(r30)
    LB4870:
    addi r5, r31, 0x6e48
    lwz r27, 0x6e98(r31)
    lwz r4, 0x4(r5)
    li r0, 0xf
    cmpwi r27, 0x0
    li r3, 0x0
    stw r4, 0x0(r5)
    slwi r0, r0, 2
    lwz r4, 0x8(r5)
    stw r4, 0x4(r5)
    lwz r4, 0xc(r5)
    stw r4, 0x8(r5)
    lwz r4, 0x10(r5)
    stw r4, 0xc(r5)
    lwz r4, 0x14(r5)
    stw r4, 0x10(r5)
    lwz r4, 0x18(r5)
    stw r4, 0x14(r5)
    lwz r4, 0x1c(r5)
    stw r4, 0x18(r5)
    lwz r4, 0x20(r5)
    stw r4, 0x1c(r5)
    lwz r4, 0x24(r5)
    stw r4, 0x20(r5)
    lwz r4, 0x28(r5)
    stw r4, 0x24(r5)
    lwz r4, 0x2c(r5)
    stw r4, 0x28(r5)
    lwz r4, 0x30(r5)
    stw r4, 0x2c(r5)
    lwz r4, 0x34(r5)
    stw r4, 0x30(r5)
    lwz r4, 0x38(r5)
    stw r4, 0x34(r5)
    lwz r4, 0x3c(r5)
    stw r4, 0x38(r5)
    stwx r3, r28, r0
    beq LB4934
    lis r3, fn_800B2DE4@ha
    lis r4, 0x2
    addi r3, r3, fn_800B2DE4@l
    bl fn_80258D74
    subi r0, r27, 0x1
    lwz r3, 0x28(r30)
    lwz r6, 0x48(r30)
    clrlwi r4, r0, 24
    lwz r7, 0x8(r30)
    li r5, 0x0
    bl fn_80258D94
    LB4934:
    addi r5, r31, 0x6e98
    li r0, 0xf
    lwz r4, 0x4(r5)
    slwi r0, r0, 2
    li r3, 0x0
    stw r4, 0x0(r5)
    lwz r4, 0x8(r5)
    stw r4, 0x4(r5)
    lwz r4, 0xc(r5)
    stw r4, 0x8(r5)
    lwz r4, 0x10(r5)
    stw r4, 0xc(r5)
    lwz r4, 0x14(r5)
    stw r4, 0x10(r5)
    lwz r4, 0x18(r5)
    stw r4, 0x14(r5)
    lwz r4, 0x1c(r5)
    stw r4, 0x18(r5)
    lwz r4, 0x20(r5)
    stw r4, 0x1c(r5)
    lwz r4, 0x24(r5)
    stw r4, 0x20(r5)
    lwz r4, 0x28(r5)
    stw r4, 0x24(r5)
    lwz r4, 0x2c(r5)
    stw r4, 0x28(r5)
    lwz r4, 0x30(r5)
    stw r4, 0x2c(r5)
    lwz r4, 0x34(r5)
    stw r4, 0x30(r5)
    lwz r4, 0x38(r5)
    stw r4, 0x34(r5)
    lwz r4, 0x3c(r5)
    stw r4, 0x38(r5)
    stwx r3, r29, r0
    bl OSYieldThread
    b LB4814
}