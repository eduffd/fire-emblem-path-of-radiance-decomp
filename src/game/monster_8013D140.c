/* game/monster_8013D140.s whole-unit conversion (FIED-22 wave-32 lane Q112,
   COORDINATION row FIED-22-Q112).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 12 fns / 1,136 instructions /
   39 local labels / 0 nops, .text 0x8013D140-0x8013E300 (4,544B).
   The unit is dance-bearing (register-op-only class): fn_8013D18C /
   fn_8013D2E0 / fn_8013D85C / fn_8013DAD8 / fn_8013E080 carry the
   lis 0x4330 / xoris 0x8000 stack-packs, lfd lbl_8036A6C8 bias reads,
   fsubs / fadds / fmuls / fctiwz and psq_st + stfd stack-packs with their
   psq_l + lfd restores - 12 lis 0x4330, 16 xoris 0x8000, 12 lfd bias
   reads, 16 fsubs, 6 fadds, 2 fmuls, 6 fctiwz, 14 psq_st + 14 psq_l, 20
   stfd total; standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent
   chain (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): all
   dance sites transcribe verbatim as register ops (lis 0x4330 numeric).
   The 29 sda21 sites over 8 symbols spell named-external width-typed
   scalars from symbols.txt: 2 lwz int words (lbl_80367110/80367240 .sbss,
   scalar externs with no definition per row 2176) and 15 lfs floats + 12
   lfd doubles over lbl_8036A6C0..A6E4, all owned by tree-owned
   data_8036A5D0.c (strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 6
   far-global lbl_ labels' lis@ha/addi@l address sites (lbl_80276908 /
   lbl_802F0308 / lbl_80330D68) keep @ha/@l relocs verbatim on unsigned
   char[] externs (rows 2185/2198; lbl_802F0308 fn_80005C8C.c precedent).
   The 50 mtctr/bctrl vtable-call sites transcribe free (row 2236); no
   counted loops, no jumptables, no lwzu, no addic, no crclr/crset, no
   48 00 00 04 scheduler fillers (row-2334/2338 wall not hit,
   extra_cflags not needed). The 28 psq quantizers (14 psq_st + 14 psq_l)
   spell numeric 0 (row 2185). The divw / mullw / lbzx / srawi / srwi /
   slwi / neg / subf / xor / dot-suffixed pseudo-ops (mr. / extsh. /
   rlwinm. / clrlwi. / and., 15 sites) and the 3 stmw/lmw frame pairs
   transcribe verbatim. The 76 bl sites over 28 distinct targets (none
   in-unit) go extern void decls. All 39 local .L_ labels are defined
   in-unit and spell L + last-5-hex.
*/

