/* game/btlanm_80036FD0.s whole-unit conversion (FIED-22 wave-49 lane Q178,
   COORDINATION row FIED-22-Q178; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2334/2338 exemplars; blelr/extsb./extrwi. precedent monster_8011660C.c
   and btlanm_8003A1E0.c).
   1 fn, 377 instructions, 46 local labels, .text 0x8003712C-0x80037710
   (1,508B). fn_8003712C is a nofralloc register-asm function transcribed
   verbatim from the DOL slice in written DOL order, blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Row 1480's whole-unit attempt
   reverted on CSE-recompute and decay-coloring walls; the verbatim
   transcription bypasses both (nothing is recomputed or re-colored). Dance
   census clean: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0
   lfs/lfd/stfs/stfd/psq. The fn is register-only (r3-r10) with zero
   external references - 0 bl sites, 0 sda21 reads, 0 lis@ha/addi@l pairs,
   0 mtctr/bctr, 0 lwzu - so this TU emits no .sdata/.sdata2 of its own,
   spells no externs, and needs no home grant. The pseudo-ops extsb. and
   extrwi. and the 1 blelr site (0x80037560) transcribe verbatim. Zero
   48 00 00 04 scheduler fillers, so default flags (rows 2334/2338 wall not
   hit, extra_cflags not needed). All 46 .L_ labels are defined and targeted
   in-unit, spelling L+last-5-hex (L37160..L37704, collision-free). Label
   census scanned every operand identifier (Q5
   lesson): vocabulary is only fn_/.L_, no lbl_/jumptable_/__files-form
   externs.
*/

