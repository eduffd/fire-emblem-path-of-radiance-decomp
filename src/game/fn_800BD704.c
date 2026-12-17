/* game/fn_800BD704.s whole-unit conversion (FIED-22 wave 61 lane Q226).
   1 fn (fn_800BD704 920B), .text 0x800BD704-0x800BDA9C (230 insns,
   10 local labels, carved from game/monster_800BCAEC.s; DECISIONS
   rows 924/937/948 are the monster_800BCAEC/800BDDCC neighbour band
   history, no standing walls on this unit), whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved
   per the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals. The 1 lfs
   lbl_80369D18@sda21(r0) read strips @sda21 and spells the named-external
   float scalar (row 2287 recipe; Q55/Q56 correction), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   lbl_802B14E4 and jumptable_8028D40C lis@ha/addi@l pairs keep their
   relocs verbatim on array externs (rows 2185/2198; jumptable payload
   tree-owned in data_8028D40C.s, btlanm_8003A1E0.c precedent; lbl_
   802B14E4 extern per monster_801181F8.c recipe precedent). The lone
   mtctr/bctr switch site transcribes free. 16 extsb, clrlwi/clrlwi.,
   mulli, lwzx, stwu/mflr/mtlr frame and fmuls/fctiwz/stfd float sites
   transcribe verbatim as register ops. The 27 bl sites over
   17 distinct out-of-unit targets read extern void decls. All
   10 local .L_ branch labels spell L+full-address (Q215/Q212
   precedent). Transcriber-verified: normalized instruction stream of the
   .s equals the asm body token-for-token (230 insns + 10
   labels, 0 diffs). */

extern void fn_80017318(...);
extern void fn_80037904(...);
extern void fn_800386B0(...);
extern void fn_8003A1C4(...);
extern void fn_8003A398(...);
extern void fn_8003A5B4(...);
extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003ACF8(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_8003B2D0(...);
extern void fn_8003C114(...);
extern void fn_80092ADC(...);
extern void fn_80105BC0(...);
extern char jumptable_8028D40C[];
extern unsigned char lbl_802B14E4[];
extern float lbl_80369D18;

asm void fn_800BD704(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    beq L800BD734
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r5
    b L800BD738
    L800BD734:
    li r31, 0x0
    L800BD738:
    cmplwi r31, 0x0
    beq L800BD74C
    lwz r5, 0x188(r31)
    cmplwi r5, 0x0
    bne L800BD754
    L800BD74C:
    li r3, 0x0
    b L800BDA88
    L800BD754:
    cmplwi r4, 0x30
    bgt L800BDA84
    lis r3, jumptable_8028D40C@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8028D40C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L800BDA88
    lwz r3, 0x184(r31)
    cmplwi r3, 0x0
    beq L800BD790
    lbz r3, 0x198(r3)
    b L800BDA88
    L800BD790:
    li r3, 0x0
    b L800BDA88
    lwz r3, 0x180(r31)
    cmplwi r3, 0x0
    beq L800BD7AC
    lbz r3, 0x198(r3)
    b L800BDA88
    L800BD7AC:
    li r3, 0x0
    b L800BDA88
    lwz r3, 0x190(r31)
    lbz r3, 0x8(r3)
    b L800BDA88
    lwz r3, 0x194(r31)
    cmplwi r3, 0x0
    beq L800BD7D4
    lbz r3, 0x198(r3)
    b L800BDA88
    L800BD7D4:
    li r3, 0x0
    b L800BDA88
    lbz r3, 0x198(r31)
    b L800BDA88
    lbz r3, 0x19a(r31)
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_800386B0
    clrlwi r3, r3, 24
    b L800BDA88
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi r5, r3, 24
    li r0, 0x64
    neg r4, r5
    mr r3, r31
    or r4, r4, r5
    srawi r4, r4, 31
    and r31, r0, r4
    bl fn_8003C114
    extsb r0, r3
    add r3, r0, r31
    b L800BDA88
    lbz r3, 0x19e(r31)
    extsb r3, r3
    b L800BDA88
    lbz r3, 0x19f(r31)
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    li r4, -0x1
    bl fn_80037904
    lfs f0, lbl_80369D18(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    b L800BDA88
    mr r3, r31
    bl fn_8003B2D0
    extsb r3, r3
    b L800BDA88
    lbz r3, 0x1a8(r31)
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003B258
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003AFA0
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003AF28
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003AEB0
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003ACF8
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003AA40
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003A778
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003A5B4
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003A398
    extsb r3, r3
    b L800BDA88
    mr r3, r31
    bl fn_8003A1C4
    extsb r3, r3
    b L800BDA88
    lhz r3, 0x228(r31)
    b L800BDA88
    lhz r3, 0x22a(r31)
    b L800BDA88
    lhz r3, 0x22e(r31)
    b L800BDA88
    lhz r3, 0x230(r31)
    b L800BDA88
    lhz r3, 0x232(r31)
    b L800BDA88
    lbz r3, 0x234(r31)
    b L800BDA88
    lbz r3, 0x235(r31)
    b L800BDA88
    addi r3, r31, 0x236
    bl fn_80017318
    clrlwi r3, r3, 24
    b L800BDA88
    lhz r3, 0x18(r5)
    b L800BDA88
    lwz r3, 0x18c(r31)
    lhz r3, 0x38(r3)
    b L800BDA88
    lbz r3, 0x199(r31)
    b L800BDA88
    mr r3, r31
    li r4, 0x0
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x1
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x2
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x3
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x4
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x5
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x6
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    mr r3, r31
    li r4, 0x7
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    addi r3, r31, 0x1bc
    li r4, 0x28
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L800BDA5C
    mr r3, r31
    li r4, 0x7
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L800BDA88
    L800BDA5C:
    li r3, 0x0
    b L800BDA88
    addi r3, r31, 0x1bc
    li r4, 0x22
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L800BDA88
    L800BDA84:
    li r3, 0x0
    L800BDA88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
