extern void fn_800DD498(...);
extern void fn_800C6DA4(...);
extern void fn_800C70B0(...);
extern void fn_800C7110(...);
extern void fn_800D99D0(...);
extern unsigned char lbl_8026B560;
extern unsigned char lbl_80288B30;
extern void strlen(...);

asm void fn_800DD498(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_80288B30@ha
    stw r0, 0x24(r1)
    addi r0, r8, lbl_80288B30@l
    mr r8, r5
    li r5, 0x0
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r7
    stw r29, 0x14(r1)
    mr r29, r6
    li r6, -0x1
    stw r0, 0x40(r3)
    li r0, 0x0
    stw r0, 0x4(r3)
    addi r3, r31, 0x4
    stw r0, 0x8(r31)
    stw r0, 0xc(r31)
    stw r0, 0x8(r31)
    stw r0, 0x10(r31)
    stw r0, 0x14(r31)
    stw r0, 0x18(r31)
    stw r0, 0x14(r31)
    stw r0, 0x1c(r31)
    stw r0, 0x20(r31)
    stw r0, 0x24(r31)
    stw r0, 0x20(r31)
    stw r4, 0x0(r31)
    mr r4, r8
    bl fn_800C7110
    mr r4, r29
    addi r3, r31, 0x10
    li r5, 0x0
    li r6, -0x1
    bl fn_800C7110
    mr r4, r30
    addi r3, r31, 0x1c
    li r5, 0x0
    li r6, -0x1
    bl fn_800C7110
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x28(r31)
    addi r3, r31, 0x1c
    stb r0, 0x2c(r31)
    stb r0, 0x3c(r31)
    bl fn_800C6DA4
    mr r5, r3
    lwz r3, 0x0(r31)
    lis r4, lbl_8026B560@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_8026B560@l
    addi r4, r4, 0x1f
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0x38(r31)
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L_800DD59C
    bl fn_800D99D0
    stw r3, 0x28(r31)
    b L_800DD5C4
    L_800DD59C:
    lis r3, lbl_8026B560@ha
    addi r3, r3, lbl_8026B560@l
    bl strlen
    lis r4, lbl_8026B560@ha
    mr r5, r3
    addi r3, r31, 0x1c
    addi r4, r4, lbl_8026B560@l
    bl fn_800C70B0
    li r0, 0x0
    stw r0, 0x28(r31)
    L_800DD5C4:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
