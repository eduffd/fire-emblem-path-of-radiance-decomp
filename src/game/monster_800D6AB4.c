/* game/monster_800D6AB4.s whole-unit conversion (FIED-22 wave-54 lane Q201).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. Census: 4 fns
   (fn_800D6AB4 0x168 / fn_800D6C1C 0x1F0 / fn_800D6E0C 0x80 /
   fn_800D6E8C 0x80), 278 instructions, 20 .L_ labels, .text
   0x800D6AB4-0x800D6F0C 1,112B. The unit is dance-free (0 fsubs, 0
   xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0
   fctiwz/psq); standing order 22 dissolves per the lane context
   (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 2 sda21 scalar
   reads (lbl_80366E50 lbz x2) spell the named-external width-typed
   scalar form lbl_80366E50(r0) on extern char (row-2185 scalar-extern
   route, btlanm_80047B00.c exemplar), so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. The 4 far-global
   lis@ha/addi@l pairs (__files x2 on extern char __files[] per the Q5
   lesson, lbl_802704F8 x2 on extern unsigned char[] per the Q197
   precedent) keep their relocs verbatim. The 12 bl sites over 6
   externs: fn_800C42D8/fn_8022CF78/fprintf/memcpy go extern void
   decls; fn_800D6E0C/fn_800D6E8C are intra-TU (extern decl + asm
   definition below, gutil_8005C7C8.c precedent - forward intra-TU bl
   is the established pattern, R_PPC_REL24 as the reference carries).
   The stmw/lmw pair (fn_800D6AB4) transcribes verbatim as register
   ops (Q189/Q197 precedent). The 2 crclr cr1eq sites spell crxor
   6, 6, 6 (row-2186 route, btlanm_80034FF0.c exemplar). The 2 mr.
   sites transcribe free. Zero lwzu, zero li-to-label sites, zero
   mtctr/bctrl, zero crset, zero 48 00 00 04 scheduler fillers (rows
   2334/2338 did not fire; default flags, no -opt level=0). All 20
   .L_ branch labels spell L + last-5-hex (Ld6b44..Ld6ef4,
   collision-free: single 0x800D6___ window). */


