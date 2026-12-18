/* game/monster_80193B60.s whole-unit conversion (FIED-22 wave-72 lane Q273).
   4 fns fn_80193B60/fn_80193BB8/fn_80193C3C/fn_80193CFC, 608B .text
   0x80193B60-0x80193DC0 (152 insns, 7 .L_ labels) -- whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows 2175/2185/2186/2195/
   2198 exemplars), so the scheduler never runs over asm-function bodies.
   Dance-free per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals): the lone lfs lbl_8036AE20 reads extern float plain
   (r0) form (strtold.c row 2287 recipe; Q55/Q56 correction -- the anchor is
   the defined u8[4] in game/data_8036AE10.c), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 1
   crclr cr1eq site spells crxor 6, 6, 6 (row 2175; monster_8018DB10.c
   precedent on the identical 4C C6 31 82 word). The 1 mtctr/bctrl vtable
   call site transcribes free (row 2236; autoproc_80056B0C.c precedent). The
   stmw/lmw prologue/epilogue pair transcribes per autoproc precedent. The 4
   lis@ha/addi@l pairs: lbl_80291AC8 + lbl_80292358 (.data 0x54) +
   lbl_80279DF0 (.rodata 0x1D) keep relocs verbatim on extern unsigned
   char[] externs (rows 2185/2198); __files reads extern char[] (Q5 lesson;
   monster_800CA18C.c precedent). The 9 bl sites over 8 out-of-unit targets
   (fn_800C428C x2 -- the second is the dead bl after the unconditional b at
   0x80193DA4, the rows 1968/1969 wall classes, bypassed by verbatim
   transcription; plus fn_8017A000, fn_80179BC8, fn_8001C5F8, fn_800C42D8,
   fprintf, fn_8022CF78, fn_8001C690) read extern void decls. Zero lwzu,
   zero psq, zero scheduler fillers (48 00 00 04 absent; row-2334/2338
   peephole wall not hit; default flags, no -opt level=0). All 7 .L_ branch
   labels spell L+last-5-hex, collision-free within the unit. splits.txt +
   configure.py rename .s->.c, ranges untouched. */

extern void fn_8001C5F8(...);
extern void fn_8001C690(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_80179BC8(...);
extern void fn_8017A000(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern char __files[];
extern unsigned char lbl_80279DF0[];
extern unsigned char lbl_80291AC8[];
extern unsigned char lbl_80292358[];
extern float lbl_8036AE20;

asm void fn_80193B60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8017A000
    lis r3, lbl_80291AC8@ha
    li r0, 0x1
    addi r4, r3, lbl_80291AC8@l
    mr r3, r31
    stw r4, 0x0(r31)
    sth r0, 0xd4(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193BB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r7
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80179BC8
    lis r3, lbl_80292358@ha
    lfs f0, lbl_8036AE20(r0)
    addi r0, r3, lbl_80292358@l
    li r5, 0xc
    stw r0, 0x0(r30)
    li r4, 0x0
    li r0, 0x2
    mr r3, r30
    stfs f0, 0x128(r30)
    sth r5, 0x88(r30)
    sth r4, 0x8a(r30)
    lha r4, 0x8a(r30)
    addi r4, r4, 0xc
    subf r4, r4, r31
    srawi r4, r4, 5
    addze r4, r4
    sth r4, 0x80(r30)
    lwz r4, 0x48(r30)
    stw r0, 0x48(r4)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193C3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L93c80
    stw r3, 0x0(r28)
    b L93cdc
    L93c80:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L93cc8
    L93ca0:
    addi r3, r3, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C428C
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L93cc8:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L93ca0
    stw r0, 0x0(r28)
    L93cdc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80193CFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r4
    mr r30, r3
    mr r26, r5
    mr r27, r6
    addi r28, r31, 0x4
    li r3, 0x10
    bl fn_800C42D8
    mr. r29, r3
    bne L93d54
    lis r4, __files@ha
    lis r3, lbl_80279DF0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80279DF0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x51f
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    L93d54:
    addic. r3, r29, 0x8
    stw r28, 0x8(r1)
    stw r29, 0xc(r1)
    beq L93d6c
    mr r4, r27
    bl fn_8001C690
    L93d6c:
    lwz r4, 0x0(r26)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    stw r5, 0x0(r30)
    b L93dac
    bl fn_800C428C
    L93dac:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}