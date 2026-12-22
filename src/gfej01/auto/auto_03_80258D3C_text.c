extern void fn_80258D3C(...);
extern void fn_80258D74(...);
extern void fn_80258E94(...);
extern void fn_80258E9C(...);
extern void fn_8024245C(...);
extern void fn_802454D4(...);
extern void fn_802461B4(...);
extern void fn_8024B01C(...);
extern void fn_80252628(...);
extern void fn_80252DDC(...);
extern void fn_8025B724(...);
extern void fn_8025CBC8(...);
extern unsigned char lbl_8034A030;
extern unsigned char lbl_80366358;
extern unsigned char lbl_80366390;
extern unsigned char lbl_8036647F;
extern unsigned char lbl_80366480;
extern unsigned char lbl_80366481;
extern unsigned char lbl_80366482;
extern unsigned char lbl_80366484;
extern unsigned char lbl_80366488;
extern unsigned char lbl_8036648C;
extern unsigned char lbl_80366490;

asm void fn_80258D3C(...) {
    nofralloc
    li r6, 0x0
    extrwi r4, r3, 1, 30
    extrwi r0, r3, 1, 29
    li r5, 0x1
    li r3, 0x3
    stw r6, lbl_8036648C(r0)
    stw r6, lbl_80366488(r0)
    stw r6, lbl_80366484(r0)
    stb r5, lbl_80366482(r0)
    stb r3, lbl_80366481(r0)
    stb r6, lbl_80366490(r0)
    stb r4, lbl_80366480(r0)
    stb r0, lbl_8036647F(r0)
    blr
}

asm void fn_80258D74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r9, 0x0
    stw r0, 0x24(r1)
    clrlwi r0, r3, 24
    cmplwi r0, 0x40
    stw r31, 0x1c(r1)
    mr r31, r8
    stw r30, 0x18(r1)
    mr r30, r7
    stw r29, 0x14(r1)
    stb r9, lbl_80366358(r0)
    bgt L_80258DB8
    lis r7, lbl_8034A030@ha
    addi r7, r7, lbl_8034A030@l
    stb r3, 0x210(r7)
    b L_80258DC8
    L_80258DB8:
    lis r3, lbl_8034A030@ha
    li r0, 0x40
    addi r3, r3, lbl_8034A030@l
    stb r0, 0x210(r3)
    L_80258DC8:
    clrlwi r0, r6, 24
    cmplwi r0, 0x8
    bgt L_80258DE4
    lis r3, lbl_8034A030@ha
    addi r3, r3, lbl_8034A030@l
    stb r6, 0x213(r3)
    b L_80258DF4
    L_80258DE4:
    lis r3, lbl_8034A030@ha
    li r0, 0x8
    addi r3, r3, lbl_8034A030@l
    stb r0, 0x213(r3)
    L_80258DF4:
    lis r3, lbl_8034A030@ha
    li r0, 0x7d00
    addi r29, r3, lbl_8034A030@l
    stw r0, 0x8(r1)
    mr r6, r30
    addi r3, r1, 0x8
    stb r4, 0x211(r29)
    lbz r4, 0x210(r29)
    stb r5, 0x212(r29)
    lbz r5, 0x213(r29)
    bl fn_8025B724
    cmpwi r3, 0x0
    bne L_80258E78
    bl fn_8025CBC8
    lbz r29, 0x210(r29)
    mr r4, r31
    bl fn_80252DDC
    mr r4, r31
    li r3, 0x0
    bl fn_8024B01C
    bl fn_8024245C
    li r0, 0x0
    mr r4, r29
    stb r0, lbl_80366390(r0)
    li r3, 0x7d00
    bl fn_802454D4
    bl fn_802461B4
    bl fn_80252628
    mr r3, r30
    bl fn_80258D3C
    li r0, 0x1
    li r3, 0x0
    stb r0, lbl_80366358(r0)
    L_80258E78:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80258E94(...) {
    nofralloc
    lbz r3, lbl_80366358(r0)
    blr
}

asm void fn_80258E9C(...) {
    nofralloc
    lfs f3, 0x0(r3)
    lfs f2, 0x0(r4)
    lfs f1, 0x4(r3)
    lfs f0, 0x4(r4)
    fmuls f2, f3, f2
    lfs f3, 0x8(r3)
    fmuls f0, f1, f0
    lfs f1, 0x8(r4)
    lfs f4, 0x24(r3)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x0(r5)
    lfs f3, 0xc(r3)
    lfs f2, 0x0(r4)
    lfs f1, 0x10(r3)
    lfs f0, 0x4(r4)
    fmuls f2, f3, f2
    lfs f3, 0x14(r3)
    fmuls f0, f1, f0
    lfs f1, 0x8(r4)
    lfs f4, 0x28(r3)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x4(r5)
    lfs f3, 0x18(r3)
    lfs f2, 0x0(r4)
    lfs f1, 0x1c(r3)
    lfs f0, 0x4(r4)
    fmuls f2, f3, f2
    lfs f3, 0x20(r3)
    fmuls f0, f1, f0
    lfs f1, 0x8(r4)
    lfs f4, 0x2c(r3)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x8(r5)
    blr
}
