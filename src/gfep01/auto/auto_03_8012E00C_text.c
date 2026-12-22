extern void fn_8012E00C(...);
extern void fn_8000E20C(...);
extern void fn_80056C60(...);
extern unsigned char lbl_8027EF98;

asm void fn_8012E00C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, -0x1
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x62(r3)
    lbz r0, 0x62(r3)
    extsb. r0, r0
    bge L_8012E0BC
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L_8012E09C
    bge L_8012E050
    cmpwi r0, 0x1
    bge L_8012E05C
    b L_8012E09C
    L_8012E050:
    cmpwi r0, 0x5
    bge L_8012E09C
    b L_8012E07C
    L_8012E05C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0xa6
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056C60
    b L_8012E140
    L_8012E07C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0xb7
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056C60
    b L_8012E140
    L_8012E09C:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0xc7
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056C60
    b L_8012E140
    L_8012E0BC:
    lbz r0, 0x6c(r31)
    cmpwi r0, 0x3
    beq L_8012E124
    bge L_8012E0D8
    cmpwi r0, 0x1
    bge L_8012E0E4
    b L_8012E124
    L_8012E0D8:
    cmpwi r0, 0x5
    bge L_8012E124
    b L_8012E104
    L_8012E0E4:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0xd6
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056C60
    b L_8012E140
    L_8012E104:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0xe7
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056C60
    b L_8012E140
    L_8012E124:
    lis r3, lbl_8027EF98@ha
    addi r3, r3, lbl_8027EF98@l
    addi r3, r3, 0xf7
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_80056C60
    L_8012E140:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
