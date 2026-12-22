extern void fn_80027C44(...);
extern void fn_80027CAC(...);
extern void fn_80039688(...);
extern void fn_8003A98C(...);
extern void fn_800A8840(...);
extern void fn_800A8AD4(...);
extern void fn_800EE5EC(...);
extern void fn_801443F8(...);
extern void fn_8014459C(...);
extern void fn_801457C4(...);
extern void fn_80145AD4(...);
extern void fn_80146074(...);
extern unsigned char lbl_80262F88;
extern unsigned char lbl_8032DF88;

asm void fn_80027C44(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_800A8AD4
    mr r29, r3
    bl fn_800A8840
    lbz r31, 0x19f(r29)
    mr r3, r29
    lbz r30, 0x19e(r29)
    bl fn_80039688
    mr r5, r3
    mr r3, r30
    mr r4, r31
    bl fn_800EE5EC
    mr r3, r29
    bl fn_8003A98C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80027CAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80262F88@ha
    addi r3, r3, lbl_80262F88@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xd6
    bl fn_8014459C
    extsb r0, r3
    cmpwi r0, -0x1
    beq L_80027D08
    li r3, 0x3e8
    bl fn_801457C4
    lis r3, lbl_8032DF88@ha
    li r4, 0x64
    addi r3, r3, lbl_8032DF88@l
    li r5, 0x3e8
    bl fn_80146074
    lis r3, lbl_80262F88@ha
    li r4, 0x190
    addi r3, r3, lbl_80262F88@l
    addi r3, r3, 0xd6
    bl fn_80145AD4
    bl fn_801443F8
    L_80027D08:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
