/* game/autoproc_80055C74.s whole-unit conversion (FIED-22 wave 58 lane Q215).
   2 fns fn_80055DC0/fn_80055FB4, 1,000B .text 0x80055DC0-0x800561A8 (250 insns,
   16 .L_ labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals -- dance-free pool, standing order 22
   dissolved per the lane brief (Q4/Q8/Q48-Q76 precedent chain); the 6 lfd and
   8 lfs are all stack reads (0x14/0x18/0x1c/0x30/0x40/0x50(r1)), no sda21
   float reads, so this TU emits no .sdata2 of its own, shifts no pool, needs
   no home grant. The 4 lbl_80285BB0 lis@ha/addi@l pairs keep their relocs
   verbatim on an array extern (extern unsigned char lbl_80285BB0[0x20]; the
   .obj is defined in data_802832E0_tail.s; rows 2185/2198). The 2 fn_80055DB0
   lis@ha/addi@l pairs read an extern void decl (fn_80055DB0.c defines it;
   recipe 83c9b199 fn-address precedent). The 8 bl sites over 4 targets
   (fn_8000A388/fn_8000CAF0/fn_80067440/fn_80067304, all out-of-unit) read
   extern void decls. psq_st/psq_l quantizers spell numeric 0 (row 2175). Zero
   indirect sites (no bctrl/bctr/bdnz, no jumptables), zero li-immediate sda21
   sites, zero lwzu, zero 48 00 00 04 scheduler fillers (rows 2334/2338 wall
   not hit; default flags, no -opt level=0). All 16 .L_ branch labels become
   L+full-address local labels (Q209 monster_80104E58.c / Q212
   monster_80120354.c precedent). */

extern void fn_8000A388(...);
extern void fn_8000CAF0(...);
extern void fn_80055DB0(...);
extern void fn_80067304(...);
extern void fn_80067440(...);
extern unsigned char lbl_80285BB0[0x20];

