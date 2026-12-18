/* game/monster_80134C24.s whole-unit conversion (lane FIED-22-Q331,
   COORDINATION row FIED-22-Q331).
   2 fns, .text 0x80134C24-0x80134DA8 388B / 97 insns (fn_80134C24 196B
   49 insns, fn_80134CE8 192B 48 insns; sliced from game/monster_8013475C.s).
   The wave-21a park (row 1484) is bypassed by this register-asm
   transcription (recipe 83c9b199). Dance-free per census (0 fsubs): every
   register instruction transcribes verbatim in DOL order, prologue/
   epilogue/blr included. The 1 sda21 lfs float read lbl_8036A5AC spells
   the named external plain (r0) form lbl_8036A5AC(r0) through extern float
   (monster_80132A64.c and monster_80134E48.c precedent on the same symbol;
   strtold.c row 2287 recipe), so this TU emits no .sdata2 of its own. The
   stmw r27/lmw r27 prologue/epilogue pair transcribes per autoproc
   precedent. The 1 mtctr/bctrl vtable call site (fn_80134CE8) transcribes
   free (autoproc_80056B0C.c precedent; row 2236). The 2 bl sites
   (fn_800102BC, fn_8013F748) go extern void decls (monster_8018DB10.c
   precedent). Zero lis@ha/addi@l pairs, zero crclr/crset, zero
   lwzu/psq/addic, zero scheduler fillers (rows 2334/2338 wall not hit;
   default flags), zero .L labels - no local labels needed. */

extern void fn_800102BC(...);
extern void fn_8013F748(...);

extern float lbl_8036A5AC;

asm void fn_80134C24(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lha r9, 0x44(r4)
    lha r7, 0x3e(r4)
    stw r0, 0x34(r1)
    divw r6, r7, r9
    lfs f1, lbl_8036A5AC(r0)
    stmw r27, 0x1c(r1)
    mr r31, r4
    lha r4, 0x12(r4)
    mr r30, r3
    lha r0, 0x16(r31)
    li r3, -0x1
    lha r29, 0x46(r31)
    subf r4, r4, r0
    lha r5, 0x48(r31)
    extsh r8, r4
    lha r0, 0x4a(r31)
    extsh r4, r6
    divw r8, r8, r9
    mullw r6, r6, r9
    extsh r8, r8
    subf r6, r6, r7
    extsh r6, r6
    mullw r6, r8, r6
    mullw r4, r29, r4
    add r5, r6, r5
    extsh r28, r5
    add r0, r4, r0
    extsh r27, r0
    bl fn_800102BC
    extsh r0, r29
    sth r28, 0x8(r1)
    subf r0, r3, r0
    mr r3, r31
    srawi r0, r0, 1
    addi r4, r1, 0xc
    extsh r0, r0
    addi r5, r1, 0x8
    add r0, r27, r0
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80134CE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r12, 0x0(r3)
    lha r30, 0x44(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lha r0, 0x4a(r31)
    add r3, r30, r3
    lha r4, 0x46(r31)
    subi r3, r3, 0x1
    slwi r5, r0, 1
    divw r7, r3, r30
    lha r6, 0xc(r31)
    li r3, 0x2
    li r0, 0x8
    extsh r7, r7
    mullw r4, r7, r4
    add r4, r5, r4
    addi r4, r4, 0x10
    extsh r4, r4
    add r4, r6, r4
    sth r4, 0x10(r31)
    lha r7, 0xc(r31)
    lha r6, 0x10(r31)
    lha r5, 0xa(r31)
    lha r4, 0xe(r31)
    subf r6, r7, r6
    extsh r6, r6
    sth r3, 0x12(r31)
    subf r3, r5, r4
    extsh r3, r3
    subi r4, r6, 0x8
    sth r0, 0x14(r31)
    subi r3, r3, 0x2
    sth r3, 0x16(r31)
    sth r4, 0x18(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}