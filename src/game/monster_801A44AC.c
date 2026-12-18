/* game/monster_801A44AC.s whole-unit asm-to-C conversion (FIED-22-Q339 lane).
   1 fn fn_801A44AC, 94 insns, 12 .L_ labels, .text 0x801A44AC-0x801A4624
   (376B; sliced from game/monster_801A30C0.s per the .s header), one
   nofralloc register-asm TU transcribed verbatim in DOL order (recipe
   83c9b199; rows 2175/2185/2186/2195/2198 exemplars). Dance-free census
   (0 fsubs, 0 lfd, 0 xoris 0x8000, 0 lis 0x4330 stack-packs): every
   instruction is a register op, standing order 22 dissolved per the lane
   context (Q4/Q8/Q48-Q76 precedent chain). The and/xor-against-zero sites
   (r4 = li 0x0) are register ops transcribed verbatim - the wave-15/16
   parks (rows 983/989) fought the register homes of this dance from C;
   the whole-unit register-asm transcription bypasses that wall (no mask/
   home inference needed). The 6 bl sites over 2 out-of-unit targets
   (fn_801A7FF4 x4, fn_8001CB64 x2) read extern void decls. The 12 local
   .L_ labels spell L+last-5-hex (L44E4, L44FC, L4504, L4540, L4564,
   L456C, L4588, L45A0, L45A8, L45E4, L4608, L460C), collision-free.
   Zero sda21 reads, zero lis@ha/addi@l pairs, zero stmw/lmw, zero
   mtctr/bctrl, zero crclr/crset, zero lwzu/psq/addic reloc sites (Q283
   wall check clean), zero scheduler fillers (48 00 00 04 absent;
   row-2334/2338 peephole wall not hit, -opt level=0 not needed). The TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. splits.txt + configure.py rename .s->.c, ranges untouched.
*/

extern void fn_8001CB64(...);
extern void fn_801A7FF4(...);

asm void fn_801A44AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    bne L456C
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L44E4
    li r30, 0x0
    b L4564
    L44E4:
    lhz r0, 0x1a4(r31)
    extrwi. r0, r0, 3, 22
    bne L44FC
    lbz r0, 0x1a5(r31)
    clrlwi. r0, r0, 29
    beq L4504
    L44FC:
    li r30, 0x0
    b L4564
    L4504:
    mr r3, r31
    li r30, 0x1
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L4540
    slwi r30, r30, 1
    L4540:
    lwz r0, 0xcac(r31)
    rlwinm. r0, r0, 0, 22, 22
    bne L4564
    lha r3, 0x57c(r31)
    lha r4, 0x29c(r31)
    addi r0, r3, 0x4
    cmpw r4, r0
    blt L4564
    slwi r30, r30, 1
    L4564:
    mr r3, r30
    b L460C
    L456C:
    addi r3, r31, 0x2e0
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L4588
    li r30, 0x0
    b L4608
    L4588:
    lhz r0, 0x484(r31)
    extrwi. r0, r0, 3, 22
    bne L45A0
    lbz r0, 0x485(r31)
    clrlwi. r0, r0, 29
    beq L45A8
    L45A0:
    li r30, 0x0
    b L4608
    L45A8:
    addi r3, r31, 0x2e0
    li r30, 0x1
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x20
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L45E4
    slwi r30, r30, 1
    L45E4:
    lwz r0, 0xcac(r31)
    rlwinm. r0, r0, 0, 22, 22
    bne L4608
    lha r3, 0x29c(r31)
    lha r4, 0x57c(r31)
    addi r0, r3, 0x4
    cmpw r4, r0
    blt L4608
    slwi r30, r30, 1
    L4608:
    mr r3, r30
    L460C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}