extern void fn_801FC91C(...);
extern void fn_801FC948(...);
extern void fn_801FC97C(...);
extern void fn_801FCA48(...);
extern void fn_801FCA98(...);
extern void fn_801FCB90(...);
extern void fn_801FCC58(...);
extern void fn_801FCCC8(...);
extern void fn_801FCD78(...);
extern void fn_801FCE28(...);
extern void fn_801FCE98(...);
extern void fn_801FCECC(...);
extern void fn_801FCF18(...);
extern void fn_801FCF40(...);
extern void fn_801FCF98(...);
extern void fn_801FD03C(...);
extern void fn_801FD1C8(...);
extern void fn_801FD294(...);
extern void fn_801FD31C(...);
extern void fn_801FD370(...);
extern void fn_801FD3C4(...);
extern void fn_801FD494(...);
extern void fn_801FD52C(...);
extern void fn_801FD570(...);
extern void fn_801FD674(...);
extern void fn_801FDA64(...);
extern void fn_801FDADC(...);
extern void fn_801FDB00(...);
extern void fn_801FDB24(...);
extern void fn_801FDB40(...);
extern void fn_801FDB84(...);
extern void fn_801FDBC8(...);
extern void fn_801FDBE8(...);
extern void fn_801FDC24(...);
extern void fn_801FDC78(...);
extern void fn_801FDD04(...);
extern void fn_801FDF5C(...);
extern void fn_802330F4(...);
extern void fn_80233118(...);
extern void fn_8023313C(...);
extern void fn_80233160(...);
extern unsigned char lbl_8027CEC0;
extern unsigned char lbl_80364910;
extern unsigned char lbl_80369728;
extern unsigned char lbl_8036972C;
extern unsigned char lbl_80369730;
extern unsigned char lbl_80369734;
extern unsigned char lbl_80369738;
extern unsigned char lbl_8036973C;
extern unsigned char lbl_80369740;
extern unsigned char lbl_80369748;
extern unsigned char lbl_8036974C;
extern unsigned char lbl_80369750;
extern unsigned char lbl_80369754;
extern unsigned char lbl_80369758;
extern unsigned char lbl_8036975C;
extern unsigned char lbl_80369760;
extern unsigned char lbl_80369764;
extern unsigned char lbl_80369768;
extern unsigned char lbl_80369770;
extern unsigned char lbl_80369778;
extern unsigned char lbl_80369780;
extern unsigned char lbl_80369784;
extern unsigned char lbl_80369788;

asm void fn_801FC91C(...) {
    nofralloc
    lfs f0, lbl_8036972C(r0)
    lfs f1, lbl_80369728(r0)
    psq_st f0, 0x8(r3), 0, 0
    ps_merge01 f2, f0, f1
    psq_st f0, 0x18(r3), 0, 0
    ps_merge10 f1, f1, f0
    psq_st f0, 0x20(r3), 0, 0
    psq_st f2, 0x10(r3), 0, 0
    psq_st f1, 0x0(r3), 0, 0
    psq_st f1, 0x28(r3), 0, 0
    blr
}

asm void fn_801FC948(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    psq_st f2, 0x10(r4), 0, 0
    psq_l f3, 0x18(r3), 0, 0
    psq_st f3, 0x18(r4), 0, 0
    psq_l f4, 0x20(r3), 0, 0
    psq_st f4, 0x20(r4), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    psq_st f5, 0x28(r4), 0, 0
    blr
}

asm void fn_801FC97C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    psq_l f0, 0x0(r3), 0, 0
    stfd f14, 0x8(r1)
    psq_l f6, 0x0(r4), 0, 0
    lis r6, lbl_80364910@ha
    psq_l f7, 0x8(r4), 0, 0
    stfd f15, 0x10(r1)
    addi r6, r6, lbl_80364910@l
    stfd f31, 0x28(r1)
    psq_l f8, 0x10(r4), 0, 0
    ps_muls0 f12, f6, f0
    psq_l f2, 0x10(r3), 0, 0
    ps_muls0 f13, f7, f0
    psq_l f31, 0x0(r6), 0, 0
    ps_muls0 f14, f6, f2
    psq_l f9, 0x18(r4), 0, 0
    ps_muls0 f15, f7, f2
    psq_l f1, 0x8(r3), 0, 0
    ps_madds1 f12, f8, f0, f12
    psq_l f3, 0x18(r3), 0, 0
    ps_madds1 f14, f8, f2, f14
    psq_l f10, 0x20(r4), 0, 0
    ps_madds1 f13, f9, f0, f13
    psq_l f11, 0x28(r4), 0, 0
    ps_madds1 f15, f9, f2, f15
    psq_l f4, 0x20(r3), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    ps_madds0 f12, f10, f1, f12
    ps_madds0 f13, f11, f1, f13
    ps_madds0 f14, f10, f3, f14
    ps_madds0 f15, f11, f3, f15
    psq_st f12, 0x0(r5), 0, 0
    ps_muls0 f2, f6, f4
    ps_madds1 f13, f31, f1, f13
    ps_muls0 f0, f7, f4
    psq_st f14, 0x10(r5), 0, 0
    ps_madds1 f15, f31, f3, f15
    psq_st f13, 0x8(r5), 0, 0
    ps_madds1 f2, f8, f4, f2
    ps_madds1 f0, f9, f4, f0
    ps_madds0 f2, f10, f5, f2
    lfd f14, 0x8(r1)
    psq_st f15, 0x18(r5), 0, 0
    ps_madds0 f0, f11, f5, f0
    psq_st f2, 0x20(r5), 0, 0
    ps_madds1 f0, f31, f5, f0
    lfd f15, 0x10(r1)
    psq_st f0, 0x28(r5), 0, 0
    lfd f31, 0x28(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_801FCA48(...) {
    nofralloc
    lfs f0, lbl_8036972C(r0)
    psq_l f1, 0x0(r3), 0, 0
    stfs f0, 0x2c(r4)
    psq_l f2, 0x10(r3), 0, 0
    ps_merge00 f4, f1, f2
    psq_l f3, 0x8(r3), 1, 0
    ps_merge11 f5, f1, f2
    psq_l f2, 0x18(r3), 1, 0
    psq_st f4, 0x0(r4), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    ps_merge00 f2, f3, f2
    psq_st f5, 0x10(r4), 0, 0
    ps_merge00 f4, f1, f0
    psq_st f2, 0x20(r4), 0, 0
    ps_merge10 f5, f1, f0
    psq_st f4, 0x8(r4), 0, 0
    lfs f3, 0x28(r3)
    psq_st f5, 0x18(r4), 0, 0
    stfs f3, 0x28(r4)
    blr
}

asm void fn_801FCA98(...) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_mul f13, f5, f7
    ps_merge10 f8, f5, f4
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_mul f10, f3, f4
    ps_msub f12, f5, f6, f12
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_sub f6, f6, f6
    ps_msub f10, f2, f5, f10
    ps_mul f7, f0, f13
    ps_msub f9, f1, f4, f9
    ps_madd f7, f2, f12, f7
    ps_msub f8, f0, f3, f8
    ps_madd f7, f4, f11, f7
    ps_cmpo0 cr0, f7, f6
    bne L_801FCB0C
    li r3, 0x0
    blr
    L_801FCB0C:
    fres f0, f7
    ps_add f6, f0, f0
    ps_mul f5, f0, f0
    ps_nmsub f0, f7, f5, f6
    lfs f1, 0xc(r3)
    ps_muls0 f13, f13, f0
    lfs f2, 0x1c(r3)
    ps_muls0 f12, f12, f0
    lfs f3, 0x2c(r3)
    ps_muls0 f11, f11, f0
    ps_merge00 f5, f13, f12
    ps_muls0 f10, f10, f0
    ps_merge11 f4, f13, f12
    ps_muls0 f9, f9, f0
    psq_st f5, 0x0(r4), 0, 0
    ps_mul f6, f13, f1
    psq_st f4, 0x10(r4), 0, 0
    ps_muls0 f8, f8, f0
    ps_madd f6, f12, f2, f6
    psq_st f10, 0x20(r4), 1, 0
    ps_nmadd f6, f11, f3, f6
    psq_st f9, 0x24(r4), 1, 0
    ps_mul f7, f10, f1
    ps_merge00 f5, f11, f6
    psq_st f8, 0x28(r4), 1, 0
    ps_merge11 f4, f11, f6
    psq_st f5, 0x8(r4), 0, 0
    ps_madd f7, f9, f2, f7
    psq_st f4, 0x18(r4), 0, 0
    ps_nmadd f7, f8, f3, f7
    li r3, 0x1
    psq_st f7, 0x2c(r4), 1, 0
    blr
}

