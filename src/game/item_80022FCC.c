/* game/item_80022FCC.s whole-unit conversion (FIED-22 wave-38 lane Q137,
   COORDINATION row FIED-22-Q137). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. Census: 11 fns, .text 0x80022FD8-0x80023E18, 912
   instructions, 33 labels, 37 branch-to-label sites, zero b-to-next
   filler branches (row 2334/2338 census: no adjacent-target branch, so no
   -opt level=0 lever), zero mtctr/bctrl, zero jumptables, zero lwzu, zero
   la-immediate sites. The unit is dance-bearing (fn_8002300C/fn_80023068/
   fn_800233D0/fn_80023430/fn_800237A0: 34 xoris 0x8000 / 12 lis 0x4330
   stack-packs / 12 bias lfd lbl_80368D80 / 2 lfs lbl_80368D88 / 4 lfs
   lbl_80368D8C / 46 fsubs / 10 local lfs -0x3d2c(rX) reads) but every
   dance site is a register op and transcribes verbatim; the bias/constant
   reads spell named-external width-typed scalars from the tree-owned
   sdata2 words (data_80368D80.c lbl_80368D80 + data_80368D88.c
   lbl_80368D88/D8C; strtold.c row 2287 recipe; Q55/Q56 lfd@sda21
   dissolution), so standing order 22 does not fire (Q4/Q8/Q48-Q76 precedent
   chain) and this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. All 18 sda21 sites go named-external scalars typed
   from symbols.txt: 12 lfd doubles and 6 lfs floats. The 6 far-global
   lis@ha/addi@l pairs (lbl_80268CE8 x2, lbl_802CA518 x3, lbl_80284548)
   keep their relocs verbatim on unsigned char[] array externs (rows
   2185/2198; item_80024734.c lbl_80284548 precedent); the fn-address pair
   (fn_80023E18) reads an extern void decl (monster_8009A67C.c precedent).
   The 20 bl sites read extern void decls; fn_800237A0 is same-TU (the
   row-2206 recipe externs same-TU fns). psq_st x6 / psq_l x6 quantizers
   spell numeric (qr0 -> 0, btlanm_80040844.c precedent). */

extern void fn_800062B0(...);
extern void fn_8000BF6C(...);
extern void fn_80019DBC(...);
extern void fn_8002297C(...);
extern void fn_80022DAC(...);
extern void fn_800237A0(...);
extern void fn_80023E18(...);
extern void fn_80040844(...);
extern void fn_80044450(...);
extern void fn_80047AF8(...);
extern void fn_80203290(...);

extern unsigned char lbl_80268CE8[];
extern unsigned char lbl_80284548[];
extern unsigned char lbl_802CA518[];
extern double lbl_80368D80;
extern float lbl_80368D88;
extern float lbl_80368D8C;

asm void fn_80022FD8(...) {
    nofralloc
    cmpwi r4, 0x6
    beq L22FFC
    bgelr
    cmpwi r4, 0x5
    bltlr
    addi r0, r3, 0x610e
    addis r3, r3, 0x1
    stw r0, 0x4190(r3)
    blr
    L22FFC:
    addis r3, r3, 0x1
    subi r0, r3, 0x7e72
    stw r0, 0x4190(r3)
    blr
}

asm void fn_8002300C(...) {
    nofralloc
    extsb r5, r5
    addis r7, r3, 0x2
    stwu r1, -0x10(r1)
    slwi r3, r5, 6
    extsb r4, r4
    lis r0, 0x4330
    add r3, r4, r3
    stw r0, 0x8(r1)
    clrlwi r5, r6, 24
    lfd f2, lbl_80368D80(r0)
    slwi r0, r3, 2
    lfs f0, -0x3d2c(r7)
    add r0, r5, r0
    slwi r0, r0, 1
    add r3, r7, r0
    lha r0, -0x3d28(r3)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f0
    addi r1, r1, 0x10
    blr
}

