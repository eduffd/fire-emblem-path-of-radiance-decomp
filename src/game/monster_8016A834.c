
extern void ProcJumpToLabel(...);
extern void FindProcInstance(...);
extern void ResolveMessageText(...);
extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_80293D8C[];
extern unsigned char BMapMenuState[];

asm void fn_8016A834(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, BMapMenuState@ha
    lis r3, lbl_80293D8C@ha
    stw r0, 0x14(r1)
    addi r5, r5, BMapMenuState@l
    li r0, 0x81
    addi r3, r3, lbl_80293D8C@l
    stw r31, 0xc(r1)
    mr r31, r4
    stb r0, 0x8(r5)
    bl FindProcInstance
    stw r31, 0x50(r3)
    li r4, 0x5
    bl ProcJumpToLabel
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A888(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x196
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
