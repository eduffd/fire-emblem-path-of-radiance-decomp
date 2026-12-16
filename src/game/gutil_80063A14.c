/* game/gutil_80063A14.s whole-unit conversion (FIED-22-Q132 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   6 fns, .text 0x80063C2C-0x80064BBC 3,984B (row 2143 carved the class-a
   head fn_80063A14 to its own TU; row 2144 parked this residual on the
   natural-C dance-bias wall; the tail slice lives in
   gutil_8006060C_band5.c). The unit is five 0x29C float-dance templates
   (fn_80063C2C/83EC8/84164/84400/8469C: struct offsets 0x1C/0x18/0x14/
   0x10/0xC, default float lbl_803691E0/E4, scale float lbl_80369208/20C)
   plus fn_80064938 0x284 (stb-store output-pointer/bool variant; asm int
   signature per the monster_8011ABC0.c fn_8011AC10 precedent). Zero
   indirect sites (no bctrl/bctr, no jumptables) and zero bl calls: every
   branch is intra-unit.
   The 29 xoris 0x8000 / 11 lis 0x4330 stack-packs /
   11 lfd lbl_80369200 bias reads / 29 lfd stack restores /
   35 fsubs of the six int->float bias dances transcribe verbatim as
   register ops (standing-order-22 dissolution per the Q4/Q8/Q48-Q76
   precedent chain, rows 2195/2324/2329/2334; the bias read spells a
   named-external double (word tree-owned by data_803691A8.c, strtold.c
   row-2287 recipe), so this TU emits no .sdata2/.sdata of its own and
   needs no home grant.
   All 26 sda21 sites go named-external: the 15 lfs floats
   (lbl_803691E0 x4, lbl_803691E4 x6,
   lbl_80369208 x4, lbl_8036920C x1) and the
   11 lfd doubles (lbl_80369200) typed by load width
   (rows 2175/2185/2195). The 12 fctiwz + 12 stfd pairs
   (binary-search key conversion and final round) and the lone stb
   (fn_80064938 output byte) are register ops. Branch census: 126
   unconditional b + 114 conditional branches (beq 12, bge 36, bgt 6, ble 18, bne 42),
   all targeting labels at least one instruction away - no
   b-to-next-instruction scheduler fillers (48 00 00 04) in the census, so
   no extra_cflags (gutil_800618E4.c / autoproc_80056B0C.c default-flags
   precedent; the row-2338 filler wall does not apply).
   All 156 .L_ branch labels become Lxxxxx local labels (last-5-hex;
   collision-free - every address shares the 0x8006 prefix, so the last
   five hex digits are unique).
*/

extern float lbl_803691E0;
extern float lbl_803691E4;
extern double lbl_80369200;
extern float lbl_80369208;
extern float lbl_8036920C;

