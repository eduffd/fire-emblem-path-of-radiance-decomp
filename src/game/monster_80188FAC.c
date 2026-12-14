/* game/monster_80188FAC.s whole-unit conversion (FIED-22-Q55 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196/2198/2327/2329 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   11 fns, .text 0x80188FAC-0x8018B004 8,280B. Six dance-bearing fns
   (fn_801890B4, fn_8018931C, fn_80189698, fn_8018A0A8, fn_8018A824,
   fn_8018A91C; 31 bias lfd+8 reads - lbl_8036ACD8 x30 / lbl_8036AD08 x1 -
   feeding 47 xoris 0x8000 / 31 lis 0x4330 stack-packs / 68 fsubs) are
   register ops and transcribe verbatim; the bias reads spell the anchor
   `lbl_8036ACD8+8(r0)` / `lbl_8036AD08+8(r0)` against extern float (the
   exact same anchor monster_80186080.c reads on main; the nofralloc form
   follows monster_8011ABC0.c row 2175), so this TU emits no .sdata2/.sdata
   of its own, shifts no pool and needs no home grant (standing-order-22
   dissolution per the Q4/Q8/Q48-Q52 precedent, rows 2195/2232/2327/2329).
   All 87 sda21 sites go named-external: the 49 lfs floats (17 labels
   lbl_8036ACD8-8036AD38, rows 2175/2185/2195), the 4 lwz words
   lbl_80367240 typed int, the 3 lbz bytes lbl_80367289 typed int (the
   symbols.txt data:byte fallback, monster_801181F8.c row-2239 spelling).
   The 34 far-global lis@ha/addi@l pairs (10 labels lbl_80278D70-80330708)
   keep their relocs verbatim on array externs (rows 2185/2198), as do the
   10 fn_80185078@ha/@l callback-address pairs (extern void decl) and the
   4 bctr switch-dispatch table pairs (jumptable_80295ED4/F00/F2C/F70,
   tree-defined in data_80295ED4.s, extern char[] per the
   gutil_8006A37C.c four-bctr-jumptables precedent; the Q5 census lesson
   applied - ALL symbol families scanned, the transcriber fails loud on an
   unscanned one). The 4 mtctr/bctr pairs are those switch dispatches
   (jumptable lwzx + mtctr r0 + bctr) and transcribe verbatim. The 131 bl
   sites (36 distinct fn_ targets, all out-of-unit) go extern void decls.
   The 18 psq operands spell numeric quantizers (qr0 -> 0, row 2327); the
   lone crclr cr1eq spells crxor 6, 6, 6. All 128 .L_ branch labels become
   Lxxxxx local labels (last-5-hex, single-fn-scoped). Zero li-immediate
   lbl_ sites, zero lwzu, zero stores to lbl_, zero bctrl.
*/

