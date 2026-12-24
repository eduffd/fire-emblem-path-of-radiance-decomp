
extern void ProcJumpToLabel(...);
extern void FindProcInstance(...);
extern void fn_8000C5B8(...);
extern unsigned char lbl_80294604[];
extern unsigned char BMapMenuState[];

asm void fn_80177588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80294604@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80294604@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    bl FindProcInstance
    mr r31, r3
    lis r4, BMapMenuState@ha
    stw r30, 0x60(r3)
    addi r5, r4, BMapMenuState@l
    li r0, 0x88
    li r4, 0x2d
    stb r0, 0x8(r5)
    bl ProcJumpToLabel
    lwz r3, 0x5c(r31)
    bl fn_8000C5B8
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