asm void fn_80063C2C(...) {
    nofralloc
    cmplwi r3, 0x0
    stwu r1, -0x30(r1)
    bne L63C40
    li r5, 0x0
    b L63C58
    L63C40:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L63C54
    lwz r5, 0x1c(r3)
    b L63C58
    L63C54:
    li r5, 0x0
    L63C58:
    cmplwi r5, 0x0
    bne L63C68
    lfs f1, lbl_803691E0(r0)
    b L63EC0
    L63C68:
    lwz r3, 0x4(r5)
    slwi r0, r4, 1
    lhzx r0, r3, r0
    cmplwi r0, 0xffff
    bne L63C84
    li r4, 0x0
    b L63C88
    L63C84:
    add r4, r5, r0
    L63C88:
    cmplwi r4, 0x0
    bne L63C98
    lfs f1, lbl_803691E0(r0)
    b L63EC0
    L63C98:
    lhz r3, 0x0(r4)
    li r9, -0x1
    lhz r7, 0x2(r4)
    mr r8, r9
    cmplwi r3, 0x0
    addi r10, r4, 0x4
    li r4, 0x0
    bne L63CBC
    b L63E98
    L63CBC:
    cmpwi r3, 0x0
    bne L63CCC
    mr r5, r9
    b L63D5C
    L63CCC:
    fctiwz f0, f1
    mr r11, r4
    subi r6, r3, 0x1
    stfd f0, 0x8(r1)
    lwz r12, 0xc(r1)
    b L63D18
    L63CE4:
    subf r0, r11, r6
    srawi r0, r0, 1
    add r5, r11, r0
    slwi r0, r5, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bge L63D08
    addi r11, r5, 0x1
    b L63D18
    L63D08:
    ble L63D5C
    subi r6, r5, 0x1
    b L63D18
    b L63D5C
    L63D18:
    cmpw r11, r6
    ble L63CE4
    cmpwi r6, 0x0
    bge L63D30
    li r5, -0x1
    b L63D5C
    L63D30:
    subi r5, r3, 0x1
    cmpw r11, r5
    ble L63D40
    b L63D5C
    L63D40:
    slwi r0, r11, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bgt L63D58
    mr r5, r11
    b L63D5C
    L63D58:
    subi r5, r11, 0x1
    L63D5C:
    cmpwi r5, 0x0
    bge L63D74
    lhz r0, 0x2(r10)
    li r5, 0x0
    extsh r6, r0
    b L63DD4
    L63D74:
    subi r0, r3, 0x1
    cmpw r5, r0
    bge L63DB8
    addi r0, r5, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    lhzx r6, r10, r3
    add r5, r10, r3
    lhzx r4, r10, r0
    add r3, r10, r0
    lhz r5, 0x2(r5)
    lhz r0, 0x2(r3)
    extsh r9, r6
    extsh r8, r4
    extsh r6, r5
    extsh r4, r0
    b L63DD0
    L63DB8:
    slwi r0, r5, 2
    li r5, 0x0
    add r3, r10, r0
    lhz r0, 0x2(r3)
    extsh r6, r0
    b L63DD4
    L63DD0:
    li r5, 0x1
    L63DD4:
    clrlwi. r0, r5, 24
    bne L63DE4
    mr r4, r6
    b L63E98
    L63DE4:
    cmpwi r7, 0x1
    beq L63E8C
    bge L63E94
    cmpwi r7, 0x0
    bge L63DFC
    b L63E94
    L63DFC:
    extsh r3, r9
    lis r5, 0x4330
    xoris r0, r3, 0x8000
    extsh r6, r6
    extsh r4, r4
    stw r0, 0x1c(r1)
    subf r4, r6, r4
    extsh r0, r8
    stw r5, 0x18(r1)
    xoris r4, r4, 0x8000
    lfd f3, lbl_80369200(r0)
    subf r0, r3, r0
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    xoris r3, r6, 0x8000
    fsubs f0, f0, f3
    stw r5, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r0, 0x24(r1)
    fsubs f2, f2, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f2, f1
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    stw r5, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    b L63E98
    L63E8C:
    mr r4, r6
    b L63E98
    L63E94:
    li r4, 0x0
    L63E98:
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_80369200(r0)
    stw r3, 0x2c(r1)
    lfs f2, lbl_80369208(r0)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    L63EC0:
    addi r1, r1, 0x30
    blr
}

