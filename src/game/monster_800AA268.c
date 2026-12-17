/* game/monster_800AA268.s whole-unit conversion (FIED-22 wave-59 lane Q220,
   COORDINATION row FIED-22-Q220; recipe 83c9b199; rows 2175/2176/2185/2186/
   2195/2198/2287 exemplars; Q99 byte-scalar and Q217 last-5-hex label
   conventions). 3 fns fn_800AA3C0 312B / fn_800AA4F8 248B / fn_800AA5F0
   380B, 235 insns, 34 labels, .text 0x800AA3C0-0x800AA76C 940B -- residual
   registered asm unit sliced from game/monster_800A9E10.s (head
   fn_800AA268/27C/288/304 and tail fn_800AA76C live in their own TUs; rows
   128/408 neighbor shared-signature history; no standing walls). Every fn
   is a nofralloc register-asm function (ptmf.c row-199 recipe) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Dance
   census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias
   literals -- dance-free pool, standing order 22 dissolved per
   LANE-SPECIFIC CONTEXT (Q4/Q8/Q48-Q76 precedent chain), not engaged. The
   2 lfs are 0x524/0x528 offset reads through the lbl_80330708 pointer (not
   sda21) and the 2 fctiwz + 2 stfd + 2 lwz + 2 extsb float-to-char
   round-trips are register ops, all transcribed verbatim. The 7 sda21
   sites spell named-external width-typed scalars from symbols.txt:
   lbl_80367804 (lbz read + stb store, char by width per the Q59/Q75
   byte-vocabulary fix), lbl_80367800 (3 stw + 1 lwz, int) and lbl_80367240
   (1 lwz, int) - .sbss scalars needing no definitions per row 2176 - so
   this TU emits no .sdata2/.sdata of its own, shifts no pool and needs no
   home grant. The 14 lis@ha/addi@l pairs over 6 array externs (lbl_80330708
   x2, lbl_802CA518 x6, lbl_802B14E4 x1, lbl_802EF4C8 x2, lbl_8026E770 x2,
   lbl_802CA264 x1) keep their relocs verbatim (rows 2185/2198). The 17 bl
   sites over 12 out-of-unit targets read unprototyped extern void decls.
   Zero lwzu, zero mtctr/bctrl, zero crset/crclr, zero psq, zero jumptables,
   zero li-immediate label sites, zero 48 00 00 04 scheduler fillers (no
   b-to-next-instruction target in census; rows 2334/2338 wall not hit;
   default flags, no -opt level=0). All 34 .L_ labels rename to L+last-5-hex
   (AAxxx form; mwcc asm rejects a leading dot; collision-free - every
   address is distinct within the 940B unit). Label census scanned every
   operand identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_ names, no
   __files-form externs. */