asm void fn_80023068(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    stw r29, 0x94(r1)
    stw r28, 0x90(r1)
    fmr f29, f1
    lis r0, 0x4330
    fmr f30, f2
    lis r4, lbl_80268CE8@ha
    stw r0, 0x78(r1)
    addi r6, r4, lbl_80268CE8@l
    fctiwz f2, f29
    lfd f3, lbl_80368D80(r0)
    fctiwz f1, f30
    stw r0, 0x80(r1)
    lfs f0, lbl_80368D88(r0)
    stfd f2, 0x68(r1)
    lwz r29, 0x6c(r1)
    stfd f1, 0x70(r1)
    extsb r30, r29
    xoris r4, r30, 0x8000
    lwz r28, 0x74(r1)
    stw r4, 0x7c(r1)
    extsb r31, r28
    lfd f1, 0x78(r1)
    xoris r4, r31, 0x8000
    stw r4, 0x84(r1)
    fsubs f2, f1, f3
    lfd f1, 0x80(r1)
    fsubs f2, f29, f2
    fsubs f1, f1, f3
    fadds f2, f30, f2
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    ble L23258
    slwi r4, r31, 6
    addis r8, r3, 0x2
    add r3, r30, r4
    lwz r10, 0x54(r6)
    slwi r3, r3, 3
    lwz r12, 0x4c(r6)
    add r28, r8, r3
    lwz r11, 0x50(r6)
    lha r7, -0x3d22(r28)
    addi r3, r1, 0x5c
    lha r4, -0x3d24(r28)
    mr r5, r3
    xoris r7, r7, 0x8000
    lfs f2, -0x3d2c(r8)
    xoris r9, r4, 0x8000
    stw r7, 0x84(r1)
    lwz r7, 0x60(r6)
    addi r4, r1, 0x50
    stw r0, 0x80(r1)
    lwz r8, 0x58(r6)
    lfd f0, 0x80(r1)
    stw r9, 0x7c(r1)
    fsubs f1, f0, f3
    lwz r6, 0x5c(r6)
    stw r0, 0x78(r1)
    lfd f0, 0x78(r1)
    fmuls f31, f1, f2
    stw r10, 0x34(r1)
    fsubs f0, f0, f3
    stw r12, 0x5c(r1)
    fmuls f0, f0, f2
    stw r11, 0x60(r1)
    stw r0, 0x70(r1)
    fsubs f0, f0, f31
    stw r7, 0x28(r1)
    stfs f0, 0x34(r1)
    lwz r0, 0x34(r1)
    stw r12, 0x2c(r1)
    stw r0, 0x64(r1)
    lha r0, -0x3d26(r28)
    stw r11, 0x30(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x74(r1)
    lfd f0, 0x70(r1)
    stw r8, 0x20(r1)
    fsubs f0, f0, f3
    stw r6, 0x24(r1)
    fmuls f0, f0, f2
    stw r8, 0x50(r1)
    stw r6, 0x54(r1)
    fsubs f0, f0, f31
    stfs f0, 0x28(r1)
    lwz r0, 0x28(r1)
    stw r0, 0x58(r1)
    bl fn_80203290
    addi r0, r31, 0x1
    lis r3, 0x4330
    xoris r0, r0, 0x8000
    addi r4, r30, 0x1
    stw r0, 0x8c(r1)
    xoris r0, r4, 0x8000
    lfs f4, 0x60(r1)
    stw r3, 0x88(r1)
    lfd f3, lbl_80368D80(r0)
    fmuls f0, f4, f30
    lfd f1, 0x88(r1)
    stw r0, 0x6c(r1)
    fsubs f1, f1, f3
    lfs f5, 0x5c(r1)
    stw r3, 0x68(r1)
    lfs f6, 0x64(r1)
    fmadds f0, f5, f29, f0
    lfd f2, 0x68(r1)
    fmuls f1, f4, f1
    fsubs f2, f2, f3
    fmadds f1, f5, f2, f1
    fnmadds f1, f6, f31, f1
    fadds f0, f1, f0
    fneg f0, f0
    fdivs f1, f0, f6
    b L23398
    L23258:
    slwi r4, r31, 6
    addis r8, r3, 0x2
    add r3, r30, r4
    lwz r10, 0x6c(r6)
    slwi r3, r3, 3
    lwz r12, 0x64(r6)
    add r30, r8, r3
    lwz r11, 0x68(r6)
    lha r7, -0x3d28(r30)
    addi r3, r1, 0x44
    lha r4, -0x3d26(r30)
    mr r5, r3
    xoris r7, r7, 0x8000
    lfs f2, -0x3d2c(r8)
    xoris r9, r4, 0x8000
    stw r7, 0x8c(r1)
    lwz r7, 0x78(r6)
    addi r4, r1, 0x38
    stw r0, 0x88(r1)
    lwz r8, 0x70(r6)
    lfd f0, 0x88(r1)
    stw r9, 0x84(r1)
    fsubs f1, f0, f3
    lwz r6, 0x74(r6)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fmuls f31, f1, f2
    stw r10, 0x1c(r1)
    fsubs f0, f0, f3
    stw r12, 0x44(r1)
    fmuls f0, f0, f2
    stw r11, 0x48(r1)
    stw r0, 0x78(r1)
    fsubs f0, f0, f31
    stw r7, 0x10(r1)
    stfs f0, 0x1c(r1)
    lwz r0, 0x1c(r1)
    stw r12, 0x14(r1)
    stw r0, 0x4c(r1)
    lha r0, -0x3d24(r30)
    stw r11, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    stw r8, 0x8(r1)
    fsubs f0, f0, f3
    stw r6, 0xc(r1)
    fmuls f0, f0, f2
    stw r8, 0x38(r1)
    stw r6, 0x3c(r1)
    fsubs f0, f0, f31
    stfs f0, 0x10(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x40(r1)
    bl fn_80203290
    mr r0, r31
    lis r3, 0x4330
    xoris r0, r0, 0x8000
    lfs f4, 0x48(r1)
    stw r0, 0x6c(r1)
    extsb r4, r29
    xoris r0, r4, 0x8000
    lfd f3, lbl_80368D80(r0)
    stw r3, 0x68(r1)
    fmuls f0, f4, f30
    lfs f5, 0x44(r1)
    lfd f1, 0x68(r1)
    stw r0, 0x74(r1)
    fmadds f0, f5, f29, f0
    fsubs f1, f1, f3
    lfs f6, 0x4c(r1)
    stw r3, 0x70(r1)
    lfd f2, 0x70(r1)
    fmuls f1, f4, f1
    fsubs f2, f2, f3
    fmadds f1, f5, f2, f1
    fnmadds f1, f6, f31, f1
    fadds f0, f1, f0
    fneg f0, f0
    fdivs f1, f0, f6
    L23398:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r0, 0xd4(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800233D0(...) {
    nofralloc
    extsb r5, r5
    extsb r7, r4
    slwi r5, r5, 6
    stwu r1, -0x10(r1)
    add r5, r7, r5
    lis r0, 0x4330
    addis r4, r3, 0x2
    addis r7, r3, 0x1
    clrlwi r6, r6, 24
    slwi r3, r5, 2
    stw r0, 0x8(r1)
    add r0, r6, r3
    slwi r0, r0, 1
    lfd f2, lbl_80368D80(r0)
    add r3, r7, r0
    lfs f0, -0x3d2c(r4)
    lha r0, 0x42d4(r3)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f0
    addi r1, r1, 0x10
    blr
}

asm void fn_80023430(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    stw r29, 0x94(r1)
    stw r28, 0x90(r1)
    fmr f29, f1
    lis r0, 0x4330
    fmr f30, f2
    lis r4, lbl_80268CE8@ha
    stw r0, 0x78(r1)
    addi r6, r4, lbl_80268CE8@l
    fctiwz f2, f29
    lfd f3, lbl_80368D80(r0)
    fctiwz f1, f30
    stw r0, 0x80(r1)
    lfs f0, lbl_80368D88(r0)
    stfd f2, 0x68(r1)
    lwz r29, 0x6c(r1)
    stfd f1, 0x70(r1)
    extsb r30, r29
    xoris r4, r30, 0x8000
    lwz r28, 0x74(r1)
    stw r4, 0x7c(r1)
    extsb r31, r28
    lfd f1, 0x78(r1)
    xoris r4, r31, 0x8000
    stw r4, 0x84(r1)
    fsubs f2, f1, f3
    lfd f1, 0x80(r1)
    fsubs f2, f29, f2
    fsubs f1, f1, f3
    fadds f2, f30, f2
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    ble L23624
    slwi r4, r31, 6
    addis r7, r3, 0x2
    add r4, r30, r4
    addis r3, r3, 0x1
    slwi r4, r4, 3
    lwz r9, 0x24(r6)
    add r12, r3, r4
    lwz r11, 0x1c(r6)
    lha r8, 0x42da(r12)
    addi r3, r1, 0x5c
    lha r4, 0x42d8(r12)
    mr r5, r3
    xoris r10, r8, 0x8000
    lfs f2, -0x3d2c(r7)
    xoris r8, r4, 0x8000
    stw r10, 0x84(r1)
    lwz r10, 0x20(r6)
    addi r4, r1, 0x50
    stw r0, 0x80(r1)
    lwz r7, 0x30(r6)
    lfd f0, 0x80(r1)
    stw r8, 0x7c(r1)
    fsubs f1, f0, f3
    lwz r8, 0x28(r6)
    stw r0, 0x78(r1)
    lwz r6, 0x2c(r6)
    lfd f0, 0x78(r1)
    fmuls f31, f1, f2
    stw r9, 0x34(r1)
    fsubs f0, f0, f3
    stw r11, 0x5c(r1)
    fmuls f0, f0, f2
    stw r10, 0x60(r1)
    stw r0, 0x70(r1)
    fsubs f0, f0, f31
    stw r7, 0x28(r1)
    stfs f0, 0x34(r1)
    lwz r0, 0x34(r1)
    stw r11, 0x2c(r1)
    stw r0, 0x64(r1)
    lha r0, 0x42d6(r12)
    stw r10, 0x30(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x74(r1)
    lfd f0, 0x70(r1)
    stw r8, 0x20(r1)
    fsubs f0, f0, f3
    stw r6, 0x24(r1)
    fmuls f0, f0, f2
    stw r8, 0x50(r1)
    stw r6, 0x54(r1)
    fsubs f0, f0, f31
    stfs f0, 0x28(r1)
    lwz r0, 0x28(r1)
    stw r0, 0x58(r1)
    bl fn_80203290
    addi r0, r31, 0x1
    lis r3, 0x4330
    xoris r0, r0, 0x8000
    addi r4, r30, 0x1
    stw r0, 0x8c(r1)
    xoris r0, r4, 0x8000
    lfs f4, 0x60(r1)
    stw r3, 0x88(r1)
    lfd f3, lbl_80368D80(r0)
    fmuls f0, f4, f30
    lfd f1, 0x88(r1)
    stw r0, 0x6c(r1)
    fsubs f1, f1, f3
    lfs f5, 0x5c(r1)
    stw r3, 0x68(r1)
    lfs f6, 0x64(r1)
    fmadds f0, f5, f29, f0
    lfd f2, 0x68(r1)
    fmuls f1, f4, f1
    fsubs f2, f2, f3
    fmadds f1, f5, f2, f1
    fnmadds f1, f6, f31, f1
    fadds f0, f1, f0
    fneg f0, f0
    fdivs f1, f0, f6
    b L23768
    L23624:
    slwi r4, r31, 6
    addis r7, r3, 0x2
    add r4, r30, r4
    addis r3, r3, 0x1
    slwi r4, r4, 3
    lwz r9, 0x3c(r6)
    add r12, r3, r4
    lwz r11, 0x34(r6)
    lha r8, 0x42d4(r12)
    addi r3, r1, 0x44
    lha r4, 0x42d6(r12)
    mr r5, r3
    xoris r10, r8, 0x8000
    lfs f2, -0x3d2c(r7)
    xoris r8, r4, 0x8000
    stw r10, 0x8c(r1)
    lwz r10, 0x38(r6)
    addi r4, r1, 0x38
    stw r0, 0x88(r1)
    lwz r7, 0x48(r6)
    lfd f0, 0x88(r1)
    stw r8, 0x84(r1)
    fsubs f1, f0, f3
    lwz r8, 0x40(r6)
    stw r0, 0x80(r1)
    lwz r6, 0x44(r6)
    lfd f0, 0x80(r1)
    fmuls f31, f1, f2
    stw r9, 0x1c(r1)
    fsubs f0, f0, f3
    stw r11, 0x44(r1)
    fmuls f0, f0, f2
    stw r10, 0x48(r1)
    stw r0, 0x78(r1)
    fsubs f0, f0, f31
    stw r7, 0x10(r1)
    stfs f0, 0x1c(r1)
    lwz r0, 0x1c(r1)
    stw r11, 0x14(r1)
    stw r0, 0x4c(r1)
    lha r0, 0x42d8(r12)
    stw r10, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    stw r8, 0x8(r1)
    fsubs f0, f0, f3
    stw r6, 0xc(r1)
    fmuls f0, f0, f2
    stw r8, 0x38(r1)
    stw r6, 0x3c(r1)
    fsubs f0, f0, f31
    stfs f0, 0x10(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x40(r1)
    bl fn_80203290
    mr r0, r31
    lis r3, 0x4330
    xoris r0, r0, 0x8000
    lfs f4, 0x48(r1)
    stw r0, 0x6c(r1)
    mr r4, r30
    xoris r0, r4, 0x8000
    lfd f3, lbl_80368D80(r0)
    stw r3, 0x68(r1)
    fmuls f0, f4, f30
    lfs f5, 0x44(r1)
    lfd f1, 0x68(r1)
    stw r0, 0x74(r1)
    fmadds f0, f5, f29, f0
    fsubs f1, f1, f3
    lfs f6, 0x4c(r1)
    stw r3, 0x70(r1)
    lfd f2, 0x70(r1)
    fmuls f1, f4, f1
    fsubs f2, f2, f3
    fmadds f1, f5, f2, f1
    fnmadds f1, f6, f31, f1
    fadds f0, f1, f0
    fneg f0, f0
    fdivs f1, f0, f6
    L23768:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r0, 0xd4(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800237A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lis r4, lbl_802CA518@ha
    mr r5, r3
    li r8, 0x0
    stmw r26, 0x18(r1)
    addi r4, r4, lbl_802CA518@l
    b L23A34
    L237BC:
    addis r9, r5, 0x1
    extsb r0, r8
    addi r10, r9, 0x40d4
    li r30, 0x0
    addi r11, r9, 0x44d4
    addi r12, r9, 0x42cc
    addi r31, r9, 0x42dc
    slwi r0, r0, 6
    addi r9, r9, 0x42d4
    b L23A20
    L237E4:
    extsb r6, r30
    add r6, r6, r0
    slwi r6, r6, 1
    add r6, r4, r6
    lhzu r7, 0x408e(r6)
    rlwinm. r26, r7, 0, 28, 28
    beq L2387C
    lha r27, 0x4(r10)
    lis r28, 0x4330
    lha r26, 0x0(r9)
    addis r29, r3, 0x2
    stw r28, 0x8(r1)
    subf r26, r27, r26
    lfd f2, lbl_80368D80(r0)
    xoris r26, r26, 0x8000
    lfs f3, -0x3d2c(r29)
    stw r26, 0xc(r1)
    lfs f1, lbl_80368D8C(r0)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    bge L23874
    lha r27, 0x6(r10)
    lha r26, 0x2(r9)
    stw r28, 0x8(r1)
    subf r26, r27, r26
    xoris r26, r26, 0x8000
    stw r26, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    blt L2387C
    L23874:
    rlwinm r7, r7, 0, 29, 27
    clrlwi r7, r7, 16
    L2387C:
    rlwinm. r26, r7, 0, 29, 29
    beq L23900
    lha r27, 0x0(r11)
    lis r28, 0x4330
    lha r26, 0x4(r9)
    addis r29, r3, 0x2
    stw r28, 0x8(r1)
    subf r26, r27, r26
    lfd f2, lbl_80368D80(r0)
    xoris r26, r26, 0x8000
    lfs f3, -0x3d2c(r29)
    stw r26, 0xc(r1)
    lfs f1, lbl_80368D8C(r0)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    bge L238F8
    lha r27, 0x2(r11)
    lha r26, 0x6(r9)
    stw r28, 0x8(r1)
    subf r26, r27, r26
    xoris r26, r26, 0x8000
    stw r26, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    blt L23900
    L238F8:
    rlwinm r7, r7, 0, 30, 28
    clrlwi r7, r7, 16
    L23900:
    clrlwi. r26, r7, 31
    beq L23980
    lha r27, 0x2(r12)
    lis r28, 0x4330
    lha r26, 0x0(r9)
    addis r29, r3, 0x2
    stw r28, 0x8(r1)
    subf r26, r27, r26
    lfd f2, lbl_80368D80(r0)
    xoris r26, r26, 0x8000
    lfs f3, -0x3d2c(r29)
    stw r26, 0xc(r1)
    lfs f1, lbl_80368D8C(r0)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    bge L2397C
    lha r27, 0x6(r12)
    lha r26, 0x4(r9)
    stw r28, 0x8(r1)
    subf r26, r27, r26
    xoris r26, r26, 0x8000
    stw r26, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    blt L23980
    L2397C:
    rlwinm r7, r7, 0, 16, 30
    L23980:
    rlwinm. r26, r7, 0, 30, 30
    beq L23A04
    lha r29, 0x0(r31)
    lis r27, 0x4330
    lha r28, 0x2(r9)
    addis r26, r3, 0x2
    stw r27, 0x8(r1)
    subf r28, r29, r28
    lfd f2, lbl_80368D80(r0)
    xoris r28, r28, 0x8000
    lfs f3, -0x3d2c(r26)
    stw r28, 0xc(r1)
    lfs f1, lbl_80368D8C(r0)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    bge L239FC
    lha r28, 0x4(r31)
    lha r29, 0x6(r9)
    stw r27, 0x8(r1)
    subf r29, r28, r29
    xoris r29, r29, 0x8000
    stw r29, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f0
    fcmpo cr0, f0, f1
    blt L23A04
    L239FC:
    rlwinm r7, r7, 0, 31, 29
    clrlwi r7, r7, 16
    L23A04:
    sth r7, 0x0(r6)
    addi r30, r30, 0x1
    addi r9, r9, 0x8
    addi r10, r10, 0x8
    addi r11, r11, 0x8
    addi r12, r12, 0x8
    addi r31, r31, 0x8
    L23A20:
    lwz r6, 0x0(r4)
    cmpw r30, r6
    blt L237E4
    addi r5, r5, 0x200
    addi r8, r8, 0x1
    L23A34:
    lwz r0, 0x4(r4)
    cmpw r8, r0
    blt L237BC
    lmw r26, 0x18(r1)
    addi r1, r1, 0x30
    blr
}

asm void fn_80023A4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80040844
    bl fn_80047AF8
    clrlwi r3, r3, 24
    extsb r0, r3
    mr r9, r3
    slwi r8, r0, 6
    b L23AE0
    L23A7C:
    extsb r7, r9
    li r5, -0x809
    add r6, r7, r8
    li r4, -0x405
    slwi r6, r6, 1
    addi r9, r9, 0x1
    addi r6, r6, 0x408e
    lhzx r10, r31, r6
    and r5, r10, r5
    clrlwi r5, r5, 16
    ori r5, r5, 0x80
    sthx r5, r31, r6
    lwz r5, 0x4(r31)
    subf r5, r3, r5
    subi r5, r5, 0x1
    extsb r5, r5
    slwi r5, r5, 6
    add r5, r7, r5
    slwi r5, r5, 1
    addi r5, r5, 0x408e
    lhzx r6, r31, r5
    and r4, r6, r4
    clrlwi r4, r4, 16
    ori r4, r4, 0x40
    sthx r4, r31, r5
    L23AE0:
    lwz r4, 0x0(r31)
    subf r4, r3, r4
    cmpw r9, r4
    blt L23A7C
    mr r9, r3
    b L23B5C
    L23AF8:
    extsb r4, r9
    li r5, -0x102
    slwi r7, r4, 6
    addi r9, r9, 0x1
    add r6, r0, r7
    li r4, -0x203
    slwi r6, r6, 1
    addi r6, r6, 0x408e
    lhzx r8, r31, r6
    and r5, r8, r5
    clrlwi r5, r5, 16
    ori r5, r5, 0x10
    sthx r5, r31, r6
    lwz r5, 0x0(r31)
    subf r5, r3, r5
    subi r5, r5, 0x1
    extsb r5, r5
    add r5, r5, r7
    slwi r5, r5, 1
    addi r5, r5, 0x408e
    lhzx r6, r31, r5
    and r4, r6, r4
    clrlwi r4, r4, 16
    ori r4, r4, 0x20
    sthx r4, r31, r5
    L23B5C:
    lwz r4, 0x4(r31)
    subf r4, r3, r4
    cmpw r9, r4
    blt L23AF8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80023B80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r3
    bl fn_80040844
    lha r0, 0x0(r3)
    stw r0, 0x0(r31)
    bl fn_80040844
    lha r0, 0x2(r3)
    li r7, 0x0
    mr r10, r7
    stw r0, 0x4(r31)
    b L23C58
    L23BB8:
    mr r9, r10
    slwi r3, r10, 1
    li r6, 0x0
    b L23C40
    L23BC8:
    extsb. r0, r6
    li r4, 0x1
    bne L23BD8
    li r4, 0x10
    L23BD8:
    extsb. r0, r7
    clrlwi r8, r4, 16
    li r4, 0x8
    bne L23BEC
    li r4, 0x80
    L23BEC:
    subi r0, r5, 0x1
    or r4, r8, r4
    cmpw r12, r0
    li r0, 0x2
    clrlwi r8, r4, 16
    bne L23C08
    li r0, 0x20
    L23C08:
    lwz r4, 0x4(r31)
    or r0, r8, r0
    clrlwi r8, r0, 16
    li r5, 0x4
    subi r0, r4, 0x1
    cmpw r11, r0
    bne L23C28
    li r5, 0x40
    L23C28:
    addi r0, r3, 0x408e
    or r4, r8, r5
    sthx r4, r31, r0
    addi r9, r9, 0x1
    addi r3, r3, 0x2
    addi r6, r6, 0x1
    L23C40:
    lwz r5, 0x0(r31)
    extsb r12, r6
    cmpw r12, r5
    blt L23BC8
    addi r10, r10, 0x40
    addi r7, r7, 0x1
    L23C58:
    lwz r0, 0x4(r31)
    extsb r11, r7
    cmpw r11, r0
    blt L23BB8
    lis r4, 0xf0
    addi r3, r31, 0x400e
    addi r4, r4, 0xf0
    li r5, 0x80
    bl fn_800062B0
    mr r3, r31
    bl fn_800237A0
    lis r3, lbl_802CA518@ha
    addi r30, r3, lbl_802CA518@l
    lbz r27, 0x9(r30)
    extsb r27, r27
    b L23CEC
    L23C98:
    extsb r0, r27
    lbz r26, 0x8(r30)
    slwi r0, r0, 6
    extsb r26, r26
    add r29, r31, r0
    b L23CD4
    L23CB0:
    extsb r0, r26
    add r28, r29, r0
    lbz r3, 0x100d(r28)
    bl fn_80019DBC
    lwz r4, 0x8(r3)
    addis r3, r28, 0x1
    addi r26, r26, 0x1
    lbz r0, 0x7(r4)
    stb r0, -0x1e72(r3)
    L23CD4:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L23CB0
    addi r27, r27, 0x1
    L23CEC:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    ble L23C98
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80023D14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80040844
    lha r0, 0x0(r3)
    mr r31, r3
    stw r0, 0x0(r30)
    lha r0, 0x2(r3)
    stw r0, 0x4(r30)
    bl fn_80047AF8
    stb r3, 0x8(r30)
    mr r3, r31
    bl fn_80047AF8
    lwz r0, 0x0(r30)
    subf r0, r3, r0
    mr r3, r31
    stb r0, 0xa(r30)
    bl fn_80047AF8
    stb r3, 0x9(r30)
    mr r3, r31
    bl fn_80047AF8
    lwz r5, 0x4(r30)
    addi r0, r30, 0x610e
    addis r6, r30, 0x1
    li r4, 0x0
    subf r5, r3, r5
    mr r3, r30
    stb r5, 0xb(r30)
    li r5, 0x0
    stw r0, 0x4190(r6)
    bl fn_80022DAC
    mr r3, r31
    li r4, 0x1
    bl fn_80044450
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80023DC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802CA518@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80023DE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284548@ha
    lis r4, fn_80023E18@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284548@l
    addi r4, r4, fn_80023E18@l
    bl fn_8000BF6C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
