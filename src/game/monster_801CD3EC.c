/* game/monster_801CD3EC.s whole-unit conversion (FIED-22-Q52 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198/2324 exemplars) transcribed verbatim
   from the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 29 fns, .text
   0x801CD480-0x801CF5FC 8,572B (the head slices fn_801CD3EC-fn_801CD414 and
   the tail slice fn_801CF5FC already live in their own TUs). The 5 dance
   blocks (fn_801CD940 x1, fn_801CE380 x2, fn_801CE7F4 x2; 5 lis 0x4330 /
   10 xoris 0x8000 / 10 fsubs stack-packs) are register ops and transcribe
   verbatim; their bias reads lbl_8036B4F8 (x1) / lbl_8036B500 (x4) spell
   named-external doubles (words tree-owned by data_8036B4F8.c /
   data_8036B500.c, strtold.c row-2287 recipe), so this TU emits no
   .sdata2/.sdata of its own and needs no home grant (standing-order-22
   dissolution per the Q4/Q8/Q48 precedent, rows 2195/2232/2324). All 31
   sda21 sites go named-external: the 9 lwz words lbl_80367110/7240/8DC4
   typed int, the 4 lha shorts lbl_80366EA8/AA, the 9 lfs floats
   lbl_8036B4E8-8036B514 and the 5 lfd doubles (rows 2175/2185/2195); the
   4 li-immediate sites spell la rX, lbl_80366EA8/AA (row-2185 scalar-extern
   form). The 53 far-global lis@ha/addi@l pairs (13 labels
   lbl_8027DD60-80330D68) keep their relocs verbatim on array externs (rows
   2185/2198). The 25 mtctr sites (23 bctrl, 2 bdnz) transcribe free. The
   165 bl sites (159 fn_ into 49 distinct + strlen x3 + strcat + memset +
   __ct__8MonsterCFsssPv) go extern void decls; the 6 in-unit fn_ targets
   (fn_801CDACC-fn_801CDE2C, 8 bl sites) declare extern and define asm in
   the same TU (btlanm_8004C148_band.c precedent). The 2 psq operands spell
   numeric quantizers (qr0 -> 0). All 126 .L_ branch labels become Lxxxxx
   local labels (last-5-hex, collision-free and single-fn-scoped verified).
*/

