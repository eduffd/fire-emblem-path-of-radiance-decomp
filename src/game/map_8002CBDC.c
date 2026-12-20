extern void fn_8002134C(...);
extern void fn_8002F6E8(...);
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4E0[];

asm void fn_8002CBDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802CA518@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802CA518@l
    stw r31, 0xc(r1)
    mr r31, r5
    extsb r0, r31
    stw r30, 0x8(r1)
    mr r30, r4
    extsb r6, r30
    slwi r0, r0, 6
    add r6, r3, r6
    add r6, r6, r0
    lbz r0, 0xd(r6)
    cmplwi r0, 0x0
    bne L2CC4C
    bl fn_8002134C
    extsh r0, r3
    cmpwi r0, 0x7530
    bgt L2CC4C
    lis r3, lbl_802EF4E0@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4E0@l
    mr r5, r31
    li r6, 0x0
    li r7, 0x0
    bl fn_8002F6E8
    L2CC4C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
