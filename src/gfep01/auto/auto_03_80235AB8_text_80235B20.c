extern void fn_80235B20(...);
extern void OSGetArenaHi(...);
extern void OSGetArenaLo(...);
extern void OSReport(...);
extern void OSSetArenaLo(...);
extern void fn_8020D7B0(...);
extern void fn_8020D82C(...);
extern void fn_8020D83C(...);
extern void fn_8020D8AC(...);
extern unsigned char lbl_8028C9D0;
extern unsigned char lbl_8028CA08;
extern unsigned char lbl_803751C8;

asm void fn_80235B20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r0, lbl_803751C8(r0)
    cmpwi r0, -0x1
    bne L_80235BB0
    lis r3, lbl_8028C9D0@ha
    addi r3, r3, lbl_8028C9D0@l
    crclr 6
    bl OSReport
    lis r3, lbl_8028CA08@ha
    addi r3, r3, lbl_8028CA08@l
    crclr 6
    bl OSReport
    bl OSGetArenaLo
    mr r31, r3
    bl OSGetArenaHi
    mr r30, r3
    mr r3, r31
    li r5, 0x1
    mr r4, r30
    bl fn_8020D83C
    mr r31, r3
    bl OSSetArenaLo
    addi r0, r31, 0x1f
    clrrwi r30, r30, 5
    clrrwi r3, r0, 5
    mr r4, r30
    bl fn_8020D8AC
    bl fn_8020D82C
    mr r3, r30
    bl OSSetArenaLo
    L_80235BB0:
    lwz r3, lbl_803751C8(r0)
    mr r4, r29
    bl fn_8020D7B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
