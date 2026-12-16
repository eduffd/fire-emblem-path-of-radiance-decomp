/* game/monster_800AF71C.s whole-unit conversion (lane FIED-22-Q111).
   .text 0x800AF7F0-0x800B0AC8, 8 fns / 4,824B (0x12D8). Every fn is a
   nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Standing order 22
   dissolves for this dance-bearing pool per the Q4/Q8/Q48-Q76 precedent
   chain: the 8 xoris 0x8000 / lis 0x4330 stack-pack / lfd bias-literal /
   fsubs dance sites transcribe verbatim as register ops; no dance site is
   carved to a .s band. The 28 sda21 reads (16 lfs, 12 lfd) all take the
   (r0) form and go named-external as width-typed scalars:
   lbl_80369CB0/CB4/CC8/CCC/CD0/CD4 float, lbl_80369CB8/CC0 double,
   defined in game/data_80369C90.c,
   data_80369CB8.c, data_80369CC0.c and data_80369CC8.c (read, not re-cut;
   row 1706 wall bypassed -- this TU emits no .sdata2 of its own, shifts no
   pool, needs no home grant). The 3 lis@ha/addi@l labels
   (lbl_8026EB70/lbl_80317338/lbl_80319AA8) read extern char array decls
   (fn_800B36D8.c precedent on the same words). The 5 fn-address
   lis@ha/addi@l pairs (fn_800AFF28/fn_800B0AEC/fn_800B125C/fn_800B16EC/
   fn_800B1720) read extern void decls (row 2185 rule). One crclr cr1eq
   (0x800B0A38) spelled crxor 6, 6, 6 (row 2175); 8 psq quantizers spelled
   numerically (qr0 rejected, row 2175). 7 mtctr/bdnz pairs are loop
   counters, transcribed free; no bctrl, no jumptable. */

extern void ARQPostRequest(...);
extern void DCInvalidateRange(...);
extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void sprintf(...);
extern void fn_800062EC(...);
extern void fn_800AFF28(...);
extern void fn_800B0AEC(...);
extern void fn_800B125C(...);
extern void fn_800B16EC(...);
extern void fn_800B1720(...);
extern void fn_800B49C8(...);
extern void fn_800B49D0(...);
extern void fn_800B49E0(...);
extern void fn_800B4A84(...);
extern void fn_8024C97C(...);
extern void fn_8024CE1C(...);
extern void fn_8024CE60(...);
extern void fn_8024DA2C(...);

extern float lbl_80369CB0;
extern float lbl_80369CB4;
extern double lbl_80369CB8;
extern double lbl_80369CC0;
extern float lbl_80369CC8;
extern float lbl_80369CCC;
extern float lbl_80369CD0;
extern float lbl_80369CD4;

extern char lbl_8026EB70[];
extern char lbl_80317338[];
extern char lbl_80319AA8[];

