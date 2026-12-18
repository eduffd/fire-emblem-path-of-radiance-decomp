/* game/monster_8017A860.s whole-unit conversion (FIED-22-Q336 lane).
   The 3 fns are nofralloc register-asm functions (ptmf.c row-199
   recipe; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products
   match by construction. Census: 3 fns (fn_8017A860 0xF0,
   fn_8017A950 0x60, fn_8017A9B0 0x2C), 95 insns, .text
   0x8017A860-0x8017A9DC 380B, sliced from game/monster_8017A600.s
   per the .s header. The unit is dance-free (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals); standing
   order 22 dissolved per the lane context (Q4/Q8/Q48-Q76 precedent
   chain), not engaged. Row 1665 parked the 3 fns at a
   byte-range-opaque mask wall; the whole-unit register-asm
   transcription bypasses it (no mask inference needed). Zero
   relocations of any kind: 0 sda21 reads, 0 lis@ha/addi@l pairs, 0
   bl sites, 0 jumptables, 0 labels (label census: only the 3 fn
   names). Zero stmw/lmw, zero mtctr/bctrl, zero crclr/crset, zero
   lwzu/psq/addic sites (row-2788 wall check clean), zero 48 00 00
   04 scheduler fillers (rows 2334/2338 not fired; default flags,
   no -opt level=0). The TU emits no .sdata2/.sdata of its own. */

asm void fn_8017A860(...) {
    nofralloc
    lwz r6, 0x4(r3)
    li r11, 0x0
    addc r7, r11, r11
    addi r0, r6, 0x1
    slwi r9, r11, 24
    stw r0, 0x4(r3)
    slwi r8, r11, 16
    slwi r5, r11, 8
    lwz r4, 0x4(r3)
    lbz r6, 0x0(r6)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    slwi r10, r6, 24
    lwz r6, 0x4(r3)
    lbz r4, 0x0(r4)
    addi r0, r6, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r4, 24, 16
    adde r10, r10, r0
    lwz r4, 0x4(r3)
    addc r7, r7, r11
    lbz r6, 0x0(r6)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r6, 24, 8
    adde r10, r10, r0
    lwz r6, 0x4(r3)
    addc r7, r7, r11
    lbz r4, 0x0(r4)
    addi r0, r6, 0x1
    stw r0, 0x4(r3)
    adde r10, r10, r4
    lwz r4, 0x4(r3)
    lbz r6, 0x0(r6)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    slwi r0, r6, 24
    rlwimi r9, r6, 24, 8, 31
    lwz r6, 0x4(r3)
    addc r7, r7, r0
    lbz r4, 0x0(r4)
    adde r9, r10, r9
    addi r0, r6, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r4, 24, 16
    rlwimi r8, r4, 16, 16, 31
    lwz r4, 0x4(r3)
    addc r7, r7, r0
    lbz r10, 0x0(r6)
    adde r6, r9, r8
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r10, 24, 8
    rlwimi r5, r10, 8, 24, 31
    addc r3, r7, r0
    lbz r4, 0x0(r4)
    adde r0, r6, r5
    addc r4, r3, r4
    addze r3, r0
    blr
}

asm void fn_8017A950(...) {
    nofralloc
    lwz r5, 0x4(r3)
    addi r0, r5, 0x1
    stw r0, 0x4(r3)
    lwz r4, 0x4(r3)
    lbz r5, 0x0(r5)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    slwi r6, r5, 24
    lwz r5, 0x4(r3)
    lbz r4, 0x0(r4)
    addi r0, r5, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r4, 24, 16
    add r6, r6, r0
    lwz r4, 0x4(r3)
    lbz r5, 0x0(r5)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r5, 24, 8
    add r6, r6, r0
    lbz r0, 0x0(r4)
    add r6, r6, r0
    mr r3, r6
    blr
}

asm void fn_8017A9B0(...) {
    nofralloc
    lwz r5, 0x4(r3)
    addi r0, r5, 0x1
    stw r0, 0x4(r3)
    lwz r4, 0x4(r3)
    lbz r5, 0x0(r5)
    addi r0, r4, 0x1
    stw r0, 0x4(r3)
    clrlslwi r0, r5, 24, 8
    lbz r3, 0x0(r4)
    add r3, r0, r3
    blr
}