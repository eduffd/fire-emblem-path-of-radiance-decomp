/* game/monster_800B7A80.s whole-unit conversion (FIED-22-Q332 lane).
   The fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included -
   the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   Census: 1 fn (fn_800B7A80 0x184), 8 .L_ branch labels, .text
   0x800B7A80-0x800B7C04 388B. The unit is dance-free (0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals);
   standing order 22 dissolved per the lane context (Q4/Q8/
   Q48-Q76 precedent chain), not engaged. The 4 lbl_8032FF08
   lis@ha/addi@l pairs keep their relocs verbatim on the array
   extern (map_8002D46C.c / monster_800B7C4C.c lbl_8032FF08
   precedent; symbols.txt data:4byte -> unsigned char). The 4
   mtctr/bctrl indirect-call sites transcribe verbatim (row 2280
   precedent). The 7 bl sites over 5 distinct externs go extern
   void decls. Zero sda21 reads, zero stmw/lmw, zero crclr/crset,
   zero lwzu/psq/addic sites (row-2788 wall check clean), zero
   48 00 00 04 scheduler fillers (rows 2334/2338 not fired;
   default flags, no -opt level=0). All 8 .L_ branch labels spell
   L + last-5-hex (L7AD0..L7BE8, collision-free: single
   0x800B____ window). */

extern void fn_801457B4(...);
extern void fn_80146AF0(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_80148980(...);

extern unsigned char lbl_8032FF08[];
asm void fn_800B7A80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_801457B4
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r30, r3, lbl_8032FF08@l
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L7AD0
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7AD0
    li r31, 0x1
    L7AD0:
    clrlwi. r0, r31, 24
    beq L7AE4
    mr r3, r30
    li r4, 0xc8
    bl fn_801487D0
    L7AE4:
    bl fn_80146AF0
    mr r3, r30
    li r4, 0x64
    li r5, 0xc8
    bl fn_8014876C
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0x3c(r3)
    addi r30, r3, 0x30
    clrlwi. r0, r0, 31
    beq L7B34
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7B34
    li r31, 0x1
    L7B34:
    clrlwi. r0, r31, 24
    beq L7B48
    mr r3, r30
    li r4, 0xc8
    bl fn_80148980
    L7B48:
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0x6c(r3)
    addi r30, r3, 0x60
    clrlwi. r0, r0, 31
    beq L7B84
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7B84
    li r31, 0x1
    L7B84:
    clrlwi. r0, r31, 24
    beq L7B98
    mr r3, r30
    li r4, 0xc8
    bl fn_80148980
    L7B98:
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0x9c(r3)
    addi r30, r3, 0x90
    clrlwi. r0, r0, 31
    beq L7BD4
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7BD4
    li r31, 0x1
    L7BD4:
    clrlwi. r0, r31, 24
    beq L7BE8
    mr r3, r30
    li r4, 0xc8
    bl fn_80148980
    L7BE8:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}