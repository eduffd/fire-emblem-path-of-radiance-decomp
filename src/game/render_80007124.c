/* game/render_80007124.s whole-unit conversion (FIED-22 wave-92 lane Q353).
   3 fns / 324B .text 0x80007124-0x80007268 (fn_80007124 180B 45 insns,
   fn_800071D8 72B 18 insns, fn_80007220 72B 18 insns; 5 .L_ labels) --
   sliced from game/render_80006E8C.s; the w28a lane burn v6-v10 parked the
   three fns size-exact at the 8-variant budget (rows 1542-1545) and the
   negative is bypassed by whole-unit nofralloc register-asm transcription
   (83c9b199 recipe; rows 2175/2185/2186/2195/2198/2287 exemplars;
   render_80009C00.c Q176 same-symbol precedent): every fn verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included, so the
   scheduler never runs over the asm-function bodies. Dance census clean:
   0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals --
   standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain and no
   .s band is carved. The 3 lwz lbl_80367140@sda21(r0) reads spell the
   named-external int scalar plain (r0) form (.sbss data:4byte; Q322/Q329
   precedent on the same symbol; row 2176 rule: no definition needed); the
   li r3, lbl_80366DA4@sda21 immediate spells la lbl_80366DA4 over
   extern int (row 2185; the .sdata word typed int by width,
   monster_80104E58.c sibling precedent); the 2 lfs lbl_80368B90@sda21(r0)
   reads spell extern float plain (r0) (.sdata2 data:float, underlying word
   defined in data_80368B68.c; strtold.c row 2287 recipe). Zero bl sites,
   zero stmw/lmw, zero mtctr/bctrl, zero crclr/crset, zero lwzu/psq, zero
   addic. with label relocs (Q283 wall clean), zero scheduler fillers --
   the row-2334/2338 mwcc -O4 peephole filler-drop risk is absent and no
   extra_cflags are needed. All 5 .L_ branch labels are in-unit and spell
   L + last-5-hex (L7144, L7148, L7170, L7180, L7190). Label census
   scanned every operand identifier (Q5 lesson): vocabulary is only
   fn_/lbl_/.L_ plus register/immediate names, no __files-form or
   jumptable externs. The TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. */

extern int lbl_80366DA4;
extern int lbl_80367140;
extern float lbl_80368B90;

asm void fn_80007124(...) {
    nofralloc
    lwz r5, lbl_80367140(r0)
    cmplwi r3, 0x0
    li r6, 0x1
    lwz r4, 0xc(r5)
    lwz r7, 0x4(r4)
    bne L7148
    la r3, lbl_80366DA4
    b L7148
    L7144:
    addi r6, r6, 0x1
    L7148:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    extsb. r0, r0
    bne L7144
    addi r0, r6, 0x3
    subf r3, r6, r3
    rlwinm r6, r0, 0, 24, 29
    cmplwi r6, 0xd4
    ble L7170
    li r6, 0xd4
    L7170:
    lwz r4, 0x8(r5)
    add r0, r4, r6
    stw r0, 0x8(r5)
    b L7190
    L7180:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L7190:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L7180
    li r3, 0x0
    clrlwi r0, r6, 24
    stb r3, 0x0(r4)
    lbz r3, 0x5(r7)
    add r0, r3, r0
    stb r0, 0x5(r7)
    lbz r0, 0xc(r7)
    stb r0, 0x18(r7)
    lbz r0, 0xd(r7)
    stb r0, 0x19(r7)
    lbz r0, 0xe(r7)
    stb r0, 0x1a(r7)
    lbz r0, 0xf(r7)
    stb r0, 0x1b(r7)
    blr
}

asm void fn_800071D8(...) {
    nofralloc
    lfs f0, lbl_80368B90(r0)
    clrlwi r0, r3, 24
    stwu r1, -0x10(r1)
    cntlzw r0, r0
    fmuls f0, f0, f1
    extrwi r0, r0, 1, 26
    lwz r3, lbl_80367140(r0)
    fctiwz f0, f0
    lwz r4, 0xc(r3)
    neg r3, r0
    lwz r4, 0x4(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh r0, r0
    andc r0, r0, r3
    sth r0, 0x26(r4)
    addi r1, r1, 0x10
    blr
}

asm void fn_80007220(...) {
    nofralloc
    lfs f0, lbl_80368B90(r0)
    clrlwi r0, r3, 24
    stwu r1, -0x10(r1)
    cntlzw r0, r0
    fmuls f0, f0, f1
    extrwi r0, r0, 1, 26
    lwz r3, lbl_80367140(r0)
    fctiwz f0, f0
    lwz r4, 0xc(r3)
    neg r3, r0
    lwz r4, 0x4(r4)
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    extsh r0, r0
    andc r0, r0, r3
    sth r0, 0x24(r4)
    addi r1, r1, 0x10
    blr
}