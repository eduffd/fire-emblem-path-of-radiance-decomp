extern void fn_80075484(...);
extern void fn_80075500(...);
extern void fn_800755EC(...);
extern void fn_8000D98C(...);
extern void fn_8000E20C(...);
extern void fn_8001CC6C(...);
extern void fn_8001D410(...);
extern void fn_80037D70(...);
extern void fn_8014EC64(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8031C6D0;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_80375730;
extern unsigned char lbl_80375734;

asm void fn_80075484(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lbz r31, 0x3a(r4)
    cmpwi r31, 0x4
    bne L_800754A8
    la r3, lbl_80375734
    b L_800754EC
    L_800754A8:
    la r3, lbl_80375734
    bl fn_8001CC6C
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80375730(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L_800754E0
    b L_800754E4
    L_800754E0:
    li r5, 0x4
    L_800754E4:
    add r4, r5, r31
    bl fn_80037D70
    L_800754EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075500(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lbz r31, 0xa(r3)
    extsb r31, r31
    cmpwi r31, 0x4
    bne L_80075530
    la r3, lbl_80375734
    b L_80075574
    L_80075530:
    la r3, lbl_80375734
    bl fn_8001CC6C
    lwz r4, 0x4(r3)
    li r0, 0x5
    lwz r6, 0x0(r3)
    li r5, 0x0
    and r4, r4, r0
    lwz r3, lbl_80375730(r0)
    and r0, r6, r5
    xor r4, r4, r5
    xor r0, r0, r5
    or. r0, r4, r0
    beq L_80075568
    b L_8007556C
    L_80075568:
    li r5, 0x4
    L_8007556C:
    add r4, r5, r31
    bl fn_80037D70
    L_80075574:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80075588
    lbz r31, 0x15(r4)
    b L_8007558C
    L_80075588:
    li r31, 0x0
    L_8007558C:
    bl fn_8001D410
    lis r4, lbl_80274EC8@ha
    clrlwi r5, r31, 24
    addi r4, r4, lbl_80274EC8@l
    lis r7, lbl_8031C6D0@ha
    mr r6, r3
    addi r5, r5, 0x60
    addi r3, r7, lbl_8031C6D0@l
    addi r4, r4, 0x15c
    crclr 6
    bl fn_8023AAE4
    lis r4, lbl_8031C6D0@ha
    li r3, 0x0
    addi r4, r4, lbl_8031C6D0@l
    bl fn_8000D98C
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x165
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800755EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033A708@l
    bl fn_8014EC64
    clrlwi. r0, r3, 24
    beq L_80075620
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x16e
    bl fn_8000E20C
    b L_80075630
    L_80075620:
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    addi r3, r3, 0x17b
    bl fn_8000E20C
    L_80075630:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
