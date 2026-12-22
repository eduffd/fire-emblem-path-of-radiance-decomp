extern void fn_800E8F24(...);
extern void fn_800056CC(...);
extern unsigned char lbl_8026C108;
extern unsigned char lbl_8031ECC0;

asm void fn_800E8F24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8031ECC0@ha
    li r4, 0x0
    addi r3, r3, lbl_8031ECC0@l
    stw r0, 0x14(r1)
    addis r3, r3, 0x1
    lwz r0, -0x5ffc(r3)
    cmpwi r0, -0x7
    beq L_800E9048
    bge L_800E8F8C
    cmpwi r0, -0xc
    beq L_800E9098
    bge L_800E8F74
    cmpwi r0, -0xe
    beq L_800E90B8
    bge L_800E90A8
    cmpwi r0, -0x80
    beq L_800E90C8
    b L_800E90D4
    L_800E8F74:
    cmpwi r0, -0x9
    beq L_800E9068
    bge L_800E9058
    cmpwi r0, -0xa
    bge L_800E9078
    b L_800E9088
    L_800E8F8C:
    cmpwi r0, -0x2
    beq L_800E8FF8
    bge L_800E8FB0
    cmpwi r0, -0x4
    beq L_800E9018
    bge L_800E9008
    cmpwi r0, -0x5
    bge L_800E9028
    b L_800E9038
    L_800E8FB0:
    cmpwi r0, 0x1
    beq L_800E8FC8
    bge L_800E90D4
    cmpwi r0, 0x0
    bge L_800E8FD8
    b L_800E8FE8
    L_800E8FC8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0xb5
    b L_800E90D4
    L_800E8FD8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0xbe
    b L_800E90D4
    L_800E8FE8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0xcb
    b L_800E90D4
    L_800E8FF8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0xd9
    b L_800E90D4
    L_800E9008:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0xf6
    b L_800E90D4
    L_800E9018:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x112
    b L_800E90D4
    L_800E9028:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x130
    b L_800E90D4
    L_800E9038:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x147
    b L_800E90D4
    L_800E9048:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x165
    b L_800E90D4
    L_800E9058:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x176
    b L_800E90D4
    L_800E9068:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x191
    b L_800E90D4
    L_800E9078:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x19d
    b L_800E90D4
    L_800E9088:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x1a7
    b L_800E90D4
    L_800E9098:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x1b4
    b L_800E90D4
    L_800E90A8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x1d1
    b L_800E90D4
    L_800E90B8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x1ff
    b L_800E90D4
    L_800E90C8:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r4, r3, 0x21b
    L_800E90D4:
    lis r3, lbl_8026C108@ha
    addi r3, r3, lbl_8026C108@l
    addi r3, r3, 0x238
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
