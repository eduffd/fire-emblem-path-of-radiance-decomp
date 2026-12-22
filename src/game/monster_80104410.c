
extern void fn_801053E4(...);
extern void fn_80105474(...);
extern void u16_less_than_halfword(...);

extern int lbl_80366E80;
extern int lbl_803679C0;

asm void fn_801047DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, 0x0(r3)
    stw r31, 0x1c(r1)
    cmplwi r0, 0x81
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    blt L4808
    cmplwi r0, 0x9f
    ble L4818
    L4808:
    cmplwi r0, 0xe0
    blt L4844
    cmplwi r0, 0xfc
    bgt L4844
    L4818:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L482C
    cmplwi r0, 0x7e
    ble L483C
    L482C:
    cmplwi r0, 0x80
    blt L4844
    cmplwi r0, 0xfc
    bgt L4844
    L483C:
    li r0, 0x1
    b L4848
    L4844:
    li r0, 0x0
    L4848:
    clrlwi. r0, r0, 24
    beq L4868
    lbz r0, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L486C
    L4868:
    lbz r0, 0x0(r3)
    L486C:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r29, lbl_803679C0(r0)
    lwz r3, 0xc(r29)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L4910
    lwz r4, 0x4(r29)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r29)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r30, r4, r3
    add r31, r30, r0
    mr r3, r30
    mr r4, r31
    bl fn_801053E4
    stw r3, 0xc(r29)
    lwz r3, 0xc(r29)
    cmplw r31, r3
    beq L48D8
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L4910
    L48D8:
    lis r4, u16_less_than_halfword@ha
    mr r3, r30
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r31
    bl fn_80105474
    stw r3, 0xc(r29)
    lwz r3, 0xc(r29)
    cmplw r31, r3
    beq L490C
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L4910
    L490C:
    stw r30, 0xc(r29)
    L4910:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r3, 0xc(r29)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}