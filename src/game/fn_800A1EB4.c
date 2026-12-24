extern void fn_80019E24(...);
extern void fn_8001D580(...);
extern void fn_8001D5F4(...);
extern void fn_8001D818(...);
extern void GetItemSlotByIndex(...);
extern void fn_800AA794(...);

extern int lbl_803671E0;
extern int lbl_80367240;

asm void fn_800A1EB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, 0x300
    stw r0, 0x24(r1)
    addi r0, r3, 0x3
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    lwz r4, lbl_80367240(r0)
    lwz r31, 0x10(r4)
    and. r0, r31, r0
    bne LA1EF0
    li r3, 0x0
    b LA2060
    LA1EF0:
    bl fn_800AA794
    lbz r4, 0x3a(r29)
    bl GetItemSlotByIndex
    mr. r30, r3
    beq LA1F10
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    bne LA1F18
    LA1F10:
    li r3, 0x0
    b LA2060
    LA1F18:
    lwz r3, lbl_80367240(r0)
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 21, 21
    beq LA1F98
    cmplwi r4, 0x0
    beq LA1F38
    lbz r0, 0x18(r4)
    b LA1F3C
    LA1F38:
    li r0, 0x0
    LA1F3C:
    lis r3, 0x100
    clrlwi r4, r0, 24
    addi r0, r3, 0x1
    lbz r5, 0x4(r30)
    and. r0, r31, r0
    beq LA1F58
    subi r5, r5, 0x1
    LA1F58:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq LA1F6C
    addi r5, r5, 0x1
    LA1F6C:
    cmpw r5, r4
    ble LA1F78
    mr r5, r4
    LA1F78:
    cmpwi r5, 0x1
    bge LA1F84
    li r5, 0x1
    LA1F84:
    mr r3, r30
    clrlwi r4, r5, 24
    bl fn_8001D5F4
    li r3, 0x0
    b LA2060
    LA1F98:
    lis r3, 0x100
    lhz r4, 0xe(r4)
    addi r0, r3, 0x1
    and. r0, r31, r0
    extsh r29, r4
    beq LA1FD4
    LA1FB0:
    extsh r0, r29
    cmpwi r0, 0x1
    beq LA1FD4
    subi r29, r29, 0x1
    extsh r3, r29
    bl fn_80019E24
    lbz r0, 0x12(r3)
    cmplwi r0, 0x9
    beq LA1FB0
    LA1FD4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq LA201C
    LA1FE4:
    lwz r3, lbl_803671E0(r0)
    extsh r4, r29
    li r5, 0x1
    subi r0, r3, 0x1
    cmpw r4, r0
    bge LA2004
    addi r0, r29, 0x1
    extsh r5, r0
    LA2004:
    mr r29, r5
    extsh r3, r5
    bl fn_80019E24
    lbz r0, 0x12(r3)
    cmplwi r0, 0x9
    beq LA1FE4
    LA201C:
    mr r3, r30
    bl fn_8001D580
    lwz r3, lbl_803671E0(r0)
    extsh r0, r29
    cmpw r0, r3
    ble LA2038
    extsh r29, r3
    LA2038:
    extsh r0, r29
    cmpwi r0, 0x1
    bge LA2048
    li r29, 0x1
    LA2048:
    extsh r3, r29
    bl fn_80019E24
    mr r4, r3
    mr r3, r30
    bl fn_8001D818
    li r3, 0x0
    LA2060:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}