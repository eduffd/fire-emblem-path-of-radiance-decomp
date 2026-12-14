/* game/monster_801863F8.s whole-unit conversion (wave-8 lane d50-w8c).
   .text 0x801863F8-0x80188DBC, 19 fns / 10692B. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; rows 2175/2176/2185/2189/
   2195 exemplars) transcribed verbatim from the DOL slice in written DOL
   order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match by
   construction. The 3 indirect sites transcribe free: 2 bctrl vtable calls
   (register-held, no table payload; wave-3d proof) and 1 real bctr
   jumptable at 0x80188BA8 whose lis/addi @ha/@l reads jumptable_80295E7C
   verbatim on the array extern, payload tree-owned in data_8028F2D0.s
   (row 2189 rule). The lone mtctr r0 at 0x801886B8 drives a counted bdnz
   loop and transcribes free. The 124 dance/sdata2 reads are named-external
   scalars typed from symbols.txt: the dance anchor lbl_8036ACD8 reads
   lbl_8036ACD8+8(r0) (addend 8, bias word 0x8036ACE0 owned by the
   monster_80188DBC_band.c grant - one R_PPC_EMB_SDA21 against the named
   symbol, byte-identical to the .s form, monster_80186080.c precedent),
   the 9 sibling .sdata2 float labels read through the tree definitions in
   data_8036A9A0.c / data_8036ACE8.c, the .sbss word lbl_80367240 (lwz,
   extern int) and byte lbl_80367289 (lbz, extern char) go scalar externs
   with no definitions (row 2176). TU emits no .sdata2/.sdata/.data of its
   own, shifts no pool, needs no home grant. The 109 far-global lis/addi
   @ha/@l pairs (lbl_80295A00/A20/A78 data, lbl_802CA518/803301A8 bss,
   lbl_80278E24 rodata) and the fn_80185078 fn-address pair spell @ha/@l
   verbatim on array externs (rows 2185/2189/2198). The 38 psq sites spell
   the quantizer numerically (row 2175). 2 crclr cr1eq spell crxor 6,6,6.
   122 .L_XXXX branch labels renamed Lxxxxx. 39 bl calls incl. the libc
   extern strcmp. */
extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000A388(...);
extern void fn_8000C188(...);
extern void fn_8000CA64(...);
extern void fn_8000CAF0(...);
extern void fn_80023430(...);
extern void fn_80025624(...);
extern void fn_8004BDA8(...);
extern void fn_8004BE18(...);
extern void fn_8004BF80(...);
extern void fn_8004C0F0(...);
extern void fn_8004FC70(...);
extern void fn_8004FE90(...);
extern void fn_8004FE98(...);
extern void fn_800506E0(...);
extern void fn_800508C4(...);
extern void fn_80050BCC(...);
extern void fn_80050C50(...);
extern void fn_80050C90(...);
extern void fn_80052B30(...);
extern void fn_800536B0(...);
extern void fn_80053C30(...);
extern void fn_800558D8(...);
extern void fn_80059440(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_8005F7B0(...);
extern void fn_8005F9B8(...);
extern void fn_8005FC74(...);
extern void fn_8005FEE8(...);
extern void fn_80060440(...);
extern void fn_800639B4(...);
extern void fn_800C4588(...);
extern void fn_8014746C(...);
extern void fn_80147578(...);
extern void fn_80185078(...);
extern void fn_8018CFA4(...);
extern void fn_80230BCC(...);
extern void strcmp(...);
extern float lbl_8036ACD8;
extern float lbl_8036ACEC;
extern float lbl_8036ACF4;
extern float lbl_8036ACF0;
extern float lbl_8036ACF8;
extern float lbl_8036AD00;
extern float lbl_8036AD04;
extern float lbl_8036ACE8;
extern float lbl_8036AD08;
extern int lbl_80367240;
extern float lbl_8036AD0C;
extern char lbl_80367289;
extern char jumptable_80295E7C[];
extern char lbl_80278E24[];
extern unsigned char lbl_80295A00[];
extern unsigned char lbl_80295A20[];
extern unsigned char lbl_80295A78[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_803301A8[];

asm void fn_801863F8(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    mr r31, r3
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    li r29, 0x10
    lwz r30, 0x34(r3)
    mr r3, r30
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L8662c
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r30
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L864e4
    cmpwi r3, 0x28
    ble L86488
    slwi r29, r29, 1
    b L864e4
    L86488:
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
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r29, 0x8c(r1)
    L864e4:
    cmpwi r29, 0x0
    beq L864fc
    addi r3, r30, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8650c
    L864fc:
    mr r3, r30
    li r4, 0x0
    bl fn_8004FE98
    b L8662c
    L8650c:
    lis r3, lbl_80295A00@ha
    mr r4, r31
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r31, r3
    addi r3, r30, 0x1c
    stw r30, 0x30(r31)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r31)
    stw r0, 0x38(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r30, r3
    li r29, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L865e8
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x8c(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x88(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f1, f2
    stw r5, 0x90(r1)
    lfd f1, 0x90(r1)
    fsubs f4, f0, f3
    stw r4, 0x84(r1)
    fsubs f0, f1, f2
    stw r5, 0x80(r1)
    lfd f1, 0x80(r1)
    fsubs f3, f0, f3
    stw r3, 0x7c(r1)
    fsubs f1, f1, f2
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r29, 0x9c(r1)
    L865e8:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r29, 0x8000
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
    L8662c:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80186648(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lfs f0, lbl_8036ACF8(r0)
    lfs f2, 0x4c(r3)
    li r3, 0x2
    lfs f1, lbl_8036ACEC(r0)
    fadds f0, f2, f0
    lfs f2, lbl_8036AD00(r0)
    lfs f3, lbl_8036ACF4(r0)
    stfs f0, 0x4c(r29)
    lwz r4, 0x34(r29)
    lfs f4, 0x4c(r29)
    addi r31, r4, 0x1c
    bl fn_8005A028
    lwz r3, 0x44(r29)
    fctiwz f3, f1
    lis r0, 0x4330
    lfd f2, lbl_8036ACD8+8(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfs f5, lbl_8036ACD8(r0)
    stw r3, 0x14(r1)
    li r3, 0x2
    lfs f1, 0x38(r29)
    lfd f0, 0x10(r1)
    stfd f3, 0x8(r1)
    fsubs f0, f0, f2
    lfs f3, lbl_8036ACF4(r0)
    lwz r30, 0xc(r1)
    lfs f4, 0x4c(r29)
    fadds f2, f5, f0
    bl fn_8005A028
    lwz r3, 0x48(r29)
    lis r0, 0x4330
    fmr f31, f1
    stw r0, 0x18(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r3, 0x1c(r1)
    li r3, 0x2
    lfd f0, 0x18(r1)
    lfs f5, lbl_8036ACD8(r0)
    fsubs f0, f0, f2
    lfs f1, 0x3c(r29)
    lfs f3, lbl_8036ACF4(r0)
    lfs f4, 0x4c(r29)
    fadds f2, f5, f0
    bl fn_8005A028
    fmr f0, f1
    lwz r3, 0x34(r29)
    fmr f1, f31
    fmr f2, f0
    bl fn_80050C50
    mr r3, r31
    clrlwi r4, r30, 24
    bl fn_8005F7B0
    lfs f1, 0x4c(r29)
    lfs f0, lbl_8036ACF4(r0)
    fcmpu cr0, f1, f0
    bne L8675c
    mr r3, r29
    bl fn_8000C188
    L8675c:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80186780(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    li r29, 0x4
    lwz r30, 0x34(r3)
    mr r3, r30
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L869b4
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r30
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L86868
    cmpwi r3, 0x28
    ble L8680c
    slwi r29, r29, 1
    b L86868
    L8680c:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_8036AD04(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r29, 0x8c(r1)
    L86868:
    cmpwi r29, 0x0
    beq L86880
    addi r3, r30, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L86890
    L86880:
    mr r3, r30
    li r4, 0x1
    bl fn_8004FE98
    b L869b4
    L86890:
    lis r3, lbl_80295A00@ha
    li r4, 0x0
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r31, r3
    addi r5, r30, 0x1c
    stw r30, 0x30(r3)
    li r3, 0x1
    li r0, 0x0
    li r4, 0x1
    stw r5, 0x34(r31)
    stw r3, 0x38(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r30, r3
    li r29, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L86970
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x8c(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x88(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f1, f2
    stw r5, 0x90(r1)
    lfd f1, 0x90(r1)
    fsubs f4, f0, f3
    stw r4, 0x84(r1)
    fsubs f0, f1, f2
    stw r5, 0x80(r1)
    lfd f1, 0x80(r1)
    fsubs f3, f0, f3
    stw r3, 0x7c(r1)
    fsubs f1, f1, f2
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r29, 0x9c(r1)
    L86970:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r29, 0x8000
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
    L869b4:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801869D0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    lfs f0, lbl_8036ACEC(r0)
    mr r31, r3
    stfs f0, 0x4c(r3)
    lwz r3, 0x30(r3)
    lfs f0, 0x4(r3)
    stfs f0, 0x38(r31)
    lwz r3, 0x30(r31)
    lfs f0, 0x8(r3)
    stfs f0, 0x3c(r31)
    lwz r3, 0x34(r31)
    lfs f1, 0x38(r31)
    lfs f2, 0x3c(r31)
    bl fn_80050C50
    lwz r3, 0x44(r31)
    lis r4, 0x4330
    lwz r0, 0x48(r31)
    xoris r3, r3, 0x8000
    lwz r30, 0x30(r31)
    xoris r0, r0, 0x8000
    stw r3, 0x7c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    mr r3, r30
    stw r4, 0x78(r1)
    lfs f3, lbl_8036ACD8(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_8004BDA8
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x40
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r30)
    lis r0, 0x4330
    stw r0, 0x88(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x8c(r1)
    lfs f0, lbl_8036ACE8(r0)
    lfd f1, 0x88(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L86ae0
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r30, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L86ae0:
    lwz r3, 0x44(r31)
    lis r4, 0x4330
    lwz r0, 0x48(r31)
    xoris r3, r3, 0x8000
    lwz r30, 0x34(r31)
    xoris r0, r0, 0x8000
    stw r3, 0x8c(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    mr r3, r30
    stw r4, 0x88(r1)
    lfs f3, lbl_8036ACD8(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_8004BDA8
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r30)
    lis r0, 0x4330
    stw r0, 0x78(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x7c(r1)
    lfs f0, lbl_8036ACE8(r0)
    lfd f1, 0x78(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L86ba0
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r30, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L86ba0:
    psq_l f31, 0xa8(r1), 0, 0
    lwz r0, 0xb4(r1)
    lfd f31, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80186BC0(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    mr r31, r3
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    li r29, 0x2
    lwz r30, 0x34(r3)
    mr r3, r30
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L86df4
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r30
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L86cac
    cmpwi r3, 0x28
    ble L86c50
    slwi r29, r29, 1
    b L86cac
    L86c50:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_8036AD08(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r29, 0x8c(r1)
    L86cac:
    cmpwi r29, 0x0
    beq L86cc4
    addi r3, r30, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L86cd4
    L86cc4:
    mr r3, r30
    li r4, 0x0
    bl fn_8004FE98
    b L86df4
    L86cd4:
    lis r3, lbl_80295A00@ha
    mr r4, r31
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r31, r3
    addi r3, r30, 0x1c
    stw r30, 0x30(r31)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r31)
    stw r0, 0x38(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r30, r3
    li r29, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L86db0
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x8c(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x88(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f1, f2
    stw r5, 0x90(r1)
    lfd f1, 0x90(r1)
    fsubs f4, f0, f3
    stw r4, 0x84(r1)
    fsubs f0, f1, f2
    stw r5, 0x80(r1)
    lfd f1, 0x80(r1)
    fsubs f3, f0, f3
    stw r3, 0x7c(r1)
    fsubs f1, f1, f2
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r29, 0x9c(r1)
    L86db0:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r29, 0x8000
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
    L86df4:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80186E10(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lfs f0, lbl_8036ACF8(r0)
    lfs f2, 0x44(r3)
    li r3, 0x2
    lfs f1, lbl_8036AD00(r0)
    fadds f0, f2, f0
    lfs f2, lbl_8036ACEC(r0)
    lfs f3, lbl_8036ACF4(r0)
    stfs f0, 0x44(r29)
    lwz r4, 0x34(r29)
    lfs f4, 0x44(r29)
    addi r31, r4, 0x1c
    bl fn_8005A028
    fctiwz f0, f1
    lwz r4, 0x30(r29)
    lfs f1, 0x38(r29)
    li r3, 0x2
    lfs f2, 0x4(r4)
    stfd f0, 0x8(r1)
    lfs f3, lbl_8036ACF4(r0)
    lwz r30, 0xc(r1)
    lfs f4, 0x44(r29)
    bl fn_8005A028
    fmr f0, f1
    lwz r4, 0x30(r29)
    lfs f1, 0x3c(r29)
    li r3, 0x2
    lfs f2, 0x8(r4)
    fmr f31, f0
    lfs f3, lbl_8036ACF4(r0)
    lfs f4, 0x44(r29)
    bl fn_8005A028
    fmr f0, f1
    lwz r3, 0x34(r29)
    fmr f1, f31
    fmr f2, f0
    bl fn_80050C50
    mr r3, r31
    clrlwi r4, r30, 24
    bl fn_8005F7B0
    lfs f1, 0x44(r29)
    lfs f0, lbl_8036ACF4(r0)
    fcmpu cr0, f1, f0
    bne L86ee8
    mr r3, r29
    bl fn_8000C188
    L86ee8:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80186F0C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    li r29, 0x4
    lwz r30, 0x34(r3)
    mr r3, r30
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L87140
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r30
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L86ff4
    cmpwi r3, 0x28
    ble L86f98
    slwi r29, r29, 1
    b L86ff4
    L86f98:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_8036AD04(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r29, 0x8c(r1)
    L86ff4:
    cmpwi r29, 0x0
    beq L8700c
    addi r3, r30, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8701c
    L8700c:
    mr r3, r30
    li r4, 0x1
    bl fn_8004FE98
    b L87140
    L8701c:
    lis r3, lbl_80295A00@ha
    li r4, 0x0
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r31, r3
    addi r5, r30, 0x1c
    stw r30, 0x30(r3)
    li r3, 0x1
    li r0, 0x0
    li r4, 0x1
    stw r5, 0x34(r31)
    stw r3, 0x38(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r30, r3
    li r29, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L870fc
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x8c(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x88(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f1, f2
    stw r5, 0x90(r1)
    lfd f1, 0x90(r1)
    fsubs f4, f0, f3
    stw r4, 0x84(r1)
    fsubs f0, f1, f2
    stw r5, 0x80(r1)
    lfd f1, 0x80(r1)
    fsubs f3, f0, f3
    stw r3, 0x7c(r1)
    fsubs f1, f1, f2
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r29, 0x9c(r1)
    L870fc:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r29, 0x8000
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
    L87140:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8018715C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    lfs f0, lbl_8036ACEC(r0)
    mr r31, r3
    stfs f0, 0x44(r3)
    lwz r3, 0x34(r3)
    lfs f0, 0x4(r3)
    stfs f0, 0x38(r31)
    lwz r3, 0x34(r31)
    lfs f0, 0x8(r3)
    stfs f0, 0x3c(r31)
    lwz r4, 0x34(r31)
    lwz r30, 0x30(r31)
    cmplwi r4, 0x0
    beq L87224
    mr r3, r30
    bl fn_8004BE18
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x40
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r30)
    lis r0, 0x4330
    stw r0, 0x78(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x7c(r1)
    lfs f0, lbl_8036ACE8(r0)
    lfd f1, 0x78(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L87224
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r30, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L87224:
    lwz r4, 0x30(r31)
    lwz r30, 0x34(r31)
    cmplwi r4, 0x0
    beq L872ac
    mr r3, r30
    bl fn_8004BE18
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r30)
    lis r0, 0x4330
    stw r0, 0x78(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x7c(r1)
    lfs f0, lbl_8036ACE8(r0)
    lfd f1, 0x78(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L872ac
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r30, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L872ac:
    psq_l f31, 0x98(r1), 0, 0
    lwz r0, 0xa4(r1)
    lfd f31, 0x90(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_801872CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x48(r3)
    cmplwi r0, 0x0
    bne L8730c
    lwz r3, 0x30(r31)
    li r4, 0x0
    bl fn_8004FE98
    lwz r3, 0x34(r31)
    cmplwi r3, 0x0
    beq L8730c
    li r4, 0x0
    bl fn_8004FE98
    L8730c:
    lbz r0, 0x49(r31)
    cmplwi r0, 0x0
    bne L87330
    lwz r12, 0x40(r31)
    cmplwi r12, 0x0
    beq L87330
    lwz r3, 0x44(r31)
    mtctr r12
    bctrl
    L87330:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80187344(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stw r31, 0x11c(r1)
    mr r31, r3
    stw r30, 0x118(r1)
    stw r29, 0x114(r1)
    stw r28, 0x110(r1)
    li r28, 0x10
    lwz r29, 0x30(r3)
    mr r3, r29
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L8757c
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r29, 0xe0(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0xb0
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r29, 0xa8(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x78
    bl fn_8000A388
    mr r3, r29
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L87434
    cmpwi r3, 0x28
    ble L873d8
    slwi r28, r28, 1
    b L87434
    L873d8:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0xe8(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0xec(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0xe8(r1)
    lfs f2, lbl_8036ACF4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0xf4(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0xf0(r1)
    lfd f0, 0xf0(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0xf8(r1)
    lwz r28, 0xfc(r1)
    L87434:
    cmpwi r28, 0x0
    beq L8744c
    addi r3, r29, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8745c
    L8744c:
    mr r3, r29
    li r4, 0x0
    bl fn_8004FE98
    b L8757c
    L8745c:
    lis r3, lbl_80295A00@ha
    mr r4, r31
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r30, r3
    addi r3, r29, 0x1c
    stw r29, 0x30(r30)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r30)
    stw r0, 0x38(r30)
    stw r28, 0x3c(r30)
    stw r0, 0x40(r30)
    lwz r3, 0x30(r30)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r30)
    mr r29, r3
    li r28, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L87538
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r29)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r29)
    stw r6, 0xfc(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0xf8(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0xf8(r1)
    stw r0, 0x104(r1)
    fsubs f3, f1, f2
    stw r5, 0x100(r1)
    lfd f1, 0x100(r1)
    fsubs f4, f0, f3
    stw r4, 0xf4(r1)
    fsubs f0, f1, f2
    stw r5, 0xf0(r1)
    lfd f1, 0xf0(r1)
    fsubs f3, f0, f3
    stw r3, 0xec(r1)
    fsubs f1, f1, f2
    stw r5, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x108(r1)
    lwz r28, 0x10c(r1)
    L87538:
    lwz r3, 0x34(r30)
    mr r4, r29
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x10c(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x108(r1)
    lwz r3, 0x34(r30)
    lfd f0, 0x108(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r30)
    lwz r3, 0x30(r30)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L8757c:
    lwz r29, 0x34(r31)
    cmplwi r29, 0x0
    beq L8779c
    mr r3, r29
    li r28, 0x10
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L8779c
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r29, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r29
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L87654
    cmpwi r3, 0x28
    ble L875f8
    slwi r28, r28, 1
    b L87654
    L875f8:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x108(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x10c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x108(r1)
    lfs f2, lbl_8036ACF4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x104(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x100(r1)
    lfd f0, 0x100(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0xf8(r1)
    lwz r28, 0xfc(r1)
    L87654:
    cmpwi r28, 0x0
    beq L8766c
    addi r3, r29, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8767c
    L8766c:
    mr r3, r29
    li r4, 0x0
    bl fn_8004FE98
    b L8779c
    L8767c:
    lis r3, lbl_80295A00@ha
    mr r4, r31
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r30, r3
    addi r3, r29, 0x1c
    stw r29, 0x30(r30)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r30)
    stw r0, 0x38(r30)
    stw r28, 0x3c(r30)
    stw r0, 0x40(r30)
    lwz r3, 0x30(r30)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r30)
    mr r29, r3
    li r28, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L87758
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r29)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r29)
    stw r6, 0x10c(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x108(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x108(r1)
    stw r0, 0xf4(r1)
    fsubs f3, f1, f2
    stw r5, 0xf0(r1)
    lfd f1, 0xf0(r1)
    fsubs f4, f0, f3
    stw r4, 0x104(r1)
    fsubs f0, f1, f2
    stw r5, 0x100(r1)
    lfd f1, 0x100(r1)
    fsubs f3, f0, f3
    stw r3, 0xfc(r1)
    fsubs f1, f1, f2
    stw r5, 0xf8(r1)
    lfd f0, 0xf8(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0xe8(r1)
    lwz r28, 0xec(r1)
    L87758:
    lwz r3, 0x34(r30)
    mr r4, r29
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x10c(r1)
    lfd f1, lbl_8036ACD8+8(r0)
    stw r0, 0x108(r1)
    lwz r3, 0x34(r30)
    lfd f0, 0x108(r1)
    fsubs f1, f0, f1
    bl fn_8005FEE8
    lwz r0, 0x38(r30)
    lwz r3, 0x30(r30)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L8779c:
    li r0, 0x1
    stb r0, 0x48(r31)
    lwz r0, 0x124(r1)
    lwz r31, 0x11c(r1)
    lwz r30, 0x118(r1)
    lwz r29, 0x114(r1)
    lwz r28, 0x110(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

asm void fn_801877C4(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stfd f29, 0x100(r1)
    psq_st f29, 0x108(r1), 0, 0
    stfd f28, 0xf0(r1)
    psq_st f28, 0xf8(r1), 0, 0
    stmw r27, 0xdc(r1)
    mr r30, r3
    lis r4, lbl_80295A00@ha
    lwz r3, 0x30(r3)
    addi r31, r4, lbl_80295A00@l
    li r4, 0x0
    addi r3, r3, 0x1c
    bl fn_8005F9B8
    clrlwi. r0, r3, 24
    beq L87b80
    lwz r4, 0x34(r30)
    cmplwi r4, 0x0
    beq L87a1c
    lfs f31, 0x4(r4)
    lfs f30, 0x8(r4)
    lfs f29, 0xc(r4)
    lwz r3, 0x30(r30)
    bl fn_8004BE18
    lwz r28, 0x34(r30)
    fmr f28, f1
    li r27, 0x2
    mr r3, r28
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L87998
    lis r3, fn_80185078@ha
    stw r28, 0xac(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x7c
    addi r3, r31, 0x0
    bl fn_8000A388
    lis r3, fn_80185078@ha
    stw r28, 0x74(r1)
    addi r4, r3, fn_80185078@l
    addi r5, r1, 0x44
    addi r3, r31, 0x20
    bl fn_8000A388
    mr r3, r28
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L87904
    cmpwi r3, 0x28
    ble L878a8
    slwi r27, r27, 1
    b L87904
    L878a8:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0xb8(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0xbc(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0xb8(r1)
    lfs f2, lbl_8036AD08(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036ACF0(r0)
    bl fn_80059F64
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc4(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0xc8(r1)
    lwz r27, 0xcc(r1)
    L87904:
    cmpwi r27, 0x0
    beq L8791c
    addi r3, r28, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L8792c
    L8791c:
    mr r3, r28
    li r4, 0x9
    bl fn_8004FE98
    b L87998
    L8792c:
    mr r4, r30
    addi r3, r31, 0x0
    bl fn_8000CA64
    mr r29, r3
    addi r5, r28, 0x1c
    stw r28, 0x30(r3)
    li r3, 0x9
    li r0, 0x0
    li r4, 0x9
    stw r5, 0x34(r29)
    stw r3, 0x38(r29)
    stw r27, 0x3c(r29)
    stw r0, 0x40(r29)
    lwz r3, 0x30(r29)
    bl fn_800506E0
    bl fn_800639B4
    mr r4, r3
    lwz r3, 0x34(r29)
    li r5, 0x1
    bl fn_8005FC74
    lwz r3, 0x34(r29)
    lfs f1, lbl_8036ACEC(r0)
    bl fn_8005FEE8
    lwz r0, 0x38(r29)
    lwz r3, 0x30(r29)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L87998:
    lwz r27, 0x34(r30)
    lis r3, fn_80185078@ha
    addi r4, r3, fn_80185078@l
    mr r28, r30
    stw r27, 0x3c(r1)
    addi r3, r31, 0xc0
    addi r5, r1, 0xc
    bl fn_8000A388
    cmplwi r30, 0x0
    bne L879c4
    li r28, 0x3
    L879c4:
    mr r4, r28
    addi r3, r31, 0xc0
    bl fn_8000CAF0
    mr r29, r3
    li r0, 0x2
    stw r27, 0x30(r3)
    li r3, 0x1
    stw r0, 0x40(r29)
    bl fn_80052B30
    stw r3, 0x8(r1)
    mr r4, r30
    addi r3, r31, 0x238
    lbz r5, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r5, 0x38(r29)
    lbz r5, 0xa(r1)
    stb r0, 0x39(r29)
    lbz r0, 0xb(r1)
    stb r5, 0x3a(r29)
    stb r0, 0x3b(r29)
    bl fn_8000CAF0
    b L87a9c
    L87a1c:
    lbz r5, 0x3a(r30)
    lis r4, 0x4330
    lbz r0, 0x3b(r30)
    lis r3, lbl_802CA518@ha
    extsb r5, r5
    stw r4, 0xc8(r1)
    extsb r0, r0
    lfd f2, lbl_8036ACD8+8(r0)
    xoris r5, r5, 0x8000
    stw r4, 0xc0(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036ACD8(r0)
    stw r5, 0xcc(r1)
    addi r3, r3, lbl_802CA518@l
    stw r0, 0xc4(r1)
    lfd f1, 0xc8(r1)
    lfd f0, 0xc0(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f31, f3, f1
    fadds f30, f3, f0
    fmr f1, f31
    fmr f2, f30
    bl fn_80023430
    lwz r3, 0x30(r30)
    fmr f29, f1
    fmr f3, f31
    fmr f4, f30
    lfs f2, 0x8(r3)
    lfs f1, 0x4(r3)
    bl fn_80059440
    fmr f28, f1
    L87a9c:
    lbz r3, 0x38(r30)
    lbz r0, 0x3a(r30)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    bl fn_80230BCC
    lbz r4, 0x39(r30)
    mr r27, r3
    lbz r0, 0x3b(r30)
    extsb r3, r4
    extsb r0, r0
    subf r3, r3, r0
    bl fn_80230BCC
    add r27, r27, r3
    lis r3, lbl_80278E24@ha
    cmpwi r27, 0x2
    addi r4, r3, lbl_80278E24@l
    addi r3, r4, 0x371
    blt L87aec
    addi r3, r4, 0x360
    L87aec:
    mr r4, r30
    bl fn_80053C30
    fmr f1, f31
    mr r31, r3
    fmr f2, f30
    fmr f3, f29
    bl fn_800536B0
    lwz r3, 0x30(r31)
    stfs f28, 0x24(r3)
    lwz r12, 0x40(r30)
    cmplwi r12, 0x0
    beq L87b30
    lwz r3, 0x44(r30)
    mtctr r12
    bctrl
    li r0, 0x1
    stb r0, 0x49(r30)
    L87b30:
    lis r3, lbl_80278E24@ha
    fmr f1, f31
    addi r3, r3, lbl_80278E24@l
    fmr f2, f30
    fmr f3, f29
    addi r3, r3, 0x37c
    li r4, 0x64
    bl fn_80147578
    mr r7, r30
    li r3, 0xf
    li r4, 0x6
    li r5, 0x2
    li r6, 0x0
    bl fn_8018CFA4
    lwz r3, lbl_80367240(r0)
    li r4, 0x8
    bl fn_80025624
    mr r3, r30
    bl fn_8000C188
    b L87ba0
    L87b80:
    lwz r3, 0x30(r30)
    bl fn_8004BF80
    clrlwi. r0, r3, 24
    beq L87ba0
    li r3, 0x0
    bl fn_800056A0
    mr r3, r30
    bl fn_8000C188
    L87ba0:
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    psq_l f29, 0x108(r1), 0, 0
    lfd f29, 0x100(r1)
    psq_l f28, 0xf8(r1), 0, 0
    lfd f28, 0xf0(r1)
    lmw r27, 0xdc(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_80187BD4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    li r30, 0x8
    stw r29, 0x94(r1)
    lwz r31, 0x30(r3)
    mr r3, r31
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L87d54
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
    ble L87cbc
    cmpwi r3, 0x28
    ble L87c60
    slwi r30, r30, 1
    b L87cbc
    L87c60:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_8036AD0C(r0)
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
    L87cbc:
    cmpwi r30, 0x0
    beq L87cd4
    addi r3, r31, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L87ce4
    L87cd4:
    mr r3, r31
    li r4, 0x6
    bl fn_8004FE98
    b L87d54
    L87ce4:
    lis r3, lbl_80295A00@ha
    li r4, 0x0
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r29, r3
    addi r5, r31, 0x1c
    stw r31, 0x30(r3)
    li r3, 0x6
    li r0, 0x0
    li r4, 0x6
    stw r5, 0x34(r29)
    stw r3, 0x38(r29)
    stw r30, 0x3c(r29)
    stw r0, 0x40(r29)
    lwz r3, 0x30(r29)
    bl fn_800506E0
    bl fn_800639B4
    mr r4, r3
    lwz r3, 0x34(r29)
    li r5, 0x1
    bl fn_8005FC74
    lwz r3, 0x34(r29)
    lfs f1, lbl_8036ACEC(r0)
    bl fn_8005FEE8
    lwz r0, 0x38(r29)
    lwz r3, 0x30(r29)
    clrlwi r4, r0, 24
    bl fn_8004FE90
    L87d54:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80187D70(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    lfs f0, lbl_8036ACEC(r0)
    mr r31, r3
    li r4, 0x6
    stfs f0, 0x3c(r3)
    lwz r3, 0x30(r3)
    bl fn_8004FC70
    lwz r4, 0x34(r31)
    cmplwi r4, 0x0
    beq L87e70
    lwz r30, 0x30(r31)
    beq L87e30
    mr r3, r30
    bl fn_8004BE18
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x40
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r30)
    lis r0, 0x4330
    stw r0, 0x78(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x7c(r1)
    lfs f0, lbl_8036ACE8(r0)
    lfd f1, 0x78(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L87e30
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r30, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L87e30:
    lwz r3, 0x34(r31)
    li r4, 0x9
    lfs f0, 0x4(r3)
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r0, 0x7c(r1)
    stb r0, 0x38(r31)
    lwz r3, 0x34(r31)
    lfs f0, 0x8(r3)
    fctiwz f0, f0
    stfd f0, 0x80(r1)
    lwz r0, 0x84(r1)
    stb r0, 0x39(r31)
    lwz r3, 0x34(r31)
    bl fn_8004FC70
    b L87f48
    L87e70:
    lbz r3, 0x3a(r31)
    lis r4, 0x4330
    lbz r0, 0x3b(r31)
    extsb r3, r3
    lwz r30, 0x30(r31)
    extsb r0, r0
    stw r4, 0x80(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x84(r1)
    lfs f3, lbl_8036ACD8(r0)
    mr r3, r30
    lfd f0, 0x80(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f2
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_8004BDA8
    fmr f31, f1
    lis r3, lbl_80295A78@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A78@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80185078@l
    bl fn_8000A388
    lha r3, 0x15c(r30)
    lis r0, 0x4330
    stw r0, 0x88(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x8c(r1)
    lfs f0, lbl_8036ACE8(r0)
    lfd f1, 0x88(r1)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fcmpu cr0, f31, f0
    beq L87f38
    lis r3, lbl_80295A78@ha
    mr r4, r31
    addi r3, r3, lbl_80295A78@l
    bl fn_8000CA64
    stw r30, 0x30(r3)
    li r0, 0x10
    stfs f31, 0x34(r3)
    stw r0, 0x38(r3)
    L87f38:
    lbz r0, 0x3a(r31)
    stb r0, 0x38(r31)
    lbz r0, 0x3b(r31)
    stb r0, 0x39(r31)
    L87f48:
    lbz r3, 0x38(r31)
    lbz r0, 0x3a(r31)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    bl fn_80230BCC
    lbz r4, 0x39(r31)
    mr r30, r3
    lbz r0, 0x3b(r31)
    extsb r3, r4
    extsb r0, r0
    subf r3, r3, r0
    bl fn_80230BCC
    add r30, r30, r3
    lis r3, lbl_80278E24@ha
    cmpwi r30, 0x2
    addi r4, r3, lbl_80278E24@l
    addi r3, r4, 0x371
    blt L87f98
    addi r3, r4, 0x360
    L87f98:
    bl fn_800558D8
    psq_l f31, 0xa8(r1), 0, 0
    lwz r0, 0xb4(r1)
    lfd f31, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80187FBC(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    li r29, 0x10
    lwz r3, 0x18(r3)
    lwz r30, 0x34(r3)
    mr r3, r30
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L881f0
    lis r3, lbl_80295A00@ha
    lis r4, fn_80185078@ha
    stw r30, 0x70(r1)
    addi r3, r3, lbl_80295A00@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x40
    bl fn_8000A388
    lis r3, lbl_80295A20@ha
    lis r4, fn_80185078@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80295A20@l
    addi r4, r4, fn_80185078@l
    addi r5, r1, 0x8
    bl fn_8000A388
    mr r3, r30
    bl fn_800508C4
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L880a8
    cmpwi r3, 0x28
    ble L8804c
    slwi r29, r29, 1
    b L880a8
    L8804c:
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
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_8036ACD8+8(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r29, 0x8c(r1)
    L880a8:
    cmpwi r29, 0x0
    beq L880c0
    addi r3, r30, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L880d0
    L880c0:
    mr r3, r30
    li r4, 0x0
    bl fn_8004FE98
    b L881f0
    L880d0:
    lis r3, lbl_80295A00@ha
    li r4, 0x0
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r31, r3
    addi r3, r30, 0x1c
    stw r30, 0x30(r31)
    li r0, 0x0
    li r4, 0x0
    stw r3, 0x34(r31)
    stw r0, 0x38(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    lwz r3, 0x30(r31)
    bl fn_800506E0
    bl fn_800639B4
    lwz r7, 0x34(r31)
    mr r30, r3
    li r29, 0x0
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L881ac
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x8c(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036ACD8+8(r0)
    stw r5, 0x88(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f1, f2
    stw r5, 0x90(r1)
    lfd f1, 0x90(r1)
    fsubs f4, f0, f3
    stw r4, 0x84(r1)
    fsubs f0, f1, f2
    stw r5, 0x80(r1)
    lfd f1, 0x80(r1)
    fsubs f3, f0, f3
    stw r3, 0x7c(r1)
    fsubs f1, f1, f2
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f2, f0, f2
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r29, 0x9c(r1)
    L881ac:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005FC74
    xoris r3, r29, 0x8000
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
    L881f0:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8018820C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    lis r5, 0x4330
    lwz r4, 0x60(r3)
    li r3, 0x2
    lwz r31, 0x18(r30)
    addi r0, r4, 0x1
    stw r5, 0x8(r1)
    lfd f4, lbl_8036ACD8+8(r0)
    stw r0, 0x60(r30)
    lfs f5, lbl_8036ACD8(r0)
    lbz r0, 0x38(r31)
    lbz r4, 0x3a(r31)
    extsb r6, r0
    lwz r0, 0x60(r30)
    extsb r4, r4
    stw r5, 0x10(r1)
    xoris r6, r6, 0x8000
    xoris r0, r0, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0xc(r1)
    lfs f3, lbl_8036AD0C(r0)
    stw r4, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f4
    stw r0, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    fadds f1, f5, f1
    lfd f0, 0x18(r1)
    fadds f2, f5, f2
    fsubs f4, f0, f4
    bl fn_8005A028
    lbz r0, 0x39(r31)
    lis r4, 0x4330
    lbz r3, 0x3b(r31)
    fmr f31, f1
    extsb r5, r0
    lwz r0, 0x60(r30)
    xoris r5, r5, 0x8000
    extsb r3, r3
    stw r4, 0x20(r1)
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0x24(r1)
    lfd f4, lbl_8036ACD8+8(r0)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    li r3, 0x2
    fsubs f1, f0, f4
    lfs f5, lbl_8036ACD8(r0)
    stw r4, 0x28(r1)
    lfs f3, lbl_8036AD0C(r0)
    lfd f0, 0x28(r1)
    fadds f1, f5, f1
    stw r0, 0x34(r1)
    fsubs f2, f0, f4
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fadds f2, f5, f2
    fsubs f4, f0, f4
    bl fn_8005A028
    fmr f0, f1
    lwz r3, 0x34(r31)
    fmr f1, f31
    fmr f2, f0
    bl fn_80050C50
    lwz r0, 0x60(r30)
    cmpwi r0, 0x8
    blt L88348
    mr r3, r30
    bl fn_8000C188
    L88348:
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80188368(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    li r30, 0x2
    stw r29, 0x94(r1)
    mr r29, r3
    stw r28, 0x90(r1)
    lwz r3, 0x18(r3)
    lwz r31, 0x34(r3)
    mr r3, r31
    bl fn_8004C0F0
    clrlwi. r0, r3, 24
    beq L884f4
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
    ble L8845c
    cmpwi r3, 0x28
    ble L88400
    slwi r30, r30, 1
    b L8845c
    L88400:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_8036ACD8+8(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_8036ACEC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_8036AD08(r0)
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
    L8845c:
    cmpwi r30, 0x0
    beq L88474
    addi r3, r31, 0x1c
    bl fn_80060440
    cmpwi r3, 0x4
    blt L88484
    L88474:
    mr r3, r31
    li r4, 0x9
    bl fn_8004FE98
    b L884f4
    L88484:
    lis r3, lbl_80295A00@ha
    li r4, 0x0
    addi r3, r3, lbl_80295A00@l
    bl fn_8000CA64
    mr r28, r3
    addi r5, r31, 0x1c
    stw r31, 0x30(r3)
    li r3, 0x9
    li r0, 0x0
    li r4, 0x9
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
    L884f4:
    li r0, 0x0
    stw r0, 0x60(r29)
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8018851C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stmw r19, 0x1c(r1)
    lhz r0, 0x52(r3)
    mr r20, r3
    rlwinm. r0, r0, 0, 16, 16
    beq L887e4
    lwz r4, 0x30(r20)
    lis r3, lbl_802CA518@ha
    lwz r0, 0x6c(r20)
    addi r30, r3, lbl_802CA518@l
    lfs f1, 0x4(r4)
    li r23, 0x0
    lfs f0, 0x8(r4)
    mr r27, r0
    fctiwz f1, f1
    lwz r28, 0x54(r20)
    fctiwz f0, f0
    lfs f30, lbl_8036ACD8(r0)
    lfd f31, lbl_8036ACD8+8(r0)
    mr r26, r0
    stfd f1, 0x8(r1)
    lis r31, 0x4330
    lfs f28, lbl_8036ACEC(r0)
    stfd f0, 0x10(r1)
    lwz r25, 0xc(r1)
    lwz r24, 0x14(r1)
    L885b4:
    xoris r3, r25, 0x8000
    xoris r0, r24, 0x8000
    stw r3, 0x14(r1)
    mr r3, r30
    stw r31, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f31
    stw r31, 0x8(r1)
    lfd f0, 0x8(r1)
    fadds f1, f30, f1
    fsubs f0, f0, f31
    fadds f2, f30, f0
    bl fn_80023430
    stfs f1, 0x8(r27)
    stw r23, 0x0(r27)
    lfs f0, 0x8(r27)
    stfs f0, 0x4(r27)
    lfs f1, 0x4(r27)
    lfs f0, 0x4(r26)
    fsubs f27, f1, f0
    fcmpo cr0, f27, f28
    bge L88690
    lwz r3, 0x0(r26)
    lis r19, 0x4330
    lfd f29, lbl_8036ACD8+8(r0)
    addi r22, r3, 0x1
    mulli r29, r22, 0xc
    b L88680
    L88628:
    lwz r0, 0x6c(r20)
    lwz r4, 0x0(r26)
    add r21, r0, r29
    stw r19, 0x10(r1)
    lwz r0, 0x0(r21)
    subf r3, r4, r3
    xoris r3, r3, 0x8000
    stw r19, 0x8(r1)
    subf r0, r4, r0
    lfs f1, 0x4(r26)
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    lfs f2, 0x4(r27)
    stw r0, 0xc(r1)
    lfd f3, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f3, f29
    fsubs f4, f0, f29
    bl fn_80059F64
    stfs f1, 0x4(r21)
    addi r29, r29, 0xc
    addi r22, r22, 0x1
    L88680:
    lwz r3, 0x0(r27)
    cmpw r22, r3
    blt L88628
    mr r26, r27
    L88690:
    fcmpo cr0, f27, f28
    ble L88778
    lbz r0, 0x0(r28)
    cmplwi r0, 0x10
    bne L88770
    lwz r5, 0x0(r27)
    lwz r4, 0x0(r26)
    addi r0, r5, 0x1
    subf r0, r4, r0
    mulli r3, r5, 0xc
    mtctr r0
    cmpw r5, r4
    blt L886f0
    L886c4:
    lwz r0, 0x6c(r20)
    lfs f1, 0x8(r27)
    add r4, r0, r3
    lfs f0, 0x8(r4)
    fcmpo cr0, f1, f0
    ble L886e4
    mr r26, r4
    b L886f0
    L886e4:
    subi r3, r3, 0xc
    subi r5, r5, 0x1
    bdnz L886c4
    L886f0:
    lwz r3, 0x0(r26)
    lis r19, 0x4330
    lfd f29, lbl_8036ACD8+8(r0)
    addi r21, r3, 0x1
    mulli r29, r21, 0xc
    b L88760
    L88708:
    lwz r0, 0x6c(r20)
    lwz r4, 0x0(r26)
    add r22, r0, r29
    stw r19, 0x10(r1)
    lwz r0, 0x0(r22)
    subf r3, r4, r3
    xoris r3, r3, 0x8000
    stw r19, 0x8(r1)
    subf r0, r4, r0
    lfs f1, 0x4(r26)
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    lfs f2, 0x4(r27)
    stw r0, 0xc(r1)
    lfd f3, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f3, f29
    fsubs f4, f0, f29
    bl fn_80059F64
    stfs f1, 0x4(r22)
    addi r29, r29, 0xc
    addi r21, r21, 0x1
    L88760:
    lwz r3, 0x0(r27)
    cmpw r21, r3
    blt L88708
    b L88778
    L88770:
    lfs f0, 0x4(r26)
    stfs f0, 0x4(r27)
    L88778:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x10
    beq L887e4
    cmpwi r0, 0x4
    beq L887bc
    bge L887a8
    cmpwi r0, 0x2
    beq L887cc
    bge L887d0
    cmpwi r0, 0x1
    bge L887c4
    b L887d0
    L887a8:
    cmpwi r0, 0x8
    beq L887b4
    b L887d0
    L887b4:
    subi r24, r24, 0x1
    b L887d0
    L887bc:
    addi r24, r24, 0x1
    b L887d0
    L887c4:
    subi r25, r25, 0x1
    b L887d0
    L887cc:
    addi r25, r25, 0x1
    L887d0:
    addi r23, r23, 0x1
    addi r27, r27, 0xc
    cmpwi r23, 0x80
    addi r28, r28, 0x1
    blt L885b4
    L887e4:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    lmw r19, 0x1c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80188820(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stfd f29, 0x20(r1)
    psq_st f29, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r30, 0x0
    lwz r3, 0x30(r3)
    lwz r31, 0x18c(r3)
    lbz r0, 0x42(r31)
    cmplwi r0, 0x9
    bne L88b18
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x3ab
    bl strcmp
    cmpwi r3, 0x0
    bne L88894
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x393
    L88894:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x3bf
    bl strcmp
    cmpwi r3, 0x0
    bne L888bc
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x393
    L888bc:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x3d2
    bl strcmp
    cmpwi r3, 0x0
    bne L888e4
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x393
    L888e4:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x3ff
    bl strcmp
    cmpwi r3, 0x0
    bne L8890c
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x3e7
    L8890c:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x410
    bl strcmp
    cmpwi r3, 0x0
    bne L88934
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x3e7
    L88934:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x423
    bl strcmp
    cmpwi r3, 0x0
    bne L8895c
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x3e7
    L8895c:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x434
    bl strcmp
    cmpwi r3, 0x0
    bne L88984
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x3e7
    L88984:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x312
    bl strcmp
    cmpwi r3, 0x0
    bne L889ac
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x447
    L889ac:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x332
    bl strcmp
    cmpwi r3, 0x0
    bne L889d4
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x447
    L889d4:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x33e
    bl strcmp
    cmpwi r3, 0x0
    bne L889fc
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x447
    L889fc:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x2e7
    bl strcmp
    cmpwi r3, 0x0
    bne L88a24
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x45f
    L88a24:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x305
    bl strcmp
    cmpwi r3, 0x0
    bne L88a4c
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x45f
    L88a4c:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x2bc
    bl strcmp
    cmpwi r3, 0x0
    bne L88a74
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x477
    L88a74:
    lis r4, lbl_80278E24@ha
    lwz r3, 0x0(r31)
    addi r4, r4, lbl_80278E24@l
    addi r4, r4, 0x2da
    bl strcmp
    cmpwi r3, 0x0
    bne L88a9c
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x477
    L88a9c:
    lwz r4, 0x30(r29)
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    lwz r5, 0x188(r4)
    addi r4, r3, 0x4a7
    lwz r3, 0x0(r5)
    bl strcmp
    cmpwi r3, 0x0
    bne L88acc
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    addi r30, r3, 0x48f
    L88acc:
    cmplwi r30, 0x0
    beq L88b18
    lwz r5, 0x30(r29)
    lis r3, lbl_80278E24@ha
    addi r3, r3, lbl_80278E24@l
    mr r4, r30
    lfs f31, 0x4(r5)
    addi r3, r3, 0x4b3
    lfs f30, 0x8(r5)
    lfs f29, 0xc(r5)
    crxor 6, 6, 6
    bl fn_800056CC
    fmr f1, f31
    mr r3, r30
    fmr f2, f30
    li r4, 0x64
    fmr f3, f29
    bl fn_80147578
    stb r3, 0x6a(r29)
    L88b18:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    psq_l f29, 0x28(r1), 0, 0
    lfd f29, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80188B4C(...) {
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
    beq L88d30
    lwz r3, 0x30(r28)
    lbz r0, 0x19e(r3)
    lbz r29, 0x19f(r3)
    extsb r30, r0
    extsb r29, r29
    bl fn_80050C90
    lbz r0, 0x5a(r28)
    lwz r31, 0x30(r28)
    cmplwi r0, 0xa
    bgt L88c00
    lis r3, jumptable_80295E7C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295E7C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L88c04
    li r0, 0x2d
    b L88c04
    li r0, 0x5a
    b L88c04
    li r0, 0x87
    b L88c04
    li r0, 0xb4
    b L88c04
    li r0, 0xe1
    b L88c04
    li r0, 0x10e
    b L88c04
    li r0, 0x13b
    b L88c04
    L88c00:
    li r0, 0x0
    L88c04:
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
    stw r31, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000A388
    lha r3, 0x15c(r31)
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
    beq L88c84
    fmuls f0, f1, f31
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    sth r0, 0x15c(r31)
    L88c84:
    lwz r3, 0x30(r28)
    lbz r0, 0x2(r3)
    cmplwi r0, 0x0
    beq L88c9c
    li r4, 0x0
    bl fn_8004FE98
    L88c9c:
    lhz r3, 0x52(r28)
    li r4, 0xff
    rlwinm. r0, r3, 0, 27, 27
    beq L88cb0
    li r4, 0xff
    L88cb0:
    rlwinm. r0, r3, 0, 26, 26
    beq L88cbc
    li r4, 0x0
    L88cbc:
    lbz r3, lbl_80367289(r0)
    li r5, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r5, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L88ce8
    li r5, 0x0
    L88ce8:
    clrlwi. r0, r5, 24
    beq L88d28
    lwz r3, 0x30(r28)
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    bne L88d28
    lis r3, lbl_802CA518@ha
    slwi r0, r29, 6
    addi r3, r3, lbl_802CA518@l
    add r3, r3, r30
    add r3, r3, r0
    lbz r0, 0x200d(r3)
    cmplwi r0, 0x0
    bne L88d28
    li r4, 0x0
    L88d28:
    lwz r3, 0x30(r28)
    bl fn_80050BCC
    L88d30:
    lbz r3, 0x6a(r28)
    extsb r0, r3
    cmpwi r0, -0x1
    beq L88d74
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
    L88d74:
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