asm void fn_80055DC0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    li r8, 0x0
    lis r7, lbl_80285BB0@ha
    lis r6, fn_80055DB0@ha
    fmr f29, f1
    mr r30, r5
    stb r8, 0xc(r1)
    addi r5, r7, lbl_80285BB0@l
    mr r28, r3
    stb r8, 0xd(r1)
    addi r0, r6, fn_80055DB0@l
    mr r29, r4
    stb r8, 0xe(r1)
    mr r3, r5
    mr r4, r0
    addi r5, r1, 0xc
    stb r8, 0xf(r1)
    stb r8, 0x10(r1)
    stb r8, 0x11(r1)
    stb r8, 0x12(r1)
    stb r8, 0x13(r1)
    bl fn_8000A388
    lbz r0, 0x10(r1)
    cmplwi r0, 0x0
    bne L80055E5C
    li r31, 0x4
    b L80055E9C
    L80055E5C:
    lbz r0, 0x11(r1)
    cmplwi r0, 0x0
    bne L80055E70
    li r31, 0x5
    b L80055E9C
    L80055E70:
    lbz r0, 0x12(r1)
    cmplwi r0, 0x0
    bne L80055E84
    li r31, 0x6
    b L80055E9C
    L80055E84:
    lbz r0, 0x13(r1)
    cmplwi r0, 0x0
    bne L80055E98
    li r31, 0x7
    b L80055E9C
    L80055E98:
    li r31, -0x1
    L80055E9C:
    cmpwi r31, 0x0
    bge L80055EAC
    li r3, 0x0
    b L80055F7C
    L80055EAC:
    cmplwi r30, 0x0
    bne L80055EB8
    li r30, 0x3
    L80055EB8:
    lis r3, lbl_80285BB0@ha
    mr r4, r30
    addi r3, r3, lbl_80285BB0@l
    bl fn_8000CAF0
    lwz r0, 0x0(r28)
    mr r30, r3
    lwz r5, 0x4(r28)
    li r8, 0x1
    stw r0, 0x14(r1)
    li r0, 0x0
    lwz r4, 0x8(r28)
    stb r31, 0x30(r3)
    mr r3, r31
    lfs f0, 0x14(r1)
    stw r5, 0x18(r1)
    lwz r5, 0x0(r29)
    stb r8, 0x31(r30)
    lfs f31, 0x18(r1)
    stw r5, 0x8(r1)
    stw r4, 0x1c(r1)
    lbz r7, 0x8(r1)
    stfs f0, 0x3c(r30)
    lfs f30, 0x1c(r1)
    stfs f31, 0x40(r30)
    lbz r6, 0x9(r1)
    stfs f30, 0x44(r30)
    lbz r5, 0xa(r1)
    stfs f29, 0x48(r30)
    lbz r4, 0xb(r1)
    stb r7, 0x38(r30)
    stb r6, 0x39(r30)
    stb r5, 0x3a(r30)
    stb r4, 0x3b(r30)
    sth r0, 0x36(r30)
    stb r8, 0x32(r30)
    bl fn_80067440
    stw r3, 0x4c(r30)
    lwz r3, 0x4c(r30)
    bl fn_80067304
    lwz r4, 0x4c(r30)
    li r0, 0xa
    lfs f0, 0x14(r1)
    mr r3, r30
    stfs f0, 0x8(r4)
    stfs f31, 0xc(r4)
    stfs f30, 0x10(r4)
    lwz r4, 0x4c(r30)
    stfs f29, 0x20(r4)
    sth r0, 0x34(r30)
    L80055F7C:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80055FB4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    li r8, 0x0
    lis r7, lbl_80285BB0@ha
    lis r6, fn_80055DB0@ha
    fmr f29, f1
    mr r30, r5
    stb r8, 0xc(r1)
    addi r5, r7, lbl_80285BB0@l
    mr r28, r3
    stb r8, 0xd(r1)
    addi r0, r6, fn_80055DB0@l
    mr r29, r4
    stb r8, 0xe(r1)
    mr r3, r5
    mr r4, r0
    addi r5, r1, 0xc
    stb r8, 0xf(r1)
    stb r8, 0x10(r1)
    stb r8, 0x11(r1)
    stb r8, 0x12(r1)
    stb r8, 0x13(r1)
    bl fn_8000A388
    lbz r0, 0x10(r1)
    cmplwi r0, 0x0
    bne L80056050
    li r31, 0x4
    b L80056090
    L80056050:
    lbz r0, 0x11(r1)
    cmplwi r0, 0x0
    bne L80056064
    li r31, 0x5
    b L80056090
    L80056064:
    lbz r0, 0x12(r1)
    cmplwi r0, 0x0
    bne L80056078
    li r31, 0x6
    b L80056090
    L80056078:
    lbz r0, 0x13(r1)
    cmplwi r0, 0x0
    bne L8005608C
    li r31, 0x7
    b L80056090
    L8005608C:
    li r31, -0x1
    L80056090:
    cmpwi r31, 0x0
    bge L800560A0
    li r3, 0x0
    b L80056170
    L800560A0:
    cmplwi r30, 0x0
    bne L800560AC
    li r30, 0x3
    L800560AC:
    lis r3, lbl_80285BB0@ha
    mr r4, r30
    addi r3, r3, lbl_80285BB0@l
    bl fn_8000CAF0
    lwz r0, 0x0(r28)
    mr r30, r3
    lwz r5, 0x4(r28)
    li r8, 0x0
    stw r0, 0x14(r1)
    li r0, 0x1
    lwz r4, 0x8(r28)
    stb r31, 0x30(r3)
    mr r3, r31
    lfs f0, 0x14(r1)
    stw r5, 0x18(r1)
    lwz r5, 0x0(r29)
    stb r8, 0x31(r30)
    lfs f31, 0x18(r1)
    stw r5, 0x8(r1)
    stw r4, 0x1c(r1)
    lbz r7, 0x8(r1)
    stfs f0, 0x3c(r30)
    lfs f30, 0x1c(r1)
    stfs f31, 0x40(r30)
    lbz r6, 0x9(r1)
    stfs f30, 0x44(r30)
    lbz r5, 0xa(r1)
    stfs f29, 0x48(r30)
    lbz r4, 0xb(r1)
    stb r7, 0x38(r30)
    stb r6, 0x39(r30)
    stb r5, 0x3a(r30)
    stb r4, 0x3b(r30)
    sth r8, 0x36(r30)
    stb r0, 0x32(r30)
    bl fn_80067440
    stw r3, 0x4c(r30)
    lwz r3, 0x4c(r30)
    bl fn_80067304
    lwz r4, 0x4c(r30)
    li r0, 0x14
    lfs f0, 0x14(r1)
    mr r3, r30
    stfs f0, 0x8(r4)
    stfs f31, 0xc(r4)
    stfs f30, 0x10(r4)
    lwz r4, 0x4c(r30)
    stfs f29, 0x20(r4)
    sth r0, 0x34(r30)
    L80056170:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