asm void fn_80063EC8(...) {
    nofralloc
    cmplwi r3, 0x0
    stwu r1, -0x30(r1)
    bne L63EDC
    li r5, 0x0
    b L63EF4
    L63EDC:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L63EF0
    lwz r5, 0x18(r3)
    b L63EF4
    L63EF0:
    li r5, 0x0
    L63EF4:
    cmplwi r5, 0x0
    bne L63F04
    lfs f1, lbl_803691E0(r0)
    b L6415C
    L63F04:
    lwz r3, 0x4(r5)
    slwi r0, r4, 1
    lhzx r0, r3, r0
    cmplwi r0, 0xffff
    bne L63F20
    li r4, 0x0
    b L63F24
    L63F20:
    add r4, r5, r0
    L63F24:
    cmplwi r4, 0x0
    bne L63F34
    lfs f1, lbl_803691E0(r0)
    b L6415C
    L63F34:
    lhz r3, 0x0(r4)
    li r9, -0x1
    lhz r7, 0x2(r4)
    mr r8, r9
    cmplwi r3, 0x0
    addi r10, r4, 0x4
    li r4, 0x0
    bne L63F58
    b L64134
    L63F58:
    cmpwi r3, 0x0
    bne L63F68
    mr r5, r9
    b L63FF8
    L63F68:
    fctiwz f0, f1
    mr r11, r4
    subi r6, r3, 0x1
    stfd f0, 0x8(r1)
    lwz r12, 0xc(r1)
    b L63FB4
    L63F80:
    subf r0, r11, r6
    srawi r0, r0, 1
    add r5, r11, r0
    slwi r0, r5, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bge L63FA4
    addi r11, r5, 0x1
    b L63FB4
    L63FA4:
    ble L63FF8
    subi r6, r5, 0x1
    b L63FB4
    b L63FF8
    L63FB4:
    cmpw r11, r6
    ble L63F80
    cmpwi r6, 0x0
    bge L63FCC
    li r5, -0x1
    b L63FF8
    L63FCC:
    subi r5, r3, 0x1
    cmpw r11, r5
    ble L63FDC
    b L63FF8
    L63FDC:
    slwi r0, r11, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bgt L63FF4
    mr r5, r11
    b L63FF8
    L63FF4:
    subi r5, r11, 0x1
    L63FF8:
    cmpwi r5, 0x0
    bge L64010
    lhz r0, 0x2(r10)
    li r5, 0x0
    extsh r6, r0
    b L64070
    L64010:
    subi r0, r3, 0x1
    cmpw r5, r0
    bge L64054
    addi r0, r5, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    lhzx r6, r10, r3
    add r5, r10, r3
    lhzx r4, r10, r0
    add r3, r10, r0
    lhz r5, 0x2(r5)
    lhz r0, 0x2(r3)
    extsh r9, r6
    extsh r8, r4
    extsh r6, r5
    extsh r4, r0
    b L6406C
    L64054:
    slwi r0, r5, 2
    li r5, 0x0
    add r3, r10, r0
    lhz r0, 0x2(r3)
    extsh r6, r0
    b L64070
    L6406C:
    li r5, 0x1
    L64070:
    clrlwi. r0, r5, 24
    bne L64080
    mr r4, r6
    b L64134
    L64080:
    cmpwi r7, 0x1
    beq L64128
    bge L64130
    cmpwi r7, 0x0
    bge L64098
    b L64130
    L64098:
    extsh r3, r9
    lis r5, 0x4330
    xoris r0, r3, 0x8000
    extsh r6, r6
    extsh r4, r4
    stw r0, 0x1c(r1)
    subf r4, r6, r4
    extsh r0, r8
    stw r5, 0x18(r1)
    xoris r4, r4, 0x8000
    lfd f3, lbl_80369200(r0)
    subf r0, r3, r0
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    xoris r3, r6, 0x8000
    fsubs f0, f0, f3
    stw r5, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r0, 0x24(r1)
    fsubs f2, f2, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f2, f1
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    stw r5, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    b L64134
    L64128:
    mr r4, r6
    b L64134
    L64130:
    li r4, 0x0
    L64134:
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_80369200(r0)
    stw r3, 0x2c(r1)
    lfs f2, lbl_80369208(r0)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    L6415C:
    addi r1, r1, 0x30
    blr
}

