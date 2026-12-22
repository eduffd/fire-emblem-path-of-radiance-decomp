extern void fn_800A2C20(...);
extern void fn_800A2C7C(...);
extern void fn_800A2CC4(...);
extern void fn_800A2D7C(...);
extern void fn_800A2DF4(...);
extern void fn_800A2E44(...);
extern void fn_800A2E94(...);
extern void fn_800A2EE0(...);
extern void fn_800A2F58(...);
extern void fn_800A2FA4(...);
extern void fn_800A3000(...);
extern void fn_800A304C(...);
extern void fn_800A30A8(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800077EC(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8014E5F0(...);
extern void fn_8014E654(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276828;
extern unsigned char lbl_80276938;
extern unsigned char lbl_8031C930;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;
extern unsigned char lbl_80377D70;
extern unsigned char lbl_80377D74;

asm void fn_800A2C20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    lis r4, lbl_80276938@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033A708@l
    addi r6, r4, lbl_80276938@l
    lis r5, lbl_8031C930@ha
    lbz r0, 0x9f(r3)
    addi r3, r5, lbl_8031C930@l
    addi r4, r6, 0x5c7
    addi r5, r6, 0x5dc
    extrwi. r0, r0, 1, 24
    beq L_800A2C5C
    addi r5, r6, 0x5d3
    L_800A2C5C:
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2C7C(...) {
    nofralloc
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x300
    addi r0, r3, 0x3
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    xor r3, r3, r5
    and r3, r5, r3
    and. r0, r3, r0
    beq L_800A2CBC
    lis r3, lbl_8033A708@ha
    addi r4, r3, lbl_8033A708@l
    lbz r3, 0x9f(r4)
    extrwi r0, r3, 1, 24
    xori r0, r0, 0x1
    rlwimi r3, r0, 7, 24, 24
    stb r3, 0x9f(r4)
    L_800A2CBC:
    li r3, 0x0
    blr
}

asm void fn_800A2CC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033A708@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x2
    beq L_800A2D24
    bge L_800A2CF8
    cmpwi r0, 0x0
    beq L_800A2D04
    bge L_800A2D14
    b L_800A2D44
    L_800A2CF8:
    cmpwi r0, 0x4
    bge L_800A2D44
    b L_800A2D34
    L_800A2D04:
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r5, r3, 0x5e3
    b L_800A2D48
    L_800A2D14:
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r5, r3, 0x5ea
    b L_800A2D48
    L_800A2D24:
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r5, r3, 0x5ef
    b L_800A2D48
    L_800A2D34:
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r5, r3, 0x5f6
    b L_800A2D48
    L_800A2D44:
    li r5, 0x0
    L_800A2D48:
    lis r4, lbl_80276938@ha
    lis r3, lbl_8031C930@ha
    addi r4, r4, lbl_80276938@l
    addi r3, r3, lbl_8031C930@l
    addi r4, r4, 0x5fb
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2D7C(...) {
    nofralloc
    lwz r6, lbl_803754E0(r0)
    lis r3, 0x100
    lis r4, lbl_8033A708@ha
    lwz r7, 0x4(r6)
    addi r5, r4, lbl_8033A708@l
    lwz r4, 0x8(r6)
    addi r0, r3, 0x1
    lbz r6, 0xa6(r5)
    xor r3, r4, r7
    and r4, r7, r3
    and. r0, r4, r0
    beq L_800A2DB4
    subi r0, r6, 0x1
    clrlwi r6, r0, 24
    L_800A2DB4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A2DD0
    clrlwi r3, r6, 24
    addi r0, r3, 0x1
    clrlwi r6, r0, 24
    L_800A2DD0:
    clrlwi r3, r6, 24
    slwi r0, r6, 30
    srwi r4, r3, 31
    subf r0, r4, r0
    li r3, 0x0
    rotlwi r0, r0, 2
    add r0, r0, r4
    stb r0, 0xa6(r5)
    blr
}

asm void fn_800A2DF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    lis r6, lbl_80276938@ha
    stw r0, 0x14(r1)
    lis r5, lbl_8031C930@ha
    addi r4, r3, lbl_8033A708@l
    addi r7, r6, lbl_80276938@l
    addi r3, r5, lbl_8031C930@l
    lbz r5, 0x10(r4)
    addi r6, r4, 0x504
    addi r4, r7, 0x605
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2E44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033A708@l
    bl fn_8014E654
    lis r4, lbl_80276938@ha
    lis r6, lbl_8031C930@ha
    addi r4, r4, lbl_80276938@l
    mr r5, r3
    addi r3, r6, lbl_8031C930@l
    addi r4, r4, 0x613
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2E94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    lis r5, lbl_8031C930@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8033A708@l
    lis r6, lbl_80276938@ha
    addi r3, r5, lbl_8031C930@l
    lwz r5, 0x18(r4)
    addi r4, r6, lbl_80276938@l
    addi r4, r4, 0x61f
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2EE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x100
    stw r0, 0x14(r1)
    addi r0, r3, 0x1
    lwz r4, lbl_803754E0(r0)
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L_800A2F18
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lwz r4, 0x18(r3)
    subi r4, r4, 0x64
    bl fn_8014E5F0
    L_800A2F18:
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L_800A2F44
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lwz r4, 0x18(r3)
    addi r4, r4, 0x64
    bl fn_8014E5F0
    L_800A2F44:
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2F58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    lis r5, lbl_8031C930@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8033A708@l
    lis r6, lbl_80276938@ha
    addi r3, r5, lbl_8031C930@l
    lwz r5, 0x1c(r4)
    addi r4, r6, lbl_80276938@l
    addi r4, r4, 0x62b
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2FA4(...) {
    nofralloc
    lwz r5, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r5)
    and. r0, r3, r0
    beq L_800A2FD0
    lis r3, lbl_8033A708@ha
    addi r4, r3, lbl_8033A708@l
    lwz r3, 0x1c(r4)
    subi r0, r3, 0x64
    stw r0, 0x1c(r4)
    L_800A2FD0:
    lis r3, 0x200
    lwz r4, 0x10(r5)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A2FF8
    lis r3, lbl_8033A708@ha
    addi r4, r3, lbl_8033A708@l
    lwz r3, 0x1c(r4)
    addi r0, r3, 0x64
    stw r0, 0x1c(r4)
    L_800A2FF8:
    li r3, 0x0
    blr
}

asm void fn_800A3000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    lis r5, lbl_8031C930@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_8033A708@l
    lis r6, lbl_80276938@ha
    addi r3, r5, lbl_8031C930@l
    lha r5, 0x12(r4)
    addi r4, r6, lbl_80276938@l
    addi r4, r4, 0x637
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A304C(...) {
    nofralloc
    lwz r5, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r5)
    and. r0, r3, r0
    beq L_800A3078
    lis r3, lbl_8033A708@ha
    addi r4, r3, lbl_8033A708@l
    lha r3, 0x12(r4)
    subi r0, r3, 0x1
    sth r0, 0x12(r4)
    L_800A3078:
    lis r3, 0x200
    lwz r4, 0x10(r5)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A30A0
    lis r3, lbl_8033A708@ha
    addi r4, r3, lbl_8033A708@l
    lha r3, 0x12(r4)
    addi r0, r3, 0x1
    sth r0, 0x12(r4)
    L_800A30A0:
    li r3, 0x0
    blr
}

asm void fn_800A30A8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    lis r9, lbl_80276938@ha
    stw r0, 0x84(r1)
    addi r0, r3, lbl_8033A708@l
    lis r6, lbl_8031C930@ha
    addi r7, r1, 0x20
    stmw r23, 0x5c(r1)
    mr r30, r5
    lis r5, lbl_80276828@ha
    addi r3, r6, lbl_8031C930@l
    addi r23, r5, lbl_80276828@l
    addi r6, r1, 0x8
    mr r29, r4
    lbz r31, 0x3a(r30)
    lwz r24, 0xf8(r23)
    add r5, r0, r31
    lwz r25, 0xfc(r23)
    lbz r0, 0x15(r5)
    addi r5, r9, lbl_80276938@l
    lwz r26, 0x100(r23)
    slwi r8, r31, 2
    lwz r12, 0x10(r23)
    slwi r0, r0, 2
    lwz r11, 0x14(r23)
    addi r4, r5, 0x642
    lwz r10, 0x18(r23)
    lwz r27, 0x104(r23)
    lwz r28, 0x108(r23)
    lbz r9, 0x10c(r23)
    stw r24, 0x20(r1)
    stw r25, 0x24(r1)
    stw r26, 0x28(r1)
    stw r12, 0x8(r1)
    lwzx r5, r7, r8
    stw r11, 0xc(r1)
    stw r10, 0x10(r1)
    stw r27, 0x14(r1)
    lwzx r6, r6, r0
    stw r28, 0x18(r1)
    stb r9, 0x1c(r1)
    crclr 6
    bl fn_8023AAE4
    bl fn_8000A380
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80377D70(r0)
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80377D68(r0)
    stw r3, 0x30(r1)
    lfs f4, lbl_80377D74(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377D68(r0)
    stw r4, 0x44(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    mulli r0, r31, 0x3
    addi r3, r1, 0x14
    addi r4, r1, 0x15
    addi r5, r1, 0x16
    lbzx r3, r3, r0
    li r6, 0xff
    lbzx r4, r4, r0
    lbzx r5, r5, r0
    bl fn_800077EC
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    bl fn_800079C4
    lmw r23, 0x5c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
