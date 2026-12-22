extern void fn_80127C58(...);
extern void fn_8000BA78(...);
extern void fn_8000BDCC(...);
extern void fn_80127D04(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_80375D18;

asm void fn_80127C58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027E420@l
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r3, r3, 0x501
    stw r0, lbl_80375D18(r0)
    bl fn_8000BDCC
    mr. r31, r3
    bne L_80127CCC
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x1e6
    bl fn_8000BDCC
    mr. r31, r3
    bne L_80127CCC
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x513
    bl fn_8000BDCC
    mr. r31, r3
    bne L_80127CCC
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    addi r3, r3, 0x51e
    bl fn_8000BDCC
    mr r31, r3
    L_80127CCC:
    lis r4, fn_80127D04@ha
    mr r3, r31
    addi r4, r4, fn_80127D04@l
    bl fn_8000BA78
    lwz r3, lbl_80375D18(r0)
    cmplwi r3, 0x0
    beq L_80127CEC
    b L_80127CF0
    L_80127CEC:
    mr r3, r31
    L_80127CF0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