asm void fn_800AF7F0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    lis r5, lbl_80317338@ha
    addi r5, r5, lbl_80317338@l
    mulli r6, r3, 0x13c
    lwz r0, 0xf8(r5)
    add r3, r0, r6
    lhz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L800AF950
    clrlwi r0, r4, 24
    sth r0, 0x8(r3)
    lhz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L800AF950
    lwz r0, 0xf8(r5)
    lhz r3, 0x6(r3)
    add r31, r0, r6
    lhz r0, 0x0(r31)
    clrlwi r5, r3, 24
    cmplwi r0, 0x0
    beq L800AF950
    sth r5, 0x6(r31)
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L800AF950
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x1
    bne L800AF89C
    lfs f0, 0x10(r31)
    li r7, 0x0
    lhz r0, 0x8(r31)
    fctiwz f0, f0
    lwz r3, 0x50(r31)
    clrlwi r6, r0, 24
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    b L800AF950
    L800AF89C:
    lfs f3, 0x10(r31)
    cmplwi r5, 0x40
    fmr f31, f3
    bge L800AF8D0
    lis r0, 0x4330
    stw r5, 0xc(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    L800AF8D0:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne L800AF908
    subfic r3, r5, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    L800AF908:
    fctiwz f0, f3
    lhz r0, 0x8(r31)
    lwz r3, 0x50(r31)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r31)
    lwz r3, 0xd8(r31)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    L800AF950:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AF96C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    lis r5, lbl_80317338@ha
    addi r5, r5, lbl_80317338@l
    mulli r6, r3, 0x13c
    lwz r0, 0xf8(r5)
    add r3, r0, r6
    lhz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L800AFAE0
    clrlwi r0, r4, 24
    lis r4, 0x4330
    stw r0, 0xc(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r4, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    stfs f0, 0x10(r3)
    stfs f0, 0xc(r3)
    lhz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 28, 28
    beq L800AFAE0
    lwz r0, 0xf8(r5)
    lhz r3, 0x6(r3)
    add r31, r0, r6
    lhz r0, 0x0(r31)
    clrlwi r5, r3, 24
    cmplwi r0, 0x0
    beq L800AFAE0
    sth r5, 0x6(r31)
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L800AFAE0
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x1
    bne L800AFA34
    lfs f0, 0x10(r31)
    li r7, 0x0
    lhz r0, 0x8(r31)
    fctiwz f0, f0
    lwz r3, 0x50(r31)
    clrlwi r6, r0, 24
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    b L800AFAE0
    L800AFA34:
    lfs f3, 0x10(r31)
    cmplwi r5, 0x40
    fmr f31, f3
    bge L800AFA60
    stw r5, 0xc(r1)
    lfs f0, lbl_80369CB4(r0)
    stw r4, 0x8(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    L800AFA60:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne L800AFA98
    subfic r3, r5, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    L800AFA98:
    fctiwz f0, f3
    lhz r0, 0x8(r31)
    lwz r3, 0x50(r31)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r31)
    lwz r3, 0xd8(r31)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    L800AFAE0:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AFAFC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    lis r5, lbl_80317338@ha
    addi r5, r5, lbl_80317338@l
    mulli r0, r3, 0x13c
    lwz r3, 0xf8(r5)
    add r31, r3, r0
    lhz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L800AFC38
    clrlwi r3, r4, 24
    sth r3, 0x6(r31)
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L800AFC38
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x1
    bne L800AFB80
    lfs f0, 0x10(r31)
    mr r5, r4
    lhz r0, 0x8(r31)
    li r7, 0x0
    fctiwz f0, f0
    lwz r3, 0x50(r31)
    clrlwi r6, r0, 24
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_8024CE60
    b L800AFC38
    L800AFB80:
    lfs f3, 0x10(r31)
    cmplwi r3, 0x40
    fmr f31, f3
    bge L800AFBB4
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x8(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    L800AFBB4:
    clrlwi r3, r4, 24
    subi r0, r3, 0x40
    srwi. r0, r0, 31
    bne L800AFBF0
    subfic r3, r3, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    L800AFBF0:
    fctiwz f0, f3
    lhz r0, 0x8(r31)
    lwz r3, 0x50(r31)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r31)
    lwz r3, 0xd8(r31)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    L800AFC38:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800AFC54(...) {
    nofralloc
    lis r4, lbl_80317338@ha
    stwu r1, -0x10(r1)
    addi r4, r4, lbl_80317338@l
    mulli r0, r3, 0x13c
    lwz r3, 0xf8(r4)
    lhz r4, 0x120(r4)
    add r5, r3, r0
    lhz r0, 0x0(r5)
    cmplwi r0, 0x0
    beq L800AFCF4
    xoris r3, r4, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f3, lbl_80369CC0(r0)
    stw r0, 0x8(r1)
    lfs f1, lbl_80369CC8(r0)
    lfd f2, 0x8(r1)
    lfs f0, lbl_80369CCC(r0)
    fsubs f2, f2, f3
    fdivs f2, f2, f1
    fcmpo cr0, f2, f0
    bge L800AFCB0
    fmr f2, f0
    L800AFCB0:
    lhz r0, 0x0(r5)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r5)
    lfs f1, 0xc(r5)
    lfs f0, 0x10(r5)
    fsubs f0, f1, f0
    fdivs f0, f0, f2
    stfs f0, 0x18(r5)
    lhz r0, 0x0(r5)
    ori r0, r0, 0x10
    sth r0, 0x0(r5)
    lhz r0, 0x0(r5)
    rlwinm r0, r0, 0, 27, 25
    sth r0, 0x0(r5)
    lhz r0, 0x0(r5)
    rlwinm r0, r0, 0, 26, 24
    sth r0, 0x0(r5)
    L800AFCF4:
    addi r1, r1, 0x10
    blr
}