extern void __ct__8MonsterCFsssPv(...);
extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_800102BC(...);
extern void fn_8001059C(...);
extern void fn_80010710(...);
extern void fn_8005AC24(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_8013F6B8(...);
extern void fn_8013F748(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140304(...);
extern void fn_801403F0(...);
extern void fn_801475FC(...);
extern void fn_80152DE0(...);
extern void fn_801583D0(...);
extern void fn_80161AA8(...);
extern void fn_80161E58(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801CCEA8(...);
extern void fn_801CDACC(...);
extern void fn_801CDB74(...);
extern void fn_801CDC54(...);
extern void fn_801CDD10(...);
extern void fn_801CDDC8(...);
extern void fn_801CDE2C(...);
extern void fn_801CF614(...);
extern void fn_801CF62C(...);
extern void memset(...);
extern void strcat(...);
extern void strlen(...);

extern unsigned char lbl_8027DD60[];
extern unsigned char lbl_8027DE18[];
extern unsigned char lbl_8027DE48[];
extern unsigned char lbl_8027DED8[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80298498[];
extern unsigned char lbl_802984C0[];
extern unsigned char lbl_80298678[];
extern unsigned char lbl_802986A8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802F0308[];
extern unsigned char lbl_80330D68[];
extern short lbl_80366EA8;
extern short lbl_80366EAA;
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern float lbl_8036B4E8;
extern float lbl_8036B4EC;
extern float lbl_8036B4F0;
extern float lbl_8036B4F4;
extern double lbl_8036B4F8;
extern double lbl_8036B500;
extern float lbl_8036B508;
extern float lbl_8036B510;
extern float lbl_8036B514;

asm void fn_801CD480(...) {
    nofralloc
    cmpwi r3, 0x0
    li r7, 0x0
    mr r8, r7
    beq LCd494
    b LCd4a8
    LCd494:
    lis r6, lbl_802984C0@ha
    addi r8, r6, lbl_802984C0@l
    b LCd4a8
    LCd4a0:
    addi r8, r8, 0x4
    addi r7, r7, 0x1
    LCd4a8:
    lwz r6, 0x0(r8)
    lbz r0, 0x0(r6)
    cmpwi r0, 0xa
    bne LCd4a0
    cmpwi r3, 0x0
    addi r0, r7, 0x1
    extsh r7, r0
    li r6, 0x0
    beq LCd4d0
    b LCd4d8
    LCd4d0:
    lis r3, lbl_802984C0@ha
    addi r6, r3, lbl_802984C0@l
    LCd4d8:
    extsh r0, r5
    extsh r3, r4
    mullw r0, r7, r0
    add r0, r3, r0
    slwi r0, r0, 2
    lwzx r3, r6, r0
    cmplwi r3, 0x0
    bnelr
    lis r3, lbl_8027DD60@ha
    addi r3, r3, lbl_8027DD60@l
    addi r3, r3, 0x16
    blr
}

asm void fn_801CD508(...) {
    nofralloc
    cmpwi r3, 0x0
    li r3, 0x0
    li r0, 0x0
    beq LCd51c
    b LCd524
    LCd51c:
    lis r4, lbl_802984C0@ha
    addi r0, r4, lbl_802984C0@l
    LCd524:
    mr r5, r0
    b LCd534
    LCd52c:
    addi r5, r5, 0x4
    addi r3, r3, 0x1
    LCd534:
    lwz r4, 0x0(r5)
    lbz r0, 0x0(r4)
    cmpwi r0, 0xa
    bne LCd52c
    blr
}

asm void fn_801CD548(...) {
    nofralloc
    cmpwi r3, 0x0
    li r5, 0x0
    mr r6, r5
    li r7, 0x0
    beq LCd560
    b LCd574
    LCd560:
    lis r4, lbl_802984C0@ha
    addi r6, r4, lbl_802984C0@l
    b LCd574
    LCd56c:
    addi r6, r6, 0x4
    addi r5, r5, 0x1
    LCd574:
    lwz r4, 0x0(r6)
    lbz r0, 0x0(r4)
    cmpwi r0, 0xa
    bne LCd56c
    cmpwi r3, 0x0
    addi r0, r5, 0x1
    extsh r4, r0
    li r0, 0x0
    beq LCd59c
    b LCd5a4
    LCd59c:
    lis r3, lbl_802984C0@ha
    addi r0, r3, lbl_802984C0@l
    LCd5a4:
    mr r5, r0
    slwi r3, r4, 2
    b LCd5b8
    LCd5b0:
    add r5, r5, r3
    addi r7, r7, 0x1
    LCd5b8:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne LCd5b0
    mr r3, r7
    blr
}

asm void fn_801CD5CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r5, lbl_80367110(r0)
    rlwinm. r0, r5, 0, 27, 27
    beq LCd5f4
    rlwinm. r0, r5, 0, 26, 26
    bne LCd5f4
    li r4, 0x1
    LCd5f4:
    clrlwi. r0, r4, 24
    bne LCd754
    lwz r5, lbl_80367240(r0)
    lis r4, 0x1100
    addi r4, r4, 0x41
    lwz r0, 0xc(r5)
    lwz r6, 0x4(r5)
    lwz r5, 0x8(r5)
    and. r4, r0, r4
    xor r4, r5, r6
    and r8, r6, r4
    beq LCd6b4
    addi r6, r3, 0x3c
    li r5, 0x0
    b LCd638
    LCd630:
    addi r5, r5, 0x1
    addi r6, r6, 0x4
    LCd638:
    lwz r4, 0x0(r6)
    cmplwi r4, 0x0
    bne LCd630
    lha r4, lbl_80366EA8(r0)
    extsh r6, r5
    sth r5, 0xa(r1)
    addi r5, r1, 0xa
    cmpw r4, r6
    bge LCd660
    la r5, lbl_80366EA8
    LCd660:
    lha r6, 0x70(r3)
    lha r7, 0x0(r5)
    subi r5, r6, 0x1
    extsh. r4, r5
    sth r5, 0x70(r3)
    bge LCd690
    subf r4, r8, r0
    subf r0, r0, r8
    nor r0, r4, r0
    srawi r0, r0, 31
    and r0, r7, r0
    sth r0, 0x70(r3)
    LCd690:
    lha r0, 0x70(r3)
    cmpw r6, r0
    beq LCd754
    lis r3, lbl_8027DE18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE18@l
    addi r3, r3, 0x8
    bl fn_801475FC
    b LCd754
    LCd6b4:
    lis r4, 0x2200
    addi r4, r4, 0x22
    and. r4, r0, r4
    beq LCd754
    addi r6, r3, 0x3c
    li r5, 0x0
    b LCd6d8
    LCd6d0:
    addi r5, r5, 0x1
    addi r6, r6, 0x4
    LCd6d8:
    lwz r4, 0x0(r6)
    cmplwi r4, 0x0
    bne LCd6d0
    lha r4, lbl_80366EAA(r0)
    extsh r6, r5
    sth r5, 0x8(r1)
    addi r5, r1, 0x8
    cmpw r4, r6
    bge LCd700
    la r5, lbl_80366EAA
    LCd700:
    lha r6, 0x70(r3)
    lha r7, 0x0(r5)
    addi r5, r6, 0x1
    extsh r4, r5
    sth r5, 0x70(r3)
    cmplw r4, r7
    ble LCd734
    subf r4, r8, r0
    subf r0, r0, r8
    nor r0, r4, r0
    srawi r0, r0, 31
    andc r0, r7, r0
    sth r0, 0x70(r3)
    LCd734:
    lha r0, 0x70(r3)
    cmpw r6, r0
    beq LCd754
    lis r3, lbl_8027DE18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE18@l
    addi r3, r3, 0x8
    bl fn_801475FC
    LCd754:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CD764(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r3, 0x70(r31)
    lwz r0, 0x78(r31)
    mulli r3, r3, 0x16
    cmpwi r0, 0x0
    extsh r3, r3
    beq LCd7a8
    addi r0, r3, 0x18
    extsh r3, r0
    LCd7a8:
    lha r4, 0x72(r31)
    extsh. r0, r4
    blt LCd7c0
    lha r0, 0x74(r31)
    cmpwi r0, 0x0
    bge LCd7d0
    LCd7c0:
    sth r3, 0x72(r31)
    li r0, 0x0
    sth r0, 0x74(r31)
    b LCd7f4
    LCd7d0:
    extsh r3, r3
    addi r0, r3, 0x1
    add r0, r4, r0
    srawi r0, r0, 1
    sth r0, 0x72(r31)
    lha r3, 0x74(r31)
    addi r0, r3, 0x1
    srawi r0, r0, 1
    sth r0, 0x74(r31)
    LCd7f4:
    lha r30, 0x72(r31)
    lha r29, 0x74(r31)
    bl fn_8000A258
    lfs f1, lbl_8036B4E8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x9c
    li r5, 0x2f
    li r7, 0x12
    li r0, 0xff
    stb r3, 0x8(r1)
    addi r4, r30, 0x16
    addi r8, r29, 0x20
    subi r6, r29, 0x1
    extsh r28, r4
    stb r5, 0x9(r1)
    extsh r4, r6
    extsh r27, r8
    stb r7, 0xa(r1)
    mr r3, r30
    mr r5, r28
    mr r6, r4
    stb r0, 0xb(r1)
    addi r8, r1, 0x8
    lwz r7, 0x34(r31)
    bl fn_80161AA8
    lwz r7, 0x34(r31)
    mr r4, r27
    mr r5, r28
    mr r6, r27
    extsh r3, r30
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r30, 0x1
    lwz r7, 0x34(r31)
    extsh r3, r0
    extsh r4, r29
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    mr r3, r28
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r4, r29
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    extsh r4, r29
    lwz r7, 0x34(r31)
    mr r5, r28
    extsh r3, r30
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r27, 0x1
    lwz r7, 0x34(r31)
    extsh r4, r0
    mr r5, r28
    mr r6, r4
    extsh r3, r30
    addi r8, r1, 0x8
    bl fn_80161AA8
    extsh r3, r30
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r4, r29
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r28, 0x1
    lwz r7, 0x34(r31)
    extsh r3, r0
    extsh r4, r29
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CD940(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r27, r4
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r28)
    li r3, 0x0
    lha r5, 0xe(r28)
    li r4, 0x0
    lha r6, 0xc(r28)
    li r7, 0xff
    lha r0, 0x10(r28)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_801583D0
    mr r3, r28
    mr r4, r27
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036B4EC(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lfs f1, lbl_8036B4F0(r0)
    li r29, 0x0
    li r3, -0x1
    bl fn_800102BC
    lwz r6, 0x78(r28)
    subfic r0, r3, 0x20
    srawi r0, r0, 1
    cmpwi r6, 0x0
    extsh r30, r0
    beq LCda0c
    lis r3, lbl_802F0308@ha
    li r4, 0x0
    addi r3, r3, lbl_802F0308@l
    li r5, 0x4
    bl fn_8005AC24
    li r29, 0x18
    LCda0c:
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfd f31, lbl_8036B4F8(r0)
    addi r28, r28, 0x3c
    xoris r31, r30, 0x8000
    lis r30, 0x4330
    b LCdaa4
    LCda34:
    lfs f1, lbl_8036B4F0(r0)
    mr r3, r28
    li r4, -0x1
    bl fn_8001059C
    subfic r0, r3, 0x16
    li r3, 0x6
    srawi r27, r0, 1
    bl fn_80007898
    extsh r0, r29
    stw r30, 0x8(r1)
    add r0, r0, r27
    xoris r0, r0, 0x8000
    stw r31, 0x14(r1)
    stw r0, 0xc(r1)
    stw r30, 0x10(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f31
    fsubs f2, f0, f31
    bl fn_80007858
    lfs f1, lbl_8036B4F4(r0)
    li r3, 0x1
    bl fn_80007220
    mr r3, r28
    bl fn_80007124
    bl fn_80007884
    addi r28, r28, 0x4
    addi r29, r29, 0x16
    LCdaa4:
    lwz r0, 0x0(r28)
    cmplwi r0, 0x0
    bne LCda34
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801CDACC(...) {
    nofralloc
    mr r7, r3
    lbz r5, 0x0(r4)
    lha r3, 0x70(r3)
    li r0, 0x0
    cmplwi r5, 0x81
    slwi r3, r3, 2
    addi r6, r3, 0x3c
    add r6, r7, r6
    stw r0, 0x0(r6)
    blt LCdafc
    cmplwi r5, 0x9f
    ble LCdb0c
    LCdafc:
    cmplwi r5, 0xe0
    blt LCdb38
    cmplwi r5, 0xfc
    bgt LCdb38
    LCdb0c:
    lbz r0, 0x1(r4)
    cmplwi r0, 0x40
    blt LCdb20
    cmplwi r0, 0x7e
    ble LCdb30
    LCdb20:
    cmplwi r0, 0x80
    blt LCdb38
    cmplwi r0, 0xfc
    bgt LCdb38
    LCdb30:
    li r0, 0x1
    b LCdb3c
    LCdb38:
    li r0, 0x0
    LCdb3c:
    clrlwi. r0, r0, 24
    beq LCdb58
    lbz r3, 0x0(r4)
    lbz r0, 0x1(r4)
    stb r3, 0x0(r6)
    stb r0, 0x1(r6)
    b LCdb60
    LCdb58:
    lbz r0, 0x0(r4)
    stb r0, 0x0(r6)
    LCdb60:
    lha r0, 0x70(r7)
    slwi r3, r0, 2
    addi r3, r3, 0x3c
    add r3, r7, r3
    blr
}

asm void fn_801CDB74(...) {
    nofralloc
    mr r6, r3
    li r3, 0x0
    addi r4, r6, 0x3c
    b LCdb8c
    LCdb84:
    addi r3, r3, 0x1
    addi r4, r4, 0x4
    LCdb8c:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne LCdb84
    lha r5, 0x70(r6)
    extsh r3, r3
    cmplw r3, r5
    bne LCdbb8
    slwi r3, r5, 2
    addi r3, r3, 0x3c
    add r3, r6, r3
    blr
    LCdbb8:
    slwi r0, r5, 2
    cmplw r5, r3
    add r4, r6, r0
    subf r3, r5, r3
    addi r4, r4, 0x3c
    bge LCdc40
    srwi. r0, r3, 3
    mtctr r0
    beq LCdc2c
    LCdbdc:
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x8(r4)
    stw r0, 0x4(r4)
    lwz r0, 0xc(r4)
    stw r0, 0x8(r4)
    lwz r0, 0x10(r4)
    stw r0, 0xc(r4)
    lwz r0, 0x14(r4)
    stw r0, 0x10(r4)
    lwz r0, 0x18(r4)
    stw r0, 0x14(r4)
    lwz r0, 0x1c(r4)
    stw r0, 0x18(r4)
    lwz r0, 0x20(r4)
    stw r0, 0x1c(r4)
    addi r4, r4, 0x20
    bdnz LCdbdc
    andi. r3, r3, 0x7
    beq LCdc40
    LCdc2c:
    mtctr r3
    LCdc30:
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    addi r4, r4, 0x4
    bdnz LCdc30
    LCdc40:
    lha r0, 0x70(r6)
    slwi r3, r0, 2
    addi r3, r3, 0x3c
    add r3, r6, r3
    blr
}

asm void fn_801CDC54(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    addi r5, r31, 0x3c
    b LCdc7c
    LCdc74:
    addi r3, r3, 0x1
    addi r5, r5, 0x4
    LCdc7c:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne LCdc74
    lha r0, lbl_80366EAA(r0)
    extsh r5, r3
    sth r3, 0x8(r1)
    addi r3, r1, 0x8
    cmpw r0, r5
    bge LCdca4
    la r3, lbl_80366EAA
    LCdca4:
    lha r6, 0x70(r31)
    lha r5, 0x0(r3)
    addi r3, r6, 0x1
    extsh r0, r3
    sth r3, 0x70(r31)
    cmplw r0, r5
    ble LCdcd8
    clrlwi r3, r4, 24
    neg r0, r3
    or r0, r0, r3
    srawi r0, r0, 31
    andc r0, r5, r0
    sth r0, 0x70(r31)
    LCdcd8:
    lha r0, 0x70(r31)
    cmpw r6, r0
    beq LCdcf8
    lis r3, lbl_8027DE18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE18@l
    addi r3, r3, 0x8
    bl fn_801475FC
    LCdcf8:
    lwz r0, 0x24(r1)
    lha r3, 0x70(r31)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CDD10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    li r3, 0x0
    addi r5, r31, 0x3c
    b LCdd38
    LCdd30:
    addi r3, r3, 0x1
    addi r5, r5, 0x4
    LCdd38:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne LCdd30
    lha r0, lbl_80366EA8(r0)
    extsh r5, r3
    sth r3, 0x8(r1)
    addi r3, r1, 0x8
    cmpw r0, r5
    bge LCdd60
    la r3, lbl_80366EA8
    LCdd60:
    lha r6, 0x70(r31)
    lha r5, 0x0(r3)
    subi r3, r6, 0x1
    extsh. r0, r3
    sth r3, 0x70(r31)
    bge LCdd90
    clrlwi r3, r4, 24
    neg r0, r3
    or r0, r0, r3
    srawi r0, r0, 31
    and r0, r5, r0
    sth r0, 0x70(r31)
    LCdd90:
    lha r0, 0x70(r31)
    cmpw r6, r0
    beq LCddb0
    lis r3, lbl_8027DE18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE18@l
    addi r3, r3, 0x8
    bl fn_801475FC
    LCddb0:
    lwz r0, 0x24(r1)
    lha r3, 0x70(r31)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CDDC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    addi r31, r3, 0x3c
    stw r30, 0x8(r1)
    mr r30, r4
    stb r0, 0x0(r4)
    b LCde08
    LCddf0:
    mr r3, r31
    bl strlen
    mr r3, r30
    mr r4, r31
    bl strcat
    addi r31, r31, 0x4
    LCde08:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne LCddf0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CDE2C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x34
    stw r0, 0x24(r1)
    mr r0, r4
    li r4, 0x0
    stw r31, 0x1c(r1)
    mr r31, r0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r30, r28, 0x3c
    mr r3, r30
    bl memset
    li r29, 0x0
    b LCdf14
    LCde70:
    mr r3, r31
    bl fn_80010710
    add r31, r31, r3
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq LCdf28
    lbz r0, 0x0(r31)
    cmplwi r0, 0x81
    blt LCde9c
    cmplwi r0, 0x9f
    ble LCdeac
    LCde9c:
    cmplwi r0, 0xe0
    blt LCded8
    cmplwi r0, 0xfc
    bgt LCded8
    LCdeac:
    lbz r0, 0x1(r31)
    cmplwi r0, 0x40
    blt LCdec0
    cmplwi r0, 0x7e
    ble LCded0
    LCdec0:
    cmplwi r0, 0x80
    blt LCded8
    cmplwi r0, 0xfc
    bgt LCded8
    LCded0:
    li r0, 0x1
    b LCdedc
    LCded8:
    li r0, 0x0
    LCdedc:
    clrlwi. r0, r0, 24
    beq LCdf00
    lbz r3, 0x0(r31)
    lbz r0, 0x1(r31)
    addi r31, r31, 0x2
    stb r3, 0x0(r30)
    stb r0, 0x1(r30)
    addi r30, r30, 0x4
    b LCdf10
    LCdf00:
    lbz r0, 0x0(r31)
    addi r31, r31, 0x1
    stb r0, 0x0(r30)
    addi r30, r30, 0x4
    LCdf10:
    addi r29, r29, 0x1
    LCdf14:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq LCdf28
    cmplwi r29, 0xc
    blt LCde70
    LCdf28:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x70(r28)
    sth r0, 0x72(r28)
    sth r0, 0x74(r28)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CDF5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq LCdfb0
    lis r3, lbl_80298678@ha
    addi r0, r3, lbl_80298678@l
    stw r0, 0x0(r31)
    beq LCdfa0
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq LCdfa0
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    LCdfa0:
    extsh. r0, r4
    ble LCdfb0
    mr r3, r31
    bl fn_800C428C
    LCdfb0:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CDFC8(...) {
    nofralloc
    lwz r0, 0x78(r3)
    li r6, 0x128
    cmpwi r0, 0x0
    beq LCdfdc
    li r6, 0x140
    LCdfdc:
    lha r5, 0xa(r3)
    li r4, 0x10
    li r0, 0x8
    add r5, r5, r6
    sth r5, 0xe(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x10
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0xa(r3)
    lha r0, 0xe(r3)
    lha r6, 0xc(r3)
    subf r0, r4, r0
    extsh r5, r0
    subfic r0, r5, 0x200
    srawi r4, r0, 1
    extsh r0, r4
    add r0, r0, r5
    sth r0, 0xe(r3)
    sth r4, 0xa(r3)
    lha r4, 0xc(r3)
    lha r0, 0x10(r3)
    subf r0, r4, r0
    extsh r0, r0
    add r0, r6, r0
    sth r0, 0x10(r3)
    blr
}

asm void fn_801CE070(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_802986A8@ha
    stw r0, 0x24(r1)
    addi r0, r6, lbl_802986A8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    bl fn_8000CAA0
    mr. r31, r3
    beq LCe0d8
    bl fn_801403F0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    stw r0, 0x54(r31)
    stw r0, 0x58(r31)
    stw r0, 0x5c(r31)
    stw r0, 0x58(r31)
    stw r0, 0x48(r31)
    LCe0d8:
    li r0, 0x0
    mr r3, r30
    stw r0, 0x4c(r31)
    stw r29, 0x50(r31)
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x54
    bl fn_800C96F8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CE11C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_802986A8@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_802986A8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    mr r4, r6
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r0
    bl fn_8000CAA0
    mr. r31, r3
    beq LCe18c
    bl fn_801403F0
    li r0, 0x0
    stw r0, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x4c(r31)
    stw r0, 0x50(r31)
    stw r0, 0x54(r31)
    stw r0, 0x58(r31)
    stw r0, 0x5c(r31)
    stw r0, 0x58(r31)
    stw r0, 0x48(r31)
    LCe18c:
    stw r30, 0x4c(r31)
    mr r3, r29
    stw r28, 0x50(r31)
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r31, 0x54
    bl fn_800C96F8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CE1D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LCe2c4
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq LCe22c
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LCe224
    cmplwi r3, 0x0
    beq LCe224
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LCe224:
    li r0, 0x0
    stw r0, 0x40(r30)
    LCe22c:
    lwz r3, 0x44(r30)
    cmplwi r3, 0x0
    beq LCe26c
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LCe264
    cmplwi r3, 0x0
    beq LCe264
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LCe264:
    li r0, 0x0
    stw r0, 0x44(r30)
    LCe26c:
    lwz r3, 0x48(r30)
    li r31, 0x0
    cmplwi r3, 0x0
    beq LCe2ac
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LCe2a8
    cmplwi r3, 0x0
    beq LCe2a8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LCe2a8:
    stw r31, 0x48(r30)
    LCe2ac:
    addi r3, r30, 0x54
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r30
    li r4, 0x0
    bl fn_80140304
    LCe2c4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CE2DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_80140210
    mr r3, r31
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_80140210
    mr r3, r31
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    li r5, 0x0
    bl fn_80140210
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r31
    li r5, 0x1
    bl fn_80140210
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CE380(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r31, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r29, r0
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r31
    mr r28, r0
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    mr r27, r3
    bl fn_801CCEA8
    mr r0, r3
    mr r3, r31
    mr r26, r0
    bl fn_8013FDA0
    mr r3, r27
    bl fn_801CCEA8
    cmplw r26, r3
    beq LCe498
    mr r3, r27
    bl fn_801CCEA8
    lis r4, lbl_80330D68@ha
    mr r26, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LCe498
    mr r4, r27
    addi r3, r1, 0xc
    lwz r12, 0x0(r27)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r0, 0xc(r1)
    lwz r12, 0x0(r27)
    stw r0, 0x1c(r1)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lha r4, 0x1c(r1)
    lis r5, 0x4330
    lha r0, 0x1e(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B500(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    LCe498:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r30, r4, r0
    rlwinm. r0, r30, 0, 23, 23
    beq LCe4f8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCe4f8
    mr r3, r28
    mr r4, r26
    bl fn_801CDACC
    mr r3, r28
    li r4, 0x0
    bl fn_801CDC54
    lis r3, lbl_8027DE48@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE48@l
    addi r3, r3, 0x1e
    bl fn_801475FC
    b LCe730
    LCe4f8:
    lis r3, 0x1000
    addi r0, r3, 0x40
    and. r0, r30, r0
    beq LCe52c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCe52c
    mr r3, r28
    li r4, 0x0
    bl fn_801CDD10
    b LCe730
    LCe52c:
    lis r3, 0x2000
    addi r0, r3, 0x20
    and. r0, r30, r0
    beq LCe560
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCe560
    mr r3, r28
    li r4, 0x0
    bl fn_801CDC54
    b LCe730
    LCe560:
    rlwinm. r0, r30, 0, 19, 19
    beq LCe5dc
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCe5dc
    li r0, 0x3
    addi r4, r1, 0x18
    sth r0, 0x3c(r29)
    mr r3, r27
    mr r5, r4
    lwz r0, 0x4c(r27)
    stw r0, 0x18(r1)
    bl fn_8013F748
    addi r4, r1, 0x18
    mr r3, r29
    mr r5, r4
    bl fn_8013F6B8
    lha r0, 0x0(r3)
    sth r0, 0x3e(r29)
    lha r0, 0x2(r3)
    mr r3, r31
    sth r0, 0x40(r29)
    bl fn_8000C188
    lis r3, lbl_8027DE48@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE48@l
    addi r3, r3, 0x1e
    bl fn_801475FC
    b LCe730
    LCe5dc:
    rlwinm. r0, r30, 0, 20, 20
    beq LCe694
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCe694
    mr r4, r27
    addi r3, r1, 0x8
    lwz r12, 0x0(r27)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    mr r3, r27
    lwz r0, 0x8(r1)
    lwz r12, 0x0(r27)
    stw r0, 0x14(r1)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lha r4, 0x14(r1)
    lis r6, 0x4330
    lha r0, 0x16(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B500(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x28(r1)
    mr r4, r31
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LCe730
    LCe694:
    andi. r0, r30, 0xa00
    beq LCe6c0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LCe6c0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LCe730
    LCe6c0:
    rlwinm. r0, r30, 0, 22, 22
    beq LCe730
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCe730
    lwz r0, 0x4c(r27)
    addi r4, r1, 0x10
    mr r3, r27
    stw r0, 0x10(r1)
    mr r5, r4
    bl fn_8013F748
    addi r4, r1, 0x10
    mr r3, r29
    mr r5, r4
    bl fn_8013F6B8
    lha r0, 0x0(r3)
    sth r0, 0x3e(r29)
    lha r0, 0x2(r3)
    mr r3, r31
    sth r0, 0x40(r29)
    bl fn_8000C188
    lis r3, lbl_8027DE48@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE48@l
    addi r3, r3, 0x2e
    bl fn_801475FC
    LCe730:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801CE744(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    mr r31, r0
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    lwz r0, 0x3e(r31)
    mr r5, r3
    addi r4, r1, 0x8
    mr r3, r31
    stw r0, 0x8(r1)
    mr r31, r5
    mr r5, r4
    bl fn_8013F748
    addi r4, r1, 0x8
    mr r3, r31
    mr r5, r4
    bl fn_8013F6B8
    lha r0, 0x0(r3)
    li r4, 0x2
    li r5, 0x0
    sth r0, 0x4c(r31)
    lha r0, 0x2(r3)
    mr r3, r30
    sth r0, 0x4e(r31)
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8013FF00
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CE7F4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r28, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r28
    mr r30, r0
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r28
    mr r29, r0
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    mr r0, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    mr r27, r0
    mr r4, r28
    lha r31, 0x3c(r30)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r28
    lwz r12, 0x0(r29)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    lha r0, 0x3c(r30)
    extsh r3, r31
    cmpw r3, r0
    beq LCe9bc
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LCe924
    mr r4, r30
    addi r3, r1, 0xc
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r0, 0xc(r1)
    lwz r12, 0x0(r30)
    stw r0, 0x14(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x14(r1)
    lis r5, 0x4330
    lha r0, 0x16(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B500(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    b LCe9bc
    LCe924:
    mr r3, r30
    bl fn_801CF614
    extsh. r0, r3
    blt LCe9bc
    mr r3, r30
    bl fn_801CF614
    extsh r0, r3
    slwi r0, r0, 2
    add r3, r28, r0
    lwz r0, 0x48(r3)
    cmplw r27, r0
    beq LCe9bc
    cmplwi r27, 0x0
    beq LCe96c
    mr r3, r28
    mr r4, r27
    li r5, 0x0
    bl fn_80140210
    LCe96c:
    mr r3, r30
    bl fn_801CF614
    extsh r0, r3
    mr r3, r28
    slwi r0, r0, 2
    add r4, r28, r0
    lwz r4, 0x48(r4)
    bl fn_801400F4
    mr r3, r30
    bl fn_801CF614
    extsh r0, r3
    mr r3, r28
    slwi r0, r0, 2
    li r5, 0x1
    add r4, r28, r0
    lwz r4, 0x48(r4)
    bl fn_80140234
    mr r3, r28
    mr r4, r30
    bl fn_8013FF00
    LCe9bc:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LCe9d8
    rlwinm. r0, r4, 0, 26, 26
    bne LCe9d8
    li r3, 0x1
    LCe9d8:
    clrlwi. r0, r3, 24
    bne LCec14
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r31, r4, r0
    rlwinm. r0, r31, 0, 23, 23
    beq LCeaa8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCeaa8
    mr r3, r30
    bl fn_801CF614
    extsh. r0, r3
    blt LCea2c
    mr r3, r28
    bl fn_8000C188
    b LCea90
    LCea2c:
    lha r0, 0x3c(r30)
    cmpwi r0, 0x2
    beq LCea60
    bge LCea48
    cmpwi r0, 0x1
    bge LCea54
    b LCea90
    LCea48:
    cmpwi r0, 0x4
    bge LCea90
    b LCea78
    LCea54:
    mr r3, r29
    bl fn_801CDB74
    b LCea90
    LCea60:
    addi r3, r28, 0x54
    bl fn_800C93EC
    mr r4, r3
    mr r3, r29
    bl fn_801CDE2C
    b LCea90
    LCea78:
    lwz r4, 0x50(r28)
    mr r3, r29
    bl fn_801CDDC8
    mr r3, r28
    li r4, 0x5
    bl fn_8000C070
    LCea90:
    lis r3, lbl_8027DE48@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE48@l
    addi r3, r3, 0x1e
    bl fn_801475FC
    b LCec14
    LCeaa8:
    rlwinm. r0, r31, 0, 19, 19
    beq LCeae4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCeae4
    li r0, 0x3
    lis r3, lbl_8027DE48@ha
    addi r3, r3, lbl_8027DE48@l
    sth r0, 0x3c(r30)
    addi r3, r3, 0x1e
    li r4, 0x64
    bl fn_801475FC
    b LCec14
    LCeae4:
    rlwinm. r0, r31, 0, 20, 20
    beq LCeb9c
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCeb9c
    mr r4, r30
    addi r3, r1, 0x8
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r0, 0x8(r1)
    lwz r12, 0x0(r30)
    stw r0, 0x10(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x10(r1)
    lis r6, 0x4330
    lha r0, 0x12(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B500(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x20(r1)
    mr r4, r28
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LCec14
    LCeb9c:
    andi. r0, r31, 0xa00
    beq LCebc8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LCebc8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LCec14
    LCebc8:
    rlwinm. r0, r31, 0, 22, 22
    beq LCec14
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LCec14
    lis r3, lbl_802EF4C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802EF4C8@l
    mr r3, r28
    stb r0, 0x8(r4)
    li r4, 0x5
    bl fn_8000C070
    lis r3, lbl_8027DE48@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DE48@l
    addi r3, r3, 0x2e
    bl fn_801475FC
    LCec14:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801CEC28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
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

asm void fn_801CEC68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    li r0, 0xf
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_802EF4C8@l
    stw r29, 0x14(r1)
    stb r0, 0x8(r3)
    li r3, 0x3c
    bl fn_800C42D8
    mr. r31, r3
    beq LCed50
    lis r3, lbl_8028FDB0@ha
    lis r4, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r3, lbl_80298498@ha
    stw r0, 0x0(r31)
    li r11, 0x0
    addi r5, r4, lbl_80292230@l
    li r4, -0x1
    stw r11, 0x4(r31)
    li r0, 0x18
    li r10, 0x80
    li r9, 0x248
    stw r5, 0x0(r31)
    li r8, 0x198
    li r7, 0x230
    li r6, 0x118
    sth r4, 0x8(r31)
    li r5, 0xff
    li r4, 0x32
    lfs f0, lbl_8036B508(r0)
    sth r0, 0xa(r31)
    addi r0, r3, lbl_80298498@l
    sth r10, 0xc(r31)
    sth r9, 0xe(r31)
    sth r8, 0x10(r31)
    sth r11, 0x12(r31)
    sth r11, 0x14(r31)
    sth r7, 0x16(r31)
    sth r6, 0x18(r31)
    sth r11, 0x1a(r31)
    sth r11, 0x1c(r31)
    stb r5, 0x1e(r31)
    stb r5, 0x1f(r31)
    stb r5, 0x20(r31)
    stb r5, 0x21(r31)
    sth r4, 0x22(r31)
    sth r11, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r11, 0x34(r31)
    stw r11, 0x38(r31)
    stw r0, 0x0(r31)
    LCed50:
    li r3, 0x3
    li r0, 0x4
    sth r3, 0x8(r31)
    mr r3, r30
    mr r4, r31
    lwz r5, 0x34(r31)
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    sth r0, 0x24(r31)
    bl fn_801400F4
    li r3, 0x44
    bl fn_800C42D8
    mr. r0, r3
    beq LCed9c
    li r4, 0x1d4
    li r5, 0xac
    li r6, 0x28
    bl fn_801CF62C
    mr r0, r3
    LCed9c:
    stw r0, 0x40(r30)
    lwz r4, 0x40(r30)
    cmplwi r4, 0x0
    beq LCedb8
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LCedb8:
    lwz r4, 0x40(r30)
    li r5, 0x0
    li r0, 0x4
    mr r3, r30
    sth r5, 0x8(r4)
    lwz r5, 0x40(r30)
    lwz r4, 0x34(r5)
    ori r4, r4, 0x10
    stw r4, 0x34(r5)
    lwz r4, 0x40(r30)
    sth r0, 0x24(r4)
    lwz r4, 0x40(r30)
    bl fn_801400F4
    li r3, 0x7c
    bl fn_800C42D8
    mr. r29, r3
    beq LCeec0
    lis r4, lbl_8028FDB0@ha
    li r12, 0x0
    addi r0, r4, lbl_8028FDB0@l
    lis r5, lbl_80292230@ha
    stw r0, 0x0(r29)
    addi r0, r5, lbl_80292230@l
    li r11, -0x1
    li r10, 0x95
    stw r12, 0x4(r29)
    li r9, 0x6c
    li r8, 0x9c
    li r7, 0x30
    stw r0, 0x0(r29)
    lis r4, lbl_80298678@ha
    li r6, 0xff
    li r5, 0x28
    sth r11, 0x8(r29)
    addi r0, r4, lbl_80298678@l
    lfs f0, lbl_8036B508(r0)
    sth r10, 0xa(r29)
    sth r9, 0xc(r29)
    sth r10, 0xe(r29)
    sth r8, 0x10(r29)
    sth r12, 0x12(r29)
    sth r12, 0x14(r29)
    sth r12, 0x16(r29)
    sth r7, 0x18(r29)
    sth r12, 0x1a(r29)
    sth r12, 0x1c(r29)
    stb r6, 0x1e(r29)
    stb r6, 0x1f(r29)
    stb r6, 0x20(r29)
    stb r6, 0x21(r29)
    sth r5, 0x22(r29)
    sth r12, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r12, 0x34(r29)
    stw r12, 0x38(r29)
    stw r0, 0x0(r29)
    sth r12, 0x70(r29)
    sth r11, 0x72(r29)
    sth r11, 0x74(r29)
    stw r12, 0x78(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LCeec0:
    stw r29, 0x44(r30)
    lwz r4, 0x44(r30)
    cmplwi r4, 0x0
    beq LCeedc
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LCeedc:
    lwz r3, 0x44(r30)
    li r4, 0x1
    li r0, 0x4
    sth r4, 0x8(r3)
    lwz r3, 0x44(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x44(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x44(r30)
    lwz r0, 0x4c(r30)
    stw r0, 0x78(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r30)
    lwz r4, 0x50(r30)
    bl fn_801CDE2C
    lwz r4, 0x44(r30)
    mr r3, r30
    bl fn_801400F4
    li r3, 0xac
    bl fn_800C42D8
    mr. r0, r3
    beq LCef60
    li r4, 0x24
    li r5, 0x90
    li r6, 0x28
    li r7, 0x0
    bl __ct__8MonsterCFsssPv
    mr r0, r3
    LCef60:
    stw r0, 0x48(r30)
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq LCef7c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LCef7c:
    lwz r4, 0x48(r30)
    li r5, 0x2
    li r0, 0x4
    mr r3, r30
    sth r5, 0x8(r4)
    lwz r5, 0x48(r30)
    lwz r4, 0x34(r5)
    ori r4, r4, 0x10
    stw r4, 0x34(r5)
    lwz r4, 0x48(r30)
    sth r0, 0x24(r4)
    lwz r4, 0x48(r30)
    bl fn_801400F4
    lwz r4, 0x40(r30)
    mr r3, r30
    bl fn_8013FF00
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    bl fn_80140234
    lwz r4, 0x40(r30)
    mr r3, r30
    li r5, 0x0
    bl fn_80140234
    lwz r4, 0x44(r30)
    mr r3, r30
    li r5, 0x0
    bl fn_80140234
    lwz r4, 0x48(r30)
    mr r3, r30
    li r5, 0x1
    bl fn_80140234
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CF018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CF044(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r6, lbl_80367110(r0)
    lha r5, 0x3c(r3)
    rlwinm. r0, r6, 0, 27, 27
    beq LCf070
    rlwinm. r0, r6, 0, 26, 26
    bne LCf070
    li r4, 0x1
    LCf070:
    clrlwi. r0, r4, 24
    bne LCf124
    lwz r7, lbl_80367240(r0)
    lis r4, 0x800
    addi r0, r4, 0x8
    lha r9, 0x3c(r3)
    lwz r6, 0xc(r7)
    lwz r8, 0x4(r7)
    lwz r4, 0x8(r7)
    and. r0, r6, r0
    xor r0, r4, r8
    and r7, r8, r0
    beq LCf0cc
    extsh. r0, r5
    bne LCf0c0
    cmpw r6, r7
    bne LCf104
    li r0, 0x3
    sth r0, 0x3c(r3)
    b LCf104
    LCf0c0:
    subi r0, r9, 0x1
    sth r0, 0x3c(r3)
    b LCf104
    LCf0cc:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r6, r0
    beq LCf104
    extsh r0, r5
    cmpwi r0, 0x3
    bne LCf0fc
    cmpw r6, r7
    bne LCf104
    li r0, 0x0
    sth r0, 0x3c(r3)
    b LCf104
    LCf0fc:
    addi r0, r9, 0x1
    sth r0, 0x3c(r3)
    LCf104:
    lha r0, 0x3c(r3)
    cmpw r9, r0
    beq LCf124
    lis r3, lbl_8027DED8@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DED8@l
    addi r3, r3, 0x2c
    bl fn_801475FC
    LCf124:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CF134(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r30, r3
    mr r31, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x3c(r30)
    lha r4, 0x3e(r30)
    mulli r3, r0, 0x22
    cmpwi r4, -0x1
    addi r0, r3, 0xd
    extsh r5, r0
    bne LCf194
    lha r0, 0x40(r30)
    cmpwi r0, -0x1
    bne LCf194
    li r0, 0x5
    sth r0, 0x3e(r30)
    sth r5, 0x40(r30)
    b LCf1b4
    LCf194:
    addi r3, r4, 0x6
    addi r0, r5, 0x1
    srawi r3, r3, 1
    sth r3, 0x3e(r30)
    lha r3, 0x40(r30)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x40(r30)
    LCf1b4:
    lwz r0, 0x34(r31)
    lha r28, 0x3e(r30)
    cmplwi r0, 0x0
    lha r29, 0x40(r30)
    beq LCf1d4
    lwz r3, 0x38(r31)
    lwz r0, 0x8(r3)
    b LCf1d8
    LCf1d4:
    li r0, 0x0
    LCf1d8:
    cmplw r0, r30
    bne LCf310
    bl fn_8000A258
    lfs f1, lbl_8036B510(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0x9c
    li r5, 0x2f
    li r7, 0x12
    li r0, 0xff
    stb r3, 0x8(r1)
    addi r4, r28, 0x5c
    addi r8, r29, 0x1d
    subi r6, r29, 0x1
    extsh r31, r4
    stb r5, 0x9(r1)
    extsh r4, r6
    extsh r27, r8
    stb r7, 0xa(r1)
    mr r3, r28
    mr r5, r31
    mr r6, r4
    stb r0, 0xb(r1)
    addi r8, r1, 0x8
    lwz r7, 0x34(r30)
    bl fn_80161AA8
    lwz r7, 0x34(r30)
    mr r4, r27
    mr r5, r31
    mr r6, r27
    extsh r3, r28
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r28, 0x1
    lwz r7, 0x34(r30)
    extsh r3, r0
    extsh r4, r29
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    mr r3, r31
    lwz r7, 0x34(r30)
    mr r5, r3
    extsh r4, r29
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    extsh r4, r29
    lwz r7, 0x34(r30)
    mr r5, r31
    extsh r3, r28
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r27, 0x1
    lwz r7, 0x34(r30)
    extsh r4, r0
    mr r5, r31
    mr r6, r4
    extsh r3, r28
    addi r8, r1, 0x8
    bl fn_80161AA8
    extsh r3, r28
    lwz r7, 0x34(r30)
    mr r5, r3
    extsh r4, r29
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r31, 0x1
    lwz r7, 0x34(r30)
    extsh r3, r0
    extsh r4, r29
    mr r5, r3
    extsh r6, r27
    addi r8, r1, 0x8
    bl fn_80161AA8
    LCf310:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CF324(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    li r31, 0xd
    li r30, 0x0
    LCf374:
    lha r0, 0x3c(r29)
    mr r4, r31
    lwz r7, 0x34(r29)
    clrlwi r5, r30, 24
    subf r0, r30, r0
    li r3, 0x5
    cntlzw r0, r0
    srwi r6, r0, 5
    bl fn_80152DE0
    addi r30, r30, 0x1
    addi r31, r31, 0x22
    cmpwi r30, 0x4
    blt LCf374
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801CF3C4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r4, 0x4c
    lha r6, 0xe(r31)
    li r11, 0xff
    lha r5, 0xc(r31)
    li r10, 0x0
    lha r3, 0x10(r31)
    li r9, 0x10
    li r7, 0xe
    li r0, 0xf
    subf r6, r8, r6
    subf r3, r5, r3
    extsh r30, r6
    stb r4, 0x10(r1)
    subi r28, r30, 0x1
    extsh r29, r3
    stb r4, 0x11(r1)
    extsh r5, r28
    addi r8, r1, 0x10
    li r3, 0x1
    stb r4, 0x12(r1)
    li r4, 0x0
    li r6, 0x0
    stb r11, 0x13(r1)
    stb r10, 0xc(r1)
    stb r10, 0xd(r1)
    stb r10, 0xe(r1)
    stb r11, 0xf(r1)
    stb r9, 0x8(r1)
    stb r7, 0x9(r1)
    stb r0, 0xa(r1)
    stb r11, 0xb(r1)
    lwz r7, 0x34(r31)
    bl fn_80161AA8
    lwz r7, 0x34(r31)
    mr r4, r29
    mr r6, r29
    extsh r5, r28
    addi r8, r1, 0x10
    li r3, 0x1
    bl fn_80161AA8
    subi r29, r29, 0x1
    lwz r7, 0x34(r31)
    extsh r6, r29
    addi r8, r1, 0x10
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    bl fn_80161AA8
    mr r3, r30
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0x10
    li r4, 0x1
    bl fn_80161AA8
    lwz r7, 0x34(r31)
    extsh r5, r28
    addi r8, r1, 0xc
    li r3, 0x1
    li r4, 0x1
    li r6, 0x1
    bl fn_80161AA8
    extsh r4, r29
    lwz r7, 0x34(r31)
    mr r6, r4
    extsh r5, r28
    addi r8, r1, 0xc
    li r3, 0x1
    bl fn_80161AA8
    lwz r7, 0x34(r31)
    extsh r6, r29
    addi r8, r1, 0xc
    li r3, 0x1
    li r4, 0x1
    li r5, 0x1
    bl fn_80161AA8
    extsh r3, r28
    lwz r7, 0x34(r31)
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0xc
    li r4, 0x1
    bl fn_80161AA8
    bl fn_8000A258
    lfs f1, lbl_8036B514(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r0, 0x1
    sth r28, 0x18(r1)
    addi r6, r1, 0x14
    addi r7, r1, 0x8
    sth r0, 0x14(r1)
    li r3, 0x1
    li r4, 0x1
    li r8, 0x0
    sth r0, 0x16(r1)
    sth r29, 0x1a(r1)
    lwz r5, 0x34(r31)
    bl fn_80161E58
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CF5A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lha r5, 0x3c(r4)
    stw r0, 0x24(r1)
    li r0, 0x5
    mulli r6, r5, 0x22
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    mr r3, r4
    sth r0, 0x8(r1)
    addi r0, r6, 0xd
    addi r4, r1, 0xc
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
