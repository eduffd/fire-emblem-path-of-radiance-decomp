/* game/monster_800F9E90.s whole-unit conversion (lane FIED-22-Q238).
   All three fns are nofralloc register-asm functions transcribed verbatim
   from the DOL slice in written DOL order (recipe 83c9b199; rows
   2175/2185/2195/2198), prologue/epilogue/blr included. Dance-free per
   census (0 fsubs; no xoris 0x8000, no lis 0x4330 stack-packs, no lfd
   bias-literal sites), so every instruction is a verbatim register op and
   the TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 6 sda21 references over 2 labels (lbl_803678F8 x3,
   lbl_803678F4 x3, all lwz reads) go named-external width-typed int scalars
   with @sda21 dropped and (r0) kept (Q55/Q56 correction;
   render_80007370.c precedent on the same .sbss data:4byte class; row 2176:
   .sbss words need no tree definitions). The 10 lis@ha/addi@l pairs on data
   labels (lbl_8032B3C0 x7, lbl_802EF4C8 x3) keep their relocs verbatim on
   unsigned char[] array externs; the 3 fn-address pairs (fn_800FB5C8 x1,
   fn_800FB548 x1, fn_800FB494 x1) read extern void decls (recipe 83c9b199
   precedent). The 8 bl sites over 7 distinct out-of-unit targets read extern
   void decls; no bl target lands in-unit. extsb x4, extsh x2, rlwinm. x4,
   clrlwi. x3, subf. x2, neg x2, stwu x3, cmplwi/cmpwi/cmpw and the add/addi/
   li/lis/lbz/lha/lhz/stb/stw/lwz/mr/mflr/mtlr/rlwinm/branch/blr forms
   transcribe verbatim. All 13 local .L_ labels become last-5-hex locals
   (LF9F80..LFA190), collision-free, every branch target defined exactly
   once. Zero mtctr/
   bctrl, zero crset/crclr, zero lwzu, zero psq, zero 48 00 00 04 scheduler
   fillers in source (rows 2334/2338 wall not hit; default flags, no -opt
   level=0 -- relink byte-exact confirms). Label census scanned every
   operand identifier (Q5 lesson): vocabulary is only fn_/lbl_ plus local
   .L_ and register/immediate names, no __files-form externs.
*/

extern void fn_8000CEE4(...);
extern void fn_80016BDC(...);
extern void fn_800F4E3C(...);
extern void fn_800F51A0(...);
extern void fn_800FB494(...);
extern void fn_800FB548(...);
extern void fn_800FB5C8(...);
extern void fn_80100BA4(...);
extern void fn_801014BC(...);
extern void fn_801021F0(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800F9E90(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lbz r0, 0x1(r4)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne LF9F80
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 6, 7
    bne LF9F80
    lwz r3, 0x14(r31)
    addi r4, r1, 0xa
    addi r5, r1, 0x8
    bl fn_801021F0
    clrlwi. r0, r3, 24
    beq LF9F80
    lis r3, lbl_8032B3C0@ha
    lha r4, 0xa(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x8(r1)
    lhz r7, 0x4(r3)
    mr r3, r30
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r4, lbl_802EF4C8@ha
    lha r3, 0xa(r1)
    addi r6, r4, lbl_802EF4C8@l
    lha r4, 0x8(r1)
    lbz r5, 0xd(r6)
    lbz r6, 0xe(r6)
    extsb r5, r5
    extsb r6, r6
    bl fn_80100BA4
    clrlwi. r0, r3, 24
    beq LF9F80
    lis r3, lbl_8032B3C0@ha
    addi r29, r3, lbl_8032B3C0@l
    lwz r0, 0x8(r29)
    cmpwi r0, 0x4
    beq LF9F80
    lwz r3, 0x14(r31)
    bl fn_80016BDC
    lis r5, lbl_802EF4C8@ha
    lis r4, lbl_8032B3C0@ha
    addi r6, r5, lbl_802EF4C8@l
    li r5, 0x2
    addi r4, r4, lbl_8032B3C0@l
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r5, 0x8(r29)
    stb r0, 0x21c(r4)
    LF9F80:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LF9F9C
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b LF9FA8
    LF9F9C:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    LF9FA8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F9FC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r5, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x1(r5)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne LFA09C
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 6, 7
    bne LFA09C
    lwz r4, 0xc(r31)
    li r6, 0x1
    lwz r0, 0x10(r31)
    li r8, 0x1
    extsh r29, r4
    lhz r7, 0x4(r5)
    extsh r28, r0
    li r9, 0x0
    mr r4, r29
    li r10, -0x1
    mr r5, r28
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r3)
    cmplwi r0, 0x0
    beq LFA09C
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0xe(r3)
    lbz r4, 0xd(r3)
    extsb r0, r0
    subf. r3, r0, r28
    extsb r4, r4
    bge LFA070
    neg r3, r3
    LFA070:
    subf. r4, r4, r29
    bge LFA07C
    neg r4, r4
    LFA07C:
    lwz r0, 0x4(r31)
    add r3, r4, r3
    cmpw r3, r0
    bgt LFA09C
    lis r3, lbl_8032B3C0@ha
    li r0, 0x8
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    LFA09C:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LFA0B8
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b LFA0C4
    LFA0B8:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    LFA0C4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800FA0E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x64
    stw r30, 0x8(r1)
    lwz r30, lbl_803678F8(r0)
    bl fn_8000CEE4
    lwz r0, 0x4(r30)
    cmpw r3, r0
    bgt LFA168
    lwz r0, 0x14(r30)
    cmplwi r0, 0x0
    bne LFA12C
    lis r3, fn_800FB5C8@ha
    addi r30, r3, fn_800FB5C8@l
    b LFA148
    LFA12C:
    lwz r0, 0x10(r30)
    lis r3, fn_800FB548@ha
    addi r30, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq LFA148
    lis r3, fn_800FB494@ha
    addi r30, r3, fn_800FB494@l
    LFA148:
    mr r3, r30
    li r4, 0xf
    bl fn_800F51A0
    clrlwi. r0, r3, 24
    bne LFA168
    mr r3, r30
    li r4, 0xf
    bl fn_800F4E3C
    LFA168:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LFA184
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LFA190
    LFA184:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    LFA190:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
