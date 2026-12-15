/* game/monster_80132A64.s whole-unit conversion (FIED-22 wave-29 lane Q98).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 14 fns / 1671 instructions /
   100 local labels, .text 0x80132CFC-0x80134718 (6,684B).
   The unit is dance-bearing across fn_80133230 and fn_80133760 (aggregate
   census: 10 xoris 0x8000, 7 lis 0x4330 stack-packs, 7 lfd bias reads
   lbl_8036A5C0 x1 / lbl_8036A5C8 x6, 12 fsubs, 2 fctiwz, 3 stfd (1
   callee-save + 2 fctiwz stack packs), 12 stack lfd restores). Every
   dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): dance sites
   transcribe verbatim (lis 0x4330 numeric). The 2 bias words spell
   named-external double scalars lbl_8036A5C0 / lbl_8036A5C8 from the
   tree-owned sdata2 fragment (data_8036A5C0.c / data_8036A5C8.c, strtold.c
   row 2287 recipe), so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant. The 35 sda21 sites spell named-external
   width-typed scalars from symbols.txt (24 lfs floats over lbl_8036A5A8-
   D4, 7 lfd doubles lbl_8036A5C0/5C8, 4 lwz sbss ints lbl_80367110 /
   lbl_80367240). The 7 far-global @ha/@l labels (lbl_80276318/80276354/
   802764BC/80291744/80291794/802F0308/80330708) keep their @ha/@l relocs
   verbatim on unsigned char[] externs (rows 2185/2198). No fn-address
   @ha/@l pairs, no li-immediate sda21 sites. The 134 bl sites over 40
   distinct targets (incl. cos, sprintf, OSGetTick) read extern void decls.
   The 13 mtctr/bctrl vtable sites transcribe free (row 2236); one mtctr r0
   drives a counted bdnz loop. The 1 crclr cr1eq spells crxor 6, 6, 6 and
   the 2 crset cr1eq sites spell creqv 6, 6, 6; the
   2 psq sites keep numeric quantizers (qr0 -> 0). The 2 lwzu sites are
   plain 0x8(r4) displacements (no @l reloc) and transcribe verbatim. No
   jumptables, no nops, no 48 00 00 04 scheduler fillers (row-2338 wall not
   hit). lmw/stmw frame pairs transcribe verbatim.
*/