extern void fn_800C42D8(...);
extern void fn_800D6E0C(...);
extern void fn_800D6E8C(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcpy(...);

extern char __files[];
extern char lbl_80366E50;
extern unsigned char lbl_802704F8[];
asm void fn_800D6AB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    mr r30, r3
    lwz r3, 0x4(r4)
    mr r31, r4
    lwz r27, 0x8(r4)
    stw r3, 0x4(r30)
    lwz r3, 0x0(r4)
    stw r0, 0x8(r30)
    add r3, r27, r3
    stw r0, 0x0(r30)
    cmplw r27, r3
    stw r0, 0x4(r30)
    beq Ld6b68
    subf r28, r27, r3
    clrlwi r3, r28, 30
    addi r0, r28, 0x3
    subf r0, r3, r0
    stw r0, 0x4(r30)
    lwz r3, 0x4(r30)
    addi r3, r3, 0x1
    bl fn_800C42D8
    mr. r29, r3
    bne Ld6b44
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x999
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Ld6b44:
    stw r29, 0x8(r30)
    mr r4, r27
    mr r5, r28
    lwz r3, 0x8(r30)
    bl memcpy
    stw r28, 0x0(r30)
    lbz r0, lbl_80366E50(r0)
    lwz r3, 0x8(r30)
    stbx r0, r3, r28
    Ld6b68:
    lwz r3, 0x10(r31)
    li r0, 0x0
    lwz r27, 0x14(r31)
    stw r3, 0x10(r30)
    lwz r3, 0xc(r31)
    stw r0, 0x14(r30)
    add r3, r27, r3
    stw r0, 0xc(r30)
    cmplw r27, r3
    stw r0, 0x10(r30)
    beq Ld6c04
    subf r28, r27, r3
    clrlwi r3, r28, 30
    addi r0, r28, 0x3
    subf r0, r3, r0
    stw r0, 0x10(r30)
    lwz r3, 0x10(r30)
    addi r3, r3, 0x1
    bl fn_800C42D8
    mr. r31, r3
    bne Ld6be0
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x999
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Ld6be0:
    stw r31, 0x14(r30)
    mr r4, r27
    mr r5, r28
    lwz r3, 0x14(r30)
    bl memcpy
    stw r28, 0xc(r30)
    lbz r0, lbl_80366E50(r0)
    lwz r3, 0x14(r30)
    stbx r0, r3, r28
    Ld6c04:
    mr r3, r30
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800D6C1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r4, 0x8(r1)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    b Ld6dc8
    Ld6c44:
    lwz r0, 0x8(r3)
    clrrwi r5, r0, 1
    lwz r4, 0x0(r5)
    cmplw r3, r4
    bne Ld6d14
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq Ld6cb0
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    bne Ld6cb0
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r4)
    clrrwi r0, r0, 1
    stw r0, 0x8(r4)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    mr r31, r3
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    b Ld6dc8
    Ld6cb0:
    lwz r0, 0x4(r3)
    cmplw r31, r0
    bne Ld6cc8
    mr r31, r3
    addi r4, r1, 0x8
    bl fn_800D6E8C
    Ld6cc8:
    lwz r0, 0x8(r31)
    addi r4, r1, 0x8
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    bl fn_800D6E0C
    b Ld6dc8
    Ld6d14:
    cmplwi r4, 0x0
    beq Ld6d68
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    bne Ld6d68
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r4)
    clrrwi r0, r0, 1
    stw r0, 0x8(r4)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    mr r31, r3
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    b Ld6dc8
    Ld6d68:
    lwz r0, 0x0(r3)
    cmplw r31, r0
    bne Ld6d80
    mr r31, r3
    addi r4, r1, 0x8
    bl fn_800D6E0C
    Ld6d80:
    lwz r0, 0x8(r31)
    addi r4, r1, 0x8
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    bl fn_800D6E8C
    Ld6dc8:
    lwz r4, 0x8(r1)
    cmplw r31, r4
    beq Ld6dec
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq Ld6c44
    Ld6dec:
    lwz r0, 0x8(r4)
    clrrwi r0, r0, 1
    stw r0, 0x8(r4)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800D6E0C(...) {
    nofralloc
    lwz r0, 0x0(r4)
    lwz r5, 0x0(r3)
    cmplw r0, r3
    bne Ld6e20
    stw r5, 0x0(r4)
    Ld6e20:
    lwz r0, 0x4(r5)
    stw r0, 0x0(r3)
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq Ld6e44
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    or r0, r3, r0
    stw r0, 0x8(r4)
    Ld6e44:
    lwz r4, 0x8(r3)
    lwz r0, 0x8(r5)
    rlwimi r0, r4, 0, 0, 30
    stw r0, 0x8(r5)
    lwz r0, 0x8(r3)
    clrrwi r4, r0, 1
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne Ld6e70
    stw r5, 0x0(r4)
    b Ld6e74
    Ld6e70:
    stw r5, 0x4(r4)
    Ld6e74:
    stw r3, 0x4(r5)
    lwz r0, 0x8(r3)
    clrlwi r0, r0, 31
    or r0, r5, r0
    stw r0, 0x8(r3)
    blr
}
asm void fn_800D6E8C(...) {
    nofralloc
    lwz r0, 0x0(r4)
    lwz r5, 0x4(r3)
    cmplw r0, r3
    bne Ld6ea0
    stw r5, 0x0(r4)
    Ld6ea0:
    lwz r0, 0x0(r5)
    stw r0, 0x4(r3)
    lwz r4, 0x0(r5)
    cmplwi r4, 0x0
    beq Ld6ec4
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    or r0, r3, r0
    stw r0, 0x8(r4)
    Ld6ec4:
    lwz r4, 0x8(r3)
    lwz r0, 0x8(r5)
    rlwimi r0, r4, 0, 0, 30
    stw r0, 0x8(r5)
    lwz r0, 0x8(r3)
    clrrwi r4, r0, 1
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne Ld6ef0
    stw r5, 0x0(r4)
    b Ld6ef4
    Ld6ef0:
    stw r5, 0x4(r4)
    Ld6ef4:
    stw r3, 0x0(r5)
    lwz r0, 0x8(r3)
    clrlwi r0, r0, 31
    or r0, r5, r0
    stw r0, 0x8(r3)
    blr
}
