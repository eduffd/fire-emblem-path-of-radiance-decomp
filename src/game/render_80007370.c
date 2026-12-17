/* game/render_80007370.s whole-unit conversion (FIED-22 wave-63 lane Q236,
   COORDINATION row FIED-22-Q236; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2287/2334/2338 exemplars; render_80009C00.c sibling precedent
   on the same externs and call targets - also sliced from the original
   render_800072B0.s).
   7 fns, 202 instructions, 0 labels, .text 0x80007370-0x80007698 (808B).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals; the 3
   stfd + 3 psq_st prologue saves and 3 lfd + 3 psq_l epilogue restores
   transcribe verbatim as register ops (standing order 22 dissolved per
   LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain; no .s band carved).
   The 10 sda21 references over 3 labels go named-external width-typed
   scalars with @sda21 dropped and (r0) kept (Q55/Q56 correction; recipe
   83c9b199 precedent): lbl_80367140 x7 (.sbss data:4byte) is int for its
   7 lwz reads and needs no definition (row 2176 rule); lbl_80368B98 x2 /
   lbl_80368B9C x1 (.sdata2 data:float, defined in data_80368B68.c) are
   float for the 3 lfs reads (render_80009C00.c precedent on the same
   words). This TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 6 qr0 psq quantizers spell numeric 0 (row
   2175). The 5 bl sites over 3 distinct targets (fn_80202024/fn_80202300/
   fn_80202540) read extern void decls; no bl target lands in-unit. Zero
   branch sites and zero 48 00 00 04 scheduler fillers, so the row
   2334/2338 -O4 peephole class cannot engage; default flags. Zero
   lis@ha/addi@l pairs and zero li-immediate-on-label sites, so the la
   rule does not fire; the single li r4, 0x5a keeps its literal. Label
   census scanned every operand identifier (Q5 lesson): vocabulary is only
   fn_/lbl_ plus register/immediate names, no .L_ or __files-form externs. */

extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);

extern int lbl_80367140;
extern float lbl_80368B98;
extern float lbl_80368B9C;

asm void fn_80007370(...) {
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
    stw r31, 0x6c(r1)
    fmr f29, f1
    lwz r4, lbl_80367140(r0)
    fmr f30, f2
    addi r3, r1, 0x38
    lwz r4, 0xc(r4)
    fmr f31, f3
    fneg f1, f29
    lwz r31, 0x4(r4)
    fneg f2, f30
    lfs f3, lbl_80368B98(r0)
    bl fn_80202540
    lfs f0, lbl_80368B9C(r0)
    addi r3, r1, 0x8
    li r4, 0x5a
    fmuls f1, f0, f31
    bl fn_80202300
    addi r3, r1, 0x8
    addi r4, r1, 0x38
    mr r5, r3
    bl fn_80202024
    fmr f1, f29
    lfs f3, lbl_80368B98(r0)
    fmr f2, f30
    addi r3, r1, 0x38
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    lfs f4, 0x14(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x10(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x10(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x14(r31)
    lfs f4, 0x34(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x30(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x30(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x34(r31)
    lfs f4, 0x44(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x40(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x40(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x44(r31)
    lfs f4, 0x24(r31)
    lfs f0, 0xc(r1)
    lfs f3, 0x20(r31)
    fmuls f0, f0, f4
    lfs f1, 0x8(r1)
    lfs f2, 0x14(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x20(r31)
    lfs f0, 0x1c(r1)
    lfs f1, 0x18(r1)
    fmuls f0, f0, f4
    lfs f2, 0x24(r1)
    fmadds f0, f1, f3, f0
    fadds f0, f2, f0
    stfs f0, 0x24(r31)
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    lwz r0, 0xa4(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80007538(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x18(r3)
    lfs f2, 0x1c(r3)
    lfs f0, 0x48(r3)
    stfs f0, 0x18(r3)
    lfs f0, 0x4c(r3)
    stfs f0, 0x1c(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x48(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x4c(r3)
    lfs f0, 0x38(r3)
    stfs f0, 0x28(r3)
    lfs f0, 0x3c(r3)
    stfs f0, 0x2c(r3)
    stfs f1, 0x38(r3)
    stfs f2, 0x3c(r3)
    blr
}

asm void fn_80007588(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x18(r3)
    lfs f2, 0x1c(r3)
    lfs f0, 0x38(r3)
    stfs f0, 0x18(r3)
    lfs f0, 0x3c(r3)
    stfs f0, 0x1c(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x38(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x3c(r3)
    lfs f0, 0x48(r3)
    stfs f0, 0x28(r3)
    lfs f0, 0x4c(r3)
    stfs f0, 0x2c(r3)
    stfs f1, 0x48(r3)
    stfs f2, 0x4c(r3)
    blr
}

asm void fn_800075D8(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f0, 0x20(r3)
    stfs f0, 0x30(r3)
    lfs f0, 0x14(r3)
    stfs f0, 0x34(r3)
    lfs f0, 0x10(r3)
    stfs f0, 0x40(r3)
    lfs f0, 0x24(r3)
    stfs f0, 0x44(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x38(r3)
    lfs f0, 0x1c(r3)
    stfs f0, 0x3c(r3)
    lfs f0, 0x18(r3)
    stfs f0, 0x48(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x4c(r3)
    blr
}

asm void fn_80007628(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x40(r3)
    stfs f2, 0x44(r3)
    stfs f3, 0x48(r3)
    stfs f4, 0x4c(r3)
    blr
}

asm void fn_80007648(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x30(r3)
    stfs f2, 0x34(r3)
    stfs f3, 0x38(r3)
    stfs f4, 0x3c(r3)
    blr
}

asm void fn_80007668(...) {
    nofralloc
    lwz r4, lbl_80367140(r0)
    lbz r0, 0x0(r3)
    lwz r4, 0xc(r4)
    lbz r5, 0x1(r3)
    lwz r6, 0x4(r4)
    lbz r4, 0x2(r3)
    stb r0, 0xc(r6)
    lbz r0, 0x3(r3)
    stb r5, 0xd(r6)
    stb r4, 0xe(r6)
    stb r0, 0xf(r6)
    blr
}