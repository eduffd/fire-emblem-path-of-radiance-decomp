/* game/item_80024734.s whole-unit conversion (FIED-22 wave-32 lane Q113).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 9 fns / 835
   instructions / 39 local labels, .text 3,340B 0x80024734-0x80025440.
   The unit is dance-bearing (fn_80024768 x2 + fn_80024DE4 x2 +
   fn_80025068 x6 + fn_800251EC x4 fsubs: 13 xoris 0x8000 + 8 lis 0x4330
   stack-packs + 8 lfd bias reads lbl_80368DB0 - the 2^52+0x80000000 dance
   word, tree-owned u8[8] in data_80368DB0.c, read named-external - + 4 lfs
   bias reads lbl_80368DA8/DAC + 14 dance fsubs) but every dance site is a
   register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain: dance sites transcribe verbatim. The bias reads spell
   named-external scalars from the tree-owned sdata2 words (strtold.c row
   2287 recipe), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 29 sda21 sites go named-external scalars
   typed from symbols.txt: 8 lfd doubles lbl_80368DB0 + 4 lfs floats
   lbl_80368DA8/DAC + 14 lwz ints (lbl_80367110, lbl_80367240 x4,
   lbl_80368D90-D9C/DA0/DA4/DC4, lbl_8036C410/C414 - sbss/sbss2, need no
   definition, row 2176 rule) + 3 stb chars lbl_80367238/239/23A (store-
   only, width-typed; symbols.txt byte vocabulary, Q59/Q75 fix). The 3
   far-global lbl_ labels (lbl_80268D90 rodata, lbl_80284548 data,
   lbl_80330D68 bss) keep their 13 lis@ha/addi@l pairs verbatim on array
   externs (rows 2185/2198). The 56 bl sites over 22 distinct fn_ targets
   go extern void decls. The 33 mtctr/bctrl vcall sites (fn_80024768 x13,
   fn_80024B6C x8, fn_80024DE4 x4, fn_80025338 x3, fn_80025068 x2,
   fn_80024734/80024D74/800251EC x1) all drive register-held vtable
   targets and transcribe free (row 2236 precedent); no bctr/bdnz counted
   loops, no jumptables. The 8 psq_st/psq_l save/restore sites (4 pairs:
   f31 x2, f30 x2) keep numeric quantizers (row 2175); 0 crclr/crset
   sites; the 0x48 00 00 04 b-to-next filler census is 0 (row-2338
   peephole wall not hit: no -opt level=0 needed). All 39 .L_ labels are
   defined in-unit, same-fn only, and spell L + last-5-hex (injective
   across the 0x80024734-0x80025440 range).
*/

extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009BF4(...);
extern void fn_80009C00(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_8000C188(...);
extern void fn_801475FC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_8016758C(...);

extern unsigned char lbl_80268D90[];
extern unsigned char lbl_80284548[];
extern unsigned char lbl_80330D68[];

extern int lbl_80367110;
extern char lbl_80367238;
extern char lbl_80367239;
extern char lbl_8036723A;
extern int lbl_80367240;
extern int lbl_80368D90;
extern int lbl_80368D94;
extern int lbl_80368D98;
extern int lbl_80368D9C;
extern int lbl_80368DA0;
extern int lbl_80368DA4;
extern float lbl_80368DA8;
extern float lbl_80368DAC;
extern double lbl_80368DB0;
extern int lbl_80368DC4;
extern int lbl_8036C410;
extern int lbl_8036C414;

asm void fn_80024734(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80024768(...) {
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
    lwz r0, lbl_80367110(r0)
    mr r30, r3
    lwz r31, 0x3c(r3)
    li r3, 0x0
    rlwinm. r0, r0, 0, 24, 24
    bne L2486C
    lbz r0, 0x62(r30)
    extsb. r0, r0
    bge L247D0
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L24B40
    L247D0:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r3, 0x3c(r30)
    mr r4, r30
    lwz r12, 0x4(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lbz r0, 0x2b(r30)
    cmplwi r0, 0x7b
    beq L24844
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x3a(r3)
    stb r0, lbl_80367238(r0)
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x3b(r3)
    stb r0, lbl_80367239(r0)
    L24844:
    lwz r3, 0x3c(r30)
    mr r4, r30
    lwz r12, 0x4(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lbz r0, 0x2b(r30)
    cmplwi r0, 0x7b
    beq L2486C
    stb r3, lbl_8036723A(r0)
    L2486C:
    rlwinm. r0, r3, 0, 29, 29
    clrlwi r29, r3, 24
    beq L248B0
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x78(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L248B0
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x78(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_801475FC
    L248B0:
    rlwinm. r0, r29, 0, 28, 28
    beq L248CC
    lis r3, lbl_80268D90@ha
    li r4, 0x64
    addi r3, r3, lbl_80268D90@l
    addi r3, r3, 0x43
    bl fn_801475FC
    L248CC:
    rlwinm. r0, r29, 0, 27, 27
    beq L248E8
    lis r3, lbl_80268D90@ha
    li r4, 0x64
    addi r3, r3, lbl_80268D90@l
    addi r3, r3, 0x53
    bl fn_801475FC
    L248E8:
    clrlwi. r0, r29, 31
    beq L24964
    mr r3, r30
    bl fn_8000C188
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r30
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L24B40
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_801475FC
    b L24B40
    L24964:
    rlwinm. r0, r29, 0, 30, 30
    beq L249FC
    mr r3, r31
    mr r29, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L249A8
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_801475FC
    L249A8:
    lis r3, lbl_80284548@ha
    addi r30, r3, lbl_80284548@l
    b L249E4
    L249B4:
    mr r3, r29
    bl fn_8000C188
    lbz r3, 0x2c(r29)
    rlwinm. r0, r3, 0, 30, 30
    beq L249E0
    rlwinm r0, r3, 0, 31, 29
    stb r0, 0x2c(r29)
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L249E0:
    lwz r29, 0x18(r29)
    L249E4:
    cmplwi r29, 0x0
    beq L24B40
    lwz r0, 0x0(r29)
    cmplw r0, r30
    beq L249B4
    b L24B40
    L249FC:
    rlwinm. r0, r29, 0, 26, 26
    beq L24B2C
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r5, 0x30(r30)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r30)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r30, r0
    lfd f1, lbl_80368DB0(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000B908
    lha r5, 0x32(r30)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r30)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r30, r0
    lfd f1, lbl_80368DB0(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl fn_8000B908
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r5, r3
    beq L24AC8
    fmr f1, f31
    lis r3, lbl_80330D68@ha
    fmr f2, f30
    addi r3, r3, lbl_80330D68@l
    mr r4, r30
    bl fn_8016758C
    b L24B10
    L24AC8:
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r4, r3
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    fmr f1, f31
    lis r4, lbl_80330D68@ha
    fmr f2, f30
    mr r5, r3
    addi r3, r4, lbl_80330D68@l
    mr r4, r30
    bl fn_8016746C
    L24B10:
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L24B40
    L24B2C:
    rlwinm. r0, r29, 0, 25, 25
    beq L24B40
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L24B40:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80024B6C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r3, lbl_80367240(r0)
    lbz r0, 0x62(r4)
    lwz r5, 0x4(r3)
    extsb r0, r0
    lwz r4, 0x8(r3)
    add r3, r31, r0
    xor r0, r4, r5
    lbz r3, 0x40(r3)
    and r30, r5, r0
    bl fn_8000B908
    rlwinm. r0, r30, 0, 23, 23
    mr r29, r3
    beq L24BF0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L24BF0
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L24CFC
    L24BF0:
    rlwinm. r0, r30, 0, 22, 22
    beq L24C18
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L24CFC
    L24C18:
    rlwinm. r0, r30, 0, 21, 21
    beq L24C40
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L24CFC
    L24C40:
    rlwinm. r0, r30, 0, 20, 20
    beq L24C68
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L24CFC
    L24C68:
    rlwinm. r0, r30, 0, 27, 27
    beq L24CB8
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r30, r3
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    or r0, r3, r30
    clrlwi r3, r0, 24
    b L24CFC
    L24CB8:
    rlwinm. r0, r30, 0, 19, 19
    beq L24CE0
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L24CFC
    L24CE0:
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L24CFC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80024D18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0xc00
    stw r0, 0x14(r1)
    addi r0, r3, 0xc
    lwz r5, lbl_80367240(r0)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r6
    and r3, r6, r3
    and. r0, r3, r0
    beq L24D64
    li r0, 0x0
    lis r3, lbl_80268D90@ha
    stb r0, 0x62(r4)
    addi r3, r3, lbl_80268D90@l
    addi r3, r3, 0x71
    li r4, 0x64
    bl fn_801475FC
    L24D64:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80024D74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x300
    stw r0, 0x14(r1)
    addi r0, r3, 0x3
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, lbl_80367240(r0)
    lwz r3, 0x4(r5)
    and. r0, r3, r0
    beq L24DD0
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    L24DD0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80024DE4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r6, lbl_80367240(r0)
    mr r31, r4
    lis r3, 0x800
    lbz r4, 0x62(r4)
    lwz r5, 0xc(r6)
    addi r0, r3, 0x8
    lwz r7, 0x4(r6)
    lwz r3, 0x8(r6)
    and. r0, r5, r0
    xor r0, r3, r7
    stb r4, 0x63(r31)
    and r6, r7, r0
    beq L24E60
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bne L24E54
    cmplw r6, r5
    bne L25044
    lbz r0, 0x60(r31)
    stb r0, 0x62(r31)
    L24E54:
    lbz r3, 0x62(r31)
    subi r0, r3, 0x1
    stb r0, 0x62(r31)
    L24E60:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r5, r0
    beq L24EA8
    lbz r0, 0x60(r31)
    lbz r4, 0x62(r31)
    extsb r3, r0
    extsb r4, r4
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L24E9C
    cmplw r6, r5
    bne L25044
    li r0, -0x1
    stb r0, 0x62(r31)
    L24E9C:
    lbz r3, 0x62(r31)
    addi r0, r3, 0x1
    stb r0, 0x62(r31)
    L24EA8:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L25044
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L25030
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r31, r0
    lfd f1, lbl_80368DB0(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000B908
    lha r5, 0x32(r31)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r31, r0
    lfd f1, lbl_80368DB0(r0)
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
    beq L24FEC
    fmr f1, f31
    lis r3, lbl_80330D68@ha
    fmr f2, f30
    addi r3, r3, lbl_80330D68@l
    bl fn_80167190
    b L25030
    L24FEC:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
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
    L25030:
    lis r3, lbl_80268D90@ha
    li r4, 0x64
    addi r3, r3, lbl_80268D90@l
    addi r3, r3, 0x71
    bl fn_801475FC
    L25044:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80025068(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r4, 0x3a(r31)
    lha r3, 0x32(r3)
    extsh. r0, r4
    bge L250A8
    sth r3, 0x3a(r31)
    b L250BC
    L250A8:
    add r3, r4, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L250BC:
    bl fn_8000A258
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    lfs f4, lbl_80368DA8(r0)
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368DB0(r0)
    fsubs f3, f1, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    lha r3, 0x3a(r31)
    stw r5, 0x2c(r1)
    lha r0, 0x34(r31)
    xoris r3, r3, 0x8000
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80368DB0(r0)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f3
    lfs f1, lbl_80368DAC(r0)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_800077D8
    bl fn_800075D8
    lwz r9, lbl_80368DA4(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80368DA0(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_8036C414(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_8036C410(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_80007884
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800251EC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    bl fn_8000A258
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    fmr f3, f1
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368DB0(r0)
    stw r4, 0x1c(r1)
    lfs f4, lbl_80368DA8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L25288
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L25288
    li r3, 0x1
    L25288:
    clrlwi. r0, r3, 24
    bne L25298
    li r3, 0x50
    bl fn_80009B8C
    L25298:
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lha r4, 0x34(r31)
    lis r3, 0x4330
    lha r0, 0x36(r31)
    xoris r4, r4, 0x8000
    lfs f1, lbl_80368DAC(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    lfd f4, lbl_80368DB0(r0)
    fmr f2, f1
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_800075D8
    lwz r9, lbl_80368D9C(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_80368D98(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_80368D94(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_80368D90(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80025338(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    mr r29, r3
    mr r4, r29
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    bl fn_80009C00
    fmr f31, f1
    li r30, 0x0
    b L253DC
    L25380:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000B908
    lbz r0, 0x62(r29)
    mr r31, r3
    extsb r3, r0
    addi r0, r3, 0x40
    lbzx r3, r29, r0
    bl fn_8000B908
    subf r0, r31, r3
    mr r4, r29
    cntlzw r0, r0
    mr r5, r31
    srwi r0, r0, 5
    stb r0, 0x38(r31)
    lwz r3, 0x34(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    fmr f1, f31
    bl fn_80009BF4
    addi r30, r30, 0x1
    L253DC:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L25380
    lbz r0, 0x61(r29)
    cmplwi r0, 0x0
    bne L2541C
    lbz r0, 0x62(r29)
    extsb. r0, r0
    blt L2541C
    lwz r3, 0x3c(r29)
    mr r4, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    L2541C:
    bl fn_80009B28
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
