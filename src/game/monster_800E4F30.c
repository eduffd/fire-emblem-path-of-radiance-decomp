
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_800DBB74(...);
extern float lbl_80369F3C;
extern float lbl_80369F5C;
extern float lbl_80369F60;

asm void fn_800E4F30(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r3, 0xec(r3)
    cmplwi r3, 0x0
    beq L4FD4
    lwz r3, 0xe0(r3)
    addi r5, r1, 0x8
    lwz r4, 0xf0(r31)
    bl fn_80060F70
    lfs f2, 0x8(r1)
    lfs f0, lbl_80369F5C(r0)
    fcmpo cr0, f2, f0
    ble L4F88
    lfs f0, lbl_80369F60(r0)
    fcmpo cr0, f2, f0
    bge L4F88
    lfs f1, 0xc(r1)
    lfs f0, 0x10(r1)
    b L4F94
    L4F88:
    lfs f0, lbl_80369F3C(r0)
    fmr f1, f0
    fmr f2, f0
    L4F94:
    stfs f2, 0x48(r31)
    addi r3, r1, 0x14
    stfs f1, 0x4c(r31)
    stfs f0, 0x50(r31)
    lwz r4, 0xec(r31)
    bl fn_800DBB74
    lfs f2, 0x18(r1)
    li r3, 0x0
    lfs f1, 0x1c(r1)
    li r0, -0x1
    lfs f0, 0x14(r1)
    stfs f0, 0x54(r31)
    stfs f2, 0x58(r31)
    stfs f1, 0x5c(r31)
    stw r3, 0xec(r31)
    stw r0, 0xf0(r31)
    L4FD4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E4FE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L501C
    lwz r3, 0xe0(r31)
    mr r4, r5
    bl fn_8006135C
    stw r31, 0xec(r30)
    stw r3, 0xf0(r30)
    L501C:
    lfs f0, lbl_80369F3C(r0)
    stfs f0, 0x84(r30)
    stfs f0, 0x88(r30)
    stfs f0, 0x8c(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}