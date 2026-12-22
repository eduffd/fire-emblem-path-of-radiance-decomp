extern void fn_8019F638(...);
extern void fn_80103884(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_80274320;
extern unsigned char lbl_8032E788;

asm void fn_8019F638(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x34(r1)
    addi r3, r1, 0x8
    bl fn_8022EB38
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x1
    beq L_8019F698
    bge L_8019F674
    cmpwi r0, 0x0
    bge L_8019F680
    b L_8019F6C4
    L_8019F674:
    cmpwi r0, 0x3
    bge L_8019F6C4
    b L_8019F6B0
    L_8019F680:
    lis r4, lbl_80274320@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80274320@l
    addi r4, r4, 0x5b6
    bl fn_8022EAC8
    b L_8019F6C4
    L_8019F698:
    lis r4, lbl_80274320@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80274320@l
    addi r4, r4, 0x5b9
    bl fn_8022EAC8
    b L_8019F6C4
    L_8019F6B0:
    lis r4, lbl_80274320@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80274320@l
    addi r4, r4, 0x5bc
    bl fn_8022EAC8
    L_8019F6C4:
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x0
    bl fn_80103884
    lwz r0, 0x34(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x30
    blr
}
