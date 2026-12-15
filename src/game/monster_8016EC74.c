/* game/monster_8016EC74.s whole-unit conversion (FIED-22 wave-22 lane Q83,
   COORDINATION row FIED-22-Q83).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 27 fns / 1,146 instructions /
   50 local labels / 0 nops, .text 0x8016EC74-0x8016FE5C (4,584B).
   The unit is dance-bearing in fn_8016F8CC alone (3 stack-pack sites at
   0x8016F960, 0x8016FAAC and 0x8016FBA8: 3 lis 0x4330 + 6 xoris 0x8000 +
   3 lfd lbl_8036AB60 bias reads + 6 fsubs + 6 stack lfd restores) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q82 precedent chain (gutil_80068550 row 2371 / monster_80135084
   row 2370 newest): dance sites transcribe verbatim (lis 0x4330 numeric),
   no .s band carve. The bias reads spell a named-external double scalar
   lbl_8036AB60 from the tree-owned sdata2 word (21 src readers, row 1920;
   the data re-cut was declined, strtold.c row 2287 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 6 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 3 lfd doubles lbl_8036AB60 (sdata2 8B data:double), 3 lwz
   ints lbl_80367110 and lbl_80367240 (sbss data:4byte, scalar externs with
   no definition per row 2176) and lbl_80368DC4 (sdata2 4B data:4byte, owner
   data_80368DB8.c, read lwz so typed int per the row-2345 rule). The 43
   lis@ha sites over 7 labels spell unsigned char[] externs (rows 2185/2198):
   lbl_80278080 x9, lbl_80294580 x1, lbl_80294AE8 x1, lbl_802EF4C8 x17,
   lbl_80330708 x4, lbl_80330D68 x10, plus in-unit fn_8016FDA4 x1 (extern
   void decl + asm def in the same TU, monster_8009A67C.c/monster_801181F8.c
   precedent); the 43 @l sites are 40 addi@l plus lbl_802EF4C8 lwzu@l(rX) x2
   and lwz@l(rX) x1 keeping the @l reloc verbatim (Q75/Q81 precedent). The
   145 bl sites over 45 distinct targets (44 fn_ targets plus libc sprintf,
   all out-of-unit) go extern void decls. The 7 mtctr/bctrl vtable sites
   transcribe free (row 2236); 2 crclr cr1eq sites spell crxor 6, 6, 6
   (row 2195); 2 stfs / 3 sth stores verbatim; 1 rlwimi / 2 ori / 1 or /
   1 andi. / 2 extsh. / 7 extsb / 8 lha / 2 srawi verbatim; no jumptables,
   no psq, no counted loops, no 48 00 00 04 scheduler fillers (row-2334/2338
   wall not hit, extra_cflags not needed). All 50 local .L_ labels are
   defined in-unit and spell L+last-5-hex (L6ECAC spelling, collision-free);
   label census scanned all symbol forms (only fn_/lbl_/.L_ present, no
   __files-form externs; Q5 lesson).
*/

