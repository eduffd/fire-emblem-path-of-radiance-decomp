extern void fn_801109D8(...);
extern void fn_80110A5C(...);
extern void fn_80110AE0(...);
extern void fn_800E6298(...);
extern void fn_801C998C(...);
extern unsigned char lbl_8027D0F0;
extern unsigned char lbl_8033BFB8;

asm void fn_801109D8(...) {
    nofralloc
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_80110A2C
    bge L_80110A00
    cmpwi r0, 0x2
    beq L_80110A0C
    bge L_80110A1C
    b L_80110A4C
    L_80110A00:
    cmpwi r0, 0x6
    bge L_80110A4C
    b L_80110A3C
    L_80110A0C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x68
    blr
    L_80110A1C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x74
    blr
    L_80110A2C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x80
    blr
    L_80110A3C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x8c
    blr
    L_80110A4C:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0x98
    blr
}

asm void fn_80110A5C(...) {
    nofralloc
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_80110AB0
    bge L_80110A84
    cmpwi r0, 0x2
    beq L_80110A90
    bge L_80110AA0
    b L_80110AD0
    L_80110A84:
    cmpwi r0, 0x6
    bge L_80110AD0
    b L_80110AC0
    L_80110A90:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0xa1
    blr
    L_80110AA0:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0xb1
    blr
    L_80110AB0:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0xc1
    blr
    L_80110AC0:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0xd1
    blr
    L_80110AD0:
    lis r3, lbl_8027D0F0@ha
    addi r3, r3, lbl_8027D0F0@l
    addi r3, r3, 0xe1
    blr
}

asm void fn_80110AE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0xe0(r3)
    cmplwi r3, 0x0
    beq L_80110B0C
    bl fn_801C998C
    L_80110B0C:
    mr r3, r30
    mr r4, r31
    bl fn_800E6298
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
