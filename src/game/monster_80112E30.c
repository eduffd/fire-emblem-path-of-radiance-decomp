/* game/monster_80112E30.s whole-unit conversion (wave-98 lane FIED-22-Q377).
   One nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198/2236 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Dance census clean
   (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias): every
   instruction is a register op, standing order 22 dissolves per the lane
   brief (Q4/Q8/Q48-Q76 chain) and no .s band is carved. The 3 sda21 lfs
   reads (lbl_8036A184 x2, lbl_8036A1A8 x1; .sdata2 0x4 data:float anchors
   defined in game/data_8036A180.c) strip @sda21 and spell named-external
   plain (r0) over extern float (strtold.c row-2287 recipe;
   monster_801137AC_body.c same-anchor precedent), so this TU emits no
   .sdata2 of its own. The 2 mtctr/bctrl vtable call sites transcribe free
   (row 2236). The 1 bl site reads extern void fn_802032CC. The cror
   eq, gt, eq site spells verbatim (monster_80085360.c precedent). All 3
   .L_ labels are in-unit and spell L+last-5-hex (L2E5C, L2F04, L2F24),
   collision-free. Label census scanned every operand identifier (Q5
   lesson): vocabulary is only fn_/lbl_/.L_, no __files-form or jumptable
   externs. Zero lis@ha/addi@l pairs, zero stmw/lmw, zero crset/crclr, zero
   lwzu/psq, zero addic. reloc sites (row 2788/Q283 wall clean), zero
   scheduler fillers - the row-2334/2338 mwcc -O4 peephole filler-drop risk
   is absent, default flags, no extra_cflags. splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_802032CC(...);

extern float lbl_8036A184;
extern float lbl_8036A1A8;

asm void fn_80112E30(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    lwz r31, 0x118(r3)
    cmplwi r31, 0x0
    bne L2E5C
    lfs f1, lbl_8036A184(r0)
    b L2F04
    L2E5C:
    lwz r12, 0x40(r30)
    mr r4, r30
    lfs f0, lbl_8036A184(r0)
    addi r3, r1, 0x38
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x10(r1)
    stfs f0, 0xc(r1)
    stfs f0, 0x8(r1)
    stfs f0, 0x1c(r1)
    stfs f0, 0x18(r1)
    stfs f0, 0x14(r1)
    mtctr r12
    bctrl
    lfs f2, 0x38(r1)
    mr r4, r31
    lfs f1, 0x3c(r1)
    addi r3, r1, 0x44
    lfs f0, 0x40(r1)
    li r5, 0x0
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    lwz r12, 0x40(r31)
    stfs f2, 0x8(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0xc(r1)
    stfs f0, 0x10(r1)
    mtctr r12
    bctrl
    lfs f2, 0x44(r1)
    addi r3, r1, 0x20
    lfs f1, 0x48(r1)
    addi r4, r1, 0x2c
    lfs f0, 0x4c(r1)
    stfs f2, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f0, 0x1c(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    bl fn_802032CC
    L2F04:
    lfs f2, lbl_8036A1A8(r0)
    lfs f0, 0x128(r30)
    fadds f0, f2, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L2F24
    li r0, 0x0
    stb r0, 0x1a4(r30)
    L2F24:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}