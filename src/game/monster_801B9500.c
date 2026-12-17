/* game/monster_801B9500.s whole-unit asm-to-C conversion (FIED-22 wave-68 lane Q254).
   3 fns fn_801B9500/fn_801B9654/fn_801B9748, 178 insns, .text 0x801B9500-0x801B97C8
   (712B; sliced from the monster_801B79A0.s carve per the .s header, fn_801B97C8
   already split to game/fn_801B97C8.c per row 933), one nofralloc register-asm TU
   transcribed verbatim in DOL order (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars). Dance-free census (0 fsubs, 0 lfd,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs): every instruction is a register
   op, transcribed verbatim; standing order 22 does not fire. The 3 sda21 lfs
   reads of tree-owned .sdata2 words lbl_8036B2D8 x1 / lbl_8036B2DC x2 (owned by
   game/data_8036B2D0.c) spell extern float in plain (r0) form, typed by load
   width (Q55/Q56 correction; Q240/Q244/Q253 precedent). The 1 lis@ha/addi@l
   pair over lbl_802EF4C8 (.bss) keeps its relocs verbatim on an extern
   unsigned char[] (rows 2185/2198). The 4 mtctr r12 / 4 bctrl vtable call
   sites transcribe free (row 2236). The 15 bl sites over 8 out-of-unit targets
   (fn_8014004C x4, fn_8013FF94 x4, fn_80140258 x2, fn_8017BB94 x1, fn_8017BC94
   x1, fn_8017A9F0 x1, fn_8000C070 x1, fn_80019DF0 x1) read extern void decls
   (recipe precedent). The 10 local .L_ labels spell L+last-5-hex,
   collision-free. No scheduler fillers (48 00 00 04 absent; row-2334/2338
   peephole wall not hit, -opt level=0 not needed), zero lwzu, zero psq, zero
   crset/crclr, zero stmw/lmw, zero jumptables. The TU emits no .sdata2 of its
   own, shifts no pool, needs no home grant. splits.txt + configure.py rename
   .s->.c, ranges untouched.
*/

extern void fn_8000C070(...);
extern void fn_80019DF0(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_80140258(...);
extern void fn_8017A9F0(...);
extern void fn_8017BB94(...);
extern void fn_8017BC94(...);

extern unsigned char lbl_802EF4C8[];
extern float lbl_8036B2D8;
extern float lbl_8036B2DC;

asm void fn_801B9500(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x48(r3)
    bl fn_8014004C
    lwz r4, 0x64(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r4, 0x50(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r4, 0x60(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r3, 0x48(r31)
    cmplwi r3, 0x0
    beq LB9580
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LB9578
    cmplwi r3, 0x0
    beq LB9578
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LB9578:
    li r0, 0x0
    stw r0, 0x48(r31)
    LB9580:
    lwz r3, 0x64(r31)
    cmplwi r3, 0x0
    beq LB95C0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LB95B8
    cmplwi r3, 0x0
    beq LB95B8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LB95B8:
    li r0, 0x0
    stw r0, 0x64(r31)
    LB95C0:
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq LB9600
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LB95F8
    cmplwi r3, 0x0
    beq LB95F8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LB95F8:
    li r0, 0x0
    stw r0, 0x50(r31)
    LB9600:
    lwz r3, 0x60(r31)
    cmplwi r3, 0x0
    beq LB9640
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LB9638
    cmplwi r3, 0x0
    beq LB9638
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LB9638:
    li r0, 0x0
    stw r0, 0x60(r31)
    LB9640:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B9654(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x82
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r31, 0x60(r3)
    bl fn_8013FF94
    mr r0, r3
    mr r3, r28
    mr r30, r0
    li r4, 0x108
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r29, r0
    bl fn_8017BB94
    mr r3, r31
    bl fn_8017BC94
    cmplwi r3, 0x0
    bne LB9714
    lha r5, 0xa(r30)
    li r0, -0x3a
    mr r3, r28
    mr r4, r30
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_80140258
    lha r7, 0xc(r29)
    li r0, 0x260
    mr r3, r28
    mr r4, r29
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x1
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r28
    li r4, 0x11
    bl fn_8000C070
    b LB9728
    LB9714:
    li r0, 0x1
    lfs f0, lbl_8036B2D8(r0)
    stb r0, 0x3c(r31)
    stfs f0, 0x30(r30)
    stfs f0, 0x30(r29)
    LB9728:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B9748(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x82
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FF94
    lfs f0, lbl_8036B2DC(r0)
    li r4, 0x108
    li r5, 0x0
    stfs f0, 0x30(r3)
    mr r3, r31
    bl fn_8013FF94
    lfs f0, lbl_8036B2DC(r0)
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    stfs f0, 0x30(r3)
    lbz r3, 0x14(r4)
    bl fn_80019DF0
    lwz r6, 0x60(r31)
    li r0, 0x0
    mr r4, r3
    mr r5, r31
    stb r0, 0x3c(r6)
    mr r3, r6
    bl fn_8017A9F0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