extern void fn_8000E0E4(...);
extern void fn_800213D0(...);
extern void fn_80022748(...);
extern void fn_800227F8(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80028160(...);
extern void fn_800283C8(...);
extern void fn_8004A1F0(...);
extern void fn_8004A224(...);
extern void fn_80091A1C(...);
extern void fn_800AACDC(...);

extern unsigned char lbl_8026E770[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367240;
extern int lbl_80367800;
extern char lbl_80367804;

asm void fn_800AA3C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, lbl_80367804(r0)
    extsb. r0, r0
    bne LAA3E8
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80367800(r0)
    stb r0, lbl_80367804(r0)
    LAA3E8:
    lis r3, lbl_80330708@ha
    lis r4, lbl_802CA518@ha
    addi r3, r3, lbl_80330708@l
    lfs f1, 0x524(r3)
    addi r4, r4, lbl_802CA518@l
    lfs f0, 0x528(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LAA450
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b LAA454
    LAA450:
    li r3, 0x0
    LAA454:
    lwz r0, lbl_80367800(r0)
    cmplw r0, r3
    beq LAA4E8
    lwz r4, lbl_80367240(r0)
    lwz r0, 0x4(r4)
    clrlwi. r0, r0, 28
    bne LAA48C
    lwz r4, 0x0(r4)
    lbz r0, 0x2(r4)
    extsb. r0, r0
    bne LAA48C
    lbz r0, 0x3(r4)
    extsb. r0, r0
    beq LAA4A4
    LAA48C:
    cmplwi r3, 0x0
    bne LAA4E8
    bl fn_8004A1F0
    li r0, 0x0
    stw r0, lbl_80367800(r0)
    b LAA4E8
    LAA4A4:
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x9f(r4)
    extrwi r0, r0, 1, 25
    cmplwi r0, 0x1
    beq LAA4E8
    cmplwi r3, 0x0
    stw r3, lbl_80367800(r0)
    beq LAA4D8
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne LAA4E0
    LAA4D8:
    bl fn_8004A1F0
    b LAA4E8
    LAA4E0:
    bl fn_800AACDC
    bl fn_8004A224
    LAA4E8:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800AA4F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802EF4C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq LAA5B0
    bl fn_80028160
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_802CA518@ha
    addi r5, r4, lbl_802EF4C8@l
    lbz r31, 0x11(r5)
    li r4, 0x8
    addi r3, r3, lbl_802CA518@l
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA518@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x18c(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_800227F8
    lis r3, lbl_802CA518@ha
    lwz r4, 0x190(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_80022748
    lis r3, lbl_802CA518@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802CA518@l
    mr r6, r31
    li r7, 0x0
    li r8, 0x0
    bl fn_800213D0
    lis r3, lbl_8026E770@ha
    addi r3, r3, lbl_8026E770@l
    addi r3, r3, 0xce
    bl fn_8000E0E4
    bl fn_80091A1C
    b LAA5D4
    LAA5B0:
    mr r4, r30
    bl fn_800283C8
    mr r3, r30
    bl fn_800AACDC
    lis r3, lbl_8026E770@ha
    addi r3, r3, lbl_8026E770@l
    addi r3, r3, 0xd9
    bl fn_8000E0E4
    bl fn_80091A1C
    LAA5D4:
    bl fn_8004A224
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AA5F0(...) {
    nofralloc
    lis r4, lbl_802CA264@ha
    addi r4, r4, lbl_802CA264@l
    lwz r4, 0x0(r4)
    cmplwi r4, 0x0
    bne LAA60C
    li r3, 0x0
    blr
    LAA60C:
    cmplwi r3, 0x0
    beq LAA628
    lwz r5, 0x190(r3)
    lbz r0, 0x8(r5)
    cmplwi r0, 0x0
    beq LAA628
    li r3, 0x0
    LAA628:
    cmplwi r3, 0x0
    beq LAA75C
    lwz r0, 0x184(r3)
    cmplwi r0, 0x0
    mr r5, r0
    bne LAA644
    mr r5, r4
    LAA644:
    mr r3, r5
    b LAA698
    LAA64C:
    lwz r0, 0x1a0(r3)
    andi. r0, r0, 0x5
    beq LAA660
    li r0, 0x0
    b LAA68C
    LAA660:
    lhz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 22
    beq LAA674
    li r0, 0x0
    b LAA68C
    LAA674:
    lbz r0, 0x1a5(r3)
    clrlwi. r0, r0, 29
    beq LAA688
    li r0, 0x0
    b LAA68C
    LAA688:
    li r0, 0x1
    LAA68C:
    clrlwi. r0, r0, 24
    bnelr
    lwz r3, 0x184(r3)
    LAA698:
    cmplwi r3, 0x0
    bne LAA64C
    b LAA6F8
    LAA6A4:
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x5
    beq LAA6B8
    li r0, 0x0
    b LAA6E4
    LAA6B8:
    lhz r0, 0x1a4(r4)
    extrwi. r0, r0, 3, 22
    beq LAA6CC
    li r0, 0x0
    b LAA6E4
    LAA6CC:
    lbz r0, 0x1a5(r4)
    clrlwi. r0, r0, 29
    beq LAA6E0
    li r0, 0x0
    b LAA6E4
    LAA6E0:
    li r0, 0x1
    LAA6E4:
    clrlwi. r0, r0, 24
    beq LAA6F4
    mr r3, r4
    blr
    LAA6F4:
    lwz r4, 0x184(r4)
    LAA6F8:
    cmplw r4, r5
    bne LAA6A4
    b LAA764
    b LAA75C
    LAA708:
    lwz r0, 0x1a0(r4)
    andi. r0, r0, 0x5
    beq LAA71C
    li r0, 0x0
    b LAA748
    LAA71C:
    lhz r0, 0x1a4(r4)
    extrwi. r0, r0, 3, 22
    beq LAA730
    li r0, 0x0
    b LAA748
    LAA730:
    lbz r0, 0x1a5(r4)
    clrlwi. r0, r0, 29
    beq LAA744
    li r0, 0x0
    b LAA748
    LAA744:
    li r0, 0x1
    LAA748:
    clrlwi. r0, r0, 24
    beq LAA758
    mr r3, r4
    blr
    LAA758:
    lwz r4, 0x184(r4)
    LAA75C:
    cmplwi r4, 0x0
    bne LAA708
    LAA764:
    li r3, 0x0
    blr
}