extern void OSGetTick(...);
extern void cos(...);
extern void fn_80006B18(...);
extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000D354(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_800102BC(...);
extern void fn_80019E04(...);
extern void fn_8001BFB8(...);
extern void fn_8001BFFC(...);
extern void fn_8001C040(...);
extern void fn_8001C084(...);
extern void fn_8001C4FC(...);
extern void fn_8001D37C(...);
extern void fn_8001D3FC(...);
extern void fn_8001D47C(...);
extern void fn_8001D500(...);
extern void fn_8005AC24(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_80134E48(...);
extern void fn_8013F748(...);
extern void fn_801475FC(...);
extern void fn_80152CAC(...);
extern void fn_801552D4(...);
extern void fn_80159898(...);
extern void fn_80161AA8(...);
extern void fn_8018D900(...);
extern void sprintf(...);

extern unsigned char lbl_80276318[];
extern unsigned char lbl_80276354[];
extern unsigned char lbl_802764BC[];
extern unsigned char lbl_80291744[];
extern unsigned char lbl_80291794[];
extern unsigned char lbl_802F0308[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A5A8;
extern float lbl_8036A5AC;
extern float lbl_8036A5B0;
extern float lbl_8036A5B4;
extern float lbl_8036A5B8;
extern float lbl_8036A5BC;
extern double lbl_8036A5C0;
extern double lbl_8036A5C8;
extern float lbl_8036A5D0;
extern float lbl_8036A5D4;

asm void fn_80132CFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x4c(r3)
    cmpwi r0, 0x0
    bne L32d28
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L32fc0
    L32d28:
    cmpwi r0, 0x1
    bne L32fc0
    lwz r5, lbl_80367110(r0)
    li r4, 0x0
    rlwinm. r0, r5, 0, 27, 27
    beq L32d4c
    rlwinm. r0, r5, 0, 26, 26
    bne L32d4c
    li r4, 0x1
    L32d4c:
    clrlwi. r0, r4, 24
    bne L32fc0
    lha r0, 0x3e(r3)
    li r5, 0x0
    lwz r4, lbl_80367240(r0)
    cmpwi r0, 0x2
    lwz r4, 0xc(r4)
    beq L32e54
    bge L32d80
    cmpwi r0, 0x0
    beq L32d8c
    bge L32dec
    b L32f14
    L32d80:
    cmpwi r0, 0x4
    bge L32f14
    b L32eb8
    L32d8c:
    addi r5, r3, 0x51
    lbz r6, 0x59(r3)
    lbz r8, 0x51(r3)
    li r9, 0x0
    extsb r7, r6
    lbz r10, 0x55(r3)
    extsb r6, r8
    cmpw r7, r6
    bge L32dc8
    lwz r3, 0x60(r3)
    lbz r3, 0x19(r3)
    add r3, r3, r6
    cmpwi r3, 0x1
    ble L32dc8
    li r9, 0x1
    L32dc8:
    extsb r3, r8
    extsb r8, r10
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    b L32f14
    L32dec:
    addi r5, r3, 0x52
    lbz r6, 0x5a(r3)
    lbz r8, 0x52(r3)
    li r9, 0x0
    extsb r7, r6
    lbz r10, 0x56(r3)
    extsb r6, r8
    cmpw r7, r6
    bge L32e30
    mulli r6, r8, 0x5
    lwz r3, 0x60(r3)
    lbz r7, 0x1a(r3)
    extsb r3, r6
    add r3, r7, r3
    cmpwi r3, 0x1
    ble L32e30
    li r9, 0x1
    L32e30:
    extsb r3, r8
    extsb r8, r10
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    b L32f14
    L32e54:
    addi r5, r3, 0x53
    lbz r6, 0x5b(r3)
    lbz r8, 0x53(r3)
    li r9, 0x0
    extsb r7, r6
    lbz r10, 0x57(r3)
    extsb r6, r8
    cmpw r7, r6
    bge L32e94
    mulli r6, r8, 0x3
    lwz r3, 0x60(r3)
    lbz r7, 0x1c(r3)
    extsb r3, r6
    add. r3, r7, r3
    ble L32e94
    li r9, 0x1
    L32e94:
    extsb r3, r8
    extsb r8, r10
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    b L32f14
    L32eb8:
    addi r5, r3, 0x54
    lbz r6, 0x58(r3)
    lbz r8, 0x54(r3)
    li r9, 0x0
    extsb r6, r6
    lbz r10, 0x5c(r3)
    extsb r7, r8
    cmpw r7, r6
    bge L32ef4
    lwz r3, 0x60(r3)
    lbz r3, 0x1b(r3)
    subf r3, r7, r3
    cmpwi r3, 0x1
    ble L32ef4
    li r9, 0x1
    L32ef4:
    extsb r3, r10
    extsb r8, r8
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    L32f14:
    clrlwi. r6, r6, 24
    beq L32f6c
    lis r6, 0x800
    addi r6, r6, 0x8
    and. r6, r4, r6
    beq L32f6c
    extsh r0, r0
    cmpwi r0, 0x3
    beq L32f48
    lbz r3, 0x0(r5)
    addi r0, r3, 0x1
    stb r0, 0x0(r5)
    b L32f54
    L32f48:
    lbz r3, 0x0(r5)
    subi r0, r3, 0x1
    stb r0, 0x0(r5)
    L32f54:
    lis r3, lbl_802764BC@ha
    li r4, 0x64
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x1c3
    bl fn_801475FC
    b L32fc0
    L32f6c:
    clrlwi. r3, r3, 24
    beq L32fc0
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r3, r4, r3
    beq L32fc0
    extsh r0, r0
    cmpwi r0, 0x3
    beq L32fa0
    lbz r3, 0x0(r5)
    subi r0, r3, 0x1
    stb r0, 0x0(r5)
    b L32fac
    L32fa0:
    lbz r3, 0x0(r5)
    addi r0, r3, 0x1
    stb r0, 0x0(r5)
    L32fac:
    lis r3, lbl_802764BC@ha
    li r4, 0x64
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x1c3
    bl fn_801475FC
    L32fc0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80132FD0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lha r31, 0x44(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r8, 0x3e(r30)
    extsh r4, r31
    extsh r5, r3
    lwz r10, lbl_80367110(r0)
    divw r6, r8, r4
    li r3, 0x0
    add r7, r4, r5
    rlwinm. r0, r10, 0, 27, 27
    subi r7, r7, 0x1
    divw r9, r7, r4
    extsh r7, r6
    mullw r0, r6, r4
    extsh r6, r9
    subf r0, r0, r8
    extsh r11, r0
    beq L33048
    rlwinm. r0, r10, 0, 26, 26
    bne L33048
    li r3, 0x1
    L33048:
    clrlwi. r0, r3, 24
    bne L33218
    lwz r9, lbl_80367240(r0)
    extsh r0, r8
    cmpwi r0, 0x4
    lha r8, 0x3e(r30)
    lwz r10, 0x4(r9)
    lwz r3, 0x8(r9)
    lwz r0, 0xc(r9)
    xor r3, r3, r10
    and r3, r10, r3
    bne L330b0
    lis r4, 0x800
    addi r0, r4, 0x8
    and. r0, r3, r0
    beq L33094
    subi r0, r8, 0x1
    sth r0, 0x3e(r30)
    b L331f8
    L33094:
    lis r4, 0x100
    addi r0, r4, 0x1
    and. r0, r3, r0
    beq L331f8
    li r0, 0x2
    sth r0, 0x3e(r30)
    b L331f8
    L330b0:
    extsh r10, r31
    cmpwi r10, 0x1
    ble L33154
    mullw r9, r7, r4
    subf r12, r9, r5
    cmpw r12, r4
    ble L330d0
    mr r12, r10
    L330d0:
    lis r9, 0x100
    addi r9, r9, 0x1
    and. r9, r0, r9
    beq L33114
    extsh. r9, r11
    ble L330f8
    lha r9, 0x3e(r30)
    subi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L33154
    L330f8:
    cmpw r0, r3
    bne L33154
    lha r9, 0x3e(r30)
    add r9, r12, r9
    subi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L33154
    L33114:
    lis r9, 0x200
    addi r9, r9, 0x2
    and. r9, r0, r9
    beq L33154
    subi r10, r12, 0x1
    cmpw r11, r10
    bge L33140
    lha r9, 0x3e(r30)
    addi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L33154
    L33140:
    cmpw r0, r3
    bne L33154
    lha r9, 0x3e(r30)
    subf r9, r10, r9
    sth r9, 0x3e(r30)
    L33154:
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L331b0
    extsh. r7, r7
    bne L331a0
    cmpw r0, r3
    bne L331f8
    subi r0, r6, 0x1
    lha r3, 0x3e(r30)
    mullw r0, r0, r4
    subi r4, r5, 0x1
    add r0, r3, r0
    sth r0, 0x3e(r30)
    lha r0, 0x3e(r30)
    cmpw r0, r4
    ble L331f8
    sth r4, 0x3e(r30)
    b L331f8
    L331a0:
    lha r0, 0x3e(r30)
    subf r0, r31, r0
    sth r0, 0x3e(r30)
    b L331f8
    L331b0:
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r0, r0, r3
    beq L331f8
    subi r0, r6, 0x1
    cmpw r7, r0
    bne L331d8
    li r0, 0x4
    sth r0, 0x3e(r30)
    b L331f8
    L331d8:
    lha r0, 0x3e(r30)
    subi r3, r5, 0x1
    add r0, r0, r31
    sth r0, 0x3e(r30)
    lha r0, 0x3e(r30)
    cmpw r0, r3
    ble L331f8
    sth r3, 0x3e(r30)
    L331f8:
    lha r0, 0x3e(r30)
    cmpw r8, r0
    beq L33218
    lis r3, lbl_802764BC@ha
    li r4, 0x64
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x1df
    bl fn_801475FC
    L33218:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133230(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stmw r23, 0x1c(r1)
    lwz r12, 0x0(r3)
    mr r23, r3
    mr r24, r4
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r6, 0x3e(r23)
    lha r8, 0x44(r23)
    lha r3, 0x12(r23)
    cmpwi r6, 0x4
    divw r5, r6, r8
    lha r0, 0x16(r23)
    lha r30, 0x46(r23)
    subf r0, r3, r0
    lha r4, 0x48(r23)
    extsh r9, r0
    extsh r3, r5
    lha r0, 0x4a(r23)
    divw r7, r9, r8
    mullw r5, r5, r8
    extsh r31, r7
    subf r5, r5, r6
    extsh r5, r5
    mullw r5, r31, r5
    mullw r3, r30, r3
    add r4, r5, r4
    extsh r28, r4
    add r0, r3, r0
    extsh r27, r0
    bne L332e0
    lha r3, 0x14(r23)
    subi r4, r9, 0x50
    lha r0, 0x18(r23)
    extsh r28, r4
    subf r0, r3, r0
    extsh r3, r0
    subi r0, r3, 0x10
    extsh r27, r0
    L332e0:
    lha r5, 0x40(r23)
    extsh. r0, r5
    blt L332f8
    lha r0, 0x42(r23)
    cmpwi r0, 0x0
    bge L33304
    L332f8:
    sth r28, 0x40(r23)
    sth r27, 0x42(r23)
    b L33330
    L33304:
    extsh r4, r28
    extsh r3, r27
    addi r0, r4, 0x1
    add r4, r5, r0
    addi r0, r3, 0x1
    srawi r3, r4, 1
    sth r3, 0x40(r23)
    lha r3, 0x42(r23)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x42(r23)
    L33330:
    lbz r0, 0x3c(r23)
    cmplwi r0, 0x0
    beq L33744
    lbz r0, 0x2d(r24)
    li r29, 0x0
    mr r3, r29
    cmplwi r0, 0x0
    bne L33360
    lbz r0, 0x2e(r24)
    cmplwi r0, 0x0
    bne L33360
    li r3, 0x1
    L33360:
    clrlwi. r0, r3, 24
    beq L33390
    lwz r0, 0x34(r24)
    cmplwi r0, 0x0
    beq L33380
    lwz r3, 0x38(r24)
    lwz r0, 0x8(r3)
    b L33384
    L33380:
    li r0, 0x0
    L33384:
    cmplw r0, r23
    bne L33390
    li r29, 0x1
    L33390:
    bl fn_8000A258
    lfs f1, lbl_8036A5A8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x4c(r23)
    cmpwi r0, 0x0
    bne L333e4
    lha r24, 0x46(r23)
    li r3, -0x1
    lfs f1, lbl_8036A5AC(r0)
    bl fn_800102BC
    extsh r4, r24
    lha r0, 0x42(r23)
    subf r4, r3, r4
    lha r3, 0x40(r23)
    srawi r4, r4, 1
    mr r5, r29
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    b L336f8
    L333e4:
    cmpwi r0, 0x1
    bne L336f8
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x4330
    addi r7, r5, 0x4dd3
    stw r4, 0x8(r1)
    srwi r5, r6, 2
    clrlwi. r0, r29, 24
    mulhwu r4, r7, r5
    lfd f2, lbl_8036A5C0(r0)
    lfs f0, lbl_8036A5B0(r0)
    srwi r0, r4, 6
    divwu r3, r3, r0
    mulhwu r0, r7, r3
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    beq L3346c
    lfs f0, lbl_8036A5B4(r0)
    fmuls f1, f0, f1
    bl cos
    frsp f1, f1
    lfs f0, lbl_8036A5B8(r0)
    fmuls f0, f0, f1
    fabs f0, f0
    frsp f31, f0
    b L33470
    L3346c:
    lfs f31, lbl_8036A5BC(r0)
    L33470:
    lha r24, 0x46(r23)
    li r3, -0x1
    lfs f1, lbl_8036A5AC(r0)
    bl fn_800102BC
    lha r4, 0x3e(r23)
    extsh r0, r24
    subf r0, r3, r0
    cmpwi r4, 0x2
    srawi r0, r0, 1
    extsh r0, r0
    beq L3357c
    bge L334b0
    cmpwi r4, 0x0
    beq L334bc
    bge L33518
    b L33634
    L334b0:
    cmpwi r4, 0x4
    bge L33634
    b L335dc
    L334bc:
    lbz r5, 0x51(r23)
    li r6, 0x0
    lbz r3, 0x59(r23)
    extsb r4, r5
    lbz r7, 0x55(r23)
    extsb r3, r3
    cmpw r3, r4
    bge L334f4
    lwz r3, 0x60(r23)
    lbz r3, 0x19(r3)
    add r3, r3, r4
    cmpwi r3, 0x1
    ble L334f4
    li r6, 0x1
    L334f4:
    extsb r3, r5
    extsb r5, r7
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    b L33634
    L33518:
    lbz r5, 0x52(r23)
    li r6, 0x0
    lbz r4, 0x5a(r23)
    extsb r3, r5
    lbz r7, 0x56(r23)
    extsb r4, r4
    cmpw r4, r3
    bge L33558
    mulli r3, r5, 0x5
    lwz r4, 0x60(r23)
    lbz r4, 0x1a(r4)
    extsb r3, r3
    add r3, r4, r3
    cmpwi r3, 0x1
    ble L33558
    li r6, 0x1
    L33558:
    extsb r3, r5
    extsb r5, r7
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    b L33634
    L3357c:
    lbz r5, 0x53(r23)
    li r6, 0x0
    lbz r4, 0x5b(r23)
    extsb r3, r5
    lbz r7, 0x57(r23)
    extsb r4, r4
    cmpw r4, r3
    bge L335b8
    mulli r3, r5, 0x3
    lwz r4, 0x60(r23)
    lbz r4, 0x1c(r4)
    extsb r3, r3
    add. r3, r4, r3
    ble L335b8
    li r6, 0x1
    L335b8:
    extsb r3, r5
    extsb r5, r7
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    b L33634
    L335dc:
    lbz r5, 0x54(r23)
    li r6, 0x0
    lbz r3, 0x58(r23)
    extsb r4, r5
    lbz r7, 0x5c(r23)
    extsb r3, r3
    cmpw r4, r3
    bge L33614
    lwz r3, 0x60(r23)
    lbz r3, 0x1b(r3)
    subf r3, r4, r3
    cmpwi r3, 0x1
    ble L33614
    li r6, 0x1
    L33614:
    extsb r3, r7
    extsb r5, r5
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    L33634:
    lha r6, 0x48(r23)
    extsh r4, r27
    clrlwi. r3, r26, 24
    subi r5, r31, 0xf
    slwi r6, r6, 1
    add r24, r4, r0
    subf r0, r6, r5
    add r3, r28, r0
    subi r0, r24, 0x17
    extsh r26, r3
    extsh r0, r0
    beq L336a0
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r26
    lfd f1, lbl_8036A5C8(r0)
    li r5, 0x1
    stw r0, 0x8(r1)
    li r6, 0x10
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_801552D4
    L336a0:
    lfs f1, lbl_8036A5AC(r0)
    li r3, -0x1
    bl fn_800102BC
    clrlwi. r0, r25, 24
    add r3, r24, r3
    extsh r0, r3
    beq L336f8
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r3, r26
    lfd f1, lbl_8036A5C8(r0)
    li r5, 0x0
    stw r0, 0x10(r1)
    li r6, 0x10
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fadds f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_801552D4
    L336f8:
    lha r0, 0x3e(r23)
    cmpwi r0, 0x4
    beq L33744
    bl fn_8000A258
    lfs f1, lbl_8036A5B8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r23
    lha r0, 0x48(r23)
    lwz r12, 0x0(r23)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r31
    lwz r12, 0x34(r12)
    mr r7, r30
    mr r8, r29
    extsh r4, r0
    mtctr r12
    bctrl
    L33744:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    lmw r23, 0x1c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80133760(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r23, 0x3c(r1)
    mr r24, r3
    mr r23, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r24
    mr r4, r23
    lwz r12, 0x0(r24)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r5, 0x12(r24)
    li r3, -0x1
    lha r4, 0x16(r24)
    lha r0, 0x44(r24)
    subf r4, r5, r4
    lha r30, 0x46(r24)
    extsh r4, r4
    lha r31, 0x48(r24)
    divw r0, r4, r0
    lha r25, 0x4a(r24)
    lfs f1, lbl_8036A5AC(r0)
    extsh r29, r0
    bl fn_800102BC
    extsh r4, r30
    lha r0, 0x48(r24)
    subf r3, r3, r4
    srawi r3, r3, 1
    slwi r0, r0, 1
    add r3, r25, r3
    extsh r28, r3
    extsh r25, r0
    bl fn_8000A258
    lfs f1, lbl_8036A5D0(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r24)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    extsh r0, r31
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_8036A5C8(r0)
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_802764BC@ha
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x1fb
    bl fn_8000E0E4
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001D500
    lbz r0, 0x51(r24)
    clrlwi r3, r3, 24
    extsb r0, r0
    add r26, r3, r0
    cmpwi r26, 0x1
    bge L338b0
    li r26, 0x1
    L338b0:
    lbz r0, 0x51(r24)
    extsb. r0, r0
    bne L338cc
    addi r3, r24, 0x60
    bl fn_8001C084
    extsb. r0, r3
    beq L338e8
    L338cc:
    li r3, 0x6
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x24
    stw r0, 0x24(r1)
    bl fn_80007668
    b L33900
    L338e8:
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x20
    stw r0, 0x20(r1)
    bl fn_80007668
    L33900:
    extsh r0, r31
    mr r4, r28
    add r0, r0, r29
    mr r7, r26
    subf r27, r25, r0
    li r5, 0x0
    mr r3, r27
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    add r26, r31, r29
    li r3, 0x6
    bl fn_80007898
    extsh r0, r26
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x34(r1)
    lfd f2, lbl_8036A5C8(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_802764BC@ha
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x202
    bl fn_8000E0E4
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001D47C
    lbz r0, 0x52(r24)
    clrlwi r3, r3, 24
    mulli r0, r0, 0x5
    extsb r0, r0
    add r23, r3, r0
    cmpwi r23, 0x1
    bge L339c8
    li r23, 0x1
    L339c8:
    lbz r0, 0x52(r24)
    extsb. r0, r0
    bne L339e4
    addi r3, r24, 0x60
    bl fn_8001C040
    extsb. r0, r3
    beq L33a00
    L339e4:
    li r3, 0x6
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x1c
    stw r0, 0x1c(r1)
    bl fn_80007668
    b L33a18
    L33a00:
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_80007668
    L33a18:
    extsh r0, r26
    mr r4, r28
    add r0, r0, r29
    mr r7, r23
    subf r3, r25, r0
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    add r26, r28, r30
    li r3, 0x6
    bl fn_80007898
    extsh r4, r31
    extsh r0, r26
    lis r3, 0x4330
    lfd f2, lbl_8036A5C8(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_802764BC@ha
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x209
    bl fn_8000E0E4
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001D3FC
    lbz r0, 0x53(r24)
    clrlwi r3, r3, 24
    mulli r0, r0, 0x3
    extsb r0, r0
    add. r23, r3, r0
    bge L33adc
    li r23, 0x0
    L33adc:
    lbz r0, 0x53(r24)
    extsb. r0, r0
    bne L33af8
    addi r3, r24, 0x60
    bl fn_8001BFFC
    extsb. r0, r3
    beq L33b14
    L33af8:
    li r3, 0x6
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl fn_80007668
    b L33b2c
    L33b14:
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    L33b2c:
    extsh r28, r26
    mr r3, r27
    mr r4, r28
    mr r7, r23
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    add r27, r31, r29
    li r3, 0x6
    bl fn_80007898
    extsh r4, r27
    lis r3, 0x4330
    xoris r4, r4, 0x8000
    mr r0, r28
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A5C8(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_802764BC@ha
    addi r3, r3, lbl_802764BC@l
    addi r3, r3, 0x211
    bl fn_8000E0E4
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001D37C
    lbz r0, 0x54(r24)
    clrlwi r3, r3, 24
    extsb r0, r0
    subf r23, r0, r3
    cmpwi r23, 0x1
    bge L33bec
    li r23, 0x1
    L33bec:
    lbz r0, 0x54(r24)
    extsb. r0, r0
    bne L33c08
    addi r3, r24, 0x60
    bl fn_8001BFB8
    extsb. r0, r3
    beq L33c24
    L33c08:
    li r3, 0x6
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    b L33c3c
    L33c24:
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    L33c3c:
    extsh r0, r27
    mr r4, r28
    add r0, r0, r29
    mr r7, r23
    subf r3, r25, r0
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lmw r23, 0x3c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80133C74(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r21, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0x3d(r21)
    lha r5, 0xa(r21)
    lha r4, 0xe(r21)
    cmplwi r0, 0x0
    lha r3, 0xc(r21)
    lha r0, 0x10(r21)
    subf r4, r5, r4
    extsh r29, r4
    subf r0, r3, r0
    extsh r28, r0
    beq L33ce0
    mr r5, r29
    mr r6, r28
    li r3, 0x0
    li r4, 0x0
    li r7, 0xb3
    li r8, 0x10
    bl fn_80159898
    L33ce0:
    lha r4, 0x12(r21)
    li r25, 0x0
    lha r3, 0x16(r21)
    li r26, 0x0
    lha r0, 0x44(r21)
    subf r3, r4, r3
    lha r30, 0x46(r21)
    extsh r3, r3
    divw r0, r3, r0
    extsh r31, r0
    b L33dd4
    L33d0c:
    li r24, 0x0
    li r27, 0x0
    b L33dbc
    L33d18:
    lha r6, 0x48(r21)
    li r3, -0x1
    lha r5, 0x12(r21)
    lha r4, 0x4a(r21)
    lha r0, 0x14(r21)
    add r5, r6, r5
    add r5, r27, r5
    lfs f1, lbl_8036A5AC(r0)
    add r0, r4, r0
    add r0, r26, r0
    extsh r23, r5
    extsh r22, r0
    bl fn_800102BC
    subf r0, r3, r30
    lfs f1, lbl_8036A5AC(r0)
    srawi r20, r0, 1
    li r3, -0x1
    bl fn_800102BC
    lha r4, 0x48(r21)
    li r0, 0xff
    add r3, r3, r20
    li r5, 0x4c
    slwi r4, r4, 1
    stb r0, 0x8(r1)
    extsh r6, r3
    mr r3, r23
    subf r4, r4, r31
    stb r0, 0x9(r1)
    extsh r7, r4
    add r4, r22, r6
    extsh r4, r4
    stb r0, 0xa(r1)
    add r0, r23, r7
    addi r8, r1, 0x8
    stb r5, 0xb(r1)
    mr r6, r4
    extsh r5, r0
    li r7, 0x10
    bl fn_80161AA8
    add r27, r27, r31
    addi r24, r24, 0x1
    L33dbc:
    lha r0, 0x44(r21)
    extsh r3, r24
    cmpw r3, r0
    blt L33d18
    add r26, r26, r30
    addi r25, r25, 0x1
    L33dd4:
    lha r3, 0x14(r21)
    extsh r5, r25
    lha r0, 0x18(r21)
    lha r4, 0x4a(r21)
    subf r3, r3, r0
    lha r0, 0x46(r21)
    slwi r4, r4, 1
    extsh r3, r3
    subf r3, r4, r3
    divw r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    blt L33d0c
    lbz r0, 0x50(r21)
    cmplwi r0, 0x0
    beq L33e3c
    bl fn_8000A258
    lfs f1, lbl_8036A5D4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    subi r3, r29, 0x5c
    subi r0, r28, 0x10
    extsh r3, r3
    li r5, 0x10
    extsh r4, r0
    bl fn_80152CAC
    L33e3c:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80133E50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsh r9, r6
    extsh r6, r5
    stw r0, 0x14(r1)
    extsh r0, r7
    srawi r3, r9, 1
    extsh r4, r4
    mr r5, r9
    mr r9, r8
    srawi r0, r0, 1
    add r3, r4, r3
    add r4, r6, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_8008AB7C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80133EA4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lha r9, 0x44(r4)
    lha r7, 0x3e(r4)
    stw r0, 0x34(r1)
    divw r6, r7, r9
    lfs f1, lbl_8036A5AC(r0)
    stmw r27, 0x1c(r1)
    mr r31, r4
    lha r4, 0x12(r4)
    mr r30, r3
    lha r0, 0x16(r31)
    li r3, -0x1
    lha r29, 0x46(r31)
    subf r4, r4, r0
    lha r5, 0x48(r31)
    extsh r8, r4
    lha r0, 0x4a(r31)
    extsh r4, r6
    divw r8, r8, r9
    mullw r6, r6, r9
    extsh r8, r8
    subf r6, r6, r7
    extsh r6, r6
    mullw r6, r8, r6
    mullw r4, r29, r4
    add r5, r6, r5
    extsh r28, r5
    add r0, r4, r0
    extsh r27, r0
    bl fn_800102BC
    lha r0, 0x3e(r31)
    extsh r4, r29
    subf r3, r3, r4
    cmpwi r0, 0x4
    srawi r0, r3, 1
    extsh r6, r0
    bne L33f6c
    lha r5, 0x12(r31)
    lha r4, 0x16(r31)
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r4, r5, r4
    extsh r4, r4
    subf r0, r3, r0
    extsh r3, r0
    subi r4, r4, 0x50
    subi r0, r3, 0x10
    extsh r28, r4
    extsh r27, r0
    L33f6c:
    add r0, r27, r6
    sth r28, 0x8(r1)
    mr r3, r31
    addi r4, r1, 0xc
    sth r0, 0xa(r1)
    addi r5, r1, 0x8
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80133FA4(...) {
    nofralloc
    lha r0, 0x3e(r3)
    lis r3, lbl_80291744@ha
    addi r3, r3, lbl_80291744@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_80133FBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x60
    bl fn_8001C4FC
    li r0, 0x0
    mr r3, r31
    stb r0, 0x54(r30)
    stb r0, 0x53(r30)
    stb r0, 0x52(r30)
    stb r0, 0x51(r30)
    bl fn_8001C084
    stb r3, 0x51(r30)
    mr r3, r31
    bl fn_8001C040
    stb r3, 0x52(r30)
    mr r3, r31
    bl fn_8001BFFC
    stb r3, 0x53(r30)
    mr r3, r31
    bl fn_8001BFB8
    stb r3, 0x54(r30)
    li r5, 0x5
    li r4, -0x5
    li r3, 0x3
    stb r5, 0x55(r30)
    li r0, -0x3
    stb r4, 0x59(r30)
    stb r5, 0x56(r30)
    stb r4, 0x5a(r30)
    stb r3, 0x57(r30)
    stb r0, 0x5b(r30)
    stb r5, 0x58(r30)
    stb r4, 0x5c(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013406C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r15, 0xc(r1)
    mr r31, r3
    mr r15, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r15
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lha r16, 0x44(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lha r4, 0x12(r31)
    lha r3, 0x16(r31)
    add r5, r16, r0
    lha r0, 0x44(r31)
    subi r5, r5, 0x1
    subf r3, r4, r3
    lha r15, 0x48(r31)
    extsh r4, r3
    lha r29, 0x46(r31)
    divw r5, r5, r16
    lha r18, 0x4a(r31)
    lfs f1, lbl_8036A5AC(r0)
    li r3, -0x1
    divw r0, r4, r0
    extsh r17, r5
    extsh r28, r0
    bl fn_800102BC
    extsh r23, r29
    lfs f1, lbl_8036A5AC(r0)
    subf r0, r3, r23
    li r3, -0x1
    srawi r0, r0, 1
    add r0, r18, r0
    extsh r18, r0
    bl fn_800102BC
    subfic r0, r3, 0x18
    mr r3, r31
    lwz r12, 0x0(r31)
    srawi r0, r0, 1
    mr r21, r18
    lwz r12, 0x30(r12)
    extsh r19, r0
    mtctr r12
    bctrl
    li r20, 0x0
    bl fn_8000A258
    lfs f1, lbl_8036A5D0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x4c(r31)
    add r24, r18, r19
    lwz r3, 0x50(r31)
    extsh r30, r16
    mulli r0, r0, 0x48
    li r19, 0x0
    add r25, r3, r0
    b L34250
    L34184:
    mr r22, r15
    mr r27, r25
    extsh r26, r21
    li r18, 0x0
    b L34238
    L34198:
    extsh r0, r20
    cmpwi r0, 0x9
    bge L3425c
    lwz r3, 0x0(r27)
    cmplwi r3, 0x0
    beq L3422c
    bl fn_80019E04
    lbz r4, 0x15(r3)
    lis r5, lbl_802F0308@ha
    extsh r16, r22
    addi r3, r5, lbl_802F0308@l
    addi r6, r4, 0x61
    mr r5, r26
    mr r4, r16
    bl fn_8005AC24
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x4(r27)
    bl fn_8000E0E4
    addi r0, r16, 0x18
    lfs f1, lbl_8036A5AC(r0)
    mr r8, r3
    lfs f2, lbl_8036A5BC(r0)
    extsh r3, r0
    extsh r4, r24
    li r5, 0xe
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    add r22, r22, r28
    addi r18, r18, 0x1
    L3422c:
    addi r27, r27, 0x8
    addi r25, r25, 0x8
    addi r20, r20, 0x1
    L34238:
    extsh r0, r18
    cmpw r0, r30
    blt L34198
    add r24, r24, r23
    add r21, r21, r29
    addi r19, r19, 0x1
    L34250:
    extsh r0, r19
    cmpw r0, r17
    blt L34184
    L3425c:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r15, 0xc(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80134280(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lwz r5, 0x4c(r3)
    li r7, 0x0
    stw r0, 0x14(r1)
    li r0, 0x3
    mulli r5, r5, 0x48
    lha r4, 0x3e(r3)
    lwz r6, 0x50(r3)
    li r8, 0x0
    extsh r3, r4
    add r4, r6, r5
    mtctr r0
    L342b4:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L342d0
    extsh r0, r7
    addi r7, r7, 0x1
    cmpw r0, r3
    beq L34314
    L342d0:
    lwzu r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L342ec
    extsh r0, r7
    addi r7, r7, 0x1
    cmpw r0, r3
    beq L34314
    L342ec:
    lwzu r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L34308
    extsh r0, r7
    addi r7, r7, 0x1
    cmpw r0, r3
    beq L34314
    L34308:
    addi r8, r8, 0x2
    addi r4, r4, 0x8
    bdnz L342b4
    L34314:
    lwz r3, 0x0(r4)
    bl fn_80019E04
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013432C(...) {
    nofralloc
    lwz r0, 0x4c(r3)
    li r4, 0x0
    lwz r3, 0x50(r3)
    mulli r0, r0, 0x48
    add r3, r3, r0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L34350
    li r4, 0x1
    L34350:
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L34364
    addi r0, r4, 0x1
    extsh r4, r0
    L34364:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq L34378
    addi r0, r4, 0x1
    extsh r4, r0
    L34378:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq L3438c
    addi r0, r4, 0x1
    extsh r4, r0
    L3438c:
    lwz r0, 0x20(r3)
    cmplwi r0, 0x0
    beq L343a0
    addi r0, r4, 0x1
    extsh r4, r0
    L343a0:
    lwz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq L343b4
    addi r0, r4, 0x1
    extsh r4, r0
    L343b4:
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L343c8
    addi r0, r4, 0x1
    extsh r4, r0
    L343c8:
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq L343dc
    addi r0, r4, 0x1
    extsh r4, r0
    L343dc:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    beq L343f0
    addi r0, r4, 0x1
    extsh r4, r0
    L343f0:
    mr r3, r4
    blr
}

asm void fn_801343F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    mr r5, r6
    stw r29, 0x14(r1)
    mr r6, r7
    mr r7, r8
    mr r29, r3
    mr r8, r9
    bl fn_80134E48
    lis r3, lbl_80291794@ha
    lis r4, lbl_802764BC@ha
    addi r0, r3, lbl_80291794@l
    lis r3, lbl_80330708@ha
    stw r0, 0x0(r29)
    addi r4, r4, lbl_802764BC@l
    addi r31, r4, 0x218
    addi r5, r3, lbl_80330708@l
    stw r30, 0x4c(r29)
    mr r3, r31
    addi r4, r4, 0x228
    lbz r5, 0x10(r5)
    crxor 6, 6, 6
    bl sprintf
    mr r3, r31
    bl fn_8000D354
    stw r3, 0x50(r29)
    lwz r0, 0x50(r29)
    cmplwi r0, 0x0
    bne L3448c
    lis r3, lbl_80276354@ha
    addi r0, r3, lbl_80276354@l
    stw r0, 0x50(r29)
    L3448c:
    lwz r0, 0x24(r1)
    mr r3, r29
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801344AC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r21, 0x54(r1)
    mr r26, r3
    mr r21, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r26
    mr r4, r21
    lwz r12, 0x0(r26)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r5, 0x12(r26)
    li r3, -0x1
    lha r4, 0x16(r26)
    lha r0, 0x44(r26)
    subf r4, r5, r4
    lha r31, 0x46(r26)
    extsh r5, r4
    lha r4, 0x4a(r26)
    divw r5, r5, r0
    subi r0, r31, 0x18
    lha r30, 0x48(r26)
    srawi r0, r0, 1
    lfs f1, lbl_8036A5AC(r0)
    add r0, r4, r0
    extsh r29, r5
    extsh r28, r0
    bl fn_800102BC
    subfic r0, r3, 0x18
    srawi r0, r0, 1
    extsh r27, r0
    bl fn_8000A258
    lfs f1, lbl_8036A5D0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lis r4, lbl_80276318@ha
    lis r3, lbl_802764BC@ha
    addi r21, r4, lbl_80276318@l
    lwz r0, 0x0(r21)
    addi r3, r3, lbl_802764BC@l
    lwz r22, 0x4(r21)
    addi r3, r3, 0x23a
    stw r0, 0x8(r1)
    lwz r23, 0x8(r21)
    lwz r24, 0xc(r21)
    lwz r25, 0x10(r21)
    lwz r12, 0x14(r21)
    lwz r11, 0x18(r21)
    lwz r10, 0x1c(r21)
    lwz r9, 0x20(r21)
    lwz r8, 0x24(r21)
    lwz r7, 0x28(r21)
    lwz r6, 0x2c(r21)
    lwz r5, 0x30(r21)
    lwz r4, 0x34(r21)
    lwz r0, 0x38(r21)
    stw r22, 0xc(r1)
    stw r23, 0x10(r1)
    stw r24, 0x14(r1)
    stw r25, 0x18(r1)
    stw r12, 0x1c(r1)
    stw r11, 0x20(r1)
    stw r10, 0x24(r1)
    stw r9, 0x28(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r5, 0x38(r1)
    stw r4, 0x3c(r1)
    stw r0, 0x40(r1)
    sth r30, 0x8(r1)
    sth r28, 0xa(r1)
    bl fn_8000E0E4
    extsh r0, r30
    lis r4, lbl_802764BC@ha
    add r21, r0, r29
    stw r3, 0x10(r1)
    addi r3, r4, lbl_802764BC@l
    sth r21, 0x14(r1)
    addi r3, r3, 0x241
    sth r28, 0x16(r1)
    bl fn_8000E0E4
    add r22, r28, r31
    lis r4, lbl_802764BC@ha
    stw r3, 0x1c(r1)
    addi r3, r4, lbl_802764BC@l
    addi r3, r3, 0x248
    sth r30, 0x20(r1)
    sth r22, 0x22(r1)
    bl fn_8000E0E4
    lis r4, lbl_802764BC@ha
    stw r3, 0x28(r1)
    addi r3, r4, lbl_802764BC@l
    sth r21, 0x2c(r1)
    addi r3, r3, 0x24f
    sth r22, 0x2e(r1)
    bl fn_8000E0E4
    mr r0, r22
    lis r4, lbl_802764BC@ha
    add r0, r31, r0
    stw r3, 0x34(r1)
    addi r3, r4, lbl_802764BC@l
    sth r30, 0x38(r1)
    addi r3, r3, 0x256
    sth r0, 0x3a(r1)
    bl fn_8000E0E4
    lis r4, lbl_802F0308@ha
    stw r3, 0x40(r1)
    addi r21, r1, 0x8
    li r22, 0x0
    addi r30, r4, lbl_802F0308@l
    L3467c:
    lha r29, 0x0(r21)
    mr r3, r30
    lha r28, 0x2(r21)
    lha r6, 0x4(r21)
    mr r4, r29
    mr r5, r28
    bl fn_8005AC24
    bl fn_8000A258
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    addi r3, r29, 0x18
    add r0, r28, r27
    lfs f1, lbl_8036A5AC(r0)
    extsh r3, r3
    lfs f2, lbl_8036A5BC(r0)
    extsh r4, r0
    lwz r8, 0x8(r21)
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    addi r22, r22, 0x1
    addi r21, r21, 0xc
    cmpwi r22, 0x5
    blt L3467c
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r21, 0x54(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
