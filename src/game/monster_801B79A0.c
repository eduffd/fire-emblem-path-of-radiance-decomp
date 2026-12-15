/* game/monster_801B79A0.s whole-unit conversion (FIED-22 wave-30 lane Q105).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 7 fns / 841 instructions /
   41 local labels, .text 0x801B7A74-0x801B8798 (3,364B).
   The unit is dance-bearing across fn_801B7A74 and fn_801B7B5C (aggregate
   census: 2 xoris 0x8000, 4 lis 0x4330 stack-packs, 4 lfd bias reads
   lbl_8036B208 x2 / lbl_8036B270 x2, 13 fsubs, 4 fctiwz, 14 stfd (10
   callee-save + 4 fctiwz stack packs), 14 stack lfd restores). Every
   dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): dance sites
   transcribe verbatim (lis 0x4330 numeric). The 2 bias words spell
   named-external double scalars lbl_8036B208 / lbl_8036B270 from the
   tree-owned sdata2 fragments (data_8036B208.c / data_8036B270.c, strtold.c
   row 2287 recipe), so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant. The 81 sda21 sites spell named-external
   width-typed scalars from symbols.txt (73 lfs floats over lbl_8036B210-
   B268 owned by data_8036B210.c, 4 lfd doubles lbl_8036B208/270, 4 lwz
   sbss ints lbl_80367214 x3 / lbl_80367240). The 4 far-global @ha/@l
   labels (lbl_8027C5A8/lbl_8027C5C8 rodata, lbl_802CA518/lbl_803301A8 bss)
   keep their @ha/@l relocs verbatim on unsigned char[] externs (rows
   2185/2198). The one in-TU bl target fn_801B7B5C reads an extern void
   decl above its asm definition (monster_801181F8.c row-2206 precedent).
   The 152 bl sites over 33 distinct targets (incl. strcpy, memcpy) read
   extern void decls. No mtctr/bctrl/bdnz, no jumptables, no nops, no
   48 00 00 04 scheduler fillers (row-2338 wall not hit); no lwzu/addic/
   li-immediate-sda21 sites. The 4 crset cr1eq sites spell creqv 6, 6, 6
   and the 1 crclr cr1eq site spells crxor 6, 6, 6; the 20 psq sites keep
   numeric quantizers (qr0 -> 0). lmw/stmw frame pairs transcribe verbatim.
*/

extern void fn_800056CC(...);
extern void fn_800075D8(...);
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
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_80010B78(...);
extern void fn_80016B7C(...);
extern void fn_8001F85C(...);
extern void fn_80038128(...);
extern void fn_8005C6A0(...);
extern void fn_8005C8B4(...);
extern void fn_8006EEFC(...);
extern void fn_800A8A88(...);
extern void fn_80146BE4(...);
extern void fn_801475FC(...);
extern void fn_80148980(...);
extern void fn_801B7B5C(...);
extern void memcpy(...);
extern void strcpy(...);

