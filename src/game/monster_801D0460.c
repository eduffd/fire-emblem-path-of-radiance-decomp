/* game/monster_801D0460.s whole-unit conversion (FIED-22 wave-40 lane
   Q142, COORDINATION row FIED-22-Q142; recipe 83c9b199; rows 2175/2185/
   2186/2195/2198/2287/2334/2338 exemplars).
   3 fns / 1536 instructions / 100 labels, .text 0x801D0480-0x801D1C80
   6,144B. Every fn is a nofralloc register-asm function transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   The unit is dance-bearing (29 xoris 0x8000, 21 lis 0x4330
   stack-packs, 75 fsubs, 9 fctiwz) but every dance site is a
   register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain: dance sites transcribe verbatim. Bias and constant
   reads go named-external through the tree-owned sdata2 words
   (lbl_8036B520-B53C ints, lbl_8036B568-B5D0 floats/doubles in
   game/data_8036B508.c, strtold.c row-2287 recipe); this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   All 73 sda21 sites go named-external scalars typed from symbols.txt:
   10 lwz ints (lbl_8036B520-B53C, lbl_8036C528/C52C .sbss2) over 10 labels,
   37 lfs floats over 14 labels and 26 lfd doubles over 5 labels.
   The 2 lis@ha/addi@l pairs keep their @ha/@l
   relocs verbatim on the lbl_80331D00 array extern (rows 2185/2198) and
   the fn_801D0480 extern void decl (fn-address precedent); the 2
   __float_nan lis@ha/lfs@l(r3) sites read extern float __float_nan
   (monster_8011ABC0.c precedent). The 90 bl sites over 31 targets plus
   the fn_801D0480 address read go 32 extern void decls. The lone
   cror eq, gt, eq transcribes verbatim (btlanm_800449C8.c precedent);
   the 2 mtctr/bdnz counted loops transcribe free. The 28 psq
   instructions (14 psq_st / 14 psq_l) spell numeric quantizers
   (qr0 -> 0, row 2175). No filler branches (48 00 00 04), no lwzu,
   no bctrl/bctr. All 100 .L_ branch labels become L_801Dxxxx local
   labels. */

