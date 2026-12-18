/* game/monster_8009FABC.s whole-unit conversion (FIED-22 wave-94 lane Q361).
   2 fns fn_8009FABC (144B, 36 insns) / fn_8009FB4C (148B, 37 insns), 292B
   .text 0x8009FABC-0x8009FBE0, 73 insns, 10 .L_ labels -- whole-unit
   nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every
   instruction is a register op; standing order 22 dissolves per the lane
   brief, no dance sites carved to a .s band. The 8 bl sites over 4
   out-of-unit targets (fn_800AA794 x4, fn_80105C5C x2, fn_80105CEC x1,
   fn_80024398 x1) read extern void decls. The lone li-immediate site
   li r3, lbl_803675E4@sda21 (.sbss 0x8 data:4byte) spells la r3,
   lbl_803675E4 over extern int lbl_803675E4 (row 2185; monster_801181F8.c
   lbl_80367A40 precedent). Zero lis@ha/addi@l pairs, zero mtctr/bctrl,
   zero crset/crclr, zero lwzu, zero psq, zero addic. reloc sites (Q283
   wall clean), zero scheduler fillers (default flags, no -opt level=0).
   The stmw/lmw r27 save-restore pair per fn transcribes as a register op
   (autoproc precedent). All 10 .L_ labels spell L+last-5-hex (leading
   zero dropped), collision-free within the unit. The TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_80024398(...);
extern void fn_800AA794(...);
extern void fn_80105C5C(...);
extern void fn_80105CEC(...);
extern int lbl_803675E4;

asm void fn_8009FABC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r5
    bl fn_800AA794
    lbz r27, 0x3a(r27)
    mr r30, r3
    bl fn_800AA794
    li r28, 0x0
    mr r31, r3
    mr r29, r28
    LFAEC:
    addi r3, r31, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq LFB10
    cmpw r28, r27
    bne LFB0C
    b LFB20
    LFB0C:
    addi r28, r28, 0x1
    LFB10:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt LFAEC
    li r3, 0x0
    LFB20:
    cmplwi r3, 0x0
    beq LFB34
    lbz r4, 0x18(r3)
    addi r3, r30, 0x1bc
    bl fn_80105CEC
    LFB34:
    lmw r27, 0xc(r1)
    li r3, 0x0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009FB4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r4
    mr r28, r5
    bl fn_800AA794
    lbz r28, 0x3a(r28)
    bl fn_800AA794
    li r29, 0x0
    mr r31, r3
    mr r30, r29
    LFB7C:
    addi r3, r31, 0x1bc
    clrlwi r4, r30, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq LFBA0
    cmpw r29, r28
    bne LFB9C
    b LFBB0
    LFB9C:
    addi r29, r29, 0x1
    LFBA0:
    addi r30, r30, 0x1
    cmpwi r30, 0x62
    blt LFB7C
    li r3, 0x0
    LFBB0:
    cmplwi r3, 0x0
    bne LFBC8
    mr r4, r27
    la r3, lbl_803675E4
    li r5, 0x0
    bl fn_80024398
    LFBC8:
    lmw r27, 0xc(r1)
    li r3, 0x0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}