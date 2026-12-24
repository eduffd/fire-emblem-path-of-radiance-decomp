
extern void GetItemFlags(...);
extern void fn_8002C034(...);
extern void GetItemSlot(...);
extern void fn_8009339C(...);
extern void HasSkill(...);

extern unsigned char BMapMenuState[];
extern unsigned char lbl_802EF4E0[];

asm void fn_800784B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, BMapMenuState@l
    lbz r0, 0x12(r29)
    extsb. r0, r0
    beq L784E8
    li r3, 0x3
    b L785C8
    L784E8:
    lwz r3, 0x0(r29)
    li r4, 0x3f
    addi r3, r3, 0x1bc
    bl HasSkill
    clrlwi. r0, r3, 24
    bne L78508
    li r3, 0x3
    b L785C8
    L78508:
    lbz r0, 0x12(r29)
    extsb. r0, r0
    beq L7851C
    li r3, 0x3
    b L785C8
    L7851C:
    lis r3, BMapMenuState@ha
    li r30, 0x0
    addi r31, r3, BMapMenuState@l
    L78528:
    lwz r3, 0x0(r31)
    mr r4, r30
    bl GetItemSlot
    mr r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L785C4
    bl GetItemFlags
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L785B8
    lis r3, BMapMenuState@ha
    lwz r4, 0x0(r29)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L785B8
    lis r3, BMapMenuState@ha
    lwz r4, 0x0(r29)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8002C034
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L785B8
    li r3, 0x0
    b L785C8
    L785B8:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L78528
    L785C4:
    li r3, 0x3
    L785C8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
