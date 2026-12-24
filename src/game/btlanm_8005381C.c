
extern void CreateProcChild(...);
extern void CreateProcInstance(...);
extern void FindNamedEntry(...);
extern void HeapAlloc(...);
extern unsigned char lbl_80285990[];
extern int lbl_80369080;
extern float lbl_80369084;
extern float lbl_80369088;
extern float lbl_8036908C;
extern float lbl_803690C0;

asm void fn_8005381C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80285990@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r5, lbl_80285990@l
    bl CreateProcChild
    mr r31, r3
    li r3, 0x60
    bl HeapAlloc
    stw r3, 0x30(r31)
    li r4, 0x0
    lfs f0, lbl_80369084(r0)
    li r0, -0x1
    lwz r30, 0x30(r31)
    mr r3, r29
    stfs f0, 0xc(r30)
    stfs f0, 0x10(r30)
    stfs f0, 0x14(r30)
    sth r4, 0x0(r30)
    stb r0, 0x3(r30)
    stb r0, 0x4(r30)
    stw r4, 0x30(r30)
    stw r4, 0x34(r30)
    stw r4, 0x3c(r30)
    stw r4, 0x40(r30)
    stw r4, 0x44(r30)
    stw r4, 0x8(r30)
    stw r4, 0x5c(r30)
    stw r4, 0x48(r30)
    lwz r0, lbl_80369080(r0)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r30)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r30)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r30)
    stb r0, 0x3b(r30)
    bl FindNamedEntry
    stw r3, 0x2c(r30)
    li r3, 0x3
    lfs f2, lbl_80369084(r0)
    li r0, 0x0
    lfs f1, lbl_80369088(r0)
    stfs f2, 0x20(r30)
    lfs f0, lbl_8036908C(r0)
    stfs f2, 0x24(r30)
    stfs f2, 0x28(r30)
    stfs f1, 0x1c(r30)
    stfs f0, 0x18(r30)
    stb r3, 0x5(r30)
    stw r0, 0x4c(r30)
    stw r0, 0x50(r30)
    stw r0, 0x54(r30)
    stw r0, 0x58(r30)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x800
    stw r0, 0x8(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x2c(r4)
    lbz r0, 0x4(r3)
    rlwinm r0, r0, 0, 28, 29
    cmplwi r0, 0x4
    bne L53940
    lwz r0, 0x8(r4)
    oris r0, r0, 0x2000
    stw r0, 0x8(r4)
    L53940:
    lwz r4, 0x30(r31)
    mr r3, r31
    lfs f0, lbl_803690C0(r0)
    lwz r0, 0x8(r4)
    ori r0, r0, 0x8
    stw r0, 0x8(r4)
    lwz r4, 0x30(r31)
    stfs f0, 0x1c(r4)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005397C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bne L539A4
    li r4, 0x4
    L539A4:
    lis r3, lbl_80285990@ha
    addi r3, r3, lbl_80285990@l
    bl CreateProcInstance
    mr r31, r3
    li r3, 0x60
    bl HeapAlloc
    stw r3, 0x30(r31)
    li r4, 0x0
    lfs f0, lbl_80369084(r0)
    li r0, -0x1
    lwz r30, 0x30(r31)
    mr r3, r29
    stfs f0, 0xc(r30)
    stfs f0, 0x10(r30)
    stfs f0, 0x14(r30)
    sth r4, 0x0(r30)
    stb r0, 0x3(r30)
    stb r0, 0x4(r30)
    stw r4, 0x30(r30)
    stw r4, 0x34(r30)
    stw r4, 0x3c(r30)
    stw r4, 0x40(r30)
    stw r4, 0x44(r30)
    stw r4, 0x8(r30)
    stw r4, 0x5c(r30)
    stw r4, 0x48(r30)
    lwz r0, lbl_80369080(r0)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r30)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r30)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r30)
    stb r0, 0x3b(r30)
    bl FindNamedEntry
    stw r3, 0x2c(r30)
    li r3, 0x3
    lfs f2, lbl_80369084(r0)
    li r0, 0x0
    lfs f1, lbl_80369088(r0)
    stfs f2, 0x20(r30)
    lfs f0, lbl_8036908C(r0)
    stfs f2, 0x24(r30)
    stfs f2, 0x28(r30)
    stfs f1, 0x1c(r30)
    stfs f0, 0x18(r30)
    stb r3, 0x5(r30)
    stw r0, 0x4c(r30)
    stw r0, 0x50(r30)
    stw r0, 0x54(r30)
    stw r0, 0x58(r30)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x800
    stw r0, 0x8(r3)
    lwz r4, 0x30(r31)
    lwz r3, 0x2c(r4)
    lbz r0, 0x4(r3)
    rlwinm r0, r0, 0, 28, 29
    cmplwi r0, 0x4
    bne L53AAC
    lwz r0, 0x8(r4)
    oris r0, r0, 0x2000
    stw r0, 0x8(r4)
    L53AAC:
    lwz r4, 0x30(r31)
    mr r3, r31
    lfs f0, lbl_803690C0(r0)
    lwz r0, 0x8(r4)
    ori r0, r0, 0x8
    stw r0, 0x8(r4)
    lwz r4, 0x30(r31)
    stfs f0, 0x1c(r4)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
