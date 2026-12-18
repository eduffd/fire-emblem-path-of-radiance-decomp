/* game/monster_800E8714.s whole-unit conversion (FIED-22-Q341 lane).
   The 1 fn is a nofralloc register-asm function (ptmf.c row-199
   recipe; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products
   match by construction. Census: 1 fn (fn_800E8714 0x174), 93 insns,
   .text 0x800E8714-0x800E8888 372B, sliced from game/monster_800E7FB4.s
   per the .s header. The unit is dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing
   order 22 dissolved per the lane context (Q4/Q8/Q48-Q76 precedent
   chain), not engaged. Row 1697 FIED-5 lane A near-miss (372B
   size-exact at 16 raw word diffs after 8 variants) is bypassed by
   whole-unit register-asm transcription (no mask/scheduling
   inference). The 1 sda21 lfs read (lbl_80369F70, .sdata2 data:float)
   spells extern float in the plain (r0) form (row 2287 recipe;
   8007B1C4_band.c precedent). The 1 lis@ha/addi@l pair
   (lbl_802723E8, .rodata 0x88) reads extern unsigned char[] verbatim
   (rows 2185/2198). The 1 mtctr/bctrl vtable call site transcribes
   free (row 2236). 5 bl sites / 4 targets (fn_800C9ABC, fn_800E7FB4,
   fn_800C9A60, fn_800E3040 x2) read extern void decls. The 3 labels
   .L_800E875C/.L_800E8828/.L_800E8868 spell L875C/L8828/L8868
   (label census: only fn_/lbl_/.L_ names, Q5 lesson). Zero stmw/lmw,
   zero crclr/crset, zero lwzu/psq/addic sites (row-2788/Q283 wall
   check clean), zero 48 00 00 04 scheduler fillers (rows 2334/2338
   not fired; default flags, no -opt level=0). The TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. */

extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800E3040(...);
extern void fn_800E7FB4(...);
extern unsigned char lbl_802723E8[];
extern float lbl_80369F70;

asm void fn_800E8714(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r5, 0x0
    li r10, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x0
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lbz r0, 0x71(r3)
    cmplwi r0, 0x0
    beq L875C
    li r31, 0x1
    li r10, 0x2
    li r5, 0x2
    L875C:
    mr r3, r29
    lwz r4, 0x68(r29)
    lwz r12, 0x40(r29)
    addi r6, r29, 0xac
    lwz r0, 0x6c(r29)
    add r4, r4, r5
    lwz r9, 0x48(r29)
    li r7, 0x1
    lwz r8, 0x4c(r29)
    add r5, r0, r10
    lwz r12, 0x20(r12)
    add r4, r9, r4
    add r5, r8, r5
    lfs f1, lbl_80369F70(r0)
    li r8, 0xff
    mtctr r12
    bctrl
    lis r3, lbl_802723E8@ha
    lwz r28, 0x0(r29)
    addi r4, r3, lbl_802723E8@l
    addi r5, r1, 0x20
    addi r3, r1, 0x24
    bl fn_800C9ABC
    mr r3, r28
    addi r4, r1, 0x24
    bl fn_800E7FB4
    mr r0, r3
    addi r3, r1, 0x24
    mr r28, r0
    li r4, -0x1
    bl fn_800C9A60
    lbz r0, 0x9c(r29)
    cmplwi r0, 0x0
    beq L8828
    li r6, 0x0
    li r0, 0xff
    stw r6, 0x8(r1)
    mr r3, r28
    mr r4, r30
    mr r5, r31
    stw r0, 0xc(r1)
    stw r0, 0x10(r1)
    stw r0, 0x14(r1)
    stw r6, 0x18(r1)
    lwz r6, 0x48(r29)
    lwz r7, 0x4c(r29)
    lwz r8, 0x44(r29)
    lwz r9, 0x60(r29)
    lwz r10, 0x64(r29)
    bl fn_800E3040
    b L8868
    L8828:
    li r6, 0xff
    li r0, 0x0
    stw r6, 0x8(r1)
    mr r3, r28
    mr r4, r30
    mr r5, r31
    stw r6, 0xc(r1)
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x18(r1)
    lwz r6, 0x48(r29)
    lwz r7, 0x4c(r29)
    lwz r8, 0x44(r29)
    lwz r9, 0x60(r29)
    lwz r10, 0x64(r29)
    bl fn_800E3040
    L8868:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}