
extern void CreateProcInstance(...);
extern unsigned char lbl_80289950[];
extern int lbl_803674E0;
extern int lbl_803674E4;
extern int lbl_803674E8;
extern int lbl_803674EC;

asm void fn_800895B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80289950@ha
    li r4, 0x7
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_80289950@l
    addi r3, r31, 0x0
    bl CreateProcInstance
    stw r3, lbl_803674E0(r0)
    addi r3, r31, 0x58
    li r4, 0x7
    bl CreateProcInstance
    stw r3, lbl_803674E4(r0)
    addi r3, r31, 0x18
    li r4, 0x7
    bl CreateProcInstance
    stw r3, lbl_803674E8(r0)
    li r0, 0x0
    li r4, 0x7
    sth r0, 0x32(r3)
    addi r3, r31, 0x30
    bl CreateProcInstance
    stw r3, lbl_803674EC(r0)
    li r0, 0x0
    sth r0, 0x32(r3)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
