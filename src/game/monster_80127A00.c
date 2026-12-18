/* game/monster_80127A00.s whole-unit asm-to-C conversion (FIED-22-Q278 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies. Census:
   4 fns (fn_80127A00 0xC4 / fn_80127AC4 0x8C / fn_80127B50 0x58 /
   fn_80127BA8 0xA0), 146 instructions, 5 .L_ labels, .text
   0x80127A00-0x80127C48 584B (sliced from the monster_80127918.s carve per
   the .s header; the fn_80127C48 band and fn_80127C70 are separate .c TUs
   per splits.txt). Dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs, 0 lfd bias literals, 0 psq); standing order 22 dissolves per
   the lane context (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 3
   sda21 sites over the tree-owned .sbss data:4byte word lbl_80367110 (1
   lwz read + 2 stw writes) spell named-external int in plain (r0) form
   (Q240/Q244/Q249/Q263/Q271 precedent; Q55/Q56 dissolution; debug_800A46E0.c
   stw precedent), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 17 lis@ha/addi@l pairs keep their relocs
   verbatim on three array externs: lbl_80275048 x14 (.rodata 0xCE),
   lbl_80290480 x2 (.data 0x2C), lbl_80320060 x1 (.bss 0x20), spelled extern
   unsigned char[] (rows 2185/2198). The 29 bl sites over 12 out-of-unit
   targets (10 fn externs + strcmp + strncpy, unprototyped per
   Q251/Q253/Q263 precedent) go extern void decls. All 5 .L_ labels spell
   L+last-5-hex, collision-free in range. Zero crclr/crset, zero
   mtctr/bctrl, zero stmw/lmw, zero lwzu/psq/float, zero scheduler fillers
   (48 00 00 04 absent; rows 2334/2338 wall not hit; default flags, no -opt
   level=0 -- relink byte-exact confirms). splits.txt + configure.py rename
   .s->.c, ranges untouched. */

extern void fn_8000BCA4(...);
extern void fn_8000BD98(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_800162B8(...);
extern void fn_8004A1F0(...);
extern void fn_8008D988(...);
extern void fn_80091858(...);
extern void strcmp(...);
extern void strncpy(...);

extern unsigned char lbl_80275048[];
extern unsigned char lbl_80290480[];
extern unsigned char lbl_80320060[];
extern int lbl_80367110;

asm void fn_80127A00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80275048@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x479
    lwz r0, lbl_80367110(r0)
    ori r0, r0, 0x890
    stw r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 27, 25
    stw r0, lbl_80367110(r0)
    bl fn_8000BCA4
    cmplwi r3, 0x0
    beq L27A40
    li r4, 0x4
    bl fn_8000C070
    L27A40:
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x472
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x50c
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0xe0
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x467
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x513
    bl fn_8000BD98
    bl fn_8008D988
    bl fn_8004A1F0
    bl fn_80091858
    bl fn_800162B8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127AC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x472
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x50c
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0xe0
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x467
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x513
    bl fn_8000BD98
    bl fn_8008D988
    bl fn_8004A1F0
    bl fn_80091858
    bl fn_800162B8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127B50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80290480@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80290480@l
    bl fn_8000C0C0
    mr. r4, r3
    bne L27B80
    li r3, 0x0
    b L27B94
    L27B80:
    mr r3, r31
    addi r4, r4, 0x30
    bl strcmp
    cntlzw r0, r3
    extrwi r3, r0, 8, 19
    L27B94:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127BA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80275048@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    mr r3, r30
    bl fn_8000D354
    cmplwi r3, 0x0
    bne L27BE8
    li r3, 0x0
    b L27C30
    L27BE8:
    lis r3, lbl_80290480@ha
    li r4, 0x2
    addi r3, r3, lbl_80290480@l
    bl fn_8000CAF0
    mr r31, r3
    mr r4, r30
    addi r3, r31, 0x30
    li r5, 0x20
    bl strncpy
    addi r3, r31, 0x30
    bl fn_8000D354
    stw r3, 0x50(r31)
    li r0, 0x1
    lis r4, lbl_80320060@ha
    li r3, 0x1
    stb r0, 0x58(r31)
    addi r0, r4, lbl_80320060@l
    stw r0, 0x54(r31)
    L27C30:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}