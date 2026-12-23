
extern void DestroyProcInstance(...);
extern void fn_8006785C(...);
extern void fn_8006D8E8(...);
extern void fn_800AA188(...);
extern void fn_800C426C(...);
extern void fn_80123D1C(...);
extern void fn_80124424(...);
extern void fn_801479C4(...);

extern unsigned char lbl_80274F74[];

asm void fn_80123BEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    beq LC10
    bl DestroyProcInstance
    LC10:
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80123C2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x4d(r3)
    cmplwi r0, 0x0
    beq LC64
    lis r3, fn_80123D1C@ha
    mr r5, r31
    addi r4, r3, fn_80123D1C@l
    li r3, 0x2
    bl fn_8006785C
    b LC84
    LC64:
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq LC8C
    lis r3, fn_80123D1C@ha
    mr r5, r31
    addi r4, r3, fn_80123D1C@l
    li r3, 0x2
    bl fn_8006785C
    LC84:
    mr r3, r31
    bl fn_80124424
    LC8C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80123CA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x64(r3)
    bl fn_800C426C
    lwz r3, 0x60(r31)
    bl fn_800C426C
    lwz r3, 0x5c(r31)
    bl fn_800C426C
    lwz r3, 0x58(r31)
    bl fn_8006D8E8
    lis r3, lbl_80274F74@ha
    li r4, 0xfa
    addi r3, r3, lbl_80274F74@l
    addi r3, r3, 0x72
    bl fn_801479C4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}