extern void GXBegin(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetCurrentMtx(...);
extern void OSGetTime(...);
extern void __div2i(...);
extern void __mod2i(...);
extern void atan(...);
extern void fn_800067BC(...);
extern void fn_80007340(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009EB0(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C60C(...);
extern void fn_80059500(...);
extern void fn_8006ECCC(...);
extern void fn_8006EDD8(...);
extern void fn_801D0480(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern float __float_nan;

extern unsigned char lbl_80331D00[];

extern int lbl_8036B520;
extern int lbl_8036B524;
extern int lbl_8036B528;
extern int lbl_8036B52C;
extern int lbl_8036B530;
extern int lbl_8036B534;
extern int lbl_8036B538;
extern int lbl_8036B53C;
extern float lbl_8036B568;
extern float lbl_8036B56C;
extern double lbl_8036B578;
extern float lbl_8036B580;
extern float lbl_8036B584;
extern float lbl_8036B588;
extern float lbl_8036B58C;
extern float lbl_8036B590;
extern double lbl_8036B598;
extern double lbl_8036B5A0;
extern double lbl_8036B5A8;
extern float lbl_8036B5B0;
extern float lbl_8036B5B4;
extern float lbl_8036B5B8;
extern float lbl_8036B5BC;
extern float lbl_8036B5C0;
extern float lbl_8036B5C4;
extern double lbl_8036B5C8;
extern float lbl_8036B5D0;
extern int lbl_8036C528;
extern int lbl_8036C52C;

asm void fn_801D0480(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    stw r0, 0x284(r1)
    stfd f31, 0x270(r1)
    psq_st f31, 0x278(r1), 0, 0
    stfd f30, 0x260(r1)
    psq_st f30, 0x268(r1), 0, 0
    stfd f29, 0x250(r1)
    psq_st f29, 0x258(r1), 0, 0
    stfd f28, 0x240(r1)
    psq_st f28, 0x248(r1), 0, 0
    stfd f27, 0x230(r1)
    psq_st f27, 0x238(r1), 0, 0
    stfd f26, 0x220(r1)
    psq_st f26, 0x228(r1), 0, 0
    stfd f25, 0x210(r1)
    psq_st f25, 0x218(r1), 0, 0
    stfd f24, 0x200(r1)
    psq_st f24, 0x208(r1), 0, 0
    stfd f23, 0x1f0(r1)
    psq_st f23, 0x1f8(r1), 0, 0
    stfd f22, 0x1e0(r1)
    psq_st f22, 0x1e8(r1), 0, 0
    stfd f21, 0x1d0(r1)
    psq_st f21, 0x1d8(r1), 0, 0
    stfd f20, 0x1c0(r1)
    psq_st f20, 0x1c8(r1), 0, 0
    stmw r16, 0x180(r1)
    lfs f26, lbl_8036B580(r0)
    mr r27, r3
    li r30, 0x0
    li r26, 0x0
    fmr f25, f26
    li r25, 0x0
    fmr f24, f26
    fmr f23, f26
L_801D0510:
    cmpwi r30, 0x3
    bge L_801D1008
    addi r18, r25, 0xe
    lhax r0, r27, r18
    cmpwi r0, 0x0
    bgt L_801D0538
    addi r30, r30, 0x1
    addi r26, r26, 0x4
    addi r25, r25, 0x2
    b L_801D0510
L_801D0538:
    lwz r3, 0x24(r27)
    lwz r3, 0x8(r3)
    lwzx r0, r3, r26
    cmplwi r0, 0x0
    beq L_801D1008
    lfs f21, lbl_8036B580(r0)
    addi r19, r30, 0x14
    li r24, 0x0
    li r29, 0x0
L_801D055C:
    lwz r3, 0x24(r27)
    lwz r0, 0x8(r3)
    lwzx r0, r26, r0
    add r31, r0, r24
    lhz r3, 0x0(r31)
    rlwinm. r0, r3, 0, 16, 16
    bne L_801D0FF8
    rlwinm. r0, r3, 0, 29, 29
    beq L_801D058C
    lfs f21, lbl_8036B580(r0)
    addi r24, r24, 0x16
    b L_801D055C
L_801D058C:
    lbz r5, 0x13(r31)
    lhax r4, r27, r18
    add r29, r29, r5
    cmpw r4, r29
    blt L_801D05A8
    lbz r28, 0x12(r31)
    b L_801D0608
L_801D05A8:
    subf r0, r5, r29
    lis r3, 0x4330
    subf r0, r0, r4
    lbz r4, 0x12(r31)
    xoris r0, r0, 0x8000
    stw r3, 0x110(r1)
    lfd f3, lbl_8036B5C8(r0)
    stw r4, 0x114(r1)
    lfd f1, lbl_8036B578(r0)
    lfd f0, 0x110(r1)
    stw r0, 0x11c(r1)
    fsubs f2, f0, f3
    stw r3, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r5, 0x124(r1)
    fsubs f1, f0, f1
    stw r3, 0x120(r1)
    lfd f0, 0x120(r1)
    fmuls f1, f2, f1
    fsubs f0, f0, f3
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x128(r1)
    lwz r28, 0x12c(r1)
L_801D0608:
    cmpwi r28, 0x0
    ble L_801D0FF8
    lbz r0, 0x14(r31)
    cmpwi r0, 0x1
    beq L_801D0664
    bge L_801D062C
    cmpwi r0, 0x0
    bge L_801D0638
    b L_801D06BC
L_801D062C:
    cmpwi r0, 0x3
    bge L_801D06BC
    b L_801D0690
L_801D0638:
    lwz r3, lbl_8036B520(r0)
    lwz r0, lbl_8036B524(r0)
    stw r3, 0x28(r1)
    stw r0, 0x24(r1)
    lbz r4, 0x28(r1)
    lbz r23, 0x29(r1)
    lbz r22, 0x2a(r1)
    lbz r6, 0x24(r1)
    lbz r21, 0x25(r1)
    lbz r20, 0x26(r1)
    b L_801D06E4
L_801D0664:
    lwz r3, lbl_8036B528(r0)
    lwz r0, lbl_8036B52C(r0)
    stw r3, 0x20(r1)
    stw r0, 0x1c(r1)
    lbz r4, 0x20(r1)
    lbz r23, 0x21(r1)
    lbz r22, 0x22(r1)
    lbz r6, 0x1c(r1)
    lbz r21, 0x1d(r1)
    lbz r20, 0x1e(r1)
    b L_801D06E4
L_801D0690:
    lwz r3, lbl_8036B530(r0)
    lwz r0, lbl_8036B534(r0)
    stw r3, 0x18(r1)
    stw r0, 0x14(r1)
    lbz r4, 0x18(r1)
    lbz r23, 0x19(r1)
    lbz r22, 0x1a(r1)
    lbz r6, 0x14(r1)
    lbz r21, 0x15(r1)
    lbz r20, 0x16(r1)
    b L_801D06E4
L_801D06BC:
    lwz r3, lbl_8036B538(r0)
    lwz r0, lbl_8036B53C(r0)
    stw r3, 0x10(r1)
    stw r0, 0xc(r1)
    lbz r4, 0x10(r1)
    lbz r23, 0x11(r1)
    lbz r22, 0x12(r1)
    lbz r6, 0xc(r1)
    lbz r21, 0xd(r1)
    lbz r20, 0xe(r1)
L_801D06E4:
    lbzx r0, r27, r19
    lis r5, 0x4330
    lwz r7, 0x14c(r27)
    stw r0, 0x12c(r1)
    lfd f3, lbl_8036B5C8(r0)
    cmplwi r7, 0x5dc
    stw r5, 0x128(r1)
    lfs f0, lbl_8036B584(r0)
    lfd f1, 0x128(r1)
    fsubs f1, f1, f3
    fdivs f22, f1, f0
    bge L_801D0830
    clrlwi r3, r4, 24
    clrlwi r0, r6, 24
    stw r3, 0x12c(r1)
    li r3, 0x0
    lfs f4, lbl_8036B588(r0)
    stw r5, 0x128(r1)
    lfd f0, 0x128(r1)
    stw r0, 0x124(r1)
    fsubs f1, f0, f3
    stw r5, 0x120(r1)
    lfd f0, 0x120(r1)
    stw r7, 0x11c(r1)
    fsubs f2, f0, f3
    stw r5, 0x118(r1)
    lfd f0, 0x118(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmuls f0, f22, f1
    lis r5, 0x4330
    lwz r0, 0x14c(r27)
    clrlwi r3, r23, 24
    clrlwi r4, r21, 24
    stw r3, 0x134(r1)
    stw r5, 0x130(r1)
    fctiwz f1, f0
    lfd f3, lbl_8036B5C8(r0)
    li r3, 0x0
    lfd f0, 0x130(r1)
    stfd f1, 0x110(r1)
    fsubs f1, f0, f3
    lfs f4, lbl_8036B588(r0)
    stw r4, 0x13c(r1)
    lwz r16, 0x114(r1)
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    stw r0, 0x144(r1)
    fsubs f2, f0, f3
    stw r5, 0x140(r1)
    lfd f0, 0x140(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmuls f0, f22, f1
    lis r5, 0x4330
    lwz r0, 0x14c(r27)
    clrlwi r3, r22, 24
    clrlwi r4, r20, 24
    stw r3, 0x154(r1)
    stw r5, 0x150(r1)
    fctiwz f1, f0
    lfd f3, lbl_8036B5C8(r0)
    li r3, 0x0
    lfd f0, 0x150(r1)
    stfd f1, 0x148(r1)
    fsubs f1, f0, f3
    lfs f4, lbl_8036B588(r0)
    stw r4, 0x15c(r1)
    lwz r21, 0x14c(r1)
    stw r5, 0x158(r1)
    lfd f0, 0x158(r1)
    stw r0, 0x164(r1)
    fsubs f2, f0, f3
    stw r5, 0x160(r1)
    lfd f0, 0x160(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmuls f0, f22, f1
    li r3, 0xff
    fctiwz f0, f0
    stfd f0, 0x168(r1)
    lwz r22, 0x16c(r1)
    b L_801D0954
L_801D0830:
    clrlwi r3, r6, 24
    clrlwi r4, r4, 24
    subi r0, r7, 0x5dc
    stw r3, 0x16c(r1)
    lfs f4, lbl_8036B588(r0)
    li r3, 0x0
    stw r5, 0x168(r1)
    lfd f0, 0x168(r1)
    stw r4, 0x164(r1)
    fsubs f1, f0, f3
    stw r5, 0x160(r1)
    lfd f0, 0x160(r1)
    stw r0, 0x15c(r1)
    fsubs f2, f0, f3
    stw r5, 0x158(r1)
    lfd f0, 0x158(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmuls f0, f22, f1
    lwz r3, 0x14c(r27)
    lis r5, 0x4330
    clrlwi r6, r21, 24
    clrlwi r4, r23, 24
    subi r0, r3, 0x5dc
    fctiwz f1, f0
    stw r6, 0x14c(r1)
    lfd f3, lbl_8036B5C8(r0)
    li r3, 0x0
    stw r5, 0x148(r1)
    lfs f4, lbl_8036B588(r0)
    lfd f0, 0x148(r1)
    stfd f1, 0x150(r1)
    fsubs f1, f0, f3
    stw r4, 0x144(r1)
    lwz r16, 0x154(r1)
    stw r5, 0x140(r1)
    lfd f0, 0x140(r1)
    stw r0, 0x13c(r1)
    fsubs f2, f0, f3
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmuls f0, f22, f1
    lwz r3, 0x14c(r27)
    lis r5, 0x4330
    clrlwi r6, r20, 24
    clrlwi r4, r22, 24
    subi r0, r3, 0x5dc
    fctiwz f1, f0
    stw r6, 0x12c(r1)
    lfd f3, lbl_8036B5C8(r0)
    li r3, 0x0
    stw r5, 0x128(r1)
    lfs f4, lbl_8036B588(r0)
    lfd f0, 0x128(r1)
    stfd f1, 0x130(r1)
    fsubs f1, f0, f3
    stw r4, 0x124(r1)
    lwz r21, 0x134(r1)
    stw r5, 0x120(r1)
    lfd f0, 0x120(r1)
    stw r0, 0x11c(r1)
    fsubs f2, f0, f3
    stw r5, 0x118(r1)
    lfd f0, 0x118(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmuls f0, f22, f1
    li r3, 0xff
    fctiwz f0, f0
    stfd f0, 0x110(r1)
    lwz r22, 0x114(r1)
L_801D0954:
    lbz r0, 0x20(r27)
    clrlwi r3, r3, 24
    lis r4, 0x8102
    lbz r6, 0x21(r27)
    mullw r0, r3, r0
    lwz r3, 0x0(r27)
    subi r7, r4, 0x7dfd
    addi r4, r1, 0x2c
    li r5, 0x0
    mullw r0, r6, r0
    mulhw r6, r7, r0
    add r0, r6, r0
    srawi r0, r0, 15
    srwi r6, r0, 31
    add r0, r0, r6
    clrlwi r17, r0, 24
    bl fn_8006ECCC
    addi r3, r1, 0x2c
    li r4, 0x0
    bl GXLoadTexObj
    lha r5, 0x18(r27)
    lis r4, 0x4330
    lha r0, 0x1a(r27)
    addi r3, r1, 0xdc
    xoris r5, r5, 0x8000
    stw r4, 0x168(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B578(r0)
    stw r5, 0x16c(r1)
    lfs f3, lbl_8036B580(r0)
    lfd f0, 0x168(r1)
    stw r0, 0x164(r1)
    fsubs f1, f0, f2
    stw r4, 0x160(r1)
    lfd f0, 0x160(r1)
    fsubs f2, f0, f2
    bl fn_80202540
    li r3, 0x0
    bl GXSetCurrentMtx
    addi r3, r1, 0xdc
    li r4, 0x0
    bl GXLoadPosMtxImm
    lfs f27, lbl_8036B58C(r0)
    clrlwi r20, r16, 24
    lfs f28, lbl_8036B590(r0)
    clrlwi r21, r21, 24
    lfd f29, lbl_8036B5C8(r0)
    clrlwi r22, r22, 24
    lfs f30, lbl_8036B584(r0)
    li r16, 0x0
    lfd f31, lbl_8036B578(r0)
    lis r23, 0x4330
    b L_801D0DCC
L_801D0A28:
    lbz r0, 0x15(r31)
    lfs f0, 0x1c(r27)
    stw r0, 0x16c(r1)
    lhz r0, 0x0(r31)
    fmuls f1, f28, f0
    stw r23, 0x168(r1)
    rlwinm. r0, r0, 0, 30, 30
    lfd f0, 0x168(r1)
    fsubs f0, f0, f29
    fmuls f0, f1, f0
    fdivs f0, f0, f30
    fmuls f22, f27, f0
    beq L_801D0AA4
    lbz r0, 0x12(r31)
    lis r4, 0x4330
    xoris r5, r16, 0x8000
    stw r4, 0x160(r1)
    lfd f2, lbl_8036B578(r0)
    li r3, 0x0
    stw r5, 0x164(r1)
    lfs f1, lbl_8036B580(r0)
    lfd f0, 0x160(r1)
    stw r0, 0x15c(r1)
    fsubs f3, f0, f2
    lfs f2, lbl_8036B56C(r0)
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    fsubs f4, f0, f29
    bl fn_800067BC
    fmr f20, f1
    b L_801D0AD8
L_801D0AA4:
    lbz r0, 0x12(r31)
    lis r3, 0x4330
    xoris r4, r16, 0x8000
    stw r3, 0x150(r1)
    lfd f1, lbl_8036B578(r0)
    stw r4, 0x154(r1)
    lfd f0, 0x150(r1)
    stw r0, 0x14c(r1)
    fsubs f1, f0, f1
    stw r3, 0x148(r1)
    lfd f0, 0x148(r1)
    fsubs f0, f0, f29
    fdivs f20, f1, f0
L_801D0AD8:
    lha r0, 0x2(r31)
    fmr f24, f26
    lha r4, 0x6(r31)
    fmr f5, f20
    lha r3, 0xa(r31)
    xoris r5, r0, 0x8000
    lha r0, 0xe(r31)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0x144(r1)
    stw r23, 0x140(r1)
    lfd f0, 0x140(r1)
    stw r4, 0x13c(r1)
    fsubs f1, f0, f31
    stw r23, 0x138(r1)
    lfd f0, 0x138(r1)
    stw r3, 0x134(r1)
    fsubs f2, f0, f31
    stw r23, 0x130(r1)
    lfd f0, 0x130(r1)
    stw r0, 0x12c(r1)
    fsubs f3, f0, f31
    stw r23, 0x128(r1)
    lfd f0, 0x128(r1)
    fsubs f4, f0, f31
    bl fn_80059500
    lha r0, 0x4(r31)
    fmr f23, f25
    lha r4, 0x8(r31)
    fmr f5, f20
    lha r3, 0xc(r31)
    xoris r5, r0, 0x8000
    lha r0, 0x10(r31)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    lfs f0, 0x1c(r27)
    stw r5, 0x124(r1)
    fmuls f26, f0, f1
    stw r23, 0x120(r1)
    lfd f0, 0x120(r1)
    stw r4, 0x11c(r1)
    fsubs f1, f0, f31
    stw r23, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r3, 0x114(r1)
    fsubs f2, f0, f31
    stw r23, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r0, 0x174(r1)
    fsubs f3, f0, f31
    stw r23, 0x170(r1)
    lfd f0, 0x170(r1)
    fsubs f4, f0, f31
    bl fn_80059500
    lfs f0, 0x1c(r27)
    cmpwi r16, 0x0
    fmuls f25, f0, f1
    bne L_801D0BD0
    fmr f24, f26
    fmr f23, f25
L_801D0BD0:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801D0D0C
    fsubs f1, f25, f23
    lfs f0, lbl_8036B580(r0)
    fsubs f2, f26, f24
    fmuls f1, f1, f1
    fmadds f4, f2, f2, f1
    fcmpo cr0, f4, f0
    ble L_801D0C40
    frsqrte f1, f4
    lfd f3, lbl_8036B598(r0)
    lfd f2, lbl_8036B5A0(r0)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f0, f1, f0
    fmul f4, f4, f0
    frsp f4, f4
    b L_801D0CC4
L_801D0C40:
    lfd f0, lbl_8036B5A8(r0)
    fcmpo cr0, f4, f0
    bge L_801D0C58
    lis r3, __float_nan@ha
    lfs f4, __float_nan@l(r3)
    b L_801D0CC4
L_801D0C58:
    stfs f4, 0x8(r1)
    lis r0, 0x7f80
    lwz r4, 0x8(r1)
    rlwinm r3, r4, 0, 1, 8
    cmpw r3, r0
    beq L_801D0C80
    bge L_801D0CB0
    cmpwi r3, 0x0
    beq L_801D0C98
    b L_801D0CB0
L_801D0C80:
    clrlwi. r0, r4, 9
    beq L_801D0C90
    li r0, 0x1
    b L_801D0CB4
L_801D0C90:
    li r0, 0x2
    b L_801D0CB4
L_801D0C98:
    clrlwi. r0, r4, 9
    beq L_801D0CA8
    li r0, 0x5
    b L_801D0CB4
L_801D0CA8:
    li r0, 0x3
    b L_801D0CB4
L_801D0CB0:
    li r0, 0x4
L_801D0CB4:
    cmpwi r0, 0x1
    bne L_801D0CC4
    lis r3, __float_nan@ha
    lfs f4, __float_nan@l(r3)
L_801D0CC4:
    fadds f21, f21, f4
    lfs f3, lbl_8036B5B0(r0)
    lis r0, 0x4330
    lfd f2, lbl_8036B578(r0)
    stw r0, 0x168(r1)
    fdivs f1, f21, f3
    lfs f0, lbl_8036B5B4(r0)
    fctiwz f1, f1
    stfd f1, 0x170(r1)
    lwz r0, 0x174(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x16c(r1)
    lfd f1, 0x168(r1)
    fsubs f1, f1, f2
    fnmsubs f1, f3, f1, f21
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    beq L_801D0DC8
L_801D0D0C:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    fsubs f3, f26, f22
    lis r3, 0xcc01
    fsubs f2, f25, f22
    lfs f1, lbl_8036B580(r0)
    fadds f4, f26, f22
    lfs f0, lbl_8036B56C(r0)
    stfs f3, -0x8000(r3)
    fadds f5, f25, f22
    stfs f2, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r17, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r17, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f5, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r17, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f5, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r17, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_801D0DC8:
    addi r16, r16, 0x1
L_801D0DCC:
    cmpw r16, r28
    blt L_801D0A28
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_801D0DEC
    lhax r0, r27, r18
    cmpw r0, r29
    bgt L_801D0FF0
L_801D0DEC:
    lbz r0, 0x20(r27)
    lis r3, 0x8102
    lbz r6, 0x21(r27)
    subi r7, r3, 0x7dfd
    mulli r0, r0, 0xff
    lwz r3, 0x0(r27)
    addi r4, r1, 0x2c
    li r5, 0x1
    mullw r0, r6, r0
    mulhw r6, r7, r0
    add r0, r6, r0
    srawi r0, r0, 15
    srwi r6, r0, 31
    add r0, r0, r6
    clrlwi r23, r0, 24
    bl fn_8006ECCC
    addi r3, r1, 0x2c
    li r4, 0x0
    bl GXLoadTexObj
    fsubs f20, f26, f24
    lfs f0, lbl_8036B580(r0)
    fsubs f1, f25, f23
    fcmpu cr0, f0, f20
    bne L_801D0E50
    lfs f20, lbl_8036B5B8(r0)
L_801D0E50:
    fdivs f1, f1, f20
    bl atan
    frsp f1, f1
    lfs f0, lbl_8036B580(r0)
    fcmpo cr0, f20, f0
    fmr f20, f1
    bge L_801D0E74
    lfs f0, lbl_8036B5BC(r0)
    fadds f20, f1, f0
L_801D0E74:
    lfs f0, lbl_8036B5C0(r0)
    fneg f1, f26
    fneg f2, f25
    lfs f3, lbl_8036B580(r0)
    fadds f20, f20, f0
    addi r3, r1, 0xac
    bl fn_80202540
    fmr f1, f20
    addi r3, r1, 0x7c
    li r4, 0x7a
    bl fn_80202300
    lha r5, 0x18(r27)
    lis r4, 0x4330
    lha r0, 0x1a(r27)
    addi r3, r1, 0x4c
    xoris r5, r5, 0x8000
    stw r4, 0x170(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B578(r0)
    stw r5, 0x174(r1)
    lfs f3, lbl_8036B580(r0)
    lfd f0, 0x170(r1)
    stw r0, 0x16c(r1)
    fsubs f1, f0, f2
    stw r4, 0x168(r1)
    lfd f0, 0x168(r1)
    fadds f1, f26, f1
    fsubs f0, f0, f2
    fadds f2, f25, f0
    bl fn_80202540
    addi r3, r1, 0x7c
    addi r4, r1, 0xac
    addi r5, r1, 0xdc
    bl fn_80202024
    addi r4, r1, 0xdc
    addi r3, r1, 0x4c
    mr r5, r4
    bl fn_80202024
    li r3, 0x0
    bl GXSetCurrentMtx
    addi r3, r1, 0xdc
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f1, lbl_8036B5C4(r0)
    lis r3, 0xcc01
    lfs f0, 0x1c(r27)
    lfs f3, lbl_8036B58C(r0)
    fmuls f2, f1, f0
    lfs f1, lbl_8036B580(r0)
    lfs f0, lbl_8036B56C(r0)
    fmuls f5, f3, f2
    fsubs f3, f26, f5
    fsubs f2, f25, f5
    fadds f4, f26, f5
    stfs f3, -0x8000(r3)
    fadds f5, f25, f5
    stfs f2, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r23, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r23, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f5, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r23, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f4, -0x8000(r3)
    stfs f5, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stb r20, -0x8000(r3)
    stb r21, -0x8000(r3)
    stb r22, -0x8000(r3)
    stb r23, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f0, -0x8000(r3)
L_801D0FF0:
    addi r24, r24, 0x16
    b L_801D055C
L_801D0FF8:
    addi r30, r30, 0x1
    addi r26, r26, 0x4
    addi r25, r25, 0x2
    b L_801D0510
L_801D1008:
    psq_l f31, 0x278(r1), 0, 0
    lfd f31, 0x270(r1)
    psq_l f30, 0x268(r1), 0, 0
    lfd f30, 0x260(r1)
    psq_l f29, 0x258(r1), 0, 0
    lfd f29, 0x250(r1)
    psq_l f28, 0x248(r1), 0, 0
    lfd f28, 0x240(r1)
    psq_l f27, 0x238(r1), 0, 0
    lfd f27, 0x230(r1)
    psq_l f26, 0x228(r1), 0, 0
    lfd f26, 0x220(r1)
    psq_l f25, 0x218(r1), 0, 0
    lfd f25, 0x210(r1)
    psq_l f24, 0x208(r1), 0, 0
    lfd f24, 0x200(r1)
    psq_l f23, 0x1f8(r1), 0, 0
    lfd f23, 0x1f0(r1)
    psq_l f22, 0x1e8(r1), 0, 0
    lfd f22, 0x1e0(r1)
    psq_l f21, 0x1d8(r1), 0, 0
    lfd f21, 0x1d0(r1)
    psq_l f20, 0x1c8(r1), 0, 0
    lfd f20, 0x1c0(r1)
    lmw r16, 0x180(r1)
    lwz r0, 0x284(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}

asm void fn_801D107C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stmw r27, 0x4c(r1)
    mr r29, r3
    bl fn_8000A258
    lbz r0, 0xc(r29)
    lis r5, 0x4330
    lha r4, 0x18(r29)
    mulli r3, r0, 0xa
    lha r0, 0x1a(r29)
    xoris r6, r4, 0x8000
    stw r5, 0x8(r1)
    xoris r4, r0, 0x8000
    lfd f3, lbl_8036B578(r0)
    addi r0, r3, 0x3b6
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    lfs f4, 0x1c(r29)
    stw r4, 0x14(r1)
    lfd f0, 0x8(r1)
    stw r5, 0x10(r1)
    fsubs f1, f0, f3
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    lbz r3, 0x20(r29)
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    lwz r3, 0x4(r29)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    lwz r3, 0x4(r29)
    li r4, 0x0
    bl fn_8006EDD8
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x1
    lhz r5, 0x2(r6)
    lhz r0, 0x0(r6)
    stw r5, 0x24(r1)
    lfd f1, lbl_8036B5C8(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f30, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    lfs f1, lbl_8036B580(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    fmr f1, f30
    fmr f2, f31
    fmr f3, f30
    fmr f4, f31
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B568(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x24(r29)
    lwz r28, 0xc(r3)
    cmplwi r28, 0x0
    beq L_801D12D0
    lwz r27, 0x4(r28)
    bl fn_8000A258
    lwz r3, 0x4(r29)
    li r5, 0x11
    lhz r4, 0x0(r28)
    bl fn_80009F90
    bl fn_8000A248
    lfd f31, lbl_8036B578(r0)
    lis r28, 0x4330
    b L_801D12C4
L_801D11F8:
    li r3, 0x1
    bl fn_80007898
    lha r0, 0x2(r27)
    lha r3, 0x0(r27)
    xoris r0, r0, 0x8000
    stw r28, 0x28(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f31
    stw r28, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f31
    stw r28, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f31
    stw r28, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f31
    bl fn_80007838
    lha r0, 0x6(r27)
    lha r3, 0x4(r27)
    xoris r0, r0, 0x8000
    stw r28, 0x8(r1)
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f31
    stw r28, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f2, f0, f31
    stw r28, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f31
    stw r28, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f31
    bl fn_80007818
    li r3, 0x17
    li r4, 0x2e
    li r5, 0x56
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    addi r27, r27, 0x8
L_801D12C4:
    lha r0, 0x0(r27)
    cmpwi r0, -0x1
    bne L_801D11F8
L_801D12D0:
    bl fn_8000A258
    lfs f1, lbl_8036B568(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r30, 0x0
    mr r31, r29
L_801D12E8:
    lbz r0, 0x61(r31)
    extsb. r0, r0
    beq L_801D13D4
    lwz r3, 0x4(r29)
    lhz r4, 0x68(r31)
    bl fn_8006EDD8
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x40(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x44(r1)
    lfd f1, lbl_8036B5C8(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f31, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f0, f1
    bl fn_8000A258
    lwz r3, 0x4(r29)
    li r5, 0x10
    lhz r4, 0x68(r31)
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lha r4, 0x64(r31)
    lis r3, 0x4330
    lha r0, 0x66(r31)
    fmr f3, f31
    xoris r4, r4, 0x8000
    stw r3, 0x30(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B578(r0)
    stw r4, 0x34(r1)
    fmr f4, f30
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_800077D8
    lbz r0, 0x63(r31)
    lis r3, 0x8081
    subi r6, r3, 0x7f7f
    lbz r3, 0x6a(r31)
    mulli r0, r0, 0xff
    lbz r4, 0x6b(r31)
    lbz r5, 0x6c(r31)
    mulhw r6, r6, r0
    add r0, r6, r0
    srawi r0, r0, 7
    srwi r6, r0, 31
    add r0, r0, r6
    clrlwi r6, r0, 24
    bl fn_800076AC
    bl fn_80007884
L_801D13D4:
    addi r30, r30, 0x1
    addi r31, r31, 0xe
    cmpwi r30, 0xa
    blt L_801D12E8
    bl fn_8000A258
    lfs f1, lbl_8036B568(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x24(r29)
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801D1448
    bl fn_8000A258
    lwz r3, 0x0(r29)
    li r4, 0x0
    li r5, 0x10
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lbz r0, 0xc(r29)
    lis r3, fn_801D0480@ha
    lis r4, lbl_80331D00@ha
    mulli r5, r0, 0x15c
    addi r3, r3, fn_801D0480@l
    addi r0, r4, lbl_80331D00@l
    add r4, r0, r5
    bl fn_80007340
    bl fn_80007884
L_801D1448:
    bl fn_8000A258
    lha r4, 0x18(r29)
    lis r3, 0x4330
    lha r0, 0x1a(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B578(r0)
    stw r4, 0x44(r1)
    lfs f3, lbl_8036B5D0(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    lfs f4, 0x1c(r29)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    bl fn_8000A248
    li r30, 0x0
    mr r31, r29
L_801D149C:
    lbz r0, 0xec(r31)
    extsb. r0, r0
    beq L_801D1590
    lbz r0, 0xf2(r31)
    lwz r3, 0x0(r29)
    extsb r4, r0
    addi r0, r4, 0x2
    clrlwi r27, r0, 16
    mr r4, r27
    bl fn_8006EDD8
    mr r28, r3
    lis r3, 0x4330
    lwz r5, 0x0(r28)
    stw r3, 0x40(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x44(r1)
    lfd f1, lbl_8036B5C8(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f31, f0, f1
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f0, f1
    bl fn_8000A258
    lwz r0, 0x4(r28)
    cmplwi r0, 0x0
    beq L_801D1524
    lwz r3, 0x0(r29)
    mr r4, r27
    li r5, 0x0
    li r6, 0x10
    bl fn_80009EB0
    b L_801D1534
L_801D1524:
    lwz r3, 0x0(r29)
    mr r4, r27
    li r5, 0x10
    bl fn_80009F90
L_801D1534:
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lha r4, 0xee(r31)
    lis r3, 0x4330
    lha r0, 0xf0(r31)
    fmr f3, f31
    xoris r4, r4, 0x8000
    stw r3, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B578(r0)
    stw r4, 0x44(r1)
    fmr f4, f30
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_800077D8
    lbz r3, 0xf3(r31)
    bl fn_80007698
    bl fn_80007884
L_801D1590:
    addi r30, r30, 0x1
    addi r31, r31, 0x8
    cmpwi r30, 0x8
    blt L_801D149C
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lmw r27, 0x4c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801D15D4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r26, 0x48(r1)
    mr r26, r3
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl __div2i
    li r5, 0x0
    li r6, 0xbb8
    bl __mod2i
    stw r4, 0x14c(r26)
    lwz r0, 0x8(r26)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801D16C4
    lhz r4, 0x154(r26)
    lis r6, 0x4330
    stw r6, 0x20(r1)
    li r3, 0x0
    addi r0, r4, 0x1
    lfd f4, lbl_8036B5C8(r0)
    sth r0, 0x154(r26)
    lbz r7, 0x158(r26)
    lbz r5, 0x159(r26)
    lhz r4, 0x154(r26)
    lhz r0, 0x156(r26)
    stw r7, 0x24(r1)
    lfd f0, 0x20(r1)
    stw r5, 0x2c(r1)
    fsubs f1, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f2, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stb r0, 0x20(r26)
    lhz r3, 0x154(r26)
    lhz r0, 0x156(r26)
    cmplw r3, r0
    blt L_801D16C4
    lwz r0, 0x8(r26)
    rlwinm r0, r0, 0, 31, 29
    stw r0, 0x8(r26)
L_801D16C4:
    li r0, 0xa
    mr r4, r26
    mtctr r0
L_801D16D0:
    lbz r0, 0x61(r4)
    extsb r0, r0
    cmpwi r0, 0x4
    beq L_801D178C
    bge L_801D1700
    cmpwi r0, 0x1
    beq L_801D1718
    bge L_801D16F4
    b L_801D1828
L_801D16F4:
    cmpwi r0, 0x3
    bge L_801D1760
    b L_801D173C
L_801D1700:
    cmpwi r0, 0x63
    beq L_801D1810
    bge L_801D1828
    cmpwi r0, 0x6
    bge L_801D1828
    b L_801D17B0
L_801D1718:
    lbz r3, 0x63(r4)
    addi r3, r3, 0x2
    cmpwi r3, 0xff
    blt L_801D1734
    li r0, 0x2
    li r3, 0xff
    stb r0, 0x61(r4)
L_801D1734:
    stb r3, 0x63(r4)
    b L_801D1828
L_801D173C:
    lbz r3, 0x63(r4)
    subi r3, r3, 0x2
    cmpwi r3, 0x96
    bgt L_801D1758
    li r0, 0x3
    li r3, 0x96
    stb r0, 0x61(r4)
L_801D1758:
    stb r3, 0x63(r4)
    b L_801D1828
L_801D1760:
    lbz r0, 0x60(r4)
    clrlwi. r0, r0, 31
    beq L_801D1774
    li r0, 0x4
    stb r0, 0x61(r4)
L_801D1774:
    lbz r0, 0x60(r4)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801D1828
    li r0, 0x4
    stb r0, 0x61(r4)
    b L_801D1828
L_801D178C:
    lbz r3, 0x63(r4)
    addi r3, r3, 0x2
    cmpwi r3, 0xff
    blt L_801D17A8
    li r0, 0x5
    li r3, 0xff
    stb r0, 0x61(r4)
L_801D17A8:
    stb r3, 0x63(r4)
    b L_801D1828
L_801D17B0:
    lbz r5, 0x63(r4)
    subi r5, r5, 0x2
    cmpwi r5, 0x96
    bgt L_801D1808
    lbz r3, 0x60(r4)
    li r5, 0x96
    clrlwi. r0, r3, 31
    beq L_801D17E4
    rlwinm r3, r3, 0, 24, 29
    li r0, 0x3
    stb r3, 0x60(r4)
    stb r0, 0x61(r4)
    b L_801D1808
L_801D17E4:
    rlwinm. r0, r3, 0, 30, 30
    beq L_801D1800
    rlwinm r3, r3, 0, 24, 30
    li r0, 0x4
    stb r3, 0x60(r4)
    stb r0, 0x61(r4)
    b L_801D1808
L_801D1800:
    li r0, 0x3
    stb r0, 0x61(r4)
L_801D1808:
    stb r5, 0x63(r4)
    b L_801D1828
L_801D1810:
    lbz r3, 0x63(r4)
    subic. r3, r3, 0x2
    bgt L_801D1824
    li r3, 0x0
    stb r3, 0x61(r4)
L_801D1824:
    stb r3, 0x63(r4)
L_801D1828:
    addi r4, r4, 0xe
    bdnz L_801D16D0
    li r27, 0x0
    mr r28, r26
L_801D1838:
    lwz r4, 0x2c(r28)
    cmplwi r4, 0x0
    beq L_801D185C
    lwz r3, 0x30(r4)
    lwz r0, 0x38(r3)
    stw r0, 0x18(r1)
    lbz r31, 0x18(r1)
    lbz r30, 0x19(r1)
    lbz r29, 0x1a(r1)
L_801D185C:
    lbz r0, 0x28(r28)
    extsb r0, r0
    cmpwi r0, 0x3
    beq L_801D1990
    bge L_801D1880
    cmpwi r0, 0x1
    beq L_801D188C
    bge L_801D1990
    b L_801D1990
L_801D1880:
    cmpwi r0, 0x5
    beq L_801D1904
    b L_801D1990
L_801D188C:
    lbz r3, 0x29(r28)
    addi r3, r3, 0x5
    extsh r0, r3
    cmpwi r0, 0xff
    blt L_801D18AC
    li r0, 0x3
    li r3, 0xff
    stb r0, 0x28(r28)
L_801D18AC:
    cmplwi r4, 0x0
    stb r3, 0x29(r28)
    beq L_801D1990
    lwz r3, lbl_8036C528(r0)
    lbz r0, 0x29(r28)
    stw r3, 0x10(r1)
    lwz r4, 0x30(r4)
    stb r31, 0x10(r1)
    stb r30, 0x11(r1)
    stb r29, 0x12(r1)
    stb r0, 0x13(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x14(r1)
    lbz r3, 0x14(r1)
    lbz r0, 0x15(r1)
    stb r3, 0x38(r4)
    lbz r3, 0x16(r1)
    stb r0, 0x39(r4)
    lbz r0, 0x17(r1)
    stb r3, 0x3a(r4)
    stb r0, 0x3b(r4)
    b L_801D1990
L_801D1904:
    lbz r0, 0x29(r28)
    extsh r3, r0
    subi r3, r3, 0x5
    extsh. r0, r3
    bgt L_801D193C
    li r0, 0x0
    cmplwi r4, 0x0
    stb r0, 0x28(r28)
    beq L_801D1990
    lwz r3, 0x2c(r28)
    bl fn_8000C60C
    li r0, 0x0
    stw r0, 0x2c(r28)
    b L_801D1990
L_801D193C:
    cmplwi r4, 0x0
    stb r3, 0x29(r28)
    beq L_801D1990
    lwz r3, lbl_8036C52C(r0)
    lbz r0, 0x29(r28)
    stw r3, 0x8(r1)
    lwz r4, 0x30(r4)
    stb r31, 0x8(r1)
    stb r30, 0x9(r1)
    stb r29, 0xa(r1)
    stb r0, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0x38(r4)
    lbz r3, 0xe(r1)
    stb r0, 0x39(r4)
    lbz r0, 0xf(r1)
    stb r3, 0x3a(r4)
    stb r0, 0x3b(r4)
L_801D1990:
    addi r27, r27, 0x1
    addi r28, r28, 0x8
    cmpwi r27, 0x7
    blt L_801D1838
    li r0, 0x4
    mr r3, r26
    li r4, 0x0
    mtctr r0
L_801D19B0:
    lbz r0, 0xec(r3)
    extsb r0, r0
    cmpwi r0, 0x2
    beq L_801D1A1C
    bge L_801D19D4
    cmpwi r0, 0x0
    beq L_801D1A1C
    bge L_801D19E0
    b L_801D1A1C
L_801D19D4:
    cmpwi r0, 0x4
    bge L_801D1A1C
    b L_801D1A04
L_801D19E0:
    lbz r5, 0xf3(r3)
    addi r5, r5, 0xa
    cmpwi r5, 0xff
    ble L_801D19FC
    li r0, 0x2
    li r5, 0xff
    stb r0, 0xec(r3)
L_801D19FC:
    stb r5, 0xf3(r3)
    b L_801D1A1C
L_801D1A04:
    lbz r5, 0xf3(r3)
    subic. r5, r5, 0xa
    bge L_801D1A18
    li r5, 0x0
    stb r5, 0xec(r3)
L_801D1A18:
    stb r5, 0xf3(r3)
L_801D1A1C:
    lbz r0, 0xf4(r3)
    extsb r0, r0
    cmpwi r0, 0x2
    beq L_801D1A88
    bge L_801D1A40
    cmpwi r0, 0x0
    beq L_801D1A88
    bge L_801D1A4C
    b L_801D1A88
L_801D1A40:
    cmpwi r0, 0x4
    bge L_801D1A88
    b L_801D1A70
L_801D1A4C:
    lbz r5, 0xfb(r3)
    addi r5, r5, 0xa
    cmpwi r5, 0xff
    ble L_801D1A68
    li r0, 0x2
    li r5, 0xff
    stb r0, 0xf4(r3)
L_801D1A68:
    stb r5, 0xfb(r3)
    b L_801D1A88
L_801D1A70:
    lbz r5, 0xfb(r3)
    subic. r5, r5, 0xa
    bge L_801D1A84
    li r5, 0x0
    stb r5, 0xf4(r3)
L_801D1A84:
    stb r5, 0xfb(r3)
L_801D1A88:
    addi r3, r3, 0x10
    addi r4, r4, 0x1
    bdnz L_801D19B0
    lwz r0, 0x8(r26)
    lbz r3, 0x21(r26)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D1AB4
    subic. r3, r3, 0xa
    bge L_801D1AC4
    li r3, 0x0
    b L_801D1AC4
L_801D1AB4:
    addi r3, r3, 0xa
    cmpwi r3, 0xff
    ble L_801D1AC4
    li r3, 0xff
L_801D1AC4:
    stb r3, 0x21(r26)
    li r0, 0x0
    li r3, 0x800
    lwz r4, 0x8(r26)
    slw r0, r3, r0
    lbz r5, 0x14(r26)
    and. r0, r4, r0
    beq L_801D1AF8
    subi r5, r5, 0x2
    cmpwi r5, 0x32
    bge L_801D1B08
    li r5, 0x32
    b L_801D1B08
L_801D1AF8:
    addi r5, r5, 0x2
    cmpwi r5, 0x64
    ble L_801D1B08
    li r5, 0x64
L_801D1B08:
    stb r5, 0x14(r26)
    li r0, 0x1
    slw r0, r3, r0
    lwz r4, 0x8(r26)
    lbz r5, 0x15(r26)
    and. r0, r4, r0
    beq L_801D1B38
    subi r5, r5, 0x2
    cmpwi r5, 0x32
    bge L_801D1B48
    li r5, 0x32
    b L_801D1B48
L_801D1B38:
    addi r5, r5, 0x2
    cmpwi r5, 0x64
    ble L_801D1B48
    li r5, 0x64
L_801D1B48:
    stb r5, 0x15(r26)
    li r0, 0x2
    slw r0, r3, r0
    lwz r4, 0x8(r26)
    lbz r5, 0x16(r26)
    and. r0, r4, r0
    beq L_801D1B78
    subi r5, r5, 0x2
    cmpwi r5, 0x32
    bge L_801D1B88
    li r5, 0x32
    b L_801D1B88
L_801D1B78:
    addi r5, r5, 0x2
    cmpwi r5, 0x64
    ble L_801D1B88
    li r5, 0x64
L_801D1B88:
    stb r5, 0x16(r26)
    lwz r3, 0x24(r26)
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_801D1C6C
    li r5, 0x0
    mr r4, r26
    mr r3, r5
L_801D1BA8:
    cmpwi r5, 0x3
    li r0, 0x100
    slw r11, r0, r5
    bge L_801D1C6C
    lwz r6, 0x24(r26)
    lwz r6, 0x8(r6)
    lwzx r0, r6, r3
    cmplwi r0, 0x0
    beq L_801D1C6C
    lwz r0, 0x8(r26)
    li r10, 0x0
    and. r0, r0, r11
    beq L_801D1C5C
    lha r6, 0xe(r4)
    li r8, 0x0
    addi r0, r6, 0x1
    sth r0, 0xe(r4)
    lwz r6, 0x24(r26)
    lwz r9, 0x8(r6)
    lwzx r7, r9, r3
L_801D1BF8:
    lhz r0, 0x0(r7)
    rlwinm. r0, r0, 0, 16, 16
    beq L_801D1C14
    lwz r6, 0x8(r26)
    andc r0, r6, r11
    stw r0, 0x8(r26)
    b L_801D1C5C
L_801D1C14:
    lbz r0, 0x13(r7)
    lha r6, 0xe(r4)
    add r10, r10, r0
    cmpw r6, r10
    blt L_801D1C5C
    bne L_801D1C50
    lwzx r6, r9, r3
    addi r0, r8, 0x16
    lhzx r0, r6, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_801D1C50
    lwz r6, 0x8(r26)
    andc r0, r6, r11
    stw r0, 0x8(r26)
    b L_801D1C5C
L_801D1C50:
    addi r7, r7, 0x16
    addi r8, r8, 0x16
    b L_801D1BF8
L_801D1C5C:
    addi r3, r3, 0x4
    addi r4, r4, 0x2
    addi r5, r5, 0x1
    b L_801D1BA8
L_801D1C6C:
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
