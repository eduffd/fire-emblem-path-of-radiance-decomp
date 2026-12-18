/* game/monster_800B47F0.s whole-unit conversion (FIED-22 wave 82 lane Q311).
   1 fn fn_800B47F0 (0x1D8), 472B, 118 insns, 4 .L_ labels, .text
   0x800B47F0-0x800B49C8 (sliced from game/monster_800AD24C.s per the .s
   header; the sibling slice fn_800B49C8 is a separate TU; splits.txt +
   configure.py rename .s->.c, one TU, range untouched). Whole-unit
   nofralloc register-asm transcription verbatim in written DOL order,
   prologue included (recipe 83c9b199; rows 2175/2185/2186/2195/2198
   exemplars), so the scheduler never runs over asm-function bodies.
   Dance census clean (standing order 22 dissolved per the lane brief,
   Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals - dance-free, every instruction
   transcribed verbatim as a register op. Zero sda21 reads, zero
   crclr/crset, zero mtctr/bctrl, zero lwzu/psq/addic/float, zero
   scheduler fillers (48 00 00 04 absent; rows 2334/2338 peephole wall
   not fired, default flags, no -opt level=0). Zero addic. reloc sites
   (row 2788/Q283 wall check clean). The 3 lis@ha/addi@l pairs: the
   lbl_80312BD0 pair (.bss size:0x450) keeps its relocs verbatim on an
   unsigned char array extern (rows 2185/2198); the fn-address pairs
   fn_800B33FC x1 / fn_800B2DE4 x1 read extern void decls (Q244/Q246
   precedent; Q306 monster_800E88A8.c same shape). The 5 bl sites over
   3 out-of-unit targets (fn_80258D74 x2, fn_80258D94 x2, OSYieldThread
   x1) go extern void decls (OS-family unprototyped). The stmw
   r27, 0xc(r1) prologue has no matching lmw in this fn (restore
   sequence is per-DOL) and transcribes exactly as listed; the fn is an
   OSYieldThread loop ending in b LB4814 - no epilogue/blr in the DOL,
   transcribed exactly. Row 884 wave-7 honest negative (8 naive-C
   variants, decode complete) is bypassed by this whole-unit mechanism.
   All 4 .L_ labels defined in-unit -> L+last-5-hex.
*/
extern void fn_800B2DE4(...);
extern void fn_800B33FC(...);
extern void fn_80258D74(...);
extern void fn_80258D94(...);
extern void OSYieldThread(...);

extern unsigned char lbl_80312BD0[];

asm void fn_800B47F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80312BD0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    addi r31, r3, lbl_80312BD0@l
    addi r30, r31, 0x4768
    addi r28, r31, 0x6e48
    addi r29, r31, 0x6e98
    LB4814:
    lwz r3, 0x6e48(r31)
    cmpwi r3, 0x0
    beq LB4870
    lwz r0, 0x444(r30)
    subi r3, r3, 0x1
    clrlwi r27, r3, 24
    cmplwi r0, 0x0
    bne LB484C
    lwz r0, 0x448(r30)
    lis r3, fn_800B33FC@ha
    addi r3, r3, fn_800B33FC@l
    lis r4, 0x2
    stw r0, 0x444(r30)
    bl fn_80258D74
    LB484C:
    lwz r3, 0x24(r30)
    mr r4, r27
    lwz r6, 0x44(r30)
    li r5, 0x0
    lwz r7, 0x4(r30)
    bl fn_80258D94
    lwz r3, 0xc4(r30)
    addi r0, r3, 0x1
    stw r0, 0xc4(r30)
    LB4870:
    addi r5, r31, 0x6e48
    lwz r27, 0x6e98(r31)
    lwz r4, 0x4(r5)
    li r0, 0xf
    cmpwi r27, 0x0
    li r3, 0x0
    stw r4, 0x0(r5)
    slwi r0, r0, 2
    lwz r4, 0x8(r5)
    stw r4, 0x4(r5)
    lwz r4, 0xc(r5)
    stw r4, 0x8(r5)
    lwz r4, 0x10(r5)
    stw r4, 0xc(r5)
    lwz r4, 0x14(r5)
    stw r4, 0x10(r5)
    lwz r4, 0x18(r5)
    stw r4, 0x14(r5)
    lwz r4, 0x1c(r5)
    stw r4, 0x18(r5)
    lwz r4, 0x20(r5)
    stw r4, 0x1c(r5)
    lwz r4, 0x24(r5)
    stw r4, 0x20(r5)
    lwz r4, 0x28(r5)
    stw r4, 0x24(r5)
    lwz r4, 0x2c(r5)
    stw r4, 0x28(r5)
    lwz r4, 0x30(r5)
    stw r4, 0x2c(r5)
    lwz r4, 0x34(r5)
    stw r4, 0x30(r5)
    lwz r4, 0x38(r5)
    stw r4, 0x34(r5)
    lwz r4, 0x3c(r5)
    stw r4, 0x38(r5)
    stwx r3, r28, r0
    beq LB4934
    lis r3, fn_800B2DE4@ha
    lis r4, 0x2
    addi r3, r3, fn_800B2DE4@l
    bl fn_80258D74
    subi r0, r27, 0x1
    lwz r3, 0x28(r30)
    lwz r6, 0x48(r30)
    clrlwi r4, r0, 24
    lwz r7, 0x8(r30)
    li r5, 0x0
    bl fn_80258D94
    LB4934:
    addi r5, r31, 0x6e98
    li r0, 0xf
    lwz r4, 0x4(r5)
    slwi r0, r0, 2
    li r3, 0x0
    stw r4, 0x0(r5)
    lwz r4, 0x8(r5)
    stw r4, 0x4(r5)
    lwz r4, 0xc(r5)
    stw r4, 0x8(r5)
    lwz r4, 0x10(r5)
    stw r4, 0xc(r5)
    lwz r4, 0x14(r5)
    stw r4, 0x10(r5)
    lwz r4, 0x18(r5)
    stw r4, 0x14(r5)
    lwz r4, 0x1c(r5)
    stw r4, 0x18(r5)
    lwz r4, 0x20(r5)
    stw r4, 0x1c(r5)
    lwz r4, 0x24(r5)
    stw r4, 0x20(r5)
    lwz r4, 0x28(r5)
    stw r4, 0x24(r5)
    lwz r4, 0x2c(r5)
    stw r4, 0x28(r5)
    lwz r4, 0x30(r5)
    stw r4, 0x2c(r5)
    lwz r4, 0x34(r5)
    stw r4, 0x30(r5)
    lwz r4, 0x38(r5)
    stw r4, 0x34(r5)
    lwz r4, 0x3c(r5)
    stw r4, 0x38(r5)
    stwx r3, r29, r0
    bl OSYieldThread
    b LB4814
}