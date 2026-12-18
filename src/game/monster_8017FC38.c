/* game/monster_8017FC38.s whole-unit asm-to-C conversion (FIED-22 wave-77
   lane Q292). Per the .s header the unit is sliced from the head of the
   monster_8017F9D4.s carve; splits.txt assigns .text 0x8017FC70-0x8017FE84
   (532B; the head fn fn_8017FC38 is already its own TU, fn_8017FC38.c).
   2 fns fn_8017FC70 (0x114, 69 insns) / fn_8017FD84 (0x100, 64 insns),
   133 insns, 10 .L_ labels - one nofralloc register-asm TU transcribed
   verbatim in written DOL order, prologue/epilogue/blr included (recipe
   83c9b199; rows 2175/2185/2186/2195/2198 exemplars). Dance-free per
   census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals, 0 psq): every instruction is a register op, transcribed
   verbatim; standing order 22 dissolves per the lane context, so this TU
   emits no .sdata2/.sdata of its own. Zero sda21, zero crclr/crset, zero
   mtctr/bctrl, zero lwzu, zero addic (row-2788/Q283 wall check clean),
   zero scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole
   wall not hit, default flags, no -opt level=0). The 2 stmw/lmw
   save-restore pairs (one per fn, r27-r31 at 0xc(r1)) transcribe as
   register ops (autoproc_80056B0C.c precedent). The 2 lis@ha/addi@l
   pairs keep their relocs verbatim on extern unsigned char lbl_8032FF08[]
   (.bss 0xC0 data:4byte, rows 2185/2198). The 23 bl sites over 14
   out-of-unit targets (fn_8013FF94 x4, fn_80036DE0 x3, fn_8013AC54 x2,
   fn_80016B7C x2, fn_80036984 x2, fn_8014876C x2, plus fn_8013FEE0,
   fn_8016A57C, fn_8000C188, fn_8008A290, fn_8013FEF0, fn_8016A5AC,
   fn_80036EAC, fn_800BE3CC - all confirmed present in symbols.txt) read
   extern void decls. All 10 .L_ labels spell L+last-5-hex, collision-free
   within the unit. splits.txt + configure.py rename .s->.c, ranges
   untouched. */

extern void fn_8000C188(...);
extern void fn_80016B7C(...);
extern void fn_80036984(...);
extern void fn_80036DE0(...);
extern void fn_80036EAC(...);
extern void fn_8008A290(...);
extern void fn_800BE3CC(...);
extern void fn_8013AC54(...);
extern void fn_8013FEE0(...);
extern void fn_8013FEF0(...);
extern void fn_8013FF94(...);
extern void fn_8014876C(...);
extern void fn_8016A57C(...);
extern void fn_8016A5AC(...);

extern unsigned char lbl_8032FF08[];

asm void fn_8017FC70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r27
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    mr r30, r3
    mr r3, r31
    bl fn_8013AC54
    lha r0, 0x4e(r30)
    mr r29, r3
    lwz r4, 0x64(r30)
    extsh. r3, r0
    blt L17FCEC
    b L17FCD4
    L17FCCC:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L17FCD4:
    extsh. r0, r3
    bgt L17FCCC
    b L17FCF4
    b L17FCEC
    L17FCE4:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L17FCEC:
    extsh. r0, r3
    blt L17FCE4
    L17FCF4:
    lwz r3, 0x8(r4)
    bl fn_80016B7C
    mr r0, r3
    mr r3, r29
    mr r28, r0
    mr r4, r28
    bl fn_80036DE0
    mr r30, r3
    mr r3, r28
    mr r4, r29
    bl fn_80036DE0
    mr r31, r3
    mr r3, r29
    extsb r4, r30
    bl fn_80036984
    mr r3, r28
    extsb r4, r31
    bl fn_80036984
    bl fn_8013FEE0
    lwz r3, 0x18(r27)
    bl fn_8016A57C
    lis r3, lbl_8032FF08@ha
    li r4, 0x64
    addi r3, r3, lbl_8032FF08@l
    li r5, 0xfa
    bl fn_8014876C
    mr r3, r27
    bl fn_8000C188
    li r3, 0x1
    li r4, 0x0
    bl fn_8008A290
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017FD84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    bl fn_8013FEF0
    lwz r3, 0x18(r31)
    bl fn_8016A5AC
    mr r3, r31
    li r4, 0x81
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r29, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_8013FF94
    mr r30, r3
    mr r3, r29
    bl fn_8013AC54
    lha r0, 0x4e(r30)
    mr r28, r3
    lwz r4, 0x64(r30)
    extsh. r3, r0
    blt L17FE10
    b L17FDF8
    L17FDF0:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L17FDF8:
    extsh. r0, r3
    bgt L17FDF0
    b L17FE18
    b L17FE10
    L17FE08:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L17FE10:
    extsh. r0, r3
    blt L17FE08
    L17FE18:
    lwz r3, 0x8(r4)
    bl fn_80016B7C
    lis r4, lbl_8032FF08@ha
    mr r27, r3
    addi r0, r4, lbl_8032FF08@l
    li r5, 0xfa
    li r4, 0x46
    mr r3, r0
    bl fn_8014876C
    lwz r30, 0x188(r27)
    mr r3, r28
    lwz r29, 0x188(r28)
    mr r4, r27
    bl fn_80036DE0
    extsb r4, r3
    mr r3, r28
    bl fn_80036EAC
    mr r5, r3
    mr r3, r29
    mr r4, r30
    mr r6, r31
    bl fn_800BE3CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}