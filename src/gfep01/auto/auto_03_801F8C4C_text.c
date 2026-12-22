extern void fn_801F8C4C(...);
extern void fn_801F8C80(...);
extern void fn_801F8CAC(...);
extern void fn_801F8D18(...);
extern void fn_801F8D84(...);
extern void fn_801F8E28(...);
extern void fn_801F8EBC(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_800EBFC0(...);
extern void fn_80148640(...);
extern void fn_801E0C38(...);
extern void fn_801E2F68(...);
extern void fn_801E5694(...);
extern void fn_801E629C(...);
extern void fn_8022DDB4(...);
extern unsigned char lbl_8028A750;
extern unsigned char lbl_802A5378;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803765A0;

asm void fn_801F8C4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    stw r0, 0x14(r1)
    lha r3, 0x0(r4)
    lha r5, 0x4(r6)
    lha r4, 0x2(r4)
    lha r6, 0x6(r6)
    bl fn_8022DDB4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8C80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802A5378@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802A5378@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8CAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_803754E0(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L_801F8D04
    lis r3, lbl_8028A750@ha
    li r4, 0x64
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x73
    bl fn_80148640
    lwz r4, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    sth r0, 0x2(r4)
    bl fn_8000C2B0
    L_801F8D04:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8D18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_803754E0(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L_801F8D70
    lis r3, lbl_8028A750@ha
    li r4, 0x64
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x73
    bl fn_80148640
    lwz r4, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    sth r0, 0x2(r4)
    bl fn_8000C2B0
    L_801F8D70:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8D84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    la r3, lbl_803765A0
    bl fn_801E5694
    bl fn_800EBFC0
    cmpwi r3, 0x0
    bne L_801F8DD8
    lis r3, lbl_8028A750@ha
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x83
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_801E0C38
    b L_801F8E14
    L_801F8DD8:
    lis r3, lbl_8028A750@ha
    li r4, 0x64
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x90
    bl fn_80148640
    lis r3, lbl_8028A750@ha
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0xa3
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801E0C38
    L_801F8E14:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8E28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EBFC0
    cmpwi r3, 0x0
    bne L_801F8E58
    mr r4, r31
    la r3, lbl_803765A0
    bl fn_801E2F68
    b L_801F8EA8
    L_801F8E58:
    la r3, lbl_803765A0
    bl fn_801E5694
    lis r3, lbl_8028A750@ha
    li r4, 0x64
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x90
    bl fn_80148640
    lis r3, lbl_8028A750@ha
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0xa3
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    bl fn_801E0C38
    mr r3, r31
    li r4, 0x4b
    bl fn_8000C198
    L_801F8EA8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8EBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    li r5, 0x1
    bl fn_801E629C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
