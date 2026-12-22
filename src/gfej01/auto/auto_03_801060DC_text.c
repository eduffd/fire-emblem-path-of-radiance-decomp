extern void fn_801060DC(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_800C92C4(...);
extern void fn_800D4FB4(...);
extern void fn_800D5004(...);
extern void fn_800E190C(...);
extern void fn_80105FC0(...);
extern void fn_80105FE8(...);
extern unsigned char lbl_8026D450;
extern unsigned char lbl_80289EB0;

asm void fn_801060DC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r7, lbl_8026D450@ha
    stw r0, 0x84(r1)
    addi r0, r7, lbl_8026D450@l
    stw r31, 0x7c(r1)
    mr r31, r3
    addi r3, r1, 0x58
    stw r30, 0x78(r1)
    mr r30, r6
    stw r29, 0x74(r1)
    mr r29, r5
    addi r5, r1, 0x18
    stw r28, 0x70(r1)
    mr r28, r4
    mr r4, r0
    bl fn_800C7474
    lis r4, lbl_8026D450@ha
    addi r3, r1, 0x4c
    addi r5, r4, lbl_8026D450@l
    addi r4, r1, 0x58
    addi r5, r5, 0x7
    bl fn_800C92C4
    lis r4, lbl_8026D450@ha
    addi r3, r1, 0x40
    addi r4, r4, lbl_8026D450@l
    addi r5, r1, 0x14
    addi r4, r4, 0x11
    bl fn_800C7474
    mr r3, r31
    mr r4, r28
    mr r5, r29
    mr r6, r30
    addi r7, r1, 0x4c
    addi r8, r1, 0x40
    bl fn_800D5004
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C7418
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C7418
    addi r3, r1, 0x58
    li r4, -0x1
    bl fn_800C7418
    lis r3, lbl_80289EB0@ha
    lis r4, lbl_8026D450@ha
    addi r0, r3, lbl_80289EB0@l
    addi r3, r1, 0x34
    addi r4, r4, lbl_8026D450@l
    stw r0, 0xc(r31)
    addi r4, r4, 0x17
    addi r5, r1, 0x10
    bl fn_800C7474
    mr r3, r31
    addi r4, r1, 0x34
    bl fn_800D4FB4
    stw r3, 0x424(r31)
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C7418
    lis r4, lbl_8026D450@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_8026D450@l
    addi r5, r1, 0xc
    addi r4, r4, 0x22
    bl fn_800C7474
    mr r3, r31
    addi r4, r1, 0x28
    bl fn_800D4FB4
    stw r3, 0x428(r31)
    li r4, -0x1
    stw r3, 0x418(r31)
    addi r3, r1, 0x28
    bl fn_800C7418
    lis r4, lbl_8026D450@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_8026D450@l
    addi r5, r1, 0x8
    addi r4, r4, 0x28
    bl fn_800C7474
    mr r3, r31
    addi r4, r1, 0x1c
    bl fn_800D4FB4
    stw r3, 0x42c(r31)
    li r4, -0x1
    stw r3, 0x41c(r31)
    addi r3, r1, 0x1c
    bl fn_800C7418
    lis r3, fn_80105FE8@ha
    lwz r4, 0x428(r31)
    addi r0, r3, fn_80105FE8@l
    lis r3, fn_80105FC0@ha
    stw r0, 0xa4(r4)
    addi r0, r3, fn_80105FC0@l
    lwz r3, 0x42c(r31)
    stw r0, 0xa4(r3)
    lwz r0, 0x428(r31)
    stw r0, 0x14(r31)
    lwz r0, 0x428(r31)
    stw r0, 0x414(r31)
    lwz r3, 0x414(r31)
    bl fn_800E190C
    lwz r0, 0x84(r1)
    mr r3, r31
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r28, 0x70(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