asm void fn_800AFCFC(...) {
    nofralloc
    lis r4, lbl_80317338@ha
    stwu r1, -0x30(r1)
    addi r4, r4, lbl_80317338@l
    mulli r0, r3, 0x13c
    lwz r3, 0xf8(r4)
    lhz r4, 0x122(r4)
    add r5, r3, r0
    lhz r0, 0x0(r5)
    cmplwi r0, 0x0
    beq L800AFE04
    xoris r3, r4, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f3, lbl_80369CC0(r0)
    stw r0, 0x8(r1)
    lfs f1, lbl_80369CC8(r0)
    lfd f2, 0x8(r1)
    lfs f0, lbl_80369CCC(r0)
    fsubs f2, f2, f3
    fdivs f3, f2, f1
    fcmpo cr0, f3, f0
    bge L800AFD58
    fmr f3, f0
    L800AFD58:
    lfs f2, 0xc(r5)
    lis r0, 0x4330
    lfs f1, lbl_80369CB0(r0)
    lfs f0, lbl_80369CD0(r0)
    fmuls f2, f2, f1
    stw r0, 0x18(r1)
    lfd f1, lbl_80369CC0(r0)
    lfs f4, 0x10(r5)
    fdivs f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    xoris r0, r3, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f4
    ble L800AFDAC
    fctiwz f0, f4
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    L800AFDAC:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    lfd f1, lbl_80369CC0(r0)
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    stfs f0, 0x14(r5)
    lfs f1, 0x10(r5)
    lfs f0, 0x14(r5)
    fsubs f0, f1, f0
    fdivs f0, f0, f3
    stfs f0, 0x18(r5)
    lhz r0, 0x0(r5)
    ori r0, r0, 0x40
    sth r0, 0x0(r5)
    lhz r0, 0x0(r5)
    rlwinm r0, r0, 0, 28, 26
    sth r0, 0x0(r5)
    lhz r0, 0x0(r5)
    rlwinm r0, r0, 0, 27, 25
    sth r0, 0x0(r5)
    L800AFE04:
    addi r1, r1, 0x30
    blr
}

