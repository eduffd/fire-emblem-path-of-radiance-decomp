extern void fn_801D17BC(...);
extern void fn_801D1854(...);
extern void fn_801D18D0(...);
extern void fn_801D191C(...);
extern void fn_8003EFA4(...);
extern void fn_800BEC54(...);
extern void fn_800C2218(...);
extern void fn_8011B108(...);
extern void fn_8013D6EC(...);
extern void fn_8013D9D4(...);
extern void fn_8013DB14(...);
extern void fn_8015F518(...);
extern void fn_801D196C(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80279C30;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365CB8;
extern unsigned char lbl_80365CBC;

asm void fn_801D17BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 30
    bne L_801D183C
    li r3, 0xa0
    bl fn_800C2218
    mr. r31, r3
    beq L_801D1804
    li r4, 0x40
    li r5, 0x10
    li r6, 0xa
    bl fn_801D196C
    mr r31, r3
    L_801D1804:
    li r3, 0x10
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r30
    mr r4, r31
    lwz r5, 0x34(r31)
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    sth r0, 0x24(r31)
    bl fn_8013D9D4
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_8013DB14
    L_801D183C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D1854(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80365CBC(r0)
    extsb. r0, r0
    bne L_801D188C
    lis r3, lbl_80279C30@ha
    li r0, 0x1
    addi r3, r3, lbl_80279C30@l
    stb r0, lbl_80365CBC(r0)
    addi r0, r3, 0xb9
    stw r0, lbl_80365CB8(r0)
    L_801D188C:
    lis r3, lbl_8032E788@ha
    lis r5, lbl_80279C30@ha
    addi r4, r3, lbl_8032E788@l
    lwz r3, lbl_80365CB8(r0)
    addi r6, r5, lbl_80279C30@l
    lbz r5, 0x10(r4)
    addi r4, r6, 0xca
    crclr 6
    bl fn_8022C550
    lwz r3, lbl_80365CB8(r0)
    mr r4, r31
    bl fn_8011B108
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D18D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80279C30@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80279C30@l
    addi r3, r3, 0xdd
    bl fn_8003EFA4
    stw r3, 0x44(r31)
    bl fn_8015F518
    lwz r0, lbl_80364B10(r0)
    clrrwi r0, r0, 2
    stw r0, lbl_80364B10(r0)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D191C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D6EC
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L_801D1958
    mr r3, r31
    bl fn_800BEC54
    L_801D1958:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
