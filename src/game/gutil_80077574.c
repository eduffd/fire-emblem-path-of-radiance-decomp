
extern void fn_8002A784(...);
extern void fn_8009233C(...);

extern unsigned char BMapMenuState[];
extern unsigned char lbl_802EF4E0[];

asm void fn_80077574(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    addi r3, r4, BMapMenuState@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L75AC
    li r3, 0x3
    b L7678
    L75AC:
    lwz r4, 0x0(r3)
    addi r3, r1, 0x14
    bl fn_8009233C
    lbz r31, 0x14(r1)
    rlwinm. r0, r31, 0, 26, 28
    bne L75F4
    mr r4, r29
    addi r3, r1, 0x10
    lwz r12, 0x0(r29)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x10(r1)
    and r0, r31, r0
    clrlwi. r0, r0, 24
    bne L75F4
    li r3, 0x3
    b L7678
    L75F4:
    mr r4, r29
    lis r3, BMapMenuState@ha
    lwz r12, 0x0(r29)
    addi r5, r3, BMapMenuState@l
    addi r3, r1, 0xc
    lwz r30, 0x0(r5)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    addi r4, r1, 0xc
    bl fn_8002A784
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L763C
    li r3, 0x3
    b L7678
    L763C:
    rlwinm. r0, r31, 0, 26, 26
    beq L7674
    mr r4, r29
    addi r3, r1, 0x8
    lwz r12, 0x0(r29)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    lbz r0, 0x8(r1)
    and r0, r31, r0
    clrlwi. r0, r0, 24
    bne L7674
    li r3, 0x2
    b L7678
    L7674:
    li r3, 0x0
    L7678:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}