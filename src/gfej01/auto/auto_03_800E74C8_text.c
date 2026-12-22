extern void fn_800E74C8(...);
extern void fn_802166C4(...);
extern void fn_802167E0(...);
extern unsigned char lbl_8026C108;
extern unsigned char lbl_8031ECC0;

asm void fn_800E74C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8031ECC0@ha
    lis r3, lbl_8026C108@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8031ECC0@l
    addis r5, r4, 0x1
    stw r31, 0xc(r1)
    addi r4, r3, lbl_8026C108@l
    subi r31, r5, 0x5fe4
    lwz r3, -0x6000(r5)
    mr r5, r31
    addi r4, r4, 0x3d
    bl fn_802166C4
    lis r4, lbl_8031ECC0@ha
    addi r4, r4, lbl_8031ECC0@l
    addis r4, r4, 0x1
    stw r3, -0x5ffc(r4)
    lwz r0, -0x5ffc(r4)
    cmpwi r0, -0x4
    beq L_800E7524
    mr r3, r31
    bl fn_802167E0
    L_800E7524:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
