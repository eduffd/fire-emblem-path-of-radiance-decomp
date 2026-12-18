/* game/monster_800D758C.s whole-unit conversion (FIED-22 wave-76 lane Q287,
   COORDINATION row FIED-22-Q287).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. 4 fns,
   .text 0x800D758C-0x800D77B0 548B / 137 instrs (sliced from
   game/monster_800C40F4.s; the head fn_800D7588.c and tail fn_800D77B0.c
   slices live in their own TUs). The unit is dance-free per census (0
   xoris 0x8000 / 0 lis 0x4330 stack-packs / 0 fsubs), so no dance sites
   exist to dissolve and standing order 22 does not engage. The 2
   lis@ha/addi@l pairs (lbl_8028DDC8 .data 0x10, lbl_80271010 .rodata 0x28)
   read extern unsigned char arrays (rows 2185/2198); the 8 bl sites go 8
   extern void decls (every target out-of-unit). The 3 mtctr sites are 2
   bctrl vtable calls plus 1 counted bdnz loop counter, transcribing free
   (row 2236 precedent). The stmw r27/lmw r27 save-restore pair keeps the
   natural prologue/epilogue order the DOL carries (autoproc precedent).
   Zero sda21, zero crclr/crset, zero lwzu/psq/addic sites and zero
   addic.-with-label relocs (Q283 wall check clean); no b-to-next
   scheduler fillers (48 00 00 04) in the census, so default flags apply
   (no -opt level=0; gutil_800618E4.c / monster_802016EC row-2338 wall does
   not apply). The lone .L_ label (0x800D76F8) becomes local label LD76F8
   (last-5-hex). This TU emits no .sdata2/.sdata of its own, shifts no pool
   and needs no home grant.
*/

extern void fn_800C93EC(...);
extern void fn_800C9A60(...);
extern void fn_800C9B6C(...);
extern void fn_800DF664(...);
extern void fn_800DF670(...);
extern void fn_800DF6A8(...);
extern void fn_800E4454(...);
extern void fn_800E8154(...);
extern unsigned char lbl_80271010[];
extern unsigned char lbl_8028DDC8[];

asm void fn_800D758C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x10(r3)
    bl fn_800DF664
    li r0, 0x0
    stb r0, 0x420(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D75C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x10(r3)
    bl fn_800DF670
    li r0, 0x1
    stb r0, 0x420(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D75FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_800C9B6C
    lwz r3, 0x10(r31)
    addi r4, r1, 0x8
    bl fn_800E4454
    mr r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800D764C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r9, lbl_8028DDC8@ha
    stw r0, 0x24(r1)
    addi r0, r9, lbl_8028DDC8@l
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    mr r29, r5
    mr r30, r6
    mr r31, r8
    mr r4, r7
    stw r0, 0xc(r3)
    mr r3, r28
    bl fn_800E8154
    mr r3, r31
    bl fn_800C93EC
    lwz r12, 0x10(r28)
    lis r4, lbl_80271010@ha
    mr r5, r3
    mr r3, r28
    lwz r12, 0x10(r12)
    addi r4, r4, lbl_80271010@l
    mtctr r12
    bctrl
    stw r3, 0x10(r27)
    mr r4, r29
    mr r5, r30
    lwz r3, 0x10(r27)
    lwz r12, 0x40(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    li r0, 0x0
    stw r0, 0x4(r27)
    stw r0, 0x0(r27)
    lwz r3, 0x10(r27)
    bl fn_800DF6A8
    li r0, 0x8
    mr r4, r27
    stb r3, 0x420(r27)
    li r3, 0x0
    mtctr r0
    LD76F8:
    li r0, 0x0
    stw r0, 0x14(r4)
    stw r0, 0x18(r4)
    stw r0, 0x1c(r4)
    stw r0, 0x20(r4)
    stw r0, 0x24(r4)
    stw r0, 0x28(r4)
    stw r0, 0x2c(r4)
    stw r0, 0x30(r4)
    stw r0, 0x34(r4)
    stw r0, 0x38(r4)
    stw r0, 0x3c(r4)
    stw r0, 0x40(r4)
    stw r0, 0x44(r4)
    stw r0, 0x48(r4)
    stw r0, 0x4c(r4)
    stw r0, 0x50(r4)
    stw r0, 0x54(r4)
    addi r3, r3, 0x1
    stw r0, 0x58(r4)
    stw r0, 0x5c(r4)
    stw r0, 0x60(r4)
    stw r0, 0x64(r4)
    stw r0, 0x68(r4)
    stw r0, 0x6c(r4)
    stw r0, 0x70(r4)
    stw r0, 0x74(r4)
    stw r0, 0x78(r4)
    stw r0, 0x7c(r4)
    stw r0, 0x80(r4)
    stw r0, 0x84(r4)
    stw r0, 0x88(r4)
    stw r0, 0x8c(r4)
    stw r0, 0x90(r4)
    addi r4, r4, 0x80
    bdnz LD76F8
    stw r0, 0x414(r27)
    mr r3, r27
    stw r0, 0x418(r27)
    stw r0, 0x41c(r27)
    stb r0, 0x8(r27)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}