asm void fn_80064164(...) {
    nofralloc
    cmplwi r3, 0x0
    stwu r1, -0x30(r1)
    bne L64178
    li r5, 0x0
    b L64190
    L64178:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6418C
    lwz r5, 0x14(r3)
    b L64190
    L6418C:
    li r5, 0x0
    L64190:
    cmplwi r5, 0x0
    bne L641A0
    lfs f1, lbl_803691E4(r0)
    b L643F8
    L641A0:
    lwz r3, 0x4(r5)
    slwi r0, r4, 1
    lhzx r0, r3, r0
    cmplwi r0, 0xffff
    bne L641BC
    li r4, 0x0
    b L641C0
    L641BC:
    add r4, r5, r0
    L641C0:
    cmplwi r4, 0x0
    bne L641D0
    lfs f1, lbl_803691E4(r0)
    b L643F8
    L641D0:
    lhz r3, 0x0(r4)
    li r9, -0x1
    lhz r7, 0x2(r4)
    mr r8, r9
    cmplwi r3, 0x0
    addi r10, r4, 0x4
    li r4, 0x0
    bne L641F4
    b L643D0
    L641F4:
    cmpwi r3, 0x0
    bne L64204
    mr r5, r9
    b L64294
    L64204:
    fctiwz f0, f1
    mr r11, r4
    subi r6, r3, 0x1
    stfd f0, 0x8(r1)
    lwz r12, 0xc(r1)
    b L64250
    L6421C:
    subf r0, r11, r6
    srawi r0, r0, 1
    add r5, r11, r0
    slwi r0, r5, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bge L64240
    addi r11, r5, 0x1
    b L64250
    L64240:
    ble L64294
    subi r6, r5, 0x1
    b L64250
    b L64294
    L64250:
    cmpw r11, r6
    ble L6421C
    cmpwi r6, 0x0
    bge L64268
    li r5, -0x1
    b L64294
    L64268:
    subi r5, r3, 0x1
    cmpw r11, r5
    ble L64278
    b L64294
    L64278:
    slwi r0, r11, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bgt L64290
    mr r5, r11
    b L64294
    L64290:
    subi r5, r11, 0x1
    L64294:
    cmpwi r5, 0x0
    bge L642AC
    lhz r0, 0x2(r10)
    li r5, 0x0
    extsh r6, r0
    b L6430C
    L642AC:
    subi r0, r3, 0x1
    cmpw r5, r0
    bge L642F0
    addi r0, r5, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    lhzx r6, r10, r3
    add r5, r10, r3
    lhzx r4, r10, r0
    add r3, r10, r0
    lhz r5, 0x2(r5)
    lhz r0, 0x2(r3)
    extsh r9, r6
    extsh r8, r4
    extsh r6, r5
    extsh r4, r0
    b L64308
    L642F0:
    slwi r0, r5, 2
    li r5, 0x0
    add r3, r10, r0
    lhz r0, 0x2(r3)
    extsh r6, r0
    b L6430C
    L64308:
    li r5, 0x1
    L6430C:
    clrlwi. r0, r5, 24
    bne L6431C
    mr r4, r6
    b L643D0
    L6431C:
    cmpwi r7, 0x1
    beq L643C4
    bge L643CC
    cmpwi r7, 0x0
    bge L64334
    b L643CC
    L64334:
    extsh r3, r9
    lis r5, 0x4330
    xoris r0, r3, 0x8000
    extsh r6, r6
    extsh r4, r4
    stw r0, 0x1c(r1)
    subf r4, r6, r4
    extsh r0, r8
    stw r5, 0x18(r1)
    xoris r4, r4, 0x8000
    lfd f3, lbl_80369200(r0)
    subf r0, r3, r0
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    xoris r3, r6, 0x8000
    fsubs f0, f0, f3
    stw r5, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r0, 0x24(r1)
    fsubs f2, f2, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f2, f1
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    stw r5, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    b L643D0
    L643C4:
    mr r4, r6
    b L643D0
    L643CC:
    li r4, 0x0
    L643D0:
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_80369200(r0)
    stw r3, 0x2c(r1)
    lfs f2, lbl_8036920C(r0)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    L643F8:
    addi r1, r1, 0x30
    blr
}

