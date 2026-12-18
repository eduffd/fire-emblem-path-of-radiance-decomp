/* game/monster_800E76E0.s whole-unit conversion (lane FIED-22-Q323,
   COORDINATION row FIED-22-Q323).
   2 fns, .text 0x800E76E0-0x800E788C 428B / 107 insns (sliced from
   game/monster_800C40F4.s). The wave-14 w14-l4 naive-C wall (row 1446)
   is bypassed by this register-asm transcription (recipe 83c9b199).
   Dance-free per census (0 fsubs): every register instruction transcribes
   verbatim. The 1 sda21 lfs float read lbl_80369F68 spells the named
   external plain (r0) form lbl_80369F68(r0) through extern float
   (8007B1C4_band.c precedent; strtold.c row 2287 recipe), so this TU
   emits no .sdata2 of its own. The 2 lis@ha/addi@l pairs read extern
   unsigned char lbl_80272230[] (.rodata 0x1B8, rows 2185/2198). The
   2 mtctr/bctrl vtable call sites transcribe free (row 2236). The 2 psq
   sites spell quantizers numeric (autoproc_80055C74.c precedent, row
   2175). The 10 bl sites over 5 out-of-unit targets (fn_800DFFF4 x2,
   fn_800E0140 x4, fn_800E01C8 x2, fn_800E8A88, fn_800E8AA0) go extern
   void decls. Zero crclr/crset, zero stmw/lmw, zero lwzu/addic, zero
   scheduler fillers; all 8 .L_ branch labels become Lxxxxx local labels
   (last-5-hex). */

extern void fn_800DFFF4(...);
extern void fn_800E0140(...);
extern void fn_800E01C8(...);
extern void fn_800E8A88(...);
extern void fn_800E8AA0(...);

extern float lbl_80369F68;
extern unsigned char lbl_80272230[];

asm void fn_800E76E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x28(r1)
    fmr f31, f1
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_800E01C8
    lbz r0, 0x3c(r30)
    cmplwi r0, 0x0
    bne L0E7724
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800E0140
    b L0E7784
    L0E7724:
    mr r3, r30
    lis r4, lbl_80272230@ha
    lwz r12, 0x10(r30)
    addi r5, r4, lbl_80272230@l
    addi r4, r1, 0x8
    li r6, 0x0
    lwz r12, 0x30(r12)
    addi r5, r5, 0x16
    mtctr r12
    bctrl
    mr r31, r3
    li r30, 0x0
    b L0E7770
    L0E7758:
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800DFFF4
    fmr f1, f31
    bl fn_800E8A88
    addi r30, r30, 0x1
    L0E7770:
    cmpw r30, r31
    blt L0E7758
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800E0140
    L0E7784:
    lwz r0, 0x34(r1)
    lfd f31, 0x28(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E77A0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    fmr f31, f1
    mr r30, r3
    mr r28, r4
    mr r29, r5
    addi r3, r1, 0x8
    bl fn_800E01C8
    lbz r0, 0x3c(r30)
    cmplwi r0, 0x0
    bne L0E77F8
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800E0140
    b L0E7864
    L0E77F8:
    mr r3, r30
    lis r4, lbl_80272230@ha
    lwz r12, 0x10(r30)
    addi r5, r4, lbl_80272230@l
    addi r4, r1, 0x8
    li r6, 0x0
    lwz r12, 0x30(r12)
    addi r5, r5, 0x16
    mtctr r12
    bctrl
    mr r31, r3
    li r30, 0x0
    b L0E7850
    L0E782C:
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800DFFF4
    fmr f1, f31
    lfs f2, lbl_80369F68(r0)
    mr r4, r29
    mr r5, r28
    bl fn_800E8AA0
    addi r30, r30, 0x1
    L0E7850:
    cmpw r30, r31
    blt L0E782C
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800E0140
    L0E7864:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}