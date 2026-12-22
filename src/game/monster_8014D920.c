
extern void fn_800138F4(...);
extern void fn_80013A90(...);
extern void fn_8001520C(...);
extern void fn_80019F04(...);
extern void fn_800BDBC8(...);
extern void fn_800BDED8(...);
extern void fn_8010FF90(...);
extern void fn_8016614C(...);
extern void strcpy(...);

extern unsigned char lbl_80277060[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];

asm void fn_8014D920(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x24(r1)
    li r0, 0x2
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80330708@l
    li r3, 0x1
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r31
    stb r30, 0x11(r31)
    sth r3, 0x12(r31)
    stb r30, 0x50(r31)
    stb r30, 0x56(r31)
    stb r3, 0x14(r31)
    stb r0, 0x15(r31)
    stb r0, 0x16(r31)
    stb r0, 0x17(r31)
    stb r30, 0x20(r31)
    stb r30, 0x2c(r31)
    stb r30, 0x38(r31)
    stb r30, 0x44(r31)
    L4D980:
    lbz r3, 0x10(r31)
    bl fn_80019F04
    mr r4, r30
    bl fn_8016614C
    cmplwi r3, 0x0
    beq L4D9A4
    mr r4, r3
    addi r3, r29, 0x20
    bl strcpy
    L4D9A4:
    addi r30, r30, 0x1
    addi r29, r29, 0xc
    cmpwi r30, 0x4
    blt L4D980
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x94
    bl fn_8001520C
    lis r3, lbl_80330708@ha
    li r4, 0x3
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x98
    bl fn_8001520C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r29, r3, 0xb4
    mr r3, r29
    bl fn_800BDED8
    lis r4, lbl_80277060@ha
    mr r3, r29
    addi r4, r4, lbl_80277060@l
    addi r4, r4, 0x17e
    bl fn_800BDBC8
    lis r4, lbl_80277060@ha
    mr r3, r29
    addi r4, r4, lbl_80277060@l
    addi r4, r4, 0x18a
    bl fn_800BDBC8
    lis r3, lbl_8032BB58@ha
    addi r3, r3, lbl_8032BB58@l
    bl fn_8010FF90
    lis r3, lbl_80277060@ha
    addi r3, r3, lbl_80277060@l
    addi r3, r3, 0x196
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_80277060@ha
    addi r3, r3, lbl_80277060@l
    addi r3, r3, 0x19e
    bl fn_80013A90
    bl fn_800138F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
