/* game/monster_80130950.s whole-unit conversion (FIED-22-Q48 lane, Qwen backend).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198 exemplars) transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included -
   the scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 38 fns, 7,856B .text
   0x80130950-0x80132800 + the 4B .ctors entry (fn_8013275C) emitted through
   the __declspec(section ".ctors") TInitFunc idiom (row-88/monster_801620BC
   precedent). The single dance site in fn_80130D34 (1 lis 0x4330 / 1 xoris
   0x8000 / 1 fsubs, zero fctiwz) is register ops and transcribes verbatim;
   its lfd bias read lbl_8036A4F0 spells a named-external double (word owned
   by data_8036A4D8.c), so this TU emits no .sdata2/.sdata of its own and
   needs no home grant (standing-order-22 dissolution per the Q4/Q8
   precedent, rows 2195/2232). All 17 sda21 sites go named-external: the 9
   stw .sbss words lbl_80367AA8-80367ACC typed int, the li-immediate site
   spelling la r30, lbl_80367AC4(r0) for the linker's addi-r13 form, the 6
   lfs floats lbl_8036A500/50C/510 and the 1 lfd double (rows 2175/2185/
   2195; monster_801E460C 227-site precedent). The 52 crclr cr1eq spell
   crxor 6, 6, 6 and the 1 crset cr1eq spells creqv 6, 6, 6 (row 2175/
   monster_8018DB10 precedent); the 8 psq operands spell numeric quantizers;
   mr. and clrrwi. keep their dots. The 11 .data jumptables
   (jumptable_802911C8-8029139C, payload tree-owned in data_8028F2D0.s) and
   the 110 far-global lis@ha/addi@l pairs (lbl_80275AC0 x98 +
   lbl_802845E8/lbl_802914xx-802916xx x11 + lbl_802F0350) keep their relocs
   verbatim on array externs (rows 2185/2198); the fn_80130920@ha/@l pairs
   (defined in monster_80130858_band.c) read extern void decls. The 12
   mtctr + 11 bctr + 1 bctrl indirect sites transcribe free. The 127 bl
   targets (28 fn_ + sprintf x52 + strcat) go extern void decls
   (monster_8018DB10.c sprintf precedent). All 164 .L_ branch labels become
   LFxxxxx local labels (last-5-hex, collision-free verified).
*/

