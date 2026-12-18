/* game/render_8000A284.s whole-unit conversion (FIED-22 wave-86 lane Q329,
   COORDINATION row FIED-22-Q329; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2287/2334/2338 exemplars; render_800076AC.c and
   render_8000A420.c sibling precedents on the same externs - also sliced
   from the original render_80007370.s lineage).
   6 fns, 101 instructions, 3 .L_ labels, .text 0x8000A284-0x8000A418 (404B).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, blr included - the scheduler never
   runs over asm-function bodies, so scheduling/register-allocation products
   match by construction. Dance census clean: 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals; the lfs/stfs sites
   transcribe verbatim as register ops (standing order 22 dissolved per
   LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain; no .s band carved).
   The 19 sda21 references over 6 labels go named-external width-typed
   scalars with @sda21 dropped and (r0) kept (Q55/Q56 correction; recipe
   83c9b199 precedent): lbl_80367140 x15 (.sbss data:4byte) is int for its
   14 lwz reads and 1 stw write and needs no definition (row 2176 rule);
   lbl_80366DA0 x1 lwz (.sdata data:4byte) int; lbl_80368B94 x1 /
   lbl_80368B98 x1 / lbl_80368BB8 x1 lfs (.sdata2 data:float, defined in
   data_80368B68.c) float (render_800076AC.c precedent on the same words).
   This TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 2 lis@ha/addi@l pairs read extern unsigned char
   lbl_80267C70[] (.rodata 0x40) and lbl_802A66D8[] (.bss 0x7000
   data:4byte; rows 2185/2198, render_80007898_band.c / render_8000A420.c
   precedents). The 2 mtctr/bctrl vtable call sites transcribe free
   (row 2236). The stmw/lmw pair transcribes per autoproc precedent. The
   1 bl site over fn_800C4638 goes extern void decl (gutil_8005C7C8.c
   precedent). The lis r3, 0x1 numeric-immediate site transcribes verbatim
   (monster_8018DB10.c precedent); the li r5, 0x0 / li r0, 0xff sites too.
   All 3 .L_ branch labels spell L+last-5-hex. Zero crset/crclr, zero
   lwzu/psq/addic, zero li-immediate-on-label sites, zero 48 00 00 04
   scheduler fillers, so the row 2334/2338 -O4 peephole class cannot
   engage; default flags. Label census scanned every operand identifier
   (Q5 lesson): vocabulary is only fn_/lbl_ names plus the .L_ labels, no
   __files-form or libc/GX/OS/CARD externs. */

extern void fn_800C4638(...);

extern int lbl_80367140;
extern int lbl_80366DA0;
extern float lbl_80368B94;
extern float lbl_80368B98;
extern float lbl_80368BB8;
extern unsigned char lbl_80267C70[];
extern unsigned char lbl_802A66D8[];

asm void fn_8000A284(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    stfs f1, 0x98(r3)
    lwz r3, lbl_80367140(r0)
    stfs f2, 0x94(r3)
    lwz r3, lbl_80367140(r0)
    stfs f3, 0xa0(r3)
    lwz r3, lbl_80367140(r0)
    stfs f4, 0x9c(r3)
    blr
}

asm void fn_8000A2A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bne L0A2C8
    lis r3, 0x1
    subi r3, r3, 0x20
    L0A2C8:
    lwz r12, lbl_80366DA0(r0)
    clrrwi r31, r3, 3
    mr r3, r31
    mtctr r12
    bctrl
    stw r3, lbl_80367140(r0)
    li r4, 0x0
    lfs f2, lbl_80368B94(r0)
    li r0, 0xff
    stw r3, 0x0(r3)
    lfs f1, lbl_80368BB8(r0)
    lwz r3, lbl_80367140(r0)
    lfs f0, lbl_80368B98(r0)
    stw r31, 0x4(r3)
    lwz r3, lbl_80367140(r0)
    stfs f2, 0x98(r3)
    lwz r3, lbl_80367140(r0)
    stfs f1, 0x94(r3)
    lwz r3, lbl_80367140(r0)
    stfs f1, 0xa0(r3)
    lwz r3, lbl_80367140(r0)
    stfs f0, 0x9c(r3)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x10(r3)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x14(r3)
    lwz r3, lbl_80367140(r0)
    sth r4, 0x20(r3)
    lwz r3, lbl_80367140(r0)
    stb r0, 0xa9(r3)
    lwz r3, lbl_80367140(r0)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000A358(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80267C70@ha
    li r5, 0x0
    addi r4, r4, lbl_80267C70@l
    stw r0, 0x14(r1)
    addi r4, r4, 0x3a
    bl fn_800C4638
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8000A388(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802A66D8@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802A66D8@l
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    li r30, 0x0
    mr r31, r0
    L0A3B4:
    lwz r0, 0x0(r31)
    cmplw r0, r27
    bne L0A3D4
    mr r12, r28
    mr r3, r31
    mr r4, r29
    mtctr r12
    bctrl
    L0A3D4:
    addi r30, r30, 0x1
    addi r31, r31, 0x70
    cmpwi r30, 0x100
    blt L0A3B4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8000A3F8(...) {
    nofralloc
    lbz r4, 0x2e(r3)
    subi r0, r4, 0x1
    stb r0, 0x2e(r3)
    blr
}

asm void fn_8000A408(...) {
    nofralloc
    lbz r4, 0x2e(r3)
    addi r0, r4, 0x1
    stb r0, 0x2e(r3)
    blr
}