asm void fn_8003712C(...) {
    nofralloc
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x44(r6)
    lbz r4, 0x1d(r4)
    lbz r5, 0x1ab(r3)
    add r4, r4, r0
    lbz r0, 0x4c(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L37160
    li r4, 0x0
    L37160:
    lbz r0, 0x1ab(r3)
    subf r0, r4, r0
    stb r0, 0x1ab(r3)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x45(r6)
    lbz r4, 0x1e(r4)
    lbz r5, 0x1ac(r3)
    add r4, r4, r0
    lbz r0, 0x4d(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L371A0
    li r4, 0x0
    L371A0:
    lbz r0, 0x1ac(r3)
    subf r0, r4, r0
    stb r0, 0x1ac(r3)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x46(r6)
    lbz r4, 0x1f(r4)
    lbz r5, 0x1ad(r3)
    add r4, r4, r0
    lbz r0, 0x4e(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L371E0
    li r4, 0x0
    L371E0:
    lbz r0, 0x1ad(r3)
    subf r0, r4, r0
    stb r0, 0x1ad(r3)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x47(r6)
    lbz r4, 0x20(r4)
    lbz r5, 0x1ae(r3)
    add r4, r4, r0
    lbz r0, 0x4f(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L37220
    li r4, 0x0
    L37220:
    lbz r0, 0x1ae(r3)
    subf r0, r4, r0
    stb r0, 0x1ae(r3)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x48(r6)
    lbz r4, 0x21(r4)
    lbz r5, 0x1af(r3)
    add r4, r4, r0
    lbz r0, 0x50(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L37260
    li r4, 0x0
    L37260:
    lbz r0, 0x1af(r3)
    subf r0, r4, r0
    stb r0, 0x1af(r3)
    lwz r5, 0x188(r3)
    lwz r4, 0x18c(r3)
    lbz r5, 0x22(r5)
    lbz r0, 0x49(r4)
    lbz r4, 0x1b0(r3)
    add r0, r5, r0
    add r0, r4, r0
    extsb r4, r0
    subi r4, r4, 0x28
    extsb. r0, r4
    bge L3729C
    li r4, 0x0
    L3729C:
    lbz r0, 0x1b0(r3)
    subf r0, r4, r0
    stb r0, 0x1b0(r3)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x4a(r6)
    lbz r4, 0x23(r4)
    lbz r5, 0x1b1(r3)
    add r4, r4, r0
    lbz r0, 0x52(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L372DC
    li r4, 0x0
    L372DC:
    lbz r0, 0x1b1(r3)
    subf r0, r4, r0
    stb r0, 0x1b1(r3)
    lwz r6, 0x18c(r3)
    lwz r4, 0x188(r3)
    lbz r0, 0x4b(r6)
    lbz r4, 0x24(r4)
    lbz r5, 0x1b2(r3)
    add r4, r4, r0
    lbz r0, 0x53(r6)
    add r4, r5, r4
    extsb r4, r4
    subf r0, r0, r4
    extsb. r4, r0
    bge L3731C
    li r4, 0x0
    L3731C:
    lbz r0, 0x1b2(r3)
    subf r0, r4, r0
    stb r0, 0x1b2(r3)
    lwz r5, 0x188(r3)
    lwz r4, 0x18c(r3)
    lbz r5, 0x1b(r5)
    lbz r0, 0x3c(r4)
    lbz r4, 0x1a9(r3)
    add r0, r5, r0
    add r0, r4, r0
    extsb r4, r0
    subi r4, r4, 0x63
    extsb. r0, r4
    bge L37358
    li r4, 0x0
    L37358:
    lbz r0, 0x1a9(r3)
    subf r0, r4, r0
    stb r0, 0x1a9(r3)
    lwz r4, 0x18c(r3)
    lbz r5, 0x1aa(r3)
    lbz r0, 0x3e(r4)
    add r0, r5, r0
    extsb r4, r0
    subi r4, r4, 0x14
    extsb. r0, r4
    bge L37388
    li r4, 0x0
    L37388:
    lbz r0, 0x1aa(r3)
    subf r0, r4, r0
    stb r0, 0x1aa(r3)
    lwz r4, 0x18c(r3)
    lwz r5, 0x188(r3)
    lbz r0, 0x1ab(r3)
    lbz r7, 0x44(r4)
    extsb r0, r0
    lbz r6, 0x4c(r4)
    lbz r8, 0x1d(r5)
    add r7, r7, r0
    extsb r6, r6
    add r7, r8, r7
    extsb r9, r7
    cmpw r9, r6
    ble L373CC
    mr r9, r6
    L373CC:
    extsb. r7, r9
    bge L373D8
    li r9, 0x0
    L373D8:
    lbz r7, 0x1d1(r3)
    li r10, 0x0
    extrwi. r7, r7, 1, 24
    beq L373FC
    lwz r7, 0x1cc(r3)
    cmplwi r7, 0x0
    beq L373FC
    mr r8, r10
    b L37460
    L373FC:
    lbz r7, 0x1d9(r3)
    extrwi. r7, r7, 1, 24
    beq L3741C
    lwz r7, 0x1d4(r3)
    cmplwi r7, 0x0
    beq L3741C
    li r8, 0x1
    b L37460
    L3741C:
    lbz r7, 0x1e1(r3)
    extrwi. r7, r7, 1, 24
    beq L3743C
    lwz r7, 0x1dc(r3)
    cmplwi r7, 0x0
    beq L3743C
    li r8, 0x2
    b L37460
    L3743C:
    lbz r7, 0x1e9(r3)
    extrwi. r7, r7, 1, 24
    beq L3745C
    lwz r7, 0x1e4(r3)
    cmplwi r7, 0x0
    beq L3745C
    li r8, 0x3
    b L37460
    L3745C:
    li r8, -0x1
    L37460:
    extsb. r7, r8
    bge L37470
    li r7, 0x0
    b L37480
    L37470:
    extsb r7, r8
    slwi r7, r7, 3
    addi r7, r7, 0x1cc
    add r7, r3, r7
    L37480:
    cmplwi r7, 0x0
    beq L37490
    lwz r7, 0x0(r7)
    lbz r10, 0x1f(r7)
    L37490:
    lbz r7, 0x1f1(r3)
    extrwi. r7, r7, 1, 24
    beq L374B0
    lwz r7, 0x1ec(r3)
    cmplwi r7, 0x0
    beq L374B0
    li r8, 0x0
    b L37514
    L374B0:
    lbz r7, 0x1f9(r3)
    extrwi. r7, r7, 1, 24
    beq L374D0
    lwz r7, 0x1f4(r3)
    cmplwi r7, 0x0
    beq L374D0
    li r8, 0x1
    b L37514
    L374D0:
    lbz r7, 0x201(r3)
    extrwi. r7, r7, 1, 24
    beq L374F0
    lwz r7, 0x1fc(r3)
    cmplwi r7, 0x0
    beq L374F0
    li r8, 0x2
    b L37514
    L374F0:
    lbz r7, 0x209(r3)
    extrwi. r7, r7, 1, 24
    beq L37510
    lwz r7, 0x204(r3)
    cmplwi r7, 0x0
    beq L37510
    li r8, 0x3
    b L37514
    L37510:
    li r8, -0x1
    L37514:
    extsb. r7, r8
    bge L37524
    li r7, 0x0
    b L37534
    L37524:
    extsb r7, r8
    slwi r7, r7, 3
    addi r7, r7, 0x1ec
    add r7, r3, r7
    L37534:
    cmplwi r7, 0x0
    beq L3754C
    lwz r7, 0x0(r7)
    lbz r7, 0x1f(r7)
    add r7, r10, r7
    extsb r10, r7
    L3754C:
    lbz r8, 0x1a8(r3)
    add r7, r9, r10
    extsb r7, r7
    extsb r8, r8
    cmpw r8, r7
    blelr
    lbz r4, 0x44(r4)
    lbz r5, 0x1d(r5)
    add r0, r4, r0
    add r0, r5, r0
    extsb r5, r0
    cmpw r5, r6
    ble L37584
    mr r5, r6
    L37584:
    extsb. r0, r5
    bge L37590
    li r5, 0x0
    L37590:
    lbz r0, 0x1d1(r3)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L375B4
    lwz r0, 0x1cc(r3)
    cmplwi r0, 0x0
    beq L375B4
    mr r4, r6
    b L37618
    L375B4:
    lbz r0, 0x1d9(r3)
    extrwi. r0, r0, 1, 24
    beq L375D4
    lwz r0, 0x1d4(r3)
    cmplwi r0, 0x0
    beq L375D4
    li r4, 0x1
    b L37618
    L375D4:
    lbz r0, 0x1e1(r3)
    extrwi. r0, r0, 1, 24
    beq L375F4
    lwz r0, 0x1dc(r3)
    cmplwi r0, 0x0
    beq L375F4
    li r4, 0x2
    b L37618
    L375F4:
    lbz r0, 0x1e9(r3)
    extrwi. r0, r0, 1, 24
    beq L37614
    lwz r0, 0x1e4(r3)
    cmplwi r0, 0x0
    beq L37614
    li r4, 0x3
    b L37618
    L37614:
    li r4, -0x1
    L37618:
    extsb. r0, r4
    bge L37628
    li r4, 0x0
    b L37638
    L37628:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1cc
    add r4, r3, r4
    L37638:
    cmplwi r4, 0x0
    beq L37648
    lwz r4, 0x0(r4)
    lbz r6, 0x1f(r4)
    L37648:
    lbz r0, 0x1f1(r3)
    extrwi. r0, r0, 1, 24
    beq L37668
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    beq L37668
    li r4, 0x0
    b L376CC
    L37668:
    lbz r0, 0x1f9(r3)
    extrwi. r0, r0, 1, 24
    beq L37688
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    beq L37688
    li r4, 0x1
    b L376CC
    L37688:
    lbz r0, 0x201(r3)
    extrwi. r0, r0, 1, 24
    beq L376A8
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    beq L376A8
    li r4, 0x2
    b L376CC
    L376A8:
    lbz r0, 0x209(r3)
    extrwi. r0, r0, 1, 24
    beq L376C8
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    beq L376C8
    li r4, 0x3
    b L376CC
    L376C8:
    li r4, -0x1
    L376CC:
    extsb. r0, r4
    bge L376DC
    li r4, 0x0
    b L376EC
    L376DC:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1ec
    add r4, r3, r4
    L376EC:
    cmplwi r4, 0x0
    beq L37704
    lwz r4, 0x0(r4)
    lbz r0, 0x1f(r4)
    add r0, r6, r0
    extsb r6, r0
    L37704:
    add r0, r5, r6
    stb r0, 0x1a8(r3)
    blr
}
