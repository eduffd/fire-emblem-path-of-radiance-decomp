extern void fn_8008A234(...);
extern void fn_8023D130(...);
extern void fn_8023D1A0(...);
extern unsigned char lbl_802756EC;
extern unsigned char lbl_8033BFB8;

asm void fn_8008A234(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stw r31, 0x10c(r1)
    mr r31, r5
    stw r30, 0x108(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8023D1A0
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_8008A2A4
    bge L_8008A27C
    cmpwi r0, 0x2
    bge L_8008A28C
    b L_8008A2E8
    L_8008A27C:
    cmpwi r0, 0x5
    beq L_8008A2BC
    bge L_8008A2E8
    b L_8008A2D4
    L_8008A28C:
    lis r4, lbl_802756EC@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802756EC@l
    addi r4, r4, 0x51
    bl fn_8023D130
    b L_8008A2E8
    L_8008A2A4:
    lis r4, lbl_802756EC@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802756EC@l
    addi r4, r4, 0x54
    bl fn_8023D130
    b L_8008A2E8
    L_8008A2BC:
    lis r4, lbl_802756EC@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802756EC@l
    addi r4, r4, 0x5a
    bl fn_8023D130
    b L_8008A2E8
    L_8008A2D4:
    lis r4, lbl_802756EC@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802756EC@l
    addi r4, r4, 0x57
    bl fn_8023D130
    L_8008A2E8:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8023D130
    mr r3, r30
    addi r4, r1, 0x8
    bl fn_8023D1A0
    lwz r0, 0x114(r1)
    lwz r31, 0x10c(r1)
    lwz r30, 0x108(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}
