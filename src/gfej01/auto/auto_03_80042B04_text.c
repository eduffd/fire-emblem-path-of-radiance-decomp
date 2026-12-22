extern void fn_80042B04(...);
extern void DCInvalidateRange(...);
extern void fn_8000CA70(...);
extern void fn_800425A4(...);
extern void fn_800C2218(...);
extern void fn_800C24F8(...);
extern void fn_8021CBD4(...);
extern unsigned char lbl_802644C0;
extern unsigned char lbl_802802D0;
extern unsigned char lbl_80364CA8;
extern unsigned char lbl_80366930;

asm void fn_80042B04(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stfd f28, 0x50(r1)
    psq_st f28, 0x58(r1), 0, 0
    stfd f27, 0x40(r1)
    psq_st f27, 0x48(r1), 0, 0
    stfd f26, 0x30(r1)
    psq_st f26, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    fmr f26, f1
    mr r29, r3
    fmr f27, f2
    mr r30, r4
    fmr f28, f3
    li r3, 0x20
    fmr f29, f4
    fmr f30, f5
    fmr f31, f6
    bl fn_800C2218
    fmuls f0, f28, f31
    stw r3, lbl_80364CA8(r0)
    fmr f1, f28
    stfs f26, 0x0(r3)
    fdivs f0, f0, f30
    lwz r3, lbl_80364CA8(r0)
    stfs f27, 0x4(r3)
    lwz r3, lbl_80364CA8(r0)
    stfs f30, 0x10(r3)
    lwz r3, lbl_80364CA8(r0)
    fcmpo cr0, f0, f29
    stfs f31, 0x14(r3)
    bge L_80042BAC
    fmr f1, f29
    L_80042BAC:
    lfs f0, lbl_80366930(r0)
    fcmpo cr0, f1, f0
    ble L_80042BBC
    fmr f1, f0
    L_80042BBC:
    lwz r3, lbl_80364CA8(r0)
    fcmpo cr0, f30, f31
    stfs f1, 0x8(r3)
    lwz r3, lbl_80364CA8(r0)
    stfs f1, 0xc(r3)
    ble L_80042BEC
    fdivs f0, f30, f31
    lwz r3, lbl_80364CA8(r0)
    lfs f1, 0x8(r3)
    fmuls f0, f1, f0
    stfs f0, 0x8(r3)
    b L_80042C00
    L_80042BEC:
    fdivs f0, f31, f30
    lwz r3, lbl_80364CA8(r0)
    lfs f1, 0xc(r3)
    fmuls f0, f1, f0
    stfs f0, 0xc(r3)
    L_80042C00:
    fctiwz f1, f30
    li r5, 0x4
    fctiwz f0, f31
    li r6, 0x0
    li r7, 0x0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r4, 0x14(r1)
    bl fn_8021CBD4
    lis r4, lbl_802644C0@ha
    mr r31, r3
    addi r4, r4, lbl_802644C0@l
    li r5, 0x0
    neg r3, r31
    addi r4, r4, 0x235
    bl fn_800C24F8
    lwz r5, lbl_80364CA8(r0)
    mr r4, r31
    stw r3, 0x1c(r5)
    lwz r3, lbl_80364CA8(r0)
    lwz r3, 0x1c(r3)
    bl DCInvalidateRange
    cmplwi r30, 0x0
    bne L_80042C70
    mr r3, r29
    bl fn_800425A4
    b L_80042C80
    L_80042C70:
    lis r3, lbl_802802D0@ha
    mr r4, r30
    addi r3, r3, lbl_802802D0@l
    bl fn_8000CA70
    L_80042C80:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    psq_l f28, 0x58(r1), 0, 0
    lfd f28, 0x50(r1)
    psq_l f27, 0x48(r1), 0, 0
    lfd f27, 0x40(r1)
    psq_l f26, 0x38(r1), 0, 0
    lfd f26, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x94(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