asm void fn_80064400(...) {
    nofralloc
    cmplwi r3, 0x0
    stwu r1, -0x30(r1)
    bne L64414
    li r5, 0x0
    b L6442C
    L64414:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L64428
    lwz r5, 0x10(r3)
    b L6442C
    L64428:
    li r5, 0x0
    L6442C:
    cmplwi r5, 0x0
    bne L6443C
    lfs f1, lbl_803691E4(r0)
    b L64694
    L6443C:
    lwz r3, 0x4(r5)
    slwi r0, r4, 1
    lhzx r0, r3, r0
    cmplwi r0, 0xffff
    bne L64458
    li r4, 0x0
    b L6445C
    L64458:
    add r4, r5, r0
    L6445C:
    cmplwi r4, 0x0
    bne L6446C
    lfs f1, lbl_803691E4(r0)
    b L64694
    L6446C:
    lhz r3, 0x0(r4)
    li r9, -0x1
    lhz r7, 0x2(r4)
    mr r8, r9
    cmplwi r3, 0x0
    addi r10, r4, 0x4
    li r4, 0x0
    bne L64490
    b L6466C
    L64490:
    cmpwi r3, 0x0
    bne L644A0
    mr r5, r9
    b L64530
    L644A0:
    fctiwz f0, f1
    mr r11, r4
    subi r6, r3, 0x1
    stfd f0, 0x8(r1)
    lwz r12, 0xc(r1)
    b L644EC
    L644B8:
    subf r0, r11, r6
    srawi r0, r0, 1
    add r5, r11, r0
    slwi r0, r5, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bge L644DC
    addi r11, r5, 0x1
    b L644EC
    L644DC:
    ble L64530
    subi r6, r5, 0x1
    b L644EC
    b L64530
    L644EC:
    cmpw r11, r6
    ble L644B8
    cmpwi r6, 0x0
    bge L64504
    li r5, -0x1
    b L64530
    L64504:
    subi r5, r3, 0x1
    cmpw r11, r5
    ble L64514
    b L64530
    L64514:
    slwi r0, r11, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bgt L6452C
    mr r5, r11
    b L64530
    L6452C:
    subi r5, r11, 0x1
    L64530:
    cmpwi r5, 0x0
    bge L64548
    lhz r0, 0x2(r10)
    li r5, 0x0
    extsh r6, r0
    b L645A8
    L64548:
    subi r0, r3, 0x1
    cmpw r5, r0
    bge L6458C
    addi r0, r5, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    lhzx r6, r10, r3
    add r5, r10, r3
    lhzx r4, r10, r0
    add r3, r10, r0
    lhz r5, 0x2(r5)
    lhz r0, 0x2(r3)
    extsh r9, r6
    extsh r8, r4
    extsh r6, r5
    extsh r4, r0
    b L645A4
    L6458C:
    slwi r0, r5, 2
    li r5, 0x0
    add r3, r10, r0
    lhz r0, 0x2(r3)
    extsh r6, r0
    b L645A8
    L645A4:
    li r5, 0x1
    L645A8:
    clrlwi. r0, r5, 24
    bne L645B8
    mr r4, r6
    b L6466C
    L645B8:
    cmpwi r7, 0x1
    beq L64660
    bge L64668
    cmpwi r7, 0x0
    bge L645D0
    b L64668
    L645D0:
    extsh r3, r9
    lis r5, 0x4330
    xoris r0, r3, 0x8000
    extsh r6, r6
    extsh r4, r4
    stw r0, 0x1c(r1)
    subf r4, r6, r4
    extsh r0, r8
    stw r5, 0x18(r1)
    xoris r4, r4, 0x8000
    lfd f3, lbl_80369200(r0)
    subf r0, r3, r0
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    xoris r3, r6, 0x8000
    fsubs f0, f0, f3
    stw r5, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r0, 0x24(r1)
    fsubs f2, f2, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f2, f1
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    stw r5, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    b L6466C
    L64660:
    mr r4, r6
    b L6466C
    L64668:
    li r4, 0x0
    L6466C:
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_80369200(r0)
    stw r3, 0x2c(r1)
    lfs f2, lbl_80369208(r0)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    L64694:
    addi r1, r1, 0x30
    blr
}

