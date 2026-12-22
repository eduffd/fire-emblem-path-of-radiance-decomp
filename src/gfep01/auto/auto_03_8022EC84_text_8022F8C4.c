extern void fn_8022F8C4(...);
extern void TRKInitializeSerialHandler(...);
extern void fn_8022F990(...);
extern void TRKGetInput(...);
extern void fn_8022FA40(...);
extern void MWTRACE(...);
extern void TRKGetBuffer(...);
extern void fn_8022ECA8(...);
extern void fn_8022ECC0(...);
extern void fn_8022F3F4(...);
extern void fn_8022F688(...);
extern void fn_8022F6F8(...);
extern void fn_8022F788(...);
extern void fn_80233E04(...);
extern void fn_80233E40(...);
extern unsigned char lbl_8028C1D8;
extern unsigned char lbl_8034ACC8;

asm void fn_8022F8C4(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void TRKInitializeSerialHandler(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8034ACC8@ha
    lis r4, lbl_8028C1D8@ha
    stw r0, 0x14(r1)
    addi r6, r3, lbl_8034ACC8@l
    li r0, 0x0
    li r3, -0x1
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8028C1D8@l
    addi r4, r31, 0x0
    li r5, 0x40
    stw r3, 0x0(r6)
    li r3, 0x1
    stw r0, 0x8(r6)
    stw r0, 0xc(r6)
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x24
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x48
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x6c
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0x8c
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    addi r4, r31, 0xac
    li r3, 0x1
    li r5, 0x40
    crclr 6
    bl MWTRACE
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8022F990(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x2
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_8022ECA8
    lis r3, lbl_8034ACC8@ha
    li r0, -0x1
    addi r4, r3, lbl_8034ACC8@l
    stw r31, 0x10(r1)
    addi r3, r1, 0x8
    stw r0, 0x0(r4)
    bl fn_8022ECC0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKGetInput(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    bl fn_8022FA40
    mr r31, r3
    cmpwi r31, -0x1
    beq L_8022FA2C
    bl TRKGetBuffer
    addi r3, r1, 0x8
    li r4, 0x2
    bl fn_8022ECA8
    lis r3, lbl_8034ACC8@ha
    li r0, -0x1
    addi r4, r3, lbl_8034ACC8@l
    stw r31, 0x10(r1)
    addi r3, r1, 0x8
    stw r0, 0x0(r4)
    bl fn_8022ECC0
    L_8022FA2C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022FA40(...) {
    nofralloc
    stwu r1, -0x8e0(r1)
    mflr r0
    lis r3, lbl_8028C1D8@ha
    stw r0, 0x8e4(r1)
    stw r31, 0x8dc(r1)
    addi r31, r3, lbl_8028C1D8@l
    stw r30, 0x8d8(r1)
    bl fn_80233E40
    cmpwi r3, 0x0
    bgt L_8022FA70
    li r3, -0x1
    b L_8022FB64
    L_8022FA70:
    addi r3, r1, 0xc
    addi r4, r1, 0x8
    bl fn_8022F788
    mr r30, r3
    addi r4, r31, 0xd0
    li r3, 0x4
    mr r5, r30
    crclr 6
    bl MWTRACE
    lwz r3, 0x8(r1)
    li r4, 0x0
    bl fn_8022F688
    addi r3, r1, 0x10
    li r4, 0x40
    bl fn_80233E04
    cmpwi r3, 0x0
    bne L_8022FB30
    lwz r3, 0x8(r1)
    addi r4, r1, 0x10
    li r5, 0x40
    bl fn_8022F3F4
    lwz r3, 0x10(r1)
    lwz r30, 0xc(r1)
    subic. r5, r3, 0x40
    ble L_8022FB4C
    addi r4, r31, 0xf4
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lwz r4, 0x10(r1)
    addi r3, r1, 0x50
    subi r4, r4, 0x40
    bl fn_80233E04
    cmpwi r3, 0x0
    bne L_8022FB10
    lwz r3, 0x8(r1)
    addi r4, r1, 0x50
    lwz r5, 0x10(r1)
    bl fn_8022F3F4
    b L_8022FB4C
    L_8022FB10:
    addi r4, r31, 0x110
    li r3, 0x8
    crclr 6
    bl MWTRACE
    mr r3, r30
    bl fn_8022F6F8
    li r30, -0x1
    b L_8022FB4C
    L_8022FB30:
    addi r4, r31, 0x144
    li r3, 0x8
    crclr 6
    bl MWTRACE
    mr r3, r30
    bl fn_8022F6F8
    li r30, -0x1
    L_8022FB4C:
    mr r5, r30
    addi r4, r31, 0x16c
    li r3, 0x1
    crclr 6
    bl MWTRACE
    mr r3, r30
    L_8022FB64:
    lwz r0, 0x8e4(r1)
    lwz r31, 0x8dc(r1)
    lwz r30, 0x8d8(r1)
    mtlr r0
    addi r1, r1, 0x8e0
    blr
}
