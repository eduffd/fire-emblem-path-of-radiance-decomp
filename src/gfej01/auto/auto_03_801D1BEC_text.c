extern void fn_801D1BEC(...);
extern void fn_801D1C20(...);
extern void fn_801D1C88(...);
extern void fn_8000CA70(...);
extern void fn_801DFFDC(...);
extern unsigned char lbl_802982CC;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80365CD8;

asm void fn_801D1BEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802982CC@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802982CC@l
    bl fn_8000CA70
    li r0, 0x2
    stw r0, 0x34(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D1C20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801D1C54
    lis r3, lbl_8032FFF0@ha
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFFDC
    clrlwi. r0, r3, 24
    beq L_801D1C74
    L_801D1C54:
    lis r3, lbl_802982CC@ha
    mr r4, r31
    addi r3, r3, lbl_802982CC@l
    bl fn_8000CA70
    li r4, 0x1
    li r0, 0x0
    stw r4, 0x34(r3)
    stw r0, lbl_80365CD8(r0)
    L_801D1C74:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D1C88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032FFF0@ha
    lis r5, lbl_802982CC@ha
    stw r0, 0x14(r1)
    addi r6, r4, lbl_8032FFF0@l
    li r0, -0x1
    mr r4, r3
    stw r0, 0x0(r6)
    addi r3, r5, lbl_802982CC@l
    stw r0, 0x4(r6)
    bl fn_8000CA70
    li r0, 0x0
    stw r0, 0x34(r3)
    stw r0, lbl_80365CD8(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
