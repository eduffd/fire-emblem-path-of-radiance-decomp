/* game/monster_802016EC.s whole-unit conversion (wave-15 lane fied22-q56,
   COORDINATION row FIED-22-Q56).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (12 xoris 0x8000, 8 lis 0x4330 stack-pack, 59 fsubs) but every dance
   site is a register op, so standing order 22 dissolves per the Q4/Q8/
   Q48-Q52 precedent chain (monster_801CD3EC row 2332 newest): dance sites
   transcribe verbatim. The 12 lfd dance-bias reads (lbl_8036BBF0 x6 /
   lbl_8036BC00 x6, sdata2 doubles) spell named-external double scalars
   from tree-owned sdata2 words (strtold.c row 2287 recipe); this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   The 8 bctrl virtual-call sites (mtctr r12) and the 2 mtctr counted-loop
   sites (bdnz) transcribe free (f07e36f4: 87 vtable bctrl sites; row 2236
   precedent). The lone crclr cr1eq spells crxor 6, 6, 6. The 145 lfs + 70
   lfsx float reads and the lwz-read sda21/sbss words (lbl_8036BBD0 /
   lbl_80368448 typed int from symbols.txt) go named-external scalars; the
   three lis@ha/addi@l array labels (lbl_80366F10 / lbl_802820B8 /
   lbl_80282258) keep their @ha/@l relocs verbatim on array externs (rows
   2185/2198). The 2 lwzx indexed loads pass through verbatim. All other
   labels read named-external through dtk's auto bands.
   This TU carries per-unit extra_cflags ["-opt","level=0"] (configure.py;
   fn_800A3278.c level=1 precedent): mwcc -O4 peepholes the asm body - the
   16 b-to-next-instruction scheduler fillers (48 00 00 04) are dropped and
   3 b-to-blr sites (0x802023A0/C8/F4 -> .L_8020241C) rewritten to blr,
   shrinking the unit 64B and shifting rodata -0x40 so every @ha/@l operand
   drifts; level=0 passes the body verbatim (measured: level=4 even with
   nocse/nopeep still peepholes).
*/

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void OSGetTick(...);
extern void acosf(...);
extern void cos(...);
extern void cosf(...);
extern void fn_80007668(...);
extern void fn_80007698(...);
extern void fn_800076EC(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8006ECCC(...);
extern void fn_800C93EC(...);
extern void fn_800C9874(...);
extern void fn_800C9A60(...);
extern void fn_80104970(...);
extern void fn_8013CD90(...);
extern void fn_8018D900(...);
extern void fn_80200A7C(...);
extern void fn_80202370(...);
extern void fn_80202420(...);
extern void fn_80202BD4(...);
extern void fn_802031E8(...);
extern void fn_80203290(...);
extern void sinf(...);
extern void tanf(...);

extern unsigned char lbl_802820B8[];
extern unsigned char lbl_80282258[];
extern unsigned char lbl_80366F10[];
extern int lbl_80368448;
extern int lbl_8036BBD0;
extern float lbl_8036BBD8;
extern double lbl_8036BBF0;
extern float lbl_8036BBF8;
extern double lbl_8036BC00;
extern float lbl_8036BC08;
extern float lbl_8036BC0C;
extern float lbl_8036BC10;
extern float lbl_8036BC14;
extern float lbl_8036BC18;
extern float lbl_8036BC1C;
extern float lbl_8036BC20;
extern float lbl_8036BC24;
extern float lbl_8036BC28;
extern float lbl_8036BC2C;
extern float lbl_8036BC30;
extern float lbl_8036BC34;
extern float lbl_8036BC38;
extern float lbl_8036BC3C;
extern float lbl_8036BC40;
extern float lbl_8036BC44;
extern float lbl_8036BC48;
extern float lbl_8036BC4C;
extern double lbl_8036BC50;
extern float lbl_8036BC58;
extern float lbl_8036BC5C;
extern float lbl_8036BC60;
extern float lbl_8036BC64;
extern float lbl_8036BC68;
extern float lbl_8036BC6C;
extern float lbl_8036BC70;
extern float lbl_8036BC74;
extern float lbl_8036BC78;
extern double lbl_8036BC80;
extern double lbl_8036BC88;
extern float lbl_8036BC90;
extern float lbl_8036BC94;
extern double lbl_8036BC98;

asm void fn_802016EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    lwz r0, lbl_8036BBD0(r0)
    mr r3, r30
    stw r0, 0x8(r1)
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r31
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    bl fn_80200A7C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80201778(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lwz r12, 0x4(r3)
    mr r28, r3
    lwz r12, 0xa4(r12)
    mtctr r12
    bctrl
    mr r3, r28
    bl fn_8013CD90
    cmplwi r3, 0x0
    beq L01934
    bl fn_8000A258
    lfs f1, lbl_8036BC08(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfs f30, lbl_8036BC0C(r0)
    mr r3, r28
    bl fn_8013CD90
    lfs f0, lbl_8036BC10(r0)
    lis r4, lbl_802820B8@ha
    mr r29, r3
    fctiwz f31, f0
    addi r31, r4, lbl_802820B8@l
    L01804:
    li r0, 0x0
    li r28, 0x0
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    b L01888
    L01820:
    lbz r0, 0x0(r29)
    extsb r0, r0
    cmpwi r0, 0xa
    beq L01840
    bge L01858
    cmpwi r0, 0x0
    beq L01840
    b L01858
    L01840:
    addi r3, r1, 0x8
    li r4, 0x1
    li r5, 0x0
    bl fn_800C9874
    li r28, 0x1
    b L01888
    L01858:
    mr r3, r29
    bl fn_80104970
    mr r30, r3
    b L01880
    L01868:
    lbz r0, 0x0(r29)
    addi r3, r1, 0x8
    li r4, 0x1
    extsb r5, r0
    bl fn_800C9874
    addi r29, r29, 0x1
    L01880:
    cmplw r29, r30
    bne L01868
    L01888:
    clrlwi. r0, r28, 24
    beq L01820
    addi r3, r1, 0x8
    bl fn_800C93EC
    fctiwz f0, f30
    stfd f31, 0x18(r1)
    mr r7, r3
    addi r6, r31, 0xb6
    lwz r3, 0x1c(r1)
    li r5, 0x1
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lbz r3, 0x0(r29)
    cmpwi r3, 0xa
    bne L01908
    lfs f1, lbl_8036BBD8(r0)
    li r3, -0x1
    bl fn_800102BC
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    addi r3, r1, 0x8
    lfd f1, lbl_8036BBF0(r0)
    li r4, -0x1
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    bl fn_800C9A60
    b L0192c
    L01908:
    extsb. r0, r3
    bne L01920
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    b L01934
    L01920:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    L0192c:
    addi r29, r29, 0x1
    b L01804
    L01934:
    bl fn_8000A258
    lfs f1, lbl_8036BC14(r0)
    bl fn_80009C0C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8020197C(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stmw r25, 0xa4(r1)
    mr r29, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r29, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r28, r3
    lfs f1, lbl_8036BBD8(r0)
    lha r25, 0x30(r3)
    li r3, -0x1
    lha r26, 0x32(r28)
    bl fn_800102BC
    extsh r27, r3
    lwz r3, 0x34(r28)
    lwz r12, 0x0(r3)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036BBD8(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r28, r3
    lha r4, 0x38(r29)
    srwi r0, r28, 31
    add r3, r0, r28
    extsh. r0, r4
    srawi r0, r3, 1
    subf r0, r0, r25
    extsh r25, r0
    blt L01a1c
    lha r0, 0x3a(r29)
    cmpwi r0, 0x0
    bge L01a28
    L01a1c:
    sth r25, 0x38(r29)
    sth r26, 0x3a(r29)
    b L01a54
    L01a28:
    add r3, r4, r25
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r29)
    lha r0, 0x3a(r29)
    add r3, r0, r26
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r29)
    L01a54:
    bl fn_8000A258
    lfs f1, lbl_8036BBF8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0xa0(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r3, 0x4330
    subf r4, r27, r0
    lha r0, 0x3a(r29)
    xoris r4, r4, 0x8000
    stw r3, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036BBF0(r0)
    stw r4, 0x64(r1)
    addi r4, r1, 0x38
    lfs f1, lbl_8036BC14(r0)
    li r5, 0x0
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f3
    lha r31, 0x38(r29)
    stw r3, 0x68(r1)
    lwz r3, lbl_80368448(r0)
    lfd f0, 0x68(r1)
    fmuls f1, f1, f2
    fsubs f0, f0, f3
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x70(r1)
    lwz r26, 0x74(r1)
    bl fn_8006ECCC
    addi r3, r1, 0x38
    bl GXGetTexObjWidth
    sth r3, 0x58(r1)
    addi r3, r1, 0x38
    bl GXGetTexObjHeight
    sth r3, 0x5a(r1)
    bl fn_8000A258
    addi r3, r1, 0x38
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x1062
    lwz r5, 0xf8(r5)
    lis r0, 0x4330
    addi r4, r4, 0x4dd3
    stw r0, 0x78(r1)
    srwi r0, r5, 2
    lfd f3, lbl_8036BC00(r0)
    mulhwu r0, r4, r0
    lfs f1, lbl_8036BC18(r0)
    lfs f0, lbl_8036BC1C(r0)
    srwi r0, r0, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x1f4
    subf r0, r0, r3
    stw r0, 0x7c(r1)
    lfd f2, 0x78(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl cos
    frsp f2, f1
    lfs f0, lbl_8036BBD8(r0)
    lfs f1, lbl_8036BC20(r0)
    li r3, 0x1
    fadds f0, f0, f2
    fmuls f31, f1, f0
    bl fn_80007898
    extsh r4, r26
    lis r5, 0x4330
    subi r6, r31, 0x20
    lhz r3, 0x58(r1)
    addi r4, r4, 0xc
    lhz r0, 0x5a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x80(r1)
    xoris r4, r4, 0x8000
    lfd f2, lbl_8036BBF0(r0)
    stw r6, 0x84(r1)
    lfs f3, lbl_8036BC14(r0)
    lfd f0, 0x80(r1)
    stw r4, 0x8c(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_8036BC00(r0)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f1, f1, f31
    stw r3, 0x94(r1)
    fsubs f2, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    fmadds f2, f3, f31, f2
    stw r0, 0x9c(r1)
    fsubs f3, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    lbz r0, 0x24(r30)
    cmplwi r0, 0x0
    beq L01fa8
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r0, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    mr r26, r0
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mr r27, r3
    bl fn_8000A258
    lfs f1, lbl_8036BC24(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r29)
    li r4, 0x0
    cmplwi r0, 0x0
    bne L01c74
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L01c74
    li r4, 0x1
    L01c74:
    extsh r3, r27
    clrlwi. r0, r4, 24
    srawi r5, r3, 1
    lha r6, 0x3a(r29)
    srawi r3, r28, 1
    lha r4, 0x38(r29)
    add r5, r6, r5
    mr r28, r26
    add r0, r4, r3
    li r31, 0x19
    extsh r29, r5
    extsh r30, r0
    beq L01d34
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x576
    lis r0, 0x4330
    addi r7, r5, 0x4dd3
    srwi r5, r6, 2
    addi r4, r4, 0x19f1
    mulhwu r5, r7, r5
    stw r0, 0x98(r1)
    lfd f3, lbl_8036BC00(r0)
    lfs f1, lbl_8036BC28(r0)
    lfs f0, lbl_8036BC1C(r0)
    srwi r0, r5, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x5dc
    subf r0, r0, r3
    stw r0, 0x9c(r1)
    lfd f2, 0x98(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl cos
    frsp f3, f1
    lfs f1, lbl_8036BC14(r0)
    lfs f2, lbl_8036BC30(r0)
    lfs f0, lbl_8036BC2C(r0)
    fmadds f1, f1, f3, f1
    fmadds f0, f2, f1, f0
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r31, 0x94(r1)
    L01d34:
    extsh r0, r26
    cmpwi r0, 0x50
    bge L01d44
    li r28, 0x50
    L01d44:
    extsh r27, r28
    lwz r3, lbl_80368448(r0)
    srawi r0, r27, 1
    addi r4, r1, 0x14
    extsh r25, r0
    li r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0x14
    bl GXGetTexObjWidth
    sth r3, 0x34(r1)
    addi r3, r1, 0x14
    bl GXGetTexObjHeight
    sth r3, 0x36(r1)
    bl fn_8000A258
    addi r3, r1, 0x14
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    subf r26, r25, r30
    subi r28, r29, 0xa
    lis r5, 0x4330
    lhz r3, 0x34(r1)
    lhz r0, 0x36(r1)
    xoris r6, r26, 0x8000
    xoris r4, r28, 0x8000
    stw r6, 0x9c(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r5, 0x98(r1)
    lfd f4, lbl_8036BC00(r0)
    lfd f0, 0x98(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x8c(r1)
    fsubs f2, f0, f2
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0x18
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x34(r1)
    lis r4, 0x4330
    add r3, r30, r25
    lhz r0, 0x36(r1)
    subf r5, r6, r3
    xoris r3, r28, 0x8000
    xoris r5, r5, 0x8000
    stw r4, 0x78(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r5, 0x7c(r1)
    lfd f4, lbl_8036BC00(r0)
    lfd f0, 0x78(r1)
    stw r3, 0x74(r1)
    fsubs f1, f0, f2
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r6, 0x6c(r1)
    fsubs f2, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    stw r4, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_800076EC
    li r3, 0x18
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    lhz r0, 0x34(r1)
    extsh r29, r0
    slwi r0, r29, 1
    subf. r25, r0, r27
    ble L01f98
    lwz r3, lbl_80368448(r0)
    addi r4, r1, 0x14
    li r5, 0x2
    bl fn_8006ECCC
    addi r3, r1, 0x14
    bl GXGetTexObjWidth
    sth r3, 0x34(r1)
    addi r3, r1, 0x14
    bl GXGetTexObjHeight
    sth r3, 0x36(r1)
    bl fn_8000A258
    addi r3, r1, 0x14
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    add r3, r29, r26
    lhz r0, 0x36(r1)
    lis r5, 0x4330
    xoris r4, r28, 0x8000
    xoris r6, r3, 0x8000
    xoris r3, r25, 0x8000
    stw r6, 0x9c(r1)
    lfd f3, lbl_8036BBF0(r0)
    stw r5, 0x98(r1)
    lfd f4, lbl_8036BC00(r0)
    lfd f0, 0x98(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f3
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x8c(r1)
    fsubs f2, f0, f3
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f3
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0x18
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    L01f98:
    bl fn_8000A258
    lfs f1, lbl_8036BC34(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L01fa8:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    lmw r25, 0xa4(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_80201FC4(...) {
    nofralloc
    lfs f0, lbl_8036BC3C(r0)
    lfs f1, lbl_8036BC38(r0)
    psq_st f0, 0x8(r3), 0, 0
    ps_merge01 f2, f0, f1
    psq_st f0, 0x18(r3), 0, 0
    ps_merge10 f1, f1, f0
    psq_st f0, 0x20(r3), 0, 0
    psq_st f2, 0x10(r3), 0, 0
    psq_st f1, 0x0(r3), 0, 0
    psq_st f1, 0x28(r3), 0, 0
    blr
}

asm void fn_80201FF0(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_st f0, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    psq_st f2, 0x10(r4), 0, 0
    psq_l f3, 0x18(r3), 0, 0
    psq_st f3, 0x18(r4), 0, 0
    psq_l f4, 0x20(r3), 0, 0
    psq_st f4, 0x20(r4), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    psq_st f5, 0x28(r4), 0, 0
    blr
}

asm void fn_80202024(...) {
    nofralloc
    stwu r1, -0x40(r1)
    psq_l f0, 0x0(r3), 0, 0
    stfd f14, 0x8(r1)
    psq_l f6, 0x0(r4), 0, 0
    lis r6, lbl_80366F10@ha
    psq_l f7, 0x8(r4), 0, 0
    stfd f15, 0x10(r1)
    addi r6, r6, lbl_80366F10@l
    stfd f31, 0x28(r1)
    psq_l f8, 0x10(r4), 0, 0
    ps_muls0 f12, f6, f0
    psq_l f2, 0x10(r3), 0, 0
    ps_muls0 f13, f7, f0
    psq_l f31, 0x0(r6), 0, 0
    ps_muls0 f14, f6, f2
    psq_l f9, 0x18(r4), 0, 0
    ps_muls0 f15, f7, f2
    psq_l f1, 0x8(r3), 0, 0
    ps_madds1 f12, f8, f0, f12
    psq_l f3, 0x18(r3), 0, 0
    ps_madds1 f14, f8, f2, f14
    psq_l f10, 0x20(r4), 0, 0
    ps_madds1 f13, f9, f0, f13
    psq_l f11, 0x28(r4), 0, 0
    ps_madds1 f15, f9, f2, f15
    psq_l f4, 0x20(r3), 0, 0
    psq_l f5, 0x28(r3), 0, 0
    ps_madds0 f12, f10, f1, f12
    ps_madds0 f13, f11, f1, f13
    ps_madds0 f14, f10, f3, f14
    ps_madds0 f15, f11, f3, f15
    psq_st f12, 0x0(r5), 0, 0
    ps_muls0 f2, f6, f4
    ps_madds1 f13, f31, f1, f13
    ps_muls0 f0, f7, f4
    psq_st f14, 0x10(r5), 0, 0
    ps_madds1 f15, f31, f3, f15
    psq_st f13, 0x8(r5), 0, 0
    ps_madds1 f2, f8, f4, f2
    ps_madds1 f0, f9, f4, f0
    ps_madds0 f2, f10, f5, f2
    lfd f14, 0x8(r1)
    psq_st f15, 0x18(r5), 0, 0
    ps_madds0 f0, f11, f5, f0
    psq_st f2, 0x20(r5), 0, 0
    ps_madds1 f0, f31, f5, f0
    lfd f15, 0x10(r1)
    psq_st f0, 0x28(r5), 0, 0
    lfd f31, 0x28(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_802020F0(...) {
    nofralloc
    lfs f0, lbl_8036BC3C(r0)
    psq_l f1, 0x0(r3), 0, 0
    stfs f0, 0x2c(r4)
    psq_l f2, 0x10(r3), 0, 0
    ps_merge00 f4, f1, f2
    psq_l f3, 0x8(r3), 1, 0
    ps_merge11 f5, f1, f2
    psq_l f2, 0x18(r3), 1, 0
    psq_st f4, 0x0(r4), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    ps_merge00 f2, f3, f2
    psq_st f5, 0x10(r4), 0, 0
    ps_merge00 f4, f1, f0
    psq_st f2, 0x20(r4), 0, 0
    ps_merge10 f5, f1, f0
    psq_st f4, 0x8(r4), 0, 0
    lfs f3, 0x28(r3)
    psq_st f5, 0x18(r4), 0, 0
    stfs f3, 0x28(r4)
    blr
}

asm void fn_80202140(...) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_mul f13, f5, f7
    ps_merge10 f8, f5, f4
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_mul f10, f3, f4
    ps_msub f12, f5, f6, f12
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_sub f6, f6, f6
    ps_msub f10, f2, f5, f10
    ps_mul f7, f0, f13
    ps_msub f9, f1, f4, f9
    ps_madd f7, f2, f12, f7
    ps_msub f8, f0, f3, f8
    ps_madd f7, f4, f11, f7
    ps_cmpo0 cr0, f7, f6
    bne L021b4
    li r3, 0x0
    blr
    L021b4:
    fres f0, f7
    ps_add f6, f0, f0
    ps_mul f5, f0, f0
    ps_nmsub f0, f7, f5, f6
    lfs f1, 0xc(r3)
    ps_muls0 f13, f13, f0
    lfs f2, 0x1c(r3)
    ps_muls0 f12, f12, f0
    lfs f3, 0x2c(r3)
    ps_muls0 f11, f11, f0
    ps_merge00 f5, f13, f12
    ps_muls0 f10, f10, f0
    ps_merge11 f4, f13, f12
    ps_muls0 f9, f9, f0
    psq_st f5, 0x0(r4), 0, 0
    ps_mul f6, f13, f1
    psq_st f4, 0x10(r4), 0, 0
    ps_muls0 f8, f8, f0
    ps_madd f6, f12, f2, f6
    psq_st f10, 0x20(r4), 1, 0
    ps_nmadd f6, f11, f3, f6
    psq_st f9, 0x24(r4), 1, 0
    ps_mul f7, f10, f1
    ps_merge00 f5, f11, f6
    psq_st f8, 0x28(r4), 1, 0
    ps_merge11 f4, f11, f6
    psq_st f5, 0x8(r4), 0, 0
    ps_madd f7, f9, f2, f7
    psq_st f4, 0x18(r4), 0, 0
    ps_nmadd f7, f8, f3, f7
    li r3, 0x1
    psq_st f7, 0x2c(r4), 1, 0
    blr
}

asm void fn_80202238(...) {
    nofralloc
    psq_l f0, 0x0(r3), 1, 0
    psq_l f1, 0x4(r3), 0, 0
    psq_l f2, 0x10(r3), 1, 0
    ps_merge10 f6, f1, f0
    psq_l f3, 0x14(r3), 0, 0
    psq_l f4, 0x20(r3), 1, 0
    ps_merge10 f7, f3, f2
    psq_l f5, 0x24(r3), 0, 0
    ps_mul f11, f3, f6
    ps_merge10 f8, f5, f4
    ps_mul f13, f5, f7
    ps_msub f11, f1, f7, f11
    ps_mul f12, f1, f8
    ps_msub f13, f3, f8, f13
    ps_msub f12, f5, f6, f12
    ps_mul f10, f3, f4
    ps_mul f9, f0, f5
    ps_mul f8, f1, f2
    ps_msub f10, f2, f5, f10
    ps_msub f9, f1, f4, f9
    ps_msub f8, f0, f3, f8
    ps_mul f7, f0, f13
    ps_sub f1, f1, f1
    ps_madd f7, f2, f12, f7
    ps_madd f7, f4, f11, f7
    ps_cmpo0 cr0, f7, f1
    bne L022ac
    li r3, 0x0
    blr
    L022ac:
    fres f0, f7
    psq_st f1, 0xc(r4), 1, 0
    ps_add f6, f0, f0
    ps_mul f5, f0, f0
    psq_st f1, 0x1c(r4), 1, 0
    ps_nmsub f0, f7, f5, f6
    psq_st f1, 0x2c(r4), 1, 0
    ps_muls0 f13, f13, f0
    ps_muls0 f12, f12, f0
    ps_muls0 f11, f11, f0
    psq_st f13, 0x0(r4), 0, 0
    psq_st f12, 0x10(r4), 0, 0
    ps_muls0 f10, f10, f0
    ps_muls0 f9, f9, f0
    psq_st f11, 0x20(r4), 0, 0
    psq_st f10, 0x8(r4), 1, 0
    ps_muls0 f8, f8, f0
    li r3, 0x1
    psq_st f9, 0x18(r4), 1, 0
    psq_st f8, 0x28(r4), 1, 0
    blr
}

asm void fn_80202300(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stfd f31, 0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f31, f1
    mr r30, r3
    mr r31, r4
    fmr f1, f31
    bl sinf
    fmr f0, f1
    fmr f1, f31
    fmr f31, f0
    bl cosf
    fmr f0, f1
    mr r3, r30
    fmr f1, f31
    mr r4, r31
    fmr f2, f0
    bl fn_80202370
    lwz r0, 0x2c(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80202370(...) {
    nofralloc
    frsp f5, f1
    frsp f4, f2
    lfs f0, lbl_8036BC3C(r0)
    lfs f1, lbl_8036BC38(r0)
    ori r0, r4, 0x20
    ps_neg f2, f5
    cmplwi r0, 0x78
    beq L023a4
    cmplwi r0, 0x79
    beq L023cc
    cmplwi r0, 0x7a
    beq L023f8
    b L0241c
    L023a4:
    psq_st f1, 0x0(r3), 1, 0
    psq_st f0, 0x4(r3), 0, 0
    ps_merge00 f3, f5, f4
    psq_st f0, 0xc(r3), 0, 0
    ps_merge00 f1, f4, f2
    psq_st f0, 0x1c(r3), 0, 0
    psq_st f0, 0x2c(r3), 1, 0
    psq_st f3, 0x24(r3), 0, 0
    psq_st f1, 0x14(r3), 0, 0
    b L0241c
    L023cc:
    ps_merge00 f3, f4, f0
    ps_merge00 f1, f0, f1
    psq_st f0, 0x18(r3), 0, 0
    psq_st f3, 0x0(r3), 0, 0
    ps_merge00 f2, f2, f0
    ps_merge00 f0, f5, f0
    psq_st f3, 0x28(r3), 0, 0
    psq_st f1, 0x10(r3), 0, 0
    psq_st f0, 0x8(r3), 0, 0
    psq_st f2, 0x20(r3), 0, 0
    b L0241c
    L023f8:
    psq_st f0, 0x8(r3), 0, 0
    ps_merge00 f3, f5, f4
    ps_merge00 f2, f4, f2
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    ps_merge00 f1, f1, f0
    psq_st f3, 0x10(r3), 0, 0
    psq_st f2, 0x0(r3), 0, 0
    psq_st f1, 0x28(r3), 0, 0
    L0241c:
    blr
}

asm void fn_80202420(...) {
    nofralloc
    lfs f10, lbl_8036BC40(r0)
    lfs f9, lbl_8036BC44(r0)
    frsp f11, f2
    psq_l f2, 0x0(r4), 0, 0
    frsp f12, f1
    lfs f3, 0x8(r4)
    ps_mul f4, f2, f2
    fadds f8, f10, f10
    ps_madd f5, f3, f3, f4
    fsubs f1, f10, f10
    ps_sum0 f6, f5, f3, f4
    fsubs f0, f8, f11
    frsqrte f7, f6
    fmuls f4, f7, f7
    fmuls f5, f7, f10
    fnmsubs f4, f4, f6, f9
    fmuls f7, f4, f5
    ps_merge00 f11, f11, f11
    ps_muls0 f2, f2, f7
    ps_muls0 f3, f3, f7
    ps_muls0 f6, f2, f0
    ps_muls0 f10, f2, f12
    ps_muls0 f7, f3, f0
    ps_muls1 f5, f6, f2
    ps_muls0 f4, f6, f2
    ps_muls0 f6, f6, f3
    fnmsubs f0, f3, f12, f5
    fmadds f8, f3, f12, f5
    ps_neg f2, f10
    ps_sum0 f9, f6, f1, f10
    ps_sum0 f4, f4, f0, f11
    ps_sum1 f5, f11, f8, f5
    ps_sum0 f0, f2, f1, f6
    psq_st f9, 0x8(r3), 0, 0
    ps_sum0 f2, f6, f6, f2
    psq_st f4, 0x0(r3), 0, 0
    ps_muls0 f7, f7, f3
    psq_st f5, 0x10(r3), 0, 0
    ps_sum1 f6, f10, f2, f6
    psq_st f0, 0x18(r3), 0, 0
    ps_sum0 f7, f7, f1, f11
    psq_st f6, 0x20(r3), 0, 0
    psq_st f7, 0x28(r3), 0, 0
    blr
}

asm void fn_802024D0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stfd f31, 0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f31, f1
    mr r30, r3
    mr r31, r4
    fmr f1, f31
    bl sinf
    fmr f0, f1
    fmr f1, f31
    fmr f31, f0
    bl cosf
    fmr f0, f1
    mr r3, r30
    fmr f1, f31
    mr r4, r31
    fmr f2, f0
    bl fn_80202420
    lwz r0, 0x2c(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80202540(...) {
    nofralloc
    lfs f0, lbl_8036BC3C(r0)
    lfs f4, lbl_8036BC38(r0)
    stfs f1, 0xc(r3)
    stfs f2, 0x1c(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f0, 0x10(r3)
    stfs f4, 0x14(r3)
    stfs f0, 0x18(r3)
    stfs f4, 0x28(r3)
    stfs f3, 0x2c(r3)
    stfs f4, 0x0(r3)
    blr
}

asm void fn_80202574(...) {
    nofralloc
    psq_l f4, 0x0(r3), 0, 0
    frsp f1, f1
    psq_l f5, 0x8(r3), 0, 0
    frsp f2, f2
    psq_l f7, 0x18(r3), 0, 0
    frsp f3, f3
    psq_l f8, 0x28(r3), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    ps_sum1 f5, f1, f5, f5
    psq_l f6, 0x10(r3), 0, 0
    psq_st f5, 0x8(r4), 0, 0
    ps_sum1 f7, f2, f7, f7
    psq_l f9, 0x20(r3), 0, 0
    psq_st f6, 0x10(r4), 0, 0
    ps_sum1 f8, f3, f8, f8
    psq_st f7, 0x18(r4), 0, 0
    psq_st f9, 0x20(r4), 0, 0
    psq_st f8, 0x28(r4), 0, 0
    blr
}

asm void fn_802025C0(...) {
    nofralloc
    lfs f0, lbl_8036BC3C(r0)
    stfs f1, 0x0(r3)
    psq_st f0, 0x4(r3), 0, 0
    psq_st f0, 0xc(r3), 0, 0
    stfs f2, 0x14(r3)
    psq_st f0, 0x18(r3), 0, 0
    psq_st f0, 0x20(r3), 0, 0
    stfs f3, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

asm void fn_802025E8(...) {
    nofralloc
    frsp f1, f1
    psq_l f4, 0x0(r3), 0, 0
    frsp f2, f2
    psq_l f5, 0x8(r3), 0, 0
    frsp f3, f3
    ps_muls0 f4, f4, f1
    psq_l f6, 0x10(r3), 0, 0
    ps_muls0 f5, f5, f1
    psq_l f7, 0x18(r3), 0, 0
    ps_muls0 f6, f6, f2
    psq_l f8, 0x20(r3), 0, 0
    psq_st f4, 0x0(r4), 0, 0
    ps_muls0 f7, f7, f2
    psq_l f2, 0x28(r3), 0, 0
    psq_st f5, 0x8(r4), 0, 0
    ps_muls0 f8, f8, f3
    psq_st f6, 0x10(r4), 0, 0
    ps_muls0 f2, f2, f3
    psq_st f7, 0x18(r4), 0, 0
    psq_st f8, 0x20(r4), 0, 0
    psq_st f2, 0x28(r4), 0, 0
    blr
}

asm void fn_80202640(...) {
    nofralloc
    lfs f1, lbl_8036BC38(r0)
    psq_l f4, 0x0(r4), 0, 0
    psq_l f5, 0x8(r4), 0, 0
    fsubs f0, f1, f1
    fadds f2, f1, f1
    ps_mul f6, f4, f4
    ps_merge10 f9, f4, f4
    ps_madd f8, f5, f5, f6
    ps_mul f7, f5, f5
    ps_sum0 f3, f8, f8, f8
    ps_muls1 f10, f9, f5
    fres f11, f3
    ps_sum1 f8, f7, f8, f6
    ps_nmsub f3, f3, f11, f2
    ps_muls1 f7, f5, f5
    ps_mul f3, f11, f3
    ps_sum0 f6, f6, f6, f6
    fmuls f3, f3, f2
    ps_madd f11, f4, f9, f7
    ps_msub f7, f4, f9, f7
    psq_st f0, 0xc(r3), 1, 0
    ps_nmsub f6, f6, f3, f1
    ps_nmsub f8, f8, f3, f1
    psq_st f0, 0x2c(r3), 1, 0
    ps_mul f11, f11, f3
    ps_mul f7, f7, f3
    psq_st f6, 0x28(r3), 1, 0
    ps_madds0 f9, f4, f5, f10
    ps_merge00 f5, f11, f8
    ps_nmsub f10, f10, f2, f9
    ps_merge10 f4, f8, f7
    psq_st f5, 0x10(r3), 0, 0
    ps_mul f9, f9, f3
    ps_mul f10, f10, f3
    psq_st f4, 0x0(r3), 0, 0
    psq_st f9, 0x8(r3), 1, 0
    ps_merge10 f7, f10, f0
    ps_merge01 f11, f10, f9
    psq_st f7, 0x18(r3), 0, 0
    psq_st f11, 0x20(r3), 0, 0
    blr
}

asm void fn_802026E4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x50(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    lfs f1, 0x0(r30)
    addi r3, r1, 0x30
    lfs f0, 0x0(r6)
    mr r4, r3
    fsubs f0, f1, f0
    stfs f0, 0x30(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x4(r6)
    fsubs f0, f1, f0
    stfs f0, 0x34(r1)
    lfs f1, 0x8(r30)
    lfs f0, 0x8(r6)
    fsubs f0, f1, f0
    stfs f0, 0x38(r1)
    bl fn_802031E8
    mr r3, r31
    addi r4, r1, 0x30
    addi r5, r1, 0x24
    bl fn_80203290
    addi r3, r1, 0x24
    mr r4, r3
    bl fn_802031E8
    addi r3, r1, 0x30
    addi r4, r1, 0x24
    addi r5, r1, 0x18
    bl fn_80203290
    lfs f0, 0x24(r1)
    stfs f0, 0x0(r29)
    lfs f0, 0x28(r1)
    stfs f0, 0x4(r29)
    lfs f0, 0x2c(r1)
    stfs f0, 0x8(r29)
    lfs f3, 0x0(r30)
    lfs f2, 0x24(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x28(r1)
    fmuls f2, f3, f2
    lfs f3, 0x8(r30)
    fmuls f0, f1, f0
    lfs f1, 0x2c(r1)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fneg f0, f0
    stfs f0, 0xc(r29)
    lfs f0, 0x18(r1)
    stfs f0, 0x10(r29)
    lfs f0, 0x1c(r1)
    stfs f0, 0x14(r29)
    lfs f0, 0x20(r1)
    stfs f0, 0x18(r29)
    lfs f3, 0x0(r30)
    lfs f2, 0x18(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x1c(r1)
    fmuls f2, f3, f2
    lfs f3, 0x8(r30)
    fmuls f0, f1, f0
    lfs f1, 0x20(r1)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fneg f0, f0
    stfs f0, 0x1c(r29)
    lfs f0, 0x30(r1)
    stfs f0, 0x20(r29)
    lfs f0, 0x34(r1)
    stfs f0, 0x24(r29)
    lfs f0, 0x38(r1)
    stfs f0, 0x28(r29)
    lfs f3, 0x0(r30)
    lfs f2, 0x30(r1)
    lfs f1, 0x4(r30)
    lfs f0, 0x34(r1)
    fmuls f2, f3, f2
    lfs f3, 0x8(r30)
    fmuls f0, f1, f0
    lfs f1, 0x38(r1)
    fmuls f1, f3, f1
    fadds f0, f2, f0
    fadds f0, f1, f0
    fneg f0, f0
    stfs f0, 0x2c(r29)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}

asm void fn_80202870(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stfd f31, 0x50(r1)
    stfd f30, 0x48(r1)
    stfd f29, 0x40(r1)
    stfd f28, 0x38(r1)
    stfd f27, 0x30(r1)
    stw r31, 0x2c(r1)
    fmr f27, f2
    mr r31, r3
    fmr f28, f3
    fmr f29, f4
    fmr f30, f5
    fmr f31, f6
    lfs f2, lbl_8036BC40(r0)
    lfs f0, lbl_8036BC50(r0)
    fmuls f1, f2, f1
    fmuls f1, f0, f1
    bl tanf
    lfs f3, lbl_8036BC38(r0)
    fneg f2, f30
    fneg f0, f31
    fdivs f4, f3, f1
    fdivs f1, f4, f27
    fmuls f3, f28, f1
    fmuls f1, f4, f29
    stfs f3, 0x0(r31)
    lfs f3, lbl_8036BC3C(r0)
    stfs f3, 0x4(r31)
    stfs f2, 0x8(r31)
    stfs f3, 0xc(r31)
    stfs f3, 0x10(r31)
    stfs f1, 0x14(r31)
    stfs f0, 0x18(r31)
    stfs f3, 0x1c(r31)
    stfs f3, 0x20(r31)
    stfs f3, 0x24(r31)
    lfs f0, lbl_8036BC4C(r0)
    stfs f0, 0x28(r31)
    stfs f3, 0x2c(r31)
    lwz r0, 0x5c(r1)
    lfd f31, 0x50(r1)
    lfd f30, 0x48(r1)
    lfd f29, 0x40(r1)
    lfd f28, 0x38(r1)
    lfd f27, 0x30(r1)
    lwz r31, 0x2c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_8020293C(...) {
    nofralloc
    fsubs f10, f4, f3
    lfs f11, lbl_8036BC38(r0)
    fsubs f0, f1, f2
    lfs f9, lbl_8036BC48(r0)
    fadds f3, f4, f3
    fdivs f12, f11, f10
    fdivs f10, f11, f0
    fmuls f4, f9, f12
    fneg f3, f3
    fadds f0, f1, f2
    fmuls f1, f4, f5
    fmuls f2, f12, f3
    fneg f0, f0
    stfs f1, 0x0(r3)
    fmuls f1, f9, f10
    fmuls f2, f5, f2
    lfs f3, lbl_8036BC3C(r0)
    fmuls f0, f10, f0
    stfs f3, 0x4(r3)
    fadds f2, f7, f2
    fmuls f1, f1, f6
    stfs f3, 0x8(r3)
    fmuls f0, f6, f0
    stfs f2, 0xc(r3)
    stfs f3, 0x10(r3)
    fadds f0, f8, f0
    stfs f1, 0x14(r3)
    stfs f3, 0x18(r3)
    stfs f0, 0x1c(r3)
    stfs f3, 0x20(r3)
    stfs f3, 0x24(r3)
    stfs f3, 0x28(r3)
    stfs f11, 0x2c(r3)
    blr
}

asm void fn_802029C4(...) {
    nofralloc
    psq_l f0, 0x0(r4), 0, 0
    psq_l f2, 0x0(r3), 0, 0
    psq_l f1, 0x8(r4), 1, 0
    ps_mul f4, f2, f0
    psq_l f3, 0x8(r3), 0, 0
    ps_madd f5, f3, f1, f4
    psq_l f8, 0x10(r3), 0, 0
    ps_sum0 f6, f5, f6, f5
    psq_l f9, 0x18(r3), 0, 0
    ps_mul f10, f8, f0
    psq_st f6, 0x0(r5), 1, 0
    ps_madd f11, f9, f1, f10
    psq_l f2, 0x20(r3), 0, 0
    ps_sum0 f12, f11, f12, f11
    psq_l f3, 0x28(r3), 0, 0
    ps_mul f4, f2, f0
    psq_st f12, 0x4(r5), 1, 0
    ps_madd f5, f3, f1, f4
    ps_sum0 f6, f5, f6, f5
    psq_st f6, 0x8(r5), 1, 0
    blr
}

asm void fn_80202A18(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_l f6, 0x0(r4), 0, 0
    psq_l f2, 0x10(r3), 0, 0
    ps_mul f8, f0, f6
    psq_l f4, 0x20(r3), 0, 0
    ps_mul f10, f2, f6
    psq_l f7, 0x8(r4), 1, 0
    ps_mul f12, f4, f6
    psq_l f3, 0x18(r3), 0, 0
    ps_sum0 f8, f8, f8, f8
    psq_l f5, 0x28(r3), 0, 0
    ps_sum0 f10, f10, f10, f10
    psq_l f1, 0x8(r3), 0, 0
    ps_sum0 f12, f12, f12, f12
    ps_madd f9, f1, f7, f8
    psq_st f9, 0x0(r5), 1, 0
    ps_madd f11, f3, f7, f10
    psq_st f11, 0x4(r5), 1, 0
    ps_madd f13, f5, f7, f12
    psq_st f13, 0x8(r5), 1, 0
    blr
}

asm void fn_80202A6C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stfd f31, 0x38(r1)
    fmr f31, f4
    stfd f30, 0x30(r1)
    fmr f30, f3
    stfd f29, 0x28(r1)
    fmr f29, f2
    stw r31, 0x24(r1)
    mr r31, r3
    lfs f5, lbl_8036BC68(r0)
    lfs f0, lbl_8036BC6C(r0)
    fmuls f1, f5, f1
    fmuls f1, f0, f1
    bl tanf
    lfs f3, lbl_8036BC58(r0)
    fsubs f2, f31, f30
    fmuls f0, f31, f30
    fdivs f4, f3, f1
    fdivs f1, f4, f29
    stfs f1, 0x0(r31)
    fdivs f3, f3, f2
    lfs f2, lbl_8036BC60(r0)
    stfs f2, 0x4(r31)
    stfs f2, 0x8(r31)
    stfs f2, 0xc(r31)
    stfs f2, 0x10(r31)
    fneg f1, f30
    fneg f0, f0
    stfs f4, 0x14(r31)
    fmuls f1, f1, f3
    stfs f2, 0x18(r31)
    fmuls f0, f3, f0
    stfs f2, 0x1c(r31)
    stfs f2, 0x20(r31)
    stfs f2, 0x24(r31)
    stfs f1, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f2, 0x30(r31)
    stfs f2, 0x34(r31)
    lfs f0, lbl_8036BC64(r0)
    stfs f0, 0x38(r31)
    stfs f2, 0x3c(r31)
    lwz r0, 0x44(r1)
    lfd f31, 0x38(r1)
    lfd f30, 0x30(r1)
    lfd f29, 0x28(r1)
    lwz r31, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80202B3C(...) {
    nofralloc
    fsubs f8, f4, f3
    lfs f9, lbl_8036BC58(r0)
    fsubs f0, f1, f2
    lfs f7, lbl_8036BC5C(r0)
    fadds f3, f4, f3
    fdivs f10, f9, f8
    fdivs f8, f9, f0
    fmuls f4, f7, f10
    fneg f3, f3
    fsubs f0, f6, f5
    stfs f4, 0x0(r3)
    fadds f1, f1, f2
    fmuls f2, f10, f3
    lfs f3, lbl_8036BC60(r0)
    fneg f1, f1
    stfs f3, 0x4(r3)
    fdivs f4, f9, f0
    stfs f3, 0x8(r3)
    stfs f2, 0xc(r3)
    stfs f3, 0x10(r3)
    fmuls f2, f7, f8
    fneg f0, f6
    fmuls f1, f8, f1
    stfs f2, 0x14(r3)
    fmuls f0, f0, f4
    stfs f3, 0x18(r3)
    stfs f1, 0x1c(r3)
    stfs f3, 0x20(r3)
    stfs f3, 0x24(r3)
    lfs f1, lbl_8036BC64(r0)
    fmuls f1, f1, f4
    stfs f1, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f3, 0x30(r3)
    stfs f3, 0x34(r3)
    stfs f3, 0x38(r3)
    stfs f9, 0x3c(r3)
    blr
}

asm void fn_80202BD4(...) {
    nofralloc
    psq_l f1, 0x0(r3), 0, 0
    psq_st f1, 0x0(r4), 0, 0
    psq_l f1, 0x8(r3), 0, 0
    psq_st f1, 0x8(r4), 0, 0
    psq_l f1, 0x10(r3), 0, 0
    psq_st f1, 0x10(r4), 0, 0
    psq_l f1, 0x18(r3), 0, 0
    psq_st f1, 0x18(r4), 0, 0
    psq_l f1, 0x20(r3), 0, 0
    psq_st f1, 0x20(r4), 0, 0
    psq_l f1, 0x28(r3), 0, 0
    psq_st f1, 0x28(r4), 0, 0
    psq_l f1, 0x30(r3), 0, 0
    psq_st f1, 0x30(r4), 0, 0
    psq_l f1, 0x38(r3), 0, 0
    psq_st f1, 0x38(r4), 0, 0
    blr
}

asm void fn_80202C18(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_l f2, 0x0(r4), 0, 0
    ps_muls0 f6, f2, f0
    psq_l f3, 0x10(r4), 0, 0
    psq_l f4, 0x20(r4), 0, 0
    ps_madds1 f6, f3, f0, f6
    psq_l f1, 0x8(r3), 0, 0
    psq_l f5, 0x30(r4), 0, 0
    ps_madds0 f6, f4, f1, f6
    psq_l f0, 0x10(r3), 0, 0
    ps_madds1 f6, f5, f1, f6
    psq_l f1, 0x18(r3), 0, 0
    ps_muls0 f8, f2, f0
    ps_madds1 f8, f3, f0, f8
    psq_l f0, 0x20(r3), 0, 0
    ps_madds0 f8, f4, f1, f8
    ps_madds1 f8, f5, f1, f8
    psq_l f1, 0x28(r3), 0, 0
    ps_muls0 f10, f2, f0
    ps_madds1 f10, f3, f0, f10
    psq_l f0, 0x30(r3), 0, 0
    ps_madds0 f10, f4, f1, f10
    ps_madds1 f10, f5, f1, f10
    psq_l f1, 0x38(r3), 0, 0
    ps_muls0 f12, f2, f0
    psq_l f2, 0x8(r4), 0, 0
    ps_madds1 f12, f3, f0, f12
    psq_l f0, 0x0(r3), 0, 0
    ps_madds0 f12, f4, f1, f12
    psq_l f3, 0x18(r4), 0, 0
    ps_madds1 f12, f5, f1, f12
    psq_l f1, 0x8(r3), 0, 0
    ps_muls0 f7, f2, f0
    psq_l f4, 0x28(r4), 0, 0
    ps_madds1 f7, f3, f0, f7
    psq_l f5, 0x38(r4), 0, 0
    ps_madds0 f7, f4, f1, f7
    psq_l f0, 0x10(r3), 0, 0
    ps_madds1 f7, f5, f1, f7
    psq_l f1, 0x18(r3), 0, 0
    ps_muls0 f9, f2, f0
    psq_st f6, 0x0(r5), 0, 0
    ps_madds1 f9, f3, f0, f9
    psq_l f0, 0x20(r3), 0, 0
    ps_madds0 f9, f4, f1, f9
    psq_st f8, 0x10(r5), 0, 0
    ps_madds1 f9, f5, f1, f9
    psq_l f1, 0x28(r3), 0, 0
    ps_muls0 f11, f2, f0
    psq_st f10, 0x20(r5), 0, 0
    ps_madds1 f11, f3, f0, f11
    psq_l f0, 0x30(r3), 0, 0
    ps_madds0 f11, f4, f1, f11
    psq_st f12, 0x30(r5), 0, 0
    ps_madds1 f11, f5, f1, f11
    psq_l f1, 0x38(r3), 0, 0
    ps_muls0 f13, f2, f0
    psq_st f7, 0x8(r5), 0, 0
    ps_madds1 f13, f3, f0, f13
    psq_st f9, 0x18(r5), 0, 0
    ps_madds0 f13, f4, f1, f13
    psq_st f11, 0x28(r5), 0, 0
    ps_madds1 f13, f5, f1, f13
    psq_st f13, 0x38(r5), 0, 0
    blr
}

asm void fn_80202D1C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stw r31, 0x54(r1)
    mr r31, r4
    addi r4, r1, 0x10
    bl fn_80202BD4
    lfs f3, lbl_8036BC58(r0)
    lfs f2, lbl_8036BC60(r0)
    stfs f3, 0x0(r31)
    psq_st f2, 0x4(r31), 0, 0
    psq_st f2, 0xc(r31), 0, 0
    stfs f3, 0x14(r31)
    psq_st f2, 0x18(r31), 0, 0
    psq_st f2, 0x20(r31), 0, 0
    stfs f3, 0x28(r31)
    psq_st f2, 0x2c(r31), 0, 0
    psq_st f2, 0x34(r31), 0, 0
    stfs f3, 0x3c(r31)
    li r8, 0x0
    li r3, 0x0
    li r4, 0x0
    b L02d78
    L02d78:
    addi r7, r1, 0x10
    b L02d80
    L02d80:
    b L02d84
    L02d84:
    lfs f1, lbl_8036BC60(r0)
    mr r6, r8
    mr r9, r8
    b L02d94
    L02d94:
    subfic r0, r9, 0x4
    cmpwi r9, 0x4
    mtctr r0
    slwi r5, r9, 4
    bge L02dd4
    b L02dac
    L02dac:
    add r0, r5, r4
    lfsx f0, r7, r0
    fabs f0, f0
    fcmpo cr0, f0, f1
    ble L02dc8
    fmr f1, f0
    mr r6, r9
    L02dc8:
    addi r9, r9, 0x1
    addi r5, r5, 0x10
    bdnz L02dac
    L02dd4:
    fcmpu cr0, f2, f1
    bne L02de4
    li r3, 0x0
    b L030f8
    L02de4:
    cmpw r6, r8
    beq L02e90
    b L02df0
    L02df0:
    slwi r5, r6, 4
    b L02df8
    L02df8:
    lfsx f1, r7, r3
    addi r6, r3, 0x4
    lfsx f0, r7, r5
    addi r0, r5, 0x4
    stfsx f0, r7, r3
    stfsx f1, r7, r5
    lfsx f1, r31, r3
    lfsx f0, r31, r5
    stfsx f0, r31, r3
    stfsx f1, r31, r5
    lfsx f1, r7, r6
    lfsx f0, r7, r0
    stfsx f0, r7, r6
    stfsx f1, r7, r0
    lfsx f1, r31, r6
    lfsx f0, r31, r0
    stfsx f0, r31, r6
    addi r6, r3, 0x8
    stfsx f1, r31, r0
    addi r0, r5, 0x8
    lfsx f1, r7, r6
    lfsx f0, r7, r0
    stfsx f0, r7, r6
    stfsx f1, r7, r0
    lfsx f1, r31, r6
    lfsx f0, r31, r0
    stfsx f0, r31, r6
    addi r6, r3, 0xc
    stfsx f1, r31, r0
    addi r0, r5, 0xc
    lfsx f1, r7, r6
    lfsx f0, r7, r0
    stfsx f0, r7, r6
    stfsx f1, r7, r0
    lfsx f1, r31, r6
    lfsx f0, r31, r0
    stfsx f0, r31, r6
    stfsx f1, r31, r0
    L02e90:
    add r0, r3, r4
    lfsx f0, r7, r0
    fdivs f4, f3, f0
    b L02ea0
    L02ea0:
    b L02ea4
    L02ea4:
    lfsx f0, r7, r3
    addi r0, r3, 0x4
    fmuls f0, f0, f4
    stfsx f0, r7, r3
    lfsx f0, r31, r3
    fmuls f0, f0, f4
    stfsx f0, r31, r3
    lfsx f0, r7, r0
    fmuls f0, f0, f4
    stfsx f0, r7, r0
    lfsx f0, r31, r0
    fmuls f0, f0, f4
    stfsx f0, r31, r0
    addi r0, r3, 0x8
    lfsx f0, r7, r0
    fmuls f0, f0, f4
    stfsx f0, r7, r0
    lfsx f0, r31, r0
    fmuls f0, f0, f4
    stfsx f0, r31, r0
    addi r0, r3, 0xc
    lfsx f0, r7, r0
    fmuls f0, f0, f4
    stfsx f0, r7, r0
    lfsx f0, r31, r0
    fmuls f0, f0, f4
    stfsx f0, r31, r0
    li r9, 0x0
    li r5, 0x0
    b L02f1c
    L02f1c:
    li r0, 0x2
    mtctr r0
    b L02f28
    L02f28:
    b L02f2c
    L02f2c:
    cmpw r9, r8
    beq L02ffc
    add r0, r5, r4
    lfsx f4, r7, r0
    b L02f40
    L02f40:
    b L02f44
    L02f44:
    lfsx f0, r7, r3
    addi r0, r3, 0x4
    lfsx f1, r7, r5
    addi r6, r5, 0x4
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r5
    lfsx f0, r31, r3
    lfsx f1, r31, r5
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r5
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0x8
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0x8
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0xc
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0xc
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    L02ffc:
    addi r9, r9, 0x1
    addi r5, r5, 0x10
    cmpw r9, r8
    beq L030d4
    add r0, r5, r4
    lfsx f4, r7, r0
    b L03018
    L03018:
    b L0301c
    L0301c:
    lfsx f0, r7, r3
    addi r0, r3, 0x4
    lfsx f1, r7, r5
    addi r6, r5, 0x4
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r5
    lfsx f0, r31, r3
    lfsx f1, r31, r5
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r5
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0x8
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0x8
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    addi r0, r3, 0xc
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    addi r6, r5, 0xc
    lfsx f0, r7, r0
    lfsx f1, r7, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r7, r6
    lfsx f0, r31, r0
    lfsx f1, r31, r6
    fmuls f0, f4, f0
    fsubs f0, f1, f0
    stfsx f0, r31, r6
    L030d4:
    addi r9, r9, 0x1
    addi r5, r5, 0x10
    bdnz L02f2c
    addi r8, r8, 0x1
    addi r3, r3, 0x10
    addi r4, r4, 0x4
    cmpwi r8, 0x4
    blt L02d84
    li r3, 0x1
    L030f8:
    lwz r0, 0x5c(r1)
    lwz r31, 0x54(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_8020310C(...) {
    nofralloc
    psq_l f0, 0x0(r4), 0, 0
    psq_l f2, 0x30(r3), 0, 0
    psq_l f1, 0x8(r4), 1, 0
    ps_mul f4, f0, f2
    psq_l f3, 0x38(r3), 0, 0
    ps_madd f5, f1, f3, f4
    ps_merge11 f12, f1, f1
    ps_sum0 f13, f5, f5, f5
    psq_l f4, 0x0(r3), 0, 0
    ps_merge00 f13, f13, f13
    psq_l f5, 0x8(r3), 0, 0
    ps_div f13, f12, f13
    psq_l f6, 0x10(r3), 0, 0
    psq_l f7, 0x18(r3), 0, 0
    psq_l f8, 0x20(r3), 0, 0
    psq_l f9, 0x28(r3), 0, 0
    ps_mul f4, f0, f4
    ps_madd f2, f1, f5, f4
    ps_mul f6, f0, f6
    ps_madd f3, f1, f7, f6
    ps_mul f8, f0, f8
    ps_sum0 f2, f2, f2, f2
    ps_madd f9, f1, f9, f8
    ps_sum1 f2, f3, f2, f3
    ps_sum0 f3, f9, f9, f9
    ps_mul f2, f2, f13
    psq_st f2, 0x0(r5), 0, 0
    ps_mul f3, f3, f13
    psq_st f3, 0x8(r5), 1, 0
    blr
}

asm void fn_80203184(...) {
    nofralloc
    psq_l f2, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_add f6, f2, f4
    psq_st f6, 0x0(r5), 0, 0
    psq_l f3, 0x8(r3), 1, 0
    psq_l f5, 0x8(r4), 1, 0
    ps_add f7, f3, f5
    psq_st f7, 0x8(r5), 1, 0
    blr
}

asm void fn_802031A8(...) {
    nofralloc
    psq_l f2, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_sub f6, f2, f4
    psq_st f6, 0x0(r5), 0, 0
    psq_l f3, 0x8(r3), 1, 0
    psq_l f5, 0x8(r4), 1, 0
    ps_sub f7, f3, f5
    psq_st f7, 0x8(r5), 1, 0
    blr
}

asm void fn_802031CC(...) {
    nofralloc
    psq_l f0, 0x0(r3), 0, 0
    psq_l f2, 0x8(r3), 1, 0
    ps_muls0 f0, f0, f1
    psq_st f0, 0x0(r4), 0, 0
    ps_muls0 f0, f2, f1
    psq_st f0, 0x8(r4), 1, 0
    blr
}

asm void fn_802031E8(...) {
    nofralloc
    lfs f0, lbl_8036BC70(r0)
    lfs f1, lbl_8036BC74(r0)
    psq_l f2, 0x0(r3), 0, 0
    ps_mul f5, f2, f2
    psq_l f3, 0x8(r3), 1, 0
    ps_madd f4, f3, f3, f5
    ps_sum0 f4, f4, f3, f5
    frsqrte f5, f4
    fmuls f6, f5, f5
    fmuls f0, f5, f0
    fnmsubs f6, f6, f4, f1
    fmuls f5, f6, f0
    ps_muls0 f2, f2, f5
    psq_st f2, 0x0(r4), 0, 0
    ps_muls0 f3, f3, f5
    psq_st f3, 0x8(r4), 1, 0
    blr
}

asm void fn_8020322C(...) {
    nofralloc
    lfs f4, lbl_8036BC70(r0)
    psq_l f0, 0x0(r3), 0, 0
    ps_mul f0, f0, f0
    lfs f1, 0x8(r3)
    fsubs f2, f4, f4
    ps_madd f1, f1, f1, f0
    ps_sum0 f1, f1, f0, f0
    fcmpu cr0, f1, f2
    beq L0326c
    frsqrte f0, f1
    lfs f3, lbl_8036BC74(r0)
    fmuls f2, f0, f0
    fmuls f0, f0, f4
    fnmsubs f2, f2, f1, f3
    fmuls f0, f2, f0
    fmuls f1, f1, f0
    L0326c:
    blr
}

asm void fn_80203270(...) {
    nofralloc
    psq_l f2, 0x4(r3), 0, 0
    psq_l f3, 0x4(r4), 0, 0
    ps_mul f2, f2, f3
    psq_l f5, 0x0(r3), 0, 0
    psq_l f4, 0x0(r4), 0, 0
    ps_madd f3, f5, f4, f2
    ps_sum0 f1, f3, f2, f2
    blr
}

asm void fn_80203290(...) {
    nofralloc
    psq_l f1, 0x0(r4), 0, 0
    lfs f2, 0x8(r3)
    psq_l f0, 0x0(r3), 0, 0
    ps_merge10 f6, f1, f1
    lfs f3, 0x8(r4)
    ps_mul f4, f1, f2
    ps_muls0 f7, f1, f0
    ps_msub f5, f0, f3, f4
    ps_msub f8, f0, f6, f7
    ps_merge11 f9, f5, f5
    ps_merge01 f10, f5, f8
    psq_st f9, 0x0(r5), 1, 0
    ps_neg f10, f10
    psq_st f10, 0x4(r5), 0, 0
    blr
}

asm void fn_802032CC(...) {
    nofralloc
    psq_l f0, 0x4(r3), 0, 0
    psq_l f1, 0x4(r4), 0, 0
    ps_sub f2, f0, f1
    psq_l f0, 0x0(r3), 0, 0
    psq_l f1, 0x0(r4), 0, 0
    ps_mul f2, f2, f2
    ps_sub f0, f0, f1
    lfs f3, lbl_8036BC70(r0)
    ps_madd f1, f0, f0, f2
    fsubs f0, f3, f3
    ps_sum0 f1, f1, f2, f2
    fcmpu cr0, f0, f1
    beq L0331c
    lfs f4, lbl_8036BC74(r0)
    frsqrte f0, f1
    fmuls f2, f0, f0
    fmuls f0, f0, f3
    fnmsubs f2, f2, f1, f4
    fmuls f0, f2, f0
    fmuls f1, f1, f0
    L0331c:
    blr
}

asm void fn_80203320(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stfd f31, 0x30(r1)
    stfd f30, 0x28(r1)
    fmr f30, f1
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    addi r3, r4, 0x0
    addi r4, r1, 0x14
    bl fn_802031E8
    lfs f0, lbl_8036BC94(r0)
    fmuls f30, f0, f30
    fmr f1, f30
    bl sinf
    fmr f31, f1
    fmr f1, f30
    bl cosf
    lfs f0, 0x14(r1)
    fmuls f0, f31, f0
    stfs f0, 0x0(r31)
    lfs f0, 0x18(r1)
    fmuls f0, f31, f0
    stfs f0, 0x4(r31)
    lfs f0, 0x1c(r1)
    fmuls f0, f31, f0
    stfs f0, 0x8(r31)
    stfs f1, 0xc(r31)
    lwz r0, 0x3c(r1)
    lfd f31, 0x30(r1)
    lfd f30, 0x28(r1)
    lwz r31, 0x24(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802033AC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    lis r5, lbl_80282258@ha
    addi r6, r5, lbl_80282258@l
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r6)
    lfs f1, lbl_8036BC78(r0)
    stw r5, 0x24(r1)
    stw r0, 0x28(r1)
    lwz r0, 0x8(r6)
    stw r0, 0x2c(r1)
    lfs f3, 0x0(r4)
    lfs f4, 0x14(r4)
    lfs f5, 0x28(r4)
    fadds f0, f3, f4
    fadds f2, f5, f0
    fcmpo cr0, f2, f1
    ble L034a8
    lfs f0, lbl_8036BC90(r0)
    fadds f4, f0, f2
    fcmpo cr0, f4, f1
    ble L03458
    frsqrte f1, f4
    lfd f3, lbl_8036BC80(r0)
    lfd f2, lbl_8036BC88(r0)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f0, f1, f0
    fmul f0, f4, f0
    frsp f0, f0
    stfs f0, 0x14(r1)
    lfs f4, 0x14(r1)
    L03458:
    lfs f0, lbl_8036BC94(r0)
    fdivs f2, f0, f4
    fmuls f0, f0, f4
    stfs f0, 0xc(r3)
    lfs f1, 0x24(r4)
    lfs f0, 0x18(r4)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x0(r3)
    lfs f1, 0x8(r4)
    lfs f0, 0x20(r4)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x4(r3)
    lfs f1, 0x10(r4)
    lfs f0, 0x4(r4)
    fsubs f0, f1, f0
    fmuls f0, f2, f0
    stfs f0, 0x8(r3)
    b L035fc
    L034a8:
    fcmpo cr0, f4, f3
    li r6, 0x0
    ble L034b8
    li r6, 0x1
    L034b8:
    slwi r5, r6, 4
    slwi r0, r6, 2
    add r0, r5, r0
    lfsx f0, r4, r0
    fcmpo cr0, f5, f0
    ble L034d4
    li r6, 0x2
    L034d4:
    slwi r7, r6, 2
    lfs f4, lbl_8036BC90(r0)
    addi r5, r1, 0x24
    lfs f0, lbl_8036BC78(r0)
    lwzx r8, r5, r7
    slwi r0, r6, 4
    add r9, r4, r0
    slwi r6, r8, 2
    lfsx f3, r9, r7
    lwzx r10, r5, r6
    slwi r0, r8, 4
    add r5, r4, r0
    slwi r0, r10, 4
    lfsx f2, r5, r6
    add r8, r4, r0
    slwi r0, r10, 2
    lfsx f1, r8, r0
    fadds f1, f2, f1
    fsubs f1, f3, f1
    fadds f4, f4, f1
    fcmpo cr0, f4, f0
    ble L03584
    frsqrte f1, f4
    lfd f3, lbl_8036BC80(r0)
    lfd f2, lbl_8036BC88(r0)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fmul f0, f4, f0
    fsub f0, f2, f0
    fmul f0, f1, f0
    fmul f0, f4, f0
    frsp f0, f0
    stfs f0, 0x10(r1)
    lfs f4, 0x10(r1)
    L03584:
    lfs f1, lbl_8036BC94(r0)
    addi r4, r1, 0x18
    fmuls f0, f1, f4
    stfsx f0, r4, r7
    lfs f0, lbl_8036BC78(r0)
    fcmpu cr0, f0, f4
    beq L035a4
    fdivs f4, f1, f4
    L035a4:
    lfsx f1, r8, r6
    addi r4, r1, 0x18
    lfsx f0, r5, r0
    fsubs f0, f1, f0
    fmuls f0, f4, f0
    stfs f0, 0xc(r3)
    lfsx f1, r9, r6
    lfsx f0, r5, r7
    fadds f0, f1, f0
    fmuls f0, f4, f0
    stfsx f0, r4, r6
    lfsx f1, r9, r0
    lfsx f0, r8, r7
    fadds f0, f1, f0
    fmuls f0, f4, f0
    stfsx f0, r4, r0
    lfs f0, 0x18(r1)
    stfs f0, 0x0(r3)
    lfs f0, 0x1c(r1)
    stfs f0, 0x4(r3)
    lfs f0, 0x20(r1)
    stfs f0, 0x8(r3)
    L035fc:
    addi r1, r1, 0x30
    blr
}

asm void fn_80203604(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x50(r1)
    stfd f31, 0x48(r1)
    stfd f30, 0x40(r1)
    stfd f29, 0x38(r1)
    fmr f29, f1
    stfd f28, 0x30(r1)
    stfd f27, 0x28(r1)
    stw r31, 0x24(r1)
    mr r31, r5
    stw r30, 0x20(r1)
    mr r30, r4
    stw r29, 0x1c(r1)
    mr r29, r3
    lfs f4, 0x0(r3)
    lfs f3, 0x0(r4)
    lfs f2, 0x4(r3)
    lfs f1, 0x4(r4)
    fmuls f3, f4, f3
    lfs f4, 0x8(r3)
    fmuls f1, f2, f1
    lfs f2, 0x8(r4)
    lfs f6, 0xc(r3)
    fmuls f2, f4, f2
    lfs f5, 0xc(r4)
    fadds f1, f3, f1
    lfs f0, lbl_8036BC78(r0)
    fmuls f3, f6, f5
    lfs f30, lbl_8036BC90(r0)
    fadds f1, f2, f1
    fadds f1, f3, f1
    fcmpo cr0, f1, f0
    bge L03694
    fneg f1, f1
    fneg f30, f30
    L03694:
    lfs f0, lbl_8036BC98(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L036dc
    bl acosf
    fmr f27, f1
    bl sinf
    lfs f0, lbl_8036BC90(r0)
    fmr f28, f1
    fsubs f0, f0, f29
    fmuls f1, f0, f27
    bl sinf
    fdivs f31, f1, f28
    fmuls f1, f29, f27
    bl sinf
    fdivs f0, f1, f28
    fmuls f30, f30, f0
    b L036e8
    L036dc:
    lfs f0, lbl_8036BC90(r0)
    fmuls f30, f30, f29
    fsubs f31, f0, f29
    L036e8:
    lfs f1, 0x0(r29)
    lfs f0, 0x0(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0x0(r31)
    lfs f1, 0x4(r29)
    lfs f0, 0x4(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0x4(r31)
    lfs f1, 0x8(r29)
    lfs f0, 0x8(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0x8(r31)
    lfs f1, 0xc(r29)
    lfs f0, 0xc(r30)
    fmuls f1, f31, f1
    fmuls f0, f30, f0
    fadds f0, f1, f0
    stfs f0, 0xc(r31)
    lwz r0, 0x54(r1)
    lfd f31, 0x48(r1)
    lfd f30, 0x40(r1)
    lfd f29, 0x38(r1)
    lfd f28, 0x30(r1)
    lfd f27, 0x28(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}
