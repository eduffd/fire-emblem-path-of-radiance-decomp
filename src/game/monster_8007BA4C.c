/* game/monster_8007BA4C.s whole-unit conversion (FIED-22 wave 79 lane Q299).
   1 fn fn_8007BA4C 496B, 124 insns, 15 local labels, .text
   0x8007BA4C-0x8007BC3C (sliced from game/gutil_80078F88.s per the .s
   header; re-sliced to its registered residual in the wave-2 carve per
   DECISIONS row 2184 - fn_8007BC3C/fn_8007C018 carved exact to their own
   TUs; splits.txt + configure.py rename .s->.c, one TU, ranges untouched).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   the lane brief, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals - this unit is dance-free
   and carries no dance sites. The 2 sda21 lfs reads (lbl_803693D8,
   lbl_803693D4) spell named-external float scalars in plain (r0) form
   (8007B1C4_band.c precedent on the same lbl_803693D4 word; anchors defined
   u8[4] in game/data_803693D0.c), so this TU emits no .sdata2 of its own,
   shifts no pool, needs no home grant. The 4 lis@ha/addi@l pairs
   (lbl_80312040 x2, lbl_80288AD8, lbl_8026C640) read extern unsigned char
   arrays (rows 2185/2198). The 4 bl sites over 3 out-of-unit targets
   (fn_8000D354 x2, fn_8000CAF0, fn_802002F0) read extern void decls. The 6
   lwzu sites carry immediate 0x4(r3) offsets and no relocs, transcribed
   verbatim. The stmw/lmw save-restore pair transcribes per autoproc
   precedent. Zero crclr/crset, zero mtctr/bctrl, zero psq/float ops beyond
   the 2 lfs, zero addic. (Q283 wall check clean - no addic. sites at all),
   zero scheduler fillers (48 00 00 04 absent; rows 2334/2338 peephole wall
   not hit, default flags, no -opt level=0). The 15 .L_ labels spell
   L+last-5-hex, collision-free within the unit (every address shares the
   0x8007 prefix); label census: operand vocabulary is only fn_, lbl_ and
   .L_ names (Q5 lesson). */

extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_802002F0(...);

extern unsigned char lbl_8026C640[];
extern unsigned char lbl_80288AD8[];
extern unsigned char lbl_80312040[];
extern float lbl_803693D4;
extern float lbl_803693D8;

asm void fn_8007BA4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80312040@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r3
    addi r3, r5, lbl_80312040@l
    mr r27, r4
    li r4, 0x0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L7BA84
    li r29, 0x0
    b L7BB30
    L7BA84:
    lwzu r0, 0x4(r3)
    li r4, 0x1
    cmplwi r0, 0x0
    bne L7BA9C
    li r29, 0x1
    b L7BB30
    L7BA9C:
    lwzu r0, 0x4(r3)
    li r4, 0x2
    cmplwi r0, 0x0
    bne L7BAB4
    li r29, 0x2
    b L7BB30
    L7BAB4:
    lwzu r0, 0x4(r3)
    li r4, 0x3
    cmplwi r0, 0x0
    bne L7BACC
    li r29, 0x3
    b L7BB30
    L7BACC:
    lwzu r0, 0x4(r3)
    li r4, 0x4
    cmplwi r0, 0x0
    bne L7BAE4
    li r29, 0x4
    b L7BB30
    L7BAE4:
    lwzu r0, 0x4(r3)
    li r4, 0x5
    cmplwi r0, 0x0
    bne L7BAFC
    li r29, 0x5
    b L7BB30
    L7BAFC:
    lwzu r0, 0x4(r3)
    li r4, 0x6
    cmplwi r0, 0x0
    bne L7BB14
    li r29, 0x6
    b L7BB30
    L7BB14:
    lwz r0, 0x4(r3)
    li r4, 0x7
    cmplwi r0, 0x0
    bne L7BB2C
    li r29, 0x7
    b L7BB30
    L7BB2C:
    li r4, 0x8
    L7BB30:
    cmpwi r4, 0x8
    bne L7BB40
    li r3, 0x0
    b L7BC28
    L7BB40:
    lis r3, lbl_80312040@ha
    slwi r30, r29, 2
    addi r31, r3, lbl_80312040@l
    lwzx r0, r31, r30
    cmplwi r0, 0x0
    beq L7BB60
    li r3, 0x0
    b L7BC28
    L7BB60:
    lis r3, lbl_80288AD8@ha
    li r4, 0x3
    addi r3, r3, lbl_80288AD8@l
    bl fn_8000CAF0
    mr r0, r3
    mr r3, r28
    mr r28, r0
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L7BB8C
    b L7BB9C
    L7BB8C:
    lis r3, lbl_8026C640@ha
    addi r3, r3, lbl_8026C640@l
    addi r3, r3, 0xef
    bl fn_8000D354
    L7BB9C:
    stw r3, 0x34(r28)
    li r3, 0xff
    li r0, 0x0
    lfs f1, lbl_803693D8(r0)
    stb r29, 0x40(r28)
    lfs f0, lbl_803693D4(r0)
    sth r27, 0x46(r28)
    stb r3, 0x41(r28)
    stb r0, 0x42(r28)
    stfs f1, 0x4c(r28)
    stfs f0, 0x48(r28)
    lhz r0, 0x46(r28)
    ori r0, r0, 0x200
    sth r0, 0x46(r28)
    lhz r3, 0x46(r28)
    rlwinm. r0, r3, 0, 22, 22
    beq L7BC08
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x46(r28)
    lwz r3, 0x34(r28)
    lbz r0, 0x1c(r3)
    cmplwi r0, 0x0
    bne L7BC08
    lhz r0, 0x46(r28)
    ori r0, r0, 0x2
    sth r0, 0x46(r28)
    L7BC08:
    li r0, -0x1
    stb r0, 0x43(r28)
    stwx r28, r31, r30
    lwz r3, 0x34(r28)
    lwz r3, 0x0(r3)
    bl fn_802002F0
    stw r3, 0x30(r28)
    mr r3, r28
    L7BC28:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
