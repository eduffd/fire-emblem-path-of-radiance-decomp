
extern void FindNamedEntry(...);
extern void fn_800FB918(...);

extern unsigned char lbl_80272F90[];
extern unsigned char lbl_80272FC8[];
extern unsigned char lbl_80273000[];
extern unsigned char BMapMenuState[];
extern char lbl_8032B3C0[];
extern char lbl_803678F0;
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FB64C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, BMapMenuState@l(r3)
    lwz r3, 0x23c(r31)
    bl FindNamedEntry
    stw r3, lbl_803678F8(r0)
    li r4, 0x0
    li r0, 0x1
    lbz r5, 0x251(r31)
    mulli r5, r5, 0x1c
    stb r4, lbl_803678F0(r0)
    stw r0, lbl_803678F4(r0)
    add r4, r3, r5
    stw r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb6a8
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb6a8:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FB6FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, BMapMenuState@l(r3)
    lwz r3, 0x238(r31)
    bl FindNamedEntry
    stw r3, lbl_803678F8(r0)
    li r0, 0x0
    lbz r4, 0x250(r31)
    mulli r4, r4, 0x1c
    stb r0, lbl_803678F0(r0)
    stw r0, lbl_803678F4(r0)
    add r4, r3, r4
    stw r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb754
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb754:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FB7A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    lis r3, lbl_80272FC8@ha
    stw r0, 0x24(r1)
    addi r5, r4, BMapMenuState@l
    addi r6, r3, lbl_80272FC8@l
    li r3, 0x1
    stw r31, 0x1c(r1)
    li r4, 0x0
    li r0, 0x10
    lwz r31, 0x0(r5)
    stw r6, lbl_803678F8(r0)
    lbz r5, 0x250(r31)
    mulli r5, r5, 0x1c
    stw r3, lbl_803678F4(r0)
    stb r4, lbl_803678F0(r0)
    add r3, r6, r5
    stw r3, lbl_803678F8(r0)
    stb r0, 0x260(r31)
    lwz r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb814
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb814:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FB868(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    lis r3, lbl_80272F90@ha
    stw r0, 0x24(r1)
    addi r5, r4, BMapMenuState@l
    addi r4, r3, lbl_80272F90@l
    li r0, 0x0
    stw r31, 0x1c(r1)
    lwz r31, 0x0(r5)
    stw r4, lbl_803678F8(r0)
    lbz r3, 0x250(r31)
    mulli r3, r3, 0x1c
    stb r0, lbl_803678F0(r0)
    stw r0, lbl_803678F4(r0)
    add r4, r4, r3
    stw r4, lbl_803678F8(r0)
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq Lfb8c4
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    sth r0, 0x4(r3)
    Lfb8c4:
    lwz r4, 0x0(r4)
    lis r3, lbl_80273000@ha
    lbz r0, 0xc(r1)
    addi r3, r3, lbl_80273000@l
    stw r4, 0x10(r1)
    addi r4, r3, 0x1a0
    addi r5, r1, 0x10
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    bl fn_800FB918
    mr r4, r3
    mr r3, r31
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    lbz r3, lbl_803678F0(r0)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}