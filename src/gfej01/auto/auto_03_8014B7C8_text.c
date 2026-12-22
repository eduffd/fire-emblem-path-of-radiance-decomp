extern void fn_8014B7C8(...);
extern void fn_8014B7D0(...);
extern void fn_8014B7D8(...);
extern void fn_8014B7E8(...);
extern void fn_8014B7F0(...);
extern void fn_8014B83C(...);
extern void fn_8014B844(...);
extern void fn_8014B880(...);
extern void fn_8014B8F0(...);
extern void fn_8000D8EC(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80270B98;
extern unsigned char lbl_8032ED18;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365568;
extern unsigned char lbl_80365570;
extern unsigned char lbl_80365574;
extern unsigned char lbl_80365578;
extern unsigned char lbl_8036557C;

asm void fn_8014B7C8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014B7D0(...) {
    nofralloc
    li r3, 0x260
    blr
}

asm void fn_8014B7D8(...) {
    nofralloc
    lis r3, lbl_80270B98@ha
    addi r3, r3, lbl_80270B98@l
    addi r3, r3, 0xa2
    blr
}

asm void fn_8014B7E8(...) {
    nofralloc
    li r3, 0x9
    blr
}

asm void fn_8014B7F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032ED18@ha
    lis r7, lbl_80270B98@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032ED18@l
    lwz r4, lbl_80365574(r0)
    lwz r6, lbl_80365578(r0)
    addi r5, r4, 0x1
    addi r4, r7, lbl_80270B98@l
    addi r4, r4, 0xd0
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_8032ED18@ha
    addi r3, r3, lbl_8032ED18@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014B83C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8014B844(...) {
    nofralloc
    lwz r0, lbl_80365574(r0)
    lbz r4, 0x3a(r4)
    mulli r3, r0, 0x18
    lwz r0, lbl_80365570(r0)
    add r4, r4, r3
    cmpw r4, r0
    blt L_8014B870
    lis r3, lbl_80270B98@ha
    addi r3, r3, lbl_80270B98@l
    addi r3, r3, 0x85
    blr
    L_8014B870:
    lwz r3, lbl_80365568(r0)
    slwi r0, r4, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_8014B880(...) {
    nofralloc
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0x10(r4)
    and. r0, r3, r0
    beq L_8014B8B8
    lwz r5, lbl_80365578(r0)
    lwz r3, lbl_80365574(r0)
    subi r0, r5, 0x1
    add r3, r3, r0
    divw r0, r3, r5
    mullw r0, r0, r5
    subf r0, r0, r3
    stw r0, lbl_80365574(r0)
    L_8014B8B8:
    lis r3, 0x200
    lwz r4, 0x10(r4)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_8014B8E8
    lwz r4, lbl_80365574(r0)
    lwz r3, lbl_80365578(r0)
    addi r4, r4, 0x1
    divw r0, r4, r3
    mullw r0, r0, r3
    subf r0, r0, r4
    stw r0, lbl_80365574(r0)
    L_8014B8E8:
    li r3, 0x0
    blr
}

asm void fn_8014B8F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80365574(r0)
    lbz r3, 0x3a(r5)
    mulli r4, r0, 0x18
    lwz r0, lbl_80365570(r0)
    add r4, r4, r3
    cmpw r4, r0
    stw r4, lbl_8036557C(r0)
    blt L_8014B924
    li r3, 0x10
    b L_8014B980
    L_8014B924:
    lwz r3, lbl_80365568(r0)
    slwi r0, r4, 2
    lwzx r3, r3, r0
    cmplwi r3, 0x0
    bne L_8014B940
    li r0, 0x0
    b L_8014B970
    L_8014B940:
    bl fn_8000D8EC
    lbz r0, 0x0(r3)
    cmpwi r0, 0x24
    beq L_8014B958
    li r0, 0x0
    b L_8014B970
    L_8014B958:
    lbz r0, 0x1(r3)
    cmpwi r0, 0x52
    beq L_8014B96C
    li r0, 0x0
    b L_8014B970
    L_8014B96C:
    li r0, 0x1
    L_8014B970:
    clrlwi. r0, r0, 24
    li r3, 0x5
    bne L_8014B980
    li r3, 0x10
    L_8014B980:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
