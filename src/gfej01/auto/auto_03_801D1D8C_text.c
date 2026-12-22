extern void fn_801D1D8C(...);
extern void fn_800584C8(...);
extern void fn_8006E180(...);
extern void fn_80088774(...);
extern void fn_800C2578(...);
extern void fn_80143130(...);
extern void fn_8015F518(...);
extern void fn_801D6888(...);
extern unsigned char lbl_80279D58;
extern unsigned char lbl_80365CDC;

asm void fn_801D1D8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80279D58@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80279D58@l
    addi r4, r4, 0x248
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x540
    bl fn_800C2578
    mr r31, r3
    lis r3, lbl_80279D58@ha
    stw r31, 0x30(r30)
    addi r4, r3, lbl_80279D58@l
    li r0, 0x0
    addi r3, r31, 0x8
    stw r0, 0xc(r31)
    addi r4, r4, 0x249
    stw r0, 0x8(r31)
    stb r0, 0x5a(r31)
    lwz r0, 0x34(r30)
    stb r0, 0x10(r31)
    bl fn_8006E180
    lwz r0, 0x8(r31)
    stw r0, lbl_80365CDC(r0)
    bl fn_8015F518
    li r0, 0x1
    stb r0, 0x5a(r31)
    bl fn_80143130
    lis r3, fn_801D6888@ha
    mr r4, r30
    addi r3, r3, fn_801D6888@l
    bl fn_800584C8
    stw r3, 0xc(r31)
    li r3, 0x2
    li r4, 0xfa
    bl fn_80088774
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
