extern void fn_800A43DC(...);
extern void fn_800A444C(...);
extern void fn_800A44C4(...);
extern void fn_800A4518(...);
extern void fn_800A4578(...);
extern void fn_800A45EC(...);
extern void fn_800A4644(...);
extern void fn_800A4654(...);
extern void fn_800A465C(...);
extern void fn_80019EF8(...);
extern void fn_80019FB4(...);
extern void fn_8003C85C(...);
extern void fn_800A8D2C(...);
extern void fn_800AAAAC(...);
extern void fn_80104BD4(...);
extern void fn_80106044(...);
extern void fn_80106398(...);
extern void fn_80106524(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8031C930;
extern unsigned char lbl_803750A8;
extern unsigned char lbl_80375470;
extern unsigned char lbl_803754E0;

asm void fn_800A43DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r3, 0x4(r3)
    bl fn_80019FB4
    mr r31, r3
    bl fn_800A8D2C
    lis r4, lbl_80276938@ha
    lis r7, lbl_8031C930@ha
    mr r6, r3
    lha r5, 0x4(r30)
    addi r3, r7, lbl_8031C930@l
    addi r4, r4, lbl_80276938@l
    lwz r7, 0x0(r31)
    addi r4, r4, 0x6ef
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    lwz r31, 0xc(r1)
    addi r3, r3, lbl_8031C930@l
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A444C(...) {
    nofralloc
    lwz r5, lbl_803754E0(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    lwz r6, lbl_80375470(r0)
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A4484
    lha r4, 0x4(r3)
    cmpwi r4, 0x1
    bne L_800A447C
    sth r6, 0x4(r3)
    b L_800A4484
    L_800A447C:
    subi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A4484:
    lwz r5, lbl_803754E0(r0)
    lis r4, 0x200
    addi r0, r4, 0x2
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A44BC
    lha r4, 0x4(r3)
    cmpw r4, r6
    bne L_800A44B4
    li r0, 0x1
    sth r0, 0x4(r3)
    b L_800A44BC
    L_800A44B4:
    addi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A44BC:
    li r3, 0x0
    blr
}

asm void fn_800A44C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800AAAAC
    mr r0, r3
    lha r3, 0x4(r31)
    mr r31, r0
    bl fn_80019FB4
    mr r0, r3
    mr r3, r31
    mr r4, r0
    li r5, 0x0
    bl fn_8003C85C
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4518(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r3, lbl_803750A8(r0)
    bl fn_80019EF8
    lbz r31, 0x18(r3)
    bl fn_80106044
    lis r4, lbl_80276938@ha
    lis r7, lbl_8031C930@ha
    addi r4, r4, lbl_80276938@l
    mr r6, r3
    mr r5, r31
    addi r3, r7, lbl_8031C930@l
    addi r4, r4, 0x2e0
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8031C930@ha
    addi r3, r3, lbl_8031C930@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4578(...) {
    nofralloc
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A45B0
    lbz r3, lbl_803750A8(r0)
    cmplwi r3, 0x0
    bne L_800A45A8
    li r0, 0x61
    stb r0, lbl_803750A8(r0)
    b L_800A45B0
    L_800A45A8:
    subi r0, r3, 0x1
    stb r0, lbl_803750A8(r0)
    L_800A45B0:
    lis r3, 0x200
    lwz r4, 0xc(r4)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A45E4
    lbz r3, lbl_803750A8(r0)
    cmplwi r3, 0x61
    bne L_800A45DC
    li r0, 0x0
    stb r0, lbl_803750A8(r0)
    b L_800A45E4
    L_800A45DC:
    addi r0, r3, 0x1
    stb r0, lbl_803750A8(r0)
    L_800A45E4:
    li r3, 0x0
    blr
}

asm void fn_800A45EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800AAAAC
    mr r31, r3
    lbz r3, lbl_803750A8(r0)
    bl fn_80019EF8
    lbz r4, lbl_803750A8(r0)
    addi r3, r31, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_800A462C
    lbz r4, lbl_803750A8(r0)
    addi r3, r31, 0x1bc
    bl fn_80106524
    L_800A462C:
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A4644(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x101
    blr
}

asm void fn_800A4654(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_800A465C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r3, 0x3a(r4)
    bl fn_80104BD4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
