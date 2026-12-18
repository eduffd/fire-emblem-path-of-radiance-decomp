/* game/fn_80127700.s whole-unit conversion (wave-80 lane FIED-22-Q303).
   The unit is one nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. The row-2017
   jumptable-switch wall dissolves by verbatim transcription: the
   jumptable_802906A4 lis@ha/addi@l pair reads extern char
   jumptable_802906A4[] (Q240/Q248/Q281 precedent) and the
   lwzx/mtctr/bctr dispatch transcribes free. Dance census clean (0 fsubs,
   no xoris 0x8000 / lis 0x4330 / lfd): the 17 sda21 sites over the
   tree-owned .sbss data:4byte ints spell named-external width-typed
   scalars - lbl_80367110 (1 lwz + 2 stw) and lbl_80367240 (14 lwz) in
   plain (r0) form (rows 2175/2176; debug_800A46E0.c stw precedent) - so
   this TU emits no .sdata2 of its own. The lone bl site fn_8000C188 reads
   an extern void decl. Zero scheduler fillers: default flags, no -opt
   level=0. Zero addic. reloc sites (row 2788/Q283 wall clean).
*/

extern void fn_8000C188(...);

extern char jumptable_802906A4[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_80127700(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    lwz r4, lbl_80367110(r0)
    ori r4, r4, 0x20
    stw r4, lbl_80367110(r0)
    rlwinm r4, r4, 0, 25, 23
    stw r4, lbl_80367110(r0)
    lbz r4, 0x39(r3)
    subi r4, r4, 0x1
    stb r4, 0x39(r3)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x8(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0xc(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x10(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x2(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x3(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x5(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x6(r4)
    lwz r4, lbl_80367240(r0)
    lwz r4, 0x0(r4)
    stb r0, 0x7(r4)
    lbz r4, 0x39(r3)
    cmplwi r4, 0x0
    bne L1278DC
    lis r4, jumptable_802906A4@ha
    addi r5, r4, jumptable_802906A4@l
    L1277AC:
    lwz r6, 0x30(r3)
    addi r4, r6, 0x1
    stw r4, 0x30(r3)
    lbz r4, 0x0(r6)
    extsb r4, r4
    cmplwi r4, 0x5f
    bgt L12789C
    slwi r4, r4, 2
    lwzx r4, r5, r4
    mtctr r4
    bctr
    lis r4, 0x500
    addi r0, r4, 0x5
    b L12789C
    lis r4, 0x400
    addi r0, r4, 0x4
    b L12789C
    lis r4, 0x600
    addi r0, r4, 0x6
    b L12789C
    lis r4, 0x100
    addi r0, r4, 0x1
    b L12789C
    lis r4, 0x200
    addi r0, r4, 0x2
    b L12789C
    lis r4, 0x900
    addi r0, r4, 0x9
    b L12789C
    lis r4, 0x800
    addi r0, r4, 0x8
    b L12789C
    lis r4, 0xa00
    addi r0, r4, 0xa
    b L12789C
    li r0, 0x100
    b L12789C
    li r0, 0x200
    b L12789C
    li r0, 0x400
    b L12789C
    li r0, 0x800
    b L12789C
    li r0, 0x10
    b L12789C
    li r0, 0x40
    b L12789C
    li r0, 0x20
    b L12789C
    li r0, 0x1000
    b L12789C
    lbz r4, 0x38(r3)
    clrlslwi r4, r4, 25, 1
    stb r4, 0x38(r3)
    b L1277AC
    lbz r4, 0x38(r3)
    srawi r4, r4, 1
    stb r4, 0x38(r3)
    b L1277AC
    li r0, 0xf
    L12789C:
    lbz r4, 0x38(r3)
    li r5, 0x0
    stb r4, 0x39(r3)
    lwz r4, lbl_80367240(r0)
    stw r5, 0x8(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x4(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0xc(r4)
    lwz r4, lbl_80367240(r0)
    stw r0, 0x10(r4)
    lwz r4, 0x30(r3)
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L1278DC
    bl fn_8000C188
    L1278DC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}