asm void fn_8006469C(...) {
    nofralloc
    cmplwi r3, 0x0
    stwu r1, -0x30(r1)
    bne L646B0
    li r5, 0x0
    b L646C8
    L646B0:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L646C4
    lwz r5, 0xc(r3)
    b L646C8
    L646C4:
    li r5, 0x0
    L646C8:
    cmplwi r5, 0x0
    bne L646D8
    lfs f1, lbl_803691E4(r0)
    b L64930
    L646D8:
    lwz r3, 0x4(r5)
    slwi r0, r4, 1
    lhzx r0, r3, r0
    cmplwi r0, 0xffff
    bne L646F4
    li r4, 0x0
    b L646F8
    L646F4:
    add r4, r5, r0
    L646F8:
    cmplwi r4, 0x0
    bne L64708
    lfs f1, lbl_803691E4(r0)
    b L64930
    L64708:
    lhz r3, 0x0(r4)
    li r9, -0x1
    lhz r7, 0x2(r4)
    mr r8, r9
    cmplwi r3, 0x0
    addi r10, r4, 0x4
    li r4, 0x0
    bne L6472C
    b L64908
    L6472C:
    cmpwi r3, 0x0
    bne L6473C
    mr r5, r9
    b L647CC
    L6473C:
    fctiwz f0, f1
    mr r11, r4
    subi r6, r3, 0x1
    stfd f0, 0x8(r1)
    lwz r12, 0xc(r1)
    b L64788
    L64754:
    subf r0, r11, r6
    srawi r0, r0, 1
    add r5, r11, r0
    slwi r0, r5, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bge L64778
    addi r11, r5, 0x1
    b L64788
    L64778:
    ble L647CC
    subi r6, r5, 0x1
    b L64788
    b L647CC
    L64788:
    cmpw r11, r6
    ble L64754
    cmpwi r6, 0x0
    bge L647A0
    li r5, -0x1
    b L647CC
    L647A0:
    subi r5, r3, 0x1
    cmpw r11, r5
    ble L647B0
    b L647CC
    L647B0:
    slwi r0, r11, 2
    lhzx r0, r10, r0
    cmpw r0, r12
    bgt L647C8
    mr r5, r11
    b L647CC
    L647C8:
    subi r5, r11, 0x1
    L647CC:
    cmpwi r5, 0x0
    bge L647E4
    lhz r0, 0x2(r10)
    li r5, 0x0
    extsh r6, r0
    b L64844
    L647E4:
    subi r0, r3, 0x1
    cmpw r5, r0
    bge L64828
    addi r0, r5, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    lhzx r6, r10, r3
    add r5, r10, r3
    lhzx r4, r10, r0
    add r3, r10, r0
    lhz r5, 0x2(r5)
    lhz r0, 0x2(r3)
    extsh r9, r6
    extsh r8, r4
    extsh r6, r5
    extsh r4, r0
    b L64840
    L64828:
    slwi r0, r5, 2
    li r5, 0x0
    add r3, r10, r0
    lhz r0, 0x2(r3)
    extsh r6, r0
    b L64844
    L64840:
    li r5, 0x1
    L64844:
    clrlwi. r0, r5, 24
    bne L64854
    mr r4, r6
    b L64908
    L64854:
    cmpwi r7, 0x1
    beq L648FC
    bge L64904
    cmpwi r7, 0x0
    bge L6486C
    b L64904
    L6486C:
    extsh r3, r9
    lis r5, 0x4330
    xoris r0, r3, 0x8000
    extsh r6, r6
    extsh r4, r4
    stw r0, 0x1c(r1)
    subf r4, r6, r4
    extsh r0, r8
    stw r5, 0x18(r1)
    xoris r4, r4, 0x8000
    lfd f3, lbl_80369200(r0)
    subf r0, r3, r0
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    xoris r3, r6, 0x8000
    fsubs f0, f0, f3
    stw r5, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r0, 0x24(r1)
    fsubs f2, f2, f3
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f2, f1
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    stw r5, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    b L64908
    L648FC:
    mr r4, r6
    b L64908
    L64904:
    li r4, 0x0
    L64908:
    extsh r3, r4
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_80369200(r0)
    stw r3, 0x2c(r1)
    lfs f2, lbl_80369208(r0)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    L64930:
    addi r1, r1, 0x30
    blr
}

