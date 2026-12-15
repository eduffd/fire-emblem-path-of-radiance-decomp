/* game/gutil_80075664.s whole-unit conversion (wave-17 lane fied22-q63,
   COORDINATION row FIED-22-Q63).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (fn_80076174: 1 xoris 0x8000 + 1 lis 0x4330 + 1 fsubs off the lfd bias
   word, 2 fctiwz, 3 fmr, 2 fmuls, 1 fmadds, 3 stfd + 3 lfd float stack
   slots, 1 psq_st/psq_l pair) but every dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q60 precedent chain
   (monster_801DE3C4 row 2340 newest): dance sites transcribe verbatim;
   the bias read lfd f3, lbl_803693A0(r0) spells the named-external double
   scalar from the tree-owned sdata2 word (dance-magic placeholder home
   data_803693A0.c; strtold.c row-2287 recipe), this TU emits no .sdata2/
   .sdata of its own, shifts no pool, needs no home grant. The 14 sda21
   scalar sites (13 sdata2 reads - 12 lfs floats over lbl_80369378-93B8
   owned by data_80369298.c / data_803693A8.c + 1 lfd double - plus the
   sbss la site lbl_8036743C typed int from data:4byte, sbss words need
   no definitions per btlanm_8004C148_band.c precedent) spell named-
   external width-typed scalars; lbl_803693B8 is size 0x8 but data:float
   and read lfs, so the data field wins (row-2340 lesson). The li
   r3, lbl_8036743C@sda21 site spells la r3, lbl_8036743C (row 2185).
   The 7 lis@ha/addi@l array labels (lbl_802EF4C8 x27 incl. the
   lwzu lbl_802EF4C8@l(r3) keeping its @l reloc verbatim per row 2198,
   lbl_8026C0B8 x15, lbl_802872B0 x4, lbl_80330EAC x2, lbl_802EF4E0/
   80311F80/8032BB58 x1) keep @ha/@l on unsigned char[] externs
   (rows 2185/2198). The 8 mtctr/bctrl vtable-call sites (lwz r12,
   0x4(r31); lwz r12, 0x50(r12)) transcribe free (f07e36f4: 87 vtable
   bctrl sites; row 2236 precedent); zero bdnz/bdz, no counted loops,
   no jumptables. All 21 bare b sites are real branches (none is a
   b-to-next filler, so the row-2334 mwcc -O4 peephole risk is absent).
   The 35 bl targets read extern void decls (no fn@ha/@l address sites).
   All 45 local .L_ labels are defined in-unit and spell L + last-5-hex;
   the psq quantizers spell numeric (qr0 -> 0).
*/

extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_800102BC(...);
extern void fn_8001CB64(...);
extern void fn_80023EE0(...);
extern void fn_80023FF4(...);
extern void fn_800241C8(...);
extern void fn_80024398(...);
extern void fn_800285C0(...);
extern void fn_8002C194(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_80037E00(...);
extern void fn_80070F54(...);
extern void fn_80071410(...);
extern void fn_8007149C(...);
extern void fn_80071740(...);
extern void fn_8008AB7C(...);
extern void fn_80091CD8(...);
extern void fn_80091EF0(...);
extern void fn_80091F70(...);
extern void fn_8009204C(...);
extern void fn_80093088(...);
extern void fn_80093218(...);
extern void fn_800939FC(...);
extern void fn_800949A4(...);
extern void fn_80094CDC(...);
extern void fn_8010FF24(...);
extern void fn_801475FC(...);
extern void fn_80166AE8(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_802872B0[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80311F80[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330EAC[];
extern int lbl_8036743C;
extern float lbl_80369378;
extern float lbl_8036937C;
extern float lbl_80369380;
extern float lbl_80369384;
extern float lbl_80369390;
extern float lbl_80369394;
extern float lbl_80369398;
extern float lbl_8036939C;
extern double lbl_803693A0;
extern float lbl_803693AC;
extern float lbl_803693B0;
extern float lbl_803693B4;
extern float lbl_803693B8;

asm void fn_80075664(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_800285C0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x1
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L756d4
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 8, 8
    beq L756d4
    li r31, 0x1
    L756d4:
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r4)
    lbz r4, 0xa(r4)
    bl fn_800949A4
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80093088
    clrlwi. r0, r3, 24
    beq L7573c
    clrlwi. r0, r31, 24
    lis r3, lbl_802EF4C8@ha
    li r0, 0x0
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    beq L75734
    mr r3, r30
    bl fn_800241C8
    lis r4, lbl_802872B0@ha
    addi r0, r4, lbl_802872B0@l
    lwz r4, 0x18(r3)
    mr r3, r0
    bl fn_8000CAA0
    L75734:
    li r3, 0x6
    b L7576c
    L7573c:
    lwz r3, 0x18(r30)
    lwz r3, 0x18(r3)
    bl fn_80023FF4
    lwz r3, 0x18(r30)
    bl fn_8000C188
    clrlwi. r0, r31, 24
    beq L75768
    lis r3, lbl_802872B0@ha
    lwz r4, 0x18(r30)
    addi r3, r3, lbl_802872B0@l
    bl fn_8000CAA0
    L75768:
    li r3, 0x5
    L7576c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    clrlwi r4, r5, 24
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037BD0
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L757b8
    li r3, 0x3
    b L75804
    L757b8:
    beq L757c4
    lbz r0, 0x12(r4)
    b L757c8
    L757c4:
    li r0, 0xc
    L757c8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L757dc
    li r3, 0x2
    b L75804
    L757dc:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800939FC
    clrlwi r3, r3, 24
    li r0, 0x2
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L75804:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075814(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, 0x3a(r5)
    stb r0, 0xa(r3)
    lwz r3, 0x0(r3)
    bl fn_80091CD8
    mr r4, r31
    la r3, lbl_8036743C
    li r5, 0x0
    bl fn_80024398
    li r4, 0x180
    li r0, 0x46
    sth r4, 0x30(r3)
    sth r0, 0x32(r3)
    li r3, 0x4
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075878(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x220
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800758A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22a
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800758D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800285C0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x200
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L7591c
    li r3, 0x2
    b L75920
    L7591c:
    li r3, 0x0
    L75920:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075930(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L759c0
    lis r3, lbl_8026C0B8@ha
    lwz r27, 0x3c(r26)
    addi r3, r3, lbl_8026C0B8@l
    lha r31, 0x32(r5)
    lha r28, 0x30(r5)
    addi r3, r3, 0x235
    bl fn_8000E0E4
    mr r29, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    subi r31, r31, 0x3c
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    mr r6, r26
    add r4, r30, r31
    add r3, r0, r28
    bl fn_80166AE8
    li r3, 0x0
    b L759d4
    L759c0:
    lis r3, lbl_80311F80@ha
    li r5, 0x0
    addi r3, r3, lbl_80311F80@l
    bl fn_80024398
    li r3, 0x4
    L759d4:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800759E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r3, lbl_802EF4C8@l
    lbz r0, 0x12(r4)
    extsb. r0, r0
    beq L75a10
    li r3, 0x3
    b L75a8c
    L75a10:
    lbz r0, 0x16(r4)
    rlwinm. r0, r0, 0, 30, 30
    beq L75a24
    li r3, 0x3
    b L75a8c
    L75a24:
    lwz r3, 0x0(r4)
    lbz r4, 0xa(r4)
    bl fn_8002C194
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L75a48
    li r3, 0x3
    b L75a8c
    L75a48:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800285C0
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L75a88
    li r3, 0x2
    b L75a8c
    L75a88:
    li r3, 0x0
    L75a8c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075A9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L75b2c
    lis r3, lbl_8026C0B8@ha
    lwz r27, 0x3c(r26)
    addi r3, r3, lbl_8026C0B8@l
    lha r31, 0x32(r5)
    lha r28, 0x30(r5)
    addi r3, r3, 0x23c
    bl fn_8000E0E4
    mr r29, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    subi r31, r31, 0x3c
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    mr r6, r26
    add r4, r30, r31
    add r3, r0, r28
    bl fn_80166AE8
    li r3, 0x0
    b L75b40
    L75b2c:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x28
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x6
    stb r0, 0x8(r4)
    L75b40:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80075B54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x244
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075B80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x24f
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075BAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x25b
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075BD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x267
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075C04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800285C0
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 24
    bne L75c30
    li r3, 0x3
    b L75c68
    L75c30:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L75c64
    li r3, 0x2
    b L75c68
    L75c64:
    li r3, 0x0
    L75c68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075C78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L75d08
    lis r3, lbl_8026C0B8@ha
    lwz r26, 0x3c(r31)
    addi r3, r3, lbl_8026C0B8@l
    lha r30, 0x32(r5)
    lha r27, 0x30(r5)
    addi r3, r3, 0x270
    bl fn_8000E0E4
    mr r28, r3
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r29, r3
    mr r3, r26
    lwz r12, 0x4(r26)
    subi r30, r30, 0x3c
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r28
    mr r6, r31
    add r4, r29, r30
    add r3, r0, r27
    bl fn_80166AE8
    li r3, 0x0
    b L75d98
    L75d08:
    lis r3, lbl_8026C0B8@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C0B8@l
    addi r3, r3, 0x277
    bl fn_801475FC
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    bl fn_800285C0
    lbz r0, 0x5(r3)
    li r4, 0x0
    rlwimi r0, r4, 7, 24, 24
    lis r4, lbl_802EF4C8@ha
    stb r0, 0x5(r3)
    addi r3, r4, lbl_802EF4C8@l
    bl fn_800285C0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x1
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L75d80
    lis r3, lbl_802872B0@ha
    lwz r4, 0x18(r31)
    addi r3, r3, lbl_802872B0@l
    bl fn_8000CAA0
    L75d80:
    lwz r26, 0x18(r31)
    lbz r31, 0x62(r26)
    mr r3, r26
    bl fn_80023FF4
    stb r31, 0x62(r26)
    li r3, 0x5
    L75d98:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80075DAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x28a
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075DD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x295
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075E04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_800285C0
    lbz r0, 0x5(r3)
    lis r4, lbl_802EF4C8@ha
    lwz r31, 0x0(r3)
    extrwi. r0, r0, 1, 24
    lwz r30, lbl_802EF4C8@l(r4)
    beq L75e44
    li r3, 0x3
    b L75e9c
    L75e44:
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L75e78
    li r3, 0x3
    b L75e9c
    L75e78:
    mr r3, r30
    mr r4, r31
    bl fn_80091EF0
    clrlwi r4, r3, 24
    li r0, 0x3
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L75e9c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075EB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L75ee0
    li r3, 0x10
    b L75fa0
    L75ee0:
    lis r3, lbl_8026C0B8@ha
    li r4, 0x64
    addi r3, r3, lbl_8026C0B8@l
    addi r3, r3, 0x29e
    bl fn_801475FC
    lis r3, lbl_802EF4C8@ha
    addi r30, r3, lbl_802EF4C8@l
    lbz r4, 0xa(r30)
    lwz r3, 0x0(r30)
    extsb r4, r4
    bl fn_80094CDC
    lbz r0, 0xa(r30)
    extsb r0, r0
    cmpwi r0, 0x4
    bge L75f34
    lis r3, lbl_802EF4C8@ha
    lwz r30, 0x18(r31)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    stb r3, 0x62(r30)
    L75f34:
    lis r3, lbl_802EF4C8@ha
    lwzu r4, lbl_802EF4C8@l(r3)
    lwz r0, 0x1a0(r4)
    rlwinm. r0, r0, 0, 8, 8
    bne L75f78
    bl fn_800285C0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x1
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L75f88
    L75f78:
    lis r3, lbl_802872B0@ha
    lwz r4, 0x18(r31)
    addi r3, r3, lbl_802872B0@l
    bl fn_8000CAA0
    L75f88:
    lwz r30, 0x18(r31)
    lbz r31, 0x62(r30)
    mr r3, r30
    bl fn_80023FF4
    stb r31, 0x62(r30)
    li r3, 0x5
    L75fa0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075FB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2b0
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075FE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2b9
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076010(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_800285C0
    lwz r30, 0x0(r3)
    lis r3, lbl_802EF4C8@ha
    lwz r31, lbl_802EF4C8@l(r3)
    cmplwi r30, 0x0
    beq L7604c
    lbz r0, 0x12(r30)
    b L76050
    L7604c:
    li r0, 0xc
    L76050:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L76064
    li r3, 0x3
    b L760a0
    L76064:
    mr r3, r31
    mr r4, r30
    bl fn_80091F70
    clrlwi. r0, r3, 24
    beq L76080
    li r3, 0x0
    b L760a0
    L76080:
    mr r3, r31
    mr r4, r30
    bl fn_80093218
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srawi r3, r0, 31
    addi r3, r3, 0x3
    L760a0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800760B8(...) {
    nofralloc
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L760cc
    li r3, 0x10
    blr
    L760cc:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x4
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x6
    stb r0, 0x8(r4)
    blr
}

asm void fn_800760E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    clrlwi r4, r5, 24
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    bne L76118
    li r3, 0x3
    b L76138
    L76118:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8009204C
    clrlwi r0, r3, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    addi r3, r3, 0x1
    L76138:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076148(...) {
    nofralloc
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L7615c
    li r3, 0x10
    blr
    L7615c:
    lis r3, lbl_802EF4C8@ha
    lbz r0, 0x3a(r5)
    addi r4, r3, lbl_802EF4C8@l
    stb r0, 0xa(r4)
    li r3, 0x5
    blr
}

asm void fn_80076174(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r29, r4
    mr r31, r3
    mr r3, r29
    bl fn_80023EE0
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A258
    lfs f0, lbl_80369378(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lfs f0, lbl_8036937C(r0)
    mr r3, r31
    lfs f2, lbl_80369380(r0)
    fmadds f31, f0, f31, f0
    lwz r4, 0xc(r31)
    fmr f1, f31
    bl fn_80071740
    fmr f1, f31
    lfs f2, lbl_80369384(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x1
    bl fn_8007149C
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L762e4
    bl fn_8000A258
    lfs f1, lbl_80369390(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_803693A0(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80369398(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_80369394(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r28, 0x14(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r30, 0x3a(r29)
    add r0, r0, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    srawi r29, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r28
    srwi r0, r3, 31
    add r4, r30, r29
    add r0, r0, r3
    li r6, 0x18
    srawi r3, r0, 1
    li r7, 0x19
    addi r3, r3, 0x28
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036939C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L762e4:
    lis r3, lbl_80330EAC@ha
    lfs f1, lbl_803693AC(r0)
    addi r4, r3, lbl_80330EAC@l
    lfs f2, lbl_803693B0(r0)
    mr r3, r31
    bl fn_80071410
    lis r3, lbl_80330EAC@ha
    lfs f1, lbl_803693B4(r0)
    addi r4, r3, lbl_80330EAC@l
    lfs f2, lbl_803693B8(r0)
    mr r3, r31
    bl fn_80070F54
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8007633C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_8032BB58@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    li r6, 0x7
    addi r3, r3, lbl_8032BB58@l
    lwz r4, 0x0(r4)
    lbz r5, 0x19f(r4)
    lbz r4, 0x19e(r4)
    bl fn_8010FF24
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
