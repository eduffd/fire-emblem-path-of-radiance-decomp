
extern void BuildMenuItems(...);
extern void fn_8013BC10(...);

extern unsigned char lbl_80275048[];
extern float lbl_8036A400;

asm void fn_80126B34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80275048@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80275048@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, 0x43d
    addi r4, r4, 0x445
    bl fn_8013BC10
    li r0, 0x160
    mr r31, r3
    sth r0, 0xc(r3)
    li r5, 0x20
    li r4, 0x80
    li r3, 0xf0
    sth r5, 0xe(r31)
    li r0, 0x1
    lfs f0, lbl_8036A400(r0)
    li r30, 0x0
    sth r5, 0x1c(r31)
    sth r4, 0x8(r31)
    sth r3, 0xa(r31)
    stfs f0, 0x18(r31)
    stb r0, 0x24(r31)
    b L6BF4
    L6BA8:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r29, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r29
    li r4, 0x3
    lwz r12, 0x0(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r30, r30, 0x1
    L6BF4:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne L6BA8
    mr r3, r31
    mr r4, r28
    li r5, 0x0
    bl BuildMenuItems
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}