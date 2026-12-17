/* game/monster_800DA368.s whole-unit conversion (FIED-22-Q263 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies. Census:
   3 fns (fn_800DA368 0x1C8 / fn_800DA530 0x7C / fn_800DA5AC 0x50), 165
   instructions, 4 .L_ labels, .text 0x800DA368-0x800DA5FC 660B (sliced
   from the monster_800C40F4.s carve). Dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing order
   22 dissolves per the lane context (Q4/Q8/Q48-Q76 precedent chain), not
   engaged. The 4 lwz lbl_...@sda21(r0) reads spell named-external int
   scalars typed by lwz width (.sbss data:4byte words lbl_803678B8 x3 /
   lbl_80368278 x1; monster_800DA608.c / monster_800DAB50.c same-word
   precedent), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 7 lis@ha/addi@l pairs keep their relocs
   verbatim on the .rodata 0xB9 word lbl_802711B0 spelled extern unsigned
   char[] (rows 2185/2198). The 8 crclr cr1eq sites (fn_801FFD00 printf-
   family setup) spell crxor 6, 6, 6 (row 2186; Q243/Q247 precedent). The
   29 bl sites over 15 out-of-unit targets (14 fn externs + strlen) go
   extern void decls (Q251/Q253/Q258 precedent). The stmw r24/lmw r24
   pair keeps the natural prologue/epilogue order (autoproc precedent).
   Zero mtctr/bctrl, zero lwzu, zero psq, zero scheduler fillers (rows
   2334/2338 did not fire; default flags, no -opt level=0). */

extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800C9B6C(...);
extern void fn_800D8D94(...);
extern void fn_800E5068(...);
extern void fn_800E5070(...);
extern void fn_80113298(...);
extern void fn_801167BC(...);
extern void fn_801FFD00(...);
extern void fn_801FFD6C(...);
extern void fn_801FFD74(...);
extern void strlen(...);

extern unsigned char lbl_802711B0[];
extern int lbl_803678B8;
extern int lbl_80368278;

asm void fn_800DA368(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_802711B0@ha
    stw r0, 0x44(r1)
    addi r3, r3, lbl_802711B0@l
    li r0, 0x0
    stmw r24, 0x20(r1)
    addi r3, r3, 0x12a
    stw r0, 0xc(r1)
    lwz r31, lbl_803678B8(r0)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x12a
    bl fn_800C96F8
    addi r3, r1, 0x8
    addi r4, r31, 0x70
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    lis r3, lbl_802711B0@ha
    addi r3, r3, lbl_802711B0@l
    addi r3, r3, 0x130
    bl strlen
    lis r4, lbl_802711B0@ha
    mr r5, r3
    addi r4, r4, lbl_802711B0@l
    addi r3, r1, 0x8
    addi r4, r4, 0x130
    bl fn_800C992C
    addi r3, r1, 0x8
    bl fn_800C93EC
    lis r4, lbl_802711B0@ha
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x139
    bl fn_801FFD74
    mr. r26, r3
    bne Lda424
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    b Lda51c
    Lda424:
    lwz r3, 0x10(r31)
    bl fn_800E5068
    lis r4, lbl_802711B0@ha
    mr r28, r3
    addi r30, r4, lbl_802711B0@l
    li r27, 0x0
    b Lda4e8
    Lda440:
    lwz r3, 0x10(r31)
    mr r4, r27
    bl fn_800E5070
    mr r29, r3
    bl fn_800C93EC
    mr r25, r3
    addi r3, r29, 0xc
    bl fn_800C93EC
    lwz r29, 0x18(r29)
    mr r24, r3
    mr r3, r26
    addi r4, r30, 0x13b
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    addi r4, r30, 0x13d
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    addi r4, r30, 0x140
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    mr r5, r25
    addi r4, r30, 0x153
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    mr r5, r24
    addi r4, r30, 0x15e
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    mr r5, r29
    addi r4, r30, 0x16b
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    addi r4, r30, 0x177
    crxor 6, 6, 6
    bl fn_801FFD00
    addi r27, r27, 0x1
    Lda4e8:
    cmpw r27, r28
    blt Lda440
    lis r4, lbl_802711B0@ha
    mr r3, r26
    addi r4, r4, lbl_802711B0@l
    addi r4, r4, 0x17b
    crxor 6, 6, 6
    bl fn_801FFD00
    mr r3, r26
    bl fn_801FFD6C
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    Lda51c:
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800DA530(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    mr r0, r3
    addi r3, r1, 0x14
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    mr r4, r0
    bl fn_800C9B6C
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_800C9B6C
    lwz r3, lbl_803678B8(r0)
    mr r6, r31
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    bl fn_800D8D94
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800DA5AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r6, r4
    mr r4, r3
    stw r0, 0x14(r1)
    li r7, 0x1
    stw r31, 0xc(r1)
    lwz r5, lbl_80368278(r0)
    lwz r31, lbl_803678B8(r0)
    lwz r5, 0x180(r5)
    lwz r3, 0x10(r31)
    bl fn_80113298
    lwz r3, 0x10(r31)
    li r4, 0x0
    bl fn_801167BC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

