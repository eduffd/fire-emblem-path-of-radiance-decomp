extern void fn_80225C40(...);
extern void fn_80225C50(...);
extern void fn_80225C5C(...);
extern void fn_80225CE0(...);
extern void fn_80225D9C(...);
extern void fn_80222790(...);
extern void fn_80224C90(...);
extern void fn_80224CA0(...);
extern unsigned char lbl_8033AF00;

asm void fn_80225C40(...) {
    nofralloc
    lis r3, lbl_8033AF00@ha
    addi r3, r3, lbl_8033AF00@l
    lbz r3, 0x0(r3)
    blr
}

asm void fn_80225C50(...) {
    nofralloc
    lis r4, lbl_8033AF00@ha
    stb r3, lbl_8033AF00@l(r4)
    blr
}

asm void fn_80225C5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80222790
    cmpwi r3, 0x0
    bne L_80225C84
    li r3, 0x1
    b L_80225CCC
    L_80225C84:
    mr r4, r31
    li r3, 0xd3
    bl fn_80224CA0
    clrlwi r0, r3, 24
    cmpwi r0, 0x1
    beq L_80225CC8
    bge L_80225CAC
    cmpwi r0, 0x0
    bge L_80225CB8
    b L_80225CC8
    L_80225CAC:
    cmpwi r0, 0x3
    bge L_80225CC8
    b L_80225CC0
    L_80225CB8:
    li r3, 0x0
    b L_80225CCC
    L_80225CC0:
    li r3, 0x2
    b L_80225CCC
    L_80225CC8:
    li r3, 0x1
    L_80225CCC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80225CE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_80225C40
    clrlwi. r0, r3, 24
    bne L_80225D10
    li r3, 0x1
    b L_80225D84
    L_80225D10:
    bl fn_80222790
    cmpwi r3, 0x0
    bne L_80225D24
    li r3, 0x1
    b L_80225D84
    L_80225D24:
    lwz r0, 0x0(r31)
    mr r6, r30
    addi r5, r1, 0x8
    li r3, 0xd0
    stw r0, 0x8(r1)
    li r4, 0x1
    bl fn_80224C90
    clrlwi r0, r3, 24
    lwz r3, 0x8(r1)
    cmpwi r0, 0x1
    stw r3, 0x0(r31)
    beq L_80225D80
    bge L_80225D64
    cmpwi r0, 0x0
    bge L_80225D70
    b L_80225D80
    L_80225D64:
    cmpwi r0, 0x3
    bge L_80225D80
    b L_80225D78
    L_80225D70:
    li r3, 0x0
    b L_80225D84
    L_80225D78:
    li r3, 0x2
    b L_80225D84
    L_80225D80:
    li r3, 0x1
    L_80225D84:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80225D9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    bl fn_80225C40
    clrlwi. r0, r3, 24
    bne L_80225DCC
    li r3, 0x1
    b L_80225E40
    L_80225DCC:
    bl fn_80222790
    cmpwi r3, 0x0
    bne L_80225DE0
    li r3, 0x1
    b L_80225E40
    L_80225DE0:
    lwz r0, 0x0(r31)
    mr r6, r30
    addi r5, r1, 0x8
    li r3, 0xd1
    stw r0, 0x8(r1)
    li r4, 0x0
    bl fn_80224C90
    clrlwi r0, r3, 24
    lwz r3, 0x8(r1)
    cmpwi r0, 0x1
    stw r3, 0x0(r31)
    beq L_80225E3C
    bge L_80225E20
    cmpwi r0, 0x0
    bge L_80225E2C
    b L_80225E3C
    L_80225E20:
    cmpwi r0, 0x3
    bge L_80225E3C
    b L_80225E34
    L_80225E2C:
    li r3, 0x0
    b L_80225E40
    L_80225E34:
    li r3, 0x2
    b L_80225E40
    L_80225E3C:
    li r3, 0x1
    L_80225E40:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
