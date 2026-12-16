/* game/monster_801C4584.s whole-unit conversion (FIED-22-Q126 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2287/2334 precedent) transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction.
   Census: 4 fns, 1737 instructions, 68 .L_ labels,
   .text 0x801C45A4-0x801C60C8 6,948B. The unit is dance-bearing
   (32 lis 0x4330 stack-packs, 32 fsubs, 67 lfd of which
   32 read lbl_8036B440 bias; 0 xoris, 0 fctiwz) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain (monster_801C7FE8 row 2466 newest);
   dance sites transcribe verbatim, no .s band carve. The bias read spells
   a named-external double scalar from the tree-owned sdata2 word
   lbl_8036B440 (data_8036B3E0.c, strtold.c row 2287 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 176 sda21 sites spell named-external width-typed scalars from
   symbols.txt: 136 lfs floats over 12 words (lbl_8036B40C-B438), 32 lfd
   doubles (lbl_8036B440), 8 lwz ints (lbl_8036B3EC-B408); the 19
   lis@ha/addi@l pairs keep their relocs verbatim on array externs
   (lbl_8027D594 x17, lbl_80298224 x1) and one extern void decl
   (fn_801C7BF8 x1). The 161 bl sites over 29 distinct targets plus
   fn_801C7BF8 go extern void decls (30 declarations). The 3 psq_st
   and 3 psq_l sites spell their qr0 quantizer numeric; the
   4 crclr cr1eq sites spell crxor 6, 6, 6; mr./subf./clrlwi.
   record forms, stmw/lmw and all register ops transcribe verbatim. Zero
   filler branches (48 00 00 04 absent; row-2334/2338 peephole wall not
   hit), zero lwzu, zero li-immediate sda21, zero indirect sites or
   jumptables. All 68 .L_ labels are defined in-unit and spell L +
   last-5-hex (collision-free in this 0x801Cxxxx range).
*/

