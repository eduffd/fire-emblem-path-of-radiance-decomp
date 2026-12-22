extern void fn_800068FC(...);
extern void fn_80240E20(...);
extern void fn_80241388(...);
extern unsigned char jumptable_8028D690;
extern unsigned char lbl_80376E78;
extern unsigned char lbl_80376E7C;
extern unsigned char lbl_80376E80;
extern unsigned char lbl_80376E84;
extern unsigned char lbl_80376E88;
extern unsigned char lbl_80376E8C;
extern unsigned char lbl_80376E90;
extern unsigned char lbl_80376E94;

asm void fn_800068FC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stfd f29, 0x20(r1)
    psq_st f29, 0x28(r1), 0, 0
    stfd f28, 0x10(r1)
    psq_st f28, 0x18(r1), 0, 0
    fmr f31, f4
    lfs f0, lbl_80376E78(r0)
    fmr f28, f1
    fmr f29, f2
    fmr f30, f3
    fcmpu cr0, f0, f31
    bne L_8000694C
    fmr f1, f29
    b L_80006BD0
    L_8000694C:
    cmplwi r3, 0xc
    bgt L_80006BCC
    lis r4, jumptable_8028D690@ha
    slwi r0, r3, 2
    addi r3, r4, jumptable_8028D690@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    fsubs f0, f29, f28
    fmuls f0, f30, f0
    fdivs f0, f0, f31
    fadds f1, f28, f0
    b L_80006BD0
    fmuls f2, f30, f30
    fsubs f1, f29, f28
    fmuls f0, f31, f31
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fadds f1, f28, f0
    b L_80006BD0
    fmuls f2, f30, f30
    fmuls f0, f31, f31
    fsubs f1, f29, f28
    fmuls f2, f30, f2
    fmuls f0, f31, f0
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fadds f1, f28, f0
    b L_80006BD0
    fmuls f2, f30, f30
    fmuls f0, f31, f31
    fsubs f1, f29, f28
    fmuls f2, f30, f2
    fmuls f0, f31, f0
    fmuls f2, f30, f2
    fmuls f0, f31, f0
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fadds f1, f28, f0
    b L_80006BD0
    fdivs f0, f30, f31
    lfs f1, lbl_80376E80(r0)
    lfs f2, lbl_80376E7C(r0)
    fmuls f0, f1, f0
    fmuls f1, f2, f0
    bl fn_80240E20
    frsp f2, f1
    fsubs f1, f29, f28
    fsubs f3, f31, f30
    fmuls f0, f31, f31
    fmuls f1, f1, f2
    fmuls f1, f3, f1
    fmuls f1, f3, f1
    fdivs f0, f1, f0
    fsubs f1, f29, f0
    b L_80006BD0
    fmuls f1, f30, f30
    lfs f2, lbl_80376E80(r0)
    lfs f3, lbl_80376E7C(r0)
    lfs f0, lbl_80376E84(r0)
    fdivs f1, f1, f31
    fmuls f1, f2, f1
    fmuls f1, f3, f1
    fdivs f1, f1, f0
    bl fn_80240E20
    frsp f2, f1
    fsubs f1, f29, f28
    fsubs f3, f31, f30
    fmuls f0, f31, f31
    fmuls f1, f1, f2
    fmuls f1, f3, f1
    fmuls f1, f3, f1
    fdivs f0, f1, f0
    fsubs f1, f29, f0
    b L_80006BD0
    fsubs f1, f31, f30
    fsubs f3, f29, f28
    fmuls f0, f31, f31
    fmuls f1, f1, f1
    fadds f2, f28, f3
    fmuls f1, f1, f3
    fdivs f0, f1, f0
    fsubs f1, f2, f0
    b L_80006BD0
    fsubs f4, f31, f30
    fsubs f3, f29, f28
    fmuls f0, f31, f31
    fmuls f1, f4, f4
    fadds f2, f28, f3
    fmuls f0, f31, f0
    fmuls f1, f4, f1
    fmuls f1, f1, f3
    fdivs f0, f1, f0
    fsubs f1, f2, f0
    b L_80006BD0
    fsubs f4, f31, f30
    fmuls f0, f31, f31
    fsubs f3, f29, f28
    fmuls f1, f4, f4
    fmuls f0, f31, f0
    fadds f2, f28, f3
    fmuls f1, f4, f1
    fmuls f0, f31, f0
    fmuls f1, f4, f1
    fmuls f1, f1, f3
    fdivs f0, f1, f0
    fsubs f1, f2, f0
    b L_80006BD0
    fmuls f1, f30, f30
    lfs f2, lbl_80376E80(r0)
    lfs f3, lbl_80376E7C(r0)
    lfs f0, lbl_80376E88(r0)
    fdivs f1, f1, f31
    fmuls f1, f2, f1
    fmuls f1, f3, f1
    fdivs f1, f1, f0
    bl fn_80240E20
    frsp f2, f1
    lfs f0, lbl_80376E78(r0)
    fsubs f3, f31, f30
    fmuls f1, f31, f31
    fmuls f2, f3, f2
    fmuls f2, f3, f2
    fdivs f1, f2, f1
    fcmpo cr0, f1, f0
    bge L_80006B48
    fneg f1, f1
    L_80006B48:
    fsubs f0, f29, f28
    fnmsubs f1, f1, f0, f29
    b L_80006BD0
    lfs f0, lbl_80376E80(r0)
    fmuls f0, f0, f30
    fdivs f1, f0, f31
    bl fn_80240E20
    frsp f3, f1
    lfs f1, lbl_80376E8C(r0)
    fsubs f2, f29, f28
    lfs f0, lbl_80376E90(r0)
    fsubs f1, f1, f3
    fmuls f1, f2, f1
    fmadds f1, f1, f0, f28
    b L_80006BD0
    lfs f0, lbl_80376E94(r0)
    fmuls f0, f0, f30
    fdivs f1, f0, f31
    bl fn_80241388
    frsp f1, f1
    fsubs f0, f29, f28
    fmadds f1, f0, f1, f28
    b L_80006BD0
    lfs f0, lbl_80376E94(r0)
    fmuls f0, f0, f30
    fdivs f1, f0, f31
    bl fn_80240E20
    frsp f2, f1
    lfs f0, lbl_80376E8C(r0)
    fsubs f1, f29, f28
    fsubs f0, f0, f2
    fmadds f1, f1, f0, f28
    b L_80006BD0
    L_80006BCC:
    lfs f1, lbl_80376E78(r0)
    L_80006BD0:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    psq_l f29, 0x28(r1), 0, 0
    lfd f29, 0x20(r1)
    psq_l f28, 0x18(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