asm void fn_800AFE0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80317338@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_80317338@l
    mulli r0, r3, 0x13c
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r3, 0xf8(r5)
    add r31, r3, r0
    lhz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L800AFF10
    rlwinm. r0, r3, 0, 28, 28
    bne L800AFE54
    ori r0, r3, 0x4
    sth r0, 0x0(r31)
    b L800AFF10
    L800AFE54:
    rlwinm. r0, r3, 0, 21, 21
    beq L800AFE70
    lhz r0, 0x2(r31)
    li r4, 0x0
    slwi r0, r0, 1
    add r3, r5, r0
    sth r4, 0x13e(r3)
    L800AFE70:
    li r0, 0x0
    lis r3, lbl_80317338@ha
    sth r0, 0x0(r31)
    addi r30, r3, lbl_80317338@l
    lhz r0, 0x124(r30)
    cmplwi r0, 0x0
    bne L800AFE9C
    bl OSDisableInterrupts
    lis r4, lbl_80317338@ha
    addi r4, r4, lbl_80317338@l
    stw r3, 0x128(r4)
    L800AFE9C:
    lhz r3, 0x124(r30)
    addi r0, r3, 0x1
    sth r0, 0x124(r30)
    lwz r3, 0x2c(r31)
    bl fn_800B49D0
    lwz r3, 0xb4(r31)
    bl fn_800B49D0
    lwz r3, 0x50(r31)
    bl fn_8024DA2C
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800AFED4
    lwz r3, 0xd8(r31)
    bl fn_8024DA2C
    L800AFED4:
    lhz r3, 0x124(r30)
    cmplwi r3, 0x0
    beq L800AFF00
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x124(r30)
    bne L800AFF00
    lis r3, lbl_80317338@ha
    addi r3, r3, lbl_80317338@l
    lwz r3, 0x128(r3)
    bl OSRestoreInterrupts
    L800AFF00:
    lis r3, lbl_80317338@ha
    li r0, -0x1
    addi r3, r3, lbl_80317338@l
    stw r0, 0xfc(r3)
    L800AFF10:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AFF28(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stmw r25, 0x44(r1)
    cmpwi r3, 0x0
    blt L800B07F0
    lis r3, lbl_80317338@ha
    li r30, 0x0
    addi r29, r3, lbl_80317338@l
    lwz r5, 0xf8(r29)
    lhz r0, 0x0(r5)
    mr r31, r5
    cmplwi r0, 0x0
    beq L800AFF78
    lwz r3, 0x2c(r5)
    addi r0, r3, 0x40
    cmplw r0, r4
    beq L800AFFC4
    L800AFF78:
    lhzu r0, 0x13c(r5)
    li r30, 0x1
    cmplwi r0, 0x0
    mr r31, r5
    beq L800AFF9C
    lwz r3, 0x2c(r5)
    addi r0, r3, 0x40
    cmplw r0, r4
    beq L800AFFC4
    L800AFF9C:
    lhzu r0, 0x13c(r5)
    li r30, 0x2
    cmplwi r0, 0x0
    mr r31, r5
    beq L800AFFC0
    lwz r3, 0x2c(r5)
    addi r0, r3, 0x40
    cmplw r0, r4
    beq L800AFFC4
    L800AFFC0:
    li r30, 0x3
    L800AFFC4:
    lwz r26, 0x54(r31)
    lbz r4, 0x0(r26)
    lhz r0, 0x2(r26)
    sth r0, 0x1c(r31)
    lwz r0, 0x4(r26)
    sth r0, 0x1e(r31)
    lwz r0, 0x8(r26)
    stw r0, 0x20(r31)
    lwz r0, 0xc(r26)
    stw r0, 0x24(r31)
    lwz r0, 0x10(r26)
    stw r0, 0x8c(r31)
    lwz r0, 0x14(r26)
    stw r0, 0x114(r31)
    lwz r0, 0x18(r26)
    stw r0, 0x90(r31)
    lwz r0, 0x1c(r26)
    stw r0, 0x118(r31)
    lwz r3, 0x24(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L800B002C
    lhz r0, 0x0(r31)
    ori r0, r0, 0x200
    sth r0, 0x0(r31)
    b L800B0034
    L800B002C:
    li r0, 0x0
    stw r0, 0x24(r31)
    L800B0034:
    cmpwi r4, 0x1
    beq L800B00C4
    bge L800B004C
    cmpwi r4, 0x0
    bge L800B0058
    b L800B00C4
    L800B004C:
    cmpwi r4, 0x3
    bge L800B00C4
    b L800B0084
    L800B0058:
    lwz r3, 0x20(r31)
    li r0, 0x40
    stw r3, 0x8c(r31)
    lwz r3, 0x20(r31)
    stw r3, 0x114(r31)
    lwz r3, 0x24(r31)
    stw r3, 0x90(r31)
    lwz r3, 0x24(r31)
    stw r3, 0x118(r31)
    sth r0, 0x4(r31)
    b L800B00C4
    L800B0084:
    lhz r0, 0x0(r31)
    addi r3, r31, 0x94
    addi r4, r26, 0x5c
    li r5, 0x20
    ori r0, r0, 0x100
    sth r0, 0x0(r31)
    bl fn_800062EC
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800B00BC
    addi r3, r31, 0x11c
    addi r4, r26, 0xbc
    li r5, 0x20
    bl fn_800062EC
    L800B00BC:
    li r0, 0x100
    sth r0, 0x4(r31)
    L800B00C4:
    li r0, 0x0
    sth r0, 0x78(r31)
    stw r0, 0x70(r31)
    stw r0, 0x60(r31)
    stw r0, 0x64(r31)
    sth r0, 0x80(r31)
    sth r0, 0x82(r31)
    sth r0, 0x84(r31)
    sth r0, 0x86(r31)
    sth r0, 0x88(r31)
    sth r0, 0x100(r31)
    stw r0, 0xf8(r31)
    stw r0, 0xe8(r31)
    stw r0, 0xec(r31)
    sth r0, 0x108(r31)
    sth r0, 0x10a(r31)
    sth r0, 0x10c(r31)
    sth r0, 0x10e(r31)
    sth r0, 0x110(r31)
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 21, 21
    bne L800B0404
    li r0, 0x1
    lis r4, 0x1
    sth r0, 0x78(r31)
    addi r28, r31, 0x2c
    addi r26, r4, -0x8000
    lwz r6, 0x60(r31)
    lwz r7, 0x8c(r31)
    addis r3, r6, 0x1
    addi r0, r3, -0x8000
    cmplw r0, r7
    ble L800B0150
    subf r26, r6, r7
    b L800B01AC
    L800B0150:
    li r0, 0x4
    li r5, 0x2
    mtctr r0
    L800B015C:
    add r0, r6, r4
    cmplw r0, r7
    ble L800B019C
    subi r0, r5, 0x1
    lis r3, 0x1
    slwi r0, r0, 15
    add r4, r6, r0
    addi r0, r3, -0x8000
    subf r3, r4, r7
    subf r0, r3, r0
    divwu r0, r0, r5
    subf r26, r0, r26
    clrlwi r0, r26, 27
    subfic r0, r0, 0x20
    add r26, r26, r0
    b L800B01AC
    L800B019C:
    addis r4, r4, 0x1
    addi r5, r5, 0x1
    addi r4, r4, -0x8000
    bdnz L800B015C
    L800B01AC:
    lhz r0, 0x0(r31)
    addi r3, r26, 0x1f
    clrrwi r27, r3, 5
    rlwinm. r0, r0, 0, 21, 21
    bne L800B01F4
    lhz r4, 0x4c(r28)
    lis r3, fn_800B1720@ha
    lhz r0, 0x4(r31)
    addi r7, r3, fn_800B1720@l
    subfic r4, r4, 0x1
    lwz r3, 0x0(r28)
    slwi r4, r4, 2
    mr r5, r27
    add r4, r28, r4
    add r6, r0, r6
    lwz r4, 0x2c(r4)
    bl fn_800B49E0
    b L800B0270
    L800B01F4:
    lhz r3, 0x2(r31)
    lis r5, lbl_80317338@ha
    lhz r0, 0x4c(r28)
    lis r4, 0x1
    addi r5, r5, lbl_80317338@l
    slwi r3, r3, 2
    add r3, r5, r3
    subfic r0, r0, 0x1
    slwi r0, r0, 2
    lwz r5, 0x134(r3)
    add r3, r28, r0
    lhz r0, 0x4(r31)
    add r25, r6, r5
    lwz r3, 0x2c(r3)
    add r25, r0, r25
    addi r4, r4, -0x8000
    bl DCInvalidateRange
    lhz r0, 0x4c(r28)
    lis r3, fn_800B16EC@ha
    addi r10, r3, fn_800B16EC@l
    mr r4, r28
    subfic r0, r0, 0x1
    mr r7, r25
    slwi r0, r0, 2
    mr r9, r27
    add r3, r28, r0
    li r5, 0x1
    lwz r8, 0x2c(r3)
    addi r3, r28, 0x4
    li r6, 0x0
    bl ARQPostRequest
    L800B0270:
    stw r26, 0x48(r28)
    lhz r0, 0x0(r31)
    ori r0, r0, 0x1000
    sth r0, 0x0(r31)
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800B0404
    li r0, 0x1
    lis r5, 0x1
    sth r0, 0x100(r31)
    addi r28, r31, 0xb4
    addi r27, r5, -0x8000
    lwz r3, 0xe8(r31)
    lwz r7, 0x114(r31)
    addis r4, r3, 0x1
    addi r0, r4, -0x8000
    clrlwi r4, r7, 27
    cmplw r0, r7
    subfic r0, r4, 0x20
    add r0, r7, r0
    ble L800B02CC
    subf r27, r3, r7
    b L800B0328
    L800B02CC:
    li r4, 0x4
    li r6, 0x2
    mtctr r4
    L800B02D8:
    add r4, r3, r5
    cmplw r4, r7
    ble L800B0318
    subi r5, r6, 0x1
    lis r4, 0x1
    slwi r5, r5, 15
    add r5, r3, r5
    addi r4, r4, -0x8000
    subf r5, r5, r7
    subf r4, r5, r4
    divwu r4, r4, r6
    subf r27, r4, r27
    clrlwi r4, r27, 27
    subfic r4, r4, 0x20
    add r27, r27, r4
    b L800B0328
    L800B0318:
    addis r5, r5, 0x1
    addi r6, r6, 0x1
    addi r5, r5, -0x8000
    bdnz L800B02D8
    L800B0328:
    lhz r4, 0x0(r31)
    addi r5, r27, 0x1f
    clrrwi r26, r5, 5
    rlwinm. r4, r4, 0, 21, 21
    bne L800B0374
    lhz r5, 0x4c(r28)
    lis r4, fn_800B1720@ha
    addi r7, r4, fn_800B1720@l
    add r6, r3, r0
    subfic r4, r5, 0x1
    lhz r8, 0x4(r31)
    slwi r0, r4, 2
    lwz r3, 0x0(r28)
    add r4, r28, r0
    mr r5, r26
    lwz r4, 0x2c(r4)
    add r6, r8, r6
    bl fn_800B49E0
    b L800B03F4
    L800B0374:
    lhz r6, 0x2(r31)
    lis r7, lbl_80317338@ha
    lhz r5, 0x4c(r28)
    lis r4, 0x1
    addi r7, r7, lbl_80317338@l
    slwi r6, r6, 2
    add r6, r7, r6
    subfic r5, r5, 0x1
    slwi r5, r5, 2
    lwz r7, 0x134(r6)
    add r0, r3, r0
    lhz r6, 0x4(r31)
    add r3, r28, r5
    addi r4, r4, -0x8000
    add r25, r0, r7
    lwz r3, 0x2c(r3)
    add r25, r6, r25
    bl DCInvalidateRange
    lhz r0, 0x4c(r28)
    lis r3, fn_800B16EC@ha
    addi r10, r3, fn_800B16EC@l
    mr r4, r28
    subfic r0, r0, 0x1
    mr r7, r25
    slwi r0, r0, 2
    mr r9, r26
    add r3, r28, r0
    li r5, 0x1
    lwz r8, 0x2c(r3)
    addi r3, r28, 0x4
    li r6, 0x0
    bl ARQPostRequest
    L800B03F4:
    stw r27, 0x48(r28)
    lhz r0, 0x0(r31)
    ori r0, r0, 0x2000
    sth r0, 0x0(r31)
    L800B0404:
    li r3, 0xe00
    li r4, 0x0
    bl fn_8024CE1C
    cmplwi r3, 0x0
    lwz r6, 0x54(r31)
    li r5, 0x0
    mr r4, r3
    beq L800B0470
    srwi. r0, r4, 3
    mtctr r0
    beq L800B0460
    L800B0430:
    stb r5, 0x0(r6)
    stb r5, 0x1(r6)
    stb r5, 0x2(r6)
    stb r5, 0x3(r6)
    stb r5, 0x4(r6)
    stb r5, 0x5(r6)
    stb r5, 0x6(r6)
    stb r5, 0x7(r6)
    addi r6, r6, 0x8
    bdnz L800B0430
    andi. r4, r4, 0x7
    beq L800B0470
    L800B0460:
    mtctr r4
    L800B0464:
    stb r5, 0x0(r6)
    addi r6, r6, 0x1
    bdnz L800B0464
    L800B0470:
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800B04D8
    cmplwi r3, 0x0
    lwz r5, 0xdc(r31)
    li r4, 0x0
    beq L800B04D8
    srwi. r0, r3, 3
    mtctr r0
    beq L800B04C8
    L800B0498:
    stb r4, 0x0(r5)
    stb r4, 0x1(r5)
    stb r4, 0x2(r5)
    stb r4, 0x3(r5)
    stb r4, 0x4(r5)
    stb r4, 0x5(r5)
    stb r4, 0x6(r5)
    stb r4, 0x7(r5)
    addi r5, r5, 0x8
    bdnz L800B0498
    andi. r3, r3, 0x7
    beq L800B04D8
    L800B04C8:
    mtctr r3
    L800B04CC:
    stb r4, 0x0(r5)
    addi r5, r5, 0x1
    bdnz L800B04CC
    L800B04D8:
    lhz r0, 0x1e(r31)
    li r8, 0x0
    cmplwi r0, 0x1
    bne L800B04EC
    li r8, 0x40
    L800B04EC:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 23, 23
    bne L800B05B4
    li r6, 0x0
    lis r3, fn_800B0AEC@ha
    stw r6, 0x8(r1)
    addi r0, r3, fn_800B0AEC@l
    lis r4, 0x1
    li r3, 0xff
    stw r6, 0xc(r1)
    li r5, 0xe00
    li r7, 0x0
    li r9, 0x0
    stw r4, 0x10(r1)
    li r10, 0x0
    stw r0, 0x14(r1)
    stw r30, 0x18(r1)
    stw r6, 0x1c(r1)
    lwz r4, 0x54(r31)
    lhz r6, 0x1c(r31)
    bl fn_8024C97C
    stw r3, 0x50(r31)
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800B05A4
    li r11, 0x0
    lis r3, fn_800B0AEC@ha
    stw r11, 0x8(r1)
    lis r6, 0x1
    addi r4, r3, fn_800B0AEC@l
    ori r0, r30, 0x100
    stw r11, 0xc(r1)
    li r3, 0xff
    li r5, 0xe00
    li r7, 0x0
    stw r6, 0x10(r1)
    li r8, 0x7f
    li r9, 0x0
    li r10, 0x0
    stw r4, 0x14(r1)
    stw r0, 0x18(r1)
    stw r11, 0x1c(r1)
    lwz r4, 0xdc(r31)
    lhz r6, 0x1c(r31)
    bl fn_8024C97C
    stw r3, 0xd8(r31)
    L800B05A4:
    lhz r0, 0x0(r31)
    ori r0, r0, 0x8
    sth r0, 0x0(r31)
    b L800B0670
    L800B05B4:
    li r6, 0x0
    lis r4, 0x1
    stw r6, 0x8(r1)
    addi r5, r4, 0x1
    lis r3, fn_800B0AEC@ha
    addi r0, r31, 0x94
    stw r6, 0xc(r1)
    addi r4, r3, fn_800B0AEC@l
    li r3, 0xff
    li r7, 0x0
    stw r5, 0x10(r1)
    li r5, 0xe00
    li r9, 0x0
    li r10, 0x0
    stw r4, 0x14(r1)
    stw r30, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r4, 0x54(r31)
    lhz r6, 0x1c(r31)
    bl fn_8024C97C
    stw r3, 0x50(r31)
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800B0670
    li r0, 0x0
    lis r4, 0x1
    stw r0, 0x8(r1)
    lis r3, fn_800B0AEC@ha
    addi r5, r4, 0x1
    ori r4, r30, 0x100
    stw r0, 0xc(r1)
    addi r6, r3, fn_800B0AEC@l
    addi r0, r31, 0x11c
    li r3, 0xff
    stw r5, 0x10(r1)
    li r5, 0xe00
    li r7, 0x0
    li r8, 0x7f
    stw r6, 0x14(r1)
    li r9, 0x0
    li r10, 0x0
    stw r4, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r4, 0xdc(r31)
    lhz r6, 0x1c(r31)
    bl fn_8024C97C
    stw r3, 0xd8(r31)
    L800B0670:
    mulli r0, r30, 0x13c
    lwz r3, 0xf8(r29)
    lhz r4, 0x6(r31)
    add r25, r3, r0
    clrlwi r5, r4, 24
    lhz r0, 0x0(r25)
    cmplwi r0, 0x0
    beq L800B0788
    sth r5, 0x6(r25)
    lhz r0, 0x0(r25)
    rlwinm. r0, r0, 0, 28, 28
    beq L800B0788
    lhz r0, 0x1e(r25)
    cmplwi r0, 0x1
    bne L800B06D4
    lfs f0, 0x10(r25)
    li r7, 0x0
    lhz r0, 0x8(r25)
    fctiwz f0, f0
    lwz r3, 0x50(r25)
    clrlwi r6, r0, 24
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8024CE60
    b L800B0788
    L800B06D4:
    lfs f3, 0x10(r25)
    cmplwi r5, 0x40
    fmr f31, f3
    bge L800B0708
    lis r0, 0x4330
    stw r5, 0x24(r1)
    lfd f2, lbl_80369CB8(r0)
    stw r0, 0x20(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f31, f1, f0
    L800B0708:
    subi r0, r5, 0x40
    srwi. r0, r0, 31
    bne L800B0740
    subfic r3, r5, 0x7f
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f2, lbl_80369CC0(r0)
    stw r3, 0x2c(r1)
    lfs f0, lbl_80369CB4(r0)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f3
    fdivs f3, f1, f0
    L800B0740:
    fctiwz f0, f3
    lhz r0, 0x8(r25)
    lwz r3, 0x50(r25)
    li r5, 0x0
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x30(r1)
    lwz r4, 0x34(r1)
    bl fn_8024CE60
    fctiwz f0, f31
    lhz r0, 0x8(r25)
    lwz r3, 0xd8(r25)
    li r5, 0x7f
    clrlwi r6, r0, 24
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r4, 0x3c(r1)
    bl fn_8024CE60
    L800B0788:
    lfs f0, 0xc(r31)
    stfs f0, 0x18(r31)
    lhz r0, 0x0(r31)
    ori r0, r0, 0x10
    sth r0, 0x0(r31)
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L800B07F0
    lwz r3, 0x2c(r31)
    bl fn_800B49C8
    lwz r6, 0x60(r31)
    lis r4, 0x1
    addi r26, r4, -0x8000
    addis r4, r6, 0x1
    addi r0, r4, -0x8000
    cmplw r0, r3
    blt L800B07D0
    subf r26, r6, r3
    L800B07D0:
    lis r3, fn_800B125C@ha
    addi r0, r26, 0x1f
    addi r7, r3, fn_800B125C@l
    lwz r3, 0x2c(r31)
    lwz r4, 0x58(r31)
    clrrwi r5, r0, 5
    bl fn_800B49E0
    stw r26, 0x74(r31)
    L800B07F0:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    lmw r25, 0x44(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800B080C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r3
    lis r3, lbl_80317338@ha
    mr r29, r4
    addi r6, r3, lbl_80317338@l
    mr r30, r5
    mulli r0, r28, 0x13c
    lwz r3, 0xf8(r6)
    add r31, r3, r0
    lhz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L800B091C
    beq L800B091C
    rlwinm. r0, r3, 0, 28, 28
    bne L800B0860
    ori r0, r3, 0x4
    sth r0, 0x0(r31)
    b L800B091C
    L800B0860:
    rlwinm. r0, r3, 0, 21, 21
    beq L800B087C
    lhz r0, 0x2(r31)
    li r4, 0x0
    slwi r0, r0, 1
    add r3, r6, r0
    sth r4, 0x13e(r3)
    L800B087C:
    li r0, 0x0
    lis r3, lbl_80317338@ha
    sth r0, 0x0(r31)
    addi r27, r3, lbl_80317338@l
    lhz r0, 0x124(r27)
    cmplwi r0, 0x0
    bne L800B08A8
    bl OSDisableInterrupts
    lis r4, lbl_80317338@ha
    addi r4, r4, lbl_80317338@l
    stw r3, 0x128(r4)
    L800B08A8:
    lhz r3, 0x124(r27)
    addi r0, r3, 0x1
    sth r0, 0x124(r27)
    lwz r3, 0x2c(r31)
    bl fn_800B49D0
    lwz r3, 0xb4(r31)
    bl fn_800B49D0
    lwz r3, 0x50(r31)
    bl fn_8024DA2C
    lhz r0, 0x1e(r31)
    cmplwi r0, 0x2
    bne L800B08E0
    lwz r3, 0xd8(r31)
    bl fn_8024DA2C
    L800B08E0:
    lhz r3, 0x124(r27)
    cmplwi r3, 0x0
    beq L800B090C
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x124(r27)
    bne L800B090C
    lis r3, lbl_80317338@ha
    addi r3, r3, lbl_80317338@l
    lwz r3, 0x128(r3)
    bl OSRestoreInterrupts
    L800B090C:
    lis r3, lbl_80317338@ha
    li r0, -0x1
    addi r3, r3, lbl_80317338@l
    stw r0, 0xfc(r3)
    L800B091C:
    cmpwi r30, 0x0
    beq L800B0988
    lis r3, lbl_80317338@ha
    li r6, 0x0
    addi r5, r3, lbl_80317338@l
    lhz r0, 0x13c(r5)
    mr r3, r5
    mtctr r0
    cmpwi r0, 0x0
    ble L800B097C
    L800B0944:
    lhz r0, 0x13e(r3)
    cmplwi r0, 0x0
    bne L800B0970
    lis r3, lbl_80317338@ha
    slwi r0, r6, 1
    addi r3, r3, lbl_80317338@l
    li r4, 0x1
    add r3, r3, r0
    sth r4, 0x13e(r3)
    sth r6, 0x2(r31)
    b L800B097C
    L800B0970:
    addi r3, r3, 0x2
    addi r6, r6, 0x1
    bdnz L800B0944
    L800B097C:
    lhz r0, 0x13c(r5)
    cmpw r6, r0
    bge L800B0AB4
    L800B0988:
    lis r3, lbl_80317338@ha
    li r4, 0x0
    addi r5, r3, lbl_80317338@l
    li r3, 0x40
    stw r28, 0xfc(r5)
    cmpwi r30, 0x0
    lfs f1, lbl_80369CB0(r0)
    li r0, 0x1
    sth r4, 0x78(r31)
    lfs f0, lbl_80369CD4(r0)
    stw r4, 0x70(r31)
    stw r4, 0x60(r31)
    stw r4, 0x64(r31)
    sth r4, 0x80(r31)
    sth r4, 0x82(r31)
    sth r4, 0x84(r31)
    sth r4, 0x86(r31)
    sth r4, 0x88(r31)
    sth r4, 0x100(r31)
    stw r4, 0xf8(r31)
    stw r4, 0xe8(r31)
    stw r4, 0xec(r31)
    sth r4, 0x108(r31)
    sth r4, 0x10a(r31)
    sth r4, 0x10c(r31)
    sth r4, 0x10e(r31)
    sth r4, 0x110(r31)
    sth r3, 0x6(r31)
    sth r4, 0x8(r31)
    stfs f1, 0x10(r31)
    stfs f0, 0xc(r31)
    stfs f0, 0x14(r31)
    sth r0, 0x0(r31)
    beq L800B0A1C
    lhz r0, 0x0(r31)
    ori r0, r0, 0x400
    sth r0, 0x0(r31)
    L800B0A1C:
    lis r3, lbl_8026EB70@ha
    lis r4, lbl_80319AA8@ha
    addi r6, r3, lbl_8026EB70@l
    mr r5, r29
    addi r3, r4, lbl_80319AA8@l
    addi r4, r6, 0x1e
    addi r6, r6, 0x23
    crxor 6, 6, 6
    bl sprintf
    lis r3, lbl_80319AA8@ha
    li r4, 0x0
    addi r27, r3, lbl_80319AA8@l
    li r5, 0x0
    mr r3, r27
    bl fn_800B4A84
    cmplwi r3, 0x0
    stw r3, 0x2c(r31)
    bne L800B0A70
    li r0, 0x0
    sth r0, 0x0(r31)
    b L800B0AB4
    L800B0A70:
    mr r3, r27
    li r4, 0x0
    li r5, 0x0
    bl fn_800B4A84
    cmplwi r3, 0x0
    stw r3, 0xb4(r31)
    bne L800B0A98
    li r0, 0x0
    sth r0, 0x0(r31)
    b L800B0AB4
    L800B0A98:
    lis r4, fn_800AFF28@ha
    lwz r3, 0x2c(r31)
    addi r7, r4, fn_800AFF28@l
    lwz r4, 0x54(r31)
    li r5, 0x100
    li r6, 0x0
    bl fn_800B49E0
    L800B0AB4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