extern void fn_800067BC(...);
extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009C20(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_80023EE0(...);
extern void fn_8005AC24(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_801475FC(...);
extern void fn_80153634(...);
extern void fn_8015AD7C(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_80167190(...);
extern void fn_8018D900(...);

extern unsigned char lbl_80276908[];
extern unsigned char lbl_802F0308[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A6C0;
extern float lbl_8036A6C4;
extern double lbl_8036A6C8;
extern float lbl_8036A6D0;
extern float lbl_8036A6E0;
extern float lbl_8036A6E4;

asm void fn_8013D140(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80153634
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8013D18C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stfd f28, 0x30(r1)
    psq_st f28, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    mr r31, r3
    mr r3, r4
    bl fn_80023EE0
    fmr f0, f1
    lfs f2, lbl_8036A6C0(r0)
    lfs f1, lbl_8036A6E0(r0)
    li r3, 0x5
    fmr f4, f2
    fmr f29, f0
    fmr f3, f29
    bl fn_800067BC
    fmr f28, f1
    bl fn_8000A258
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    fmr f30, f1
    lwz r12, 0x4(r31)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r31
    stw r4, 0xc(r1)
    lwz r12, 0x4(r31)
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r0, r3
    lfs f4, lbl_8036A6E0(r0)
    xoris r3, r0, 0x8000
    lfd f1, lbl_8036A6C8(r0)
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f2, f31
    stw r0, 0x10(r1)
    fmr f3, f30
    fmr f5, f4
    lfd f0, 0x10(r1)
    fmr f6, f28
    fmr f7, f28
    fmr f8, f4
    fsubs f1, f0, f1
    bl fn_80009C20
    lfs f0, lbl_8036A6E4(r0)
    fmuls f0, f0, f29
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl fn_80009B8C
    bl fn_8000A248
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    psq_l f28, 0x38(r1), 0, 0
    lfd f28, 0x30(r1)
    lwz r0, 0x74(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
asm void fn_8013D2E0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x4(r3)
    mr r29, r4
    lbz r30, 0x60(r4)
    mr r28, r3
    lwz r12, 0x8c(r12)
    extsb r30, r30
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x90(r12)
    mtctr r12
    bctrl
    lbz r8, 0x62(r29)
    extsh r5, r3
    lwz r9, lbl_80367110(r0)
    li r4, 0x0
    extsb r8, r8
    divw r6, r8, r5
    rlwinm. r0, r9, 0, 27, 27
    mullw r0, r6, r5
    extsh r7, r6
    subf r0, r0, r8
    extsh r6, r0
    beq L3d380
    rlwinm. r0, r9, 0, 26, 26
    bne L3d380
    li r4, 0x1
    L3d380:
    clrlwi. r0, r4, 24
    bne L3d6b0
    lwz r8, lbl_80367240(r0)
    extsh r9, r3
    lbz r4, 0x62(r29)
    cmpwi r9, 0x1
    lwz r0, 0xc(r8)
    lwz r10, 0x4(r8)
    lwz r8, 0x8(r8)
    xor r8, r8, r10
    stb r4, 0x63(r29)
    and r4, r10, r8
    ble L3d454
    mullw r8, r7, r5
    subf r8, r8, r30
    extsh r10, r8
    cmpw r10, r9
    ble L3d3cc
    mr r10, r3
    L3d3cc:
    lis r8, 0x100
    addi r8, r8, 0x1
    and. r8, r0, r8
    beq L3d410
    extsh. r6, r6
    ble L3d3f4
    lbz r6, 0x62(r29)
    subi r6, r6, 0x1
    stb r6, 0x62(r29)
    b L3d454
    L3d3f4:
    cmplw r0, r4
    bne L3d454
    lbz r6, 0x62(r29)
    add r6, r10, r6
    subi r6, r6, 0x1
    stb r6, 0x62(r29)
    b L3d454
    L3d410:
    lis r8, 0x200
    addi r8, r8, 0x2
    and. r8, r0, r8
    beq L3d454
    extsh r8, r10
    subi r8, r8, 0x1
    cmpw r6, r8
    bge L3d440
    lbz r6, 0x62(r29)
    addi r6, r6, 0x1
    stb r6, 0x62(r29)
    b L3d454
    L3d440:
    cmplw r0, r4
    bne L3d454
    lbz r6, 0x62(r29)
    subf r6, r8, r6
    stb r6, 0x62(r29)
    L3d454:
    lis r6, 0x800
    addi r6, r6, 0x8
    and. r6, r0, r6
    beq L3d4b4
    extsh. r6, r7
    bne L3d4a4
    cmplw r0, r4
    bne L3d514
    subi r0, r31, 0x1
    lbz r3, 0x62(r29)
    mullw r0, r0, r5
    subi r4, r30, 0x1
    add r0, r3, r0
    stb r0, 0x62(r29)
    lbz r0, 0x62(r29)
    extsb r0, r0
    cmpw r0, r4
    ble L3d514
    stb r4, 0x62(r29)
    b L3d514
    L3d4a4:
    lbz r0, 0x62(r29)
    subf r0, r3, r0
    stb r0, 0x62(r29)
    b L3d514
    L3d4b4:
    lis r6, 0x400
    addi r6, r6, 0x4
    and. r6, r0, r6
    beq L3d514
    extsh r6, r31
    subi r6, r6, 0x1
    cmpw r7, r6
    bne L3d4f0
    cmplw r0, r4
    bne L3d514
    mullw r3, r6, r5
    lbz r0, 0x62(r29)
    subf r0, r3, r0
    stb r0, 0x62(r29)
    b L3d514
    L3d4f0:
    lbz r0, 0x62(r29)
    subi r4, r30, 0x1
    add r0, r0, r3
    stb r0, 0x62(r29)
    lbz r0, 0x62(r29)
    extsb r0, r0
    cmpw r0, r4
    ble L3d514
    stb r4, 0x62(r29)
    L3d514:
    lbz r0, 0x62(r29)
    lbz r4, 0x63(r29)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L3d6b0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r29)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L3d69c
    lbz r0, 0x62(r29)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r5, 0x30(r29)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r29)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r29, r0
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000B908
    lha r5, 0x32(r29)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r29)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r29, r0
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl fn_8000B908
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq L3d658
    fmr f1, f31
    lis r3, lbl_80330D68@ha
    fmr f2, f30
    addi r3, r3, lbl_80330D68@l
    bl fn_80167190
    b L3d69c
    L3d658:
    lbz r0, 0x62(r29)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r4, r3
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    fmr f1, f31
    lis r5, lbl_80330D68@ha
    fmr f2, f30
    mr r4, r3
    addi r3, r5, lbl_80330D68@l
    bl fn_80166DD0
    L3d69c:
    lis r3, lbl_80276908@ha
    li r4, 0x64
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x83
    bl fn_801475FC
    L3d6b0:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x54(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
asm void fn_8013D6E0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r19, 0xc(r1)
    mr r19, r3
    mr r29, r4
    lwz r12, 0x4(r3)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r26, r3
    mr r3, r19
    lwz r12, 0x4(r19)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r27, r3
    mr r3, r19
    lwz r12, 0x4(r19)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    mr r28, r3
    mr r3, r19
    lwz r12, 0x4(r19)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    add r0, r3, r28
    mr r3, r19
    lwz r12, 0x4(r19)
    extsh r31, r0
    lwz r12, 0x88(r12)
    mtctr r12
    bctrl
    mr r28, r3
    mr r3, r19
    lwz r12, 0x4(r19)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r0, r3, r28
    mr r3, r19
    lwz r12, 0x4(r19)
    mr r4, r29
    extsh r30, r0
    lwz r12, 0x8c(r12)
    mtctr r12
    bctrl
    mr r28, r3
    mr r3, r19
    lwz r12, 0x4(r19)
    lwz r12, 0x90(r12)
    mtctr r12
    bctrl
    extsh r22, r27
    extsh r25, r26
    extsh r24, r3
    extsh r23, r28
    li r21, 0x0
    li r20, 0x0
    li r28, 0x0
    b L3d830
    L3d7dc:
    add r27, r30, r28
    li r19, 0x0
    li r26, 0x0
    b L3d810
    L3d7ec:
    addi r0, r20, 0x40
    lbzx r3, r29, r0
    bl fn_8000B908
    add r0, r31, r26
    add r26, r26, r25
    sth r0, 0x30(r3)
    addi r19, r19, 0x1
    addi r20, r20, 0x1
    sth r27, 0x32(r3)
    L3d810:
    cmpw r19, r24
    bge L3d828
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r20, r0
    blt L3d7ec
    L3d828:
    add r28, r28, r22
    addi r21, r21, 0x1
    L3d830:
    cmpw r21, r23
    bge L3d848
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r20, r0
    blt L3d7dc
    L3d848:
    lmw r19, 0xc(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_8013D85C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stmw r26, 0x38(r1)
    lwz r12, 0x0(r3)
    mr r26, r4
    mr r28, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x34(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x3c(r26)
    neg r0, r3
    or r4, r0, r3
    li r0, 0x18
    mr r3, r5
    lwz r12, 0x4(r5)
    srawi r4, r4, 31
    and r31, r0, r4
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r29
    lwz r3, 0x3c(r26)
    srawi r30, r0, 1
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    lwz r3, 0x34(r28)
    subi r0, r4, 0x18
    mr r4, r28
    lwz r12, 0x0(r3)
    srawi r29, r0, 1
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r27, r3
    lwz r3, 0x3c(r26)
    lwz r12, 0x4(r3)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    add r0, r27, r31
    subf r0, r0, r3
    lha r3, 0x30(r28)
    srawi r4, r0, 1
    lha r0, 0x32(r28)
    add r3, r3, r4
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    li r3, 0x6
    lfd f1, lbl_8036A6C8(r0)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_8036A6C8(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f31, f1
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl fn_80007858
    lbz r0, 0x39(r28)
    cmplwi r0, 0x2
    bne L3da00
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    b L3da0c
    L3da00:
    lfs f1, lbl_8036A6C4(r0)
    li r3, 0x1
    bl fn_80007220
    L3da0c:
    lwz r3, 0x34(r28)
    mr r4, r28
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    lwz r3, 0x34(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0x0
    beq L3daa4
    lwz r3, 0x34(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    fctiwz f2, f31
    lfd f1, lbl_8036A6C8(r0)
    lis r4, lbl_802F0308@ha
    stw r0, 0x20(r1)
    mr r6, r3
    addi r3, r4, lbl_802F0308@l
    lfd f0, 0x20(r1)
    stfd f2, 0x28(r1)
    fsubs f0, f0, f1
    lwz r4, 0x2c(r1)
    fadds f0, f30, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    bl fn_8005AC24
    L3daa4:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lmw r26, 0x38(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
asm void fn_8013DAD8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lwz r12, 0x0(r3)
    mr r28, r4
    mr r31, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x34(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lwz r5, 0x3c(r28)
    neg r0, r3
    or r4, r0, r3
    li r0, 0x18
    mr r3, r5
    lwz r12, 0x4(r5)
    srawi r4, r4, 31
    and r29, r0, r4
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    extsh r30, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r30
    lwz r3, 0x3c(r28)
    srawi r30, r0, 1
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r0, 0x32(r31)
    extsh r6, r3
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    subi r5, r6, 0x18
    stw r3, 0x14(r1)
    srawi r28, r5, 1
    lfd f1, lbl_8036A6C8(r0)
    li r3, 0x6
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_8036A6C8(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f31, f1
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl fn_80007858
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L3dc38
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    b L3dc44
    L3dc38:
    lfs f1, lbl_8036A6C4(r0)
    li r3, 0x1
    bl fn_80007220
    L3dc44:
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    lwz r3, 0x34(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0x0
    beq L3dcdc
    lwz r3, 0x34(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    fctiwz f2, f31
    lfd f1, lbl_8036A6C8(r0)
    lis r4, lbl_802F0308@ha
    stw r0, 0x20(r1)
    mr r6, r3
    addi r3, r4, lbl_802F0308@l
    lfd f0, 0x20(r1)
    stfd f2, 0x28(r1)
    fsubs f0, f0, f1
    lwz r4, 0x2c(r1)
    fadds f0, f30, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r5, 0x1c(r1)
    bl fn_8005AC24
    L3dcdc:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
asm void fn_8013DD1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L3dd60
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L3dd60
    li r3, 0x1
    L3dd60:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L3dd70
    li r3, 0x80
    L3dd70:
    clrlwi r3, r3, 24
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8013DD90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r27)
    extsb r0, r0
    add r3, r27, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x62(r27)
    lha r29, 0x30(r3)
    extsb r0, r0
    add r3, r27, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r28, 0x32(r3)
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lha r0, 0x3a(r27)
    mr r31, r3
    cmpwi r0, 0x0
    bge L3de30
    sth r29, 0x38(r27)
    sth r28, 0x3a(r27)
    b L3de68
    L3de30:
    lha r4, 0x38(r27)
    addi r3, r29, 0x1
    addi r0, r28, 0x1
    add r4, r4, r3
    srwi r3, r4, 31
    add r3, r3, r4
    srawi r3, r3, 1
    sth r3, 0x38(r27)
    lha r3, 0x3a(r27)
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r27)
    L3de68:
    bl fn_8000A258
    lfs f1, lbl_8036A6D0(r0)
    bl fn_80009C0C
    lbz r0, 0x2d(r27)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L3de94
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L3de94
    li r3, 0x1
    L3de94:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L3dea4
    li r3, 0x80
    L3dea4:
    clrlwi r3, r3, 24
    bl fn_80009B80
    bl fn_8000A248
    lbz r0, 0x2d(r27)
    li r5, 0x0
    lha r3, 0x38(r27)
    cmplwi r0, 0x0
    lha r4, 0x3a(r27)
    bne L3ded8
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L3ded8
    li r5, 0x1
    L3ded8:
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A6C4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r27)
    li r25, 0x0
    cmplwi r0, 0x0
    bne L3df0c
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L3df0c
    li r25, 0x1
    L3df0c:
    mr r3, r26
    extsh r26, r30
    lwz r12, 0x4(r3)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    srawi r3, r26, 1
    extsh r0, r31
    mr r5, r26
    subf r4, r4, r29
    mr r9, r25
    srawi r0, r0, 1
    li r6, 0x17
    add r3, r3, r4
    li r7, 0x19
    add r4, r28, r0
    li r8, 0x4c
    bl fn_8008AB7C
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8013DF7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    mr r31, r3
    extsh. r0, r31
    bne L3e024
    mr r3, r29
    mr r4, r30
    lwz r12, 0x4(r29)
    lwz r12, 0x8c(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mullw r31, r3, r31
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    slwi r0, r0, 1
    add r0, r0, r31
    extsh r31, r0
    L3e024:
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r31
    li r3, 0x0
    li r4, 0x0
    li r7, 0xe6
    li r8, 0x10
    bl fn_8015AD7C
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8013E080(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stfd f28, 0x30(r1)
    psq_st f28, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r31, r4
    mr r30, r3
    mr r3, r31
    bl fn_80023EE0
    fmr f0, f1
    lfs f2, lbl_8036A6C0(r0)
    lfs f1, lbl_8036A6E0(r0)
    li r3, 0x5
    fmr f4, f2
    fmr f29, f0
    fmr f3, f29
    bl fn_800067BC
    fmr f28, f1
    bl fn_8000A258
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0xc(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A6C8(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r0, r3
    lfs f4, lbl_8036A6E0(r0)
    xoris r3, r0, 0x8000
    lfd f1, lbl_8036A6C8(r0)
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f2, f31
    stw r0, 0x10(r1)
    fmr f3, f30
    fmr f5, f4
    lfd f0, 0x10(r1)
    fmr f6, f28
    fmr f7, f28
    fmr f8, f4
    fsubs f1, f0, f1
    bl fn_80009C20
    lfs f0, lbl_8036A6E4(r0)
    fmuls f0, f0, f29
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    bl fn_80009B8C
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L3e1c4
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L3e1c4
    li r3, 0x1
    L3e1c4:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L3e1d4
    li r3, 0x80
    L3e1d4:
    clrlwi r3, r3, 24
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    psq_l f28, 0x38(r1), 0, 0
    lfd f28, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r0, 0x74(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}
asm void fn_8013E218(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    b L3e298
    L3e244:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000B908
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    lha r0, 0x30(r31)
    add r0, r0, r3
    mr r3, r28
    sth r0, 0x30(r31)
    lwz r12, 0x4(r28)
    lwz r12, 0x88(r12)
    mtctr r12
    bctrl
    lha r0, 0x32(r31)
    addi r30, r30, 0x1
    add r0, r0, r3
    sth r0, 0x32(r31)
    L3e298:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L3e244
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8013E2C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L3e2f0
    lwz r12, 0x4(r3)
    li r4, 0x1
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    L3e2f0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
