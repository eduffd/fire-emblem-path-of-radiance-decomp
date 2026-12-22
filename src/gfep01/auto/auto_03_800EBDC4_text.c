extern void fn_800EBDC4(...);
extern void fn_800056CC(...);
extern unsigned char lbl_8027B880;
extern unsigned char lbl_8032AC20;

asm void fn_800EBDC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032AC20@ha
    li r4, 0x0
    addi r3, r3, lbl_8032AC20@l
    stw r0, 0x14(r1)
    addis r3, r3, 0x1
    lwz r0, -0x5ffc(r3)
    cmpwi r0, -0x7
    beq L_800EBEE8
    bge L_800EBE2C
    cmpwi r0, -0xc
    beq L_800EBF38
    bge L_800EBE14
    cmpwi r0, -0xe
    beq L_800EBF58
    bge L_800EBF48
    cmpwi r0, -0x80
    beq L_800EBF68
    b L_800EBF74
    L_800EBE14:
    cmpwi r0, -0x9
    beq L_800EBF08
    bge L_800EBEF8
    cmpwi r0, -0xa
    bge L_800EBF18
    b L_800EBF28
    L_800EBE2C:
    cmpwi r0, -0x2
    beq L_800EBE98
    bge L_800EBE50
    cmpwi r0, -0x4
    beq L_800EBEB8
    bge L_800EBEA8
    cmpwi r0, -0x5
    bge L_800EBEC8
    b L_800EBED8
    L_800EBE50:
    cmpwi r0, 0x1
    beq L_800EBE68
    bge L_800EBF74
    cmpwi r0, 0x0
    bge L_800EBE78
    b L_800EBE88
    L_800EBE68:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0xff
    b L_800EBF74
    L_800EBE78:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x108
    b L_800EBF74
    L_800EBE88:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x115
    b L_800EBF74
    L_800EBE98:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x123
    b L_800EBF74
    L_800EBEA8:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x140
    b L_800EBF74
    L_800EBEB8:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x15c
    b L_800EBF74
    L_800EBEC8:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x17a
    b L_800EBF74
    L_800EBED8:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x191
    b L_800EBF74
    L_800EBEE8:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x1af
    b L_800EBF74
    L_800EBEF8:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x1c0
    b L_800EBF74
    L_800EBF08:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x1db
    b L_800EBF74
    L_800EBF18:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x1e7
    b L_800EBF74
    L_800EBF28:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x1f1
    b L_800EBF74
    L_800EBF38:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x1fe
    b L_800EBF74
    L_800EBF48:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x21b
    b L_800EBF74
    L_800EBF58:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x249
    b L_800EBF74
    L_800EBF68:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r4, r3, 0x265
    L_800EBF74:
    lis r3, lbl_8027B880@ha
    addi r3, r3, lbl_8027B880@l
    addi r3, r3, 0x282
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
