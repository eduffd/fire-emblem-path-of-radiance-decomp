extern void fn_8025E728(...);
extern void fn_8025E790(...);
extern void fn_8025E870(...);
extern void fn_8025EBD8(...);
extern void fn_802603B8(...);
extern unsigned char lbl_8035A3B0;
extern unsigned char lbl_803679B0;
extern unsigned char lbl_80376CA8;
extern unsigned char lbl_80376D28;
extern unsigned char lbl_80376D2C;
extern unsigned char lbl_80376D30;
extern unsigned char lbl_80376D34;
extern unsigned char lbl_80376D40;
extern unsigned char lbl_80376D44;
extern unsigned char lbl_80376D48;

asm void fn_8025E728(...) {
    nofralloc
    li r8, 0x0
    lis r3, lbl_8035A3B0@ha
    stw r8, lbl_80376D34(r0)
    mr r9, r8
    addi r7, r3, lbl_8035A3B0@l
    li r10, 0x0
    stw r8, lbl_80376D30(r0)
    li r5, 0x2
    stw r8, lbl_80376D2C(r0)
    stw r8, lbl_80376D28(r0)
    b L_8025E780
    L_8025E754:
    lwz r6, lbl_80376CA8(r0)
    addi r4, r9, 0x34
    addi r3, r9, 0x4c
    addi r0, r9, 0xaa
    stwx r8, r6, r4
    addi r9, r9, 0x458
    addi r10, r10, 0x1
    lwz r4, lbl_80376CA8(r0)
    stwx r5, r4, r3
    lwz r3, lbl_80376CA8(r0)
    sthx r8, r3, r0
    L_8025E780:
    lbz r0, 0x210(r7)
    cmplw r10, r0
    blt L_8025E754
    blr
}

asm void fn_8025E790(...) {
    nofralloc
    lis r3, lbl_803679B0@ha
    li r4, 0x0
    addi r3, r3, lbl_803679B0@l
    li r0, 0x10
    stw r4, lbl_80376D48(r0)
    li r6, 0x0
    li r5, 0x0
    stw r4, lbl_80376D44(r0)
    stw r3, lbl_80376D40(r0)
    mtctr r0
    L_8025E7B8:
    cmplwi r6, 0x0
    stw r6, 0x4(r3)
    beq L_8025E7C8
    stw r3, 0x0(r6)
    L_8025E7C8:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E7DC
    stw r3, 0x0(r6)
    L_8025E7DC:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E7F0
    stw r3, 0x0(r6)
    L_8025E7F0:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E804
    stw r3, 0x0(r6)
    L_8025E804:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E818
    stw r3, 0x0(r6)
    L_8025E818:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E82C
    stw r3, 0x0(r6)
    L_8025E82C:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E840
    stw r3, 0x0(r6)
    L_8025E840:
    mr. r6, r3
    stw r6, 0x14(r3)
    addi r3, r3, 0x10
    beq L_8025E854
    stw r3, 0x0(r6)
    L_8025E854:
    mr r6, r3
    addi r3, r3, 0x10
    addi r5, r5, 0x7
    bdnz L_8025E7B8
    li r0, 0x0
    stw r0, 0x0(r6)
    blr
}

