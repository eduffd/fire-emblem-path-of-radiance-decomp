extern void fn_80071A90(...);
extern void fn_80071AE4(...);
extern void fn_80071B38(...);
extern void fn_80071B8C(...);
extern void fn_80071BE0(...);
extern void fn_80071C34(...);
extern void fn_80071C88(...);
extern void fn_80071CDC(...);
extern void fn_80071DDC(...);
extern void fn_8000C040(...);
extern void fn_800E90F8(...);
extern void fn_800E9120(...);
extern void fn_801DB364(...);
extern void fn_8021507C(...);
extern unsigned char lbl_80265C60;
extern unsigned char lbl_8030FE40;
extern unsigned char lbl_80364C40;

asm void fn_80071A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x10e
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, -0x80
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071AE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x11b
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071B38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x128
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071B8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x132
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071BE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x140
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071C34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x151
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, -0x2
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071C88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    lis r5, lbl_8030FE40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r4, r4, 0x15e
    li r6, 0x1
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8030FE40@l
    li r5, 0x0
    li r7, 0x5
    bl fn_801DB364
    li r0, -0x3
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071CDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80265C60@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80265C60@l
    addi r0, r4, 0xfa
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x34(r3)
    lwz r4, lbl_80364C40(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    rlwinm. r0, r0, 0, 22, 22
    beq L_80071D38
    lis r4, lbl_8030FE40@ha
    li r0, 0xc8
    addi r5, r4, lbl_8030FE40@l
    li r4, 0x9
    sth r0, 0x2(r5)
    bl fn_8000C040
    b L_80071DC8
    L_80071D38:
    bl fn_800E90F8
    li r4, 0x0
    li r5, 0x0
    bl fn_8021507C
    cmpwi r3, -0x1
    beq L_80071DC8
    cmpwi r3, -0xd
    bne L_80071D5C
    li r3, -0x6
    L_80071D5C:
    lwz r0, 0x30(r31)
    cmpw r3, r0
    beq L_80071DC8
    lis r4, lbl_8030FE40@ha
    cmpwi r3, -0x1
    addi r4, r4, lbl_8030FE40@l
    li r0, 0xc8
    sth r0, 0x2(r4)
    beq L_80071DC8
    bge L_80071D94
    cmpwi r3, -0x3
    beq L_80071DAC
    bge L_80071DBC
    b L_80071DC8
    L_80071D94:
    cmpwi r3, 0x1
    bge L_80071DC8
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    b L_80071DC8
    L_80071DAC:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C040
    b L_80071DC8
    L_80071DBC:
    mr r3, r31
    li r4, 0x3
    bl fn_8000C040
    L_80071DC8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071DDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800E9120
    cmpwi r3, -0x6
    beq L_80071E88
    bge L_80071E30
    cmpwi r3, -0x40
    beq L_80071EC8
    bge L_80071E24
    cmpwi r3, -0x80
    beq L_80071EB8
    blt L_80071ED4
    cmpwi r3, -0x41
    bge L_80071EA8
    b L_80071ED4
    L_80071E24:
    cmpwi r3, -0xd
    beq L_80071E88
    b L_80071ED4
    L_80071E30:
    cmpwi r3, -0x2
    beq L_80071E78
    bge L_80071E4C
    cmpwi r3, -0x4
    beq L_80071EC8
    bge L_80071E68
    b L_80071E98
    L_80071E4C:
    cmpwi r3, 0x0
    beq L_80071E58
    b L_80071ED4
    L_80071E58:
    mr r3, r31
    li r4, 0x1
    bl fn_8000C040
    b L_80071ED4
    L_80071E68:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C040
    b L_80071ED4
    L_80071E78:
    mr r3, r31
    li r4, 0x3
    bl fn_8000C040
    b L_80071ED4
    L_80071E88:
    mr r3, r31
    li r4, 0x4
    bl fn_8000C040
    b L_80071ED4
    L_80071E98:
    mr r3, r31
    li r4, 0x5
    bl fn_8000C040
    b L_80071ED4
    L_80071EA8:
    mr r3, r31
    li r4, 0x6
    bl fn_8000C040
    b L_80071ED4
    L_80071EB8:
    mr r3, r31
    li r4, 0x7
    bl fn_8000C040
    b L_80071ED4
    L_80071EC8:
    mr r3, r31
    li r4, 0x8
    bl fn_8000C040
    L_80071ED4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
