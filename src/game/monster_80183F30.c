/* game/monster_80183F30.s whole-unit conversion (FIED-22 wave-34 lane Q121,
   COORDINATION row FIED-22-Q121).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included -
   the scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. 18 fns / 1,367
   instructions / 60 local labels / 0 nops, .text 0x80183F30-0x8018548C
   (5,468B).
   The unit is dance-bearing (register-op-only class): 18 xoris 0x8000,
   12 lis 0x4330 stack-packs, 12 lfd lbl_8036ACD8+8(r0) bias reads,
   21 fsubs, 4 fadds, 4 fmuls, 4 fdivs, 11 fctiwz, 4 fcmpu, 3 fmr,
   14 stfd + 4 stfs, 3 psq_st + 3 psq_l - standing order 22 dissolves
   per the Q4/Q8/Q48-Q76 precedent chain: all dance sites transcribe
   verbatim as register ops (lis 0x4330 numeric).
   The 23 sda21 sites over 5 symbols spell named-external width-typed
   scalars from symbols.txt: the dance anchor lbl_8036ACD8 reads
   lbl_8036ACD8+8(r0) (bias word 0x8036ACE0 rides the anchor's +8
   addend - one R_PPC_EMB_SDA21 against the named symbol,
   byte-identical to the .s form, monster_801863F8.c row 2236
   precedent) plus 1 plain lfs lbl_8036ACD8(r0),
   and the 10 sibling .sdata2 floats lbl_8036ACE8/ACEC/ACF0/ACF4 read
   through the tree-owned definitions in data_8036A9A0.c /
   data_8036ACE8.c (strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 37 far-global lbl_ lis@ha/addi@l pairs over 10 symbols
   (lbl_80295A00/A20/A40/A78/AC0/AE8/B64/BC0 .data, lbl_802CA518
   .bss, lbl_80278E24 rodata string, char[] per fn_801863BC.c /
   monster_801863F8.c precedent) keep @ha/@l relocs verbatim on array
   externs (rows 2185/2198). The 25 fn_80185078 and 2 fn_80185060
   fn-address lis@ha/addi@l pairs read extern void decls
   (monster_801181F8.c fn_80119738 precedent). The 1 real bctr
   jumptable at 0x80184798 reads jumptable_80295E50 verbatim on the
   char[] array extern through 1 @ha/@l pair, payload tree-owned in
   data_8028F2D0.s (row 2189 rule); the other 4 mtctr sites drive
   counted bdnz loops and transcribe free (row 2236). The 6 psq
   quantizers (3 psq_st + 3 psq_l) spell numeric 0 (row 2175). The
   stmw/lmw r27 frame pair in fn_80184264, the lone bnelr in
   fn_80185060 (0x8018506C), 5 subi pseudo-ops, 20 stbx, 1 lwzx,
   extsh and dot-suffixed pseudo-ops (clrlwi./rlwinm.) transcribe
   verbatim. No crset/crclr, no lwzu, no addic, no 48 00 00 04
   scheduler fillers (row 2334/2338 wall not hit, extra_cflags not
   needed). The 82 bl sites over 27 distinct targets (none in-unit)
   go extern void decls. All 60 local .L_ labels are defined in-unit
   and spell L + low-20-bit hex.
*/