extern void fn_80009B8C(...);
extern void fn_80009BC0(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001003C(...);
extern void fn_8001CDE4(...);
extern void fn_8001ED58(...);
extern void fn_800386B0(...);
extern void fn_8003A1E0(...);
extern void fn_8003A398(...);
extern void fn_8003A5B4(...);
extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003ACF8(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_8003B2D0(...);
extern void fn_8005AC24(...);
extern void fn_80092ADC(...);
extern void fn_800A8978(...);
extern void fn_800A8A88(...);
extern void fn_8010418C(...);
extern void fn_8010424C(...);
extern void fn_80105C5C(...);
extern void fn_80130920(...);
extern void sprintf(...);
extern void strcat(...);

extern unsigned char jumptable_802911C8[];
extern unsigned char jumptable_802911EC[];
extern unsigned char jumptable_80291210[];
extern unsigned char jumptable_80291234[];
extern unsigned char jumptable_802912A0[];
extern unsigned char jumptable_802912BC[];
extern unsigned char jumptable_802912D8[];
extern unsigned char jumptable_8029133C[];
extern unsigned char jumptable_8029135C[];
extern unsigned char jumptable_8029137C[];
extern unsigned char jumptable_8029139C[];
extern unsigned char lbl_80275AC0[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80291428[];
extern unsigned char lbl_80291448[];
extern unsigned char lbl_8029149C[];
extern unsigned char lbl_80291518[];
extern unsigned char lbl_80291564[];
extern unsigned char lbl_802915B0[];
extern unsigned char lbl_802915FC[];
extern unsigned char lbl_80291648[];
extern unsigned char lbl_80291694[];
extern unsigned char lbl_802916E0[];
extern unsigned char lbl_802F0350[];
extern int lbl_80367AA8;
extern int lbl_80367AAC;
extern int lbl_80367AB0;
extern int lbl_80367AB4;
extern int lbl_80367AB8;
extern int lbl_80367ABC;
extern int lbl_80367AC0;
extern int lbl_80367AC4;
extern int lbl_80367ACC;
extern double lbl_8036A4F0;
extern float lbl_8036A500;
extern float lbl_8036A50C;
extern float lbl_8036A510;

asm void fn_80130950(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    fmr f30, f1
    mr r28, r4
    fmr f31, f2
    bl fn_8000A258
    fmr f1, f30
    lfs f3, lbl_8036A500(r0)
    fmr f2, f31
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    lis r3, fn_80130920@ha
    li r4, 0x0
    addi r3, r3, fn_80130920@l
    bl fn_80009BC0
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lis r3, lbl_802F0350@ha
    lwz r29, 0x0(r28)
    addi r31, r3, lbl_802F0350@l
    li r30, 0x102
    li r28, 0x0
    L309d0:
    addi r3, r29, 0x1bc
    clrlwi r4, r28, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L30a04
    lbz r6, 0x19(r3)
    cmplwi r6, 0x0
    beq L30a04
    mr r3, r31
    mr r4, r30
    li r5, 0x0
    bl fn_8005AC24
    addi r30, r30, 0x20
    L30a04:
    addi r28, r28, 0x1
    cmpwi r28, 0x62
    blt L309d0
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x44(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80130A40(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r30, 0x0(r4)
    beq L30a88
    bge L30ac4
    cmpwi r5, 0x0
    bge L30a78
    b L30ac4
    L30a78:
    lwz r3, 0x188(r30)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L30ac8
    L30a88:
    li r29, 0x0
    L30a8c:
    addi r3, r30, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80105C5C
    cmplwi r3, 0x0
    beq L30ab0
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L30ab0
    addi r31, r31, 0x1
    L30ab0:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L30a8c
    mr r3, r31
    b L30ac8
    L30ac4:
    li r3, 0x0
    L30ac8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80130AE4(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L30af0
    b L30b00
    L30af0:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x232
    blr
    L30b00:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_80130B10(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L30b44
    bgelr
    cmpwi r4, 0x0
    bltlr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L30b44:
    li r0, 0x0
    li r4, 0x2a8
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x2bc
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80130B68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L30ba8
    bge L30b94
    cmpwi r5, 0x0
    bge L30ba0
    b L30c3c
    L30b94:
    cmpwi r5, 0x3
    bge L30c3c
    b L30bf4
    L30ba0:
    li r3, 0x0
    b L30c40
    L30ba8:
    lwz r4, 0xc(r4)
    cmplwi r4, 0x0
    bne L30bcc
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x25b
    crxor 6, 6, 6
    bl sprintf
    b L30c3c
    L30bcc:
    lwz r3, 0x188(r4)
    bl fn_800A8A88
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L30c3c
    L30bf4:
    lwz r4, 0x10(r4)
    cmplwi r4, 0x0
    bne L30c18
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x25b
    crxor 6, 6, 6
    bl sprintf
    b L30c3c
    L30c18:
    lwz r3, 0x188(r4)
    bl fn_800A8A88
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    L30c3c:
    mr r3, r31
    L30c40:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80130C54(...) {
    nofralloc
    cmpwi r5, 0x1
    lwz r6, 0x0(r4)
    li r3, 0x0
    beq L30c84
    bge L30ca8
    cmpwi r5, 0x0
    bge L30c74
    b L30ca8
    L30c74:
    lwz r3, 0x188(r6)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L30c84:
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    beq L30c94
    li r3, 0x1
    L30c94:
    lwz r0, 0x10(r4)
    cmplwi r0, 0x0
    beqlr
    addi r3, r3, 0x1
    blr
    L30ca8:
    li r3, 0x0
    blr
}

asm void fn_80130CB0(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L30cbc
    b L30ccc
    L30cbc:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x267
    blr
    L30ccc:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_80130CDC(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L30d10
    bgelr
    cmpwi r4, 0x0
    bltlr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L30d10:
    li r0, 0x0
    li r4, 0x294
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x2a8
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80130D34(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x4c(r3)
    fmr f31, f1
    fmr f30, f2
    mr r31, r6
    lwz r12, 0x8(r12)
    mr r30, r5
    mr r29, r3
    mr r5, r31
    mtctr r12
    bctrl
    slwi r4, r31, 1
    lis r0, 0x4330
    add r4, r29, r4
    stw r0, 0x8(r1)
    lha r4, 0x24(r4)
    mr. r31, r3
    lfd f1, lbl_8036A4F0(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f31, f31, f0
    beq L30e20
    bl fn_8000A258
    fmr f1, f31
    lfs f3, lbl_8036A500(r0)
    fmr f2, f30
    lfs f4, lbl_8036A50C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lis r3, fn_80130920@ha
    li r4, 0x0
    addi r3, r3, fn_80130920@l
    bl fn_80009BC0
    bl fn_8000A248
    lfs f1, lbl_8036A50C(r0)
    mr r8, r31
    lfs f2, lbl_8036A510(r0)
    clrlwi r5, r30, 24
    li r3, 0x0
    li r4, 0x0
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    L30e20:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80130E4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x0(r4)
    bgt L31008
    lis r3, jumptable_802911C8@ha
    slwi r0, r5, 2
    addi r3, r3, jumptable_802911C8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L3100c
    mr r3, r4
    li r4, 0x0
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x1
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x2
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x3
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x4
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x5
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x6
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31008
    mr r3, r4
    li r4, 0x7
    bl fn_80092ADC
    bl fn_8001CDE4
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    L31008:
    mr r3, r31
    L3100c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131020(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x8
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L310e0
    lis r4, jumptable_802911EC@ha
    slwi r0, r5, 2
    addi r4, r4, jumptable_802911EC@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L310e4
    li r4, 0x0
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x1
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x2
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x3
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x4
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x5
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x6
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    li r4, 0x7
    bl fn_80092ADC
    clrlwi r3, r3, 24
    b L310e4
    L310e0:
    li r3, 0x0
    L310e4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801310F4(...) {
    nofralloc
    cmplwi r4, 0x8
    bgt L31194
    lis r3, jumptable_80291210@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_80291210@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x27b
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x28d
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x29f
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x2b1
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x2c3
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x2d5
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x2e7
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x2f9
    blr
    L31194:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_801311A4(...) {
    nofralloc
    cmplwi r4, 0x8
    bgtlr
    lis r3, jumptable_80291234@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_80291234@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    li r4, 0x1
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x1f4
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x208
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x208
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x21c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x21c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x230
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x230
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x244
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x244
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x258
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x258
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x26c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x26c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x280
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x280
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x294
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80131308(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r4, 0x0(r4)
    addi r30, r4, 0x1a4
    beq L3135c
    bge L31348
    cmpwi r5, 0x0
    bge L31354
    b L31440
    L31348:
    cmpwi r5, 0x3
    bge L31440
    b L313a8
    L31354:
    li r3, 0x0
    b L31444
    L3135c:
    lwz r4, 0x194(r4)
    cmplwi r4, 0x0
    beq L31390
    lwz r3, 0x188(r4)
    bl fn_800A8A88
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r28
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31440
    L31390:
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x25b
    crxor 6, 6, 6
    bl sprintf
    b L31440
    L313a8:
    mr r3, r30
    bl fn_8010424C
    cmpwi r3, 0x0
    bne L313d4
    lis r4, lbl_80275AC0@ha
    mr r3, r28
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x25b
    crxor 6, 6, 6
    bl sprintf
    b L31440
    L313d4:
    lis r4, lbl_80275AC0@ha
    mr r3, r28
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x30c
    crxor 6, 6, 6
    bl sprintf
    lis r3, lbl_80275AC0@ha
    li r29, 0x0
    addi r31, r3, lbl_80275AC0@l
    b L31430
    L313fc:
    mr r3, r30
    mr r4, r29
    bl fn_8010418C
    mr r5, r3
    addi r3, r1, 0x8
    addi r4, r31, 0x30d
    subi r5, r5, 0x1
    crxor 6, 6, 6
    bl sprintf
    mr r3, r28
    addi r4, r1, 0x8
    bl strcat
    addi r29, r29, 0x1
    L31430:
    mr r3, r30
    bl fn_8010424C
    cmpw r29, r3
    blt L313fc
    L31440:
    mr r3, r28
    L31444:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80131464(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L314a8
    bge L3148c
    cmpwi r5, 0x0
    bge L31498
    b L314c8
    L3148c:
    cmpwi r5, 0x3
    bge L314c8
    b L314bc
    L31498:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L314cc
    L314a8:
    lwz r3, 0x194(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L314cc
    L314bc:
    addi r3, r3, 0x1a4
    bl fn_8010424C
    b L314cc
    L314c8:
    li r3, 0x0
    L314cc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801314DC(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L31504
    bge L31514
    cmpwi r4, 0x1
    bge L314f4
    b L31514
    L314f4:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x314
    blr
    L31504:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x328
    blr
    L31514:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_80131524(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L31568
    bge L3153c
    cmpwi r4, 0x0
    bge L31548
    blr
    L3153c:
    cmpwi r4, 0x3
    bgelr
    b L3158c
    L31548:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L31568:
    li r0, 0x0
    li r4, 0x1cc
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1e0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L3158c:
    li r0, 0x0
    li r4, 0x1e0
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1f4
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_801315B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x6
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r7, 0x0(r4)
    bgt L316fc
    lis r6, jumptable_802912A0@ha
    slwi r0, r5, 2
    addi r5, r6, jumptable_802912A0@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L31700
    lis r6, lbl_80275AC0@ha
    lbz r5, 0x1f(r4)
    addi r4, r6, lbl_80275AC0@l
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    lis r6, lbl_80275AC0@ha
    lbz r5, 0x20(r4)
    addi r4, r6, lbl_80275AC0@l
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    lbz r5, 0x21(r4)
    cmplwi r5, 0x0
    bne L3164c
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x340
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    L3164c:
    lbz r6, 0x22(r4)
    cmplw r5, r6
    beq L31670
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x345
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    L31670:
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    mr r3, r7
    bl fn_8003A398
    lis r4, lbl_80275AC0@ha
    extsb r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    mr r3, r7
    bl fn_8003A5B4
    lis r4, lbl_80275AC0@ha
    extsb r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L316fc
    mr r3, r7
    bl fn_8003A1E0
    lis r4, lbl_80275AC0@ha
    extsb r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    L316fc:
    mr r3, r31
    L31700:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131714(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x6
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L3179c
    lis r6, jumptable_802912BC@ha
    slwi r0, r5, 2
    addi r5, r6, jumptable_802912BC@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L317a0
    lbz r3, 0x1f(r4)
    b L317a0
    lbz r3, 0x20(r4)
    b L317a0
    lbz r0, 0x22(r4)
    lbz r3, 0x21(r4)
    mulli r0, r0, 0x64
    add r3, r3, r0
    b L317a0
    bl fn_8003A398
    extsb r3, r3
    b L317a0
    bl fn_8003A5B4
    extsb r3, r3
    b L317a0
    bl fn_8003A1E0
    extsb r3, r3
    b L317a0
    L3179c:
    li r3, 0x0
    L317a0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801317B0(...) {
    nofralloc
    cmpwi r4, 0x4
    beq L31814
    bge L317d4
    cmpwi r4, 0x2
    beq L317f4
    bge L31804
    cmpwi r4, 0x1
    bge L317e4
    b L31844
    L317d4:
    cmpwi r4, 0x6
    beq L31834
    bge L31844
    b L31824
    L317e4:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x34b
    blr
    L317f4:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x35f
    blr
    L31804:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x376
    blr
    L31814:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x38b
    blr
    L31824:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x39f
    blr
    L31834:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x3b4
    blr
    L31844:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_80131854(...) {
    nofralloc
    cmplwi r4, 0x6
    bgtlr
    lis r3, jumptable_802912D8@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_802912D8@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x154
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x168
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x168
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x17c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x17c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x190
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x190
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1a4
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x1a4
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1b8
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x1b8
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x1cc
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8013196C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x2
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    beq L31a00
    bge L3199c
    cmpwi r5, 0x0
    beq L319ac
    bge L319b4
    b L31a90
    L3199c:
    cmpwi r5, 0x4
    beq L31a78
    bge L31a90
    b L31a3c
    L319ac:
    li r3, 0x0
    b L31a94
    L319b4:
    lwz r0, 0x8(r4)
    cmplwi r0, 0x0
    bne L319d8
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x25b
    crxor 6, 6, 6
    bl sprintf
    b L31a90
    L319d8:
    mr r3, r0
    bl fn_8001ED58
    lis r4, lbl_80275AC0@ha
    mr r5, r3
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x264
    crxor 6, 6, 6
    bl sprintf
    b L31a90
    L31a00:
    lbz r5, 0x1c(r4)
    cmplwi r5, 0x0
    bne L31a24
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x340
    crxor 6, 6, 6
    bl sprintf
    b L31a90
    L31a24:
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x3ca
    crxor 6, 6, 6
    bl sprintf
    b L31a90
    L31a3c:
    lbz r5, 0x1d(r4)
    cmplwi r5, 0x0
    bne L31a60
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x340
    crxor 6, 6, 6
    bl sprintf
    b L31a90
    L31a60:
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x3ca
    crxor 6, 6, 6
    bl sprintf
    b L31a90
    L31a78:
    lis r6, lbl_80275AC0@ha
    lbz r5, 0x1e(r4)
    addi r4, r6, lbl_80275AC0@l
    addi r4, r4, 0x3ca
    crxor 6, 6, 6
    bl sprintf
    L31a90:
    mr r3, r31
    L31a94:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131AA8(...) {
    nofralloc
    cmpwi r5, 0x2
    lwz r3, 0x0(r4)
    beq L31b04
    bge L31ac8
    cmpwi r5, 0x0
    beq L31ad8
    bge L31ae8
    b L31b1c
    L31ac8:
    cmpwi r5, 0x4
    beq L31b14
    bge L31b1c
    b L31b0c
    L31ad8:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L31ae8:
    lwz r3, 0x8(r4)
    cmplwi r3, 0x0
    bne L31afc
    li r3, 0x0
    blr
    L31afc:
    lhz r3, 0xe(r3)
    blr
    L31b04:
    lbz r3, 0x1c(r4)
    blr
    L31b0c:
    lbz r3, 0x1d(r4)
    blr
    L31b14:
    lbz r3, 0x1e(r4)
    blr
    L31b1c:
    li r3, 0x0
    blr
}

asm void fn_80131B24(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L31b6c
    bge L31b40
    cmpwi r4, 0x1
    beq L31b4c
    bge L31b5c
    b L31b8c
    L31b40:
    cmpwi r4, 0x5
    bge L31b8c
    b L31b7c
    L31b4c:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x3ce
    blr
    L31b5c:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x3e3
    blr
    L31b6c:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x3f5
    blr
    L31b7c:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x408
    blr
    L31b8c:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_80131B9C(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L31c0c
    bge L31bb8
    cmpwi r4, 0x0
    beq L31bc8
    bge L31be8
    blr
    L31bb8:
    cmpwi r4, 0x4
    beq L31c54
    bgelr
    b L31c30
    L31bc8:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L31be8:
    li r0, 0x0
    li r4, 0x104
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x118
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L31c0c:
    li r0, 0x0
    li r4, 0x118
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x12c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L31c30:
    li r0, 0x0
    li r4, 0x12c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x140
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L31c54:
    li r0, 0x0
    li r4, 0x140
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x154
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_80131C78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x7
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r4, 0x0(r4)
    lwz r30, 0x18c(r4)
    bgt L31f54
    lis r3, jumptable_8029133C@ha
    slwi r0, r5, 2
    addi r3, r3, jumptable_8029133C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    b L31f58
    mr r3, r4
    bl fn_8003B258
    lbz r0, 0x4d(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L31d00
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31d00:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    mr r3, r4
    bl fn_8003AFA0
    lbz r0, 0x4e(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L31d60
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31d60:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    mr r3, r4
    bl fn_8003AF28
    lbz r0, 0x4f(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L31dc0
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31dc0:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    mr r3, r4
    bl fn_8003AEB0
    lbz r0, 0x50(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L31e20
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31e20:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    mr r3, r4
    bl fn_8003ACF8
    extsb r6, r3
    cmpwi r6, 0x28
    blt L31e78
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31e78:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    mr r3, r4
    bl fn_8003AA40
    lbz r0, 0x52(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L31ed8
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31ed8:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    mr r3, r4
    bl fn_8003A778
    lbz r0, 0x53(r30)
    extsb r6, r3
    extsb r0, r0
    cmpw r6, r0
    blt L31f38
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x41b
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L31f54
    L31f38:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    L31f54:
    mr r3, r31
    L31f58:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131F70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x7
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    bgt L32004
    lis r4, jumptable_8029135C@ha
    slwi r0, r5, 2
    addi r4, r4, jumptable_8029135C@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L32008
    bl fn_8003B258
    extsb r3, r3
    b L32008
    bl fn_8003AFA0
    extsb r3, r3
    b L32008
    bl fn_8003AF28
    extsb r3, r3
    b L32008
    bl fn_8003AEB0
    extsb r3, r3
    b L32008
    bl fn_8003ACF8
    extsb r3, r3
    b L32008
    bl fn_8003AA40
    extsb r3, r3
    b L32008
    bl fn_8003A778
    extsb r3, r3
    b L32008
    L32004:
    li r3, 0x0
    L32008:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132018(...) {
    nofralloc
    cmplwi r4, 0x7
    bgt L320a8
    lis r3, jumptable_8029137C@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029137C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x42b
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x43e
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x452
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x466
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x47b
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x48f
    blr
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x4a2
    blr
    L320a8:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_801320B8(...) {
    nofralloc
    cmplwi r4, 0x7
    bgtlr
    lis r3, jumptable_8029139C@ha
    slwi r0, r4, 2
    addi r3, r3, jumptable_8029139C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x78
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x8c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0x8c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xa0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xa0
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xb4
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xb4
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xc8
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xc8
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xdc
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xdc
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0xf0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    li r0, 0x0
    li r4, 0xf0
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x104
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_801321F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x3
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r30, 0x0(r4)
    beq L32278
    bge L32234
    cmpwi r5, 0x1
    beq L3224c
    bge L32258
    cmpwi r5, 0x0
    bge L32244
    b L32350
    L32234:
    cmpwi r5, 0x5
    beq L322f0
    bge L32350
    b L322d0
    L32244:
    li r3, 0x0
    b L32354
    L3224c:
    lwz r3, 0x18c(r30)
    bl fn_800A8978
    b L32354
    L32258:
    lbz r5, 0x19a(r30)
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x33c
    extsb r5, r5
    crxor 6, 6, 6
    bl sprintf
    b L32350
    L32278:
    mr r3, r30
    bl fn_800386B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L322a8
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x340
    crxor 6, 6, 6
    bl sprintf
    b L32350
    L322a8:
    mr r3, r30
    bl fn_800386B0
    lis r4, lbl_80275AC0@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_80275AC0@l
    mr r3, r31
    addi r4, r4, 0x33c
    crxor 6, 6, 6
    bl sprintf
    b L32350
    L322d0:
    lbz r5, 0x1a8(r30)
    lis r4, lbl_80275AC0@ha
    addi r4, r4, lbl_80275AC0@l
    addi r4, r4, 0x33c
    extsb r5, r5
    crxor 6, 6, 6
    bl sprintf
    b L32350
    L322f0:
    mr r3, r30
    bl fn_8003B2D0
    lwz r4, 0x18c(r30)
    extsb r6, r3
    lbz r0, 0x4c(r4)
    extsb r0, r0
    cmpw r6, r0
    blt L32334
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r7, r4, lbl_80275AC0@l
    addi r4, r7, 0x4b6
    addi r5, r7, 0x423
    addi r7, r7, 0x428
    crxor 6, 6, 6
    bl sprintf
    b L32350
    L32334:
    lis r4, lbl_80275AC0@ha
    mr r3, r31
    addi r4, r4, lbl_80275AC0@l
    mr r5, r6
    addi r4, r4, 0x4bf
    crxor 6, 6, 6
    bl sprintf
    L32350:
    mr r3, r31
    L32354:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013236C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x3
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L323dc
    bge L323a0
    cmpwi r5, 0x1
    beq L323c0
    bge L323d0
    cmpwi r5, 0x0
    bge L323b0
    b L32400
    L323a0:
    cmpwi r5, 0x5
    beq L323f4
    bge L32400
    b L323e8
    L323b0:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    b L32404
    L323c0:
    lwz r3, 0x18c(r3)
    lhz r0, 0x38(r3)
    neg r3, r0
    b L32404
    L323d0:
    lbz r3, 0x19a(r3)
    extsb r3, r3
    b L32404
    L323dc:
    bl fn_800386B0
    clrlwi r3, r3, 24
    b L32404
    L323e8:
    lbz r3, 0x1a8(r3)
    extsb r3, r3
    b L32404
    L323f4:
    bl fn_8003B2D0
    extsb r3, r3
    b L32404
    L32400:
    li r3, 0x0
    L32404:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132414(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L32460
    bge L32430
    cmpwi r4, 0x1
    beq L32440
    bge L32450
    b L32490
    L32430:
    cmpwi r4, 0x5
    beq L32480
    bge L32490
    b L32470
    L32440:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x4c4
    blr
    L32450:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x4d9
    blr
    L32460:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x4eb
    blr
    L32470:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x4fe
    blr
    L32480:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x510
    blr
    L32490:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_801324A0(...) {
    nofralloc
    cmpwi r4, 0x3
    beq L3253c
    bge L324c4
    cmpwi r4, 0x1
    beq L324f4
    bge L32518
    cmpwi r4, 0x0
    bge L324d4
    blr
    L324c4:
    cmpwi r4, 0x5
    beq L32584
    bgelr
    b L32560
    L324d4:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L324f4:
    li r0, 0x0
    li r4, 0x14
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x28
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L32518:
    li r0, 0x0
    li r4, 0x28
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x3c
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L3253c:
    li r0, 0x0
    li r4, 0x3c
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x50
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L32560:
    li r0, 0x0
    li r4, 0x50
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x64
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L32584:
    li r0, 0x0
    li r4, 0x64
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x78
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_801325A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x1
    stw r0, 0x14(r1)
    lwz r3, 0x0(r4)
    beq L325e4
    bge L325d0
    cmpwi r5, 0x0
    bge L325dc
    b L32610
    L325d0:
    cmpwi r5, 0x3
    bge L32610
    b L325f0
    L325dc:
    li r3, 0x0
    b L32614
    L325e4:
    lwz r3, 0x18c(r3)
    bl fn_800A8978
    b L32614
    L325f0:
    lwz r0, 0x1a0(r3)
    lis r3, lbl_80275AC0@ha
    addi r4, r3, lbl_80275AC0@l
    clrrwi. r0, r0, 31
    addi r3, r4, 0x527
    beq L32614
    addi r3, r4, 0x523
    b L32614
    L32610:
    li r3, 0x0
    L32614:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132624(...) {
    nofralloc
    cmpwi r5, 0x1
    lwz r3, 0x0(r4)
    beq L3265c
    bge L32640
    cmpwi r5, 0x0
    bge L3264c
    b L32680
    L32640:
    cmpwi r5, 0x3
    bge L32680
    b L3266c
    L3264c:
    lwz r3, 0x188(r3)
    lhz r0, 0x5a(r3)
    neg r3, r0
    blr
    L3265c:
    lwz r3, 0x18c(r3)
    lhz r0, 0x38(r3)
    neg r3, r0
    blr
    L3266c:
    lwz r0, 0x1a0(r3)
    clrrwi r0, r0, 31
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
    L32680:
    li r3, 0x0
    blr
}

asm void fn_80132688(...) {
    nofralloc
    cmpwi r4, 0x2
    beq L326b0
    bge L326c0
    cmpwi r4, 0x1
    bge L326a0
    b L326c0
    L326a0:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x4c4
    blr
    L326b0:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x52e
    blr
    L326c0:
    lis r3, lbl_80275AC0@ha
    addi r3, r3, lbl_80275AC0@l
    addi r3, r3, 0x247
    blr
}

asm void fn_801326D0(...) {
    nofralloc
    cmpwi r4, 0x1
    beq L32714
    bge L326e8
    cmpwi r4, 0x0
    bge L326f4
    blr
    L326e8:
    cmpwi r4, 0x3
    bgelr
    b L32738
    L326f4:
    li r4, 0x0
    li r3, 0x30
    stw r4, 0x0(r5)
    li r0, 0x14
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L32714:
    li r0, 0x0
    li r4, 0x14
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x28
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
    L32738:
    li r0, 0x0
    li r4, 0x2bc
    stw r0, 0x0(r5)
    li r3, 0x30
    li r0, 0x2d0
    stw r4, 0x0(r6)
    stw r3, 0x0(r7)
    stw r0, 0x0(r8)
    blr
}

asm void fn_8013275C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_802845E8@ha
    addi r6, r3, lbl_802845E8@l
    lis r12, lbl_80291694@ha
    stw r31, 0xc(r1)
    lis r31, lbl_802916E0@ha
    lis r11, lbl_80291648@ha
    lis r10, lbl_802915FC@ha
    stw r30, 0x8(r1)
    la r30, lbl_80367AC4(r0)
    lis r9, lbl_802915B0@ha
    lis r8, lbl_80291564@ha
    lis r7, lbl_80291518@ha
    lis r5, lbl_80291428@ha
    lis r3, lbl_80291448@ha
    addi r31, r31, lbl_802916E0@l
    addi r12, r12, lbl_80291694@l
    addi r11, r11, lbl_80291648@l
    addi r10, r10, lbl_802915FC@l
    addi r9, r9, lbl_802915B0@l
    addi r8, r8, lbl_80291564@l
    addi r7, r7, lbl_80291518@l
    addi r5, r5, lbl_80291428@l
    addi r0, r3, lbl_80291448@l
    lis r4, lbl_8029149C@ha
    stw r6, 0x4(r30)
    addi r3, r4, lbl_8029149C@l
    stw r31, lbl_80367AA8(r0)
    stw r12, lbl_80367AAC(r0)
    stw r11, lbl_80367AB0(r0)
    stw r10, lbl_80367AB4(r0)
    stw r9, lbl_80367AB8(r0)
    stw r8, lbl_80367ABC(r0)
    stw r7, lbl_80367AC0(r0)
    stw r5, lbl_80367AC4(r0)
    stw r3, 0x4(r30)
    stw r0, lbl_80367ACC(r0)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_8013275C = (TInitFunc)fn_8013275C;
