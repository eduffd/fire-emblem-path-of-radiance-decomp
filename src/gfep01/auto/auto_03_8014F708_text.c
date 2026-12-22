extern void fn_8014F708(...);
extern void fn_8014F710(...);
extern void fn_8014F718(...);
extern void fn_8014F728(...);
extern void fn_8014F730(...);
extern void fn_8014F77C(...);
extern void fn_8014F784(...);
extern void fn_8014F7C0(...);
extern void fn_8014F830(...);
extern void fn_8000E20C(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80280988;
extern unsigned char lbl_8033ACC8;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80375E20;
extern unsigned char lbl_80375E28;
extern unsigned char lbl_80375E2C;
extern unsigned char lbl_80375E30;
extern unsigned char lbl_80375E34;

asm void fn_8014F708(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014F710(...) {
    nofralloc
    li r3, 0x260
    blr
}

asm void fn_8014F718(...) {
    nofralloc
    lis r3, lbl_80280988@ha
    addi r3, r3, lbl_80280988@l
    addi r3, r3, 0x1c5
    blr
}

asm void fn_8014F728(...) {
    nofralloc
    li r3, 0x9
    blr
}

asm void fn_8014F730(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033ACC8@ha
    lis r7, lbl_80280988@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033ACC8@l
    lwz r4, lbl_80375E2C(r0)
    lwz r6, lbl_80375E30(r0)
    addi r5, r4, 0x1
    addi r4, r7, lbl_80280988@l
    addi r4, r4, 0x1f3
    crclr 6
    bl fn_8023AAE4
    lwz r0, 0x14(r1)
    lis r3, lbl_8033ACC8@ha
    addi r3, r3, lbl_8033ACC8@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014F77C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014F784(...) {
    nofralloc
    lwz r0, lbl_80375E2C(r0)
    lbz r4, 0x3a(r4)
    mulli r3, r0, 0x18
    lwz r0, lbl_80375E28(r0)
    add r4, r4, r3
    cmpw r4, r0
    blt L_8014F7B0
    lis r3, lbl_80280988@ha
    addi r3, r3, lbl_80280988@l
    addi r3, r3, 0x50
    blr
    L_8014F7B0:
    lwz r3, lbl_80375E20(r0)
    slwi r0, r4, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_8014F7C0(...) {
    nofralloc
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L_8014F7F8
    lwz r5, lbl_80375E30(r0)
    lwz r3, lbl_80375E2C(r0)
    subi r0, r5, 0x1
    add r3, r3, r0
    divw r0, r3, r5
    mullw r0, r0, r5
    subf r0, r0, r3
    stw r0, lbl_80375E2C(r0)
    L_8014F7F8:
    lis r3, 0x200
    lwz r4, 0x10(r4)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_8014F828
    lwz r4, lbl_80375E2C(r0)
    lwz r3, lbl_80375E30(r0)
    addi r4, r4, 0x1
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r0, r0, r4
    stw r0, lbl_80375E2C(r0)
    L_8014F828:
    li r3, 0x0
    blr
}

asm void fn_8014F830(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80375E2C(r0)
    lbz r3, 0x3a(r5)
    mulli r4, r0, 0x18
    lwz r0, lbl_80375E28(r0)
    add r4, r4, r3
    cmpw r4, r0
    stw r4, lbl_80375E34(r0)
    blt L_8014F864
    li r3, 0x10
    b L_8014F8C0
    L_8014F864:
    lwz r3, lbl_80375E20(r0)
    slwi r0, r4, 2
    lwzx r3, r3, r0
    cmplwi r3, 0x0
    bne L_8014F880
    li r0, 0x0
    b L_8014F8B0
    L_8014F880:
    bl fn_8000E20C
    lbz r0, 0x0(r3)
    cmpwi r0, 0x24
    beq L_8014F898
    li r0, 0x0
    b L_8014F8B0
    L_8014F898:
    lbz r0, 0x1(r3)
    cmpwi r0, 0x52
    beq L_8014F8AC
    li r0, 0x0
    b L_8014F8B0
    L_8014F8AC:
    li r0, 0x1
    L_8014F8B0:
    clrlwi. r0, r0, 24
    li r3, 0x5
    bne L_8014F8C0
    li r3, 0x10
    L_8014F8C0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
