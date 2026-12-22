extern void fn_8012FB54(...);
extern void fn_8000C2B0(...);
extern void fn_8005B8A8(...);
extern void fn_8005C74C(...);
extern unsigned char lbl_8027EF98;
extern unsigned char lbl_8033BFB8;

asm void fn_8012FB54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    addi r30, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r30)
    cmpwi r0, 0x3
    beq L_8012FBCC
    bge L_8012FB9C
    cmpwi r0, 0x1
    beq L_8012FBFC
    bge L_8012FBBC
    cmpwi r0, 0x0
    bge L_8012FBAC
    b L_8012FBFC
    L_8012FB9C:
    cmpwi r0, 0x5
    beq L_8012FBEC
    bge L_8012FBFC
    b L_8012FBDC
    L_8012FBAC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x113
    b L_8012FC08
    L_8012FBBC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x124
    b L_8012FC08
    L_8012FBCC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x138
    b L_8012FC08
    L_8012FBDC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x14c
    b L_8012FC08
    L_8012FBEC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x160
    b L_8012FC08
    L_8012FBFC:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x174
    L_8012FC08:
    bl fn_8005C74C
    lbz r0, 0x44(r30)
    cmpwi r0, 0x3
    beq L_8012FC64
    bge L_8012FC34
    cmpwi r0, 0x1
    beq L_8012FC94
    bge L_8012FC54
    cmpwi r0, 0x0
    bge L_8012FC44
    b L_8012FC94
    L_8012FC34:
    cmpwi r0, 0x5
    beq L_8012FC84
    bge L_8012FC94
    b L_8012FC74
    L_8012FC44:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x113
    b L_8012FCA0
    L_8012FC54:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x124
    b L_8012FCA0
    L_8012FC64:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x138
    b L_8012FCA0
    L_8012FC74:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x14c
    b L_8012FCA0
    L_8012FC84:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x160
    b L_8012FCA0
    L_8012FC94:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0x174
    L_8012FCA0:
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_8012FCB4
    mr r3, r31
    bl fn_8000C2B0
    L_8012FCB4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
