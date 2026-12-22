extern void fn_800A0BB4(...);
extern void fn_800A0C24(...);
extern void fn_800A0C9C(...);
extern void fn_800A0CF0(...);
extern void fn_800A0D44(...);
extern void fn_800A0DB8(...);
extern void fn_800A0E10(...);
extern void fn_800A0E20(...);
extern void fn_800A0E28(...);
extern void fn_800195B4(...);
extern void fn_80019670(...);
extern void fn_8003B9AC(...);
extern void fn_800A6E2C(...);
extern void fn_800A8AD4(...);
extern void fn_80101DB8(...);
extern void fn_80103538(...);
extern void fn_801036C4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80310340;
extern unsigned char lbl_80364808;
extern unsigned char lbl_80364BD0;
extern unsigned char lbl_80364C40;

asm void fn_800A0BB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r3, 0x4(r3)
    bl fn_80019670
    mr r31, r3
    bl fn_800A6E2C
    lis r4, lbl_80267650@ha
    lis r7, lbl_80310340@ha
    mr r6, r3
    lha r5, 0x4(r30)
    addi r3, r7, lbl_80310340@l
    addi r4, r4, lbl_80267650@l
    lwz r7, 0x0(r31)
    addi r4, r4, 0x6b4
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    lwz r31, 0xc(r1)
    addi r3, r3, lbl_80310340@l
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0C24(...) {
    nofralloc
    lwz r5, lbl_80364C40(r0)
    lis r4, 0x100
    addi r0, r4, 0x1
    lwz r6, lbl_80364BD0(r0)
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A0C5C
    lha r4, 0x4(r3)
    cmpwi r4, 0x1
    bne L_800A0C54
    sth r6, 0x4(r3)
    b L_800A0C5C
    L_800A0C54:
    subi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A0C5C:
    lwz r5, lbl_80364C40(r0)
    lis r4, 0x200
    addi r0, r4, 0x2
    lwz r4, 0x10(r5)
    and. r0, r4, r0
    beq L_800A0C94
    lha r4, 0x4(r3)
    cmpw r4, r6
    bne L_800A0C8C
    li r0, 0x1
    sth r0, 0x4(r3)
    b L_800A0C94
    L_800A0C8C:
    addi r0, r4, 0x1
    sth r0, 0x4(r3)
    L_800A0C94:
    li r3, 0x0
    blr
}

asm void fn_800A0C9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A8AD4
    mr r0, r3
    lha r3, 0x4(r31)
    mr r31, r0
    bl fn_80019670
    mr r0, r3
    mr r3, r31
    mr r4, r0
    li r5, 0x0
    bl fn_8003B9AC
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0CF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r3, lbl_80364808(r0)
    bl fn_800195B4
    lis r6, lbl_80310340@ha
    lis r4, lbl_80267650@ha
    addi r0, r6, lbl_80310340@l
    lbz r5, 0x18(r3)
    lwz r6, 0x4(r3)
    addi r4, r4, lbl_80267650@l
    mr r3, r0
    addi r4, r4, 0x26b
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0D44(...) {
    nofralloc
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A0D7C
    lbz r3, lbl_80364808(r0)
    cmplwi r3, 0x0
    bne L_800A0D74
    li r0, 0x60
    stb r0, lbl_80364808(r0)
    b L_800A0D7C
    L_800A0D74:
    subi r0, r3, 0x1
    stb r0, lbl_80364808(r0)
    L_800A0D7C:
    lis r3, 0x200
    lwz r4, 0xc(r4)
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A0DB0
    lbz r3, lbl_80364808(r0)
    cmplwi r3, 0x60
    bne L_800A0DA8
    li r0, 0x0
    stb r0, lbl_80364808(r0)
    b L_800A0DB0
    L_800A0DA8:
    addi r0, r3, 0x1
    stb r0, lbl_80364808(r0)
    L_800A0DB0:
    li r3, 0x0
    blr
}

asm void fn_800A0DB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800A8AD4
    mr r31, r3
    lbz r3, lbl_80364808(r0)
    bl fn_800195B4
    lbz r4, lbl_80364808(r0)
    addi r3, r31, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_800A0DF8
    lbz r4, lbl_80364808(r0)
    addi r3, r31, 0x1bc
    bl fn_801036C4
    L_800A0DF8:
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0E10(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x6c2
    blr
}

asm void fn_800A0E20(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_800A0E28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r3, 0x3a(r4)
    bl fn_80101DB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
