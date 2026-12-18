/* game/monster_801DF600.s whole-unit conversion (FIED-22 wave 79 lane Q301).
   1 fn fn_801DF960, 492B, 123 insns, 19 local labels, .text
   0x801DF960-0x801DFB4C (sliced from game/monster_801DE3C4.s per the .s
   header; the sibling slices fn_801DF600.c/fn_801DF7C8.c/fn_801DFB4C.c are
   separate TUs carved per rows 1993-1998; splits.txt + configure.py rename
   .s->.c, ranges untouched). Whole-unit nofralloc register-asm transcription
   verbatim in written DOL order, prologue/epilogue/blr included (recipe
   83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so the scheduler
   never runs over asm-function bodies. Dance census clean (standing order
   22 dissolved per the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals -
   integer-only unit, no dance sites, no .s band carve. The lone sda21 site
   lwz r0, lbl_803682F0@sda21(r0) spells the named-external int scalar plain
   lbl_803682F0(r0) (.sbss data:4byte per symbols.txt; rows 2175/2176,
   monster_801E0114.c Q11 precedent), so this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. The mtctr/bdnz counted loop
   transcribes free (row 2236 precedent); the dead loop counter r6 (rows
   1999-2002 qwen3x/3y park: bdnz + scratch-order levers exhausted at 484B
   vs DOL 492B, dead-counter DCE wall) transcribes verbatim in DOL order.
   The 8 subis magic-check sites (0x5359/0x2005, the card-magic chain of the
   sibling fn_801DF600.c) transcribe verbatim (row 2328 Q45 precedent;
   btlanm_80040844.c landed). The dotted clrlwi. record form transcribes
   verbatim (monster_801E0114.c Q11 precedent). The lone bl site
   fn_8000C070 reads an extern void decl (83c9b199 recipe). Zero crclr/crset,
   zero lis@ha/addi@l pairs, zero stmw/lmw, zero lwzu/psq/float, zero
   addic. (Q283 wall check clean), zero scheduler fillers (48 00 00 04
   absent; rows 2334/2338 peephole wall not hit, default flags, no -opt
   level=0). The 19 .L_ labels spell L+last-5-hex, collision-free within the
   unit; label census: operand vocabulary is only fn_/lbl_/.L_ names (Q5
   lesson). */

extern void fn_8000C070(...);
extern int lbl_803682F0;

asm void fn_801DF960(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    li r6, 0x0
    stw r0, 0x14(r1)
    li r7, 0x2000
    lwz r0, lbl_803682F0(r0)
    mtctr r4
    LDF980:
    add r5, r0, r7
    lwz r4, 0x70(r5)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDF99C
    li r4, 0x0
    b LDF9B8
    LDF99C:
    lwz r4, 0x74(r5)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDF9B4
    li r4, 0x0
    b LDF9B8
    LDF9B4:
    li r4, 0x1
    LDF9B8:
    clrlwi. r4, r4, 24
    beq LDF9E4
    lwz r8, 0x48(r5)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r4, r5
    bgt LDF9E4
    li r0, 0x1
    b LDFB2C
    LDF9E4:
    addi r7, r7, 0x4000
    add r5, r0, r7
    lwz r4, 0x70(r5)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDFA04
    li r4, 0x0
    b LDFA20
    LDFA04:
    lwz r4, 0x74(r5)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDFA1C
    li r4, 0x0
    b LDFA20
    LDFA1C:
    li r4, 0x1
    LDFA20:
    clrlwi. r4, r4, 24
    beq LDFA4C
    lwz r8, 0x48(r5)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r4, r5
    bgt LDFA4C
    li r0, 0x1
    b LDFB2C
    LDFA4C:
    addi r7, r7, 0x4000
    addi r6, r6, 0x1
    bdnz LDF980
    lis r4, 0x2
    li r5, 0x0
    subi r7, r4, 0x6000
    add r6, r0, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDFA7C
    b LDFA94
    LDFA7C:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDFA90
    b LDFA94
    LDFA90:
    li r5, 0x1
    LDFA94:
    clrlwi. r4, r5, 24
    beq LDFAC0
    lwz r6, 0x48(r6)
    lis r5, 0x10
    subfc r4, r6, r5
    subfe r4, r4, r4
    andc r4, r6, r4
    cmplw r4, r5
    bgt LDFAC0
    li r0, 0x1
    b LDFB2C
    LDFAC0:
    addi r7, r7, 0x6000
    add r6, r0, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDFAE0
    li r5, 0x0
    b LDFAFC
    LDFAE0:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDFAF8
    li r5, 0x0
    b LDFAFC
    LDFAF8:
    li r5, 0x1
    LDFAFC:
    clrlwi. r4, r5, 24
    beq LDFB28
    lwz r6, 0x48(r6)
    lis r5, 0x10
    subfc r4, r6, r5
    subfe r4, r4, r4
    andc r4, r6, r4
    cmplw r4, r5
    bgt LDFB28
    li r0, 0x1
    b LDFB2C
    LDFB28:
    li r0, 0x0
    LDFB2C:
    clrlwi. r0, r0, 24
    bne LDFB3C
    li r4, 0x2
    bl fn_8000C070
    LDFB3C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