asm int fn_80064938(...) {
    nofralloc
    stwu r1, -0x40(r1)
    cmplwi r3, 0x0
    stw r31, 0x3c(r1)
    bne L64950
    li r6, 0x0
    b L64968
    L64950:
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L64964
    lwz r6, 0x4(r3)
    b L64968
    L64964:
    li r6, 0x0
    L64968:
    cmplwi r6, 0x0
    bne L64978
    li r3, 0x0
    b L64BB0
    L64978:
    lwz r3, 0x4(r6)
    slwi r0, r4, 1
    lhzx r0, r3, r0
    cmplwi r0, 0xffff
    bne L64994
    li r4, 0x0
    b L64998
    L64994:
    add r4, r6, r0
    L64998:
    cmplwi r4, 0x0
    bne L649A8
    li r3, 0x0
    b L64BB0
    L649A8:
    lhz r3, 0x0(r4)
    li r10, -0x1
    lhz r8, 0x2(r4)
    mr r9, r10
    cmplwi r3, 0x0
    addi r11, r4, 0x4
    li r4, 0x0
    bne L649CC
    b L64BA8
    L649CC:
    cmpwi r3, 0x0
    bne L649DC
    mr r6, r10
    b L64A6C
    L649DC:
    fctiwz f0, f1
    mr r12, r4
    subi r7, r3, 0x1
    stfd f0, 0x8(r1)
    lwz r31, 0xc(r1)
    b L64A28
    L649F4:
    subf r0, r12, r7
    srawi r0, r0, 1
    add r6, r12, r0
    slwi r0, r6, 2
    lhzx r0, r11, r0
    cmpw r0, r31
    bge L64A18
    addi r12, r6, 0x1
    b L64A28
    L64A18:
    ble L64A6C
    subi r7, r6, 0x1
    b L64A28
    b L64A6C
    L64A28:
    cmpw r12, r7
    ble L649F4
    cmpwi r7, 0x0
    bge L64A40
    li r6, -0x1
    b L64A6C
    L64A40:
    subi r6, r3, 0x1
    cmpw r12, r6
    ble L64A50
    b L64A6C
    L64A50:
    slwi r0, r12, 2
    lhzx r0, r11, r0
    cmpw r0, r31
    bgt L64A68
    mr r6, r12
    b L64A6C
    L64A68:
    subi r6, r12, 0x1
    L64A6C:
    cmpwi r6, 0x0
    bge L64A84
    lhz r0, 0x2(r11)
    li r6, 0x0
    extsh r7, r0
    b L64AE4
    L64A84:
    subi r0, r3, 0x1
    cmpw r6, r0
    bge L64AC8
    addi r0, r6, 0x1
    slwi r3, r6, 2
    slwi r0, r0, 2
    lhzx r7, r11, r3
    add r6, r11, r3
    lhzx r4, r11, r0
    add r3, r11, r0
    lhz r6, 0x2(r6)
    lhz r0, 0x2(r3)
    extsh r10, r7
    extsh r9, r4
    extsh r7, r6
    extsh r4, r0
    b L64AE0
    L64AC8:
    slwi r0, r6, 2
    li r6, 0x0
    add r3, r11, r0
    lhz r0, 0x2(r3)
    extsh r7, r0
    b L64AE4
    L64AE0:
    li r6, 0x1
    L64AE4:
    clrlwi. r0, r6, 24
    bne L64AF4
    mr r4, r7
    b L64BA8
    L64AF4:
    cmpwi r8, 0x1
    beq L64B9C
    bge L64BA4
    cmpwi r8, 0x0
    bge L64B0C
    b L64BA4
    L64B0C:
    extsh r3, r10
    lis r6, 0x4330
    xoris r0, r3, 0x8000
    extsh r7, r7
    extsh r4, r4
    stw r0, 0x1c(r1)
    subf r4, r7, r4
    extsh r0, r9
    stw r6, 0x18(r1)
    xoris r4, r4, 0x8000
    lfd f3, lbl_80369200(r0)
    subf r0, r3, r0
    lfd f0, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    xoris r3, r7, 0x8000
    fsubs f0, f0, f3
    stw r6, 0x10(r1)
    lfd f2, 0x10(r1)
    fsubs f1, f1, f0
    stw r0, 0x24(r1)
    fsubs f2, f2, f3
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f2, f1
    stw r3, 0xc(r1)
    fsubs f0, f0, f3
    stw r6, 0x8(r1)
    fdivs f0, f1, f0
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    b L64BA8
    L64B9C:
    mr r4, r7
    b L64BA8
    L64BA4:
    li r4, 0x0
    L64BA8:
    stb r4, 0x3(r5)
    li r3, 0x1
    L64BB0:
    lwz r31, 0x3c(r1)
    addi r1, r1, 0x40
    blr
}
