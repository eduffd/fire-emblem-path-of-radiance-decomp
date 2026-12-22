extern void fn_80073DA0(...);
extern void fn_801E629C(...);
extern unsigned char lbl_80274C38;
extern unsigned char lbl_8031C410;
extern unsigned char lbl_803765A0;
extern void memset(...);

asm void fn_80073DA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8031C410@ha
    li r5, 0x1ea
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8031C410@l
    li r4, 0x0
    bl memset
    lis r4, lbl_8031C410@ha
    lis r3, lbl_80274C38@ha
    addi r7, r4, lbl_8031C410@l
    li r8, 0x0
    addi r3, r3, lbl_80274C38@l
    sth r8, 0x2(r7)
    addi r6, r3, 0x101
    li r0, 0x20
    sth r8, 0x0(r7)
    mr r4, r31
    la r3, lbl_803765A0
    li r5, 0x1
    sth r8, 0x1e(r7)
    stw r6, 0x34(r31)
    sth r8, 0x38(r31)
    sth r0, 0x3a(r31)
    bl fn_801E629C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