extern void DCFlushRange(...);
extern void fn_800056A0(...);
extern void fn_8000CAF0(...);
extern void fn_8000CD60(...);
extern void fn_80040844(...);
extern void fn_80059F64(...);
extern void fn_8005F494(...);
extern void fn_8005F4F4(...);
extern void fn_8005F554(...);
extern void fn_8005F5B4(...);
extern void fn_8005FEE8(...);
extern void fn_80060060(...);
extern void fn_800606BC(...);
extern void fn_80060F70(...);
extern void fn_8006135C(...);
extern void fn_8006140C(...);
extern void fn_80061824(...);
extern void fn_80061870(...);
extern void fn_800C426C(...);
extern void fn_800C428C(...);
extern void fn_800C42AC(...);
extern void fn_800C42D8(...);
extern void fn_801C7BF8(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_8022C414(...);
extern void sprintf(...);
extern void strcmp(...);

extern unsigned char lbl_8027D594[];
extern unsigned char lbl_80298224[];

extern int lbl_8036B3EC;
extern int lbl_8036B3F0;
extern int lbl_8036B3F4;
extern int lbl_8036B3F8;
extern int lbl_8036B3FC;
extern int lbl_8036B400;
extern int lbl_8036B404;
extern int lbl_8036B408;
extern float lbl_8036B40C;
extern float lbl_8036B410;
extern float lbl_8036B414;
extern float lbl_8036B418;
extern float lbl_8036B41C;
extern float lbl_8036B420;
extern float lbl_8036B424;
extern float lbl_8036B428;
extern float lbl_8036B42C;
extern float lbl_8036B430;
extern float lbl_8036B434;
extern float lbl_8036B438;
extern double lbl_8036B440;

asm void fn_801C45A4(...) {
    nofralloc
    stwu r1, -0x780(r1)
    mflr r0
    stw r0, 0x784(r1)
    stfd f31, 0x770(r1)
    psq_st f31, 0x778(r1), 0, 0
    stfd f30, 0x760(r1)
    psq_st f30, 0x768(r1), 0, 0
    stfd f29, 0x750(r1)
    psq_st f29, 0x758(r1), 0, 0
    stmw r26, 0x738(r1)
    mr r31, r3
    lwz r3, 0x3c(r3)
    lbz r0, 0xb(r3)
    cmplwi r0, 0xff
    bne Lc5a7c
    lis r4, 0x2aab
    lwz r5, 0x30(r31)
    subi r0, r4, 0x5555
    mulhw r4, r0, r5
    srwi r0, r4, 31
    add r0, r4, r0
    mulli r0, r0, 0x6
    subf. r0, r0, r5
    bne Lc5a7c
    lis r4, lbl_8027D594@ha
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x127
    bl fn_8006135C
    mr. r4, r3
    blt Lc5b54
    lwz r3, 0x3c(r31)
    addi r5, r1, 0x104
    bl fn_80060F70
    lfs f1, 0x108(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc4880
    lwz r7, 0x44(r31)
    lwz r5, 0x104(r1)
    lwz r3, 0x8(r7)
    lwz r4, 0x108(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0x10c(r1)
    cmplwi r6, 0x0
    stw r5, 0xbc(r1)
    stw r4, 0xc0(r1)
    stw r0, 0xc4(r1)
    bne Lc466c
    li r6, 0x0
    b Lc46b8
    Lc466c:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc468c
    stw r6, 0x0(r3)
    Lc468c:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc469c
    stw r6, 0xc(r7)
    Lc469c:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc46b8:
    cmplwi r6, 0x0
    beq Lc4880
    lwz r4, 0xbc(r1)
    addi r30, r6, 0x8
    lwz r3, 0xc0(r1)
    lwz r0, 0xc4(r1)
    stw r4, 0x5c(r1)
    stw r3, 0x60(r1)
    stw r0, 0x64(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x5c(r1)
    addi r3, r1, 0x6b0
    lfs f2, 0x64(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x5c(r1)
    stfs f3, 0x60(r1)
    stfs f2, 0x64(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x680
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x5c(r1)
    addi r3, r1, 0x650
    lfs f2, 0x60(r1)
    lfs f3, 0x64(r1)
    bl fn_80202540
    addi r3, r1, 0x680
    addi r4, r1, 0x6b0
    addi r5, r1, 0x6e0
    bl fn_80202024
    addi r3, r1, 0x650
    addi r4, r1, 0x6e0
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    Lc4880:
    lis r4, lbl_8027D594@ha
    lwz r3, 0x3c(r31)
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0xde
    bl fn_8006135C
    lis r4, lbl_8027D594@ha
    mr r0, r3
    addi r4, r4, lbl_8027D594@l
    lwz r3, 0x3c(r31)
    mr r30, r0
    addi r4, r4, 0xe4
    bl fn_8006135C
    lis r4, lbl_8027D594@ha
    mr r0, r3
    addi r4, r4, lbl_8027D594@l
    lwz r3, 0x3c(r31)
    mr r28, r0
    addi r4, r4, 0xea
    bl fn_8006135C
    lis r4, lbl_8027D594@ha
    mr r0, r3
    addi r4, r4, lbl_8027D594@l
    lwz r3, 0x3c(r31)
    mr r27, r0
    addi r4, r4, 0xf1
    bl fn_8006135C
    lis r4, lbl_8027D594@ha
    mr r0, r3
    addi r4, r4, lbl_8027D594@l
    lwz r3, 0x3c(r31)
    mr r26, r0
    addi r4, r4, 0xf8
    bl fn_8006135C
    cmpwi r30, 0x0
    mr r29, r3
    blt Lc5b54
    cmpwi r28, 0x0
    bge Lc491c
    b Lc5b54
    Lc491c:
    lwz r3, 0x3c(r31)
    mr r4, r30
    addi r5, r1, 0xf8
    bl fn_80060F70
    lwz r3, 0x3c(r31)
    mr r4, r28
    addi r5, r1, 0xec
    bl fn_80060F70
    lwz r3, 0x3c(r31)
    mr r4, r27
    addi r5, r1, 0xe0
    bl fn_80060F70
    lwz r3, 0x3c(r31)
    mr r4, r26
    addi r5, r1, 0xd4
    bl fn_80060F70
    lwz r3, 0x3c(r31)
    mr r4, r29
    addi r5, r1, 0xc8
    bl fn_80060F70
    cmpwi r27, 0x0
    blt Lc497c
    cmpwi r26, 0x0
    bge Lc4ea0
    Lc497c:
    lwz r0, 0x34(r31)
    clrlwi. r0, r0, 31
    beq Lc4c14
    lfs f1, 0xfc(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc5810
    lfs f1, 0xf8(r1)
    lfs f2, 0x104(r1)
    lfs f3, lbl_8036B434(r0)
    lfs f4, lbl_8036B438(r0)
    bl fn_80059F64
    stfs f1, 0xf8(r1)
    lfs f1, 0x100(r1)
    lfs f2, 0x10c(r1)
    lfs f3, lbl_8036B434(r0)
    lfs f4, lbl_8036B438(r0)
    bl fn_80059F64
    stfs f1, 0x100(r1)
    lwz r5, 0xf8(r1)
    lwz r7, 0x44(r31)
    lwz r4, 0xfc(r1)
    lwz r3, 0x8(r7)
    lwz r0, 0x100(r1)
    lwz r6, 0x0(r3)
    stw r5, 0xb0(r1)
    cmplwi r6, 0x0
    stw r4, 0xb4(r1)
    stw r0, 0xb8(r1)
    bne Lc49fc
    li r6, 0x0
    b Lc4a48
    Lc49fc:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc4a1c
    stw r6, 0x0(r3)
    Lc4a1c:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc4a2c
    stw r6, 0xc(r7)
    Lc4a2c:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc4a48:
    cmplwi r6, 0x0
    beq Lc5810
    lwz r4, 0xb0(r1)
    addi r30, r6, 0x8
    lwz r3, 0xb4(r1)
    lwz r0, 0xb8(r1)
    stw r4, 0x50(r1)
    stw r3, 0x54(r1)
    stw r0, 0x58(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x50(r1)
    addi r3, r1, 0x5f0
    lfs f2, 0x58(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x50(r1)
    stfs f3, 0x54(r1)
    stfs f2, 0x58(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x5c0
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x50(r1)
    addi r3, r1, 0x590
    lfs f2, 0x54(r1)
    lfs f3, 0x58(r1)
    bl fn_80202540
    addi r3, r1, 0x5c0
    addi r4, r1, 0x5f0
    addi r5, r1, 0x620
    bl fn_80202024
    addi r3, r1, 0x590
    addi r4, r1, 0x620
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    b Lc5810
    Lc4c14:
    lfs f1, 0xf0(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc5810
    lfs f1, 0xec(r1)
    lfs f2, 0x104(r1)
    lfs f3, lbl_8036B434(r0)
    lfs f4, lbl_8036B438(r0)
    bl fn_80059F64
    stfs f1, 0xec(r1)
    lfs f1, 0xf4(r1)
    lfs f2, 0x10c(r1)
    lfs f3, lbl_8036B434(r0)
    lfs f4, lbl_8036B438(r0)
    bl fn_80059F64
    stfs f1, 0xf4(r1)
    lwz r5, 0xec(r1)
    lwz r7, 0x44(r31)
    lwz r4, 0xf0(r1)
    lwz r3, 0x8(r7)
    lwz r0, 0xf4(r1)
    lwz r6, 0x0(r3)
    stw r5, 0xa4(r1)
    cmplwi r6, 0x0
    stw r4, 0xa8(r1)
    stw r0, 0xac(r1)
    bne Lc4c88
    li r6, 0x0
    b Lc4cd4
    Lc4c88:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc4ca8
    stw r6, 0x0(r3)
    Lc4ca8:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc4cb8
    stw r6, 0xc(r7)
    Lc4cb8:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc4cd4:
    cmplwi r6, 0x0
    beq Lc5810
    lwz r4, 0xa4(r1)
    addi r30, r6, 0x8
    lwz r3, 0xa8(r1)
    lwz r0, 0xac(r1)
    stw r4, 0x44(r1)
    stw r3, 0x48(r1)
    stw r0, 0x4c(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x44(r1)
    addi r3, r1, 0x530
    lfs f2, 0x4c(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x44(r1)
    stfs f3, 0x48(r1)
    stfs f2, 0x4c(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x500
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x44(r1)
    addi r3, r1, 0x4d0
    lfs f2, 0x48(r1)
    lfs f3, 0x4c(r1)
    bl fn_80202540
    addi r3, r1, 0x500
    addi r4, r1, 0x530
    addi r5, r1, 0x560
    bl fn_80202024
    addi r3, r1, 0x4d0
    addi r4, r1, 0x560
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    b Lc5810
    Lc4ea0:
    lwz r0, 0x34(r31)
    clrlwi. r0, r0, 31
    beq Lc5360
    lfs f1, 0xfc(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc5104
    lwz r7, 0x44(r31)
    lwz r5, 0xf8(r1)
    lwz r3, 0x8(r7)
    lwz r4, 0xfc(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0x100(r1)
    cmplwi r6, 0x0
    stw r5, 0x98(r1)
    stw r4, 0x9c(r1)
    stw r0, 0xa0(r1)
    bne Lc4ef0
    li r6, 0x0
    b Lc4f3c
    Lc4ef0:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc4f10
    stw r6, 0x0(r3)
    Lc4f10:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc4f20
    stw r6, 0xc(r7)
    Lc4f20:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc4f3c:
    cmplwi r6, 0x0
    beq Lc5104
    lwz r4, 0x98(r1)
    addi r30, r6, 0x8
    lwz r3, 0x9c(r1)
    lwz r0, 0xa0(r1)
    stw r4, 0x38(r1)
    stw r3, 0x3c(r1)
    stw r0, 0x40(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x38(r1)
    addi r3, r1, 0x470
    lfs f2, 0x40(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x38(r1)
    stfs f3, 0x3c(r1)
    stfs f2, 0x40(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x440
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x38(r1)
    addi r3, r1, 0x410
    lfs f2, 0x3c(r1)
    lfs f3, 0x40(r1)
    bl fn_80202540
    addi r3, r1, 0x440
    addi r4, r1, 0x470
    addi r5, r1, 0x4a0
    bl fn_80202024
    addi r3, r1, 0x410
    addi r4, r1, 0x4a0
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    Lc5104:
    lfs f1, 0xd8(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc5810
    lwz r7, 0x44(r31)
    lwz r5, 0xd4(r1)
    lwz r3, 0x8(r7)
    lwz r4, 0xd8(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0xdc(r1)
    cmplwi r6, 0x0
    stw r5, 0x8c(r1)
    stw r4, 0x90(r1)
    stw r0, 0x94(r1)
    bne Lc5148
    li r6, 0x0
    b Lc5194
    Lc5148:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc5168
    stw r6, 0x0(r3)
    Lc5168:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc5178
    stw r6, 0xc(r7)
    Lc5178:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc5194:
    cmplwi r6, 0x0
    beq Lc5810
    lwz r4, 0x8c(r1)
    addi r30, r6, 0x8
    lwz r3, 0x90(r1)
    lwz r0, 0x94(r1)
    stw r4, 0x2c(r1)
    stw r3, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x2c(r1)
    addi r3, r1, 0x3b0
    lfs f2, 0x34(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x2c(r1)
    stfs f3, 0x30(r1)
    stfs f2, 0x34(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x380
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x2c(r1)
    addi r3, r1, 0x350
    lfs f2, 0x30(r1)
    lfs f3, 0x34(r1)
    bl fn_80202540
    addi r3, r1, 0x380
    addi r4, r1, 0x3b0
    addi r5, r1, 0x3e0
    bl fn_80202024
    addi r3, r1, 0x350
    addi r4, r1, 0x3e0
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    b Lc5810
    Lc5360:
    lfs f1, 0xf0(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc55b8
    lwz r7, 0x44(r31)
    lwz r5, 0xec(r1)
    lwz r3, 0x8(r7)
    lwz r4, 0xf0(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0xf4(r1)
    cmplwi r6, 0x0
    stw r5, 0x80(r1)
    stw r4, 0x84(r1)
    stw r0, 0x88(r1)
    bne Lc53a4
    li r6, 0x0
    b Lc53f0
    Lc53a4:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc53c4
    stw r6, 0x0(r3)
    Lc53c4:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc53d4
    stw r6, 0xc(r7)
    Lc53d4:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc53f0:
    cmplwi r6, 0x0
    beq Lc55b8
    lwz r4, 0x80(r1)
    addi r30, r6, 0x8
    lwz r3, 0x84(r1)
    lwz r0, 0x88(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x20(r1)
    addi r3, r1, 0x2f0
    lfs f2, 0x28(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x20(r1)
    stfs f3, 0x24(r1)
    stfs f2, 0x28(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x2c0
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x20(r1)
    addi r3, r1, 0x290
    lfs f2, 0x24(r1)
    lfs f3, 0x28(r1)
    bl fn_80202540
    addi r3, r1, 0x2c0
    addi r4, r1, 0x2f0
    addi r5, r1, 0x320
    bl fn_80202024
    addi r3, r1, 0x290
    addi r4, r1, 0x320
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    Lc55b8:
    lfs f1, 0xe4(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc5810
    lwz r7, 0x44(r31)
    lwz r5, 0xe0(r1)
    lwz r3, 0x8(r7)
    lwz r4, 0xe4(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0xe8(r1)
    cmplwi r6, 0x0
    stw r5, 0x74(r1)
    stw r4, 0x78(r1)
    stw r0, 0x7c(r1)
    bne Lc55fc
    li r6, 0x0
    b Lc5648
    Lc55fc:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc561c
    stw r6, 0x0(r3)
    Lc561c:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc562c
    stw r6, 0xc(r7)
    Lc562c:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc5648:
    cmplwi r6, 0x0
    beq Lc5810
    lwz r4, 0x74(r1)
    addi r30, r6, 0x8
    lwz r3, 0x78(r1)
    lwz r0, 0x7c(r1)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x14(r1)
    addi r3, r1, 0x230
    lfs f2, 0x1c(r1)
    li r4, 0x59
    fadds f4, f0, f31
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f30
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x14(r1)
    stfs f3, 0x18(r1)
    stfs f2, 0x1c(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x200
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x14(r1)
    addi r3, r1, 0x1d0
    lfs f2, 0x18(r1)
    lfs f3, 0x1c(r1)
    bl fn_80202540
    addi r3, r1, 0x200
    addi r4, r1, 0x230
    addi r5, r1, 0x260
    bl fn_80202024
    addi r3, r1, 0x1d0
    addi r4, r1, 0x260
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    Lc5810:
    cmpwi r29, 0x0
    blt Lc5a70
    lfs f1, 0xcc(r1)
    lfs f0, lbl_8036B40C(r0)
    fcmpo cr0, f1, f0
    bge Lc5a70
    lwz r7, 0x44(r31)
    lwz r5, 0xc8(r1)
    lwz r3, 0x8(r7)
    lwz r4, 0xcc(r1)
    lwz r6, 0x0(r3)
    lwz r0, 0xd0(r1)
    cmplwi r6, 0x0
    stw r5, 0x68(r1)
    stw r4, 0x6c(r1)
    stw r0, 0x70(r1)
    bne Lc585c
    li r6, 0x0
    b Lc58a8
    Lc585c:
    lwz r3, 0x10(r7)
    li r0, 0x0
    stw r3, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r3, 0x10(r7)
    cmplwi r3, 0x0
    beq Lc587c
    stw r6, 0x0(r3)
    Lc587c:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne Lc588c
    stw r6, 0xc(r7)
    Lc588c:
    stw r6, 0x10(r7)
    lwz r3, 0x8(r7)
    addi r0, r3, 0x4
    stw r0, 0x8(r7)
    lwz r3, 0x14(r7)
    addi r0, r3, 0x1
    stw r0, 0x14(r7)
    Lc58a8:
    cmplwi r6, 0x0
    beq Lc5a70
    lwz r4, 0x68(r1)
    addi r30, r6, 0x8
    lwz r3, 0x6c(r1)
    lwz r0, 0x70(r1)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x728(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x72c(r1)
    lfd f0, 0x728(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f30, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x720(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B410(r0)
    lfs f2, lbl_8036B414(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x724(r1)
    lfd f0, 0x720(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f31, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x718(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B41C(r0)
    lfs f2, lbl_8036B420(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x71c(r1)
    lfd f0, 0x718(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fmr f29, f1
    bl fn_8000CD60
    lis r4, 0x1062
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x710(r1)
    mulhwu r0, r4, r3
    lfd f4, lbl_8036B440(r0)
    lfs f1, lbl_8036B424(r0)
    lfs f2, lbl_8036B428(r0)
    lfs f3, lbl_8036B418(r0)
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0x714(r1)
    lfd f0, 0x710(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lfs f0, 0x8(r1)
    addi r3, r1, 0x170
    lfs f2, 0x10(r1)
    li r4, 0x59
    fadds f4, f0, f30
    lfs f0, lbl_8036B430(r0)
    fadds f2, f2, f31
    lfs f3, lbl_8036B42C(r0)
    fmuls f1, f0, f1
    stfs f4, 0x8(r1)
    stfs f3, 0xc(r1)
    stfs f2, 0x10(r1)
    bl fn_80202300
    fmr f1, f29
    addi r3, r1, 0x140
    fmr f2, f29
    fmr f3, f29
    bl fn_802025C0
    lfs f1, 0x8(r1)
    addi r3, r1, 0x110
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    bl fn_80202540
    addi r3, r1, 0x140
    addi r4, r1, 0x170
    addi r5, r1, 0x1a0
    bl fn_80202024
    addi r3, r1, 0x110
    addi r4, r1, 0x1a0
    addi r5, r30, 0x10
    bl fn_80202024
    lfs f1, lbl_8036B424(r0)
    mr r3, r30
    bl fn_8005FEE8
    Lc5a70:
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    Lc5a7c:
    li r29, 0x0
    b Lc5b28
    Lc5a84:
    addi r30, r29, 0x8
    mr r3, r30
    bl fn_80060060
    mr r3, r30
    bl fn_800606BC
    lwz r0, 0x0(r30)
    extrwi r0, r0, 1, 27
    xori r0, r0, 0x1
    clrlwi. r0, r0, 24
    bne Lc5b28
    cmplwi r29, 0x0
    lwz r4, 0x44(r31)
    beq Lc5b28
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq Lc5acc
    lwz r0, 0x4(r29)
    stw r0, 0x4(r3)
    Lc5acc:
    lwz r3, 0x4(r29)
    cmplwi r3, 0x0
    beq Lc5ae0
    lwz r0, 0x0(r29)
    stw r0, 0x0(r3)
    Lc5ae0:
    lwz r0, 0xc(r4)
    cmplw r29, r0
    bne Lc5af4
    lwz r0, 0x0(r29)
    stw r0, 0xc(r4)
    Lc5af4:
    lwz r0, 0x10(r4)
    cmplw r29, r0
    bne Lc5b08
    lwz r0, 0x4(r29)
    stw r0, 0x10(r4)
    Lc5b08:
    lwz r3, 0x8(r4)
    subi r0, r3, 0x4
    stw r0, 0x8(r4)
    lwz r3, 0x14(r4)
    subi r0, r3, 0x1
    stw r0, 0x14(r4)
    lwz r3, 0x8(r4)
    stw r29, 0x0(r3)
    Lc5b28:
    cmplwi r29, 0x0
    lwz r3, 0x44(r31)
    bne Lc5b3c
    lwz r29, 0xc(r3)
    b Lc5b40
    Lc5b3c:
    lwz r29, 0x0(r29)
    Lc5b40:
    cmplwi r29, 0x0
    bne Lc5a84
    lwz r3, 0x30(r31)
    addi r0, r3, 0x1
    stw r0, 0x30(r31)
    Lc5b54:
    psq_l f31, 0x778(r1), 0, 0
    lfd f31, 0x770(r1)
    psq_l f30, 0x768(r1), 0, 0
    lfd f30, 0x760(r1)
    psq_l f29, 0x758(r1), 0, 0
    lfd f29, 0x750(r1)
    lmw r26, 0x738(r1)
    lwz r0, 0x784(r1)
    mtlr r0
    addi r1, r1, 0x780
    blr
}

asm void fn_801C5B80(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r27, 0x6c(r1)
    mr r30, r3
    lwz r0, lbl_8036B3EC(r0)
    stw r0, 0x24(r1)
    lbz r3, 0x24(r1)
    lbz r0, 0x25(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x26(r1)
    stb r0, 0x39(r30)
    lbz r0, 0x27(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    bl fn_80040844
    cmplwi r3, 0x0
    beq Lc5dcc
    lis r4, lbl_8027D594@ha
    addi r29, r3, 0x3c
    addi r4, r4, lbl_8027D594@l
    mr r3, r29
    addi r4, r4, 0x12c
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5c14
    lwz r0, lbl_8036B3F0(r0)
    stw r0, 0x20(r1)
    lbz r3, 0x20(r1)
    lbz r0, 0x21(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x22(r1)
    stb r0, 0x39(r30)
    lbz r0, 0x23(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5c14:
    lis r4, lbl_8027D594@ha
    mr r3, r29
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x136
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5c5c
    lwz r0, lbl_8036B3F4(r0)
    stw r0, 0x1c(r1)
    lbz r3, 0x1c(r1)
    lbz r0, 0x1d(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x1e(r1)
    stb r0, 0x39(r30)
    lbz r0, 0x1f(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5c5c:
    lis r4, lbl_8027D594@ha
    mr r3, r29
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x140
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5ca4
    lwz r0, lbl_8036B3F8(r0)
    stw r0, 0x18(r1)
    lbz r3, 0x18(r1)
    lbz r0, 0x19(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x1a(r1)
    stb r0, 0x39(r30)
    lbz r0, 0x1b(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5ca4:
    lis r4, lbl_8027D594@ha
    mr r3, r29
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x14a
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5cec
    lwz r0, lbl_8036B3FC(r0)
    stw r0, 0x14(r1)
    lbz r3, 0x14(r1)
    lbz r0, 0x15(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x16(r1)
    stb r0, 0x39(r30)
    lbz r0, 0x17(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5cec:
    lis r4, lbl_8027D594@ha
    mr r3, r29
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x156
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5d34
    lwz r0, lbl_8036B400(r0)
    stw r0, 0x10(r1)
    lbz r3, 0x10(r1)
    lbz r0, 0x11(r1)
    stb r3, 0x38(r30)
    lbz r3, 0x12(r1)
    stb r0, 0x39(r30)
    lbz r0, 0x13(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5d34:
    lis r4, lbl_8027D594@ha
    mr r3, r29
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x162
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5d7c
    lwz r0, lbl_8036B404(r0)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0x38(r30)
    lbz r3, 0xe(r1)
    stb r0, 0x39(r30)
    lbz r0, 0xf(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5d7c:
    lis r4, lbl_8027D594@ha
    mr r3, r29
    addi r4, r4, lbl_8027D594@l
    addi r4, r4, 0x16e
    bl strcmp
    cmpwi r3, 0x0
    bne Lc5dc4
    lwz r0, lbl_8036B408(r0)
    stw r0, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x38(r30)
    lbz r3, 0xa(r1)
    stb r0, 0x39(r30)
    lbz r0, 0xb(r1)
    stb r3, 0x3a(r30)
    stb r0, 0x3b(r30)
    b Lc5dcc
    Lc5dc4:
    li r3, 0x0
    bl fn_800056A0
    Lc5dcc:
    li r3, 0x1c
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq Lc5df8
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0x14(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    Lc5df8:
    stw r3, 0x44(r30)
    li r0, 0x10
    lwz r31, 0x44(r30)
    stw r0, 0x18(r31)
    lwz r28, 0x18(r31)
    mulli r29, r28, 0xa8
    addi r3, r29, 0x10
    bl fn_800C42AC
    lis r4, fn_801C7BF8@ha
    mr r7, r28
    addi r4, r4, fn_801C7BF8@l
    li r5, 0x0
    li r6, 0xa8
    bl fn_8022C414
    stw r3, 0x0(r31)
    lwz r3, 0x18(r31)
    addi r0, r3, 0x1
    slwi r3, r0, 2
    bl fn_800C42AC
    stw r3, 0x4(r31)
    mr r4, r29
    lwz r3, 0x0(r31)
    bl DCFlushRange
    lwz r4, 0x18(r31)
    lwz r3, 0x4(r31)
    addi r0, r4, 0x1
    slwi r4, r0, 2
    bl DCFlushRange
    li r4, 0x0
    stw r4, 0x14(r31)
    mr r5, r4
    mr r6, r4
    b Lc5e98
    Lc5e7c:
    lwz r0, 0x0(r31)
    addi r4, r4, 0x1
    lwz r3, 0x4(r31)
    add r0, r0, r5
    addi r5, r5, 0xa8
    stwx r0, r3, r6
    addi r6, r6, 0x4
    Lc5e98:
    lwz r0, 0x18(r31)
    cmpw r4, r0
    blt Lc5e7c
    lwz r3, 0x4(r31)
    slwi r0, r0, 2
    li r4, 0x0
    stwx r4, r3, r0
    lwz r0, 0x4(r31)
    stw r0, 0x8(r31)
    stw r4, 0xc(r31)
    stw r4, 0x10(r31)
    stw r4, 0x30(r30)
    stw r4, 0x34(r30)
    bl fn_80061870
    lis r4, lbl_8027D594@ha
    stw r3, 0x40(r30)
    addi r6, r4, lbl_8027D594@l
    addi r3, r1, 0x28
    addi r4, r6, 0x17a
    addi r5, r6, 0x18e
    addi r6, r6, 0x194
    crxor 6, 6, 6
    bl sprintf
    lwz r3, 0x40(r30)
    addi r4, r1, 0x28
    bl fn_8005F554
    lis r4, lbl_8027D594@ha
    addi r3, r1, 0x28
    addi r6, r4, lbl_8027D594@l
    addi r4, r6, 0x17a
    addi r5, r6, 0x18e
    addi r6, r6, 0x198
    crxor 6, 6, 6
    bl sprintf
    lwz r3, 0x40(r30)
    addi r4, r1, 0x28
    bl fn_8005F4F4
    lis r4, lbl_8027D594@ha
    addi r3, r1, 0x28
    addi r6, r4, lbl_8027D594@l
    addi r4, r6, 0x17a
    addi r5, r6, 0x18e
    addi r6, r6, 0x19b
    crxor 6, 6, 6
    bl sprintf
    lwz r3, 0x40(r30)
    addi r4, r1, 0x28
    bl fn_8005F5B4
    lis r4, lbl_8027D594@ha
    addi r3, r1, 0x28
    addi r6, r4, lbl_8027D594@l
    addi r4, r6, 0x17a
    addi r5, r6, 0x18e
    addi r6, r6, 0x19f
    crxor 6, 6, 6
    bl sprintf
    lwz r3, 0x40(r30)
    addi r4, r1, 0x28
    bl fn_8005F494
    lwz r3, 0x40(r30)
    bl fn_8006140C
    li r27, 0x0
    li r28, 0x0
    li r31, 0x3
    Lc5f98:
    lwz r3, 0x44(r30)
    addi r29, r28, 0x8
    lwz r0, 0x0(r3)
    add r29, r0, r29
    mr r3, r29
    bl fn_80061824
    lwz r0, 0x40(r30)
    mr r3, r29
    stw r0, 0x4(r29)
    lbz r0, 0x38(r30)
    stb r0, 0x8(r29)
    lbz r0, 0x39(r30)
    stb r0, 0x9(r29)
    lbz r0, 0x3a(r30)
    stb r0, 0xa(r29)
    lbz r0, 0x3b(r30)
    stb r0, 0xb(r29)
    stb r31, 0x87(r29)
    bl fn_8006140C
    addi r27, r27, 0x1
    addi r28, r28, 0xa8
    cmpwi r27, 0x10
    blt Lc5f98
    lmw r27, 0x6c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801C6008(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80298224@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80298224@l
    li r4, 0x4
    bl fn_8000CAF0
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C6044(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x44(r3)
    cmplwi r31, 0x0
    beq Lc60a8
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq Lc6088
    beq Lc6080
    subi r3, r3, 0x10
    bl fn_800C426C
    Lc6080:
    li r0, 0x0
    stw r0, 0x0(r31)
    Lc6088:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq Lc60a0
    bl fn_800C426C
    li r0, 0x0
    stw r0, 0x4(r31)
    Lc60a0:
    mr r3, r31
    bl fn_800C428C
    Lc60a8:
    li r0, 0x0
    stw r0, 0x44(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
