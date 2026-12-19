/* game/monster_8012AF4C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8012AF4C, fn_8012B230; 274 instructions; 2 local label(s).
   claim: .text       start:0x8012AF4C end:0x8012B394
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void cos(...);
extern void fn_8000C188(...);
extern void fn_80023068(...);
extern void fn_800498A4(...);
extern void fn_80049D84(...);
extern void fn_800536B0(...);
extern void fn_80053C30(...);
extern void fn_80059F64(...);
extern void fn_8005F7B0(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802029C4(...);
extern void sin(...);
extern unsigned char lbl_802756F8[];
extern unsigned char lbl_80275740[];
extern unsigned char lbl_802CA518[];
extern float lbl_8036A410;
extern float lbl_8036A420;
extern float lbl_8036A424;
extern float lbl_8036A434;
extern float lbl_8036A460;
extern float lbl_8036A468;
extern float lbl_8036A46C;
extern float lbl_8036A470;
extern float lbl_8036A474;
extern float lbl_8036A478;
extern double lbl_8036A418;

asm void fn_8012AF4C(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    stw r0, 0x164(r1)
    stfd f31, 0x150(r1)
    psq_st f31, 0x158(r1), 0, 0
    stfd f30, 0x140(r1)
    psq_st f30, 0x148(r1), 0, 0
    stfd f29, 0x130(r1)
    psq_st f29, 0x138(r1), 0, 0
    stfd f28, 0x120(r1)
    psq_st f28, 0x128(r1), 0, 0
    stw r31, 0x11c(r1)
    stw r30, 0x118(r1)
    mr r30, r3
    lis r4, 0x4330
    lwz r3, 0x40(r3)
    stw r4, 0xc8(r1)
    addi r0, r3, 0x1
    lfd f4, lbl_8036A418(r0)
    stw r0, 0x40(r30)
    lfs f1, lbl_8036A420(r0)
    lwz r6, 0x38(r30)
    lwz r0, 0x40(r30)
    lbz r5, 0x0(r6)
    addi r31, r6, 0x14
    lbz r3, 0x1(r6)
    xoris r0, r0, 0x8000
    extsb r5, r5
    stw r4, 0xd0(r1)
    extsb r3, r3
    lfs f31, 0x8(r6)
    xoris r5, r5, 0x8000
    stw r0, 0xdc(r1)
    xoris r0, r3, 0x8000
    lfs f28, 0xc(r6)
    stw r5, 0xcc(r1)
    lfs f2, lbl_8036A460(r0)
    stw r0, 0xd4(r1)
    lfd f0, 0xc8(r1)
    stw r4, 0xd8(r1)
    lfd f3, 0xd0(r1)
    fsubs f30, f0, f4
    lfd f0, 0xd8(r1)
    fsubs f29, f3, f4
    lfs f3, lbl_8036A468(r0)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x40(r30)
    lis r0, 0x4330
    stw r0, 0xe0(r1)
    fadds f28, f28, f1
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A418(r0)
    stw r0, 0xe4(r1)
    lfd f0, 0xe0(r1)
    fsubs f1, f0, f1
    bl sin
    lwz r3, 0x40(r30)
    lis r0, 0x4330
    stw r0, 0xe8(r1)
    frsp f2, f1
    xoris r0, r3, 0x8000
    lfs f0, lbl_8036A46C(r0)
    stw r0, 0xec(r1)
    lfd f1, lbl_8036A418(r0)
    fmadds f30, f0, f2, f30
    lfd f0, 0xe8(r1)
    fsubs f1, f0, f1
    bl cos
    frsp f4, f1
    lfs f1, lbl_8036A470(r0)
    lfs f0, lbl_8036A46C(r0)
    addi r3, r1, 0x98
    fmr f2, f1
    fmr f3, f1
    fmadds f29, f0, f4, f29
    bl fn_802025C0
    lfs f1, lbl_8036A474(r0)
    addi r3, r1, 0x68
    li r4, 0x58
    bl fn_80202300
    addi r3, r1, 0x68
    addi r4, r1, 0x98
    addi r5, r1, 0x8
    bl fn_80202024
    lfs f1, lbl_8036A478(r0)
    addi r3, r1, 0x38
    lfs f3, lbl_8036A420(r0)
    fmr f2, f1
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    lfs f0, lbl_8036A434(r0)
    addi r3, r1, 0x68
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r4, r1, 0x8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    lfs f1, lbl_8036A410(r0)
    addi r3, r1, 0x38
    lfs f3, lbl_8036A420(r0)
    fmr f2, f1
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    fmr f1, f30
    addi r3, r1, 0x38
    fmr f2, f29
    fmr f3, f28
    bl fn_80202540
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    addi r5, r31, 0x10
    bl fn_80202024
    lwz r3, 0x40(r30)
    lis r0, 0x4330
    stw r0, 0xf0(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036A418(r0)
    stw r0, 0xf4(r1)
    lfs f1, lbl_8036A424(r0)
    lfd f0, 0xf0(r1)
    lfs f2, lbl_8036A420(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036A468(r0)
    bl fn_80059F64
    fctiwz f0, f1
    mr r3, r31
    stfd f0, 0xf8(r1)
    lwz r4, 0xfc(r1)
    bl fn_8005F7B0
    lwz r3, 0x40(r30)
    lis r0, 0x4330
    lwz r4, 0x3c(r30)
    xoris r3, r3, 0x8000
    stw r0, 0x100(r1)
    lfd f3, lbl_8036A418(r0)
    addi r31, r4, 0x14
    stw r3, 0x104(r1)
    lfs f1, lbl_8036A420(r0)
    lfd f0, 0x100(r1)
    lfs f2, lbl_8036A424(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036A468(r0)
    bl fn_80059F64
    fctiwz f0, f1
    mr r3, r31
    stfd f0, 0x108(r1)
    lwz r4, 0x10c(r1)
    bl fn_8005F7B0
    lwz r3, 0x40(r30)
    lis r0, 0x4330
    stw r0, 0x110(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036A418(r0)
    stw r0, 0x114(r1)
    lfs f0, lbl_8036A468(r0)
    lfd f1, 0x110(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L2B1F8
    mr r3, r30
    bl fn_8000C188
    L2B1F8:
    psq_l f31, 0x158(r1), 0, 0
    lfd f31, 0x150(r1)
    psq_l f30, 0x148(r1), 0, 0
    lfd f30, 0x140(r1)
    psq_l f29, 0x138(r1), 0, 0
    lfd f29, 0x130(r1)
    psq_l f28, 0x128(r1), 0, 0
    lfd f28, 0x120(r1)
    lwz r31, 0x11c(r1)
    lwz r0, 0x164(r1)
    lwz r30, 0x118(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_8012B230(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    li r0, 0x0
    mr r31, r3
    stw r0, 0x40(r3)
    lwz r3, 0x3c(r3)
    lbz r0, 0x2(r3)
    rlwinm r0, r0, 0, 24, 30
    stb r0, 0x2(r3)
    lwz r3, 0x3c(r31)
    bl fn_80049D84
    clrlwi. r0, r3, 24
    beq L2B28C
    lwz r3, 0x3c(r31)
    li r4, 0x0
    li r5, 0x0
    bl fn_800498A4
    L2B28C:
    lis r3, lbl_802756F8@ha
    lfs f1, lbl_8036A434(r0)
    addi r7, r3, lbl_802756F8@l
    addi r3, r1, 0x14
    lwz r6, 0x0(r7)
    li r4, 0x5a
    lwz r5, 0x4(r7)
    lwz r0, 0x8(r7)
    stw r6, 0x8(r1)
    stw r5, 0xc(r1)
    stw r0, 0x10(r1)
    lwz r5, 0x3c(r31)
    lfs f0, 0x8(r5)
    fmuls f1, f1, f0
    bl fn_80202300
    addi r4, r1, 0x8
    addi r3, r1, 0x14
    mr r5, r4
    bl fn_802029C4
    lwz r4, 0x30(r31)
    lis r5, 0x4330
    lwz r0, 0x34(r31)
    lis r3, lbl_80275740@ha
    xoris r4, r4, 0x8000
    stw r5, 0x48(r1)
    xoris r0, r0, 0x8000
    addi r3, r3, lbl_80275740@l
    stw r4, 0x4c(r1)
    mr r4, r31
    lfd f4, lbl_8036A418(r0)
    addi r3, r3, 0x1a7
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f0, f0, f4
    lfs f5, lbl_8036A410(r0)
    stw r5, 0x50(r1)
    lfs f2, 0x8(r1)
    lfd f1, 0x50(r1)
    fadds f3, f5, f0
    lfs f0, 0xc(r1)
    fsubs f1, f1, f4
    fadds f31, f3, f2
    fadds f1, f5, f1
    fadds f30, f1, f0
    bl fn_80053C30
    lis r4, lbl_802CA518@ha
    fmr f1, f31
    fmr f2, f30
    addi r0, r4, lbl_802CA518@l
    mr r31, r3
    mr r3, r0
    bl fn_80023068
    fmr f3, f1
    mr r3, r31
    fmr f1, f31
    fmr f2, f30
    bl fn_800536B0
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r0, 0x84(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
