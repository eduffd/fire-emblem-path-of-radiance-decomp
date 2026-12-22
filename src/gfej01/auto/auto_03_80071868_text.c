extern void fn_80071868(...);
extern void fn_800718B4(...);
extern void fn_800718F4(...);
extern void fn_80071924(...);
extern void fn_80071988(...);
extern void fn_80071A18(...);
extern void fn_80006220(...);
extern void fn_8000BD68(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8002CB54(...);
extern void fn_80088774(...);
extern void fn_800E9120(...);
extern void fn_801459E0(...);
extern void fn_801DB364(...);
extern void fn_801DD57C(...);
extern void fn_801DEFC0(...);
extern unsigned char lbl_80265C60;
extern unsigned char lbl_8030FE40;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365CE0;

asm void fn_80071868(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x14(r1)
    bl fn_80006220
    li r3, 0x6
    bl fn_8002CB54
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0xbe
    bl fn_8000BD68
    lis r3, lbl_8030FE40@ha
    li r0, 0xc8
    addi r3, r3, lbl_8030FE40@l
    sth r0, 0x2(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800718B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0xbb8
    stw r0, 0x14(r1)
    bl fn_801459E0
    li r3, 0x3
    li r4, 0x7d0
    bl fn_80088774
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    addi r3, r3, 0xc9
    bl fn_8000BD68
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800718F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_80364C40(r0)
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 22, 23
    beq L_80071914
    bl fn_8000C158
    L_80071914:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071924(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0xd7
    li r6, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, 0x258
    lis r3, lbl_80265C60@ha
    addi r3, r3, lbl_80265C60@l
    sth r0, 0x28(r31)
    addi r0, r3, 0xe4
    stw r0, 0x34(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071988(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    la r3, lbl_80365CE0
    bl fn_801DEFC0
    bl fn_800E9120
    cmpwi r3, 0x0
    beq L_800719F4
    lis r4, lbl_80265C60@ha
    lis r3, lbl_8030FE40@ha
    addi r4, r4, lbl_80265C60@l
    li r5, 0x0
    addi r3, r3, lbl_8030FE40@l
    li r6, 0x1
    li r7, 0x5
    addi r4, r4, 0xee
    bl fn_801DB364
    lis r4, lbl_80265C60@ha
    mr r3, r31
    addi r5, r4, lbl_80265C60@l
    li r4, 0xa
    addi r0, r5, 0xfa
    stw r0, 0x34(r31)
    bl fn_8000C040
    b L_80071A04
    L_800719F4:
    lis r3, lbl_8030FE40@ha
    li r0, 0xc8
    addi r3, r3, lbl_8030FE40@l
    sth r0, 0x2(r3)
    L_80071A04:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071A18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DD57C
    lis r4, lbl_80265C60@ha
    lis r3, lbl_8030FE40@ha
    addi r4, r4, lbl_80265C60@l
    li r5, 0x0
    addi r3, r3, lbl_8030FE40@l
    li r6, 0x0
    li r7, 0x5
    addi r4, r4, 0x106
    bl fn_801DB364
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
