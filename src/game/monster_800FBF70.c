/* game/monster_800FBF70.s whole-unit conversion (FIED-22 wave 80 lane Q305).
   2 fns fn_800FBF70 (208B) / fn_800FC040 (272B), 480B, 120 insns, 7 local
   labels, .text 0x800FBF70-0x800FC150 (sliced from game/monster_800FB96C.s
   per the .s header; splits.txt + configure.py rename .s->.c, ranges
   untouched). Whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies - the row-1420 wave-11 negative batch (fn_800FC040
   8-real-word wall on the u32* q[c0 & 0xFF] table read / lwzx
   base-overwrite / & 0x3000000 second bit-test) is bypassed by verbatim
   transcription. Dance census clean (standing order 22 dissolved per the
   lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - integer-only unit, no
   dance sites, no .s band carve; zero sda21 sites so the TU emits no
   .sdata2/.sdata of its own. The 8 lis@ha/addi@l pairs keep their relocs
   verbatim on array externs (lbl_802EF4C8 x2, lbl_8032B3C0 x3 - the middle
   pair lands as lbz lbl_8032B3C0@l(r3) per the row-2198 @l-verbatim
   precedent, lbl_8028E6F8 x1, lbl_80330708 x1; monster_800FC170.c Q237
   same-symbol extern precedent) plus the fn_800FBBD8 fn-address pair ->
   extern void decl (Q244/Q246 precedent; fn_800FBBD8 is defined in
   monster_800FB96C.c). The 9 bl sites read 9 extern void decls
   (fn_80102360, fn_800281D8, fn_80028160, fn_801014BC, fn_800FF918,
   fn_8000C188, fn_8010C504, fn_8010C4B0, fn_800281F4). lha, clrlwi.,
   clrlslwi, rlwinm., extsb., mulli, lwzx, cmplw/cmplwi, subi and plain
   lis rX, 0x1 / li rX, -0x1 sites transcribe verbatim (monster_800FC170.c
   operand precedent). Zero crclr/crset, zero mtctr/bctrl, zero stmw/lmw,
   zero lwzu/psq/float, zero addic. label-reloc sites (Q283 wall check
   clean), zero scheduler fillers (48 00 00 04 absent; rows 2334/2338
   peephole wall not hit, default flags, no -opt level=0). The 7 .L_
   labels spell L+last-5-hex, collision-free within the unit; label census:
   operand vocabulary is only fn_/lbl_/.L_ names (Q5 lesson). */

extern void fn_8000C188(...);
extern void fn_80028160(...);
extern void fn_800281D8(...);
extern void fn_800281F4(...);
extern void fn_800FBBD8(...);
extern void fn_800FF918(...);
extern void fn_801014BC(...);
extern void fn_80102360(...);
extern void fn_8010C4B0(...);
extern void fn_8010C504(...);

extern unsigned char lbl_8028E6F8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern unsigned char lbl_80330708[];

asm void fn_800FBF70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r4, lbl_802EF4C8@l
    addi r4, r1, 0xa
    lwz r30, 0x0(r3)
    mr r29, r3
    lbz r6, 0x11(r3)
    mr r3, r30
    bl fn_80102360
    clrlwi. r0, r3, 24
    beq LFC018
    lis r3, lbl_8032B3C0@ha
    li r0, 0x0
    addi r31, r3, lbl_8032B3C0@l
    mr r3, r29
    stb r0, 0x21c(r31)
    bl fn_800281D8
    mr r3, r29
    bl fn_80028160
    lis r6, 0x1
    lha r4, 0xa(r1)
    lha r5, 0x8(r1)
    mr r3, r30
    subi r7, r6, 0x1
    li r6, 0x1
    li r8, 0x0
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lbz r0, 0x21c(r31)
    cmplwi r0, 0x0
    beq LFC018
    mr r3, r28
    bl fn_800FF918
    LFC018:
    mr r3, r28
    bl fn_8000C188
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FC040(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r31, 0x0(r3)
    mr r30, r3
    lbz r0, 0x1a8(r31)
    extsb. r0, r0
    bne LFC080
    li r3, 0x0
    b LFC134
    LFC080:
    mr r3, r31
    bl fn_8010C504
    lwz r0, 0x254(r31)
    clrlwi. r0, r0, 31
    beq LFC0E0
    mr r3, r31
    bl fn_8010C4B0
    clrlwi. r0, r3, 24
    beq LFC0E0
    lbz r0, 0x30(r29)
    lis r4, lbl_8028E6F8@ha
    lis r3, lbl_8032B3C0@ha
    mulli r5, r0, 0x18
    lbz r0, lbl_8032B3C0@l(r3)
    addi r4, r4, lbl_8028E6F8@l
    clrlslwi r0, r0, 24, 2
    add r4, r4, r5
    lis r3, fn_800FBBD8@ha
    lwzx r4, r4, r0
    addi r0, r3, fn_800FBBD8@l
    cmplw r4, r0
    bne LFC0E0
    li r3, 0x0
    b LFC134
    LFC0E0:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne LFC100
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq LFC108
    LFC100:
    li r3, 0x0
    b LFC134
    LFC108:
    lwz r3, 0x190(r31)
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r4, 0x11(r4)
    lbz r0, 0x8(r3)
    cmplw r4, r0
    beq LFC12C
    li r3, 0x0
    b LFC134
    LFC12C:
    mr r3, r30
    bl fn_800281F4
    LFC134:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}