asm void fn_801FCB90(...) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_merge10 f8, f5, f4
    ps_mul f13, f5, f7
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_msub f12, f5, f6, f12
    ps_mul f10, f3, f4
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_msub f10, f2, f5, f10
    ps_msub f9, f1, f4, f9
    ps_msub f8, f0, f3, f8
    ps_mul f7, f0, f13
    ps_sub f1, f1, f1
    ps_madd f7, f2, f12, f7
    ps_madd f7, f4, f11, f7
    ps_cmpo0 cr0, f7, f1
    bne L_801FCC04
    li r3, 0x0
    blr
    L_801FCC04:
    fres f0, f7
    psq_st f1, 0xc(r4), 1, 0
    ps_add f6, f0, f0
    ps_mul f5, f0, f0
    psq_st f1, 0x1c(r4), 1, 0
    ps_nmsub f0, f7, f5, f6
    psq_st f1, 0x2c(r4), 1, 0
    ps_muls0 f13, f13, f0
    ps_muls0 f12, f12, f0
    ps_muls0 f11, f11, f0
    psq_st f13, 0x0(r4), 0, 0
    psq_st f12, 0x10(r4), 0, 0
    ps_muls0 f10, f10, f0
    ps_muls0 f9, f9, f0
    psq_st f11, 0x20(r4), 0, 0
    psq_st f10, 0x8(r4), 1, 0
    ps_muls0 f8, f8, f0
    li r3, 0x1
    psq_st f9, 0x18(r4), 1, 0
    psq_st f8, 0x28(r4), 1, 0
    blr
}

