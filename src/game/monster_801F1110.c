/* game/monster_801F1110.s whole-unit conversion (FIED-22 wave-31 lane Q108).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 17 fns / 792
   instructions / 48 local labels, .text 3,168B 0x801F1110-0x801F1D70
   + the 4B .ctors entry (fn_801F18D4) emitted through the
   __declspec(section ".ctors") TInitFunc idiom (row-88/monster_801620BC/
   monster_80182574/monster_801E9D68 precedent). The unit is dance-bearing
   (fn_801F11A4 carries 8 int-to-double blocks + fn_801F16EC carries 2:
   10 xoris 0x8000 + 10 lis 0x4330 stack-packs + 10 lfd
   bias reads (lbl_8036B7E0, the contended 2^52+0x80000000 dance word, row
   1562 - read named-external, not carved) + 12 dance fsubs + 1 arithmetic
   fsubs (fn_801F11A4 0x801F1358) + 3 fctiwz + 3 stfd stack-packs + 3 lwz
   restores) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain (gutil_80068550 row
   2375 / monster_80135084 row 2376 newest): dance sites transcribe
   verbatim. The bias reads spell named-external double scalars from the
   tree-owned sdata2 words (data_8036B7A0.c, strtold.c row 2287 recipe), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no
   home grant. The 37 sda21 sites go named-external scalars typed
   from symbols.txt: 10 lfd doubles lbl_8036B7E0 + 26 lfs
   floats lbl_8036B7B8/C8/E8/F0/F4/F8/FC (lbl_8036B800 is data:float read
   via lfs - the size-0x8 word dual-represents -2.0f/-2.0) + 1 lwz int
   lbl_803683D8 (sbss, needs no definition, row 2176 rule). The 19
   far-global lbl_ lis@ha/addi@l labels (lbl_8027F26C..lbl_803392B8) keep
   their relocs verbatim on array externs (rows 2185/2198). The
   fn-address lis@ha/addi@l pair (fn_801F196C, in-unit) reads an extern
   void decl (extern decl + asm def same TU, monster_8009A67C.c precedent).
   The 67 bl sites over 27 distinct targets (26 fn_ + strcpy) go
   extern void decls. The 18 mtctr/bctrl vcall sites (fn_801F1110 x1,
   fn_801F11A4 x12, fn_801F16EC x5) transcribe verbatim
   (gutil_800661A8.c precedent); no bdnz counted loops, no bctr,
   no jumptables. The 6 psq_st/psq_l save/restore sites (3 pairs:
   f31 x2, f30 x1) keep numeric quantizers, the 2 crclr cr1eq sites spell
   crxor 6, 6, 6 (byte-verified 4C C6 31 82; btlanm_8004FE98.c precedent),
   the clrlwi. record form and the 2 lbzx indexed reads transcribe
   verbatim, and the 0x48 00 00 04 b-to-next filler census is 0
   (row-2338 peephole wall not hit: no -opt level=0 needed). All 48
   .L_ labels are defined in-unit and
   spell L + last-5-hex (collision-free: the label addresses are injective
   in their last five hex digits).
*/

extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_8000D354(...);
extern void fn_8000D864(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8006F9F4(...);
extern void fn_800A8504(...);
extern void fn_800D6374(...);
extern void fn_8015A2D8(...);
extern void fn_8018D900(...);
extern void fn_801F196C(...);
extern void fn_8022C260(...);
extern void strcpy(...);

extern unsigned char lbl_8027F26C[];
extern unsigned char lbl_8027F710[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_802861E4[];
extern unsigned char lbl_802862E4[];
extern unsigned char lbl_802863BC[];
extern unsigned char lbl_80286610[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_802866E4[];
extern unsigned char lbl_8029A710[];
extern unsigned char lbl_8029A734[];
extern unsigned char lbl_8029A758[];
extern unsigned char lbl_8029A7F4[];
extern unsigned char lbl_8029A874[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80339270[];
extern unsigned char lbl_803392B8[];
extern int lbl_803683D8;
extern float lbl_8036B7B8;
extern float lbl_8036B7C8;
extern double lbl_8036B7E0;
extern float lbl_8036B7E8;
extern float lbl_8036B7EC;
extern float lbl_8036B7F0;
extern float lbl_8036B7F4;
extern float lbl_8036B7F8;
extern float lbl_8036B7FC;
extern float lbl_8036B800;

asm void fn_801F1110(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8006F9F4
    li r30, 0x0
    b LF1174
    LF1140:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000B908
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lha r0, 0x32(r31)
    addi r30, r30, 0x1
    subf r0, r3, r0
    sth r0, 0x32(r31)
    LF1174:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt LF1140
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F11A4(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    mr r30, r3
    mr r31, r4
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
    stw r4, 0x4c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x48(r1)
    lfd f1, lbl_8036B7E0(r0)
    lfd f0, 0x48(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x50(r1)
    lfd f1, lbl_8036B7E0(r0)
    fmr f2, f31
    stw r3, 0x54(r1)
    fmr f3, f30
    lfs f4, lbl_8036B7C8(r0)
    lfd f0, 0x50(r1)
    fsubs f1, f0, f1
    bl fn_80009D74
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r29, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r29
    li r3, 0x0
    li r4, 0x8
    li r7, 0xb3
    li r8, 0x10
    bl fn_8015A2D8
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x5c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x58(r1)
    lfd f2, lbl_8036B7E0(r0)
    lfd f0, 0x58(r1)
    lfs f1, lbl_8036B7E8(r0)
    fsubs f2, f0, f2
    lfs f0, lbl_8036B7EC(r0)
    lwz r12, 0x4c(r12)
    fsubs f1, f2, f1
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x13
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036B7E0(r0)
    stw r0, 0x64(r1)
    li r3, 0x1
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    fmr f1, f30
    lfs f3, lbl_8036B7E8(r0)
    fmr f2, f31
    lfs f4, lbl_8036B7F0(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B7F4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x4
    bl fn_80007898
    fmr f1, f30
    lfs f3, lbl_8036B7F8(r0)
    fmr f2, f31
    lfs f4, lbl_8036B7B8(r0)
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_8036B7F0(r0)
    fmr f1, f30
    lfs f2, lbl_8036B7C8(r0)
    fadds f0, f31, f0
    lfs f3, lbl_8036B7F8(r0)
    lfs f4, lbl_8036B7B8(r0)
    fadds f2, f2, f0
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_8036B7C8(r0)
    fmr f1, f30
    lfs f3, lbl_8036B7B8(r0)
    fsubs f2, f31, f0
    lfs f4, lbl_8036B7FC(r0)
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_8036B7E8(r0)
    fmr f2, f31
    lfs f1, lbl_8036B7C8(r0)
    fadds f0, f30, f0
    lfs f3, lbl_8036B7B8(r0)
    lfs f4, lbl_8036B7F0(r0)
    fadds f1, f1, f0
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    lfs f1, lbl_8036B800(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    li r4, -0x1
    bl fn_80010B78
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x6c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x68(r1)
    lfd f1, lbl_8036B7E0(r0)
    lfd f0, 0x68(r1)
    lwz r12, 0x50(r12)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x74(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x70(r1)
    lfd f2, lbl_8036B7E0(r0)
    lfd f1, 0x70(r1)
    lfs f0, lbl_8036B7EC(r0)
    fsubs f1, f1, f2
    lwz r12, 0x8(r12)
    fsubs f1, f1, f30
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    fctiwz f0, f30
    mr r6, r3
    li r4, 0x18
    li r5, 0x1
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x3a(r3)
    lis r3, lbl_8029A734@ha
    addi r3, r3, lbl_8029A734@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000E0E4
    mr r4, r3
    li r3, 0x0
    bl fn_8000D864
    lis r3, lbl_8027F26C@ha
    addi r3, r3, lbl_8027F26C@l
    addi r3, r3, 0x42d
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r1, 0x8
    bl strcpy
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    extsh r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_80010B78
    subf r5, r3, r31
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x80(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_8036B7E0(r0)
    stw r0, 0x84(r1)
    lwz r12, 0x4c(r12)
    lfd f0, 0x80(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x14
    fctiwz f0, f30
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f2, lbl_8036B7E0(r0)
    addi r6, r1, 0x8
    stw r3, 0x8c(r1)
    li r5, 0x7
    lfd f1, 0x88(r1)
    stfd f0, 0x90(r1)
    fsubs f0, f1, f2
    lwz r3, 0x94(r1)
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r4, 0x9c(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r0, 0xd4(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_801F1644(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, lbl_803683D8(r0)
    lwz r3, 0x18c(r4)
    mr r4, r31
    bl fn_800A8504
    clrlwi. r0, r3, 24
    bne LF1680
    li r3, 0x3
    b LF1688
    LF1680:
    stb r31, 0x4(r30)
    li r3, 0x0
    LF1688:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F16A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x4(r3)
    lis r3, lbl_8029A710@ha
    addi r3, r3, lbl_8029A710@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F16D4(...) {
    nofralloc
    lis r3, lbl_802EF4C8@ha
    lbz r0, 0x3a(r5)
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5
    stb r0, 0x14(r4)
    blr
}

asm void fn_801F16EC(...) {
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
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    li r4, -0x1
    bl fn_80010B78
    lha r4, 0x30(r30)
    srawi r5, r3, 1
    lis r0, 0x4330
    lwz r3, 0x3c(r29)
    subf r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_8036B7E0(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036B7C8(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r31
    mr r3, r28
    lwz r12, 0x0(r28)
    srawi r5, r0, 1
    lha r0, 0x32(r30)
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    extsh r31, r0
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_8036B7E0(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036B7C8(r0)
    bl fn_80009C0C
    bl fn_8000A248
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

asm void fn_801F1848(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x38(r4)
    cmplwi r0, 0x0
    beq LF1878
    li r3, 0x7
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    LF1878:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1888(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq LF18c0
    bl fn_800D6374
    li r3, 0x0
    addi r0, r31, 0x4
    stw r3, 0x0(r31)
    stw r3, 0x4(r31)
    stw r0, 0xc(r31)
    LF18c0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F18D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80339270@ha
    lis r4, fn_801F196C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80339270@l
    li r5, 0x0
    addi r4, r4, fn_801F196C@l
    li r6, 0x8
    li r7, 0x9
    bl fn_8022C260
    lis r4, lbl_802845E8@ha
    lis r3, lbl_803392B8@ha
    addi r0, r4, lbl_802845E8@l
    lis r4, lbl_80286664@ha
    addi r7, r3, lbl_803392B8@l
    lis r3, lbl_802863BC@ha
    stw r0, 0x4(r7)
    addi r0, r4, lbl_80286664@l
    lis r5, lbl_802866E4@ha
    lis r4, lbl_802861E4@ha
    stw r0, 0x4(r7)
    addi r0, r3, lbl_802863BC@l
    lis r6, lbl_8029A758@ha
    lis r3, lbl_8029A7F4@ha
    stw r0, 0x4(r7)
    addi r0, r5, lbl_802866E4@l
    addi r5, r6, lbl_8029A758@l
    addi r4, r4, lbl_802861E4@l
    stw r0, 0x4(r7)
    addi r0, r3, lbl_8029A7F4@l
    stw r4, 0x4(r7)
    stw r5, 0x0(r7)
    stw r0, 0x4(r7)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F196C(...) {
    nofralloc
    lis r5, lbl_8028459C@ha
    lis r4, lbl_80286610@ha
    addi r0, r5, lbl_8028459C@l
    lis r5, lbl_802862E4@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_80286610@l
    lis r4, lbl_8029A874@ha
    addi r5, r5, lbl_802862E4@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_8029A874@l
    stw r5, 0x0(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_801F19A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1a04
    bge LF19e4
    cmpwi r0, 0x0
    beq LF19f4
    bge LF19fc
    b LF1a0c
    LF19e4:
    cmpwi r0, 0x4
    bge LF1a0c
    li r0, 0x3
    b LF1a10
    LF19f4:
    li r0, 0x0
    b LF1a10
    LF19fc:
    li r0, 0x1
    b LF1a10
    LF1a04:
    li r0, 0x2
    b LF1a10
    LF1a0c:
    li r0, 0x0
    LF1a10:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x18(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1A2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1a90
    bge LF1a70
    cmpwi r0, 0x0
    beq LF1a80
    bge LF1a88
    b LF1a98
    LF1a70:
    cmpwi r0, 0x4
    bge LF1a98
    li r0, 0x3
    b LF1a9c
    LF1a80:
    li r0, 0x0
    b LF1a9c
    LF1a88:
    li r0, 0x1
    b LF1a9c
    LF1a90:
    li r0, 0x2
    b LF1a9c
    LF1a98:
    li r0, 0x0
    LF1a9c:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x14(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1AB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1b1c
    bge LF1afc
    cmpwi r0, 0x0
    beq LF1b0c
    bge LF1b14
    b LF1b24
    LF1afc:
    cmpwi r0, 0x4
    bge LF1b24
    li r0, 0x3
    b LF1b28
    LF1b0c:
    li r0, 0x0
    b LF1b28
    LF1b14:
    li r0, 0x1
    b LF1b28
    LF1b1c:
    li r0, 0x2
    b LF1b28
    LF1b24:
    li r0, 0x0
    LF1b28:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x10(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1B44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1ba8
    bge LF1b88
    cmpwi r0, 0x0
    beq LF1b98
    bge LF1ba0
    b LF1bb0
    LF1b88:
    cmpwi r0, 0x4
    bge LF1bb0
    li r0, 0x3
    b LF1bb4
    LF1b98:
    li r0, 0x0
    b LF1bb4
    LF1ba0:
    li r0, 0x1
    b LF1bb4
    LF1ba8:
    li r0, 0x2
    b LF1bb4
    LF1bb0:
    li r0, 0x0
    LF1bb4:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0xc(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1BD0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1c34
    bge LF1c14
    cmpwi r0, 0x0
    beq LF1c24
    bge LF1c2c
    b LF1c3c
    LF1c14:
    cmpwi r0, 0x4
    bge LF1c3c
    li r0, 0x3
    b LF1c40
    LF1c24:
    li r0, 0x0
    b LF1c40
    LF1c2c:
    li r0, 0x1
    b LF1c40
    LF1c34:
    li r0, 0x2
    b LF1c40
    LF1c3c:
    li r0, 0x0
    LF1c40:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x8(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1C5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1cc0
    bge LF1ca0
    cmpwi r0, 0x0
    beq LF1cb0
    bge LF1cb8
    b LF1cc8
    LF1ca0:
    cmpwi r0, 0x4
    bge LF1cc8
    li r0, 0x3
    b LF1ccc
    LF1cb0:
    li r0, 0x0
    b LF1ccc
    LF1cb8:
    li r0, 0x1
    b LF1ccc
    LF1cc0:
    li r0, 0x2
    b LF1ccc
    LF1cc8:
    li r0, 0x0
    LF1ccc:
    extsb r0, r0
    add r3, r3, r0
    lbz r3, 0x4(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F1CE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027F710@ha
    addi r3, r3, lbl_8027F710@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x15
    bl fn_8000D354
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq LF1d4c
    bge LF1d2c
    cmpwi r0, 0x0
    beq LF1d3c
    bge LF1d44
    b LF1d54
    LF1d2c:
    cmpwi r0, 0x4
    bge LF1d54
    li r0, 0x3
    b LF1d58
    LF1d3c:
    li r0, 0x0
    b LF1d58
    LF1d44:
    li r0, 0x1
    b LF1d58
    LF1d4c:
    li r0, 0x2
    b LF1d58
    LF1d54:
    li r0, 0x0
    LF1d58:
    extsb r0, r0
    lbzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_fn_801F18D4 = (TInitFunc)fn_801F18D4;
