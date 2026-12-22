extern void fn_800E88A8(...);
extern void fn_800E89D4(...);
extern void fn_80006298(...);
extern void fn_8000C040(...);
extern void fn_800E91B8(...);
extern void fn_801E04C4(...);
extern void fn_8021696C(...);
extern void fn_80217268(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8026C108;
extern unsigned char lbl_8031ECC0;

asm void fn_800E88A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8031ECC0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8031ECC0@l
    stw r31, 0x1c(r1)
    addis r31, r4, 0x1
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge L_800E8904
    li r4, 0x63
    bl fn_8000C040
    lis r3, lbl_8031ECC0@ha
    li r0, 0x0
    addi r3, r3, lbl_8031ECC0@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b L_800E8908
    L_800E8904:
    li r4, 0x0
    L_800E8908:
    clrlwi. r0, r4, 24
    bne L_800E89B4
    lis r4, lbl_8031ECC0@ha
    lis r3, 0x2
    addi r4, r4, lbl_8031ECC0@l
    li r0, 0x1
    addis r29, r4, 0x1
    addi r5, r3, 0x6000
    stb r0, -0x5fe7(r29)
    li r4, 0x0
    lwz r3, -0x5fcc(r29)
    bl fn_80006298
    lis r4, lbl_8026C108@ha
    lwz r3, -0x5fcc(r29)
    addi r4, r4, lbl_8026C108@l
    addi r4, r4, 0xad
    bl fn_8022EB38
    lwz r3, -0x5fcc(r29)
    addi r3, r3, 0x2000
    bl fn_801E04C4
    lis r3, lbl_8031ECC0@ha
    lis r4, fn_800E91B8@ha
    addi r3, r3, lbl_8031ECC0@l
    lis r5, 0x2
    addis r28, r3, 0x1
    li r0, 0x1
    stb r0, -0x5fe6(r28)
    mr r3, r28
    addi r7, r4, fn_800E91B8@l
    addi r5, r5, 0x6000
    lwz r4, -0x5fcc(r29)
    li r6, 0x0
    subi r3, r3, 0x5fe4
    bl fn_80217268
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge L_800E89B4
    mr r3, r30
    li r4, 0x63
    bl fn_8000C040
    li r0, 0x0
    stb r0, -0x5fe6(r28)
    L_800E89B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E89D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8031ECC0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8031ECC0@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    addis r30, r4, 0x1
    stw r29, 0x14(r1)
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge L_800E8A2C
    li r4, 0x63
    bl fn_8000C040
    lis r3, lbl_8031ECC0@ha
    li r0, 0x0
    addi r3, r3, lbl_8031ECC0@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b L_800E8A30
    L_800E8A2C:
    li r4, 0x0
    L_800E8A30:
    clrlwi. r0, r4, 24
    bne L_800E8A9C
    lis r3, lbl_8031ECC0@ha
    lis r4, lbl_8026C108@ha
    addi r5, r3, lbl_8031ECC0@l
    li r0, 0x1
    addis r29, r5, 0x1
    lis r3, fn_800E91B8@ha
    stb r0, -0x5fe6(r29)
    mr r6, r29
    addi r4, r4, lbl_8026C108@l
    addi r7, r3, fn_800E91B8@l
    lis r5, 0x2
    lwz r3, -0x6000(r29)
    addi r4, r4, 0x3d
    subi r6, r6, 0x5fe4
    addi r5, r5, 0x6000
    bl fn_8021696C
    stw r3, -0x5ffc(r30)
    lwz r0, -0x5ffc(r30)
    cmpwi r0, 0x0
    bge L_800E8A9C
    mr r3, r31
    li r4, 0x63
    bl fn_8000C040
    li r0, 0x0
    stb r0, -0x5fe6(r29)
    L_800E8A9C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
