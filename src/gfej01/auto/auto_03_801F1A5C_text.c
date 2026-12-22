extern void fn_801F1A5C(...);
extern void fn_801F1A90(...);
extern void fn_801F1ABC(...);
extern void fn_801F1B28(...);
extern void fn_801F1B94(...);
extern void fn_801F1C38(...);
extern void fn_801F1CCC(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_800E9120(...);
extern void fn_80144F04(...);
extern void fn_801DB364(...);
extern void fn_801DD11C(...);
extern void fn_801DEFC0(...);
extern void fn_801DFADC(...);
extern void fn_8021F80C(...);
extern unsigned char lbl_8027C468;
extern unsigned char lbl_80299520;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365CE0;

asm void fn_801F1A5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    stw r0, 0x14(r1)
    lha r3, 0x0(r4)
    lha r5, 0x4(r6)
    lha r4, 0x2(r4)
    lha r6, 0x6(r6)
    bl fn_8021F80C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80299520@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80299520@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1ABC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L_801F1B14
    lis r3, lbl_8027C468@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x27
    bl fn_80144F04
    lwz r4, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    sth r0, 0x2(r4)
    bl fn_8000C158
    L_801F1B14:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1B28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L_801F1B80
    lis r3, lbl_8027C468@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x27
    bl fn_80144F04
    lwz r4, 0x50(r31)
    li r0, 0xc8
    mr r3, r31
    sth r0, 0x2(r4)
    bl fn_8000C158
    L_801F1B80:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1B94(...) {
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
    bne L_801F1BE8
    lis r3, lbl_8027C468@ha
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x37
    bl fn_8000D8EC
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x0
    li r7, 0x5
    bl fn_801DB364
    b L_801F1C24
    L_801F1BE8:
    lis r3, lbl_8027C468@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x44
    bl fn_80144F04
    lis r3, lbl_8027C468@ha
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x57
    bl fn_8000D8EC
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x5
    bl fn_801DB364
    L_801F1C24:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1C38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800E9120
    cmpwi r3, 0x0
    bne L_801F1C68
    mr r4, r31
    la r3, lbl_80365CE0
    bl fn_801DD11C
    b L_801F1CB8
    L_801F1C68:
    la r3, lbl_80365CE0
    bl fn_801DEFC0
    lis r3, lbl_8027C468@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x44
    bl fn_80144F04
    lis r3, lbl_8027C468@ha
    addi r3, r3, lbl_8027C468@l
    addi r3, r3, 0x57
    bl fn_8000D8EC
    mr r4, r3
    lwz r3, 0x50(r31)
    li r5, 0x0
    li r6, 0x1
    li r7, 0x5
    bl fn_801DB364
    mr r3, r31
    li r4, 0x4b
    bl fn_8000C040
    L_801F1CB8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1CCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    li r5, 0x1
    bl fn_801DFADC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
