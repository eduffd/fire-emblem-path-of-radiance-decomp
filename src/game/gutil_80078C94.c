
extern void ResolveMessageText(...);
extern void fn_800BE968(...);
extern void fn_80105C5C(...);
extern unsigned char lbl_8026C0B8[];
extern unsigned char BMapMenuState[];

asm void fn_80078C94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x557
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078CC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x14(r1)
    addi r3, r3, BMapMenuState@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L78CEC
    li r3, 0x3
    b L78D34
    L78CEC:
    lwz r31, 0x0(r3)
    li r4, 0x0
    addi r3, r31, 0x1bc
    bl fn_80105C5C
    cmplwi r3, 0x0
    bne L78D0C
    li r3, 0x3
    b L78D34
    L78D0C:
    lbz r4, 0x19e(r31)
    li r3, 0xd
    lbz r5, 0x19f(r31)
    bl fn_800BE968
    clrlwi r3, r3, 24
    li r0, 0x3
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L78D34:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
