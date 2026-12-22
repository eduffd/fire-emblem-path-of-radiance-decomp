extern void fn_800E7DD0(...);
extern void fn_8000C040(...);
extern void fn_8000C5DC(...);
extern void fn_800E91B8(...);
extern void fn_802166C4(...);
extern void fn_80217268(...);
extern unsigned char lbl_8026C108;
extern unsigned char lbl_8031ECC0;

asm void fn_800E7DD0(...) {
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
    bge L_800E7E2C
    li r4, 0x63
    bl fn_8000C040
    lis r3, lbl_8031ECC0@ha
    li r0, 0x0
    addi r3, r3, lbl_8031ECC0@l
    li r4, 0x1
    addis r3, r3, 0x1
    stb r0, -0x5fe6(r3)
    b L_800E7E30
    L_800E7E2C:
    li r4, 0x0
    L_800E7E30:
    clrlwi. r0, r4, 24
    bne L_800E7ED8
    lis r4, lbl_8031ECC0@ha
    lis r3, lbl_8026C108@ha
    addi r4, r4, lbl_8031ECC0@l
    addis r5, r4, 0x1
    addi r4, r3, lbl_8026C108@l
    subi r28, r5, 0x5fe4
    lwz r3, -0x6000(r5)
    mr r5, r28
    addi r4, r4, 0x3d
    bl fn_802166C4
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, -0x4
    beq L_800E7E74
    b L_800E7E80
    L_800E7E74:
    mr r3, r30
    bl fn_8000C5DC
    b L_800E7ED8
    L_800E7E80:
    lis r4, lbl_8031ECC0@ha
    lis r3, fn_800E91B8@ha
    addi r4, r4, lbl_8031ECC0@l
    li r0, 0x1
    addis r29, r4, 0x1
    addi r7, r3, fn_800E91B8@l
    stb r0, -0x5fe7(r29)
    mr r3, r28
    stb r0, -0x5fe6(r29)
    lwz r4, -0x5fcc(r29)
    lwz r5, -0x5ff4(r29)
    lwz r6, -0x5ff0(r29)
    bl fn_80217268
    stw r3, -0x5ffc(r31)
    lwz r0, -0x5ffc(r31)
    cmpwi r0, 0x0
    bge L_800E7ED8
    mr r3, r30
    li r4, 0x63
    bl fn_8000C040
    li r0, 0x0
    stb r0, -0x5fe6(r29)
    L_800E7ED8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