extern void fn_8000A388(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CA64(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8001FC34(...);
extern void fn_8004BDA8(...);
extern void fn_8004BE18(...);
extern void fn_8004C0F0(...);
extern void fn_8004FE90(...);
extern void fn_8004FE98(...);
extern void fn_800506E0(...);
extern void fn_800508C4(...);
extern void fn_80050BCC(...);
extern void fn_80052B30(...);
extern void fn_80059F64(...);
extern void fn_8005FC74(...);
extern void fn_8005FEE8(...);
extern void fn_80060440(...);
extern void fn_80060664(...);
extern void fn_800639B4(...);
extern void fn_800C45B8(...);
extern void fn_80105BC0(...);
extern void fn_80147578(...);
extern void fn_80185060(...);
extern void fn_80185078(...);
extern void fn_8018851C(...);

extern char jumptable_80295E50[];
extern char lbl_80278E24[];
extern unsigned char lbl_80295A00[];
extern unsigned char lbl_80295A20[];
extern unsigned char lbl_80295A40[];
extern unsigned char lbl_80295A78[];
extern unsigned char lbl_80295AC0[];
extern unsigned char lbl_80295AE8[];
extern unsigned char lbl_80295B64[];
extern unsigned char lbl_80295BC0[];
extern unsigned char lbl_802CA518[];
extern float lbl_8036ACD8;
extern float lbl_8036ACE8;
extern float lbl_8036ACEC;
extern float lbl_8036ACF0;
extern float lbl_8036ACF4;asm void fn_80183F30(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    addi r3, r5, lbl_802CA518@l
    stw r28, 0x50(r1)
    mr r28, r4
    bl fn_8001FC34
    li r6, 0x0
    lis r5, lbl_80295BC0@ha
    lis r4, fn_80185060@ha
    stw r29, 0x38(r1)
    addi r0, r5, lbl_80295BC0@l
    mr r30, r3
    stw r6, 0x3c(r1)
    addi r4, r4, fn_80185060@l
    mr r3, r0
    addi r5, r1, 0x8
    bl fn_8000A388
    lwz r31, 0x3c(r1)
    cmplwi r31, 0x0
    bne L8406c
    lis r3, lbl_80295BC0@ha
    mr r4, r28
    addi r3, r3, lbl_80295BC0@l
    bl fn_8000CAA0
    stw r29, 0x30(r3)
    lis r4, lbl_80278E24@ha
    mr r31, r3
    li r0, 0x40
    addi r3, r4, lbl_80278E24@l
    sth r0, 0x52(r31)
    addi r4, r3, 0x1a9
    li r5, 0x0
    li r3, -0x80
    bl fn_800C45B8
    stw r3, 0x54(r31)
    li r0, 0x0
    lis r3, lbl_80278E24@ha
    li r5, 0x10
    stb r0, 0x59(r31)
    addi r4, r3, lbl_80278E24@l
    li r0, -0x1
    li r3, -0x600
    stb r5, 0x5a(r31)
    addi r4, r4, 0x1a9
    li r5, 0x0
    stb r0, 0x6a(r31)
    bl fn_800C45B8
    stw r3, 0x6c(r31)
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L84020
    mr r3, r29
    li r4, 0x0
    bl fn_80050BCC
    L84020:
    lwz r3, 0x18c(r29)
    lbz r0, 0x42(r3)
    cmplwi r0, 0x9
    bne L8403c
    lhz r0, 0x52(r31)
    ori r0, r0, 0x8000
    sth r0, 0x52(r31)
    L8403c:
    lfs f0, 0x4(r29)
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stb r0, 0x40(r31)
    stb r0, 0x42(r31)
    lfs f0, 0x8(r29)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    stb r0, 0x41(r31)
    stb r0, 0x43(r31)
    L8406c:
    cmplwi r30, 0x0
    bne L8407c
    li r4, 0x0
    b L8409c
    L8407c:
    li r4, 0x0
    mr r3, r30
    L84084:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L8409c
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L84084
    L8409c:
    cmpwi r4, 0x0
    li r3, 0x0
    ble L84208
    cmpwi r4, 0x8
    subi r5, r4, 0x8
    ble L841d0
    addi r0, r5, 0x7
    srwi r0, r0, 3
    mtctr r0
    cmpwi r5, 0x0
    ble L841d0
    L840c8:
    lbz r0, 0x59(r31)
    lbz r6, 0x0(r30)
    lwz r5, 0x54(r31)
    add r0, r3, r0
    stbx r6, r5, r0
    lbz r0, 0x0(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x1(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x1
    stbx r7, r6, r0
    lbz r0, 0x1(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x2(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x2
    stbx r7, r6, r0
    lbz r0, 0x2(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x3(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x3
    stbx r7, r6, r0
    lbz r0, 0x3(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x4(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x4
    stbx r7, r6, r0
    lbz r0, 0x4(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x5(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x5
    stbx r7, r6, r0
    lbz r0, 0x5(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x6(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x6
    stbx r7, r6, r0
    lbz r0, 0x6(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x7(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x7
    addi r3, r3, 0x8
    stbx r7, r6, r0
    lbz r0, 0x7(r30)
    addi r30, r30, 0x8
    stb r0, 0x5a(r31)
    bdnz L840c8
    L841d0:
    subf r0, r3, r4
    mtctr r0
    cmpw r3, r4
    bge L84208
    L841e0:
    lbz r0, 0x59(r31)
    lbz r6, 0x0(r30)
    add r0, r3, r0
    lwz r5, 0x54(r31)
    addi r3, r3, 0x1
    stbx r6, r5, r0
    lbz r0, 0x0(r30)
    addi r30, r30, 0x1
    stb r0, 0x5a(r31)
    bdnz L841e0
    L84208:
    lbz r0, 0x59(r31)
    li r6, 0x10
    lwz r5, 0x54(r31)
    add r0, r3, r0
    stbx r6, r5, r0
    lhz r0, 0x52(r31)
    clrlwi. r0, r0, 28
    beq L8422c
    stb r0, 0x5a(r31)
    L8422c:
    lbz r0, 0x59(r31)
    mr r3, r31
    add r0, r0, r4
    stb r0, 0x59(r31)
    bl fn_8018851C
    lwz r0, 0x64(r1)
    mr r3, r31
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80184264(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r8, 0x0
    lis r7, fn_80185060@ha
    stw r0, 0x74(r1)
    addi r0, r7, fn_80185060@l
    stmw r27, 0x5c(r1)
    mr r29, r3
    lis r3, lbl_80295BC0@ha
    mr r27, r5
    mr r30, r4
    mr r28, r6
    addi r3, r3, lbl_80295BC0@l
    mr r4, r0
    addi r5, r1, 0x8
    stw r29, 0x38(r1)
    stw r8, 0x3c(r1)
    bl fn_8000A388
    lwz r31, 0x3c(r1)
    cmplwi r31, 0x0
    bne L84388
    lis r3, lbl_80295BC0@ha
    mr r4, r28
    addi r3, r3, lbl_80295BC0@l
    bl fn_8000CAA0
    mr r31, r3
    lis r4, lbl_80278E24@ha
    stw r29, 0x30(r31)
    addi r4, r4, lbl_80278E24@l
    li r3, -0x80
    li r5, 0x0
    sth r27, 0x52(r31)
    addi r4, r4, 0x1a9
    bl fn_800C45B8
    stw r3, 0x54(r31)
    li r0, 0x0
    lis r3, lbl_80278E24@ha
    li r5, 0x10
    stb r0, 0x59(r31)
    addi r4, r3, lbl_80278E24@l
    li r0, -0x1
    li r3, -0x600
    stb r5, 0x5a(r31)
    addi r4, r4, 0x1a9
    li r5, 0x0
    stb r0, 0x6a(r31)
    bl fn_800C45B8
    stw r3, 0x6c(r31)
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L8433c
    mr r3, r29
    li r4, 0x0
    bl fn_80050BCC
    L8433c:
    lwz r3, 0x18c(r29)
    lbz r0, 0x42(r3)
    cmplwi r0, 0x9
    bne L84358
    lhz r0, 0x52(r31)
    ori r0, r0, 0x8000
    sth r0, 0x52(r31)
    L84358:
    lfs f0, 0x4(r29)
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stb r0, 0x40(r31)
    stb r0, 0x42(r31)
    lfs f0, 0x8(r29)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    stb r0, 0x41(r31)
    stb r0, 0x43(r31)
    L84388:
    cmplwi r30, 0x0
    mr r4, r30
    bne L8439c
    li r5, 0x0
    b L843bc
    L8439c:
    li r5, 0x0
    mr r3, r30
    L843a4:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L843bc
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    b L843a4
    L843bc:
    cmpwi r5, 0x0
    li r3, 0x0
    ble L84528
    cmpwi r5, 0x8
    subi r6, r5, 0x8
    ble L844f0
    addi r0, r6, 0x7
    srwi r0, r0, 3
    mtctr r0
    cmpwi r6, 0x0
    ble L844f0
    L843e8:
    lbz r0, 0x59(r31)
    lbz r7, 0x0(r4)
    lwz r6, 0x54(r31)
    add r0, r3, r0
    stbx r7, r6, r0
    lbz r0, 0x0(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x1(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x1
    stbx r8, r7, r0
    lbz r0, 0x1(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x2(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x2
    stbx r8, r7, r0
    lbz r0, 0x2(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x3(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x3
    stbx r8, r7, r0
    lbz r0, 0x3(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x4(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x4
    stbx r8, r7, r0
    lbz r0, 0x4(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x5(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x5
    stbx r8, r7, r0
    lbz r0, 0x5(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x6(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x6
    stbx r8, r7, r0
    lbz r0, 0x6(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x7(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x7
    addi r3, r3, 0x8
    stbx r8, r7, r0
    lbz r0, 0x7(r4)
    addi r4, r4, 0x8
    stb r0, 0x5a(r31)
    bdnz L843e8
    L844f0:
    subf r0, r3, r5
    mtctr r0
    cmpw r3, r5
    bge L84528
    L84500:
    lbz r0, 0x59(r31)
    lbz r7, 0x0(r4)
    add r0, r3, r0
    lwz r6, 0x54(r31)
    addi r3, r3, 0x1
    stbx r7, r6, r0
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    stb r0, 0x5a(r31)
    bdnz L84500
    L84528:
    lbz r0, 0x59(r31)
    li r6, 0x10
    lwz r4, 0x54(r31)
    add r0, r3, r0
    stbx r6, r4, r0
    lhz r0, 0x52(r31)
    clrlwi. r0, r0, 28
    beq L8454c
    stb r0, 0x5a(r31)
    L8454c:
    lbz r0, 0x59(r31)
    mr r3, r31
    add r0, r0, r5
    stb r0, 0x59(r31)
    bl fn_8018851C
    mr r3, r31
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80184578(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, fn_80185078@ha
    stw r0, 0x54(r1)
    addi r0, r6, fn_80185078@l
    stw r31, 0x4c(r1)
    mr r31, r5
    addi r5, r1, 0x8
    stw r30, 0x48(r1)
    mr r30, r4
    mr r4, r0
    stw r29, 0x44(r1)
    mr r29, r3
    lis r3, lbl_80295B64@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_80295B64@l
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L845c8
    li r31, 0x3
    L845c8:
    lis r3, lbl_80295B64@ha
    mr r4, r31
    addi r3, r3, lbl_80295B64@l
    bl fn_8000CAF0
    stw r29, 0x30(r3)
    lbz r4, 0x0(r30)
    lbz r0, 0x1(r30)
    stb r4, 0x34(r3)
    lbz r4, 0x2(r30)
    stb r0, 0x35(r3)
    lbz r0, 0x3(r30)
    stb r4, 0x36(r3)
    stb r0, 0x37(r3)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80184618(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, fn_80185078@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    addi r4, r5, fn_80185078@l
    addi r5, r1, 0x8
    stw r30, 0x48(r1)
    mr r30, r3
    lis r3, lbl_80295A40@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A40@l
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L8465c
    li r31, 0x3
    L8465c:
    lis r3, lbl_80295A40@ha
    mr r4, r31
    addi r3, r3, lbl_80295A40@l
    bl fn_8000CAF0
    stw r30, 0x30(r3)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80184688(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r7, fn_80185078@ha
    stw r0, 0x64(r1)
    addi r0, r7, fn_80185078@l
    stw r31, 0x5c(r1)
    mr r31, r6
    stw r30, 0x58(r1)
    mr r30, r5
    addi r5, r1, 0xc
    stw r29, 0x54(r1)
    mr r29, r4
    mr r4, r0
    stw r28, 0x50(r1)
    mr r28, r3
    lis r3, lbl_80295AC0@ha
    stw r28, 0x3c(r1)
    addi r3, r3, lbl_80295AC0@l
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L846e0
    li r31, 0x3
    L846e0:
    lis r3, lbl_80295AC0@ha
    mr r4, r31
    addi r3, r3, lbl_80295AC0@l
    bl fn_8000CAF0
    mr r0, r3
    mr r3, r29
    mr r31, r0
    stw r28, 0x30(r31)
    stw r30, 0x40(r31)
    bl fn_80052B30
    stw r3, 0x8(r1)
    mr r3, r31
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r31)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r31)
    stb r0, 0x3b(r31)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80184750(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    clrlwi r0, r4, 24
    cmplwi r0, 0xa
    stw r31, 0x5c(r1)
    mr r31, r6
    stw r30, 0x58(r1)
    mr r30, r5
    stw r29, 0x54(r1)
    mr r29, r3
    stw r28, 0x50(r1)
    bgt L847dc
    lis r3, jumptable_80295E50@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295E50@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L847e0
    li r0, 0x2d
    b L847e0
    li r0, 0x5a
    b L847e0
    li r0, 0x87
    b L847e0
    li r0, 0xb4
    b L847e0
    li r0, 0xe1
    b L847e0
    li r0, 0x10e
    b L847e0
    li r0, 0x13b
    b L847e0
    L847dc:
    li r0, 0x0
    L847e0:
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_80295A78@l
    addi r4, r4, fn_80185078@l
    extsh r28, r0
    addi r5, r1, 0x8
    bl fn_8000A388
    lha r0, 0x15c(r29)
    lis r4, 0x4330
    xoris r3, r28, 0x8000
    stw r4, 0x48(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036ACD8+8(r0)
    stw r0, 0x4c(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x48(r1)
    stw r3, 0x44(r1)
    fsubs f0, f0, f3
    stw r4, 0x40(r1)
    fdivs f0, f0, f1
    lfd f2, 0x40(r1)
    fsubs f2, f2, f3
    fcmpu cr0, f2, f0
    bne L8484c
    li r3, 0x0
    b L848b8
    L8484c:
    cmpwi r30, 0x0
    bgt L84880
    stw r3, 0x4c(r1)
    li r3, 0x0
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f3
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x15c(r29)
    b L848b8
    L84880:
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0x4c(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r29, 0x30(r3)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    stw r30, 0x38(r3)
    L848b8:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801848D8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    lis r8, 0x4330
    xoris r4, r4, 0x8000
    xoris r0, r5, 0x8000
    stw r4, 0x44(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    mr r31, r3
    stw r8, 0x40(r1)
    mr r29, r6
    lfs f3, lbl_8036ACD8(r0)
    mr r30, r7
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r8, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_8004BDA8
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r31, 0x38(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r31)
    lis r0, 0x4330
    stw r0, 0x50(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x54(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    bne L8499c
    li r3, 0x0
    b L849dc
    L8499c:
    cmpwi r29, 0x0
    bgt L849c0
    fmuls f0, f1, f31
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    sth r0, 0x15c(r31)
    b L849dc
    L849c0:
    lis r3, lbl_80295A78@ha
    mr r4, r30
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r31, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r29, 0x38(r3)
    L849dc:
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80184A00(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    cmplwi r4, 0x0
    mr r29, r3
    mr r30, r5
    mr r31, r6
    bne L84a3c
    li r3, 0x0
    b L84ad8
    L84a3c:
    bl fn_8004BE18
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r29)
    lis r0, 0x4330
    stw r0, 0x40(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    bne L84a98
    li r3, 0x0
    b L84ad8
    L84a98:
    cmpwi r30, 0x0
    bgt L84abc
    fmuls f0, f1, f31
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x15c(r29)
    b L84ad8
    L84abc:
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r29, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r30, 0x38(r3)
    L84ad8:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80184AFC(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lis r6, fn_80185078@ha
    lis r3, lbl_80295A78@ha
    fmr f31, f1
    mr r31, r5
    stw r29, 0x38(r1)
    addi r0, r6, fn_80185078@l
    mr r30, r4
    addi r3, r3, lbl_80295A78@l
    mr r4, r0
    addi r5, r1, 0x8
    bl fn_8000A388
    lha r3, 0x15c(r29)
    lis r0, 0x4330
    stw r0, 0x40(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    bne L84b84
    li r3, 0x0
    b L84bc4
    L84b84:
    cmpwi r30, 0x0
    bgt L84ba8
    fmuls f0, f1, f31
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x15c(r29)
    b L84bc4
    L84ba8:
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r29, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r30, 0x38(r3)
    L84bc4:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80184BE8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, fn_80185078@ha
    stw r0, 0x54(r1)
    addi r0, r7, fn_80185078@l
    stw r31, 0x4c(r1)
    mr r31, r6
    stw r30, 0x48(r1)
    mr r30, r5
    addi r5, r1, 0x8
    stw r29, 0x44(r1)
    mr r29, r4
    mr r4, r0
    stw r28, 0x40(r1)
    mr r28, r3
    lis r3, lbl_80295A20@ha
    stw r28, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L84c40
    li r31, 0x3
    L84c40:
    lis r3, lbl_80295A20@ha
    mr r4, r31
    addi r3, r3, lbl_80295A20@l
    bl fn_8000CAF0
    stw r28, 0x30(r3)
    stw r29, 0x38(r3)
    stw r30, 0x3c(r3)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80184C7C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    mr r31, r6
    stw r30, 0xa8(r1)
    mr r30, r5
    stw r29, 0xa4(r1)
    mr r29, r4
    stw r28, 0xa0(r1)
    mr r28, r3
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    bne L84cbc
    li r3, 0x0
    b L84f00
    L84cbc:
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r28, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r28, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r28
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L84d84
    cmpwi r3, 0x28
    ble L84d18
    slwi r30, r30, 1
    b L84d84
    L84d18:
    subi r0, r3, 0x14
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    stw r3, 0x78(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036ACD8+8(r0)
    stw r4, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f2, f0, f4
    lfs f3, lbl_8036ACF0(r0)
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x8c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r30, 0x94(r1)
    L84d84:
    cmpwi r30, 0x0
    beq L84d9c
    addi r3, r28, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L84db0
    L84d9c:
    mr r3, r28
    mr r4, r29
    bl fn_8004FE98
    li r3, 0x0
    b L84f00
    L84db0:
    lis r3, lbl_80295A00@ha
    mr r4, r31
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    stw r28, 0x30(r3)
    addi r5, r28, 0x1c
    li r0, 0x0
    mr r31, r3
    stw r5, 0x34(r3)
    mr r4, r29
    stw r29, 0x38(r3)
    stw r30, 0x3c(r3)
    stw r0, 0x40(r3)
    lwz r3, 0x30(r3)
    bl fn_800506E0
    bl fn_800639B4
    cmpwi r29, 0x8
    mr r30, r3
    li r28, 0x0
    beq L84e24
    bge L84e18
    cmpwi r29, 0x2
    bge L84eb8
    cmpwi r29, 0x0
    bge L84e24
    b L84eb8
    L84e18:
    cmpwi r29, 0xf
    beq L84e24
    b L84eb8
    L84e24:
    lwz r7, 0x34(r31)
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L84eb8
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x94(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x90(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x90(r1)
    stw r0, 0x7c(r1)
    fsubs f3, f1, f2
    stw r5, 0x78(r1)
    lfd f1, 0x78(r1)
    fsubs f4, f0, f3
    stw r4, 0x8c(r1)
    fsubs f0, f1, f2
    stw r5, 0x88(r1)
    lfd f1, 0x88(r1)
    fsubs f3, f0, f3
    stw r3, 0x84(r1)
    fsubs f1, f1, f2
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r28, 0x9c(r1)
    L84eb8:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x98(r1)
    lwz r3, 0x34(r31)
    lfd f0, 0x98(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r31)
    lwz r3, 0x30(r31)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    mr r3, r31
    L84f00:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80184F20(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    lis r4, lbl_80295A00@ha
    stw r0, 0x284(r1)
    addi r5, r1, 0x238
    stw r31, 0x27c(r1)
    addi r31, r4, lbl_80295A00@l
    stw r30, 0x278(r1)
    mr r30, r3
    lis r3, fn_80185078@ha
    stw r30, 0x268(r1)
    addi r4, r3, fn_80185078@l
    addi r3, r31, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x230(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x200
    addi r3, r31, 0x20
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x1f8(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x1c8
    addi r3, r31, 0x78
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x1c0(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x190
    addi r3, r31, 0x98
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x188(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x158
    addi r3, r31, 0xc0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x150(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x120
    addi r3, r31, 0x110
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x118(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0xe8
    addi r3, r31, 0xe8
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0xe0(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0xb0
    addi r3, r31, 0x40
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0xa8(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x78
    addi r3, r31, 0x60
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x40
    addi r3, r31, 0x164
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x8
    addi r3, r31, 0x3f0
    bl fn_8000A388
    lwz r0, 0x284(r1)
    lwz r31, 0x27c(r1)
    lwz r30, 0x278(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}

asm void fn_80185060(...) {
    nofralloc
    lwz r5, 0x30(r3)
    lwz r0, 0x30(r4)
    cmplw r5, r0
    bnelr
    stw r3, 0x34(r4)
    blr
}

asm void fn_80185078(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, 0x30(r3)
    lwz r0, 0x30(r4)
    cmplw r5, r0
    bne L85098
    bl fn_8000C60C
    L85098:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801850A8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, fn_80185078@ha
    stw r0, 0x54(r1)
    addi r5, r1, 0xc
    addi r4, r4, fn_80185078@l
    stw r31, 0x4c(r1)
    mr r31, r3
    lis r3, lbl_80295AE8@ha
    stw r30, 0x48(r1)
    addi r3, r3, lbl_80295AE8@l
    lwz r30, 0x30(r31)
    stw r30, 0x3c(r1)
    bl fn_8000A388
    lis r3, lbl_80295AE8@ha
    mr r4, r31
    addi r3, r3, lbl_80295AE8@l
    bl fn_8000CA64
    mr r31, r3
    li r0, 0x10
    stw r30, 0x30(r3)
    li r3, 0xc
    stw r0, 0x3c(r31)
    bl fn_80052B30
    stw r3, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x38(r31)
    lbz r3, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r3, 0x3a(r31)
    stb r0, 0x3b(r31)
    lbz r0, 0x24(r30)
    stb r0, 0x34(r31)
    lbz r0, 0x25(r30)
    stb r0, 0x35(r31)
    lbz r0, 0x26(r30)
    stb r0, 0x36(r31)
    lbz r0, 0x27(r30)
    stb r0, 0x37(r31)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80185164(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x64
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lis r3, lbl_80278E24@ha
    stw r30, 0x48(r1)
    addi r3, r3, lbl_80278E24@l
    addi r3, r3, 0x1aa
    lwz r5, 0x30(r31)
    lfs f1, 0x4(r5)
    lfs f2, 0x8(r5)
    lfs f3, 0xc(r5)
    bl fn_80147578
    lwz r30, 0x30(r31)
    lis r3, lbl_80295AE8@ha
    lis r4, fn_80185078@ha
    addi r5, r1, 0xc
    stw r30, 0x3c(r1)
    addi r3, r3, lbl_80295AE8@l
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lis r3, lbl_80295AE8@ha
    mr r4, r31
    addi r3, r3, lbl_80295AE8@l
    bl fn_8000CA64
    mr r31, r3
    li r0, 0x8
    stw r30, 0x30(r3)
    li r3, 0xb
    stw r0, 0x3c(r31)
    bl fn_80052B30
    stw r3, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x38(r31)
    lbz r3, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r3, 0x3a(r31)
    stb r0, 0x3b(r31)
    lbz r0, 0x24(r30)
    stb r0, 0x34(r31)
    lbz r0, 0x25(r30)
    stb r0, 0x35(r31)
    lbz r0, 0x26(r30)
    stb r0, 0x36(r31)
    lbz r0, 0x27(r30)
    stb r0, 0x37(r31)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80185244(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x34(r3)
    addi r0, r4, 0x1
    stw r0, 0x34(r3)
    lwz r4, 0x34(r3)
    lwz r0, 0x3c(r3)
    cmpw r4, r0
    ble L85270
    bl fn_8000C188
    L85270:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80185280(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    li r30, 0x10
    stw r29, 0x94(r1)
    mr r29, r3
    stw r28, 0x90(r1)
    lwz r31, 0x30(r3)
    mr r3, r31
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L85408
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r31, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r31, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r31
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L85370
    cmpwi r3, 0x28
    ble L85314
    slwi r30, r30, 1
    b L85370
    L85314:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_8036ACF4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r30, 0x8c(r1)
    L85370:
    cmpwi r30, 0x0
    beq L85388
    addi r3, r31, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L85398
    L85388:
    mr r3, r31
    li r4, 0xb
    bl fn_8004FE98
    b L85408
    L85398:
    lis r3, lbl_80295A00@ha
    li r4, 0x0
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r28, r3
    addi r5, r31, 0x1c
    stw r31, 0x30(r3)
    li r3, 0xb
    li r0, 0x0
    li r4, 0xb
    stw r5, 0x34(r28)
    stw r3, 0x38(r28)
    stw r30, 0x3c(r28)
    stw r0, 0x40(r28)
    lwz r3, 0x30(r28)
    bl fn_800506E0
    bl fn_800639B4
    mr r4, r3
    lwz r3, 0x34(r28)
    li r5, 0x1
    bl fn_8005FC74
    lwz r3, 0x34(r28)
    lfs f1, lbl_8036ACEC(r0)
    bl fn_8005FEE8
    lwz r0, 0x38(r28)
    lwz r3, 0x30(r28)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L85408:
    lwz r3, 0x30(r29)
    li r4, 0x5c
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L85430
    mr r3, r29
    li r4, 0xa
    bl fn_8000C070
    b L8546c
    L85430:
    lwz r3, 0x30(r29)
    addi r3, r3, 0x1c
    bl fn_80060664
    lwz r4, 0x14(r3)
    lwz r0, 0x18(r3)
    subf r3, r4, r0
    subi r0, r3, 0x8
    stw r0, 0x3c(r29)
    lwz r0, 0x3c(r29)
    cmpwi r0, 0x0
    bge L85464
    li r0, 0x0
    stw r0, 0x3c(r29)
    L85464:
    li r0, 0x0
    stw r0, 0x34(r29)
    L8546c:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
