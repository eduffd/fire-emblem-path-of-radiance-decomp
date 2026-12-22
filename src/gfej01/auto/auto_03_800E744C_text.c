extern void fn_800E744C(...);
extern void fn_800E9904(...);
extern void fn_80217578(...);
extern unsigned char lbl_8026C108;
extern unsigned char lbl_8031ECC0;

asm void fn_800E744C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800E9904
    lis r4, lbl_8031ECC0@ha
    lis r3, lbl_8026C108@ha
    addi r4, r4, lbl_8031ECC0@l
    addis r5, r4, 0x1
    addi r4, r3, lbl_8026C108@l
    lwz r3, -0x6000(r5)
    addi r4, r4, 0x3d
    bl fn_80217578
    lis r4, lbl_8031ECC0@ha
    addi r4, r4, lbl_8031ECC0@l
    addis r4, r4, 0x1
    stw r3, -0x5ffc(r4)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
