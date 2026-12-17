/* game/monster_800E8BC4.s whole-unit conversion (FIED-22 wave-58 lane Q217,
   COORDINATION row FIED-22-Q217; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287/2327/2333 exemplars; sibling monster_800E905C.c precedent for the
   lbl_80369F78 float scalar). 5 fns, 250 instructions, 10 labels, .text
   0x800E8BC4-0x800E8FAC 1,000B (residual of game/monster_800C40F4.s slice).
   Every fn is a nofralloc register-asm function transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation products
   match by construction.
   Dance-free census: 0 xoris 0x8000, 0 lis 0x4330, 0 fsubs, 0 lfd bias literal,
   0 fctiwz dance pack - standing order 22 does not fire. All 3 sda21 sites are
   lfs float reads over lbl_80369F78 (.sdata2, symbols.txt 15614, owned by
   game/data_80369F30.c) and spell the named-external float scalar lbl_80369F78(r0)
   (monster_800E905C.c precedent) - the TU emits no .sdata2/.sdata of its own, no
   pool shift, no home grant. The 20 bl sites over 11 out-of-unit game fns read
   unprototyped extern void decls. The 1 mtctr r12/bctrl pair is a register-held
   vtable call (no table payload; row 2236 proof), transcribed free. No lis@ha/
   addi@l pairs, no lwzu, no crset/crclr, no jumptables, no filler branches; the
   6 psq quantizers spell numeric. All 10 .L_ labels are in-unit and spell L+
   last-5-hex (E8xxx form; collision-free - every address shares the 0x800E prefix,
   monster_800E905C.c convention). Label census scanned every operand identifier
   (Q5 lesson): vocabulary is only fn_/lbl_/.L_ names, no __files-form externs. */

