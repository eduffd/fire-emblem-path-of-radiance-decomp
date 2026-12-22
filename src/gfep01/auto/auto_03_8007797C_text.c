extern void fn_8007797C(...);
extern void fn_800779A8(...);
extern void fn_800779D4(...);
extern void fn_80077A50(...);
extern void fn_8000E20C(...);
extern void fn_80029DA8(...);
extern void fn_80106398(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_802F99C0;

asm void fn_8007797C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x363
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800779A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x36d
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800779D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_800779FC
    li r3, 0x3
    b L_80077A40
    L_800779FC:
    lwz r3, 0x0(r3)
    li r4, 0x18
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_80077A3C
    lis r3, lbl_802F99A8@ha
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    bl fn_80029DA8
    lis r3, lbl_802F99C0@ha
    lwz r0, lbl_802F99C0@l(r3)
    cmpwi r0, 0x0
    beq L_80077A3C
    li r3, 0x0
    b L_80077A40
    L_80077A3C:
    li r3, 0x3
    L_80077A40:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077A50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    li r4, 0x9
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_80077A90
    lis r3, lbl_802F99A8@ha
    li r0, 0x2b
    addi r3, r3, lbl_802F99A8@l
    stb r0, 0x8(r3)
    b L_80077AA0
    L_80077A90:
    lis r3, lbl_802F99A8@ha
    li r0, 0x12
    addi r3, r3, lbl_802F99A8@l
    stb r0, 0x8(r3)
    L_80077AA0:
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}
