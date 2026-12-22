
extern void sin(...);

extern float lbl_80369F78;
extern float lbl_80369F7C;
extern float lbl_80369F80;

asm void fn_800E8AA0(...) {
    nofralloc
    lwz r0, 0x120(r3)
    cmpwi r0, 0x3e7
    bgtlr
    lfs f0, lbl_80369F80(r0)
    cmpwi r4, -0x1
    fmuls f0, f0, f1
    stfs f0, 0x108(r3)
    beq LE8AD0
    lfs f0, lbl_80369F7C(r0)
    fmuls f0, f0, f1
    stfs f0, 0x110(r3)
    b LE8AE0
    LE8AD0:
    lfs f0, lbl_80369F78(r0)
    lis r4, 0x99
    subi r4, r4, 0x6981
    stfs f0, 0x110(r3)
    LE8AE0:
    stfs f2, 0x10c(r3)
    stw r4, 0x120(r3)
    stb r5, 0x124(r3)
    blr
}

asm void fn_800E8AF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x120(r3)
    cmpwi r0, 0x0
    ble LE8BA0
    lbz r0, 0x124(r31)
    cmplwi r0, 0x0
    beq LE8B40
    lfs f1, 0x114(r31)
    bl sin
    frsp f2, f1
    lfs f1, 0x108(r31)
    lfs f0, lbl_80369F78(r0)
    fmuls f1, f1, f2
    stfs f1, 0x11c(r31)
    stfs f0, 0x118(r31)
    b LE8B60
    LE8B40:
    lfs f1, 0x114(r31)
    bl sin
    frsp f2, f1
    lfs f1, 0x108(r31)
    lfs f0, lbl_80369F78(r0)
    fmuls f1, f1, f2
    stfs f1, 0x118(r31)
    stfs f0, 0x11c(r31)
    LE8B60:
    lfs f2, 0x114(r31)
    lfs f1, 0x10c(r31)
    lfs f0, lbl_80369F78(r0)
    fadds f1, f2, f1
    stfs f1, 0x114(r31)
    lfs f2, 0x108(r31)
    lfs f1, 0x110(r31)
    fadds f1, f2, f1
    stfs f1, 0x108(r31)
    lfs f1, 0x108(r31)
    fcmpo cr0, f1, f0
    bge LE8B94
    stfs f0, 0x108(r31)
    LE8B94:
    lwz r3, 0x120(r31)
    subi r0, r3, 0x1
    stw r0, 0x120(r31)
    LE8BA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}