extern void fn_8000A3F8(...);
extern void fn_8000A408(...);
extern void fn_8000A420(...);
extern void fn_8000A430(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C5E0(...);
extern void fn_8000CAA0(...);
extern void fn_8000D354(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_80023FF4(...);
extern void fn_80024398(...);
extern void fn_80037E00(...);
extern void fn_8003BE50(...);
extern void fn_8003C15C(...);
extern void fn_80091D74(...);
extern void fn_800951D0(...);
extern void fn_80105BC0(...);
extern void fn_80138808(...);
extern void fn_8013AC54(...);
extern void fn_8013AD70(...);
extern void fn_8013BE3C(...);
extern void fn_8013FDA0(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801475FC(...);
extern void fn_80164A48(...);
extern void fn_80164BB0(...);
extern void fn_80164E78(...);
extern void fn_80164FBC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_8016FDA4(...);
extern void fn_80183BE4(...);
extern void fn_80184C7C(...);
extern void fn_80190C24(...);
extern void fn_80190D9C(...);
extern void fn_80193DD8(...);
extern void fn_801AE3F8(...);
extern void sprintf(...);

extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_80294AE8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036AB60;

asm void fn_8016EC74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x18(r3)
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6ecac
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L6ecac:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L6ecc8
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6ecc8
    bl fn_80138808
    L6ecc8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016ECDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwzu r30, lbl_802EF4C8@l(r3)
    cmplwi r30, 0x0
    lwz r31, 0x4(r3)
    beq L6ed28
    lwz r0, 0x1a0(r30)
    rlwinm. r0, r0, 0, 8, 8
    beq L6ed28
    mr r3, r30
    bl fn_80091D74
    clrlwi. r0, r3, 24
    bne L6ed28
    mr r3, r30
    bl fn_8003BE50
    L6ed28:
    cmplwi r31, 0x0
    beq L6ed54
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 8, 8
    beq L6ed54
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    bne L6ed54
    mr r3, r31
    bl fn_8003BE50
    L6ed54:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016ED6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r30, 0x0(r3)
    lwz r31, 0x4(r3)
    cmplwi r30, 0x0
    beq L6edc8
    lwz r0, 0x1a0(r30)
    rlwinm. r0, r0, 0, 8, 8
    beq L6edc8
    mr r3, r30
    bl fn_80091D74
    clrlwi. r0, r3, 24
    bne L6edc8
    mr r3, r30
    mr r4, r29
    bl fn_80183BE4
    L6edc8:
    cmplwi r31, 0x0
    beq L6edf8
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 8, 8
    beq L6edf8
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    bne L6edf8
    mr r3, r31
    mr r4, r29
    bl fn_80183BE4
    L6edf8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016EE14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, 0x18(r3)
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6ee4c
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L6ee4c:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L6ee68
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6ee68
    bl fn_80138808
    L6ee68:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016EE7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_8003BE50
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016EEA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, lbl_802EF4C8@l(r4)
    li r4, 0x9
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L6eeec
    ori r0, r30, 0x1
    clrlwi r30, r0, 24
    L6eeec:
    mr r3, r31
    bl fn_80091D74
    clrlwi. r0, r3, 24
    beq L6ef04
    ori r0, r30, 0x2
    clrlwi r30, r0, 24
    L6ef04:
    clrlwi r0, r30, 24
    cmpwi r0, 0x3
    beq L6ef18
    bge L6ef30
    b L6ef30
    L6ef18:
    mr r3, r31
    bl fn_8003C15C
    mr r3, r29
    li r4, 0x35
    bl fn_8000C070
    b L6ef3c
    L6ef30:
    mr r3, r31
    mr r4, r29
    bl fn_80183BE4
    L6ef3c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016EF58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r31, 0x40(r30)
    lwz r4, 0xb0(r3)
    mr r3, r31
    bl fn_8013AD70
    lbz r0, 0x65(r30)
    cmpwi r0, 0xb
    beq L6ef98
    b L6efbc
    L6ef98:
    mr r3, r31
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x50(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L6eff0
    L6efbc:
    mr r3, r31
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x4c(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r3, r31
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x44(r30)
    bl fn_80138808
    L6eff0:
    lbz r4, 0x65(r30)
    mr r3, r30
    bl fn_8000C070
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r31, 0x40(r30)
    lwz r4, 0xac(r3)
    mr r3, r31
    bl fn_8013AD70
    lbz r0, 0x65(r30)
    cmpwi r0, 0xb
    beq L6f054
    b L6f078
    L6f054:
    mr r3, r31
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x50(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L6f0ac
    L6f078:
    mr r3, r31
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x4c(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r3, r31
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x44(r30)
    bl fn_80138808
    L6f0ac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F0C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, 0x65(r3)
    bl fn_8000C070
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F0E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A3F8
    lwz r3, 0x5c(r29)
    bl fn_8000C5E0
    lwz r3, 0x5c(r29)
    lbz r30, 0x62(r3)
    extsb r30, r30
    bl fn_80023FF4
    lwz r3, 0x5c(r29)
    stb r30, 0x62(r3)
    lwz r31, 0x60(r29)
    mr r3, r31
    bl fn_8000A420
    lbz r30, 0x62(r31)
    mr r3, r31
    extsb r30, r30
    bl fn_80023FF4
    stb r30, 0x62(r31)
    mr r3, r29
    bl fn_8013FEC0
    mr r3, r29
    li r4, 0x100
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r29
    bl fn_8013FF00
    mr r3, r29
    bl fn_8000C188
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016F194(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_801AE3F8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F1D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x60(r3)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F220(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A3F8
    lwz r3, 0x5c(r30)
    bl fn_8000C5E0
    lwz r3, 0x5c(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_80023FF4
    lwz r3, 0x5c(r30)
    stb r31, 0x62(r3)
    lwz r3, 0x60(r30)
    bl fn_8000A420
    mr r3, r30
    bl fn_8013FEC0
    mr r3, r30
    li r4, 0x100
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6f2b0
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L6f2b0:
    lwz r3, 0x44(r30)
    cmplwi r3, 0x0
    beq L6f2cc
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6f2cc
    bl fn_80138808
    L6f2cc:
    mr r3, r30
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F2EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A408
    mr r3, r31
    bl fn_8013FED0
    mr r3, r31
    bl fn_80193DD8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F32C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x60(r3)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F378(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A3F8
    lwz r3, 0x5c(r30)
    bl fn_8000C5E0
    lwz r3, 0x5c(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_80023FF4
    lwz r3, 0x5c(r30)
    stb r31, 0x62(r3)
    lwz r3, 0x60(r30)
    bl fn_8000A420
    mr r3, r30
    bl fn_8013FEC0
    mr r3, r30
    li r4, 0x100
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    mr r3, r30
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F404(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A408
    mr r3, r30
    bl fn_8013FED0
    lis r4, lbl_80278080@ha
    lis r3, lbl_80330708@ha
    addi r4, r4, lbl_80278080@l
    addi r3, r3, lbl_80330708@l
    addi r31, r4, 0x14a
    lbz r5, 0x10(r3)
    mr r3, r31
    addi r4, r4, 0x15a
    crxor 6, 6, 6
    bl sprintf
    mr r3, r31
    bl fn_8000D354
    mr r0, r3
    mr r3, r30
    mr r4, r0
    bl fn_80190C24
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F484(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x60(r3)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F4D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A3F8
    lwz r3, 0x5c(r30)
    bl fn_8000C5E0
    lwz r3, 0x5c(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_80023FF4
    lwz r3, 0x5c(r30)
    stb r31, 0x62(r3)
    lwz r3, 0x60(r30)
    bl fn_8000A420
    mr r3, r30
    bl fn_8013FEC0
    mr r3, r30
    li r4, 0x100
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    mr r3, r30
    bl fn_8000C188
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F55C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x5c(r3)
    bl fn_8000A408
    mr r3, r30
    bl fn_8013FED0
    lis r4, lbl_80278080@ha
    lis r3, lbl_80330708@ha
    addi r4, r4, lbl_80278080@l
    addi r3, r3, lbl_80330708@l
    addi r31, r4, 0x16c
    lbz r5, 0x10(r3)
    mr r3, r31
    addi r4, r4, 0x17c
    crxor 6, 6, 6
    bl sprintf
    mr r3, r31
    bl fn_8000D354
    mr r0, r3
    mr r3, r30
    mr r4, r0
    bl fn_80190D9C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F5DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x60(r3)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    bl fn_8013FF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F628(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x3
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    stb r5, 0x48(r31)
    mr r3, r31
    stw r0, 0x60(r31)
    stb r5, 0x4b(r31)
    stw r5, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016F694(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r29, 0x4c(r3)
    lha r30, 0x4c(r29)
    mr r3, r29
    bl fn_80164A48
    mr r3, r29
    mr r4, r30
    bl fn_80164FBC
    extsh. r0, r3
    bge L6f6e0
    mr r3, r29
    mr r4, r30
    bl fn_80164E78
    L6f6e0:
    extsh. r0, r3
    blt L6f6fc
    sth r3, 0x4c(r29)
    mr r3, r31
    li r4, 0x2b
    bl fn_8000C070
    b L6f774
    L6f6fc:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L6f728
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L6f728:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6f74c
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L6f74c:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L6f768
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6f768
    bl fn_80138808
    L6f768:
    mr r3, r31
    li r4, 0x2c
    bl fn_8000C070
    L6f774:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016F790(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    addi r29, r4, lbl_802EF4C8@l
    stw r28, 0x10(r1)
    lbz r0, 0x8(r29)
    cmpwi r0, 0x81
    beq L6f7d4
    bge L6f884
    cmpwi r0, 0x80
    bge L6f87c
    b L6f884
    L6f7d4:
    lwz r28, 0x4c(r30)
    mr r3, r28
    bl fn_80164BB0
    mr. r31, r3
    beq L6f884
    li r0, 0x5
    lis r4, lbl_802EF4C8@ha
    stb r0, 0x8(r29)
    lwzu r0, lbl_802EF4C8@l(r4)
    stw r0, 0x4(r4)
    lha r0, 0x4c(r28)
    stb r0, 0xa(r4)
    lbz r0, 0x5(r31)
    extrwi. r0, r0, 1, 24
    beq L6f870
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
    beq L6f870
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 8, 8
    beq L6f870
    lbz r0, 0x5(r31)
    rlwimi r0, r4, 7, 24, 24
    lis r3, lbl_80294AE8@ha
    mr r4, r30
    stb r0, 0x5(r31)
    addi r3, r3, lbl_80294AE8@l
    bl fn_8000CAA0
    L6f870:
    mr r3, r31
    bl fn_8001D580
    b L6f884
    L6f87c:
    li r4, 0x2b
    bl fn_8000C070
    L6f884:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L6f8ac
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x18e
    bl fn_801658DC
    L6f8ac:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016F8CC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lwz r31, 0x4c(r3)
    mr r3, r31
    bl fn_80164BB0
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80164BB0
    cmplw r30, r3
    beq L6f9bc
    mr r3, r31
    bl fn_80164BB0
    lis r4, lbl_80330D68@ha
    mr r30, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L6f9bc
    cmplwi r30, 0x0
    beq L6f9b0
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x1c(r1)
    mr r4, r30
    lha r6, 0x1c(r1)
    lha r0, 0x1e(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L6f9bc
    L6f9b0:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L6f9bc:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L6f9d8
    rlwinm. r0, r4, 0, 26, 26
    bne L6f9d8
    li r3, 0x1
    L6f9d8:
    clrlwi. r0, r3, 24
    bne L6fce8
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r28, r4, r0
    rlwinm. r0, r28, 0, 23, 23
    beq L6fb68
    cmplwi r30, 0x0
    beq L6fb68
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L6fb68
    mr r3, r30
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
    bne L6fa78
    mr r3, r30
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
    beq L6fafc
    L6fa78:
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r29
    stw r0, 0x18(r1)
    bl fn_8000CAA0
    lha r5, 0x18(r1)
    lis r6, 0x4330
    lha r0, 0x1a(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x28(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x2c(r1)
    addi r0, r4, 0x1a7
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L6fce8
    L6fafc:
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1b4
    bl fn_8013BE3C
    li r0, 0x1
    mr r4, r29
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80024398
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L6fb48
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1ca
    bl fn_801658DC
    L6fb48:
    mr r3, r29
    bl fn_8000C188
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    b L6fce8
    L6fb68:
    rlwinm. r0, r28, 0, 20, 20
    beq L6fc14
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L6fc14
    cmplwi r30, 0x0
    beq L6fc14
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r29
    mr r5, r30
    lha r7, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L6fce8
    L6fc14:
    andi. r0, r28, 0xa00
    beq L6fc40
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L6fc40
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L6fce8
    L6fc40:
    rlwinm. r0, r28, 0, 22, 22
    beq L6fce8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L6fce8
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_80037E00
    extsb. r0, r3
    bge L6fc88
    lis r3, lbl_802EF4C8@ha
    li r4, -0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    bl fn_800951D0
    L6fc88:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6fcac
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L6fcac:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L6fcc8
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6fcc8
    bl fn_80138808
    L6fcc8:
    mr r3, r29
    li r4, 0x2c
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L6fce8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8016FD08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_802EF4C8@l
    li r0, 0x1
    li r4, 0x0
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    lis r3, fn_8016FDA4@ha
    stb r0, 0x48(r31)
    addi r0, r3, fn_8016FDA4@l
    mr r3, r31
    lwz r5, 0x0(r5)
    stw r0, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L6fd8c
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x18e
    bl fn_801658DC
    L6fd8c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016FDA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L6fdcc
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L6fdd4
    L6fdcc:
    li r3, 0x0
    b L6fe44
    L6fdd4:
    li r31, 0x0
    bl fn_8001CB64
    lwz r4, 0x0(r3)
    li r0, 0x200
    lwz r3, 0x4(r3)
    li r5, 0x0
    and r4, r4, r0
    srawi r0, r5, 31
    and r3, r3, r5
    xor r3, r3, r5
    xor r0, r4, r0
    or. r0, r3, r0
    bne L6fe40
    mr r3, r30
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r6, 0x4(r3)
    li r3, 0x200
    and r4, r0, r5
    srawi r0, r5, 31
    and r3, r6, r3
    xor r3, r3, r5
    xor r0, r4, r0
    or. r0, r3, r0
    bne L6fe40
    li r31, 0x1
    L6fe40:
    clrlwi r3, r31, 24
    L6fe44:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
