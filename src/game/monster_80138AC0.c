
extern void fn_80138AB8(...);

asm void fn_80138AC0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stfd f26, 0x40(r1)
    psq_st f26, 0x48(r1), 0, 0
    stfd f25, 0x30(r1)
    psq_st f25, 0x38(r1), 0, 0
    stfd f24, 0x20(r1)
    psq_st f24, 0x28(r1), 0, 0
    stfd f23, 0x10(r1)
    psq_st f23, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    lwz r4, 0x38(r3)
    lfs f23, 0x30(r3)
    cmplwi r4, 0x0
    beq L8BDC
    lwz r3, 0x38(r4)
    lfs f31, 0x30(r4)
    cmplwi r3, 0x0
    beq L8BD8
    lwz r4, 0x38(r3)
    lfs f30, 0x30(r3)
    cmplwi r4, 0x0
    beq L8BD4
    lwz r3, 0x38(r4)
    lfs f29, 0x30(r4)
    cmplwi r3, 0x0
    beq L8BD0
    lwz r4, 0x38(r3)
    lfs f28, 0x30(r3)
    cmplwi r4, 0x0
    beq L8BCC
    lwz r3, 0x38(r4)
    lfs f27, 0x30(r4)
    cmplwi r3, 0x0
    beq L8BC8
    lwz r4, 0x38(r3)
    lfs f26, 0x30(r3)
    cmplwi r4, 0x0
    beq L8BC4
    lwz r31, 0x38(r4)
    lfs f25, 0x30(r4)
    cmplwi r31, 0x0
    beq L8BC0
    lfs f24, 0x30(r31)
    mr r3, r31
    bl fn_80138AB8
    cmplwi r3, 0x0
    beq L8BBC
    mr r3, r31
    bl fn_80138AB8
    bl fn_80138AC0
    fmuls f24, f24, f1
    L8BBC:
    fmuls f25, f25, f24
    L8BC0:
    fmuls f26, f26, f25
    L8BC4:
    fmuls f27, f27, f26
    L8BC8:
    fmuls f28, f28, f27
    L8BCC:
    fmuls f29, f29, f28
    L8BD0:
    fmuls f30, f30, f29
    L8BD4:
    fmuls f31, f31, f30
    L8BD8:
    fmuls f23, f23, f31
    L8BDC:
    fmr f1, f23
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    psq_l f26, 0x48(r1), 0, 0
    lfd f26, 0x40(r1)
    psq_l f25, 0x38(r1), 0, 0
    lfd f25, 0x30(r1)
    psq_l f24, 0x28(r1), 0, 0
    lfd f24, 0x20(r1)
    psq_l f23, 0x18(r1), 0, 0
    lfd f23, 0x10(r1)
    lwz r0, 0xa4(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}