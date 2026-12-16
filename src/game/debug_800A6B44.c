/* game/debug_800A6B44.s whole-unit conversion (FIED-22-Q123 lane,
   COORDINATION row FIED-22-Q123). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. Census: 14 fns, .text 0x800A6B44-0x800A7EC0, 1247
   instructions. The unit is dance-bearing (fn_800A6B70/800A6CC4/800A70DC/
   800A7938/800A7C94: 16 xoris 0x8000 / 11 lis 0x4330 stack-packs /
   25 fsubs) but every dance site is a register op and transcribes
   verbatim; the bias/constant reads spell named-external width-typed
   scalars from the tree-owned sdata2 words in data_803699F8.c (strtold.c
   row 2287 recipe; Q55/Q56 lfd@sda21 dissolution), so standing order 22
   does not fire (the Q4/Q8/Q48-Q76 precedent chain) and this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. All 78
   sda21 sites go named-external scalars typed from symbols.txt: the
   5 lwz words (lbl_80369A98/9C/A0/B28/B2C) typed int, the 11 lfd doubles
   (lbl_80369AA8/AF8/B38) typed double, the 62 lfs floats typed float.
   The 10 far-global lis@ha/addi@l array labels (lbl_8026E358/E368/E378,
   lbl_8028C750/C7F8/C814, lbl_802B14E4, lbl_802CA518, lbl_802F0308,
   lbl_80330708) keep their relocs verbatim on unsigned char[] array
   externs (rows 2185/2198). The lone mtctr r6 + bdnz loop pair
   (fn_800A70DC) and the lone crset (crset cr1eq -> creqv 6, 6, 6,
   gutil_8005C7C8.c precedent) transcribe per the banked rules. The 170 bl
   sites (55 distinct fn_ + GXGetTexObjWidth/Height) read extern void
   decls; the in-unit target fn_800A7938 (bl from fn_800A70DC) coexists as
   extern decl + asm def (monster_8007DAC4.c precedent). The 3 fn-address
   lis@ha/addi@l pairs (fn_800A70A0/fn_800A70DC in-unit, fn_800A7EC0 own
   TU game/fn_800A7EC0.c) read extern void decls (row 2175 precedent;
   monster_801181F8.c spelling). All 53 .L_ labels
   rename to L+last-5-hex (mwcc asm rejects a leading dot; no collisions
   in range). Zero b-to-next filler branches (row 2334/2338 census), 4 psq
   sites with qr0 quantizers spelled numeric 0 (btlanm_80047B00.c
   precedent), zero crclr, zero lwzu, zero li-immediate sda21 sites, zero
   __files refs.*/

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void fn_80006608(...);
extern void fn_80006650(...);
extern void fn_80006B18(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_8000770C(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8000CEE4(...);
extern void fn_8000D354(...);
extern void fn_8001003C(...);
extern void fn_8001D2C8(...);
extern void fn_80037D54(...);
extern void fn_8003A114(...);
extern void fn_8003B2D0(...);
extern void fn_8003C114(...);
extern void fn_8004E670(...);
extern void fn_80055C8C(...);
extern void fn_80059208(...);
extern void fn_80059F64(...);
extern void fn_8005AC24(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_8006ECCC(...);
extern void fn_8006EEFC(...);
extern void fn_800793EC(...);
extern void fn_8007C3BC(...);
extern void fn_8007C484(...);
extern void fn_8007C4D4(...);
extern void fn_8008CFB4(...);
extern void fn_800A70A0(...);
extern void fn_800A70DC(...);
extern void fn_800A7938(...);
extern void fn_800A7EC0(...);
extern void fn_800A8A88(...);
extern void fn_800C426C(...);
extern void fn_800C42AC(...);
extern void fn_8010418C(...);
extern void fn_8010424C(...);
extern void fn_80105BC0(...);
extern void fn_8022C414(...);

extern unsigned char lbl_8026E358[];
extern unsigned char lbl_8026E368[];
extern unsigned char lbl_8026E378[];
extern unsigned char lbl_8028C750[];
extern unsigned char lbl_8028C7F8[];
extern unsigned char lbl_8028C814[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802F0308[];
extern unsigned char lbl_80330708[];
extern int lbl_80369A98;
extern int lbl_80369A9C;
extern int lbl_80369AA0;
extern float lbl_80369AA4;
extern double lbl_80369AA8;
extern float lbl_80369AB0;
extern float lbl_80369AB4;
extern float lbl_80369AB8;
extern float lbl_80369ABC;
extern float lbl_80369AC0;
extern float lbl_80369AC4;
extern float lbl_80369AC8;
extern float lbl_80369ACC;
extern float lbl_80369AD0;
extern float lbl_80369AD4;
extern float lbl_80369AD8;
extern float lbl_80369ADC;
extern float lbl_80369AE0;
extern float lbl_80369AE4;
extern float lbl_80369AE8;
extern float lbl_80369AEC;
extern float lbl_80369AF0;
extern float lbl_80369AF4;
extern double lbl_80369AF8;
extern float lbl_80369B00;
extern float lbl_80369B04;
extern float lbl_80369B08;
extern float lbl_80369B0C;
extern float lbl_80369B10;
extern float lbl_80369B14;
extern float lbl_80369B18;
extern float lbl_80369B1C;
extern float lbl_80369B20;
extern int lbl_80369B28;
extern int lbl_80369B2C;
extern float lbl_80369B30;
extern float lbl_80369B34;
extern double lbl_80369B38;

asm void fn_800A6B44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028C750@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028C750@l
    bl fn_8000CAF0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6B70(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r3, 0x39(r3)
    cmplwi r3, 0x0
    beq LA6B98
    subi r0, r3, 0x1
    stb r0, 0x39(r31)
LA6B98:
    lbz r5, 0x3a(r31)
    lis r4, 0x4330
    lbz r3, 0x3b(r31)
    lbz r0, 0x39(r31)
    stw r5, 0xc(r1)
    lfd f4, lbl_80369AA8(r0)
    stw r4, 0x8(r1)
    lfs f1, lbl_80369AA4(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x38(r31)
    lbz r0, 0x39(r31)
    cmplwi r0, 0x0
    bne LA6C10
    mr r3, r31
    bl fn_8000C188
    li r0, 0x0
    stw r0, 0x30(r31)
LA6C10:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A6C24(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r5, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80330708@l
    addi r5, r5, lbl_802CA518@l
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r4, 0xd(r4)
    cmplwi r4, 0x0
    beq LA6C98
    subi r0, r4, 0x1
    lis r4, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802B14E4@l
    add r0, r0, r5
    b LA6C9C
LA6C98:
    li r0, 0x0
LA6C9C:
    stw r0, 0x30(r3)
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne LA6CB4
    li r4, 0x7
    bl fn_8000C070
LA6CB4:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6CC4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r3, 0x39(r3)
    lbz r0, 0x3b(r31)
    cmplw r3, r0
    bge LA6CF0
    addi r0, r3, 0x1
    stb r0, 0x39(r31)
LA6CF0:
    lbz r5, 0x3a(r31)
    lis r4, 0x4330
    lbz r3, 0x3b(r31)
    lbz r0, 0x39(r31)
    stw r5, 0xc(r1)
    lfd f4, lbl_80369AA8(r0)
    stw r4, 0x8(r1)
    lfs f1, lbl_80369AA4(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x38(r31)
    lbz r3, 0x39(r31)
    lbz r0, 0x3b(r31)
    cmplw r3, r0
    bne LA6D64
    mr r3, r31
    bl fn_8000C188
LA6D64:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A6D78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r5, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80330708@l
    addi r5, r5, lbl_802CA518@l
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r4, 0xd(r4)
    cmplwi r4, 0x0
    beq LA6DEC
    subi r0, r4, 0x1
    lis r4, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802B14E4@l
    add r0, r0, r5
    b LA6DF0
LA6DEC:
    li r0, 0x0
LA6DF0:
    stw r0, 0x30(r3)
    li r0, -0x1
    sth r0, 0x36(r3)
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne LA6E10
    li r4, 0x6
    bl fn_8000C070
LA6E10:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6E20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    lis r5, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_80330708@l
    addi r5, r5, lbl_802CA518@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LA6EA0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r30, r0, r4
    b LA6EA4
LA6EA0:
    li r30, 0x0
LA6EA4:
    cmplwi r30, 0x0
    beq LA6EE0
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    bne LA6EC4
    mr r3, r31
    li r4, 0x2
    bl fn_8000C070
LA6EC4:
    lwz r0, 0x30(r31)
    cmplw r0, r30
    beq LA6ED8
    li r0, -0x1
    sth r0, 0x36(r31)
LA6ED8:
    stw r30, 0x30(r31)
    b LA6EF8
LA6EE0:
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    beq LA6EF8
    mr r3, r31
    li r4, 0x3
    bl fn_8000C070
LA6EF8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6F10(...) {
    nofralloc
    lis r4, lbl_80330708@ha
    stwu r1, -0x20(r1)
    addi r4, r4, lbl_80330708@l
    lis r5, lbl_802CA518@ha
    lfs f1, 0x524(r4)
    addi r5, r5, lbl_802CA518@l
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r4, 0xd(r4)
    cmplwi r4, 0x0
    beq LA6F7C
    subi r0, r4, 0x1
    lis r4, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802B14E4@l
    add r4, r0, r5
    b LA6F80
LA6F7C:
    li r4, 0x0
LA6F80:
    cmplwi r4, 0x0
    beq LA6FA0
    lbz r0, 0x3b(r3)
    stb r0, 0x39(r3)
    lbz r0, 0x3a(r3)
    stb r0, 0x38(r3)
    stw r4, 0x30(r3)
    b LA6FB0
LA6FA0:
    li r0, 0x0
    stb r0, 0x39(r3)
    stb r0, 0x38(r3)
    stw r0, 0x30(r3)
LA6FB0:
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6FB8(...) {
    nofralloc
    li r4, 0x0
    li r0, -0x1
    stb r4, 0x39(r3)
    stb r4, 0x38(r3)
    sth r0, 0x36(r3)
    stw r4, 0x30(r3)
    blr
}

asm void fn_800A6FD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq LA6FF8
    bl fn_8006D8E8
LA6FF8:
    li r0, 0x0
    stw r0, 0x40(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A7014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E378@ha
    li r8, -0x1
    stw r0, 0x14(r1)
    li r7, 0x0
    addi r6, r4, lbl_8026E378@l
    li r0, 0x4
    stw r31, 0xc(r1)
    mr r31, r3
    mr r5, r31
    sth r8, 0x36(r3)
    lis r3, fn_800A70A0@ha
    addi r4, r3, fn_800A70A0@l
    stb r7, 0x38(r31)
    li r3, 0xe0
    stb r7, 0x39(r31)
    stb r3, 0x3a(r31)
    addi r3, r6, 0x28
    stb r0, 0x3b(r31)
    sth r7, 0x34(r31)
    stw r7, 0x30(r31)
    sth r8, 0x44(r31)
    sth r8, 0x46(r31)
    stw r7, 0x40(r31)
    bl fn_80055C8C
    lis r3, fn_800A70DC@ha
    mr r4, r31
    addi r3, r3, fn_800A70DC@l
    bl fn_80059208
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A70A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026E378@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026E378@l
    addi r3, r3, 0x28
    bl fn_8006D948
    stw r3, 0x40(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A70DC(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stmw r25, 0x94(r1)
    mr r30, r3
    lwz r4, 0x30(r3)
    cmplwi r4, 0x0
    beq LA7914
    addi r3, r1, 0x48
    li r5, 0x1
    bl fn_8004E670
    lwz r4, 0x48(r1)
    lis r0, 0x4330
    lwz r3, 0x4c(r1)
    stw r4, 0x54(r1)
    lwz r4, 0x50(r1)
    stw r3, 0x58(r1)
    lfs f2, lbl_80369AB0(r0)
    lfs f1, 0x54(r1)
    lfs f0, 0x58(r1)
    fadds f1, f2, f1
    stw r0, 0x68(r1)
    fadds f0, f2, f0
    lfd f4, lbl_80369AF8(r0)
    stw r0, 0x78(r1)
    fctiwz f3, f1
    fctiwz f2, f0
    lfs f1, lbl_80369AB4(r0)
    lfs f0, lbl_80369AB8(r0)
    stfd f3, 0x60(r1)
    stfd f2, 0x70(r1)
    lwz r3, 0x64(r1)
    lwz r0, 0x74(r1)
    xoris r3, r3, 0x8000
    stw r4, 0x5c(r1)
    xoris r0, r0, 0x8000
    stw r3, 0x6c(r1)
    stw r0, 0x7c(r1)
    lfd f3, 0x68(r1)
    lfd f2, 0x78(r1)
    fsubs f31, f3, f4
    fsubs f30, f2, f4
    fsubs f1, f31, f1
    fsubs f0, f30, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x80(r1)
    stfd f0, 0x88(r1)
    lwz r3, 0x84(r1)
    lwz r0, 0x8c(r1)
    sth r3, 0x44(r30)
    sth r0, 0x46(r30)
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq LA7914
    lwz r3, 0x30(r30)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 27, 28
    bne LA7914
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0x9c(r4)
    extrwi r0, r0, 1, 30
    cmplwi r0, 0x1
    beq LA7914
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq LA7914
    lha r0, 0x36(r30)
    cmpwi r0, 0x0
    bge LA723C
    bl fn_8003A114
    bl fn_8007C3BC
    mr. r26, r3
    beq LA7914
    bl fn_8007C484
    clrlwi. r0, r3, 24
    bne LA7234
    mr r3, r26
    li r4, 0x0
    bl fn_8007C4D4
    b LA7914
LA7234:
    lhz r0, 0x1a(r26)
    sth r0, 0x36(r30)
LA723C:
    bl fn_8000A258
    fmr f1, f31
    lfs f3, lbl_80369ABC(r0)
    fmr f2, f30
    lfs f4, lbl_80369AC0(r0)
    bl fn_80009D74
    lbz r3, 0x38(r30)
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, 0x30(r30)
    li r31, 0x6e
    addi r28, r3, 0x1a4
    mr r3, r28
    bl fn_8010424C
    lis r4, lbl_802F0308@ha
    mr r27, r3
    addi r26, r4, lbl_802F0308@l
    li r25, 0x0
    b LA739C
LA7288:
    subf r4, r25, r27
    mr r3, r28
    subi r29, r4, 0x1
    mr r4, r29
    bl fn_8010418C
    mr r6, r3
    mr r3, r26
    mr r4, r31
    li r5, -0x8c
    bl fn_8005AC24
    mr r3, r28
    mr r4, r29
    bl fn_8010418C
    cmpwi r3, 0x1d
    beq LA7300
    bge LA72D8
    cmpwi r3, 0x1b
    beq LA72E8
    bge LA72F4
    b LA7324
LA72D8:
    cmpwi r3, 0x1f
    beq LA7318
    bge LA7324
    b LA730C
LA72E8:
    lbz r0, 0x0(r28)
    extrwi r29, r0, 3, 24
    b LA7328
LA72F4:
    lhz r0, 0x0(r28)
    extrwi r29, r0, 3, 22
    b LA7328
LA7300:
    lbz r0, 0x1(r28)
    extrwi r29, r0, 3, 25
    b LA7328
LA730C:
    lbz r0, 0x0(r28)
    extrwi r29, r0, 3, 27
    b LA7328
LA7318:
    lbz r0, 0x1(r28)
    clrlwi r29, r0, 29
    b LA7328
LA7324:
    li r29, 0x0
LA7328:
    cmpwi r29, 0x1
    blt LA7394
    bl fn_8000A258
    lfs f1, lbl_80369AC4(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_8026E378@ha
    addi r0, r31, 0x10
    addi r4, r3, lbl_8026E378@l
    lfs f1, lbl_80369AC0(r0)
    lfs f2, lbl_80369AA4(r0)
    mr r9, r29
    extsh r3, r0
    addi r8, r4, 0x3f
    li r4, -0x8c
    li r5, 0x3
    li r6, 0x0
    li r7, 0x1
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_80369AC0(r0)
    bl fn_80009C0C
    bl fn_8000A248
LA7394:
    subi r31, r31, 0x18
    addi r25, r25, 0x1
LA739C:
    cmpw r25, r27
    blt LA7288
    lwz r3, 0x30(r30)
    li r4, 0x8
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LA73E0
    lwz r3, 0x30(r30)
    bl fn_80037D54
    cmplwi r3, 0x0
    beq LA73E0
    lwz r3, 0x30(r30)
    bl fn_80037D54
    li r4, -0x14
    li r5, -0x48
    bl fn_8008CFB4
LA73E0:
    bl fn_8000A258
    fmr f1, f31
    lfs f3, lbl_80369ABC(r0)
    fmr f2, f30
    lfs f4, lbl_80369AC0(r0)
    bl fn_80009D74
    lwz r3, 0x30(r30)
    bl fn_8003A114
    li r4, 0x11
    bl fn_800793EC
    lbz r3, 0x38(r30)
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80369AA4(r0)
    lfs f5, lbl_80369AD0(r0)
    fmr f4, f3
    lfs f1, lbl_80369AC8(r0)
    fmr f6, f5
    lfs f2, lbl_80369ACC(r0)
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    fmr f1, f31
    lfs f3, lbl_80369ABC(r0)
    fmr f2, f30
    lfs f4, lbl_80369AC0(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    lfs f1, lbl_80369AD4(r0)
    lfs f2, lbl_80369AD8(r0)
    bl fn_80007858
    lwz r3, 0x30(r30)
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    bl fn_80007124
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    lwz r6, 0x30(r30)
    li r3, 0x19
    li r4, -0x5e
    li r5, 0x0
    lbz r7, 0x19a(r6)
    li r6, 0x0
    extsb r7, r7
    bl fn_80006B18
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    lfs f1, lbl_80369ADC(r0)
    lfs f2, lbl_80369AE0(r0)
    bl fn_80007858
    lis r3, lbl_8026E378@ha
    addi r3, r3, lbl_8026E378@l
    addi r3, r3, 0x42
    bl fn_80007124
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    lwz r6, 0x30(r30)
    li r3, 0x55
    li r4, -0x5e
    li r5, 0x0
    lbz r7, 0x1a8(r6)
    li r6, 0x0
    extsb r7, r7
    bl fn_80006B18
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    lwz r3, 0x30(r30)
    bl fn_8003B2D0
    extsb r7, r3
    li r3, 0x7d
    li r4, -0x5e
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    lwz r3, 0x30(r30)
    li r4, 0x8
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA7678
    lfs f1, lbl_80369AE4(r0)
    mr r5, r30
    lfs f0, lbl_80369AB8(r0)
    fadds f1, f1, f31
    fsubs f0, f30, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x88(r1)
    stfd f0, 0x80(r1)
    lwz r3, 0x8c(r1)
    lwz r4, 0x84(r1)
    bl fn_800A7938
    b LA76E0
LA7678:
    lwz r3, 0x30(r30)
    bl fn_80037D54
    cmplwi r3, 0x0
    beq LA76E0
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    lfs f1, lbl_80369AE8(r0)
    lfs f2, lbl_80369AEC(r0)
    bl fn_80007858
    lwz r3, 0x30(r30)
    bl fn_80037D54
    bl fn_8001D2C8
    bl fn_80007124
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
LA76E0:
    bl fn_8000A258
    lha r4, 0x44(r30)
    lis r3, 0x4330
    lha r0, 0x46(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x88(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369AF8(r0)
    stw r4, 0x8c(r1)
    lfs f3, lbl_80369ABC(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369AC0(r0)
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    lbz r3, 0x38(r30)
    bl fn_80009B8C
    bl fn_8000A248
    bl fn_8000A258
    lwz r3, 0x40(r30)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80369AA4(r0)
    lfs f5, lbl_80369AF0(r0)
    fmr f2, f1
    lfs f6, lbl_80369AF4(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    lwz r5, 0x30(r30)
    lis r3, lbl_8026E358@ha
    addi r4, r3, lbl_8026E358@l
    lis r3, lbl_8026E368@ha
    lwz r5, 0x190(r5)
    addi r11, r3, lbl_8026E368@l
    lwz r28, 0x0(r4)
    lis r7, 0x8081
    lbz r0, 0x8(r5)
    addi r5, r1, 0x28
    lwz r27, 0x4(r4)
    li r6, 0x2
    lwz r26, 0x8(r4)
    slwi r0, r0, 2
    lwz r12, 0xc(r4)
    addi r3, r1, 0x18
    lwz r10, 0x0(r11)
    addi r4, r1, 0x38
    lwz r9, 0x4(r11)
    add r5, r5, r0
    lwz r8, 0x8(r11)
    subi r0, r7, 0x7f7f
    lwz r7, 0xc(r11)
    stw r28, 0x18(r1)
    stw r27, 0x1c(r1)
    stw r26, 0x20(r1)
    stw r12, 0x24(r1)
    stw r10, 0x28(r1)
    stw r9, 0x2c(r1)
    stw r8, 0x30(r1)
    stw r7, 0x34(r1)
    mtctr r6
LA77F4:
    lbz r27, 0x0(r5)
    lbz r28, 0x0(r3)
    lbz r30, 0x1(r5)
    mullw r29, r27, r28
    lbz r12, 0x1(r3)
    lbz r9, 0x2(r5)
    lbz r8, 0x2(r3)
    lbz r28, 0x4(r3)
    lbz r6, 0x3(r5)
    mullw r11, r30, r12
    lbz r12, 0x5(r3)
    mulhw r10, r0, r29
    mullw r7, r9, r8
    lbz r8, 0x6(r3)
    add r10, r10, r29
    addi r3, r3, 0x8
    srawi r29, r10, 7
    mulhw r31, r0, r11
    srwi r26, r29, 31
    add r29, r29, r26
    stb r29, 0x0(r4)
    mulhw r10, r0, r7
    add r11, r31, r11
    srawi r11, r11, 7
    add r7, r10, r7
    srwi r31, r11, 31
    add r10, r11, r31
    mullw r11, r30, r12
    srawi r7, r7, 7
    stb r10, 0x1(r4)
    srwi r10, r7, 31
    add r7, r7, r10
    stb r7, 0x2(r4)
    mullw r29, r27, r28
    stb r6, 0x3(r4)
    mulhw r10, r0, r29
    mulhw r31, r0, r11
    add r10, r10, r29
    srawi r29, r10, 7
    mullw r7, r9, r8
    srwi r26, r29, 31
    add r11, r31, r11
    add r29, r29, r26
    srawi r11, r11, 7
    stb r29, 0x4(r4)
    mulhw r10, r0, r7
    srwi r31, r11, 31
    add r7, r10, r7
    add r10, r11, r31
    srawi r7, r7, 7
    stb r10, 0x5(r4)
    srwi r10, r7, 31
    add r7, r7, r10
    stb r7, 0x6(r4)
    stb r6, 0x7(r4)
    addi r4, r4, 0x8
    bdnz LA77F4
    lwz r9, 0x44(r1)
    addi r3, r1, 0x8
    lwz r8, 0x40(r1)
    addi r4, r1, 0xc
    lwz r7, 0x3c(r1)
    addi r5, r1, 0x10
    lwz r0, 0x38(r1)
    addi r6, r1, 0x14
    stw r9, 0x14(r1)
    stw r8, 0x10(r1)
    stw r7, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl fn_80007884
    bl fn_80009B28
LA7914:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    lmw r25, 0x94(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800A7938(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    mr r29, r5
    mr r28, r4
    lwz r3, 0x30(r5)
    bl fn_8003C114
    lwz r4, 0x30(r29)
    extsb r31, r3
    lwz r30, 0x18c(r4)
    bl fn_8000A258
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80369AF8(r0)
    stw r3, 0x18(r1)
    lfs f3, lbl_80369ABC(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369AC0(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    lfs f1, lbl_80369AC0(r0)
    bl fn_8000727C
    mr r7, r31
    li r3, 0xde
    li r4, 0x30
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    li r3, 0x80
    li r4, 0x40
    li r5, 0x40
    li r6, 0xff
    bl fn_80007290
    li r3, 0x80
    li r4, 0x40
    li r5, 0x40
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    lwz r3, 0x30(r29)
    li r26, 0x3
    li r4, 0x9
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA7A30
    li r26, 0x4
    b LA7A4C
LA7A30:
    lwz r3, 0xc(r30)
    cmplwi r3, 0x0
    beq LA7A44
    bl fn_8000D354
    b LA7A48
LA7A44:
    li r3, 0x0
LA7A48:
    mr r30, r3
LA7A4C:
    bl fn_8000A258
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_80369AF8(r0)
    stw r3, 0x20(r1)
    lfs f3, lbl_80369ABC(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369AC0(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    lwz r3, 0x40(r29)
    mr r4, r26
    li r5, 0x11
    bl fn_80009F90
    lbz r3, 0x38(r29)
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x2
    bl fn_80007898
    mulli r4, r31, 0x50
    lis r3, 0x6666
    lis r0, 0x4330
    lfs f3, lbl_80369AA4(r0)
    addi r3, r3, 0x6667
    stw r0, 0x28(r1)
    mulhw r0, r3, r4
    lfd f5, lbl_80369AF8(r0)
    fmr f4, f3
    lfs f1, lbl_80369B00(r0)
    lfs f2, lbl_80369B04(r0)
    lfs f6, lbl_80369B08(r0)
    srawi r0, r0, 3
    srwi r3, r0, 31
    add r0, r0, r3
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f5, f0, f5
    bl fn_8000770C
    bl fn_800075D8
    lwz r0, lbl_80369A98(r0)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    bl fn_80007884
    lhz r3, 0x3a(r30)
    li r26, 0x0
    rlwinm. r0, r3, 0, 25, 25
    beq LA7B30
    li r26, 0x5
    b LA7B4C
LA7B30:
    rlwinm. r0, r3, 0, 23, 23
    beq LA7B40
    li r26, 0x6
    b LA7B4C
LA7B40:
    rlwinm. r0, r3, 0, 24, 24
    beq LA7B4C
    li r26, 0x9
LA7B4C:
    bl fn_8000A258
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_80369AF8(r0)
    stw r3, 0x28(r1)
    lfs f3, lbl_80369ABC(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369AC0(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    lwz r3, 0x40(r29)
    mr r4, r26
    li r5, 0x11
    bl fn_80009F90
    lbz r3, 0x38(r29)
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x2
    bl fn_80007898
    lfs f3, lbl_80369AA4(r0)
    lfs f5, lbl_80369B14(r0)
    fmr f4, f3
    lfs f1, lbl_80369B0C(r0)
    fmr f6, f5
    lfs f2, lbl_80369B10(r0)
    bl fn_8000770C
    bl fn_800075D8
    lwz r0, lbl_80369A9C(r0)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    bl fn_80007884
    bl fn_8000A258
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80369AF8(r0)
    stw r3, 0x18(r1)
    lfs f3, lbl_80369ABC(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80369AC0(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    lwz r3, 0x40(r29)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    lbz r3, 0x38(r29)
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x2
    bl fn_80007898
    lfs f3, lbl_80369AA4(r0)
    lfs f1, lbl_80369B18(r0)
    fmr f4, f3
    lfs f2, lbl_80369B1C(r0)
    lfs f5, lbl_80369B20(r0)
    lfs f6, lbl_80369B14(r0)
    bl fn_8000770C
    bl fn_800075D8
    lwz r0, lbl_80369AA0(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    bl fn_80007884
    bl fn_80009B28
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A7C94(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r5, lbl_8028C7F8@ha
    mr r4, r3
    stw r0, 0x84(r1)
    addi r3, r5, lbl_8028C7F8@l
    stmw r22, 0x58(r1)
    bl fn_8000CAF0
    lwz r4, lbl_80369B2C(r0)
    mr r25, r3
    lwz r0, lbl_80369B28(r0)
    addi r3, r25, 0x30
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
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
LA7D04:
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
LA7D50:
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
    b LA7DE4
LA7DB4:
    mr r3, r22
    mr r4, r23
    bl fn_80006650
    clrlwi. r0, r3, 24
    beq LA7DDC
    mr r3, r22
    bl fn_80006608
    subic. r27, r27, 0x1
    blt LA7E8C
    b LA7D50
LA7DDC:
    addi r23, r23, 0x8
    addi r31, r31, 0x1
LA7DE4:
    cmpw r31, r29
    blt LA7DB4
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
LA7E8C:
    addi r29, r29, 0x1
    addi r22, r22, 0x8
    cmpwi r29, 0x20
    blt LA7D04
    cmplwi r28, 0x0
    beq LA7EAC
    subi r3, r28, 0x10
    bl fn_800C426C
LA7EAC:
    lmw r22, 0x58(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}
