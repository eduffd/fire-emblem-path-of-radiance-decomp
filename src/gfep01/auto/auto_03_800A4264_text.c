extern void fn_800A4264(...);
extern void fn_800A42D4(...);
extern void fn_800A434C(...);
extern void fn_80019F70(...);
extern void fn_8003C85C(...);
extern void fn_800A8C1C(...);
extern void fn_800AAAAC(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8031C930;
extern unsigned char lbl_80375478;
extern unsigned char lbl_803754E0;

asm void fn_800A4264(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r3, 0x4(r3)
    bl fn_80019F70
    mr r31, r3
    bl fn_800A8C1C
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

asm void fn_800A42D4(...) {
    nofralloc
    lwz r5, lbl_803754E0(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    lwz r6, lbl_80375478(r0)
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A430C
    lha r4, 0x4(r3)
    cmpwi r4, 0x1
    bne L_800A4304
    sth r6, 0x4(r3)
    b L_800A430C
    L_800A4304:
    subi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A430C:
    lwz r5, lbl_803754E0(r0)
    lis r4, 0x200
    addi r0, r4, 0x2
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A4344
    lha r4, 0x4(r3)
    cmpw r4, r6
    bne L_800A433C
    li r0, 0x1
    sth r0, 0x4(r3)
    b L_800A4344
    L_800A433C:
    addi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A4344:
    li r3, 0x0
    blr
}

asm void fn_800A434C(...) {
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
    bl fn_80019F70
    mr r0, r3
    mr r3, r31
    mr r5, r0
    li r4, 0x0
    bl fn_8003C85C
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