asm void fn_801FCC58(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stfd f31, 0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f31, f1
    mr r30, r3
    mr r31, r4
    fmr f1, f31
    bl fn_80233118
    fmr f0, f1
    fmr f1, f31
    fmr f31, f0
    bl fn_8023313C
    fmr f0, f1
    mr r3, r30
    fmr f1, f31
    mr r4, r31
    fmr f2, f0
    bl fn_801FCCC8
    lwz r0, 0x2c(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_801FCCC8(...) {
    nofralloc
    frsp f5, f1
    frsp f4, f2
    lfs f0, lbl_8036972C(r0)
    lfs f1, lbl_80369728(r0)
    ori r0, r4, 0x20
    ps_neg f2, f5
    cmplwi r0, 0x78
    beq L_801FCCFC
    cmplwi r0, 0x79
    beq L_801FCD24
    cmplwi r0, 0x7a
    beq L_801FCD50
    b L_801FCD74
    L_801FCCFC:
    psq_st f1, 0x0(r3), 1, 0
    psq_st f0, 0x4(r3), 0, 0
    ps_merge00 f3, f5, f4
    psq_st f0, 0xc(r3), 0, 0
    ps_merge00 f1, f4, f2
    psq_st f0, 0x1c(r3), 0, 0
    psq_st f0, 0x2c(r3), 1, 0
    psq_st f3, 0x24(r3), 0, 0
    psq_st f1, 0x14(r3), 0, 0
    b L_801FCD74
    L_801FCD24:
    ps_merge00 f3, f4, f0
    ps_merge00 f1, f0, f1
    psq_st f0, 0x18(r3), 0, 0
    psq_st f3, 0x0(r3), 0, 0
    ps_merge00 f2, f2, f0
    ps_merge00 f0, f5, f0
    psq_st f3, 0x28(r3), 0, 0
    psq_st f1, 0x10(r3), 0, 0
    psq_st f0, 0x8(r3), 0, 0
    psq_st f2, 0x20(r3), 0, 0
    b L_801FCD74
    L_801FCD50:
    psq_st f0, 0x8(r3), 0, 0
    ps_merge00 f3, f5, f4
    ps_merge00 f2, f4, f2
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    ps_merge00 f1, f1, f0
    psq_st f3, 0x10(r3), 0, 0
    psq_st f2, 0x0(r3), 0, 0
    psq_st f1, 0x28(r3), 0, 0
    L_801FCD74:
    blr
}

asm void fn_801FCD78(...) {
    nofralloc
    lfs f10, lbl_80369730(r0)
    lfs f9, lbl_80369734(r0)
    frsp f11, f2
    psq_l f2, 0x0(r4), 0, 0
    frsp f12, f1
    lfs f3, 0x8(r4)
    ps_mul f4, f2, f2
    fadds f8, f10, f10
    ps_madd f5, f3, f3, f4
    fsubs f1, f10, f10
    ps_sum0 f6, f5, f3, f4
    fsubs f0, f8, f11
    frsqrte f7, f6
    fmuls f4, f7, f7
    fmuls f5, f7, f10
    fnmsubs f4, f4, f6, f9
    fmuls f7, f4, f5
    ps_merge00 f11, f11, f11
    ps_muls0 f2, f2, f7
    ps_muls0 f3, f3, f7
    ps_muls0 f6, f2, f0
    ps_muls0 f10, f2, f12
    ps_muls0 f7, f3, f0
    ps_muls1 f5, f6, f2
    ps_muls0 f4, f6, f2
    ps_muls0 f6, f6, f3
    fnmsubs f0, f3, f12, f5
    fmadds f8, f3, f12, f5
    ps_neg f2, f10
    ps_sum0 f9, f6, f1, f10
    ps_sum0 f4, f4, f0, f11
    ps_sum1 f5, f11, f8, f5
    ps_sum0 f0, f2, f1, f6
    psq_st f9, 0x8(r3), 0, 0
    ps_sum0 f2, f6, f6, f2
    psq_st f4, 0x0(r3), 0, 0
    ps_muls0 f7, f7, f3
    psq_st f5, 0x10(r3), 0, 0
    ps_sum1 f6, f10, f2, f6
    psq_st f0, 0x18(r3), 0, 0
    ps_sum0 f7, f7, f1, f11
    psq_st f6, 0x20(r3), 0, 0
    psq_st f7, 0x28(r3), 0, 0
    blr
}

asm void fn_801FCE28(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stfd f31, 0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f31, f1
    mr r30, r3
    mr r31, r4
    fmr f1, f31
    bl fn_80233118
    fmr f0, f1
    fmr f1, f31
    fmr f31, f0
    bl fn_8023313C
    fmr f0, f1
    mr r3, r30
    fmr f1, f31
    mr r4, r31
    fmr f2, f0
    bl fn_801FCD78
    lwz r0, 0x2c(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_801FCE98(...) {
    nofralloc
    lfs f0, lbl_8036972C(r0)
    lfs f4, lbl_80369728(r0)
    stfs f1, 0xc(r3)
    stfs f2, 0x1c(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f0, 0x10(r3)
    stfs f4, 0x14(r3)
    stfs f0, 0x18(r3)
    stfs f4, 0x28(r3)
    stfs f3, 0x2c(r3)
    stfs f4, 0x0(r3)
    blr
}

asm void fn_801FCECC(...) {
    nofralloc
    psq_l f4, 0x0(r3), 0, 0
    frsp f1, f1
    psq_l f5, 0x8(r3), 0, 0
    frsp f2, f2
    psq_l f7, 0x18(r3), 0, 0
    frsp f3, f3
    psq_l f8, 0x28(r3), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    ps_sum1 f5, f1, f5, f5
    psq_l f6, 0x10(r3), 0, 0
    psq_st f5, 0x8(r4), 0, 0
    ps_sum1 f7, f2, f7, f7
    psq_l f9, 0x20(r3), 0, 0
    psq_st f6, 0x10(r4), 0, 0
    ps_sum1 f8, f3, f8, f8
    psq_st f7, 0x18(r4), 0, 0
    psq_st f9, 0x20(r4), 0, 0
    psq_st f8, 0x28(r4), 0, 0
    blr
}

asm void fn_801FCF18(...) {
    nofralloc
    lfs f0, lbl_8036972C(r0)
    stfs f1, 0x0(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0xc(r3), 0, 0
    stfs f2, 0x14(r3)
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f3, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

asm void fn_801FCF40(...) {
    nofralloc
    frsp f1, f1
    psq_l f4, 0x0(r3), 0, 0
    frsp f2, f2
    psq_l f5, 0x8(r3), 0, 0
    frsp f3, f3
    ps_muls0 f4, f4, f1
    psq_l f6, 0x10(r3), 0, 0
    ps_muls0 f5, f5, f1
    psq_l f7, 0x18(r3), 0, 0
    ps_muls0 f6, f6, f2
    psq_l f8, 0x20(r3), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    ps_muls0 f7, f7, f2
    psq_l f2, 0x28(r3), 0, 0
    psq_st f5, 0x8(r4), 0, 0
    ps_muls0 f8, f8, f3
    psq_st f6, 0x10(r4), 0, 0
    ps_muls0 f2, f2, f3
    psq_st f7, 0x18(r4), 0, 0
    psq_st f8, 0x20(r4), 0, 0
    psq_st f2, 0x28(r4), 0, 0
    blr
}

asm void fn_801FCF98(...) {
    nofralloc
    lfs f1, lbl_80369728(r0)
    psq_l f4, 0x0(r4), 0, 0
    psq_l f5, 0x8(r4), 0, 0
    fsubs f0, f1, f1
    fadds f2, f1, f1
    ps_mul f6, f4, f4
    ps_merge10 f9, f4, f4
    ps_madd f8, f5, f5, f6
    ps_mul f7, f5, f5
    ps_sum0 f3, f8, f8, f8
    ps_muls1 f10, f9, f5
    fres f11, f3
    ps_sum1 f8, f7, f8, f6
    ps_nmsub f3, f3, f11, f2
    ps_muls1 f7, f5, f5
    ps_mul f3, f11, f3
    ps_sum0 f6, f6, f6, f6
    fmuls f3, f3, f2
    ps_madd f11, f4, f9, f7
    ps_msub f7, f4, f9, f7
    psq_st f0, 0xc(r3), 1, 0
    ps_nmsub f6, f6, f3, f1
    ps_nmsub f8, f8, f3, f1
    psq_st f0, 0x2c(r3), 1, 0
    ps_mul f11, f11, f3
    ps_mul f7, f7, f3
    psq_st f6, 0x28(r3), 1, 0
    ps_madds0 f9, f4, f5, f10
    ps_merge00 f5, f11, f8
    ps_nmsub f10, f10, f2, f9
    ps_merge10 f4, f8, f7
    psq_st f5, 0x10(r3), 0, 0
    ps_mul f9, f9, f3
    ps_mul f10, f10, f3
    psq_st f4, 0x0(r3), 0, 0
    psq_st f9, 0x8(r3), 1, 0
    ps_merge10 f7, f10, f0
    ps_merge01 f11, f10, f9
    psq_st f7, 0x18(r3), 0, 0
    psq_st f11, 0x20(r3), 0, 0
    blr
}

asm void fn_801FD03C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x50(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    lfs f1, 0x0(r30)
    addi r3, r1, 0x30
    lfs f0, 0x0(r6)
    mr r4, r3
    fsubs f0, f1, f0
    stfs f0, 0x30(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x4(r6)
    fsubs f0, f1, f0
    stfs f0, 0x34(r1)
    lfs f1, 0x8(r30)
    lfs f0, 0x8(r6)
    fsubs f0, f1, f0
    stfs f0, 0x38(r1)
    bl fn_801FDB40
    mr r3, r31
    addi r4, r1, 0x30
    addi r5, r1, 0x24
    bl fn_801FDBE8
    addi r3, r1, 0x24
    mr r4, r3
    bl fn_801FDB40
    addi r3, r1, 0x30
    addi r4, r1, 0x24
    addi r5, r1, 0x18
    bl fn_801FDBE8
    lfs f0, 0x24(r1)
    stfs f0, 0x0(r29)
    lfs f0, 0x28(r1)
    stfs f0, 0x4(r29)
    lfs f0, 0x2c(r1)
    stfs f0, 0x8(r29)
    lfs f3, 0x0(r30)
    lfs f2, 0x24(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x28(r1)
    fmuls f2, f3, f2
    lfs f3, 0x8(r30)
    fmuls f0, f1, f0
    lfs f1, 0x2c(r1)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fneg f0, f0
    stfs f0, 0xc(r29)
    lfs f0, 0x18(r1)
    stfs f0, 0x10(r29)
    lfs f0, 0x1c(r1)
    stfs f0, 0x14(r29)
    lfs f0, 0x20(r1)
    stfs f0, 0x18(r29)
    lfs f3, 0x0(r30)
    lfs f2, 0x18(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x1c(r1)
    fmuls f2, f3, f2
    lfs f3, 0x8(r30)
    fmuls f0, f1, f0
    lfs f1, 0x20(r1)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fneg f0, f0
    stfs f0, 0x1c(r29)
    lfs f0, 0x30(r1)
    stfs f0, 0x20(r29)
    lfs f0, 0x34(r1)
    stfs f0, 0x24(r29)
    lfs f0, 0x38(r1)
    stfs f0, 0x28(r29)
    lfs f3, 0x0(r30)
    lfs f2, 0x30(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x34(r1)
    fmuls f2, f3, f2
    lfs f3, 0x8(r30)
    fmuls f0, f1, f0
    lfs f1, 0x38(r1)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fneg f0, f0
    stfs f0, 0x2c(r29)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}

asm void fn_801FD1C8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stfd f31, 0x50(r1)
    stfd f30, 0x48(r1)
    stfd f29, 0x40(r1)
    stfd f28, 0x38(r1)
    stfd f27, 0x30(r1)
    stw r31, 0x2c(r1)
    fmr f27, f2
    mr r31, r3
    fmr f28, f3
    fmr f29, f4
    fmr f30, f5
    fmr f31, f6
    lfs f2, lbl_80369730(r0)
    lfs f0, lbl_80369740(r0)
    fmuls f1, f2, f1
    fmuls f1, f0, f1
    bl fn_802330F4
    lfs f3, lbl_80369728(r0)
    fneg f2, f30
    fneg f0, f31
    fdivs f4, f3, f1
    fdivs f1, f4, f27
    fmuls f3, f28, f1
    fmuls f1, f4, f29
    stfs f3, 0x0(r31)
    lfs f3, lbl_8036972C(r0)
    stfs f3, 0x4(r31)
    stfs f2, 0x8(r31)
    stfs f3, 0xc(r31)
    stfs f3, 0x10(r31)
    stfs f1, 0x14(r31)
    stfs f0, 0x18(r31)
    stfs f3, 0x1c(r31)
    stfs f3, 0x20(r31)
    stfs f3, 0x24(r31)
    lfs f0, lbl_8036973C(r0)
    stfs f0, 0x28(r31)
    stfs f3, 0x2c(r31)
    lwz r0, 0x5c(r1)
    lfd f31, 0x50(r1)
    lfd f30, 0x48(r1)
    lfd f29, 0x40(r1)
    lfd f28, 0x38(r1)
    lfd f27, 0x30(r1)
    lwz r31, 0x2c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_801FD294(...) {
    nofralloc
    fsubs f10, f4, f3
    lfs f11, lbl_80369728(r0)
    fsubs f0, f1, f2
    lfs f9, lbl_80369738(r0)
    fadds f3, f4, f3
    fdivs f12, f11, f10
    fdivs f10, f11, f0
    fmuls f4, f9, f12
    fneg f3, f3
    fadds f0, f1, f2
    fmuls f1, f4, f5
    fmuls f2, f12, f3
    fneg f0, f0
    stfs f1, 0x0(r3)
    fmuls f1, f9, f10
    fmuls f2, f5, f2
    lfs f3, lbl_8036972C(r0)
    fmuls f0, f10, f0
    stfs f3, 0x4(r3)
    fadds f2, f7, f2
    fmuls f1, f1, f6
    stfs f3, 0x8(r3)
    fmuls f0, f6, f0
    stfs f2, 0xc(r3)
    stfs f3, 0x10(r3)
    fadds f0, f8, f0
    stfs f1, 0x14(r3)
    stfs f3, 0x18(r3)
    stfs f0, 0x1c(r3)
    stfs f3, 0x20(r3)
    stfs f3, 0x24(r3)
    stfs f3, 0x28(r3)
    stfs f11, 0x2c(r3)
    blr
}

asm void fn_801FD31C(...) {
    nofralloc
    psq_l f0, 0x0(r4), 0, 0
    psq_l f2, 0x0(r3), 0, 0
    psq_l f1, 0x8(r4), 1, 0
    ps_mul f4, f2, f0
    psq_l f3, 0x8(r3), 0, 0
    ps_madd f5, f3, f1, f4
    psq_l f8, 0x10(r3), 0, 0
    ps_sum0 f6, f5, f6, f5
    psq_l f9, 0x18(r3), 0, 0
    ps_mul f10, f8, f0
    psq_st f6, 0x0(r5), 1, 0
    ps_madd f11, f9, f1, f10
    psq_l f2, 0x20(r3), 0, 0
    ps_sum0 f12, f11, f12, f11
    psq_l f3, 0x28(r3), 0, 0
    ps_mul f4, f2, f0
    psq_st f12, 0x4(r5), 1, 0
    ps_madd f5, f3, f1, f4
    ps_sum0 f6, f5, f6, f5
    psq_st f6, 0x8(r5), 1, 0
    blr
}

asm void fn_801FD370(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_l f6, 0x0(r4), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    ps_mul f8, f0, f6
    psq_l f4, 0x20(r3), 0, 0
    ps_mul f10, f2, f6
    psq_l f7, 0x8(r4), 1, 0
    ps_mul f12, f4, f6
    psq_l f3, 0x18(r3), 0, 0
    ps_sum0 f8, f8, f8, f8
    psq_l f5, 0x28(r3), 0, 0
    ps_sum0 f10, f10, f10, f10
    psq_l f1, 0x8(r3), 0, 0
    ps_sum0 f12, f12, f12, f12
    ps_madd f9, f1, f7, f8
    psq_st f9, 0x0(r5), 1, 0
    ps_madd f11, f3, f7, f10
    psq_st f11, 0x4(r5), 1, 0
    ps_madd f13, f5, f7, f12
    psq_st f13, 0x8(r5), 1, 0
    blr
}

asm void fn_801FD3C4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stfd f31, 0x38(r1)
    fmr f31, f4
    stfd f30, 0x30(r1)
    fmr f30, f3
    stfd f29, 0x28(r1)
    fmr f29, f2
    stw r31, 0x24(r1)
    mr r31, r3
    lfs f5, lbl_80369758(r0)
    lfs f0, lbl_8036975C(r0)
    fmuls f1, f5, f1
    fmuls f1, f0, f1
    bl fn_802330F4
    lfs f3, lbl_80369748(r0)
    fsubs f2, f31, f30
    fmuls f0, f31, f30
    fdivs f4, f3, f1
    fdivs f1, f4, f29
    stfs f1, 0x0(r31)
    fdivs f3, f3, f2
    lfs f2, lbl_80369750(r0)
    stfs f2, 0x4(r31)
    stfs f2, 0x8(r31)
    stfs f2, 0xc(r31)
    stfs f2, 0x10(r31)
    fneg f1, f30
    fneg f0, f0
    stfs f4, 0x14(r31)
    fmuls f1, f1, f3
    stfs f2, 0x18(r31)
    fmuls f0, f3, f0
    stfs f2, 0x1c(r31)
    stfs f2, 0x20(r31)
    stfs f2, 0x24(r31)
    stfs f1, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f2, 0x30(r31)
    stfs f2, 0x34(r31)
    lfs f0, lbl_80369754(r0)
    stfs f0, 0x38(r31)
    stfs f2, 0x3c(r31)
    lwz r0, 0x44(r1)
    lfd f31, 0x38(r1)
    lfd f30, 0x30(r1)
    lfd f29, 0x28(r1)
    lwz r31, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_801FD494(...) {
    nofralloc
    fsubs f8, f4, f3
    lfs f9, lbl_80369748(r0)
    fsubs f0, f1, f2
    lfs f7, lbl_8036974C(r0)
    fadds f3, f4, f3
    fdivs f10, f9, f8
    fdivs f8, f9, f0
    fmuls f4, f7, f10
    fneg f3, f3
    fsubs f0, f6, f5
    stfs f4, 0x0(r3)
    fadds f1, f1, f2
    fmuls f2, f10, f3
    lfs f3, lbl_80369750(r0)
    fneg f1, f1
    stfs f3, 0x4(r3)
    fdivs f4, f9, f0
    stfs f3, 0x8(r3)
    stfs f2, 0xc(r3)
    stfs f3, 0x10(r3)
    fmuls f2, f7, f8
    fneg f0, f6
    fmuls f1, f8, f1
    stfs f2, 0x14(r3)
    fmuls f0, f0, f4
    stfs f3, 0x18(r3)
    stfs f1, 0x1c(r3)
    stfs f3, 0x20(r3)
    stfs f3, 0x24(r3)
    lfs f1, lbl_80369754(r0)
    fmuls f1, f1, f4
    stfs f1, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f3, 0x30(r3)
    stfs f3, 0x34(r3)
    stfs f3, 0x38(r3)
    stfs f9, 0x3c(r3)
    blr
}

asm void fn_801FD52C(...) {
    nofralloc
    psq_l f1, 0x0(r3), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f1, 0x10(r3), 0, 0
    psq_st f1, 0x10(r4), 0, 0
    psq_l f1, 0x18(r3), 0, 0
    psq_st f1, 0x18(r4), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    psq_st f1, 0x20(r4), 0, 0
    psq_l f1, 0x28(r3), 0, 0
    psq_st f1, 0x28(r4), 0, 0
    psq_l f1, 0x30(r3), 0, 0
    psq_st f1, 0x30(r4), 0, 0
    psq_l f1, 0x38(r3), 0, 0
    psq_st f1, 0x38(r4), 0, 0
    blr
}

asm void fn_801FD570(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_l f2, 0x0(r4), 0, 0
    ps_muls0 f6, f2, f0
    psq_l f3, 0x10(r4), 0, 0
    psq_l f4, 0x20(r4), 0, 0
    ps_madds1 f6, f3, f0, f6
    psq_l f1, 0x8(r3), 0, 0
    psq_l f5, 0x30(r4), 0, 0
    ps_madds0 f6, f4, f1, f6
    psq_l f0, 0x10(r3), 0, 0
    ps_madds1 f6, f5, f1, f6
    psq_l f1, 0x18(r3), 0, 0
    ps_muls0 f8, f2, f0
    ps_madds1 f8, f3, f0, f8
    psq_l f0, 0x20(r3), 0, 0
    ps_madds0 f8, f4, f1, f8
    ps_madds1 f8, f5, f1, f8
    psq_l f1, 0x28(r3), 0, 0
    ps_muls0 f10, f2, f0
    ps_madds1 f10, f3, f0, f10
    psq_l f0, 0x30(r3), 0, 0
    ps_madds0 f10, f4, f1, f10
    ps_madds1 f10, f5, f1, f10
    psq_l f1, 0x38(r3), 0, 0
    ps_muls0 f12, f2, f0
    psq_l f2, 0x8(r4), 0, 0
    ps_madds1 f12, f3, f0, f12
    psq_l f0, 0x0(r3), 0, 0
    ps_madds0 f12, f4, f1, f12
    psq_l f3, 0x18(r4), 0, 0
    ps_madds1 f12, f5, f1, f12
    psq_l f1, 0x8(r3), 0, 0
    ps_muls0 f7, f2, f0
    psq_l f4, 0x28(r4), 0, 0
    ps_madds1 f7, f3, f0, f7
    psq_l f5, 0x38(r4), 0, 0
    ps_madds0 f7, f4, f1, f7
    psq_l f0, 0x10(r3), 0, 0
    ps_madds1 f7, f5, f1, f7
    psq_l f1, 0x18(r3), 0, 0
    ps_muls0 f9, f2, f0
    psq_st f6, 0x0(r5), 0, 0
    ps_madds1 f9, f3, f0, f9
    psq_l f0, 0x20(r3), 0, 0
    ps_madds0 f9, f4, f1, f9
    psq_st f8, 0x10(r5), 0, 0
    ps_madds1 f9, f5, f1, f9
    psq_l f1, 0x28(r3), 0, 0
    ps_muls0 f11, f2, f0
    psq_st f10, 0x20(r5), 0, 0
    ps_madds1 f11, f3, f0, f11
    psq_l f0, 0x30(r3), 0, 0
    ps_madds0 f11, f4, f1, f11
    psq_st f12, 0x30(r5), 0, 0
    ps_madds1 f11, f5, f1, f11
    psq_l f1, 0x38(r3), 0, 0
    ps_muls0 f13, f2, f0
    psq_st f7, 0x8(r5), 0, 0
    ps_madds1 f13, f3, f0, f13
    psq_st f9, 0x18(r5), 0, 0
    ps_madds0 f13, f4, f1, f13
    psq_st f11, 0x28(r5), 0, 0
    ps_madds1 f13, f5, f1, f13
    psq_st f13, 0x38(r5), 0, 0
    blr
}

asm void fn_801FD674(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stw r31, 0x54(r1)
    mr r31, r4
    addi r4, r1, 0x10
    bl fn_801FD52C
    lfs f3, lbl_80369748(r0)
    lfs f2, lbl_80369750(r0)
    stfs f3, 0x0(r31)
    psq_st f2, 0x4(r31), 0, 0
    psq_st f2, 0xc(r31), 0, 0
    stfs f3, 0x14(r31)
    psq_st f2, 0x18(r31), 0, 0
    psq_st f2, 0x20(r31), 0, 0
    stfs f3, 0x28(r31)
    psq_st f2, 0x2c(r31), 0, 0
    psq_st f2, 0x34(r31), 0, 0
    stfs f3, 0x3c(r31)
    li r8, 0x0
    li r3, 0x0
    li r4, 0x0
    b L_801FD6D0
    L_801FD6D0:
    addi r7, r1, 0x10
    b L_801FD6D8
    L_801FD6D8:
    b L_801FD6DC
    L_801FD6DC:
    lfs f1, lbl_80369750(r0)
    mr r6, r8
    mr r9, r8
    b L_801FD6EC
    L_801FD6EC:
    subfic r0, r9, 0x4
    cmpwi r9, 0x4
    mtctr r0
    slwi r5, r9, 4
    bge L_801FD72C
    b L_801FD704
    L_801FD704:
    add r0, r5, r4
    lfsx f0, r7, r0
    fabs f0, f0
    fcmpo cr0, f0, f1
    ble L_801FD720
    fmr f1, f0
    mr r6, r9
    L_801FD720:
    addi r9, r9, 0x1
    addi r5, r5, 0x10
    bdnz L_801FD704
    L_801FD72C:
    fcmpu cr0, f2, f1
    bne L_801FD73C
    li r3, 0x0
    b L_801FDA50
    L_801FD73C:
    cmpw r6, r8
    beq L_801FD7E8
    b L_801FD748
    L_801FD748:
    slwi r5, r6, 4
    b L_801FD750
    L_801FD750:
    lfsx f1, r7, r3
    addi r6, r3, 0x4
    lfsx f0, r7, r5
    addi r0, r5, 0x4
    stfsx f0, r7, r3
    stfsx f1, r7, r5
    lfsx f1, r31, r3
    lfsx f0, r31, r5
    stfsx f0, r31, r3
    stfsx f1, r31, r5
    lfsx f1, r7, r6
    lfsx f0, r7, r0
    stfsx f0, r7, r6
    stfsx f1, r7, r0
    lfsx f1, r31, r6
    lfsx f0, r31, r0
    stfsx f0, r31, r6
    addi r6, r3, 0x8
    stfsx f1, r31, r0
    addi r0, r5, 0x8
    lfsx f1, r7, r6
    lfsx f0, r7, r0
    stfsx f0, r7, r6
    stfsx f1, r7, r0
    lfsx f1, r31, r6
    lfsx f0, r31, r0
    stfsx f0, r31, r6
    addi r6, r3, 0xc
    stfsx f1, r31, r0
    addi r0, r5, 0xc
    lfsx f1, r7, r6
    lfsx f0, r7, r0
    stfsx f0, r7, r6
    stfsx f1, r7, r0
    lfsx f1, r31, r6
    lfsx f0, r31, r0
    stfsx f0, r31, r6
    stfsx f1, r31, r0
    L_801FD7E8:
    add r0, r3, r4
    lfsx f0, r7, r0
    fdivs f4, f3, f0
    b L_801FD7F8
    L_801FD7F8:
    b L_801FD7FC
    L_801FD7FC:
    lfsx f0, r7, r3
    addi r0, r3, 0x4
    fmuls f0, f0, f4
    stfsx f0, r7, r3
    lfsx f0, r31, r3
    fmuls f0, f0, f4
    stfsx f0, r31, r3
    lfsx f0, r7, r0
    fmuls f0, f0, f4
    stfsx f0, r7, r0
    lfsx f0, r31, r0
    fmuls f0, f0, f4
    stfsx f0, r31, r0
    addi r0, r3, 0x8
    lfsx f0, r7, r0
    fmuls f0, f0, f4
    stfsx f0, r7, r0
    lfsx f0, r31, r0
    fmuls f0, f0, f4
    stfsx f0, r31, r0
    addi r0, r3, 0xc
    lfsx f0, r7, r0
    fmuls f0, f0, f4
    stfsx f0, r7, r0
    lfsx f0, r31, r0
    fmuls f0, f0, f4
    stfsx f0, r31, r0
    li r9, 0x0
    li r5, 0x0
    b L_801FD874
    L_801FD874:
    li r0, 0x2
    mtctr r0
    b L_801FD880
    L_801FD880:
    b L_801FD884
    L_801FD884:
    cmpw r9, r8
    beq L_801FD954
    add r0, r5, r4
    lfsx f4, r7, r0
    b L_801FD898
    L_801FD898:
    b L_801FD89C
    L_801FD89C:
    lfsx f0, r7, r3
    addi r0, r3, 0x4
    lfsx f1, r7, r5
    addi r6, r5, 0x4
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r5
    lfsx f0, r31, r3
    lfsx f1, r31, r5
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r5
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0x8
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0x8
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0xc
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0xc
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    L_801FD954:
    addi r9, r9, 0x1
    addi r5, r5, 0x10
    cmpw r9, r8
    beq L_801FDA2C
    add r0, r5, r4
    lfsx f4, r7, r0
    b L_801FD970
    L_801FD970:
    b L_801FD974
    L_801FD974:
    lfsx f0, r7, r3
    addi r0, r3, 0x4
    lfsx f1, r7, r5
    addi r6, r5, 0x4
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r5
    lfsx f0, r31, r3
    lfsx f1, r31, r5
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r5
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0x8
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0x8
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0xc
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0xc
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    L_801FDA2C:
    addi r9, r9, 0x1
    addi r5, r5, 0x10
    bdnz L_801FD884
    addi r8, r8, 0x1
    addi r3, r3, 0x10
    addi r4, r4, 0x4
    cmpwi r8, 0x4
    blt L_801FD6DC
    li r3, 0x1
    L_801FDA50:
    lwz r0, 0x5c(r1)
    lwz r31, 0x54(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_801FDA64(...) {
    nofralloc
    psq_l f0, 0x0(r4), 0, 0
    psq_l f2, 0x30(r3), 0, 0
    psq_l f1, 0x8(r4), 1, 0
    ps_mul f4, f0, f2
    psq_l f3, 0x38(r3), 0, 0
    ps_madd f5, f1, f3, f4
    ps_merge11 f12, f1, f1
    ps_sum0 f13, f5, f5, f5
    psq_l f4, 0x0(r3), 0, 0
    ps_merge00 f13, f13, f13
    psq_l f5, 0x8(r3), 0, 0
    ps_div f13, f12, f13
    psq_l f6, 0x10(r3), 0, 0
    psq_l f7, 0x18(r3), 0, 0
    psq_l f8, 0x20(r3), 0, 0
    psq_l f9, 0x28(r3), 0, 0
    ps_mul f4, f0, f4
    ps_madd f2, f1, f5, f4
    ps_mul f6, f0, f6
    ps_madd f3, f1, f7, f6
    ps_mul f8, f0, f8
    ps_sum0 f2, f2, f2, f2
    ps_madd f9, f1, f9, f8
    ps_sum1 f2, f3, f2, f3
    ps_sum0 f3, f9, f9, f9
    ps_mul f2, f2, f13
    psq_st f2, 0x0(r5), 0, 0
    ps_mul f3, f3, f13
    psq_st f3, 0x8(r5), 1, 0
    blr
}

asm void fn_801FDADC(...) {
    nofralloc
    psq_l f2, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_add f6, f2, f4
    psq_st f6, 0x0(r5), 0, 0
    psq_l f3, 0x8(r3), 1, 0
    psq_l f5, 0x8(r4), 1, 0
    ps_add f7, f3, f5
    psq_st f7, 0x8(r5), 1, 0
    blr
}

asm void fn_801FDB00(...) {
    nofralloc
    psq_l f2, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_sub f6, f2, f4
    psq_st f6, 0x0(r5), 0, 0
    psq_l f3, 0x8(r3), 1, 0
    psq_l f5, 0x8(r4), 1, 0
    ps_sub f7, f3, f5
    psq_st f7, 0x8(r5), 1, 0
    blr
}

asm void fn_801FDB24(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_l f2, 0x8(r3), 1, 0
    ps_muls0 f0, f0, f1
    psq_st f0, 0x0(r4), 0, 0
    ps_muls0 f0, f2, f1
    psq_st f0, 0x8(r4), 1, 0
    blr
}

asm void fn_801FDB40(...) {
    nofralloc
    lfs f0, lbl_80369760(r0)
    lfs f1, lbl_80369764(r0)
    psq_l f2, 0x0(r3), 0, 0
    ps_mul f5, f2, f2
    psq_l f3, 0x8(r3), 1, 0
    ps_madd f4, f3, f3, f5
    ps_sum0 f4, f4, f3, f5
    frsqrte f5, f4
    fmuls f6, f5, f5
    fmuls f0, f5, f0
    fnmsubs f6, f6, f4, f1
    fmuls f5, f6, f0
    ps_muls0 f2, f2, f5
    psq_st f2, 0x0(r4), 0, 0
    ps_muls0 f3, f3, f5
    psq_st f3, 0x8(r4), 1, 0
    blr
}

asm void fn_801FDB84(...) {
    nofralloc
    lfs f4, lbl_80369760(r0)
    psq_l f0, 0x0(r3), 0, 0
    ps_mul f0, f0, f0
    lfs f1, 0x8(r3)
    fsubs f2, f4, f4
    ps_madd f1, f1, f1, f0
    ps_sum0 f1, f1, f0, f0
    fcmpu cr0, f1, f2
    beq L_801FDBC4
    frsqrte f0, f1
    lfs f3, lbl_80369764(r0)
    fmuls f2, f0, f0
    fmuls f0, f0, f4
    fnmsubs f2, f2, f1, f3
    fmuls f0, f2, f0
    fmuls f1, f1, f0
    L_801FDBC4:
    blr
}

asm void fn_801FDBC8(...) {
    nofralloc
    psq_l f2, 0x4(r3), 0, 0
    psq_l f3, 0x4(r4), 0, 0
    ps_mul f2, f2, f3
    psq_l f5, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_madd f3, f5, f4, f2
    ps_sum0 f1, f3, f2, f2
    blr
}

asm void fn_801FDBE8(...) {
    nofralloc
    psq_l f1, 0x0(r4), 0, 0
    lfs f2, 0x8(r3)
    psq_l f0, 0x0(r3), 0, 0
    ps_merge10 f6, f1, f1
    lfs f3, 0x8(r4)
    ps_mul f4, f1, f2
    ps_muls0 f7, f1, f0
    ps_msub f5, f0, f3, f4
    ps_msub f8, f0, f6, f7
    ps_merge11 f9, f5, f5
    ps_merge01 f10, f5, f8
    psq_st f9, 0x0(r5), 1, 0
    ps_neg f10, f10
    psq_st f10, 0x4(r5), 0, 0
    blr
}

asm void fn_801FDC24(...) {
    nofralloc
    psq_l f0, 0x4(r3), 0, 0
    psq_l f1, 0x4(r4), 0, 0
    ps_sub f2, f0, f1
    psq_l f0, 0x0(r3), 0, 0
    psq_l f1, 0x0(r4), 0, 0
    ps_mul f2, f2, f2
    ps_sub f0, f0, f1
    lfs f3, lbl_80369760(r0)
    ps_madd f1, f0, f0, f2
    fsubs f0, f3, f3
    ps_sum0 f1, f1, f2, f2
    fcmpu cr0, f0, f1
    beq L_801FDC74
    lfs f4, lbl_80369764(r0)
    frsqrte f0, f1
    fmuls f2, f0, f0
    fmuls f0, f0, f3
    fnmsubs f2, f2, f1, f4
    fmuls f0, f2, f0
    fmuls f1, f1, f0
    L_801FDC74:
    blr
}

asm void fn_801FDC78(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stfd f31, 0x30(r1)
    stfd f30, 0x28(r1)
    fmr f30, f1
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    addi r3, r4, 0x0
    addi r4, r1, 0x14
    bl fn_801FDB40
    lfs f0, lbl_80369784(r0)
    fmuls f30, f0, f30
    fmr f1, f30
    bl fn_80233118
    fmr f31, f1
    fmr f1, f30
    bl fn_8023313C
    lfs f0, 0x14(r1)
    fmuls f0, f31, f0
    stfs f0, 0x0(r31)
    lfs f0, 0x18(r1)
    fmuls f0, f31, f0
    stfs f0, 0x4(r31)
    lfs f0, 0x1c(r1)
    fmuls f0, f31, f0
    stfs f0, 0x8(r31)
    stfs f1, 0xc(r31)
    lwz r0, 0x3c(r1)
    lfd f31, 0x30(r1)
    lfd f30, 0x28(r1)
    lwz r31, 0x24(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_801FDD04(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lis r5, lbl_8027CEC0@ha
    addi r6, r5, lbl_8027CEC0@l
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r6)
    lfs f1, lbl_80369768(r0)
    stw r5, 0x24(r1)
    stw r0, 0x28(r1)
    lwz r0, 0x8(r6)
    stw r0, 0x2c(r1)
    lfs f3, 0x0(r4)
    lfs f4, 0x14(r4)
    lfs f5, 0x28(r4)
    fadds f0, f3, f4
    fadds f2, f5, f0
    fcmpo cr0, f2, f1
    ble L_801FDE00
    lfs f0, lbl_80369780(r0)
    fadds f4, f0, f2
    fcmpo cr0, f4, f1
    ble L_801FDDB0
    frsqrte f1, f4
    lfd f3, lbl_80369770(r0)
    lfd f2, lbl_80369778(r0)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f0, f1, f0
    fmul f0, f4, f0
    frsp f0, f0
    stfs f0, 0x14(r1)
    lfs f4, 0x14(r1)
    L_801FDDB0:
    lfs f0, lbl_80369784(r0)
    fdivs f2, f0, f4
    fmuls f0, f0, f4
    stfs f0, 0xc(r3)
    lfs f1, 0x24(r4)
    lfs f0, 0x18(r4)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x0(r3)
    lfs f1, 0x8(r4)
    lfs f0, 0x20(r4)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x4(r3)
    lfs f1, 0x10(r4)
    lfs f0, 0x4(r4)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x8(r3)
    b L_801FDF54
    L_801FDE00:
    fcmpo cr0, f4, f3
    li r6, 0x0
    ble L_801FDE10
    li r6, 0x1
    L_801FDE10:
    slwi r5, r6, 4
    slwi r0, r6, 2
    add r0, r5, r0
    lfsx f0, r4, r0
    fcmpo cr0, f5, f0
    ble L_801FDE2C
    li r6, 0x2
    L_801FDE2C:
    slwi r7, r6, 2
    lfs f4, lbl_80369780(r0)
    addi r5, r1, 0x24
    lfs f0, lbl_80369768(r0)
    lwzx r8, r5, r7
    slwi r0, r6, 4
    add r9, r4, r0
    slwi r6, r8, 2
    lfsx f3, r9, r7
    lwzx r10, r5, r6
    slwi r0, r8, 4
    add r5, r4, r0
    slwi r0, r10, 4
    lfsx f2, r5, r6
    add r8, r4, r0
    slwi r0, r10, 2
    lfsx f1, r8, r0
    fadds f1, f2, f1
    fsubs f1, f3, f1
    fadds f4, f4, f1
    fcmpo cr0, f4, f0
    ble L_801FDEDC
    frsqrte f1, f4
    lfd f3, lbl_80369770(r0)
    lfd f2, lbl_80369778(r0)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f0, f1, f0
    fmul f0, f4, f0
    frsp f0, f0
    stfs f0, 0x10(r1)
    lfs f4, 0x10(r1)
    L_801FDEDC:
    lfs f1, lbl_80369784(r0)
    addi r4, r1, 0x18
    fmuls f0, f1, f4
    stfsx f0, r4, r7
    lfs f0, lbl_80369768(r0)
    fcmpu cr0, f0, f4
    beq L_801FDEFC
    fdivs f4, f1, f4
    L_801FDEFC:
    lfsx f1, r8, r6
    addi r4, r1, 0x18
    lfsx f0, r5, r0
    fsubs f0, f1, f0
    fmuls f0, f4, f0
    stfs f0, 0xc(r3)
    lfsx f1, r9, r6
    lfsx f0, r5, r7
    fadds f0, f1, f0
    fmuls f0, f4, f0
    stfsx f0, r4, r6
    lfsx f1, r9, r0
    lfsx f0, r8, r7
    fadds f0, f1, f0
    fmuls f0, f4, f0
    stfsx f0, r4, r0
    lfs f0, 0x18(r1)
    stfs f0, 0x0(r3)
    lfs f0, 0x1c(r1)
    stfs f0, 0x4(r3)
    lfs f0, 0x20(r1)
    stfs f0, 0x8(r3)
    L_801FDF54:
    addi r1, r1, 0x30
    blr
}

asm void fn_801FDF5C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x50(r1)
    stfd f31, 0x48(r1)
    stfd f30, 0x40(r1)
    stfd f29, 0x38(r1)
    fmr f29, f1
    stfd f28, 0x30(r1)
    stfd f27, 0x28(r1)
    stw r31, 0x24(r1)
    mr r31, r5
    stw r30, 0x20(r1)
    mr r30, r4
    stw r29, 0x1c(r1)
    mr r29, r3
    lfs f4, 0x0(r3)
    lfs f3, 0x0(r4)
    lfs f2, 0x4(r3)
    lfs f1, 0x4(r4)
    fmuls f3, f4, f3
    lfs f4, 0x8(r3)
    fmuls f1, f2, f1
    lfs f2, 0x8(r4)
    lfs f6, 0xc(r3)
    fmuls f2, f4, f2
    lfs f5, 0xc(r4)
    fadds f1, f3, f1
    lfs f0, lbl_80369768(r0)
    fmuls f3, f6, f5
    lfs f30, lbl_80369780(r0)
    fadds f1, f2, f1
    fadds f1, f3, f1
    fcmpo cr0, f1, f0
    bge L_801FDFEC
    fneg f1, f1
    fneg f30, f30
    L_801FDFEC:
    lfs f0, lbl_80369788(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L_801FE034
    bl fn_80233160
    fmr f27, f1
    bl fn_80233118
    lfs f0, lbl_80369780(r0)
    fmr f28, f1
    fsubs f0, f0, f29
    fmuls f1, f0, f27
    bl fn_80233118
    fdivs f31, f1, f28
    fmuls f1, f29, f27
    bl fn_80233118
    fdivs f0, f1, f28
    fmuls f30, f30, f0
    b L_801FE040
    L_801FE034:
    lfs f0, lbl_80369780(r0)
    fmuls f30, f30, f29
    fsubs f31, f0, f29
    L_801FE040:
    lfs f1, 0x0(r29)
    lfs f0, 0x0(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0x0(r31)
    lfs f1, 0x4(r29)
    lfs f0, 0x4(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0x4(r31)
    lfs f1, 0x8(r29)
    lfs f0, 0x8(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0x8(r31)
    lfs f1, 0xc(r29)
    lfs f0, 0xc(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0xc(r31)
    lwz r0, 0x54(r1)
    lfd f31, 0x48(r1)
    lfd f30, 0x40(r1)
    lfd f29, 0x38(r1)
    lfd f28, 0x30(r1)
    lfd f27, 0x28(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}