extern unsigned char lbl_8027C5A8[];
extern unsigned char lbl_8027C5C8[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_803301A8[];
extern int lbl_80367214;
extern int lbl_80367240;
extern double lbl_8036B208;
extern float lbl_8036B210;
extern float lbl_8036B214;
extern float lbl_8036B218;
extern float lbl_8036B21C;
extern float lbl_8036B220;
extern float lbl_8036B224;
extern float lbl_8036B228;
extern float lbl_8036B22C;
extern float lbl_8036B230;
extern float lbl_8036B234;
extern float lbl_8036B238;
extern float lbl_8036B23C;
extern float lbl_8036B240;
extern float lbl_8036B244;
extern float lbl_8036B248;
extern float lbl_8036B24C;
extern float lbl_8036B250;
extern float lbl_8036B254;
extern float lbl_8036B258;
extern float lbl_8036B25C;
extern float lbl_8036B260;
extern float lbl_8036B264;
extern float lbl_8036B268;
extern double lbl_8036B270;

asm void fn_801B7A74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lwz r4, lbl_80367240(r0)
    lwz r3, 0x4(r31)
    lwz r5, 0x4(r4)
    lwz r4, 0x8(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r31)
    xor r0, r4, r5
    and r3, r5, r0
    lwz r0, 0x4(r31)
    cmpwi r0, 0x78
    bge Lb7ad4
    cmpwi r0, 0x14
    blt Lb7b14
    rlwinm. r0, r3, 0, 23, 23
    bne Lb7ad4
    rlwinm. r0, r3, 0, 22, 22
    beq Lb7b14
    Lb7ad4:
    lwz r3, 0x90(r31)
    cmplwi r3, 0x0
    beq Lb7b0c
    bl fn_80146BE4
    extsb r0, r3
    cmpwi r0, -0x1
    beq Lb7b0c
    clrlwi r0, r0, 24
    lis r3, lbl_803301A8@ha
    mulli r5, r0, 0x30
    li r4, 0x1f4
    addi r0, r3, lbl_803301A8@l
    add r3, r0, r5
    bl fn_80148980
    Lb7b0c:
    mr r3, r30
    bl fn_8000C188
    Lb7b14:
    lwz r4, 0xc(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    mr r3, r31
    addi r0, r4, 0x34
    lfd f1, lbl_8036B208(r0)
    xoris r0, r0, 0x8000
    lwz r4, 0x194(r31)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    bl fn_801B7B5C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B7B5C(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stfd f28, 0x90(r1)
    psq_st f28, 0x98(r1), 0, 0
    stfd f27, 0x80(r1)
    psq_st f27, 0x88(r1), 0, 0
    stfd f26, 0x70(r1)
    psq_st f26, 0x78(r1), 0, 0
    stfd f25, 0x60(r1)
    psq_st f25, 0x68(r1), 0, 0
    stfd f24, 0x50(r1)
    psq_st f24, 0x58(r1), 0, 0
    stfd f23, 0x40(r1)
    psq_st f23, 0x48(r1), 0, 0
    stfd f22, 0x30(r1)
    psq_st f22, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r31, r3
    fmr f26, f1
    lbz r0, 0x198(r3)
    mr r29, r4
    extsb. r0, r0
    bne Lb81c4
    lfs f1, lbl_8036B214(r0)
    cmpwi r29, 0x2
    lfs f0, lbl_8036B210(r0)
    fnmsubs f28, f1, f26, f0
    bne Lb7bfc
    lfs f27, lbl_8036B218(r0)
    li r30, 0x50
    b Lb7c04
    Lb7bfc:
    lfs f27, lbl_8036B21C(r0)
    li r30, 0x32
    Lb7c04:
    bl fn_8000A258
    lfs f1, lbl_8036B220(r0)
    lfs f3, lbl_8036B224(r0)
    fmr f2, f1
    lfs f4, lbl_8036B228(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    clrlwi r3, r30, 16
    lfs f0, lbl_8036B228(r0)
    subi r3, r3, 0x2
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    fadds f30, f0, f28
    stw r3, 0xc(r1)
    fadds f2, f0, f27
    lfs f0, lbl_8036B22C(r0)
    stw r0, 0x8(r1)
    fmr f1, f30
    lfd f4, lbl_8036B208(r0)
    fsubs f3, f26, f0
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_800075D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x2c
    li r6, 0xb3
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B230(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B220(r0)
    fmr f1, f28
    fmr f2, f27
    fmr f4, f3
    bl fn_80007838
    lfs f3, lbl_8036B234(r0)
    lfs f4, lbl_8036B238(r0)
    fadds f1, f28, f3
    fadds f2, f27, f4
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    fadds f29, f28, f26
    lfs f0, lbl_8036B234(r0)
    lfs f3, lbl_8036B220(r0)
    fmr f2, f27
    fsubs f25, f29, f0
    fmr f4, f3
    fmr f1, f25
    bl fn_80007838
    lfs f3, lbl_8036B234(r0)
    lfs f4, lbl_8036B238(r0)
    fadds f22, f25, f3
    fadds f2, f27, f4
    fmr f1, f22
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    clrlwi r3, r30, 16
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f28
    lfs f3, lbl_8036B220(r0)
    stw r0, 0x10(r1)
    lfd f5, lbl_8036B270(r0)
    fmr f4, f3
    lfd f2, 0x10(r1)
    lfs f0, lbl_8036B23C(r0)
    fsubs f2, f2, f5
    fadds f31, f27, f2
    fsubs f24, f31, f0
    fmr f2, f24
    bl fn_80007838
    lfs f4, lbl_8036B23C(r0)
    lfs f3, lbl_8036B234(r0)
    fadds f23, f24, f4
    fadds f1, f28, f3
    fmr f2, f23
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B220(r0)
    fmr f1, f25
    fmr f2, f24
    fmr f4, f3
    bl fn_80007838
    fmr f1, f22
    lfs f3, lbl_8036B234(r0)
    fmr f2, f23
    lfs f4, lbl_8036B23C(r0)
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f0, lbl_8036B234(r0)
    fmr f2, f27
    lfs f3, lbl_8036B220(r0)
    fadds f1, f28, f0
    fmr f4, f3
    bl fn_80007838
    lfs f2, lbl_8036B234(r0)
    lfs f4, lbl_8036B224(r0)
    fsubs f1, f26, f2
    fadds f0, f28, f2
    fsubs f22, f1, f2
    fadds f2, f27, f4
    fadds f24, f0, f22
    fmr f3, f22
    fmr f1, f24
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f0, lbl_8036B240(r0)
    lfs f1, lbl_8036B234(r0)
    fsubs f23, f31, f0
    lfs f3, lbl_8036B220(r0)
    fadds f1, f28, f1
    fmr f4, f3
    fmr f2, f23
    bl fn_80007838
    lfs f4, lbl_8036B224(r0)
    fmr f1, f24
    fmr f3, f22
    fadds f2, f23, f4
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f0, lbl_8036B238(r0)
    fmr f1, f30
    lfs f3, lbl_8036B220(r0)
    fadds f2, f27, f0
    fmr f4, f3
    bl fn_80007838
    clrlwi r3, r30, 16
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfs f3, lbl_8036B224(r0)
    stw r0, 0x18(r1)
    lfd f2, lbl_8036B270(r0)
    fadds f1, f30, f3
    lfd f0, 0x18(r1)
    lfs f4, lbl_8036B238(r0)
    fsubs f5, f0, f2
    lfs f2, lbl_8036B23C(r0)
    fadds f0, f27, f4
    fsubs f4, f5, f4
    fsubs f22, f4, f2
    fadds f23, f0, f22
    fmr f4, f22
    fmr f2, f23
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036B244(r0)
    lfs f0, lbl_8036B238(r0)
    fsubs f24, f29, f1
    lfs f3, lbl_8036B220(r0)
    fadds f2, f27, f0
    fmr f4, f3
    fmr f1, f24
    bl fn_80007838
    lfs f3, lbl_8036B224(r0)
    fmr f2, f23
    fmr f4, f22
    fadds f1, f24, f3
    bl fn_80007818
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B230(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    cmpwi r29, 0x1
    bne Lb8100
    lfs f1, lbl_8036B228(r0)
    addi r3, r31, 0x94
    li r4, -0x1
    bl fn_80010B78
    lfs f0, lbl_8036B248(r0)
    extrwi r0, r3, 15, 16
    lis r3, lbl_8027C5A8@ha
    lfs f1, lbl_8036B228(r0)
    fadds f0, f0, f27
    addi r4, r3, lbl_8027C5A8@l
    subfic r0, r0, 0x130
    lfs f2, lbl_8036B220(r0)
    addi r8, r4, 0x1c
    addi r9, r31, 0x94
    fctiwz f0, f0
    extsh r3, r0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    b Lb81b0
    Lb8100:
    lfs f1, lbl_8036B228(r0)
    addi r3, r31, 0x94
    li r4, -0x1
    bl fn_80010B78
    lfs f0, lbl_8036B24C(r0)
    extrwi r0, r3, 15, 16
    lis r3, lbl_8027C5A8@ha
    lfs f1, lbl_8036B228(r0)
    fadds f0, f0, f27
    addi r4, r3, lbl_8027C5A8@l
    subfic r30, r0, 0x130
    lfs f2, lbl_8036B220(r0)
    addi r8, r4, 0x1c
    addi r9, r31, 0x94
    fctiwz f0, f0
    extsh r3, r30
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x18(r1)
    lwz r4, 0x1c(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    lfs f1, lbl_8036B228(r0)
    addi r3, r31, 0x114
    li r4, -0x1
    bl fn_80010B78
    lfs f0, lbl_8036B250(r0)
    lis r3, lbl_8027C5A8@ha
    addi r4, r3, lbl_8027C5A8@l
    lfs f1, lbl_8036B228(r0)
    fadds f0, f0, f27
    lfs f2, lbl_8036B220(r0)
    extsh r3, r30
    addi r8, r4, 0x1c
    addi r9, r31, 0x114
    li r5, 0x1
    fctiwz f0, f0
    li r6, 0x1
    li r7, 0x0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    Lb81b0:
    bl fn_8000A258
    lfs f1, lbl_8036B22C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    b Lb82c8
    Lb81c4:
    bl fn_8000A258
    lfs f1, lbl_8036B220(r0)
    lfs f3, lbl_8036B224(r0)
    fmr f2, f1
    lfs f4, lbl_8036B228(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    lwz r3, 0x8(r31)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036B220(r0)
    lfs f1, lbl_8036B254(r0)
    fmr f4, f3
    lfs f2, lbl_8036B21C(r0)
    bl fn_80007838
    lfs f1, lbl_8036B258(r0)
    lfs f2, lbl_8036B25C(r0)
    lfs f3, lbl_8036B260(r0)
    lfs f4, lbl_8036B264(r0)
    bl fn_80007818
    li r3, 0xff
    bl fn_80007698
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B230(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036B228(r0)
    addi r3, r31, 0x94
    li r4, -0x1
    bl fn_80010B78
    lfs f0, lbl_8036B268(r0)
    extrwi r0, r3, 15, 16
    lis r3, lbl_8027C5A8@ha
    lfs f1, lbl_8036B228(r0)
    fctiwz f0, f0
    addi r4, r3, lbl_8027C5A8@l
    subfic r0, r0, 0x130
    lfs f2, lbl_8036B220(r0)
    addi r8, r4, 0x1c
    addi r9, r31, 0x94
    stfd f0, 0x18(r1)
    extsh r3, r0
    li r5, 0x2
    li r6, 0x0
    lwz r4, 0x1c(r1)
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036B228(r0)
    bl fn_80009C0C
    bl fn_8000A248
    Lb82c8:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    psq_l f28, 0x98(r1), 0, 0
    lfd f28, 0x90(r1)
    psq_l f27, 0x88(r1), 0, 0
    lfd f27, 0x80(r1)
    psq_l f26, 0x78(r1), 0, 0
    lfd f26, 0x70(r1)
    psq_l f25, 0x68(r1), 0, 0
    lfd f25, 0x60(r1)
    psq_l f24, 0x58(r1), 0, 0
    lfd f24, 0x50(r1)
    psq_l f23, 0x48(r1), 0, 0
    lfd f23, 0x40(r1)
    psq_l f22, 0x38(r1), 0, 0
    lfd f22, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0xd4(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801B8334(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_8027C5A8@ha
    addi r3, r3, lbl_8027C5A8@l
    lwz r31, 0x30(r30)
    addi r3, r3, 0xa
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq Lb8384
    lis r4, lbl_8027C5A8@ha
    addi r3, r31, 0x8
    addi r4, r4, lbl_8027C5A8@l
    addi r4, r4, 0xa
    bl fn_8006EEFC
    mr r3, r30
    bl fn_8000C188
    Lb8384:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B839C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr. r31, r3
    beq Lb84ac
    lwz r28, 0x30(r31)
    li r0, 0x0
    lis r3, lbl_8027C5A8@ha
    stw r0, 0x0(r28)
    addi r3, r3, lbl_8027C5A8@l
    addi r3, r3, 0xa
    stw r0, 0x4(r28)
    bl fn_8005C8B4
    lwz r3, 0x90(r28)
    cmplwi r3, 0x0
    beq Lb83e8
    li r4, 0x64
    bl fn_801475FC
    Lb83e8:
    li r0, 0x1
    addi r3, r28, 0x94
    stw r0, 0x194(r28)
    addi r4, r28, 0x10
    bl strcpy
    addi r27, r28, 0x10
    li r26, 0x0
    li r29, 0x0
    li r30, 0x2
    b Lb844c
    Lb8410:
    extsb r0, r3
    cmpwi r0, 0xa
    bne Lb8444
    mr r5, r26
    addi r3, r28, 0x94
    addi r4, r28, 0x10
    bl memcpy
    addi r0, r26, 0x94
    addi r3, r28, 0x114
    stbx r29, r28, r0
    addi r4, r27, 0x1
    bl strcpy
    stw r30, 0x194(r28)
    Lb8444:
    addi r27, r27, 0x1
    addi r26, r26, 0x1
    Lb844c:
    lbz r3, 0x0(r27)
    extsb. r0, r3
    bne Lb8410
    lfs f1, lbl_8036B228(r0)
    addi r3, r28, 0x94
    li r4, -0x1
    bl fn_80010B78
    lwz r0, 0x194(r28)
    mr r30, r3
    cmpwi r0, 0x2
    bne Lb848c
    lfs f1, lbl_8036B228(r0)
    addi r3, r28, 0x114
    li r4, -0x1
    bl fn_80010B78
    b Lb8490
    Lb848c:
    li r3, 0x0
    Lb8490:
    cmpw r30, r3
    ble Lb84a0
    stw r30, 0xc(r28)
    b Lb84a4
    Lb84a0:
    stw r3, 0xc(r28)
    Lb84a4:
    mr r3, r31
    bl fn_8000C188
    Lb84ac:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B84C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C5C8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_8027C5C8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r29, lbl_80367214(r0)
    b Lb8528
    Lb84e8:
    lwz r3, 0x4(r29)
    bl fn_800A8A88
    bl fn_8000E0E4
    mr r30, r3
    lwz r3, 0x0(r29)
    bl fn_800A8A88
    bl fn_8000E0E4
    lbz r7, 0x9(r29)
    mr r4, r3
    lbz r6, 0x8(r29)
    mr r5, r30
    addi r3, r31, 0x8
    extsb r7, r7
    crxor 6, 6, 6
    bl fn_800056CC
    addi r29, r29, 0xc
    Lb8528:
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne Lb84e8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B8550(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802CA518@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addis r28, r4, 0x2
    lwz r31, lbl_80367214(r0)
    b Lb8644
    Lb8584:
    lbz r0, 0x8(r31)
    cmplwi r0, 0x2
    bne Lb8640
    lwz r4, 0x188(r30)
    lwz r0, 0x4(r31)
    cmplw r4, r0
    bne Lb8640
    bl fn_80016B7C
    cmplwi r30, 0x0
    mr r29, r3
    beq Lb85b8
    cmplwi r29, 0x0
    bne Lb85c0
    Lb85b8:
    li r0, 0x0
    b Lb8630
    Lb85c0:
    mr r3, r30
    mr r4, r29
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq Lb85e0
    li r0, 0x0
    b Lb8630
    Lb85e0:
    li r0, 0x0
    lis r3, lbl_802CA518@ha
    stb r0, 0x4eea(r28)
    addi r3, r3, lbl_802CA518@l
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    lbz r6, 0x19e(r29)
    lbz r7, 0x19f(r29)
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    bne Lb8614
    li r0, 0x0
    b Lb8630
    Lb8614:
    lwz r3, 0x190(r30)
    lwz r0, 0x190(r29)
    cmplw r3, r0
    beq Lb862c
    li r0, 0x0
    b Lb8630
    Lb862c:
    li r0, 0x1
    Lb8630:
    clrlwi. r0, r0, 24
    beq Lb8640
    li r3, 0x1
    b Lb8654
    Lb8640:
    addi r31, r31, 0xc
    Lb8644:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne Lb8584
    li r3, 0x0
    Lb8654:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B8674(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802CA518@l
    stmw r26, 0x8(r1)
    mr r28, r3
    addis r31, r4, 0x2
    li r30, 0x0
    lwz r29, lbl_80367214(r0)
    b Lb8774
    Lb86a0:
    lbz r0, 0x8(r29)
    cmplwi r0, 0x1
    bne Lb8770
    lwz r4, 0x188(r28)
    cmplw r4, r3
    beq Lb86c4
    lwz r0, 0x4(r29)
    cmplw r4, r0
    bne Lb8770
    Lb86c4:
    lwz r3, 0x4(r29)
    bl fn_80016B7C
    mr r26, r3
    lwz r3, 0x0(r29)
    bl fn_80016B7C
    mr. r27, r3
    beq Lb86e8
    cmplwi r26, 0x0
    bne Lb86f0
    Lb86e8:
    li r0, 0x0
    b Lb875c
    Lb86f0:
    mr r4, r26
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq Lb870c
    li r0, 0x0
    b Lb875c
    Lb870c:
    li r0, 0x0
    lis r3, lbl_802CA518@ha
    stb r0, 0x4eea(r31)
    addi r3, r3, lbl_802CA518@l
    lbz r4, 0x19e(r27)
    lbz r5, 0x19f(r27)
    lbz r6, 0x19e(r26)
    lbz r7, 0x19f(r26)
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    bne Lb8740
    li r0, 0x0
    b Lb875c
    Lb8740:
    lwz r3, 0x190(r27)
    lwz r0, 0x190(r26)
    cmplw r3, r0
    beq Lb8758
    li r0, 0x0
    b Lb875c
    Lb8758:
    li r0, 0x1
    Lb875c:
    clrlwi. r0, r0, 24
    beq Lb8770
    lbz r0, 0x9(r29)
    extsb r0, r0
    add r30, r30, r0
    Lb8770:
    addi r29, r29, 0xc
    Lb8774:
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    bne Lb86a0
    extsb r3, r30
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
