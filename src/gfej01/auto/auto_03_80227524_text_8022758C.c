extern void fn_8022758C(...);
extern void OSGetArenaHi(...);
extern void OSGetArenaLo(...);
extern void OSReport(...);
extern void OSSetArenaLo(...);
extern void fn_801FF5B0(...);
extern void fn_801FF62C(...);
extern void fn_801FF63C(...);
extern void fn_801FF6AC(...);
extern unsigned char lbl_8027D750;
extern unsigned char lbl_8027D788;
extern unsigned char lbl_80364928;

asm void fn_8022758C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_80364928(r0)
    cmpwi r0, -0x1
    bne L_8022761C
    lis r3, lbl_8027D750@ha
    addi r3, r3, lbl_8027D750@l
    crclr 6
    bl OSReport
    lis r3, lbl_8027D788@ha
    addi r3, r3, lbl_8027D788@l
    crclr 6
    bl OSReport
    bl OSGetArenaLo
    mr r31, r3
    bl OSGetArenaHi
    mr r30, r3
    mr r3, r31
    li r5, 0x1
    mr r4, r30
    bl fn_801FF63C
    mr r31, r3
    bl OSSetArenaLo
    addi r0, r31, 0x1f
    clrrwi r30, r30, 5
    clrrwi r3, r0, 5
    mr r4, r30
    bl fn_801FF6AC
    bl fn_801FF62C
    mr r3, r30
    bl OSSetArenaLo
    L_8022761C:
    lwz r3, lbl_80364928(r0)
    mr r4, r29
    bl fn_801FF5B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
