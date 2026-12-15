/* game/monster_801B6700.s whole-unit conversion (FIED-22 wave-18 lane
   fied22-q69, COORDINATION row FIED-22-Q69).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe ref 83c9b199 monster_801181F8; rows 2175/2185/2186/2195/2198
   exemplars) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match by
   construction. 19 fns, 1,082 instructions, 90 local .L_ labels (L+last-5-
   hex), .text 0x801B6700-0x801B77E8. The unit is dance-bearing (1 xoris
   0x8000, 2 lis 0x4330 stack-packs, 2 fsubs, 1 fctiwz, 1 stfd; 4 lfd = 2
   sda21 bias + 2 stack restores) but every dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q65 precedent chain: dance
   sites transcribe verbatim. The 2 lfd bias reads (lbl_8036B1C8 /
   lbl_8036B1D0, sdata2 doubles owned tree-side by data_8036AFE8.c) spell
   named-external double scalars (strtold.c row 2287 recipe); this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   20 lfs float reads over 14 sdata2 words (lbl_8036B1B8-B204) go
   named-external float scalars typed from symbols.txt. The 12 crclr cr1eq
   sites spell crxor 6, 6, 6; the 6 mtctr sites drive counted bdnz loops and
   transcribe free (row 2236 precedent). The 7 far array labels
   (lbl_8027C248 x2 / lbl_8027C370 x26 / lbl_802B14E4 x2 / lbl_802CA264 x7 /
   lbl_802CA518 x1 / lbl_8032BB58 x1 / lbl_80330EAC x7) keep their
   lis@ha/addi@l relocs verbatim on unsigned char array externs (rows
   2185/2198); the 12 fn-address lis@ha/addi@l pairs (11 in-unit + fn_801B7818
   out-of-unit) read extern void decls (monster_8009A67C.c precedent). The
   2 bl strcmp sites read extern void strcmp(...) (btlanm_8003A1E0.c
   precedent). The 14 lhax + 9 lbzx indexed loads, the lmw/stmw pair and all
   other ops pass through verbatim. Zero indirect sites (no bctrl/bctr/
   jumptables), zero b-to-next scheduler fillers and zero b-to-blr sites, so
   the row-2334 mwcc -O4 peephole wall is not hit (Q64 row 2348 precedent:
   default flags, no extra_cflags).
*/

