/* game/debug_800A7EC4.s whole-unit conversion (FIED-22-Q120 lane,
   COORDINATION row FIED-22-Q120). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. Census: 34 fns, .text 0x800A7EC4-0x800A9088, 1137
   instructions. The unit is dance-bearing (fn_800A7EC4/80F0/82B0/8C4C:
   8 xoris 0x8000 / 9 lis 0x4330 stack-packs / 20 fsubs / 4 fctiwz) but
   every dance site is a register op and transcribes verbatim; the
   bias/constant reads spell named-external width-typed scalars from the
   tree-owned sdata2 words in data_803699F8.c (strtold.c row 2287 recipe;
   Q55/Q56 lfd@sda21 dissolution), so standing order 22 does not fire (the
   Q4/Q8/Q48-Q76 precedent chain) and this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. All 45 sda21 sites go
   named-external scalars typed from symbols.txt: the lbl_803677FC lbz/stb
   byte typed char (Q59/Q75 byte->char), the lbl_80367240 + lbl_80369B28/B2C
   lwz words typed int, the 4 lfd doubles lbl_80369B38/B58/BF8/C00 typed
   double, the 37 lfs floats typed float. The 7 far-global lis@ha/addi@l
   array labels (lbl_8026E3C0/E408/E470, lbl_8028C7F8/C814, lbl_80312A80,
   jumptable_8028C828) keep their relocs verbatim on unsigned char[] array
   externs (rows 2185/2198; the jumptable is tree-owned in
   data_802832E0_tail.s, q68/gutil precedent), and the fn_800A7EC0
   fn-address pair reads an extern void decl (row 2175 precedent; own TU
   game/fn_800A7EC0.c). The lone mtctr/bctr site (fn_800A886C jumptable
   dispatch: lwzx + mtctr r0 + bctr, row 2236 precedent) transcribes free.
   The 65 bl targets (58 distinct fn_ + GXGetTexObjWidth/Height + libc
   cos/memset/strcpy/strchr/strcat) read extern void decls. All 33 .L_
   labels rename to L+last-5-hex (mwcc asm rejects a leading dot; no
   collisions in range). Zero b-to-next filler branches (row 2334/2338
   census), 4 psq sites with qr0 quantizers spelled numeric 0
   (btlanm_80047B00.c precedent), zero crset/crclr, zero
   lwzu, zero li-immediate sda21 sites, zero in-unit bl targets.*/

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void cos(...);
extern void fn_80005E2C(...);
extern void fn_80006608(...);
extern void fn_80006650(...);
extern void fn_800067B4(...);
extern void fn_800067BC(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_80007770(...);
extern void fn_800077D8(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000BCA4(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8000CEE4(...);
extern void fn_8000D354(...);
extern void fn_8000E0E4(...);
extern void fn_8005C7C8(...);
extern void fn_8005C84C(...);
extern void fn_8006ECCC(...);
extern void fn_8006EDA0(...);
extern void fn_8006EEFC(...);
extern void fn_8007C378(...);
extern void fn_8009A514(...);
extern void fn_8009A54C(...);
extern void fn_8009A584(...);
extern void fn_8009A5BC(...);
extern void fn_8009A5F4(...);
extern void fn_8009A61C(...);
extern void fn_800A5C88(...);
extern void fn_800A5D1C(...);
extern void fn_800A6A3C(...);
extern void fn_800A6A74(...);
extern void fn_800A6AAC(...);
extern void fn_800A6AE4(...);
extern void fn_800A6B1C(...);
extern void fn_800A6B44(...);
extern void fn_800A7EC0(...);
extern void fn_800C426C(...);
extern void fn_800C42AC(...);
extern void fn_80109020(...);
extern void fn_80109180(...);
extern void fn_801475FC(...);
extern void fn_801481CC(...);
extern void fn_80148618(...);
extern void fn_8018DB4C(...);
extern void fn_8018DB90(...);
extern void fn_8018DC18(...);
extern void fn_8018DC58(...);
extern void fn_8018DC98(...);
extern void fn_8018DCC0(...);
extern void fn_8022C414(...);
extern void memset(...);
extern void strcat(...);
extern void strchr(...);
extern void strcpy(...);

extern unsigned char jumptable_8028C828[];
extern unsigned char lbl_8026E3C0[];
extern unsigned char lbl_8026E408[];
extern unsigned char lbl_8026E470[];
extern unsigned char lbl_8028C7F8[];
extern unsigned char lbl_8028C814[];
extern unsigned char lbl_80312A80[];
extern int lbl_80367240;
extern char lbl_803677FC;
extern int lbl_80369B28;
extern int lbl_80369B2C;
extern float lbl_80369B30;
extern float lbl_80369B34;
extern double lbl_80369B38;
extern float lbl_80369B40;
extern float lbl_80369B44;
extern float lbl_80369B48;
extern float lbl_80369B4C;
extern float lbl_80369B50;
extern float lbl_80369B54;
extern double lbl_80369B58;
extern float lbl_80369B60;
extern float lbl_80369B64;
extern float lbl_80369B68;
extern float lbl_80369B6C;
extern float lbl_80369B70;
extern float lbl_80369B74;
extern float lbl_80369B78;
extern float lbl_80369B7C;
extern float lbl_80369B80;
extern float lbl_80369BA8;
extern float lbl_80369BAC;
extern float lbl_80369BB0;
extern float lbl_80369BB4;
extern float lbl_80369BB8;
extern float lbl_80369BBC;
extern float lbl_80369BC0;
extern float lbl_80369BC4;
extern float lbl_80369BC8;
extern float lbl_80369BCC;
extern float lbl_80369BD0;
extern float lbl_80369BD4;
extern float lbl_80369BD8;
extern float lbl_80369BDC;
extern float lbl_80369BE0;
extern float lbl_80369BE4;
extern float lbl_80369BE8;
extern float lbl_80369BEC;
extern float lbl_80369BF0;
extern double lbl_80369BF8;
extern double lbl_80369C00;
extern float lbl_80369C08;


asm void fn_800A7EC4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r5, lbl_8028C7F8@ha
    mr r4, r3
    stw r0, 0x84(r1)
    addi r3, r5, lbl_8028C7F8@l
    stmw r22, 0x58(r1)
    bl fn_8000CAF0
    lwz r4, lbl_80369B28(r0)
    mr r25, r3
    lwz r0, lbl_80369B2C(r0)
    addi r3, r25, 0x30
    stw r4, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_8006EEFC
    lwz r26, 0x30(r25)
    li r27, 0x64
    li r3, 0x110
    bl fn_800C42AC
    lis r4, fn_800A7EC0@ha
    li r5, 0x0
    addi r4, r4, fn_800A7EC0@l
    li r6, 0x8
    li r7, 0x20
    bl fn_8022C414
    mr r28, r3
    li r29, 0x0
    mr r22, r28
    La7f34:
    li r3, 0x8
    bl fn_8000CEE4
    addi r30, r3, 0x2
    mr r3, r26
    clrlwi r5, r30, 16
    addi r4, r1, 0x10
    bl fn_8006ECCC
    addi r3, r1, 0x10
    bl GXGetTexObjWidth
    sth r3, 0x30(r1)
    addi r3, r1, 0x10
    bl GXGetTexObjHeight
    lhz r4, 0x30(r1)
    li r0, 0x0
    sth r3, 0x32(r1)
    sth r0, 0x0(r22)
    sth r0, 0x2(r22)
    sth r4, 0x4(r22)
    sth r3, 0x6(r22)
    La7f80:
    li r3, 0x200
    bl fn_8000CEE4
    lhz r4, 0x30(r1)
    extsh r24, r3
    addi r3, r4, 0x260
    bl fn_8000CEE4
    lhz r4, 0x30(r1)
    mr r23, r28
    lha r0, 0x0(r22)
    li r31, 0x0
    srwi r4, r4, 1
    subf r3, r4, r3
    extsh r3, r3
    add r0, r0, r3
    sth r0, 0x0(r22)
    lha r0, 0x2(r22)
    add r0, r0, r24
    sth r0, 0x2(r22)
    lha r0, 0x4(r22)
    add r0, r0, r3
    sth r0, 0x4(r22)
    lha r0, 0x6(r22)
    add r0, r0, r24
    sth r0, 0x6(r22)
    b La8014
    La7fe4:
    mr r3, r22
    mr r4, r23
    bl fn_80006650
    clrlwi. r0, r3, 24
    beq La800c
    mr r3, r22
    bl fn_80006608
    subic. r27, r27, 0x1
    blt La80bc
    b La7f80
    La800c:
    addi r23, r23, 0x8
    addi r31, r31, 0x1
    La8014:
    cmpw r31, r29
    blt La7fe4
    lis r3, lbl_8028C814@ha
    mr r4, r25
    addi r3, r3, lbl_8028C814@l
    bl fn_8000CAF0
    lha r4, 0x0(r22)
    lis r0, 0x4330
    stw r0, 0x38(r1)
    mr r23, r3
    xoris r4, r4, 0x8000
    lis r3, 0x1
    stw r4, 0x3c(r1)
    addi r3, r3, -0x8000
    lfd f2, lbl_80369B38(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x40(r1)
    fsubs f1, f0, f2
    lfs f0, lbl_80369B30(r0)
    stfs f1, 0x34(r23)
    lha r0, 0x2(r22)
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f1, 0x40(r1)
    fsubs f1, f1, f2
    stfs f1, 0x38(r23)
    stw r30, 0x44(r23)
    stw r25, 0x30(r23)
    stfs f0, 0x3c(r23)
    bl fn_8000CEE4
    lfs f1, 0x3c(r23)
    xoris r3, r3, 0x8000
    lfs f0, lbl_80369B34(r0)
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    fdivs f0, f1, f0
    lfd f2, lbl_80369B38(r0)
    stw r0, 0x48(r1)
    lfd f1, 0x48(r1)
    fsubs f1, f1, f2
    fmuls f0, f0, f1
    stfs f0, 0x40(r23)
    La80bc:
    addi r29, r29, 0x1
    addi r22, r22, 0x8
    cmpwi r29, 0x20
    blt La7f34
    cmplwi r28, 0x0
    beq La80dc
    subi r3, r28, 0x10
    bl fn_800C426C
    La80dc:
    lmw r22, 0x58(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800A80F0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    mr r31, r3
    lfs f2, lbl_80369B40(r0)
    lfs f1, 0x3c(r3)
    lfs f0, 0x40(r3)
    fdivs f1, f2, f1
    fmuls f1, f1, f0
    bl cos
    lfs f2, 0x40(r31)
    frsp f3, f1
    lfs f0, lbl_80369B48(r0)
    lfs f1, lbl_80369B44(r0)
    fadds f0, f2, f0
    fmadds f31, f1, f3, f1
    stfs f0, 0x40(r31)
    lfs f0, 0x40(r31)
    lfs f1, 0x3c(r31)
    fcmpo cr0, f0, f1
    ble La8158
    fsubs f0, f0, f1
    stfs f0, 0x40(r31)
    La8158:
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    lwz r0, 0x44(r31)
    lwz r3, 0x30(r3)
    clrlwi r5, r0, 16
    bl fn_8006ECCC
    addi r3, r1, 0x8
    bl GXGetTexObjWidth
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl GXGetTexObjHeight
    sth r3, 0x2a(r1)
    bl fn_8000A258
    addi r3, r1, 0x8
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r5, 0x30(r31)
    lis r4, 0x4330
    lhz r3, 0x28(r1)
    lwz r6, 0x34(r5)
    lhz r0, 0x2a(r1)
    srwi r5, r6, 31
    stw r4, 0x30(r1)
    add r5, r5, r6
    lfs f1, lbl_80369B4C(r0)
    srawi r5, r5, 1
    lfs f0, 0x38(r31)
    xoris r5, r5, 0x8000
    lfd f5, lbl_80369B38(r0)
    stw r5, 0x34(r1)
    fadds f3, f1, f0
    lfd f2, lbl_80369B58(r0)
    lfd f0, 0x30(r1)
    stw r4, 0x40(r1)
    fsubs f0, f0, f5
    lfs f1, 0x34(r31)
    stw r3, 0x4c(r1)
    fsubs f3, f3, f0
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fctiwz f4, f3
    stw r0, 0x54(r1)
    fsubs f3, f0, f2
    stw r4, 0x50(r1)
    stfd f4, 0x38(r1)
    lfd f0, 0x50(r1)
    lwz r0, 0x3c(r1)
    fsubs f4, f0, f2
    clrlwi r3, r0, 23
    subi r0, r3, 0x20
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f5
    bl fn_800077D8
    lfs f0, lbl_80369B50(r0)
    li r3, 0xc0
    li r4, 0xc0
    li r5, 0xff
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r6, 0x5c(r1)
    bl fn_800076AC
    lfs f1, lbl_80369B54(r0)
    bl fn_80007870
    bl fn_80007884
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800A828C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x30
    stw r0, 0x14(r1)
    bl fn_8006EDA0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A82B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800067B4
    clrlwi r0, r3, 22
    stw r0, 0x34(r31)
    bl fn_8000A258
    lfs f1, lbl_80369B60(r0)
    lfs f3, lbl_80369B64(r0)
    fmr f2, f1
    lfs f4, lbl_80369B68(r0)
    bl fn_80009D74
    lwz r3, 0x30(r31)
    li r4, 0x0
    li r5, 0x0
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369B60(r0)
    lfs f3, lbl_80369B6C(r0)
    fmr f2, f1
    lfs f4, lbl_80369B70(r0)
    bl fn_800077D8
    lwz r3, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80369B38(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_80369B74(r0)
    lfd f1, 0x8(r1)
    lfs f0, lbl_80369B78(r0)
    fsubs f2, f1, f2
    lfs f1, lbl_80369B60(r0)
    lfs f3, lbl_80369B68(r0)
    fmuls f2, f4, f2
    fadds f4, f0, f2
    bl fn_80007770
    lfs f1, lbl_80369B7C(r0)
    bl fn_80007870
    bl fn_80007884
    bl fn_8000A258
    lwz r3, 0x30(r31)
    li r4, 0x1
    li r5, 0x30
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369B60(r0)
    lfs f3, lbl_80369B6C(r0)
    fmr f2, f1
    lfs f4, lbl_80369B70(r0)
    bl fn_800077D8
    li r3, 0x32
    li r4, 0x32
    li r5, 0x32
    li r6, 0x0
    bl fn_800076AC
    lfs f1, lbl_80369B80(r0)
    bl fn_80007870
    bl fn_80007884
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A83C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026E3C0@ha
    addi r3, r3, lbl_8026E3C0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x39
    bl fn_8000BCA4
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8400(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8009A514
    bl fn_800A6A3C
    bl fn_8018DB4C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8428(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8009A54C
    bl fn_800A6A74
    bl fn_8018DB90
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8450(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8009A584
    bl fn_800A6AAC
    bl fn_8018DC18
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8478(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8009A5BC
    bl fn_800A6AE4
    bl fn_8018DC58
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A84A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8009A5F4
    bl fn_800A6B1C
    bl fn_8018DC98
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A84C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8009A61C
    mr r3, r31
    bl fn_800A6B44
    mr r3, r31
    bl fn_8018DCC0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8504(...) {
    nofralloc
    lwz r3, 0x34(r3)
    clrlwi r0, r4, 24
    lbzx r0, r3, r0
    extsb r0, r0
    subfic r0, r0, 0x2a
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_800A8524(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8026E408@ha
    lis r7, lbl_80312A80@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_80312A80@l
    addi r6, r6, lbl_8026E408@l
    stw r31, 0x1c(r1)
    mr r31, r3
    mr r3, r0
    stw r30, 0x18(r1)
    mr r30, r4
    addi r4, r6, 0x8
    stw r29, 0x14(r1)
    mr r29, r5
    bl strcpy
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    addi r31, r3, 0x1
    lwz r3, 0x0(r30)
    li r4, 0x5f
    bl strchr
    lbz r0, 0x2(r31)
    addi r30, r3, 0x1
    lbz r4, 0x1(r31)
    extsb r8, r0
    lbz r0, 0x1(r30)
    lbz r3, 0x3(r3)
    extsb r6, r4
    lbz r9, 0x3(r31)
    extsb r0, r0
    extsb r4, r3
    lbz r5, 0x3(r30)
    lbz r7, 0x0(r31)
    slwi r8, r8, 8
    lbz r3, 0x0(r30)
    slwi r6, r6, 16
    slwi r4, r4, 8
    slwi r0, r0, 16
    extsb r9, r9
    add r6, r6, r8
    add r0, r0, r4
    extsb r5, r5
    slwi r7, r7, 24
    add r4, r6, r9
    slwi r3, r3, 24
    add r0, r0, r5
    add r4, r7, r4
    add r0, r3, r0
    cmplw r4, r0
    bge La8630
    lis r3, lbl_80312A80@ha
    mr r4, r31
    addi r3, r3, lbl_80312A80@l
    bl strcat
    lis r4, lbl_8026E408@ha
    lis r3, lbl_80312A80@ha
    addi r4, r4, lbl_8026E408@l
    addi r3, r3, lbl_80312A80@l
    addi r4, r4, 0xf
    bl strcat
    lis r3, lbl_80312A80@ha
    mr r4, r30
    addi r3, r3, lbl_80312A80@l
    bl strcat
    b La8668
    La8630:
    lis r3, lbl_80312A80@ha
    mr r4, r30
    addi r3, r3, lbl_80312A80@l
    bl strcat
    lis r4, lbl_8026E408@ha
    lis r3, lbl_80312A80@ha
    addi r4, r4, lbl_8026E408@l
    addi r3, r3, lbl_80312A80@l
    addi r4, r4, 0xf
    bl strcat
    lis r3, lbl_80312A80@ha
    mr r4, r31
    addi r3, r3, lbl_80312A80@l
    bl strcat
    La8668:
    clrlwi r0, r29, 24
    cmpwi r0, 0x2
    beq La86ac
    bge La8684
    cmpwi r0, 0x1
    bge La8690
    b La86e0
    La8684:
    cmpwi r0, 0x4
    bge La86e0
    b La86c8
    La8690:
    lis r4, lbl_8026E408@ha
    lis r3, lbl_80312A80@ha
    addi r4, r4, lbl_8026E408@l
    addi r3, r3, lbl_80312A80@l
    addi r4, r4, 0x11
    bl strcat
    b La86e0
    La86ac:
    lis r4, lbl_8026E408@ha
    lis r3, lbl_80312A80@ha
    addi r4, r4, lbl_8026E408@l
    addi r3, r3, lbl_80312A80@l
    addi r4, r4, 0x14
    bl strcat
    b La86e0
    La86c8:
    lis r4, lbl_8026E408@ha
    lis r3, lbl_80312A80@ha
    addi r4, r4, lbl_8026E408@l
    addi r3, r3, lbl_80312A80@l
    addi r4, r4, 0x17
    bl strcat
    La86e0:
    lwz r0, 0x24(r1)
    lis r3, lbl_80312A80@ha
    lwz r31, 0x1c(r1)
    addi r3, r3, lbl_80312A80@l
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A8704(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E408@ha
    lis r5, lbl_80312A80@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8026E408@l
    addi r4, r4, 0x26
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80312A80@l
    bl strcpy
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    lis r4, lbl_80312A80@ha
    mr r5, r3
    addi r3, r4, lbl_80312A80@l
    addi r4, r5, 0x1
    bl strcat
    lwz r0, 0x14(r1)
    lis r3, lbl_80312A80@ha
    addi r3, r3, lbl_80312A80@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A876C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E408@ha
    lis r5, lbl_80312A80@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8026E408@l
    addi r4, r4, 0x2c
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80312A80@l
    bl strcpy
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    lis r4, lbl_80312A80@ha
    mr r5, r3
    addi r3, r4, lbl_80312A80@l
    addi r4, r5, 0x1
    bl strcat
    lwz r0, 0x14(r1)
    lis r3, lbl_80312A80@ha
    addi r3, r3, lbl_80312A80@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A87D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E408@ha
    lis r5, lbl_80312A80@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8026E408@l
    addi r4, r4, 0x32
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80312A80@l
    bl strcpy
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    lis r4, lbl_80312A80@ha
    mr r5, r3
    addi r3, r4, lbl_80312A80@l
    addi r4, r5, 0x1
    bl strcat
    lwz r0, 0x14(r1)
    lis r3, lbl_80312A80@ha
    addi r3, r3, lbl_80312A80@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A883C(...) {
    nofralloc
    cmpwi r4, 0x0
    stwu r1, -0x10(r1)
    bne La8854
    lbz r0, 0x43(r3)
    extrwi r0, r0, 4, 24
    b La885c
    La8854:
    lbz r0, 0x43(r3)
    clrlwi r0, r0, 28
    La885c:
    stb r0, 0x8(r1)
    slwi r3, r0, 24
    addi r1, r1, 0x10
    blr
}

asm void fn_800A886C(...) {
    nofralloc
    lbz r0, 0x0(r3)
    cmplwi r0, 0x8
    bgt La88d8
    lis r3, jumptable_8028C828@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028C828@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    blr
    li r3, 0x4e
    blr
    li r3, 0x47
    blr
    li r3, 0x48
    blr
    li r3, 0x49
    blr
    li r3, 0x4a
    blr
    li r3, 0x4b
    blr
    li r3, 0x4c
    blr
    li r3, 0x4d
    blr
    La88d8:
    li r3, 0x0
    blr
}

asm void fn_800A88E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E408@ha
    lis r5, lbl_80312A80@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8026E408@l
    addi r4, r4, 0x58
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80312A80@l
    bl strcpy
    lwz r4, 0xc(r31)
    lis r3, lbl_80312A80@ha
    addi r3, r3, lbl_80312A80@l
    addi r4, r4, 0x4
    bl strcat
    lwz r0, 0x14(r1)
    lis r3, lbl_80312A80@ha
    addi r3, r3, lbl_80312A80@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A893C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    bne La8964
    lis r3, lbl_8026E408@ha
    addi r3, r3, lbl_8026E408@l
    addi r3, r3, 0x5f
    b La8968
    La8964:
    bl fn_8000E0E4
    La8968:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8978(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    bl fn_8000D354
    cmplwi r3, 0x0
    beq La89a8
    lwz r3, 0x4(r31)
    bl fn_8000E0E4
    b La89ac
    La89a8:
    lwz r3, 0x0(r31)
    La89ac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A89C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x64
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    sth r0, 0x3a(r3)
    bl memset
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8A00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x5f
    stw r0, 0x14(r1)
    lwz r3, 0x0(r3)
    bl strchr
    lwz r0, 0x14(r1)
    addi r3, r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8A2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x64
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl memset
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8A64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8A88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq La8ab0
    bl fn_8000E0E4
    b La8ad0
    La8ab0:
    lwz r3, 0xc(r31)
    bl fn_8000D354
    cmplwi r3, 0x0
    beq La8acc
    lwz r3, 0xc(r31)
    bl fn_8007C378
    b La8ad0
    La8acc:
    lwz r3, 0x0(r31)
    La8ad0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8AE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x30
    stw r0, 0x14(r1)
    bl fn_8006EDA0
    lis r3, lbl_8026E470@ha
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x58
    bl fn_8005C7C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8B18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E470@l
    addi r3, r3, 0x58
    bl fn_8005C84C
    lis r4, lbl_8026E470@ha
    addi r3, r31, 0x30
    addi r4, r4, lbl_8026E470@l
    addi r4, r4, 0x62
    bl fn_8006EEFC
    li r0, 0x0
    stw r0, 0x34(r31)
    stb r0, 0x38(r31)
    lbz r0, lbl_803677FC(r0)
    cmplwi r0, 0x0
    bne La8b84
    li r3, 0x0
    bl fn_80005E2C
    cmpwi r3, 0x0
    bne La8b84
    mr r3, r31
    li r4, 0x1
    bl fn_8000C070
    La8b84:
    li r0, 0x1
    stb r0, lbl_803677FC(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8BA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80109020
    lis r3, lbl_8026E470@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x73
    bl fn_801481CC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8BD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r0, 0x4(r4)
    andi. r0, r0, 0x1100
    beq La8c38
    lis r3, lbl_8026E470@ha
    li r4, 0x64
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x82
    bl fn_801475FC
    lis r3, lbl_8026E470@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8026E470@l
    addi r3, r3, 0x73
    bl fn_801481CC
    li r0, 0x1
    mr r3, r31
    stb r0, 0x38(r31)
    li r4, 0x2
    bl fn_8000C070
    La8c38:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8C4C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    bl fn_8000A258
    lfs f1, lbl_80369BA8(r0)
    lfs f3, lbl_80369BAC(r0)
    fmr f2, f1
    lfs f4, lbl_80369BB0(r0)
    bl fn_80009D74
    bl fn_8000A248
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    li r5, 0x0
    bl fn_8006ECCC
    addi r3, r1, 0x8
    bl GXGetTexObjWidth
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl GXGetTexObjHeight
    sth r3, 0x2a(r1)
    bl fn_8000A258
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x34(r1)
    lfd f4, lbl_80369BF8(r0)
    stw r3, 0x30(r1)
    lfs f1, lbl_80369BB4(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80369BB8(r0)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq La8d2c
    lwz r0, 0x34(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne La8f78
    La8d2c:
    lis r3, 0x8889
    lwz r5, 0x34(r31)
    subi r3, r3, 0x7777
    lis r0, 0x4330
    mulhw r4, r3, r5
    stw r0, 0x38(r1)
    lfd f3, lbl_80369C00(r0)
    li r3, 0x0
    lfs f1, lbl_80369BBC(r0)
    lfs f2, lbl_80369BC0(r0)
    add r0, r4, r5
    lfs f4, lbl_80369BC4(r0)
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x3c
    subf r0, r0, r5
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmr f31, f1
    lfs f0, lbl_80369BCC(r0)
    fcmpo cr0, f31, f0
    ble La8d9c
    lfs f0, lbl_80369BC8(r0)
    fsubs f31, f0, f31
    La8d9c:
    bl fn_8000A258
    lfs f1, lbl_80369BA8(r0)
    lfs f3, lbl_80369BD0(r0)
    fmr f2, f1
    lfs f4, lbl_80369BB0(r0)
    bl fn_80009D74
    bl fn_8000A248
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    li r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0x8
    bl GXGetTexObjWidth
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl GXGetTexObjHeight
    sth r3, 0x2a(r1)
    bl fn_8000A258
    addi r3, r1, 0x8
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x34(r1)
    lfd f4, lbl_80369BF8(r0)
    stw r3, 0x30(r1)
    lfs f1, lbl_80369BD4(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80369BD8(r0)
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    fctiwz f0, f31
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    bl fn_80007698
    bl fn_80007884
    lis r3, 0xb60b
    lwz r5, 0x34(r31)
    addi r3, r3, 0x60b7
    lis r0, 0x4330
    mulhw r4, r3, r5
    stw r0, 0x50(r1)
    lfd f3, lbl_80369C00(r0)
    li r3, 0x0
    lfs f1, lbl_80369BDC(r0)
    lfs f2, lbl_80369BE0(r0)
    add r0, r4, r5
    lfs f4, lbl_80369BE4(r0)
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0xb4
    subf r0, r0, r5
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmr f31, f1
    lfs f0, lbl_80369BCC(r0)
    fcmpo cr0, f31, f0
    ble La8ebc
    lfs f0, lbl_80369BC8(r0)
    fsubs f31, f0, f31
    La8ebc:
    bl fn_8000A258
    lfs f1, lbl_80369BA8(r0)
    lfs f3, lbl_80369BE8(r0)
    fmr f2, f1
    lfs f4, lbl_80369BB0(r0)
    bl fn_80009D74
    bl fn_8000A248
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    li r5, 0x2
    bl fn_8006ECCC
    addi r3, r1, 0x8
    bl GXGetTexObjWidth
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl GXGetTexObjHeight
    sth r3, 0x2a(r1)
    bl fn_8000A258
    addi r3, r1, 0x8
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x5c(r1)
    lfd f4, lbl_80369BF8(r0)
    stw r3, 0x58(r1)
    lfs f1, lbl_80369BEC(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80369BF0(r0)
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    fctiwz f0, f31
    li r6, 0xff
    stfd f0, 0x68(r1)
    lwz r3, 0x6c(r1)
    mr r4, r3
    mr r5, r3
    bl fn_800076AC
    bl fn_80007884
    La8f78:
    psq_l f31, 0x88(r1), 0, 0
    lwz r0, 0x94(r1)
    lfd f31, 0x80(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800A8F94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    addi r5, r4, lbl_8026E470@l
    stw r0, 0x14(r1)
    mr r4, r3
    addi r3, r5, 0x96
    bl fn_80109180
    lfs f1, lbl_80369C08(r0)
    lis r4, lbl_8026E470@ha
    lfs f0, lbl_80369BA8(r0)
    addi r5, r4, lbl_8026E470@l
    stfs f1, 0x40(r3)
    li r4, 0x1f4
    stfs f0, 0x44(r3)
    addi r3, r5, 0x73
    bl fn_80148618
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8FE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x1100
    beq La9020
    bl fn_8000C188
    b La9038
    La9020:
    bl fn_800A5C88
    clrlwi. r0, r3, 24
    bne La9038
    mr r3, r31
    li r4, 0x0
    bl fn_8000C070
    La9038:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A904C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E470@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    neg r0, r3
    or r0, r0, r3
    addi r3, r4, lbl_8026E470@l
    srwi r4, r0, 31
    addi r3, r3, 0xa3
    bl fn_800A5D1C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