extern void fn_800C93EC(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800DF2D8(...);
extern void fn_800DF410(...);
extern void fn_800DF41C(...);
extern void fn_800DF44C(...);
extern void fn_802031A8(...);
extern void fn_802031CC(...);
extern void fn_802031E8(...);
extern void fn_802032CC(...);

extern float lbl_80369F78;

asm void fn_800E8BC4(...) {
    nofralloc
    lwz r0, 0x160(r3)
    cmpwi r0, 0x0
    bne LE8BE8
    lwz r0, 0x1c0(r3)
    cmpwi r0, 0x0
    bne LE8BE8
    lwz r0, 0x280(r3)
    cmpwi r0, 0x0
    beq LE8BF0
    LE8BE8:
    li r3, 0x1
    blr
    LE8BF0:
    li r3, 0x0
    blr
}

asm void fn_800E8BF8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lfs f2, lbl_80369F78(r0)
    fmr f31, f1
    lfs f1, 0x0(r4)
    mr r29, r3
    mr r30, r5
    mr r31, r6
    fcmpu cr0, f2, f1
    bne LE8C50
    lfs f0, 0x4(r4)
    fcmpu cr0, f2, f0
    bne LE8C50
    lfs f0, 0x8(r4)
    fcmpu cr0, f2, f0
    beq LE8C64
    LE8C50:
    lfs f2, 0x4(r4)
    addi r3, r29, 0x134
    lfs f3, 0x8(r4)
    mr r4, r31
    bl fn_800DF44C
    LE8C64:
    lfs f1, 0x0(r30)
    mr r4, r31
    lfs f2, 0x4(r30)
    addi r3, r29, 0x194
    lfs f3, 0x8(r30)
    bl fn_800DF44C
    lfs f2, lbl_80369F78(r0)
    fmr f1, f31
    mr r4, r31
    addi r3, r29, 0x254
    fmr f3, f2
    bl fn_800DF44C
    lfs f1, 0xf8(r29)
    addi r3, r29, 0x134
    addi r4, r29, 0xf0
    addi r5, r29, 0xf4
    bl fn_800DF41C
    lfs f1, 0x5c(r29)
    addi r3, r29, 0x194
    addi r4, r29, 0x54
    addi r5, r29, 0x58
    bl fn_800DF41C
    addi r3, r29, 0x254
    addi r4, r29, 0x104
    bl fn_800DF410
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800E8CEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x9c(r3)
    cmpwi r0, 0x0
    beq LE8D6C
    lfs f1, 0xe4(r31)
    lfs f0, 0x84(r31)
    fadds f0, f1, f0
    stfs f0, 0xe4(r31)
    lfs f1, 0xe8(r31)
    lfs f0, 0x88(r31)
    fadds f0, f1, f0
    stfs f0, 0xe8(r31)
    lfs f1, 0xec(r31)
    lfs f0, 0x8c(r31)
    fadds f0, f1, f0
    stfs f0, 0xec(r31)
    lwz r3, 0x9c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x9c(r31)
    bgt LE8D6C
    lfs f0, 0x78(r31)
    li r0, 0x0
    stfs f0, 0xe4(r31)
    lfs f0, 0x7c(r31)
    stfs f0, 0xe8(r31)
    lfs f0, 0x80(r31)
    stfs f0, 0xec(r31)
    stw r0, 0x9c(r31)
    LE8D6C:
    lwz r0, 0x160(r31)
    cmpwi r0, 0x0
    beq LE8D94
    addi r3, r31, 0x134
    bl fn_800DF2D8
    lfs f1, 0xf8(r31)
    addi r3, r31, 0x134
    addi r4, r31, 0xf0
    addi r5, r31, 0xf4
    bl fn_800DF41C
    LE8D94:
    lwz r0, 0x1c0(r31)
    cmpwi r0, 0x0
    beq LE8DBC
    addi r3, r31, 0x194
    bl fn_800DF2D8
    lfs f1, 0x5c(r31)
    addi r3, r31, 0x194
    addi r4, r31, 0x54
    addi r5, r31, 0x58
    bl fn_800DF41C
    LE8DBC:
    lwz r0, 0x280(r31)
    cmpwi r0, 0x0
    beq LE8DDC
    addi r3, r31, 0x254
    bl fn_800DF2D8
    addi r3, r31, 0x254
    addi r4, r31, 0x104
    bl fn_800DF410
    LE8DDC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E8DF0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    lfs f0, 0x0(r4)
    mr r31, r3
    lfs f2, 0x4(r4)
    fmr f30, f1
    stfs f0, 0x78(r3)
    addi r3, r1, 0x14
    lfs f0, 0x8(r4)
    addi r4, r1, 0x20
    stfs f2, 0x7c(r31)
    stfs f0, 0x80(r31)
    lfs f0, 0xe4(r31)
    stfs f0, 0x20(r1)
    lfs f0, 0xe8(r31)
    stfs f0, 0x24(r1)
    lfs f0, 0xec(r31)
    stfs f0, 0x28(r1)
    lfs f0, 0x78(r31)
    stfs f0, 0x14(r1)
    lfs f0, 0x7c(r31)
    stfs f0, 0x18(r1)
    lfs f0, 0x80(r31)
    stfs f0, 0x1c(r1)
    bl fn_802032CC
    fmr f31, f1
    fcmpo cr0, f31, f30
    bge LE8E84
    li r0, 0x0
    stw r0, 0x9c(r31)
    b LE8EDC
    LE8E84:
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0x8
    bl fn_802031A8
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_802031E8
    fmr f1, f30
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_802031CC
    fdivs f0, f31, f30
    lfs f1, 0x8(r1)
    stfs f1, 0x84(r31)
    lfs f1, 0xc(r1)
    stfs f1, 0x88(r31)
    lfs f1, 0x10(r1)
    fctiwz f0, f0
    stfs f1, 0x8c(r31)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    stw r0, 0x9c(r31)
    LE8EDC:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r0, 0x64(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800E8F00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x0
    li r6, -0x1
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0x8
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    lwz r0, 0xe0(r30)
    mulli r4, r0, 0xc
    addi r4, r4, 0xbc
    add r4, r30, r4
    bl fn_800C9758
    addi r3, r1, 0x8
    bl fn_800C93EC
    mr r31, r3
    addi r3, r30, 0xb0
    bl fn_800C93EC
    mr r4, r3
    lwz r3, 0x0(r30)
    mr r5, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r0, r3
    addi r3, r1, 0x8
    mr r31, r0
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

