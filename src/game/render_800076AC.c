/* game/render_800076AC.s whole-unit conversion (FIED-22 wave-85 lane Q322,
   COORDINATION row FIED-22-Q322; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2287/2334/2338 exemplars; render_80007370.c and
   render_80009C00.c sibling precedents on the same externs - also sliced
   from the original render_80007370.s lineage).
   10 fns, 107 instructions, 0 labels, .text 0x800076AC-0x80007858 (428B).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, blr included - the scheduler never
   runs over asm-function bodies, so scheduling/register-allocation products
   match by construction. Dance census clean: 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals; the 8 fadds sites
   transcribe verbatim as register ops (standing order 22 dissolved per
   LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain; no .s band carved).
   The 15 sda21 references over 3 labels go named-external width-typed
   scalars with @sda21 dropped and (r0) kept (Q55/Q56 correction; recipe
   83c9b199 precedent): lbl_80367140 x11 (.sbss data:4byte) is int for its
   11 lwz reads and needs no definition (row 2176 rule); lbl_80368B94 x2 /
   lbl_80368B98 x2 (.sdata2 data:float, defined in data_80368B68.c) are
   float for the 4 lfs reads (render_80009C00.c precedent on the same
   words). This TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 44 stfs + 4 stb store sites stay scalar-typed
   by width. Zero bl sites, zero branch sites, zero .L labels, zero
   lis@ha/addi@l pairs, zero li-immediate-on-label sites, zero
   crset/crclr/mtctr/bctrl/stmw/lmw/lwzu/psq/addic sites, and zero
   48 00 00 04 scheduler fillers, so the row 2334/2338 -O4 peephole class
   cannot engage; default flags. Label census scanned every operand
   identifier (Q5 lesson): vocabulary is only fn_/lbl_ names plus
   register/immediate names, no .L_ or __files-form or libc/GX/OS/CARD
   externs. */

extern int lbl_80367140;
extern float lbl_80368B94;
extern float lbl_80368B98;

asm void fn_800076AC(...) {
    nofralloc
    lwz r7, lbl_80367140(r0)
    lwz r7, 0xc(r7)
    lwz r7, 0x4(r7)
    stb r3, 0xc(r7)
    stb r4, 0xd(r7)
    stb r5, 0xe(r7)
    stb r6, 0xf(r7)
    blr
}

asm void fn_800076CC(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x1c(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x1c(r3)
    stfs f1, 0x2c(r3)
    blr
}

asm void fn_800076EC(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x18(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x18(r3)
    stfs f1, 0x28(r3)
    blr
}

asm void fn_8000770C(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f10, f1, f5
    fadds f9, f2, f6
    lfs f8, lbl_80368B98(r0)
    lwz r3, 0xc(r3)
    fadds f5, f3, f5
    lfs f7, lbl_80368B94(r0)
    lwz r3, 0x4(r3)
    fadds f0, f4, f6
    stfs f1, 0x10(r3)
    stfs f10, 0x20(r3)
    stfs f2, 0x14(r3)
    stfs f9, 0x24(r3)
    stfs f8, 0x1c(r3)
    stfs f8, 0x18(r3)
    stfs f7, 0x2c(r3)
    stfs f7, 0x28(r3)
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f3, 0x18(r3)
    stfs f4, 0x1c(r3)
    stfs f5, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

asm void fn_80007770(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x18(r3)
    stfs f2, 0x1c(r3)
    stfs f3, 0x28(r3)
    stfs f4, 0x2c(r3)
    blr
}

asm void fn_80007790(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f2, 0x14(r3)
    stfs f3, 0x20(r3)
    stfs f4, 0x24(r3)
    blr
}

asm void fn_800077B0(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f3, f1, f3
    fadds f0, f2, f4
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x18(r3)
    stfs f2, 0x1c(r3)
    stfs f3, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

asm void fn_800077D8(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f5, f1, f3
    fadds f4, f2, f4
    lfs f3, lbl_80368B98(r0)
    lwz r3, 0xc(r3)
    lfs f0, lbl_80368B94(r0)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f5, 0x20(r3)
    stfs f2, 0x14(r3)
    stfs f4, 0x24(r3)
    stfs f3, 0x1c(r3)
    stfs f3, 0x18(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x28(r3)
    blr
}

asm void fn_80007818(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x20(r3)
    stfs f2, 0x24(r3)
    stfs f3, 0x28(r3)
    stfs f4, 0x2c(r3)
    blr
}

asm void fn_80007838(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f2, 0x14(r3)
    stfs f3, 0x18(r3)
    stfs f4, 0x1c(r3)
    blr
}