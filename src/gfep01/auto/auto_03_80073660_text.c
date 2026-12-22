extern void fn_80073660(...);
extern void fn_800736AC(...);
extern void fn_800736EC(...);
extern void fn_8007371C(...);
extern void fn_80073784(...);
extern void fn_8007387C(...);
extern void fn_80006224(...);
extern void fn_8000BEC0(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000E20C(...);
extern void fn_8002D920(...);
extern void fn_8008B71C(...);
extern void fn_800EBFC0(...);
extern void fn_80149240(...);
extern void fn_801E0C38(...);
extern void fn_801E3584(...);
extern void fn_801E5694(...);
extern unsigned char lbl_80274C38;
extern unsigned char lbl_8031C410;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803765A0;

asm void fn_80073660(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x14(r1)
    bl fn_80006224
    li r3, 0x6
    bl fn_8002D920
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x11a
    bl fn_8000BEC0
    lis r3, lbl_8031C410@ha
    li r0, 0xc8
    addi r3, r3, lbl_8031C410@l
    sth r0, 0x2(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800736AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0xbb8
    stw r0, 0x14(r1)
    bl fn_80149240
    li r3, 0x3
    li r4, 0x7d0
    bl fn_8008B71C
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x125
    bl fn_8000BEC0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800736EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_803754E0(r0)
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 22, 23
    beq L_8007370C
    bl fn_8000C2B0
    L_8007370C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007371C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274C38@ha
    lis r5, lbl_8031C410@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80274C38@l
    addi r4, r4, 0x133
    li r6, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8031C410@l
    li r5, 0x0
    li r7, 0x0
    bl fn_801E0C38
    li r0, 0x258
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    sth r0, 0x28(r31)
    addi r3, r3, 0x140
    bl fn_8000E20C
    stw r3, 0x34(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80073784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    la r3, lbl_803765A0
    bl fn_801E5694
    bl fn_800EBFC0
    cmpwi r3, -0x3
    beq L_800737C8
    bge L_800737BC
    cmpwi r3, -0x42
    beq L_80073858
    b L_80073810
    L_800737BC:
    cmpwi r3, 0x0
    beq L_80073858
    b L_80073810
    L_800737C8:
    lis r4, lbl_80274C38@ha
    lis r3, lbl_8031C410@ha
    addi r4, r4, lbl_80274C38@l
    li r5, 0x0
    addi r3, r3, lbl_8031C410@l
    li r6, 0x1
    li r7, 0x0
    addi r4, r4, 0x146
    bl fn_801E0C38
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x154
    bl fn_8000E20C
    stw r3, 0x34(r31)
    mr r3, r31
    li r4, 0xa
    bl fn_8000C198
    b L_80073868
    L_80073810:
    lis r4, lbl_80274C38@ha
    lis r3, lbl_8031C410@ha
    addi r4, r4, lbl_80274C38@l
    li r5, 0x0
    addi r3, r3, lbl_8031C410@l
    li r6, 0x1
    li r7, 0x0
    addi r4, r4, 0x15a
    bl fn_801E0C38
    lis r3, lbl_80274C38@ha
    addi r3, r3, lbl_80274C38@l
    addi r3, r3, 0x154
    bl fn_8000E20C
    stw r3, 0x34(r31)
    mr r3, r31
    li r4, 0xa
    bl fn_8000C198
    b L_80073868
    L_80073858:
    lis r3, lbl_8031C410@ha
    li r0, 0xc8
    addi r3, r3, lbl_8031C410@l
    sth r0, 0x2(r3)
    L_80073868:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007387C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E3584
    lis r4, lbl_80274C38@ha
    lis r3, lbl_8031C410@ha
    addi r4, r4, lbl_80274C38@l
    li r5, 0x0
    addi r3, r3, lbl_8031C410@l
    li r6, 0x0
    li r7, 0x0
    addi r4, r4, 0x166
    bl fn_801E0C38
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
