/* game/monster_80103320.s whole-unit conversion (FIED-22-Q258 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies. Census:
   2 fns (fn_80103320 0x108 / fn_80103428 0x1A0), 170 instructions, .text
   0x80103320-0x801035C8 680B, 0 .L_ labels. Dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing order
   22 dissolves per the lane context (Q4/Q8/Q48-Q76 precedent chain), not
   engaged. The 4 lwz lbl_...@sda21(r0) reads spell named-external int
   scalars typed by lwz width (.sbss data:4byte words lbl_80367918 x2 /
   lbl_803678A8 / lbl_803678C8; monster_800D8E14.c same-word precedent), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 10 lis@ha/addi@l pairs keep their relocs verbatim:
   lbl_80273420 x7 + lbl_8028EAC8 x1 on unsigned char array externs (row
   2185/2198), the fn_80103320/fn_801032F8 fn-address pairs on extern void
   decls (monster_8009A67C.c same-TU precedent; fn_80103320 is defined here,
   read by sibling fn_80103428). The lone crclr cr1eq site (0x801033A8,
   printf setup) spells crxor 6, 6, 6 (row 2186; monster_800CA990.c
   landed precedent - row 1412's variadic-prototype mechanism is bypassed
   by the explicit register spelling). The 32 bl sites over 11 fn externs
   + printf go extern void decls. Zero mtctr/bctrl/bctr, zero jumptables,
   zero lwzu, zero psq, zero 48 00 00 04 scheduler fillers (rows
   2334/2338 did not fire; default flags, no -opt level=0). */

extern void fn_800C93EC(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800C9B6C(...);
extern void fn_800CB90C(...);
extern void fn_800D758C(...);
extern void fn_800D75FC(...);
extern void fn_800D764C(...);
extern void fn_800DA368(...);
extern void fn_800DA530(...);
extern void fn_800DC3C0(...);
extern void fn_801032F8(...);
extern void fn_80103320(...);
extern void printf(...);

extern unsigned char lbl_80273420[];
extern unsigned char lbl_8028EAC8[];
extern int lbl_803678A8;
extern int lbl_803678C8;
extern int lbl_80367918;

asm void fn_80103320(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    lwz r3, lbl_80367918(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3C0
    mr r4, r3
    addi r3, r1, 0x34
    addi r5, r1, 0xc
    bl fn_800C9ABC
    lwz r3, lbl_803678A8(r0)
    lwz r3, 0x424(r3)
    bl fn_800DC3C0
    mr r4, r3
    addi r3, r1, 0x28
    addi r5, r1, 0x8
    bl fn_800C9ABC
    lwz r4, lbl_803678C8(r0)
    lwz r3, lbl_80367918(r0)
    lwz r4, 0x424(r4)
    lwz r30, 0xb4(r4)
    bl fn_800D758C
    addi r3, r1, 0x28
    bl fn_800C93EC
    mr r31, r3
    addi r3, r1, 0x34
    bl fn_800C93EC
    lis r6, lbl_80273420@ha
    mr r4, r3
    addi r3, r6, lbl_80273420@l
    mr r5, r31
    mr r6, r30
    crxor 6, 6, 6
    bl printf
    addi r3, r1, 0x1c
    addi r4, r1, 0x34
    bl fn_800C9B6C
    addi r3, r1, 0x10
    addi r4, r1, 0x28
    bl fn_800C9B6C
    mr r5, r30
    addi r3, r1, 0x1c
    addi r4, r1, 0x10
    bl fn_800DA530
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    bl fn_800DA368
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
asm void fn_80103428(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r7, lbl_80273420@ha
    stw r0, 0x84(r1)
    addi r7, r7, lbl_80273420@l
    stw r31, 0x7c(r1)
    mr r31, r3
    addi r3, r1, 0x58
    stw r30, 0x78(r1)
    mr r30, r6
    stw r29, 0x74(r1)
    mr r29, r5
    addi r5, r1, 0x18
    stw r28, 0x70(r1)
    mr r28, r4
    addi r4, r7, 0xc
    bl fn_800C9ABC
    lis r4, lbl_80273420@ha
    addi r3, r1, 0x4c
    addi r5, r4, lbl_80273420@l
    addi r4, r1, 0x58
    addi r5, r5, 0x13
    bl fn_800CB90C
    lis r4, lbl_80273420@ha
    addi r3, r1, 0x40
    addi r4, r4, lbl_80273420@l
    addi r5, r1, 0x14
    addi r4, r4, 0x1e
    bl fn_800C9ABC
    mr r3, r31
    mr r4, r28
    mr r5, r29
    mr r6, r30
    addi r7, r1, 0x4c
    addi r8, r1, 0x40
    bl fn_800D764C
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x58
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8028EAC8@ha
    lis r4, lbl_80273420@ha
    addi r0, r3, lbl_8028EAC8@l
    addi r3, r1, 0x34
    addi r4, r4, lbl_80273420@l
    stw r0, 0xc(r31)
    addi r4, r4, 0x25
    addi r5, r1, 0x10
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x34
    bl fn_800D75FC
    stw r3, 0x424(r31)
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80273420@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_80273420@l
    addi r5, r1, 0xc
    addi r4, r4, 0x2d
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x28
    bl fn_800D75FC
    stw r3, 0x428(r31)
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80273420@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_80273420@l
    addi r5, r1, 0x8
    addi r4, r4, 0x33
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x1c
    bl fn_800D75FC
    stw r3, 0x42c(r31)
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    lis r3, fn_80103320@ha
    lwz r4, 0x428(r31)
    addi r0, r3, fn_80103320@l
    lis r3, fn_801032F8@ha
    stw r0, 0xa4(r4)
    addi r0, r3, fn_801032F8@l
    mr r3, r31
    lwz r4, 0x42c(r31)
    stw r0, 0xa4(r4)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r28, 0x70(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
