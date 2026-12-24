
extern void OperatorDelete(...);
extern void fn_800DF724(...);
extern void sin(...);
extern float lbl_80369E88;
extern float lbl_80369E8C;
extern float lbl_80369E90;
extern unsigned char lbl_8028DF20[];

asm void fn_800DBED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LDBF1C
    lis r5, lbl_8028DF20@ha
    li r4, 0x0
    addi r0, r5, lbl_8028DF20@l
    stw r0, 0x40(r30)
    bl fn_800DF724
    extsh. r0, r31
    ble LDBF1C
    mr r3, r30
    bl OperatorDelete
    LDBF1C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DBF38(...) {
    nofralloc
    lwz r0, 0x5c(r3)
    cmpwi r0, 0x3e7
    bgtlr
    lfs f0, lbl_80369E88(r0)
    cmpwi r4, -0x1
    fmuls f0, f0, f1
    stfs f0, 0x4c(r3)
    beq LDBF68
    lfs f0, lbl_80369E8C(r0)
    fmuls f0, f0, f1
    stfs f0, 0x54(r3)
    b LDBF78
    LDBF68:
    lfs f0, lbl_80369E90(r0)
    lis r4, 0x99
    subi r4, r4, 0x6981
    stfs f0, 0x54(r3)
    LDBF78:
    stfs f2, 0x50(r3)
    stw r4, 0x5c(r3)
    blr
}

asm void fn_800DBF84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x5c(r3)
    cmpwi r0, 0x0
    ble LDBFFC
    lfs f1, 0x58(r31)
    bl sin
    frsp f2, f1
    lfs f1, 0x4c(r31)
    lfs f0, lbl_80369E90(r0)
    fmuls f1, f1, f2
    stfs f1, 0x68(r31)
    lfs f2, 0x58(r31)
    lfs f1, 0x50(r31)
    fadds f1, f2, f1
    stfs f1, 0x58(r31)
    lfs f2, 0x4c(r31)
    lfs f1, 0x54(r31)
    fadds f1, f2, f1
    stfs f1, 0x4c(r31)
    lfs f1, 0x4c(r31)
    fcmpo cr0, f1, f0
    bge LDBFF0
    stfs f0, 0x4c(r31)
    LDBFF0:
    lwz r3, 0x5c(r31)
    subi r0, r3, 0x1
    stw r0, 0x5c(r31)
    LDBFFC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}