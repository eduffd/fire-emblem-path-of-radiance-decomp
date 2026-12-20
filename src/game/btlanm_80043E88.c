/* game/btlanm_80043E88.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80043E88, fn_80043F9C; 305 instructions; 3 local label(s).
   claim: .text       start:0x80043E88 end:0x8004434C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8002300C(...);
extern void fn_80067058(...);
extern void fn_80067C48(...);
extern void fn_80068070(...);
extern void fn_800680AC(...);
extern void fn_80068548(...);
extern void fn_802031E8(...);
extern void fn_80203290(...);
extern unsigned char lbl_8026A590[];
extern unsigned char lbl_802CA518[];
extern int lbl_803672A8;
extern float lbl_80368EE4;
extern float lbl_80368F00;
extern float lbl_80368F10;
extern float lbl_80368F2C;
extern float lbl_80368F4C;
extern double lbl_80368EF0;

asm void fn_80043E88(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stfd f29, 0x50(r1)
    psq_st f29, 0x58(r1), 0, 0
    stfd f28, 0x40(r1)
    psq_st f28, 0x48(r1), 0, 0
    stfd f27, 0x30(r1)
    psq_st f27, 0x38(r1), 0, 0
    stfd f26, 0x20(r1)
    psq_st f26, 0x28(r1), 0, 0
    lwz r3, lbl_803672A8(r0)
    lfs f31, 0x0(r3)
    lfs f30, 0x4(r3)
    lfs f29, 0x10(r3)
    lfs f28, 0x14(r3)
    lfs f27, 0x8(r3)
    lfs f26, 0xc(r3)
    bl fn_80068548
    stfs f31, 0xe0(r3)
    fmr f3, f29
    lfs f1, lbl_80368EE4(r0)
    fmr f4, f28
    stfs f30, 0xe4(r3)
    lfs f5, lbl_80368F2C(r0)
    fmr f2, f1
    stfs f1, 0xe8(r3)
    lfs f0, lbl_80368F4C(r0)
    stfs f1, 0xec(r3)
    stfs f5, 0xf0(r3)
    stfs f1, 0xf4(r3)
    stfs f31, 0xd4(r3)
    stfs f30, 0xd8(r3)
    stfs f0, 0xdc(r3)
    bl fn_80068070
    fctiwz f1, f29
    li r3, 0x0
    fctiwz f0, f28
    li r4, 0x0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r5, 0xc(r1)
    lwz r6, 0x14(r1)
    bl fn_800680AC
    fmr f1, f27
    li r3, 0x0
    fmr f2, f26
    bl fn_80067C48
    bl fn_80067058
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    psq_l f29, 0x58(r1), 0, 0
    lfd f29, 0x50(r1)
    psq_l f28, 0x48(r1), 0, 0
    lfd f28, 0x40(r1)
    psq_l f27, 0x38(r1), 0, 0
    lfd f27, 0x30(r1)
    psq_l f26, 0x28(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f26, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80043F9C(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    fmr f29, f1
    lis r3, lbl_802CA518@ha
    fmr f30, f2
    lis r5, lbl_8026A590@ha
    addi r3, r3, lbl_802CA518@l
    mr r28, r4
    fctiwz f1, f29
    addi r31, r5, lbl_8026A590@l
    fctiwz f0, f30
    li r6, 0x0
    stfd f1, 0xb0(r1)
    stfd f0, 0xb8(r1)
    lwz r30, 0xb4(r1)
    lwz r29, 0xbc(r1)
    mr r4, r30
    mr r5, r29
    bl fn_8002300C
    lwz r4, 0x94(r31)
    lis r3, lbl_802CA518@ha
    lwz r5, 0x98(r31)
    fmr f31, f1
    lwz r0, 0x9c(r31)
    addi r3, r3, lbl_802CA518@l
    stw r4, 0x50(r1)
    mr r4, r30
    li r6, 0x1
    stw r5, 0x54(r1)
    mr r5, r29
    stw r0, 0x58(r1)
    bl fn_8002300C
    fsubs f0, f1, f31
    lwz r11, 0x50(r1)
    lwz r10, 0x54(r1)
    lis r3, lbl_802CA518@ha
    lwz r8, 0xa0(r31)
    addi r3, r3, lbl_802CA518@l
    stfs f0, 0x58(r1)
    mr r4, r30
    lwz r7, 0xa4(r31)
    mr r5, r29
    lwz r9, 0x58(r1)
    li r6, 0x2
    lwz r0, 0xa8(r31)
    stw r11, 0x38(r1)
    stw r10, 0x3c(r1)
    stw r9, 0x40(r1)
    stw r8, 0x5c(r1)
    stw r7, 0x60(r1)
    stw r0, 0x64(r1)
    bl fn_8002300C
    fsubs f0, f1, f31
    lwz r0, 0x5c(r1)
    lwz r6, 0x60(r1)
    addi r3, r1, 0x38
    stw r0, 0x44(r1)
    addi r4, r1, 0x44
    stfs f0, 0x64(r1)
    addi r5, r1, 0x74
    lwz r0, 0x64(r1)
    stw r6, 0x48(r1)
    stw r0, 0x4c(r1)
    bl fn_80203290
    lis r3, lbl_802CA518@ha
    mr r4, r30
    addi r3, r3, lbl_802CA518@l
    mr r5, r29
    li r6, 0x3
    bl fn_8002300C
    lwz r4, 0x7c(r31)
    lis r3, lbl_802CA518@ha
    lwz r5, 0x80(r31)
    fmr f31, f1
    lwz r0, 0x84(r31)
    addi r3, r3, lbl_802CA518@l
    stw r4, 0x20(r1)
    mr r4, r30
    li r6, 0x2
    stw r5, 0x24(r1)
    mr r5, r29
    stw r0, 0x28(r1)
    bl fn_8002300C
    fsubs f0, f1, f31
    lwz r11, 0x20(r1)
    lwz r10, 0x24(r1)
    lis r3, lbl_802CA518@ha
    lwz r8, 0x88(r31)
    addi r3, r3, lbl_802CA518@l
    stfs f0, 0x28(r1)
    mr r4, r30
    lwz r7, 0x8c(r31)
    mr r5, r29
    lwz r9, 0x28(r1)
    li r6, 0x1
    lwz r0, 0x90(r31)
    stw r11, 0x8(r1)
    stw r10, 0xc(r1)
    stw r9, 0x10(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_8002300C
    fsubs f0, f1, f31
    lwz r0, 0x2c(r1)
    lwz r6, 0x30(r1)
    addi r3, r1, 0x8
    stw r0, 0x14(r1)
    addi r4, r1, 0x14
    stfs f0, 0x34(r1)
    addi r5, r1, 0x68
    lwz r0, 0x34(r1)
    stw r6, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_80203290
    extsb r0, r30
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    extsb r0, r29
    stw r4, 0xc4(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368EF0+8(r0)
    stw r3, 0xc0(r1)
    lfs f0, lbl_80368F10(r0)
    lfd f1, 0xc0(r1)
    stw r0, 0xcc(r1)
    fsubs f1, f1, f3
    stw r3, 0xc8(r1)
    fsubs f2, f29, f1
    lfd f1, 0xc8(r1)
    fsubs f1, f1, f3
    fadds f2, f30, f2
    fsubs f1, f2, f1
    fcmpu cr0, f0, f1
    bne L44228
    lfs f3, 0x74(r1)
    lfs f2, 0x68(r1)
    lfs f1, 0x78(r1)
    lfs f0, 0x6c(r1)
    fadds f3, f3, f2
    lfs f4, lbl_80368F00(r0)
    fadds f2, f1, f0
    lfs f1, 0x7c(r1)
    lfs f0, 0x70(r1)
    fmuls f3, f4, f3
    fadds f0, f1, f0
    fmuls f1, f4, f2
    stfs f3, 0x8c(r1)
    fmuls f0, f4, f0
    stfs f1, 0x90(r1)
    stfs f0, 0x94(r1)
    b L44264
    L44228:
    fcmpo cr0, f1, f0
    ble L4424C
    lfs f2, 0x68(r1)
    lfs f1, 0x6c(r1)
    lfs f0, 0x70(r1)
    stfs f2, 0x8c(r1)
    stfs f1, 0x90(r1)
    stfs f0, 0x94(r1)
    b L44264
    L4424C:
    lfs f2, 0x74(r1)
    lfs f1, 0x78(r1)
    lfs f0, 0x7c(r1)
    stfs f2, 0x8c(r1)
    stfs f1, 0x90(r1)
    stfs f0, 0x94(r1)
    L44264:
    lfs f0, lbl_80368EE4(r0)
    addi r3, r1, 0x8c
    lfs f1, lbl_80368F10(r0)
    addi r4, r1, 0xa4
    stfs f0, 0xa8(r1)
    addi r5, r1, 0x98
    stfs f1, 0xa4(r1)
    stfs f0, 0xac(r1)
    bl fn_80203290
    addi r3, r1, 0x98
    addi r4, r1, 0x8c
    addi r5, r1, 0xa4
    bl fn_80203290
    addi r3, r1, 0xa4
    addi r4, r1, 0x80
    bl fn_802031E8
    lfs f0, 0x80(r1)
    addi r3, r1, 0x98
    addi r4, r1, 0x80
    stfs f0, 0x0(r28)
    lfs f0, 0x84(r1)
    stfs f0, 0x10(r28)
    lfs f0, 0x88(r1)
    stfs f0, 0x20(r28)
    bl fn_802031E8
    lfs f0, 0x80(r1)
    addi r3, r1, 0x8c
    addi r4, r1, 0x80
    stfs f0, 0x4(r28)
    lfs f0, 0x84(r1)
    stfs f0, 0x14(r28)
    lfs f0, 0x88(r1)
    stfs f0, 0x24(r28)
    bl fn_802031E8
    lfs f1, 0x80(r1)
    lfs f0, lbl_80368EE4(r0)
    stfs f1, 0x8(r28)
    lfs f1, 0x84(r1)
    stfs f1, 0x18(r28)
    lfs f1, 0x88(r1)
    stfs f1, 0x28(r28)
    stfs f0, 0x2c(r28)
    stfs f0, 0x1c(r28)
    stfs f0, 0xc(r28)
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r0, 0x114(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}