extern void fn_800056CC(...);
extern void fn_8000A388(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CA64(...);
extern void fn_8000CAF0(...);
extern void fn_80023430(...);
extern void fn_8004BE88(...);
extern void fn_8004C00C(...);
extern void fn_8004C0F0(...);
extern void fn_8004FC70(...);
extern void fn_8004FE90(...);
extern void fn_8004FE98(...);
extern void fn_800506E0(...);
extern void fn_800508C4(...);
extern void fn_80050BCC(...);
extern void fn_80050C90(...);
extern void fn_80057F04(...);
extern void fn_800588EC(...);
extern void fn_80058970(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_8005F9B8(...);
extern void fn_8005FC74(...);
extern void fn_8005FEE8(...);
extern void fn_80060440(...);
extern void fn_800639B4(...);
extern void fn_800C4588(...);
extern void fn_8012B3C0(...);
extern void fn_8014746C(...);
extern void fn_8014CAD4(...);
extern void fn_80185078(...);
extern void fn_80188820(...);
extern void fn_80202640(...);
extern void fn_802029C4(...);
extern void fn_80203320(...);
extern void fn_80203604(...);

extern char jumptable_80295ED4[];
extern char jumptable_80295F00[];
extern char jumptable_80295F2C[];
extern char jumptable_80295F70[];
extern unsigned char lbl_80278D70[];
extern unsigned char lbl_80278E24[];
extern unsigned char lbl_80295A00[];
extern unsigned char lbl_80295A40[];
extern unsigned char lbl_80295A60[];
extern unsigned char lbl_80295A78[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_803301A8[];
extern unsigned char lbl_80330708[];
extern int lbl_80367240;
extern int lbl_80367289;
extern float lbl_8036ACD8;
extern float lbl_8036ACE8;
extern float lbl_8036ACEC;
extern float lbl_8036ACF0;
extern float lbl_8036ACF4;
extern float lbl_8036ACF8;
extern float lbl_8036AD08;
extern float lbl_8036AD0C;
extern float lbl_8036AD18;
extern float lbl_8036AD1C;
extern float lbl_8036AD20;
extern float lbl_8036AD24;
extern float lbl_8036AD28;
extern float lbl_8036AD2C;
extern float lbl_8036AD30;
extern float lbl_8036AD34;
extern float lbl_8036AD38;

asm void fn_80188FAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f1, lbl_8036ACF4(r0)
    stw r0, 0x24(r1)
    li r0, 0xff
    lfs f0, lbl_8036ACEC(r0)
    stfs f1, 0x38(r3)
    stfs f0, 0x3c(r3)
    stb r0, 0x50(r3)
    stb r0, 0x51(r3)
    lwz r4, 0x30(r3)
    lhz r0, 0x52(r3)
    lfs f1, 0x4(r4)
    lfs f0, 0x8(r4)
    rlwinm r0, r0, 0, 26, 27
    fctiwz f1, f1
    cmpwi r0, 0x20
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r6, 0xc(r1)
    lwz r7, 0x14(r1)
    beq L89024
    bge L8902c
    cmpwi r0, 0x10
    beq L89018
    b L8902c
    L89018:
    li r0, 0x0
    stb r0, 0x50(r3)
    b L8902c
    L89024:
    li r0, 0x0
    stb r0, 0x51(r3)
    L8902c:
    lbz r4, lbl_80367289(r0)
    li r5, 0x1
    subi r0, r4, 0x1
    clrlwi r4, r0, 24
    subfic r0, r4, 0x1
    orc r4, r5, r4
    srwi r0, r0, 1
    subf r0, r0, r4
    srwi. r0, r0, 31
    bne L89058
    li r5, 0x0
    L89058:
    clrlwi. r0, r5, 24
    beq L890a4
    lwz r4, 0x30(r3)
    lwz r4, 0x190(r4)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x1
    bne L890a4
    lis r4, lbl_802CA518@ha
    extsb r0, r7
    addi r5, r4, lbl_802CA518@l
    extsb r4, r6
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r0, 0x200d(r4)
    cmplwi r0, 0x0
    bne L890a4
    li r4, 0x0
    bl fn_8000C070
    L890a4:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801890B4(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    lhz r0, 0x52(r3)
    mr r28, r3
    rlwinm. r0, r0, 0, 24, 24
    beq L89290
    lwz r3, 0x30(r28)
    lbz r0, 0x19e(r3)
    lbz r31, 0x19f(r3)
    extsb r30, r0
    extsb r31, r31
    bl fn_80050C90
    lbz r0, 0x5a(r28)
    lwz r29, 0x30(r28)
    cmplwi r0, 0xa
    bgt L89168
    lis r3, jumptable_80295ED4@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295ED4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L8916c
    li r0, 0x2d
    b L8916c
    li r0, 0x5a
    b L8916c
    li r0, 0x87
    b L8916c
    li r0, 0xb4
    b L8916c
    li r0, 0xe1
    b L8916c
    li r0, 0x10e
    b L8916c
    li r0, 0x13b
    b L8916c
    L89168:
    li r0, 0x0
    L8916c:
    extsh r3, r0
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x40(r1)
    lis r3, lbl_80295A78@ha
    lfd f1, lbl_8036ACD8+8(r0)
    stw r4, 0x44(r1)
    lis r4, fn_80185078@ha
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x8
    lfd f0, 0x40(r1)
    addi r4, r4, fn_80185078@l
    stw r29, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000A388
    lha r3, 0x15c(r29)
    lis r0, 0x4330
    stw r0, 0x48(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x4c(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    beq L891ec
    fmuls f0, f1, f31
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    sth r0, 0x15c(r29)
    L891ec:
    lwz r3, 0x30(r28)
    lbz r0, 0x2(r3)
    cmplwi r0, 0x0
    beq L89204
    li r4, 0x0
    bl fn_8004FE98
    L89204:
    lhz r3, 0x52(r28)
    li r4, 0xff
    rlwinm. r0, r3, 0, 27, 27
    rlwinm. r0, r3, 0, 26, 26
    beq L8921c
    li r4, 0x0
    L8921c:
    lbz r3, lbl_80367289(r0)
    li r5, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r5, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L89248
    li r5, 0x0
    L89248:
    clrlwi. r0, r5, 24
    beq L89288
    lwz r3, 0x30(r28)
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L89288
    lis r3, lbl_802CA518@ha
    slwi r0, r31, 6
    addi r3, r3, lbl_802CA518@l
    add r3, r3, r30
    add r3, r3, r0
    lbz r0, 0x200d(r3)
    cmplwi r0, 0x0
    bne L89288
    li r4, 0x0
    L89288:
    lwz r3, 0x30(r28)
    bl fn_80050BCC
    L89290:
    lbz r3, 0x6a(r28)
    extsb r0, r3
    cmpwi r0, -0x1
    beq L892d4
    mulli r0, r3, 0x30
    lis r3, lbl_803301A8@ha
    lis r5, lbl_80278E24@ha
    addi r3, r3, lbl_803301A8@l
    lwzx r4, r3, r0
    addi r3, r5, lbl_80278E24@l
    addi r3, r3, 0x4c3
    lwz r4, 0x0(r4)
    crxor 6, 6, 6
    bl fn_800056CC
    lbz r3, 0x6a(r28)
    li r4, 0xfa
    bl fn_8014746C
    L892d4:
    lwz r3, 0x54(r28)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x54(r28)
    lwz r3, 0x6c(r28)
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x6c(r28)
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8018931C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stfd f28, 0x30(r1)
    psq_st f28, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    mr r31, r3
    lwz r3, lbl_80367240(r0)
    lhz r0, 0x52(r31)
    lfs f31, 0x38(r31)
    rlwinm. r0, r0, 0, 24, 24
    lwz r4, 0x4(r3)
    beq L89370
    li r0, 0x0
    b L893b0
    L89370:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 1, 26
    cmplwi r0, 0x1
    bne L89390
    li r0, 0x1
    b L893b0
    L89390:
    lbz r0, 0x57(r3)
    cmplwi r0, 0x2
    blt L893ac
    rlwinm. r0, r4, 0, 23, 23
    beq L893ac
    li r0, 0x1
    b L893b0
    L893ac:
    li r0, 0x0
    L893b0:
    clrlwi. r0, r0, 24
    beq L893e0
    lfs f1, lbl_8036AD18(r0)
    lfs f0, lbl_8036ACF8(r0)
    fmuls f3, f31, f1
    fcmpo cr0, f3, f0
    bge L893d0
    fmr f3, f0
    L893d0:
    lfs f0, lbl_8036AD08(r0)
    lwz r3, 0x34(r31)
    stfs f0, 0x5c(r3)
    b L893ec
    L893e0:
    lfs f3, lbl_8036ACF8(r0)
    lwz r3, 0x34(r31)
    stfs f3, 0x5c(r3)
    L893ec:
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 16, 16
    beq L89450
    lfs f1, 0x48(r31)
    lfs f0, 0x44(r31)
    lfs f2, lbl_8036AD1C(r0)
    fsubs f1, f1, f0
    lfs f0, lbl_8036ACF8(r0)
    fabs f1, f1
    frsp f1, f1
    fmuls f1, f2, f1
    fcmpo cr0, f1, f0
    bge L89424
    fmr f1, f0
    L89424:
    fmuls f0, f31, f1
    lis r0, 0x4330
    stw r0, 0x10(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L89450:
    lfs f0, 0x3c(r31)
    fadds f0, f0, f3
    stfs f0, 0x3c(r31)
    lfs f0, 0x3c(r31)
    fcmpo cr0, f0, f31
    cror eq, gt, eq
    bne L89484
    stfs f31, 0x3c(r31)
    mr r3, r31
    lbz r4, 0x58(r31)
    addi r0, r4, 0x1
    stb r0, 0x58(r31)
    bl fn_8000C188
    L89484:
    lbz r4, 0x40(r31)
    lis r3, 0x4330
    lbz r0, 0x42(r31)
    fmr f3, f31
    extsb r4, r4
    stw r3, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036ACD8+8(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfs f5, lbl_8036ACD8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    lfs f4, 0x3c(r31)
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f2
    fadds f2, f5, f0
    bl fn_80059F64
    lbz r4, 0x41(r31)
    lis r3, 0x4330
    lbz r0, 0x43(r31)
    fmr f30, f1
    extsb r4, r4
    stw r3, 0x18(r1)
    xoris r4, r4, 0x8000
    extsb r0, r0
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    lfd f0, 0x18(r1)
    fmr f3, f31
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f5, lbl_8036ACD8(r0)
    stw r3, 0x20(r1)
    lfs f4, 0x3c(r31)
    lfd f0, 0x20(r1)
    fadds f1, f5, f1
    fsubs f0, f0, f2
    fadds f2, f5, f0
    bl fn_80059F64
    fmr f0, f1
    lfs f1, 0x44(r31)
    fmr f3, f31
    lfs f2, 0x48(r31)
    lfs f4, 0x3c(r31)
    fmr f29, f0
    bl fn_80059F64
    lwz r3, 0x30(r31)
    fmr f28, f1
    lfs f2, 0x4c(r31)
    lfs f1, 0x8(r3)
    lfs f0, 0x4(r3)
    fsubs f1, f29, f1
    fsubs f0, f30, f0
    fabs f1, f1
    fabs f3, f0
    frsp f0, f1
    frsp f1, f3
    fadds f0, f1, f0
    fadds f0, f2, f0
    stfs f0, 0x4c(r31)
    lwz r3, 0x30(r31)
    stfs f30, 0x4(r3)
    lwz r3, 0x30(r31)
    stfs f29, 0x8(r3)
    lwz r3, 0x30(r31)
    stfs f28, 0xc(r3)
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 25, 25
    beq L895dc
    lis r3, lbl_80330708@ha
    fmr f1, f30
    addi r3, r3, lbl_80330708@l
    fmr f2, f29
    stfs f30, 0x524(r3)
    stfs f29, 0x528(r3)
    bl fn_8014CAD4
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    stfs f30, 0x534(r3)
    stfs f29, 0x538(r3)
    L895dc:
    lbz r4, 0x50(r31)
    lis r3, 0x4330
    lbz r0, 0x51(r31)
    fmr f3, f31
    stw r4, 0x24(r1)
    lfd f2, lbl_8036AD08+8(r0)
    stw r3, 0x20(r1)
    lfs f4, 0x3c(r31)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    lwz r3, 0x30(r31)
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_80050BCC
    lbz r3, 0x6a(r31)
    extsb r0, r3
    cmpwi r0, -0x1
    beq L89664
    mulli r4, r3, 0x30
    lis r3, lbl_803301A8@ha
    addi r0, r3, lbl_803301A8@l
    add r3, r0, r4
    stfs f30, 0x1c(r3)
    stfs f29, 0x20(r3)
    stfs f28, 0x24(r3)
    lbz r0, 0xc(r3)
    ori r0, r0, 0x2
    stb r0, 0xc(r3)
    L89664:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    psq_l f28, 0x38(r1), 0, 0
    lfd f28, 0x30(r1)
    lwz r0, 0x74(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80189698(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stmw r21, 0x154(r1)
    lfs f0, lbl_8036ACEC(r0)
    mr r31, r3
    lis r3, lbl_80295A00@ha
    stfs f0, 0x3c(r31)
    addi r30, r3, lbl_80295A00@l
    lwz r4, 0x54(r31)
    lbz r3, 0x58(r31)
    lbz r0, 0x42(r31)
    lbzx r26, r4, r3
    stb r0, 0x40(r31)
    cmplwi r26, 0x10
    lbz r0, 0x43(r31)
    stb r0, 0x41(r31)
    bgt L89c0c
    lis r3, jumptable_80295F2C@ha
    slwi r0, r26, 2
    addi r3, r3, jumptable_80295F2C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lfs f0, lbl_8036ACF8(r0)
    lwz r3, 0x30(r31)
    stfs f0, 0x78(r3)
    lhz r0, 0x52(r31)
    lwz r3, lbl_80367240(r0)
    rlwinm. r0, r0, 0, 24, 24
    lwz r4, 0x4(r3)
    beq L89728
    li r0, 0x0
    b L89768
    L89728:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 1, 26
    cmplwi r0, 0x1
    bne L89748
    li r0, 0x1
    b L89768
    L89748:
    lbz r0, 0x57(r3)
    cmplwi r0, 0x2
    blt L89764
    rlwinm. r0, r4, 0, 23, 23
    beq L89764
    li r0, 0x1
    b L89768
    L89764:
    li r0, 0x0
    L89768:
    clrlwi. r0, r0, 24
    beq L89980
    lwz r22, 0x30(r31)
    li r23, 0x10
    mr r3, r22
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L89b8c
    lis r3, fn_80185078@ha
    stw r22, 0x118(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0xe8
    addi r3, r30, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r22, 0xe0(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0xb0
    addi r3, r30, 0x20
    bl fn_8000A388
    mr r3, r22
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L89838
    cmpwi r3, 0x28
    ble L897dc
    slwi r23, r23, 1
    b L89838
    L897dc:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x120(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x124(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x120(r1)
    lfs f2, lbl_8036ACF4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r23, 0x8000
    lis r0, 0x4330
    stw r3, 0x12c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x128(r1)
    lfd f0, 0x128(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x130(r1)
    lwz r23, 0x134(r1)
    L89838:
    cmpwi r23, 0x0
    beq L89850
    addi r3, r22, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L89860
    L89850:
    mr r3, r22
    li r4, 0x0
    bl fn_8004FE98
    b L89b8c
    L89860:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_8000CA64
    mr r21, r3
    addi r3, r22, 0x1c
    stw r22, 0x30(r21)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r21)
    stw r0, 0x38(r21)
    stw r23, 0x3c(r21)
    stw r0, 0x40(r21)
    lwz r3, 0x30(r21)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r21)
    mr r23, r3
    li r22, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L89938
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r23)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r23)
    stw r6, 0x134(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x130(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x130(r1)
    stw r0, 0x13c(r1)
    fsubs f3, f1, f2
    stw r5, 0x138(r1)
    lfd f1, 0x138(r1)
    fsubs f4, f0, f3
    stw r4, 0x12c(r1)
    fsubs f0, f1, f2
    stw r5, 0x128(r1)
    lfd f1, 0x128(r1)
    fsubs f3, f0, f3
    stw r3, 0x124(r1)
    fsubs f1, f1, f2
    stw r5, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x140(r1)
    lwz r22, 0x144(r1)
    L89938:
    lwz r3, 0x34(r21)
    mr r4, r23
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r22, 0x8000
    lis r0, 0x4330
    stw r3, 0x144(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x140(r1)
    lwz r3, 0x34(r21)
    lfd f0, 0x140(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r21)
    lwz r3, 0x30(r21)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    b L89b8c
    L89980:
    lwz r22, 0x30(r31)
    li r23, 0x10
    mr r3, r22
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L89b8c
    lis r3, fn_80185078@ha
    stw r22, 0xa8(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x78
    addi r3, r30, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r22, 0x70(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x40
    addi r3, r30, 0x20
    bl fn_8000A388
    mr r3, r22
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L89a48
    cmpwi r3, 0x28
    ble L899ec
    slwi r23, r23, 1
    b L89a48
    L899ec:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x140(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x144(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x140(r1)
    lfs f2, lbl_8036ACF4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r23, 0x8000
    lis r0, 0x4330
    stw r3, 0x13c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x130(r1)
    lwz r23, 0x134(r1)
    L89a48:
    cmpwi r23, 0x0
    beq L89a60
    addi r3, r22, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L89a70
    L89a60:
    mr r3, r22
    li r4, 0x0
    bl fn_8004FE98
    b L89b8c
    L89a70:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_8000CA64
    mr r21, r3
    addi r3, r22, 0x1c
    stw r22, 0x30(r21)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r21)
    stw r0, 0x38(r21)
    stw r23, 0x3c(r21)
    stw r0, 0x40(r21)
    lwz r3, 0x30(r21)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r21)
    mr r23, r3
    li r22, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L89b48
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r23)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r23)
    stw r6, 0x144(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x140(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x140(r1)
    stw r0, 0x12c(r1)
    fsubs f3, f1, f2
    stw r5, 0x128(r1)
    lfd f1, 0x128(r1)
    fsubs f4, f0, f3
    stw r4, 0x13c(r1)
    fsubs f0, f1, f2
    stw r5, 0x138(r1)
    lfd f1, 0x138(r1)
    fsubs f3, f0, f3
    stw r3, 0x134(r1)
    fsubs f1, f1, f2
    stw r5, 0x130(r1)
    lfd f0, 0x130(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x120(r1)
    lwz r22, 0x124(r1)
    L89b48:
    lwz r3, 0x34(r21)
    mr r4, r23
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r22, 0x8000
    lis r0, 0x4330
    stw r3, 0x144(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x140(r1)
    lwz r3, 0x34(r21)
    lfd f0, 0x140(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r21)
    lwz r3, 0x30(r21)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L89b8c:
    lwz r5, 0x30(r31)
    mr r3, r31
    lfs f0, lbl_8036ACEC(r0)
    li r4, 0x0
    stfs f0, 0x10(r5)
    stfs f0, 0x14(r5)
    stfs f0, 0x18(r5)
    bl fn_8000C070
    b L8a08c
    lbz r3, 0x40(r31)
    subi r0, r3, 0x1
    stb r0, 0x42(r31)
    lbz r0, 0x41(r31)
    stb r0, 0x43(r31)
    b L89c0c
    lbz r3, 0x40(r31)
    addi r0, r3, 0x1
    stb r0, 0x42(r31)
    lbz r0, 0x41(r31)
    stb r0, 0x43(r31)
    b L89c0c
    lbz r0, 0x40(r31)
    stb r0, 0x42(r31)
    lbz r3, 0x41(r31)
    addi r0, r3, 0x1
    stb r0, 0x43(r31)
    b L89c0c
    lbz r0, 0x40(r31)
    stb r0, 0x42(r31)
    lbz r3, 0x41(r31)
    subi r0, r3, 0x1
    stb r0, 0x43(r31)
    L89c0c:
    lbz r23, 0x42(r31)
    lis r3, lbl_802CA518@ha
    lbz r22, 0x43(r31)
    addi r0, r3, lbl_802CA518@l
    extsb r23, r23
    lbz r25, 0x40(r31)
    extsb r22, r22
    lbz r24, 0x41(r31)
    add r0, r0, r23
    lwz r5, 0x54(r31)
    slwi r27, r22, 6
    lbz r4, 0x58(r31)
    add r3, r0, r27
    extsb r25, r25
    lbz r6, 0xd(r3)
    add r3, r5, r4
    lbz r21, 0x1(r3)
    extsb r24, r24
    cmplwi r6, 0x0
    beq L89c74
    subi r0, r6, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r28, r0, r4
    b L89c78
    L89c74:
    li r28, 0x0
    L89c78:
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 22, 22
    bne L89d70
    cmplwi r28, 0x0
    beq L89d70
    lwz r0, 0x30(r31)
    cmplw r28, r0
    beq L89d70
    mr r3, r28
    bl fn_8004C00C
    clrlwi. r0, r3, 24
    bne L89d70
    lhz r0, 0x52(r31)
    lwz r3, lbl_80367240(r0)
    rlwinm. r5, r0, 0, 24, 24
    lwz r4, 0x4(r3)
    beq L89cc4
    li r29, 0x0
    b L89d04
    L89cc4:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 1, 26
    cmplwi r0, 0x1
    bne L89ce4
    li r29, 0x1
    b L89d04
    L89ce4:
    lbz r0, 0x57(r3)
    cmplwi r0, 0x2
    blt L89d00
    rlwinm. r0, r4, 0, 23, 23
    beq L89d00
    li r29, 0x1
    b L89d04
    L89d00:
    li r29, 0x0
    L89d04:
    cmpwi r5, 0x0
    beq L89d40
    lis r3, 0x100
    lwz r5, 0x1a0(r28)
    addi r0, r3, 0xdc
    lwz r4, 0x18(r31)
    and. r0, r5, r0
    bne L89d70
    addi r3, r30, 0x184
    bl fn_8000CA64
    stw r28, 0x30(r3)
    stw r26, 0x38(r3)
    stw r21, 0x3c(r3)
    stb r29, 0x64(r3)
    b L89d70
    L89d40:
    lis r3, 0x100
    lwz r4, 0x1a0(r28)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne L89d70
    addi r3, r30, 0x184
    li r4, 0x0
    bl fn_8000CA64
    stw r28, 0x30(r3)
    stw r26, 0x38(r3)
    stw r21, 0x3c(r3)
    stb r29, 0x64(r3)
    L89d70:
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 16, 16
    beq L89db0
    lbz r0, 0x58(r31)
    lwz r3, 0x6c(r31)
    mulli r0, r0, 0xc
    add r3, r3, r0
    lfs f0, 0x4(r3)
    stfs f0, 0x44(r31)
    lbz r0, 0x58(r31)
    lwz r3, 0x6c(r31)
    mulli r0, r0, 0xc
    add r3, r3, r0
    lfs f0, 0x10(r3)
    stfs f0, 0x48(r31)
    b L89e18
    L89db0:
    lis r4, 0x4330
    xoris r3, r23, 0x8000
    stw r3, 0x144(r1)
    xoris r0, r22, 0x8000
    lwz r5, 0x30(r31)
    lis r3, lbl_802CA518@ha
    stw r4, 0x140(r1)
    addi r3, r3, lbl_802CA518@l
    lfd f2, lbl_8036ACD8+8(r0)
    lfd f0, 0x140(r1)
    stw r0, 0x13c(r1)
    fsubs f1, f0, f2
    lfs f3, lbl_8036ACD8(r0)
    stw r4, 0x138(r1)
    lfs f4, 0xc(r5)
    lfd f0, 0x138(r1)
    fadds f1, f3, f1
    stfs f4, 0x44(r31)
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_80023430
    stfs f1, 0x48(r31)
    mr r3, r23
    mr r4, r22
    li r5, 0x0
    bl fn_8012B3C0
    L89e18:
    li r0, 0xff
    stb r0, 0x50(r31)
    stb r0, 0x51(r31)
    lhz r0, 0x52(r31)
    rlwinm r0, r0, 0, 26, 27
    cmpwi r0, 0x20
    beq L89e5c
    bge L89e78
    cmpwi r0, 0x10
    beq L89e44
    b L89e78
    L89e44:
    lbz r0, 0x58(r31)
    cmplwi r0, 0x0
    bne L89e78
    li r0, 0x0
    stb r0, 0x50(r31)
    b L89e78
    L89e5c:
    lbz r3, 0x59(r31)
    lbz r4, 0x58(r31)
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L89e78
    li r0, 0x0
    stb r0, 0x51(r31)
    L89e78:
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L89ea4
    li r4, 0x0
    L89ea4:
    clrlwi. r0, r4, 24
    beq L89f00
    lwz r3, 0x30(r31)
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L89f00
    lis r3, lbl_802CA518@ha
    slwi r0, r24, 6
    addi r3, r3, lbl_802CA518@l
    addi r3, r3, 0x200d
    add r0, r25, r0
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    bne L89ee8
    li r0, 0x0
    stb r0, 0x50(r31)
    L89ee8:
    add r0, r23, r27
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    bne L89f00
    li r0, 0x0
    stb r0, 0x51(r31)
    L89f00:
    lfs f0, 0x38(r31)
    lhz r0, 0x52(r31)
    fctiwz f0, f0
    lwz r3, lbl_80367240(r0)
    rlwinm. r0, r0, 0, 24, 24
    lwz r4, 0x4(r3)
    stfd f0, 0x140(r1)
    lwz r21, 0x144(r1)
    beq L89f2c
    li r0, 0x0
    b L89f6c
    L89f2c:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 1, 26
    cmplwi r0, 0x1
    bne L89f4c
    li r0, 0x1
    b L89f6c
    L89f4c:
    lbz r0, 0x57(r3)
    cmplwi r0, 0x2
    blt L89f68
    rlwinm. r0, r4, 0, 23, 23
    beq L89f68
    li r0, 0x1
    b L89f6c
    L89f68:
    li r0, 0x0
    L89f6c:
    clrlwi. r0, r0, 24
    beq L89f80
    srwi r0, r21, 31
    add r0, r0, r21
    srawi r21, r0, 1
    L89f80:
    clrlwi r0, r26, 24
    lwz r22, 0x30(r31)
    cmplwi r0, 0xa
    bgt L89fe8
    lis r3, jumptable_80295F00@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295F00@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L89fec
    li r0, 0x2d
    b L89fec
    li r0, 0x5a
    b L89fec
    li r0, 0x87
    b L89fec
    li r0, 0xb4
    b L89fec
    li r0, 0xe1
    b L89fec
    li r0, 0x10e
    b L89fec
    li r0, 0x13b
    b L89fec
    L89fe8:
    li r0, 0x0
    L89fec:
    extsh r3, r0
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x140(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    lis r3, fn_80185078@ha
    stw r4, 0x144(r1)
    addi r4, r3, fn_80185078@l
    addi r3, r30, 0x78
    addi r5, r1, 0x8
    lfd f0, 0x140(r1)
    stw r22, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000A388
    lha r3, 0x15c(r22)
    lis r0, 0x4330
    stw r0, 0x138(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x13c(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x138(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    beq L8a08c
    cmpwi r21, 0x0
    bgt L8a074
    fmuls f0, f1, f31
    fctiwz f0, f0
    stfd f0, 0x140(r1)
    lwz r0, 0x144(r1)
    sth r0, 0x15c(r22)
    b L8a08c
    L8a074:
    addi r3, r30, 0x78
    li r4, 0x0
    bl fn_8000CA64
    stw r22, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r21, 0x38(r3)
    L8a08c:
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    lmw r21, 0x154(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void fn_8018A0A8(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stmw r27, 0x14c(r1)
    mr r29, r3
    li r0, 0x0
    stb r0, 0x58(r3)
    lis r4, lbl_80295A00@ha
    lfs f0, lbl_8036ACEC(r0)
    addi r30, r4, lbl_80295A00@l
    stfs f0, 0x4c(r3)
    lwz r4, 0x54(r3)
    lbz r0, 0x0(r4)
    cmplwi r0, 0x10
    bne L8a110
    lhz r0, 0x52(r29)
    rlwinm. r0, r0, 0, 26, 27
    beq L8a104
    li r4, 0x2
    bl fn_8000C070
    b L8a6d8
    L8a104:
    li r4, 0x0
    bl fn_8000C070
    b L8a6d8
    L8a110:
    lwz r3, 0x30(r29)
    bl fn_800508C4
    lwz r4, 0x30(r29)
    lis r0, 0x4330
    stw r0, 0x120(r1)
    addi r4, r4, 0x1c
    lfd f3, lbl_8036ACD8+8(r0)
    stw r4, 0x34(r29)
    lfs f1, lbl_8036AD20(r0)
    lbz r3, 0x9(r3)
    stw r0, 0x130(r1)
    mulli r0, r3, 0xa
    lfs f0, lbl_8036AD0C(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x124(r1)
    lfd f2, 0x120(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fctiwz f1, f1
    stfd f1, 0x128(r1)
    lwz r0, 0x12c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x134(r1)
    lfd f1, 0x130(r1)
    fsubs f1, f1, f3
    stfs f1, 0x38(r29)
    lfs f1, 0x38(r29)
    fcmpo cr0, f1, f0
    bge L8a188
    stfs f0, 0x38(r29)
    L8a188:
    lhz r0, 0x52(r29)
    rlwinm. r0, r0, 0, 23, 23
    beq L8a3b8
    lwz r28, 0x30(r29)
    li r27, 0x8
    mr r3, r28
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L8a3a4
    lis r3, fn_80185078@ha
    stw r28, 0x118(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0xe8
    addi r3, r30, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r28, 0xe0(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0xb0
    addi r3, r30, 0x20
    bl fn_8000A388
    mr r3, r28
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L8a25c
    cmpwi r3, 0x28
    ble L8a200
    slwi r27, r27, 1
    b L8a25c
    L8a200:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x130(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x134(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x130(r1)
    lfs f2, lbl_8036AD0C(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x12c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x128(r1)
    lfd f0, 0x128(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x120(r1)
    lwz r27, 0x124(r1)
    L8a25c:
    cmpwi r27, 0x0
    beq L8a274
    addi r3, r28, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8a284
    L8a274:
    mr r3, r28
    li r4, 0xf
    bl fn_8004FE98
    b L8a3a4
    L8a284:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_8000CA64
    mr r31, r3
    addi r5, r28, 0x1c
    stw r28, 0x30(r3)
    li r3, 0xf
    li r0, 0x0
    li r4, 0xf
    stw r5, 0x34(r31)
    stw r3, 0x38(r31)
    stw r27, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r28, r3
    li r27, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L8a360
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r28)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r28)
    stw r6, 0x134(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x130(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x130(r1)
    stw r0, 0x13c(r1)
    fsubs f3, f1, f2
    stw r5, 0x138(r1)
    lfd f1, 0x138(r1)
    fsubs f4, f0, f3
    stw r4, 0x12c(r1)
    fsubs f0, f1, f2
    stw r5, 0x128(r1)
    lfd f1, 0x128(r1)
    fsubs f3, f0, f3
    stw r3, 0x124(r1)
    fsubs f1, f1, f2
    stw r5, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x140(r1)
    lwz r27, 0x144(r1)
    L8a360:
    lwz r3, 0x34(r31)
    mr r4, r28
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x144(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x140(r1)
    lwz r3, 0x34(r31)
    lfd f0, 0x140(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r31)
    lwz r3, 0x30(r31)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L8a3a4:
    lfs f1, 0x38(r29)
    lfs f0, lbl_8036AD24(r0)
    fmuls f0, f1, f0
    stfs f0, 0x38(r29)
    b L8a5c8
    L8a3b8:
    lwz r27, 0x30(r29)
    li r28, 0x8
    mr r3, r27
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L8a5c8
    lis r3, fn_80185078@ha
    stw r27, 0xa8(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x78
    addi r3, r30, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r27, 0x70(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x40
    addi r3, r30, 0x20
    bl fn_8000A388
    mr r3, r27
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L8a480
    cmpwi r3, 0x28
    ble L8a424
    slwi r28, r28, 1
    b L8a480
    L8a424:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x140(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x144(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x140(r1)
    lfs f2, lbl_8036AD0C(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x13c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x138(r1)
    lfd f0, 0x138(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x130(r1)
    lwz r28, 0x134(r1)
    L8a480:
    cmpwi r28, 0x0
    beq L8a498
    addi r3, r27, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8a4a8
    L8a498:
    mr r3, r27
    li r4, 0x1
    bl fn_8004FE98
    b L8a5c8
    L8a4a8:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_8000CA64
    mr r31, r3
    addi r5, r27, 0x1c
    stw r27, 0x30(r3)
    li r3, 0x1
    li r0, 0x0
    li r4, 0x1
    stw r5, 0x34(r31)
    stw r3, 0x38(r31)
    stw r28, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r28, r3
    li r27, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L8a584
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r28)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r28)
    stw r6, 0x144(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x140(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x140(r1)
    stw r0, 0x12c(r1)
    fsubs f3, f1, f2
    stw r5, 0x128(r1)
    lfd f1, 0x128(r1)
    fsubs f4, f0, f3
    stw r4, 0x13c(r1)
    fsubs f0, f1, f2
    stw r5, 0x138(r1)
    lfd f1, 0x138(r1)
    fsubs f3, f0, f3
    stw r3, 0x134(r1)
    fsubs f1, f1, f2
    stw r5, 0x130(r1)
    lfd f0, 0x130(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x120(r1)
    lwz r27, 0x124(r1)
    L8a584:
    lwz r3, 0x34(r31)
    mr r4, r28
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x144(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x140(r1)
    lwz r3, 0x34(r31)
    lfd f0, 0x140(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r31)
    lwz r3, 0x30(r31)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L8a5c8:
    lhz r0, 0x52(r29)
    rlwinm. r0, r0, 0, 26, 27
    beq L8a6c0
    lwz r3, 0x54(r29)
    lwz r31, 0x30(r29)
    lbz r0, 0x0(r3)
    cmplwi r0, 0xa
    bgt L8a640
    lis r3, jumptable_80295F70@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295F70@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L8a644
    li r0, 0x2d
    b L8a644
    li r0, 0x5a
    b L8a644
    li r0, 0x87
    b L8a644
    li r0, 0xb4
    b L8a644
    li r0, 0xe1
    b L8a644
    li r0, 0x10e
    b L8a644
    li r0, 0x13b
    b L8a644
    L8a640:
    li r0, 0x0
    L8a644:
    extsh r3, r0
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x140(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    lis r3, fn_80185078@ha
    stw r4, 0x144(r1)
    addi r4, r3, fn_80185078@l
    addi r3, r30, 0x78
    addi r5, r1, 0x8
    lfd f0, 0x140(r1)
    stw r31, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000A388
    lha r3, 0x15c(r31)
    lis r0, 0x4330
    stw r0, 0x138(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x13c(r1)
    lfs f1, lbl_8036ACE8(r0)
    lfd f0, 0x138(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    beq L8a6c0
    fmuls f0, f1, f31
    fctiwz f0, f0
    stfd f0, 0x140(r1)
    lwz r0, 0x144(r1)
    sth r0, 0x15c(r31)
    L8a6c0:
    lwz r4, 0x30(r29)
    mr r3, r29
    lwz r0, 0x1a0(r4)
    rlwinm r0, r0, 0, 26, 24
    stw r0, 0x1a0(r4)
    bl fn_80188820
    L8a6d8:
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    lmw r27, 0x14c(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_8018A6F4(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    mr r31, r3
    stw r30, 0x88(r1)
    stw r29, 0x84(r1)
    lhz r0, 0x52(r3)
    rlwinm. r0, r0, 0, 25, 25
    beq L8a728
    lwz r3, 0x30(r31)
    li r4, 0x0
    bl fn_8004BE88
    L8a728:
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 23, 23
    beq L8a740
    lwz r3, 0x30(r31)
    li r4, 0xf
    bl fn_8004FC70
    L8a740:
    lwz r30, 0x30(r31)
    lis r3, lbl_80295A40@ha
    lis r4, fn_80185078@ha
    mr r29, r31
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A40@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L8a770
    li r29, 0x3
    L8a770:
    lis r3, lbl_80295A40@ha
    mr r4, r29
    addi r3, r3, lbl_80295A40@l
    bl fn_8000CAF0
    stw r30, 0x30(r3)
    lis r3, lbl_80295A60@ha
    lis r4, fn_80185078@ha
    mr r30, r31
    lwz r29, 0x30(r31)
    addi r3, r3, lbl_80295A60@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    stw r29, 0x38(r1)
    bl fn_8000A388
    cmplwi r31, 0x0
    bne L8a7b4
    li r30, 0x3
    L8a7b4:
    lis r3, lbl_80295A60@ha
    mr r4, r30
    addi r3, r3, lbl_80295A60@l
    bl fn_8000CAF0
    stw r29, 0x30(r3)
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_8018A7E4(...) {
    nofralloc
    lwz r3, 0x30(r3)
    lfs f0, lbl_8036ACEC(r0)
    stfs f0, 0x10(r3)
    stfs f0, 0x14(r3)
    stfs f0, 0x18(r3)
    blr
}

asm void fn_8018A7FC(...) {
    nofralloc
    li r0, 0x0
    lfs f0, lbl_8036ACEC(r0)
    stw r0, 0x34(r3)
    lfs f1, 0x4c(r3)
    stfs f1, 0x54(r3)
    lfs f1, 0x50(r3)
    stfs f1, 0x58(r3)
    stfs f0, 0x4c(r3)
    stfs f0, 0x50(r3)
    blr
}

asm void fn_8018A824(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r0, 0x64(r3)
    cmplwi r0, 0x0
    beq L8a858
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    L8a858:
    lwz r3, 0x34(r31)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    lwz r0, 0x34(r31)
    cmpwi r0, 0xa
    blt L8a880
    li r0, 0xa
    mr r3, r31
    stw r0, 0x34(r31)
    bl fn_8000C188
    L8a880:
    lwz r4, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    li r3, 0x2
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036ACD8+8(r0)
    stw r0, 0xc(r1)
    lfs f1, 0x54(r31)
    lfd f0, 0x8(r1)
    lfs f2, 0x4c(r31)
    fsubs f4, f0, f3
    lfs f3, lbl_8036AD28(r0)
    bl fn_8005A028
    lwz r3, 0x34(r31)
    lis r0, 0x4330
    fmr f31, f1
    stw r0, 0x10(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x14(r1)
    li r3, 0x2
    lfd f0, 0x10(r1)
    lfs f1, 0x58(r31)
    fsubs f4, f0, f2
    lfs f2, 0x50(r31)
    lfs f3, lbl_8036AD28(r0)
    bl fn_8005A028
    lwz r3, 0x30(r31)
    lfs f0, lbl_8036ACEC(r0)
    stfs f31, 0x10(r3)
    stfs f1, 0x14(r3)
    stfs f0, 0x18(r3)
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8018A91C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    mr r31, r3
    lis r4, lbl_80278D70@ha
    lwz r3, 0x30(r3)
    li r0, 0x0
    addi r30, r4, lbl_80278D70@l
    lfs f0, 0x4(r3)
    stfs f0, 0x40(r31)
    lwz r3, 0x30(r31)
    lfs f0, 0x8(r3)
    stfs f0, 0x44(r31)
    lwz r3, 0x30(r31)
    lfs f0, 0xc(r3)
    stfs f0, 0x48(r31)
    stw r0, 0x34(r31)
    lwz r6, 0x38(r31)
    lwz r5, 0x8c(r30)
    lwz r4, 0x90(r30)
    cmpwi r6, 0x4
    lwz r3, 0x94(r30)
    lwz r0, 0x98(r30)
    stw r5, 0x50(r1)
    stw r4, 0x54(r1)
    stw r3, 0x58(r1)
    stw r0, 0x5c(r1)
    beq L8a9dc
    bge L8a9b8
    cmpwi r6, 0x2
    beq L8a9cc
    bge L8a9e0
    cmpwi r6, 0x1
    bge L8a9c4
    b L8a9e0
    L8a9b8:
    cmpwi r6, 0x8
    beq L8a9d4
    b L8a9e0
    L8a9c4:
    lfs f1, 0x50(r1)
    b L8a9e0
    L8a9cc:
    lfs f1, 0x54(r1)
    b L8a9e0
    L8a9d4:
    lfs f1, 0x58(r1)
    b L8a9e0
    L8a9dc:
    lfs f1, 0x5c(r1)
    L8a9e0:
    lwz r0, 0x3c(r31)
    cmpwi r0, 0x4
    beq L8aa2c
    bge L8aa08
    cmpwi r0, 0x2
    beq L8aa1c
    bge L8aa30
    cmpwi r0, 0x1
    bge L8aa14
    b L8aa30
    L8aa08:
    cmpwi r0, 0x8
    beq L8aa24
    b L8aa30
    L8aa14:
    lfs f31, 0x50(r1)
    b L8aa30
    L8aa1c:
    lfs f31, 0x54(r1)
    b L8aa30
    L8aa24:
    lfs f31, 0x58(r1)
    b L8aa30
    L8aa2c:
    lfs f31, 0x5c(r1)
    L8aa30:
    cmpw r6, r0
    bne L8aa40
    lfs f0, lbl_8036AD2C(r0)
    fadds f31, f31, f0
    L8aa40:
    lfs f0, lbl_8036AD30(r0)
    addi r3, r1, 0x40
    lwz r6, 0x9c(r30)
    addi r4, r1, 0x14
    lwz r5, 0xa0(r30)
    fmuls f1, f0, f1
    lwz r0, 0xa4(r30)
    stw r6, 0x14(r1)
    stw r5, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_80203320
    lfs f0, lbl_8036AD30(r0)
    addi r3, r1, 0x30
    addi r4, r1, 0x14
    fmuls f1, f0, f31
    bl fn_80203320
    lfs f1, lbl_8036ACD8(r0)
    addi r3, r1, 0x40
    addi r4, r1, 0x30
    addi r5, r1, 0x20
    bl fn_80203604
    addi r3, r1, 0x60
    addi r4, r1, 0x20
    bl fn_80202640
    lwz r7, 0xa8(r30)
    addi r4, r1, 0x8
    lwz r6, 0xac(r30)
    mr r5, r4
    lwz r0, 0xb0(r30)
    addi r3, r1, 0x60
    stw r7, 0x8(r1)
    stw r6, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_802029C4
    lfs f1, lbl_8036AD34(r0)
    lfs f0, 0x8(r1)
    lfs f2, lbl_8036ACEC(r0)
    fmuls f0, f1, f0
    stfs f0, 0x5c(r31)
    lfs f0, 0xc(r1)
    fmuls f0, f1, f0
    stfs f0, 0x60(r31)
    lfs f6, 0x40(r31)
    lfs f5, 0x5c(r31)
    fsubs f3, f6, f5
    fcmpo cr0, f3, f2
    cror eq, gt, eq
    bne L8acd4
    lfs f8, 0x44(r31)
    lfs f7, 0x60(r31)
    fsubs f4, f8, f7
    fcmpo cr0, f4, f2
    cror eq, gt, eq
    bne L8acd4
    lis r4, lbl_802CA518@ha
    lis r3, 0x4330
    addi r5, r4, lbl_802CA518@l
    stw r3, 0x90(r1)
    lwz r0, 0x0(r5)
    lfd f1, lbl_8036ACD8+8(r0)
    xoris r4, r0, 0x8000
    stw r4, 0x94(r1)
    lfd f0, 0x90(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f3, f0
    bge L8acd4
    lwz r0, 0x4(r5)
    stw r3, 0x90(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x94(r1)
    lfd f0, 0x90(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f4, f0
    bge L8acd4
    fadds f3, f6, f5
    fcmpo cr0, f3, f2
    blt L8abb8
    fadds f4, f8, f7
    fcmpo cr0, f4, f2
    blt L8abb8
    stw r4, 0x94(r1)
    stw r3, 0x90(r1)
    lfd f0, 0x90(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f3, f0
    cror eq, gt, eq
    beq L8abb8
    stw r0, 0x94(r1)
    stw r3, 0x90(r1)
    lfd f0, 0x90(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f4, f0
    cror eq, gt, eq
    bne L8abd8
    L8abb8:
    lfs f0, 0x5c(r31)
    lfs f1, lbl_8036AD34(r0)
    fmuls f0, f0, f1
    stfs f0, 0x5c(r31)
    lfs f0, 0x60(r31)
    fmuls f0, f0, f1
    stfs f0, 0x60(r31)
    b L8acd4
    L8abd8:
    fctiwz f1, f3
    fctiwz f0, f4
    stfd f1, 0x90(r1)
    stfd f0, 0x98(r1)
    lwz r3, 0x94(r1)
    lwz r0, 0x9c(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L8ac28
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b L8ac2c
    L8ac28:
    li r0, 0x0
    L8ac2c:
    cmplwi r0, 0x0
    beq L8ac50
    lfs f0, 0x5c(r31)
    lfs f1, lbl_8036AD34(r0)
    fmuls f0, f0, f1
    stfs f0, 0x5c(r31)
    lfs f0, 0x60(r31)
    fmuls f0, f0, f1
    stfs f0, 0x60(r31)
    L8ac50:
    lfs f3, 0x40(r31)
    lis r3, lbl_802CA518@ha
    lfs f1, 0x5c(r31)
    addi r3, r3, lbl_802CA518@l
    lfs f2, 0x44(r31)
    lfs f0, 0x60(r31)
    fadds f1, f3, f1
    fadds f2, f2, f0
    bl fn_80023430
    lfs f4, 0x40(r31)
    lis r3, lbl_802CA518@ha
    lfs f3, 0x5c(r31)
    fmr f31, f1
    lfs f2, 0x44(r31)
    addi r3, r3, lbl_802CA518@l
    lfs f0, 0x60(r31)
    fsubs f1, f4, f3
    fsubs f2, f2, f0
    bl fn_80023430
    lfs f2, 0x48(r31)
    fsubs f0, f2, f31
    fsubs f1, f2, f1
    fmuls f0, f0, f0
    fmuls f1, f1, f1
    fcmpo cr0, f0, f1
    ble L8acd4
    lfs f0, 0x5c(r31)
    lfs f1, lbl_8036AD34(r0)
    fmuls f0, f0, f1
    stfs f0, 0x5c(r31)
    lfs f0, 0x60(r31)
    fmuls f0, f0, f1
    stfs f0, 0x60(r31)
    L8acd4:
    lfs f0, lbl_8036ACEC(r0)
    lfs f1, lbl_8036AD38(r0)
    stfs f0, 0x54(r31)
    stfs f0, 0x58(r31)
    lfs f0, 0x5c(r31)
    fmuls f0, f1, f0
    stfs f0, 0x4c(r31)
    lfs f0, 0x60(r31)
    fmuls f0, f1, f0
    stfs f0, 0x50(r31)
    psq_l f31, 0xb8(r1), 0, 0
    lwz r0, 0xc4(r1)
    lfd f31, 0xb0(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8018AD1C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x14
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lwz r3, 0x30(r3)
    addi r31, r3, 0x1c
    mr r3, r31
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8ad98
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8ad60
    bl fn_800588EC
    L8ad60:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x4d3
    addi r5, r5, 0x4d7
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0x20
    lwz r0, 0x34(r30)
    stw r0, 0x20(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8ad98:
    mr r3, r31
    li r4, 0x15
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8adf4
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8adbc
    bl fn_800588EC
    L8adbc:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x4db
    addi r5, r5, 0x4df
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0x1c
    lwz r0, 0x34(r30)
    stw r0, 0x1c(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8adf4:
    mr r3, r31
    li r4, 0x16
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8ae50
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8ae18
    bl fn_800588EC
    L8ae18:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x4e3
    addi r5, r5, 0x4e7
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0x18
    lwz r0, 0x34(r30)
    stw r0, 0x18(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8ae50:
    mr r3, r31
    li r4, 0x17
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8aeac
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8ae74
    bl fn_800588EC
    L8ae74:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x4eb
    addi r5, r5, 0x4ef
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0x14
    lwz r0, 0x34(r30)
    stw r0, 0x14(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8aeac:
    mr r3, r31
    li r4, 0x18
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8af08
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8aed0
    bl fn_800588EC
    L8aed0:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x4f3
    addi r5, r5, 0x4f7
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0x10
    lwz r0, 0x34(r30)
    stw r0, 0x10(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8af08:
    mr r3, r31
    li r4, 0x1a
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8af64
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8af2c
    bl fn_800588EC
    L8af2c:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x4fb
    addi r5, r5, 0x4ff
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0xc
    lwz r0, 0x34(r30)
    stw r0, 0xc(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8af64:
    mr r3, r31
    li r4, 0x1b
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8afc0
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8af88
    bl fn_800588EC
    L8af88:
    lwz r4, 0x30(r30)
    lis r3, lbl_80278E24@ha
    addi r5, r3, lbl_80278E24@l
    mr r6, r30
    addi r3, r4, 0x1c
    addi r4, r5, 0x503
    addi r5, r5, 0x507
    bl fn_80057F04
    stw r3, 0x38(r30)
    addi r4, r1, 0x8
    lwz r0, 0x34(r30)
    stw r0, 0x8(r1)
    lwz r3, 0x38(r30)
    bl fn_80058970
    L8afc0:
    mr r3, r31
    li r4, 0x19
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L8afec
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L8afec
    bl fn_800588EC
    li r0, 0x0
    stw r0, 0x38(r30)
    L8afec:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