extern void fn_800056CC(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_8000770C(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_80013AE8(...);
extern void fn_800152F8(...);
extern void fn_80028640(...);
extern void fn_800340E4(...);
extern void fn_80059208(...);
extern void fn_8005926C(...);
extern void fn_80059F64(...);
extern void fn_8005C8B4(...);
extern void fn_8006D948(...);
extern void fn_8010FF24(...);
extern void fn_801B69FC(...);
extern void fn_801B6DAC(...);
extern void fn_801B7094(...);
extern void fn_801B70C8(...);
extern void fn_801B7188(...);
extern void fn_801B7260(...);
extern void fn_801B7330(...);
extern void fn_801B73DC(...);
extern void fn_801B7488(...);
extern void fn_801B7564(...);
extern void fn_801B75F4(...);
extern void fn_801B7638(...);
extern void fn_801B7818(...);
extern void strcmp(...);

extern unsigned char lbl_8027C248[];
extern unsigned char lbl_8027C370[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330EAC[];
extern float lbl_8036B1B8;
extern float lbl_8036B1C0;
extern double lbl_8036B1C8;
extern double lbl_8036B1D0;
extern float lbl_8036B1D8;
extern float lbl_8036B1DC;
extern float lbl_8036B1E0;
extern float lbl_8036B1E4;
extern float lbl_8036B1E8;
extern float lbl_8036B1EC;
extern float lbl_8036B1F0;
extern float lbl_8036B1F4;
extern float lbl_8036B1F8;
extern float lbl_8036B1FC;
extern float lbl_8036B200;
extern float lbl_8036B204;

asm void fn_801B6700(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f4, lbl_8036B1C8(r0)
    stw r0, 0x24(r1)
    lis r0, 0x4330
    lfs f1, lbl_8036B1B8(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f2, lbl_8036B1D8(r0)
    lhz r3, 0x3c(r3)
    stw r0, 0x8(r1)
    addi r0, r3, 0x1
    lfs f3, lbl_8036B1C0(r0)
    sth r0, 0x3c(r31)
    lhz r0, 0x3c(r31)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x39(r31)
    lhz r0, 0x3c(r31)
    cmplwi r0, 0x8
    bne LB6770
    mr r3, r31
    bl fn_8000C188
    LB6770:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B6784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027C248@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027C248@l
    addi r3, r3, 0x114
    bl fn_8006D948
    lis r4, fn_801B69FC@ha
    stw r3, 0x40(r31)
    addi r3, r4, fn_801B69FC@l
    mr r4, r31
    bl fn_80059208
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B67D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_80330EAC@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, 0x280(r3)
    cmplwi r4, 0x0
    beq LB6820
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LB6854
    cmplwi r0, 0x5
    bne LB6820
    b LB6854
    LB6820:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r4, 0x560(r3)
    cmplwi r4, 0x0
    beq LB6850
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LB6854
    cmplwi r0, 0x5
    bne LB6850
    b LB6854
    LB6850:
    li r4, 0x0
    LB6854:
    lis r3, lbl_80330EAC@ha
    stw r4, 0x44(r30)
    addi r3, r3, lbl_80330EAC@l
    li r29, 0x0
    addi r31, r3, 0x8a0
    lha r28, 0x8a0(r3)
    mr r3, r31
    bl fn_800340E4
    LB6874:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x29
    beq LB689c
    bge LB68a0
    cmpwi r0, 0x0
    beq LB68b0
    b LB68a0
    LB689c:
    addi r29, r29, 0x1
    LB68a0:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b LB6874
    LB68b0:
    sth r28, 0x0(r31)
    mr r3, r31
    li r28, 0x0
    stb r29, 0x4c(r30)
    lha r29, 0x0(r31)
    bl fn_800340E4
    LB68c8:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x27
    beq LB68f0
    bge LB68fc
    cmpwi r0, 0x0
    beq LB690c
    b LB68fc
    LB68f0:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r28, r0
    LB68fc:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b LB68c8
    LB690c:
    sth r29, 0x0(r31)
    mr r3, r31
    li r29, 0x0
    sth r28, 0x48(r30)
    lha r28, 0x0(r31)
    bl fn_800340E4
    LB6924:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x28
    beq LB694c
    bge LB6958
    cmpwi r0, 0x0
    beq LB6968
    b LB6958
    LB694c:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r29, r0
    LB6958:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b LB6924
    LB6968:
    sth r28, 0x0(r31)
    addi r3, r30, 0x4e
    sth r29, 0x4a(r30)
    bl fn_801B6DAC
    lha r0, 0x4a(r30)
    cmpwi r0, 0x0
    bne LB6994
    mr r3, r30
    li r4, 0x63
    bl fn_8000C070
    b LB69dc
    LB6994:
    lha r3, 0x48(r30)
    li r0, 0x0
    sth r3, 0x3e(r30)
    sth r0, 0x3c(r30)
    stb r0, 0x39(r30)
    stw r0, 0x40(r30)
    bl fn_80028640
    clrlwi. r0, r3, 24
    beq LB69c4
    li r0, 0x1
    stb r0, 0x3a(r30)
    b LB69cc
    LB69c4:
    li r0, 0x0
    stb r0, 0x3a(r30)
    LB69cc:
    lis r3, lbl_8027C248@ha
    addi r3, r3, lbl_8027C248@l
    addi r3, r3, 0x114
    bl fn_8005C8B4
    LB69dc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B69FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, 0x51ec
    stw r30, 0x18(r1)
    subi r0, r3, 0x7ae1
    lhz r4, 0x3e(r31)
    mulhw r0, r0, r4
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r0, r0, r3
    mulli r0, r0, 0x64
    subf r30, r0, r4
    bl fn_8000A258
    lfs f1, lbl_8036B1DC(r0)
    lfs f2, lbl_8036B1E0(r0)
    lfs f3, lbl_8036B1E4(r0)
    lfs f4, lbl_8036B1E8(r0)
    bl fn_80009D74
    lwz r3, 0x40(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    lbz r3, 0x39(r31)
    bl fn_80009B8C
    bl fn_8000A248
    mr r10, r30
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x13
    li r8, 0x14
    li r9, 0xf
    bl fn_8005926C
    mulli r0, r30, 0xaf
    lis r3, 0x51ec
    cmpwi r30, 0x0
    subi r3, r3, 0x7ae1
    mulhw r0, r3, r0
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r30, r0, r3
    ble LB6ac0
    cmpwi r30, 0x2
    bge LB6ac0
    li r30, 0x2
    LB6ac0:
    cmpwi r30, 0x0
    ble LB6b54
    bl fn_8000A258
    lfs f1, lbl_8036B1EC(r0)
    lfs f2, lbl_8036B1F0(r0)
    lfs f3, lbl_8036B1E4(r0)
    lfs f4, lbl_8036B1E8(r0)
    bl fn_80009D74
    lwz r3, 0x40(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    lbz r3, 0x39(r31)
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x2
    bl fn_80007898
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfs f1, lbl_8036B1B8(r0)
    stw r0, 0x8(r1)
    lfd f5, lbl_8036B1D0(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    fmr f3, f1
    fmr f4, f1
    lfs f6, lbl_8036B1F4(r0)
    fsubs f5, f0, f5
    bl fn_8000770C
    bl fn_800075D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    LB6b54:
    bl fn_8000A258
    lfs f1, lbl_8036B1F8(r0)
    lfs f2, lbl_8036B1FC(r0)
    lfs f3, lbl_8036B1E4(r0)
    lfs f4, lbl_8036B1E8(r0)
    bl fn_80009D74
    lwz r3, 0x40(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    lbz r3, 0x39(r31)
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x2
    bl fn_80007898
    lfs f1, lbl_8036B1B8(r0)
    lfs f5, lbl_8036B200(r0)
    fmr f2, f1
    lfs f6, lbl_8036B204(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_80009B28
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B6BE4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r4, lbl_80330EAC@l
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, 0x280(r3)
    cmplwi r4, 0x0
    beq LB6c34
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LB6c68
    cmplwi r0, 0x5
    bne LB6c34
    b LB6c68
    LB6c34:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r4, 0x560(r3)
    cmplwi r4, 0x0
    beq LB6c64
    lwz r3, 0x190(r4)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LB6c68
    cmplwi r0, 0x5
    bne LB6c64
    b LB6c68
    LB6c64:
    li r4, 0x0
    LB6c68:
    lis r3, lbl_80330EAC@ha
    stw r4, 0x0(r30)
    addi r3, r3, lbl_80330EAC@l
    li r29, 0x0
    addi r31, r3, 0x8a0
    lha r28, 0x8a0(r3)
    mr r3, r31
    bl fn_800340E4
    LB6c88:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x29
    beq LB6cb0
    bge LB6cb4
    cmpwi r0, 0x0
    beq LB6cc4
    b LB6cb4
    LB6cb0:
    addi r29, r29, 0x1
    LB6cb4:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b LB6c88
    LB6cc4:
    sth r28, 0x0(r31)
    mr r3, r31
    li r28, 0x0
    stb r29, 0x8(r30)
    lha r29, 0x0(r31)
    bl fn_800340E4
    LB6cdc:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x27
    beq LB6d04
    bge LB6d10
    cmpwi r0, 0x0
    beq LB6d20
    b LB6d10
    LB6d04:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r28, r0
    LB6d10:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b LB6cdc
    LB6d20:
    sth r29, 0x0(r31)
    mr r3, r31
    li r29, 0x0
    sth r28, 0x4(r30)
    lha r28, 0x0(r31)
    bl fn_800340E4
    LB6d38:
    lha r0, 0x0(r31)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r31, r0
    cmpwi r0, 0x28
    beq LB6d60
    bge LB6d6c
    cmpwi r0, 0x0
    beq LB6d7c
    b LB6d6c
    LB6d60:
    addi r0, r3, 0x6
    lhax r0, r31, r0
    extsb r29, r0
    LB6d6c:
    lha r3, 0x0(r31)
    addi r0, r3, 0x1
    sth r0, 0x0(r31)
    b LB6d38
    LB6d7c:
    sth r28, 0x0(r31)
    addi r3, r30, 0xa
    sth r29, 0x6(r30)
    bl fn_801B6DAC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B6DAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330EAC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_80330EAC@l
    addi r30, r3, 0x8a0
    lha r31, 0x8a0(r3)
    mr r3, r30
    bl fn_800340E4
    li r0, 0x0
    stb r0, 0x0(r29)
    stb r0, 0x1(r29)
    stb r0, 0x2(r29)
    stb r0, 0x3(r29)
    stb r0, 0x4(r29)
    stb r0, 0x5(r29)
    stb r0, 0x6(r29)
    stb r0, 0x7(r29)
    stb r0, 0x8(r29)
    stb r0, 0x9(r29)
    LB6e0c:
    lha r0, 0x0(r30)
    slwi r3, r0, 2
    addi r0, r3, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x2e
    beq LB6eb8
    bge LB6e50
    cmpwi r0, 0x2a
    beq LB6e78
    bge LB6e40
    cmpwi r0, 0x0
    beq LB6f24
    b LB6f14
    LB6e40:
    cmpwi r0, 0x2c
    beq LB6e98
    bge LB6ea8
    b LB6e88
    LB6e50:
    cmpwi r0, 0x32
    beq LB6ef8
    bge LB6e6c
    cmpwi r0, 0x30
    beq LB6ed8
    bge LB6ee8
    b LB6ec8
    LB6e6c:
    cmpwi r0, 0x34
    bge LB6f14
    b LB6f08
    LB6e78:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x0(r29)
    b LB6f14
    LB6e88:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x1(r29)
    b LB6f14
    LB6e98:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x2(r29)
    b LB6f14
    LB6ea8:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x3(r29)
    b LB6f14
    LB6eb8:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x4(r29)
    b LB6f14
    LB6ec8:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x5(r29)
    b LB6f14
    LB6ed8:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x6(r29)
    b LB6f14
    LB6ee8:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x7(r29)
    b LB6f14
    LB6ef8:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x9(r29)
    b LB6f14
    LB6f08:
    addi r0, r3, 0x6
    lhax r0, r30, r0
    stb r0, 0x8(r29)
    LB6f14:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b LB6e0c
    LB6f24:
    sth r31, 0x0(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B6F44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7818@ha
    addi r6, r4, lbl_8027C370@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_801B7818@l
    li r5, 0x2
    addi r3, r6, 0xce
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7638@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B7638@l
    addi r3, r6, 0xd9
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B75F4@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B75F4@l
    addi r3, r6, 0xe9
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7564@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x1
    addi r4, r3, fn_801B7564@l
    addi r3, r6, 0xf8
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7488@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B7488@l
    addi r3, r6, 0x10c
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B73DC@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B73DC@l
    addi r3, r6, 0x11b
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7330@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B7330@l
    addi r3, r6, 0x131
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7260@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B7260@l
    addi r3, r6, 0x141
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7188@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B7188@l
    addi r3, r6, 0x153
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B70C8@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B70C8@l
    addi r3, r6, 0x165
    bl fn_80013AE8
    lis r4, lbl_8027C370@ha
    lis r3, fn_801B7094@ha
    addi r6, r4, lbl_8027C370@l
    li r5, 0x0
    addi r4, r3, fn_801B7094@l
    addi r3, r6, 0x178
    bl fn_80013AE8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B7094(...) {
    nofralloc
    lis r4, lbl_802CA264@ha
    li r3, 0x0
    addi r4, r4, lbl_802CA264@l
    lwz r4, 0x48(r4)
    b LB70bc
    LB70a8:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 16, 16
    beq LB70bc
    addi r3, r3, 0x1
    LB70bc:
    cmplwi r4, 0x0
    bne LB70a8
    blr
}

asm void fn_801B70C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x18b
    stmw r27, 0xc(r1)
    li r29, 0x0
    crxor 6, 6, 6
    bl fn_800056CC
    lis r4, lbl_802CA518@ha
    lis r3, lbl_8032BB58@ha
    addi r30, r4, lbl_802CA518@l
    lbz r28, 0x9(r30)
    addi r31, r3, lbl_8032BB58@l
    extsb r28, r28
    b LB715c
    LB710c:
    lbz r27, 0x8(r30)
    extsb r27, r27
    b LB7144
    LB7118:
    mr r3, r31
    extsb r4, r27
    extsb r5, r28
    li r6, 0x7
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq LB7140
    lbz r0, 0x5(r3)
    subfic r0, r0, 0x5
    add r29, r29, r0
    LB7140:
    addi r27, r27, 0x1
    LB7144:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    ble LB7118
    addi r28, r28, 0x1
    LB715c:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r28, r0
    ble LB710c
    mr r3, r29
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B7188(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x19c
    stw r31, 0x1c(r1)
    li r31, 0x0
    crxor 6, 6, 6
    bl fn_800056CC
    addi r0, r1, 0x10
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x0
    li r10, 0x0
    bl fn_800152F8
    li r0, 0x9f
    li r6, 0x1
    mtctr r0
    LB71e8:
    clrlwi. r3, r6, 24
    beq LB7208
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r5, r0, r4
    b LB720c
    LB7208:
    li r5, 0x0
    LB720c:
    lwz r0, 0x188(r5)
    cmplwi r0, 0x0
    beq LB7240
    lwz r4, 0x190(r5)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LB7240
    lwz r0, 0x1a0(r5)
    rlwinm. r0, r0, 0, 17, 17
    beq LB7240
    addi r31, r31, 0x1
    LB7240:
    addi r6, r6, 0x1
    bdnz LB71e8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B7260(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    addi r3, r3, lbl_8027C370@l
    stw r0, 0x24(r1)
    addi r3, r3, 0x19c
    crxor 6, 6, 6
    bl fn_800056CC
    addi r0, r1, 0x10
    li r3, 0x1
    stw r0, 0x8(r1)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    li r9, 0x0
    li r10, 0x0
    bl fn_800152F8
    li r0, 0x9f
    li r7, 0x1
    mtctr r0
    lis r3, lbl_802B14E4@ha
    addi r5, r3, lbl_802B14E4@l
    addi r3, r1, 0x10
    LB72c4:
    clrlwi. r4, r7, 24
    beq LB72dc
    subi r0, r4, 0x1
    mulli r0, r0, 0x280
    add r6, r5, r0
    b LB72e0
    LB72dc:
    li r6, 0x0
    LB72e0:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq LB7314
    lwz r4, 0x190(r6)
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LB7314
    lwz r0, 0x1a0(r6)
    rlwinm. r0, r0, 0, 17, 17
    bne LB7314
    li r3, 0x0
    b LB7320
    LB7314:
    addi r7, r7, 0x1
    bdnz LB72c4
    li r3, 0x1
    LB7320:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B7330(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x1a9
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    li r29, 0x0
    crxor 6, 6, 6
    bl fn_800056CC
    lis r4, lbl_802CA264@ha
    lis r3, lbl_8027C370@ha
    addi r4, r4, lbl_802CA264@l
    lwz r5, 0xc(r4)
    addi r31, r3, lbl_8027C370@l
    b LB739c
    LB7378:
    lwz r3, 0x18c(r5)
    addi r4, r31, 0x1b0
    lwz r30, 0x184(r5)
    lwz r3, 0x0(r3)
    bl strcmp
    cmpwi r3, 0x0
    bne LB7398
    addi r29, r29, 0x1
    LB7398:
    mr r5, r30
    LB739c:
    cmplwi r5, 0x0
    bne LB7378
    lis r3, lbl_8027C370@ha
    mr r4, r29
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x1ba
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r29
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B73DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x1c0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    li r29, 0x0
    crxor 6, 6, 6
    bl fn_800056CC
    lis r4, lbl_802CA264@ha
    lis r3, lbl_8027C370@ha
    addi r4, r4, lbl_802CA264@l
    lwz r5, 0xc(r4)
    addi r31, r3, lbl_8027C370@l
    b LB7448
    LB7424:
    lwz r3, 0x188(r5)
    addi r4, r31, 0x1cb
    lwz r30, 0x184(r5)
    lwz r3, 0x0(r3)
    bl strcmp
    cmpwi r3, 0x0
    bne LB7444
    addi r29, r29, 0x1
    LB7444:
    mr r5, r30
    LB7448:
    cmplwi r5, 0x0
    bne LB7424
    lis r3, lbl_8027C370@ha
    mr r4, r29
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x1de
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r29
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B7488(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x1e8
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    li r28, 0x0
    crxor 6, 6, 6
    bl fn_800056CC
    lis r4, lbl_802CA264@ha
    lis r3, lbl_8027C370@ha
    addi r4, r4, lbl_802CA264@l
    lwz r5, 0xc(r4)
    addi r31, r3, lbl_8027C370@l
    b LB7520
    LB74d4:
    lwz r29, 0x18c(r5)
    addi r4, r31, 0x1f1
    lwz r30, 0x184(r5)
    lwz r3, 0x0(r29)
    bl strcmp
    cmpwi r3, 0x0
    beq LB7518
    lwz r3, 0x0(r29)
    addi r4, r31, 0x1fc
    bl strcmp
    cmpwi r3, 0x0
    beq LB7518
    lwz r3, 0x0(r29)
    addi r4, r31, 0x207
    bl strcmp
    cmpwi r3, 0x0
    bne LB751c
    LB7518:
    addi r28, r28, 0x1
    LB751c:
    mr r5, r30
    LB7520:
    cmplwi r5, 0x0
    bne LB74d4
    lis r3, lbl_8027C370@ha
    mr r4, r28
    addi r3, r3, lbl_8027C370@l
    addi r3, r3, 0x214
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r0, 0x24(r1)
    mr r3, r28
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B7564(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8027C370@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_8027C370@l
    addi r3, r3, 0x21c
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r5, 0xc(r3)
    b LB75cc
    LB75a8:
    lwz r3, 0x188(r5)
    mr r4, r29
    lwz r31, 0x184(r5)
    lwz r3, 0x0(r3)
    bl strcmp
    cmpwi r3, 0x0
    bne LB75c8
    addi r30, r30, 0x1
    LB75c8:
    mr r5, r31
    LB75cc:
    cmplwi r5, 0x0
    bne LB75a8
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B75F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    addi r3, r3, lbl_8027C370@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x225
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r0, 0xc(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B7638(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027C370@ha
    addi r3, r3, lbl_8027C370@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22e
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r0, 0x48(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B767C(...) {
    nofralloc
    lwz r8, 0x224(r3)
    li r6, 0x0
    mr r5, r6
    cmpwi r8, 0x0
    ble LB7728
    cmpwi r8, 0x8
    subi r4, r8, 0x8
    ble LB7700
    addi r0, r4, 0x7
    mr r7, r3
    srwi r0, r0, 3
    mtctr r0
    cmpwi r4, 0x0
    ble LB7700
    LB76b4:
    lwz r0, 0x200(r7)
    addi r5, r5, 0x8
    lwz r9, 0x204(r7)
    add r6, r6, r0
    lwz r4, 0x208(r7)
    add r6, r6, r9
    lwz r0, 0x20c(r7)
    add r6, r6, r4
    lwz r4, 0x210(r7)
    add r6, r6, r0
    lwz r0, 0x214(r7)
    add r6, r6, r4
    lwz r4, 0x218(r7)
    add r6, r6, r0
    lwz r0, 0x21c(r7)
    add r6, r6, r4
    addi r7, r7, 0x20
    add r6, r6, r0
    bdnz LB76b4
    LB7700:
    slwi r4, r5, 2
    subf r0, r5, r8
    add r4, r3, r4
    mtctr r0
    cmpw r5, r8
    bge LB7728
    LB7718:
    lwz r0, 0x200(r4)
    addi r4, r4, 0x4
    add r6, r6, r0
    bdnz LB7718
    LB7728:
    lwz r0, 0x228(r3)
    add r3, r0, r6
    blr
}

asm void fn_801B7734(...) {
    nofralloc
    lwz r6, 0x224(r3)
    li r7, 0x0
    li r8, 0x0
    cmpwi r6, 0x0
    ble LB77e0
    cmpwi r6, 0x8
    subi r4, r6, 0x8
    ble LB77b8
    addi r0, r4, 0x7
    mr r5, r3
    srwi r0, r0, 3
    mtctr r0
    cmpwi r4, 0x0
    ble LB77b8
    LB776c:
    lwz r4, 0x200(r5)
    addi r8, r8, 0x8
    lwz r0, 0x204(r5)
    add r7, r7, r4
    lwz r4, 0x208(r5)
    add r7, r7, r0
    lwz r0, 0x20c(r5)
    add r7, r7, r4
    lwz r4, 0x210(r5)
    add r7, r7, r0
    lwz r0, 0x214(r5)
    add r7, r7, r4
    lwz r4, 0x218(r5)
    add r7, r7, r0
    lwz r0, 0x21c(r5)
    add r7, r7, r4
    addi r5, r5, 0x20
    add r7, r7, r0
    bdnz LB776c
    LB77b8:
    slwi r4, r8, 2
    subf r0, r8, r6
    add r3, r3, r4
    mtctr r0
    cmpw r8, r6
    bge LB77e0
    LB77d0:
    lwz r0, 0x200(r3)
    addi r3, r3, 0x4
    add r7, r7, r0
    bdnz LB77d0
    LB77e0:
    mr r3, r7
    blr
}
