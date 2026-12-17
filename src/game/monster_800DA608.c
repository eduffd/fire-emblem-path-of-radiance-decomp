/* game/monster_800DA608.s whole-unit conversion (FIED-22 wave 56 lane Q207,
   COORDINATION row FIED-22-Q207; recipe 83c9b199; rows 2175/2185/2186/
   2195/2198/2287/2334/2338 exemplars).
   3 fns (fn_800DA608 320B, fn_800DA748 332B, fn_800DA894 420B), 268 instructions, 5 labels, .text 0x800DA608-0x800DAA38
   (1,072B; sliced from game/monster_800C40F4.s). Each fn is a nofralloc
   register-asm function transcribed verbatim from the DOL slice in written
   DOL order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match by
   construction. Dance census clean: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd/stfd, 0 fctiwz/psq, no jumptables (standing order 22
   dissolved per LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain; no .s
   band carved). The 5 sda21 reads (4 lwz lbl_803678B8 + 1 lfs
   lbl_80369E34) drop @sda21 and spell named-external width-typed scalars
   from symbols.txt (rows 2175/2176/2287; Q55/Q56 correction;
   monster_800DAB50.c lane Q179 sibling precedent on lbl_803678B8,
   monster_800D7D04.c on the identical lfs lbl_80369E34 site), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 14 lis@ha/addi@l pairs over lbl_802711B0 (.rodata object 0xB9) and
   lbl_8028DE60 (.data object 0x10, defined game/data_8028D40C.s) keep
   their relocs verbatim on the unsigned char[] externs (rows 2185/2198).
   The 3 mtctr/bctrl vtable call sites transcribe free (row 2236
   precedent). The 32 bl sites over 14 distinct targets (13 fn_ + libc
   strlen) read extern void decls. The 1 lfs + 6 stfs float sites and 2
   extsb. sites are register ops verbatim; zero lwzu, zero crset/crclr,
   zero li-immediate-on-label sites (the la rule does not fire), zero
   bare-b scheduler fillers (48 00 00 04 count 0), so the row 2334/2338
   -O4 peephole class cannot engage; default flags. All 5 .L_ branch
   labels are in-unit and spell L + last-5-hex (LDA6F4..LDA9DC,
   collision-free across landed TUs). Label census scanned every operand
   identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_ plus
   register/immediate names, no __files-form externs; the .file directive
   drops with the asm. */

extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800D8E14(...);
extern void fn_800E5044(...);
extern void fn_80151D50(...);
extern void fn_80165C84(...);
extern void strlen(...);
extern unsigned char lbl_802711B0[];
extern unsigned char lbl_8028DE60[];
extern int lbl_803678B8;
extern float lbl_80369E34;

asm void fn_800DA608(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x74(r1)
    mulli r0, r3, 0xc
    addi r3, r1, 0xc
    stw r31, 0x6c(r1)
    li r6, -0x1
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    stw r4, 0x10(r1)
    lwz r30, lbl_803678B8(r0)
    stw r4, 0xc(r1)
    stw r4, 0x14(r1)
    stw r4, 0x10(r1)
    lwz r4, 0x6c(r30)
    add r4, r4, r0
    bl fn_800C9758
    li r29, 0x0
    li r3, 0xc8
    bl fn_800C42D8
    mr. r31, r3
    beq LDA6F4
    lfs f0, lbl_80369E34(r0)
    lis r3, lbl_802711B0@ha
    addi r4, r3, lbl_802711B0@l
    addi r3, r1, 0x48
    stfs f0, 0x2c(r1)
    addi r4, r4, 0x17f
    addi r5, r1, 0x8
    stfs f0, 0x28(r1)
    lwz r8, 0x2c(r1)
    stfs f0, 0x24(r1)
    lwz r9, 0x28(r1)
    stfs f0, 0x44(r1)
    lwz r10, 0x24(r1)
    stfs f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stfs f0, 0x3c(r1)
    lwz r6, 0x40(r1)
    lwz r7, 0x3c(r1)
    stw r10, 0x18(r1)
    stw r9, 0x1c(r1)
    stw r8, 0x20(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r0, 0x38(r1)
    bl fn_800C9ABC
    lwz r4, 0x4(r30)
    mr r3, r31
    addi r5, r1, 0x48
    addi r6, r1, 0xc
    addi r7, r1, 0x30
    addi r8, r1, 0x18
    li r29, 0x1
    li r9, 0x0
    bl fn_80151D50
    mr r31, r3
    LDA6F4:
    lwz r3, 0x4(r30)
    mr r4, r31
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    extsb. r0, r29
    beq LDA720
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    LDA720:
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800DA748(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r0, 0xc(r1)
    lwz r31, lbl_803678B8(r0)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    lwz r0, 0x10(r31)
    cmplwi r0, 0x0
    beq LDA870
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x184
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r7, r3
    addi r6, r4, lbl_802711B0@l
    lwz r5, 0x70(r31)
    addi r3, r31, 0x70
    li r4, 0x0
    addi r6, r6, 0x184
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LDA870
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x189
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x189
    bl fn_800C96F8
    addi r3, r1, 0x8
    addi r4, r31, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x18d
    bl fn_800C992C
    addi r3, r1, 0x8
    addi r4, r31, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_8028DE60@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_8028DE60@l
    lwzx r30, r3, r0
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800C992C
    addi r3, r1, 0x8
    bl fn_800C93EC
    mr r4, r3
    lwz r3, 0x10(r31)
    bl fn_800E5044
    LDA870:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800DA894(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r7, 0x0
    li r5, 0x0
    stw r0, 0x44(r1)
    mulli r0, r3, 0xc
    addi r3, r1, 0xc
    stw r31, 0x3c(r1)
    li r6, -0x1
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    stw r7, 0x10(r1)
    lwz r31, lbl_803678B8(r0)
    stw r7, 0x1c(r1)
    stw r7, 0xc(r1)
    stw r7, 0x14(r1)
    stw r7, 0x10(r1)
    stw r7, 0x18(r1)
    stw r7, 0x20(r1)
    stw r7, 0x1c(r1)
    lwz r4, 0x54(r31)
    add r4, r4, r0
    bl fn_800C9758
    lwz r3, 0x4(r31)
    lis r4, lbl_802711B0@ha
    addi r5, r4, lbl_802711B0@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x1b7
    addi r5, r5, 0x1c5
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x1a4
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x18
    addi r4, r4, 0x1a4
    bl fn_800C96F8
    addi r3, r1, 0x18
    addi r4, r1, 0xc
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x18d
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x18
    addi r4, r4, 0x18d
    bl fn_800C992C
    li r28, 0x0
    li r3, 0x54
    bl fn_800C42D8
    mr. r29, r3
    beq LDA9C8
    lis r4, lbl_802711B0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802711B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x1c5
    bl fn_800C9ABC
    lwz r4, 0x4(r31)
    mr r3, r29
    addi r5, r1, 0x24
    addi r6, r1, 0x18
    li r28, 0x1
    bl fn_80165C84
    mr r29, r3
    LDA9C8:
    extsb. r0, r28
    beq LDA9DC
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    LDA9DC:
    lwz r3, 0x4(r31)
    mr r4, r29
    lwz r12, 0x10(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, lbl_803678B8(r0)
    mr r4, r30
    bl fn_800D8E14
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
