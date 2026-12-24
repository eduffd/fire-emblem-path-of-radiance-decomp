
extern void fn_8001C914(...);
extern void GetItemSlot(...);
extern void fn_8009326C(...);
extern unsigned char BMapMenuState[];

asm void fn_80077BAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r3, BMapMenuState@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x12(r30)
    extsb. r0, r0
    beq L77BE4
    li r3, 0x3
    b L77C44
    L77BE4:
    lwz r29, 0x0(r30)
    li r28, 0x0
    L77BEC:
    mr r3, r29
    mr r4, r28
    bl GetItemSlot
    mr r31, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L77C40
    mr r3, r29
    bl fn_8009326C
    clrlwi. r0, r3, 24
    beq L77C34
    lwz r3, 0x0(r30)
    lwz r4, 0x0(r31)
    bl fn_8001C914
    clrlwi. r0, r3, 24
    beq L77C34
    li r3, 0x0
    b L77C44
    L77C34:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L77BEC
    L77C40:
    li r3, 0x3
    L77C44:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
