/* game/gutil_800773E0.s whole-unit conversion (lane FIED-22-Q335,
   COORDINATION row FIED-22-Q335).
   7 fns, .text 0x800773E0-0x80077560 384B / 96 insns (sliced from
   game/gutil_80076EB4.s). Whole-unit nofralloc register-asm transcription
   (recipe 83c9b199; Q333 status_800193D8.c and gutil_80075664.c exemplars
   on the same shape). Dance-free per census (0 fsubs): every register
   instruction transcribes verbatim in DOL order, prologue/epilogue/blr
   included. The 8 lis@ha/addi@l pairs (lbl_8026C0B8 x5 .rodata,
   lbl_802EF4C8 x2 .bss, lbl_80311FA4 x1 .bss) read extern unsigned char
   arrays (rows 2185/2198). The 7 bl sites over 3 targets (fn_8000E0E4 x5,
   fn_800BE968, fn_80024398) go extern void decls. The clrlwi/cntlzw/
   extrwi/neg/and bool idiom in fn_80077438 transcribes per the
   gutil_80075664.c landed precedent on the identical site. Zero sda21
   sites, zero stmw/lmw, zero mtctr/bctrl, zero crclr/crset, zero lwzu/
   psq/addic, zero scheduler fillers; the 2 .L_ branch labels become
   L77460/L7748C local labels. */

extern void fn_8000E0E4(...);
extern void fn_80024398(...);
extern void fn_800BE968(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80311FA4[];

asm void fn_800773E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x38c
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007740C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x394
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077438(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L77460
    li r3, 0x3
    b L7748C
    L77460:
    lwz r5, 0x0(r3)
    li r3, 0xe
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_800BE968
    clrlwi r3, r3, 24
    li r0, 0x3
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L7748C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007749C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802EF4C8@ha
    lis r3, lbl_80311FA4@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802EF4C8@l
    li r0, 0xe
    addi r3, r3, lbl_80311FA4@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80024398
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800774DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x39d
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077508(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3a6
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077534(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3ae
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}