asm void fn_8025E870(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0xf4(r3)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    beq L_8025EBC4
    bl fn_802603B8
    lwz r3, 0xf0(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_8025E960
    clrlwi r0, r3, 24
    lwz r3, lbl_80376CA8(r0)
    mulli r0, r0, 0x458
    lwz r4, 0xec(r31)
    add r3, r3, r0
    stw r4, 0xec(r3)
    lwz r3, 0xec(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_8025E8E8
    clrlwi r0, r3, 24
    lwz r3, lbl_80376CA8(r0)
    mulli r0, r0, 0x458
    lwz r4, 0xf0(r31)
    add r3, r3, r0
    stw r4, 0xf0(r3)
    L_8025E8E8:
    lwz r3, 0xf8(r31)
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8025E904
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_8025E90C
    L_8025E904:
    lwz r0, 0x0(r3)
    stw r0, lbl_80376D44(r0)
    L_8025E90C:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8025E924
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_8025E924:
    lwz r0, lbl_80376D40(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80376D40(r0)
    cmplwi r3, 0x0
    beq L_8025E944
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_8025E944:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80376D40(r0)
    stw r4, 0xf8(r31)
    b L_8025EBC4
    L_8025E960:
    lwz r4, 0xec(r31)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    beq L_8025EA58
    lwz r3, 0xf8(r31)
    stw r4, 0xc(r3)
    lwz r0, 0xf8(r31)
    lwz r3, 0xfc(r31)
    cmplw r0, r3
    beq L_8025E990
    lwz r0, 0xec(r31)
    stw r0, 0xc(r3)
    L_8025E990:
    lwz r0, 0xec(r31)
    li r4, -0x1
    lwz r3, lbl_80376CA8(r0)
    clrlwi r0, r0, 24
    mulli r0, r0, 0x458
    add r3, r3, r0
    stw r4, 0xf0(r3)
    lwz r0, 0xec(r31)
    lwz r3, lbl_80376CA8(r0)
    clrlwi r0, r0, 24
    lwz r4, 0xfc(r31)
    mulli r0, r0, 0x458
    add r3, r3, r0
    stw r4, 0xfc(r3)
    lwz r3, 0xf8(r31)
    lwz r0, 0xfc(r31)
    cmplw r3, r0
    beq L_8025EA48
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8025E9F0
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_8025E9F8
    L_8025E9F0:
    lwz r0, 0x0(r3)
    stw r0, lbl_80376D44(r0)
    L_8025E9F8:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8025EA10
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_8025EA10:
    lwz r0, lbl_80376D40(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80376D40(r0)
    cmplwi r3, 0x0
    beq L_8025EA30
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_8025EA30:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80376D40(r0)
    stw r4, 0xf8(r31)
    L_8025EA48:
    li r0, 0x0
    stw r0, 0xf8(r31)
    stw r0, 0xfc(r31)
    b L_8025EBC4
    L_8025EA58:
    lwz r3, 0xf8(r31)
    lwz r0, 0xfc(r31)
    cmplw r3, r0
    beq L_8025EB50
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8025EA80
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_8025EA88
    L_8025EA80:
    lwz r0, 0x0(r3)
    stw r0, lbl_80376D44(r0)
    L_8025EA88:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8025EAA0
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_8025EAA0:
    lwz r0, lbl_80376D40(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80376D40(r0)
    cmplwi r3, 0x0
    beq L_8025EAC0
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_8025EAC0:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80376D40(r0)
    stw r4, 0xf8(r31)
    lwz r3, 0xfc(r31)
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8025EAF4
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_8025EAFC
    L_8025EAF4:
    lwz r0, 0x0(r3)
    stw r0, lbl_80376D44(r0)
    L_8025EAFC:
    lwz r3, 0xfc(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8025EB14
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_8025EB14:
    lwz r0, lbl_80376D40(r0)
    lwz r3, 0xfc(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80376D40(r0)
    cmplwi r3, 0x0
    beq L_8025EB34
    lwz r0, 0xfc(r31)
    stw r0, 0x4(r3)
    L_8025EB34:
    lwz r3, 0xfc(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xfc(r31)
    stw r0, lbl_80376D40(r0)
    stw r4, 0xfc(r31)
    b L_8025EBC4
    L_8025EB50:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8025EB68
    lwz r0, 0x0(r3)
    stw r0, 0x0(r4)
    b L_8025EB70
    L_8025EB68:
    lwz r0, 0x0(r3)
    stw r0, lbl_80376D44(r0)
    L_8025EB70:
    lwz r3, 0xf8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8025EB88
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    L_8025EB88:
    lwz r0, lbl_80376D40(r0)
    lwz r3, 0xf8(r31)
    stw r0, 0x0(r3)
    lwz r3, lbl_80376D40(r0)
    cmplwi r3, 0x0
    beq L_8025EBA8
    lwz r0, 0xf8(r31)
    stw r0, 0x4(r3)
    L_8025EBA8:
    lwz r3, 0xf8(r31)
    li r4, 0x0
    stw r4, 0x4(r3)
    lwz r0, 0xf8(r31)
    stw r0, lbl_80376D40(r0)
    stw r4, 0xf8(r31)
    stw r4, 0xfc(r31)
    L_8025EBC4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025EBD8(...) {
    nofralloc
    lwz r0, 0xf8(r3)
    stw r0, 0xfc(r3)
    lwz r3, 0xf8(r3)
    lwz r3, 0x8(r3)
    blr
}
