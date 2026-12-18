/* game/item_80028640.s whole-unit asm-to-C conversion (FIED-22 wave-76
   lane Q289). Per the .s header the unit is sliced from the head of the
   item_800255EC.s carve; splits.txt assigns .text 0x80028640-0x80028864
   (548B; the trailing slices are separate TUs). 9 fns fn_80028640 (0x34)
   / fn_80028674 (0x20) / fn_80028694 (0x34) / fn_800286C8 (0x5C) /
   fn_80028724 (0x70) / fn_80028794 (0x50) / fn_800287E4 (0x40) /
   fn_80028824 (0x30) / fn_80028854 (0x10), 137 insns, 4 .L_ labels - one
   nofralloc register-asm TU transcribed verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars; monster_8013B364.c Q282 sibling
   precedent). Dance-free per census (0 fsubs, 0 xoris 0x8000, 0 lis
   0x4330 stack-packs, 0 lfd bias literals, 0 psq): every instruction is
   a register op, transcribed verbatim; standing order 22 dissolves per
   the lane context (Q4/Q8/Q48-Q76 chain), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. Zero
   sda21, zero crclr/crset, zero mtctr/bctrl, zero stmw/lmw, zero lwzu,
   zero addic (row-2788/Q283 wall check clean), zero scheduler fillers
   (48 00 00 04 absent; row-2334/2338 peephole wall not hit, default
   flags, no -opt level=0). fn_80028854 is a prologue-less leaf (16B),
   transcribed with nofralloc and no stack frame. The 10 lis@ha/addi@l
   pairs keep their relocs verbatim on extern unsigned char[] arrays
   (rows 2185/2198): lbl_80268E40 x2 (.rodata 0xCE), lbl_80284668 x1
   (.data 0x160), lbl_802EF4C8 x1 (.bss 0x18), lbl_8032FF08 x1 (.bss
   0xC0), lbl_80330708 x4 (.bss 0x578), lbl_80330EAC x2 (.bss 0xCC4).
   The 24 bl sites over 23 out-of-unit targets (fn_80145FE8 x2 + 22
   singles) read extern void decls. All 4 .L_ labels spell L+last-5-hex,
   collision-free within the unit. splits.txt + configure.py rename
   .s->.c, ranges untouched. */

extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_80016180(...);
extern void fn_800162B8(...);
extern void fn_800163F8(...);
extern void fn_8004B1B4(...);
extern void fn_800BDD08(...);
extern void fn_800C4B8C(...);
extern void fn_800C50FC(...);
extern void fn_800C52C8(...);
extern void fn_80145FE8(...);
extern void fn_80146AF0(...);
extern void fn_80146B00(...);
extern void fn_80146C94(...);
extern void fn_801478D0(...);
extern void fn_80147FA8(...);
extern void fn_801481CC(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_8014C718(...);
extern void fn_8014C798(...);
extern void fn_8014C7C0(...);
extern void fn_801A46BC(...);

extern unsigned char lbl_80268E40[];
extern unsigned char lbl_80284668[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];

asm void fn_80028640(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284668@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284668@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80028674(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C4B8C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80028694(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C52C8
    lis r4, lbl_80268E40@ha
    addi r5, r4, lbl_80268E40@l
    mr r4, r3
    addi r3, r5, 0x212
    bl fn_800C50FC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800286C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80330EAC@l
    lwz r4, 0xcac(r4)
    rlwinm. r0, r4, 0, 27, 27
    beq L286F8
    rlwinm. r0, r4, 0, 3, 3
    beq L286F8
    li r4, 0x63
    bl fn_8000C070
    L286F8:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A46BC
    cmplwi r3, 0x0
    beq L28714
    lwz r3, 0x280(r3)
    bl fn_8004B1B4
    L28714:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80028724(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8032FF08@ha
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    lis r3, lbl_80268E40@ha
    stw r31, 0xc(r1)
    addi r31, r5, lbl_8032FF08@l
    addi r5, r4, lbl_80330708@l
    addi r4, r3, lbl_80268E40@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x21e
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    bne L28780
    bl fn_80146AF0
    mr r3, r31
    li r4, 0x3e8
    bl fn_801487D0
    mr r3, r31
    li r4, 0x64
    li r5, 0x3e8
    bl fn_8014876C
    L28780:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80028794(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x3e8
    stw r0, 0x14(r1)
    bl fn_80147FA8
    li r3, 0x3e8
    bl fn_801478D0
    bl fn_80145FE8
    bl fn_80146C94
    extsb r0, r3
    cmpwi r0, -0x1
    beq L287D0
    bl fn_80145FE8
    li r4, 0x0
    bl fn_801481CC
    L287D0:
    bl fn_80146B00
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800287E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    stw r0, 0x14(r1)
    addi r4, r3, 0x504
    bl fn_8014C7C0
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014C798
    bl fn_800163F8
    bl fn_80016180
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80028824(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80330708@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80330708@l
    bl fn_8014C718
    bl fn_800162B8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80028854(...) {
    nofralloc
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    blr
}