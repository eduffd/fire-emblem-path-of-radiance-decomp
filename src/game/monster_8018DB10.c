/* game/monster_8018DB10.s whole-unit conversion (lane d50-qk).
   .text 0x8018DD3C-0x801908B4, 33 fns / 11,128B (0x2B78). Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; monster_8011ABC0.c
   row-2175 / debug_800A5D1C.c row-2176 / monster_8015BAA8.c row-2185
   precedents) transcribed verbatim from the DOL slice in written DOL order:
   prologue, body, epilogue, blr -- the scheduler never runs over
   asm-function bodies, so no scheduling or register-allocation product can
   drift. 33/33 fns byte-exact first try, 0 variants, 0 walls.

   The 79 sda21 reads (66 lfs, 9 lfd, 4 lwz) all take the (r0) form and go
   named-external: the 29 .sdata2 words are defined in game/data_8036AD18.c,
   data_8036ADB0.c, data_8036ADB8.c, data_8036ADE8.c, data_8036ADF0.c,
   data_8036AE08.c and data_8036AE10.c -- including the three granted dance
   placeholder homes lbl_8036ADB0/ADE8/AE08, which stay in their data files
   rather than moving into this TU (rows 2176/2185 route), so this TU emits no
   .sdata2 of its own, shifts no pool, and needs no home grant. The .sbss2
   words lbl_8036C4F8/C4FC need no definitions (row 2176 rule). Every
   small-data label is a SCALAR extern for the (r0) operand form to emit
   R_PPC_EMB_SDA21 (row 2185); the 15 lis@ha/addi@l labels are ARRAY externs
   (row 2175 rule). 1 crset cr1eq spelled creqv 6, 6, 6 and 21 crclr cr1eq
   spelled crxor 6, 6, 6 (row 2175); 6 psq operands spelled numerically (qr0
   rejected, row 2175). The unit carries no bctr jumptable -- its single mtctr
   is a bdnz loop counter at 0x8018DF8C. */

extern void GXGetViewportv(void* arg0);
extern void GXSetProjection(void*, int);
extern void GXSetViewport(float, float, float, float, float, float);
extern void memcpy(...);
extern void sprintf(...);
extern void strcat(...);
extern void strlen(...);

extern void fn_800067BC(...);
extern void fn_80006B18(...);
extern void fn_800072B0(...);
extern void fn_80007340(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009EB0(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001D2C8(...);
extern void fn_8001D818(...);
extern void fn_8001ED58(...);
extern void fn_80037BBC(...);
extern void fn_80059208(...);
extern void fn_8005C6A0(...);
extern void fn_8005C7E8(...);
extern void fn_8005C84C(...);
extern void fn_8005C8B4(...);
extern void fn_8005F494(...);
extern void fn_8005F4F4(...);
extern void fn_8005F554(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_800609DC(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_80069F04(...);
extern void fn_8006EDD8(...);
extern void fn_8006EEFC(...);
extern void fn_8008CDE0(...);
extern void fn_8008CFB4(...);
extern void fn_800C3E54(...);
extern void fn_800C428C(...);
extern void fn_800C93EC(...);
extern void fn_800C992C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CB90C(...);
extern void fn_80104E58(...);
extern void fn_80105710(...);
extern void fn_80138908(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_80152A18(...);
extern void fn_80154004(...);
extern void fn_80159898(...);
extern void fn_80161AA8(...);
extern void fn_8018D900(...);
extern void fn_8018DE24(...);
extern void fn_8018F374(...);
extern void fn_8018FC58(...);
extern void fn_801902A8(...);
extern void fn_80202574(...);
extern void fn_802025C0(...);
extern void fn_80202A6C(...);

extern float lbl_8036AD98;
extern float lbl_8036AD9C;
extern float lbl_8036ADA0;
extern float lbl_8036ADA4;
extern float lbl_8036ADA8;
extern float lbl_8036ADB8;
extern float lbl_8036ADBC;
extern float lbl_8036ADC0;
extern float lbl_8036ADC4;
extern float lbl_8036ADC8;
extern float lbl_8036ADCC;
extern float lbl_8036ADD0;
extern float lbl_8036ADD4;
extern float lbl_8036ADD8;
extern float lbl_8036ADDC;
extern float lbl_8036ADE0;
extern float lbl_8036ADE4;
extern float lbl_8036ADF0;
extern float lbl_8036ADF4;
extern float lbl_8036ADF8;
extern float lbl_8036ADFC;
extern float lbl_8036AE00;
extern float lbl_8036AE10;
extern float lbl_8036AE14;
extern double lbl_8036ADB0;
extern double lbl_8036ADE8;
extern double lbl_8036AE08;
extern int lbl_8036AD90;
extern int lbl_8036AD94;
extern int lbl_8036C4F8;
extern int lbl_8036C4FC;

extern unsigned char lbl_80279900[];
extern unsigned char lbl_80279B1C[];
extern unsigned char lbl_80279C40[];
extern unsigned char lbl_80279D50[];
extern unsigned char lbl_80286860[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80296150[];
extern unsigned char lbl_80296194[];
extern unsigned char lbl_802961C4[];
extern unsigned char lbl_802961F4[];
extern unsigned char lbl_80296228[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];

asm void fn_8018DD3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80279B1C@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80279B1C@l
    addi r3, r3, 0x105
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 18, 18
    beq L8018DD94
    lis r4, lbl_80279B1C@ha
    addi r3, r31, 0x34
    addi r4, r4, lbl_80279B1C@l
    addi r4, r4, 0x105
    bl fn_8006EEFC
    mr r3, r31
    bl fn_8000C188
    lis r3, fn_8018DE24@ha
    mr r4, r31
    addi r3, r3, fn_8018DE24@l
    bl fn_80059208
L8018DD94:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018DDA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80279B1C@ha
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x1
    lfs f1, lbl_8036AD98(r0)
    lis r5, 0x1
    sth r6, 0x30(r3)
    addi r4, r4, lbl_80279B1C@l
    lfs f0, lbl_8036AD9C(r0)
    sth r0, 0x32(r3)
    subi r0, r5, 0x1
    stw r6, 0x34(r3)
    stfs f1, 0x38(r3)
    stfs f0, 0x3c(r3)
    sth r6, 0x44(r3)
    sth r6, 0x46(r3)
    sth r6, 0x54(r3)
    sth r0, 0x48(r3)
    sth r0, 0x4a(r3)
    sth r0, 0x4c(r3)
    sth r0, 0x4e(r3)
    sth r0, 0x50(r3)
    sth r0, 0x52(r3)
    addi r3, r4, 0x105
    bl fn_8005C8B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018DE24(...) {
    nofralloc
    stwu r1, -0x320(r1)
    mflr r0
    stw r0, 0x324(r1)
    stfd f31, 0x310(r1)
    psq_st f31, 0x318(r1), 0, 0
    stfd f30, 0x300(r1)
    psq_st f30, 0x308(r1), 0, 0
    stfd f29, 0x2f0(r1)
    psq_st f29, 0x2f8(r1), 0, 0
    stmw r14, 0x2a8(r1)
    lis r4, lbl_80330708@ha
    lis r5, lbl_80279900@ha
    addi r14, r4, lbl_80330708@l
    mr r30, r3
    lbz r0, 0x9d(r14)
    addi r31, r5, lbl_80279900@l
    lbz r15, 0x51d(r14)
    extrwi r0, r0, 2, 28
    cmplwi r0, 0x2
    beq L8018E960
    lha r3, 0x46(r30)
    cmpwi r3, 0x0
    bgt L8018DEE4
    lha r0, 0x32(r30)
    cmpwi r0, 0x1
    beq L8018DEC0
    bge L8018DEEC
    cmpwi r0, 0x0
    bge L8018DE9C
    b L8018DEEC
L8018DE9C:
    lha r3, 0x44(r30)
    addi r0, r3, 0x1
    sth r0, 0x44(r30)
    lha r0, 0x44(r30)
    cmpwi r0, 0x8
    ble L8018DEEC
    li r0, 0x8
    sth r0, 0x44(r30)
    b L8018DEEC
L8018DEC0:
    lha r3, 0x44(r30)
    subi r0, r3, 0x1
    sth r0, 0x44(r30)
    lha r0, 0x44(r30)
    cmpwi r0, 0x0
    bge L8018DEEC
    li r0, 0x0
    sth r0, 0x44(r30)
    b L8018DEEC
L8018DEE4:
    subi r0, r3, 0x1
    sth r0, 0x46(r30)
L8018DEEC:
    lha r4, 0x44(r30)
    lis r0, 0x4330
    stw r0, 0x270(r1)
    li r3, 0x4
    xoris r0, r4, 0x8000
    lfd f3, lbl_8036ADE8(r0)
    stw r0, 0x274(r1)
    lfs f1, lbl_8036AD98(r0)
    lfd f0, 0x270(r1)
    lfs f2, lbl_8036ADB8(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036ADBC(r0)
    bl fn_800067BC
    stfs f1, 0x38(r30)
    lfs f0, lbl_8036AD9C(r0)
    stfs f0, 0x3c(r30)
    lhz r3, 0x30(r30)
    clrlwi. r0, r3, 31
    beq L8018DF80
    rlwinm r3, r3, 0, 16, 30
    lis r0, 0x4330
    sth r3, 0x30(r30)
    lfd f1, lbl_8036ADE8(r0)
    lha r3, 0x40(r30)
    stw r0, 0x270(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x274(r1)
    lfd f0, 0x270(r1)
    stw r0, 0x278(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r30)
    lha r0, 0x42(r30)
    xoris r0, r0, 0x8000
    stw r0, 0x27c(r1)
    lfd f0, 0x278(r1)
    fsubs f0, f0, f1
    stfs f0, 0x3c(r30)
L8018DF80:
    li r0, 0x1c
    addi r5, r1, 0x184
    addi r4, r31, 0x8
    mtctr r0
L8018DF90:
    lwz r3, 0x4(r4)
    lwzu r0, 0x8(r4)
    stw r3, 0x4(r5)
    stwu r0, 0x8(r5)
    bdnz L8018DF90
    lwz r3, 0x4(r4)
    mulli r0, r15, 0xc
    addi r16, r1, 0x188
    stw r3, 0x4(r5)
    add r16, r16, r0
    lhz r0, 0x0(r16)
    sth r0, 0x48(r30)
    lhz r0, 0x2(r16)
    sth r0, 0x4a(r30)
    lhz r0, 0x4(r16)
    sth r0, 0x4c(r30)
    lhz r0, 0x6(r16)
    sth r0, 0x4e(r30)
    lhz r0, 0x8(r16)
    sth r0, 0x50(r30)
    lhz r0, 0xa(r16)
    sth r0, 0x52(r30)
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lbz r0, 0x9d(r14)
    extrwi. r0, r0, 2, 28
    bne L8018E658
    lfs f30, 0x3c(r30)
    li r3, 0x2
    lfs f31, 0x38(r30)
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x34(r30)
    stw r0, 0x14(r1)
    bl fn_8006EDD8
    mr r14, r3
    lwz r3, 0x0(r3)
    lhz r16, 0x2(r3)
    lhz r15, 0x0(r3)
    bl fn_8000A258
    lfs f1, lbl_8036ADA0(r0)
    lfs f3, lbl_8036ADC0(r0)
    fmr f2, f1
    lfs f4, lbl_8036ADA4(r0)
    bl fn_80009D74
    lwz r0, 0x4(r14)
    cmplwi r0, 0x0
    beq L8018E074
    lwz r3, 0x34(r30)
    li r4, 0x0
    li r5, 0x0
    li r6, 0x11
    bl fn_80009EB0
    b L8018E084
L8018E074:
    lwz r3, 0x34(r30)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
L8018E084:
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036ADA0(r0)
    bl fn_80007870
    lfs f3, lbl_8036ADA0(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r16, 0x27c(r1)
    lfd f4, lbl_8036ADB0(r0)
    stw r0, 0x278(r1)
    lfd f0, 0x278(r1)
    stw r15, 0x274(r1)
    fsubs f1, f0, f4
    stw r0, 0x270(r1)
    lfd f0, 0x270(r1)
    fadds f1, f31, f1
    stw r16, 0x284(r1)
    fsubs f2, f0, f4
    stw r0, 0x280(r1)
    lfd f0, 0x280(r1)
    fadds f2, f30, f2
    stw r15, 0x28c(r1)
    fsubs f3, f0, f4
    stw r0, 0x288(r1)
    lfd f0, 0x288(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f3, lbl_8036ADC4(r0)
    li r3, 0x1
    lfs f2, 0x3c(r30)
    lfs f1, lbl_8036ADC8(r0)
    lfs f0, 0x38(r30)
    fadds f31, f3, f2
    fadds f30, f1, f0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, 0x34(r30)
    stw r0, 0x10(r1)
    bl fn_8006EDD8
    mr r14, r3
    lwz r3, 0x0(r3)
    lhz r16, 0x2(r3)
    lhz r15, 0x0(r3)
    bl fn_8000A258
    lfs f1, lbl_8036ADA0(r0)
    lfs f3, lbl_8036ADCC(r0)
    fmr f2, f1
    lfs f4, lbl_8036ADA4(r0)
    bl fn_80009D74
    lwz r0, 0x4(r14)
    cmplwi r0, 0x0
    beq L8018E19C
    lwz r3, 0x34(r30)
    li r4, 0x1
    li r5, 0x0
    li r6, 0x11
    bl fn_80009EB0
    b L8018E1AC
L8018E19C:
    lwz r3, 0x34(r30)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
L8018E1AC:
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036ADA0(r0)
    bl fn_80007870
    lfs f3, lbl_8036ADA0(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r16, 0x28c(r1)
    lfd f4, lbl_8036ADB0(r0)
    stw r0, 0x288(r1)
    lfd f0, 0x288(r1)
    stw r15, 0x284(r1)
    fsubs f1, f0, f4
    stw r0, 0x280(r1)
    lfd f0, 0x280(r1)
    fadds f1, f30, f1
    stw r16, 0x27c(r1)
    fsubs f2, f0, f4
    stw r0, 0x278(r1)
    lfd f0, 0x278(r1)
    fadds f2, f31, f2
    stw r15, 0x274(r1)
    fsubs f3, f0, f4
    stw r0, 0x270(r1)
    lfd f0, 0x270(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0x1a
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r15, 0x17c(r31)
    addi r3, r1, 0xc4
    lwz r0, 0x174(r31)
    addi r4, r1, 0x94
    stw r15, 0x2a4(r1)
    li r5, 0x30
    lwz r15, 0x180(r31)
    stw r0, 0xa0(r1)
    lwz r0, 0x2a4(r1)
    stw r15, 0x290(r1)
    lwz r15, 0x184(r31)
    stw r0, 0xa8(r1)
    lwz r0, 0x290(r1)
    stw r15, 0x294(r1)
    lwz r15, 0x188(r31)
    stw r0, 0xac(r1)
    lwz r0, 0x294(r1)
    stw r15, 0x298(r1)
    lwz r15, 0x18c(r31)
    stw r0, 0xb0(r1)
    lwz r0, 0x298(r1)
    stw r15, 0x29c(r1)
    lwz r15, 0x190(r31)
    stw r0, 0xb4(r1)
    lwz r0, 0x29c(r1)
    stw r15, 0x2a0(r1)
    lwz r16, 0xf0(r31)
    lwz r17, 0xf4(r31)
    lwz r18, 0xf8(r31)
    lwz r19, 0xfc(r31)
    lwz r20, 0x100(r31)
    lwz r21, 0x104(r31)
    lwz r22, 0x108(r31)
    lwz r23, 0x10c(r31)
    lwz r24, 0x110(r31)
    lwz r25, 0x114(r31)
    lwz r26, 0x118(r31)
    lwz r27, 0x11c(r31)
    lwz r28, 0x120(r31)
    lwz r29, 0x124(r31)
    lwz r12, 0x128(r31)
    lwz r11, 0x12c(r31)
    lwz r10, 0x130(r31)
    lwz r9, 0x134(r31)
    lwz r8, 0x168(r31)
    lwz r7, 0x16c(r31)
    lwz r6, 0x170(r31)
    lwz r14, 0x178(r31)
    lwz r15, 0x194(r31)
    stw r0, 0xb8(r1)
    lwz r0, 0x2a0(r1)
    stw r16, 0x40(r1)
    stw r17, 0x44(r1)
    stw r18, 0x48(r1)
    stw r19, 0x4c(r1)
    stw r20, 0x50(r1)
    stw r21, 0x54(r1)
    stw r22, 0xf4(r1)
    stw r23, 0xf8(r1)
    stw r24, 0xfc(r1)
    stw r25, 0x100(r1)
    stw r26, 0x104(r1)
    stw r27, 0x108(r1)
    stw r28, 0x10c(r1)
    stw r29, 0x110(r1)
    stw r12, 0x114(r1)
    stw r11, 0x118(r1)
    stw r10, 0x11c(r1)
    stw r9, 0x120(r1)
    stw r8, 0x94(r1)
    stw r7, 0x98(r1)
    stw r6, 0x9c(r1)
    stw r14, 0xa4(r1)
    stw r0, 0xbc(r1)
    stw r15, 0xc0(r1)
    bl memcpy
    mr r16, r30
    addi r14, r1, 0x40
    addi r15, r1, 0xf4
    addi r17, r1, 0xc4
    li r18, 0x0
L8018E388:
    lfs f3, 0x3c(r30)
    li r3, 0x1
    lfs f2, 0x4(r15)
    lfs f1, 0x38(r30)
    lfs f0, 0x0(r15)
    fadds f31, f3, f2
    lfs f29, 0x0(r14)
    fadds f30, f1, f0
    bl fn_8018D900
    addi r0, r18, 0x2
    lwz r3, 0x0(r3)
    clrlwi r4, r0, 16
    cmplwi r4, 0xffff
    stw r3, 0xc(r1)
    beq L8018E4C8
    lwz r3, 0x34(r30)
    bl fn_8006EDD8
    mr r19, r3
    lwz r3, 0x0(r3)
    lhz r21, 0x2(r3)
    lhz r20, 0x0(r3)
    bl fn_8000A258
    lfs f1, lbl_8036ADA0(r0)
    fmr f3, f29
    lfs f4, lbl_8036ADA4(r0)
    fmr f2, f1
    bl fn_80009D74
    lwz r0, 0x4(r19)
    cmplwi r0, 0x0
    beq L8018E41C
    addi r0, r18, 0x2
    lwz r3, 0x34(r30)
    clrlwi r4, r0, 16
    li r5, 0x0
    li r6, 0x11
    bl fn_80009EB0
    b L8018E430
L8018E41C:
    addi r0, r18, 0x2
    lwz r3, 0x34(r30)
    clrlwi r4, r0, 16
    li r5, 0x11
    bl fn_80009F90
L8018E430:
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036ADA0(r0)
    bl fn_80007870
    lfs f3, lbl_8036ADA0(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r21, 0x28c(r1)
    lfd f4, lbl_8036ADB0(r0)
    stw r0, 0x288(r1)
    lfd f0, 0x288(r1)
    stw r20, 0x284(r1)
    fsubs f1, f0, f4
    stw r0, 0x280(r1)
    lfd f0, 0x280(r1)
    fadds f1, f30, f1
    stw r21, 0x27c(r1)
    fsubs f2, f0, f4
    stw r0, 0x278(r1)
    lfd f0, 0x278(r1)
    fadds f2, f31, f2
    stw r20, 0x274(r1)
    fsubs f3, f0, f4
    stw r0, 0x270(r1)
    lfd f0, 0x270(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
L8018E4C8:
    lhz r22, 0x48(r16)
    lfs f3, 0x3c(r30)
    lfs f2, 0x4(r17)
    cmplwi r22, 0xffff
    lfs f1, 0x38(r30)
    lfs f0, 0x0(r17)
    fadds f30, f3, f2
    fadds f29, f1, f0
    beq L8018E638
    lwz r3, 0x34(r30)
    mr r4, r22
    bl fn_8006EDD8
    lwz r4, 0x0(r3)
    lis r0, 0x4330
    stw r0, 0x288(r1)
    li r3, 0x1
    lhz r0, 0x2(r4)
    lfd f1, lbl_8036ADB0(r0)
    stw r0, 0x28c(r1)
    lfs f2, lbl_8036ADA8(r0)
    lfd f0, 0x288(r1)
    fsubs f0, f0, f1
    fnmsubs f29, f2, f0, f29
    bl fn_8018D900
    lwz r0, 0x0(r3)
    cmplwi r22, 0xffff
    stw r0, 0x8(r1)
    beq L8018E638
    lwz r3, 0x34(r30)
    mr r4, r22
    bl fn_8006EDD8
    mr r19, r3
    lwz r3, 0x0(r3)
    lhz r21, 0x2(r3)
    lhz r20, 0x0(r3)
    bl fn_8000A258
    lfs f1, lbl_8036ADA0(r0)
    lfs f3, lbl_8036ADD0(r0)
    fmr f2, f1
    lfs f4, lbl_8036ADA4(r0)
    bl fn_80009D74
    lwz r0, 0x4(r19)
    cmplwi r0, 0x0
    beq L8018E590
    lwz r3, 0x34(r30)
    mr r4, r22
    li r5, 0x0
    li r6, 0x11
    bl fn_80009EB0
    b L8018E5A0
L8018E590:
    lwz r3, 0x34(r30)
    mr r4, r22
    li r5, 0x11
    bl fn_80009F90
L8018E5A0:
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036ADA0(r0)
    bl fn_80007870
    lfs f3, lbl_8036ADA0(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r21, 0x28c(r1)
    lfd f4, lbl_8036ADB0(r0)
    stw r0, 0x288(r1)
    lfd f0, 0x288(r1)
    stw r20, 0x284(r1)
    fsubs f1, f0, f4
    stw r0, 0x280(r1)
    lfd f0, 0x280(r1)
    fadds f1, f29, f1
    stw r21, 0x27c(r1)
    fsubs f2, f0, f4
    stw r0, 0x278(r1)
    lfd f0, 0x278(r1)
    fadds f2, f30, f2
    stw r20, 0x274(r1)
    fsubs f3, f0, f4
    stw r0, 0x270(r1)
    lfd f0, 0x270(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
L8018E638:
    addi r18, r18, 0x1
    addi r15, r15, 0x8
    cmpwi r18, 0x6
    addi r16, r16, 0x2
    addi r17, r17, 0x8
    addi r14, r14, 0x4
    blt L8018E388
    b L8018E960
L8018E658:
    lha r0, 0x46(r30)
    cmpwi r0, 0x0
    bgt L8018E6D4
    lha r0, 0x44(r30)
    cmpwi r0, 0x0
    bne L8018E690
    lis r3, lbl_80286860@ha
    addi r3, r3, lbl_80286860@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L8018E690
    lhz r0, 0x30(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L8018E6B4
L8018E690:
    lha r3, 0x54(r30)
    addi r0, r3, 0x19
    sth r0, 0x54(r30)
    lha r0, 0x54(r30)
    cmpwi r0, 0xff
    ble L8018E6D4
    li r0, 0xff
    sth r0, 0x54(r30)
    b L8018E6D4
L8018E6B4:
    lha r3, 0x54(r30)
    subi r0, r3, 0x19
    sth r0, 0x54(r30)
    lha r0, 0x54(r30)
    cmpwi r0, 0x0
    bge L8018E6D4
    li r0, 0x0
    sth r0, 0x54(r30)
L8018E6D4:
    lha r0, 0x54(r30)
    cmpwi r0, 0x0
    ble L8018E960
    bl fn_8000A258
    lfs f1, lbl_8036ADA0(r0)
    lfs f3, lbl_8036ADC0(r0)
    fmr f2, f1
    lfs f4, lbl_8036ADA4(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    lha r0, 0x54(r30)
    clrlwi r3, r0, 24
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_8036ADA0(r0)
    lfs f2, lbl_8036ADD4(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_8036ADA0(r0)
    lfs f1, lbl_8036ADD8(r0)
    fmr f4, f3
    lfs f2, lbl_8036ADDC(r0)
    bl fn_80007818
    lwz r9, lbl_8036AD94(r0)
    addi r3, r1, 0x24
    lwz r8, lbl_8036AD90(r0)
    addi r4, r1, 0x20
    lwz r7, lbl_8036C4FC(r0)
    addi r5, r1, 0x1c
    lwz r0, lbl_8036C4F8(r0)
    addi r6, r1, 0x18
    stw r9, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r7, 0x20(r1)
    stw r0, 0x24(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036ADA0(r0)
    lfs f2, lbl_8036ADDC(r0)
    lfs f3, lbl_8036ADD8(r0)
    lfs f4, lbl_8036ADE0(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036ADA0(r0)
    lfs f3, lbl_8036ADE4(r0)
    fmr f2, f1
    lfs f4, lbl_8036ADA4(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r27, 0x1c8(r31)
    li r17, 0x0
    lwz r26, 0x1cc(r31)
    mr r14, r30
    lwz r25, 0x1d0(r31)
    addi r15, r1, 0x28
    lwz r24, 0x1d4(r31)
    lwz r23, 0x1d8(r31)
    lwz r22, 0x1dc(r31)
    lwz r21, 0x1e0(r31)
    lwz r20, 0x1e4(r31)
    lwz r19, 0x1e8(r31)
    lwz r18, 0x1ec(r31)
    lwz r12, 0x1f0(r31)
    lwz r11, 0x1f4(r31)
    lwz r10, 0x1f8(r31)
    lwz r9, 0x1fc(r31)
    lwz r8, 0x200(r31)
    lwz r7, 0x204(r31)
    lwz r6, 0x208(r31)
    lwz r5, 0x20c(r31)
    lwz r4, 0x210(r31)
    lwz r3, 0x214(r31)
    lwz r0, 0x218(r31)
    stw r27, 0x28(r1)
    stw r26, 0x2c(r1)
    stw r25, 0x30(r1)
    stw r24, 0x34(r1)
    stw r23, 0x38(r1)
    stw r22, 0x3c(r1)
    stw r21, 0x58(r1)
    stw r20, 0x5c(r1)
    stw r19, 0x60(r1)
    stw r18, 0x64(r1)
    stw r12, 0x68(r1)
    stw r11, 0x6c(r1)
    stw r10, 0x70(r1)
    stw r9, 0x74(r1)
    stw r8, 0x78(r1)
    stw r7, 0x7c(r1)
    stw r6, 0x80(r1)
    stw r5, 0x84(r1)
    stw r4, 0x88(r1)
    stw r3, 0x8c(r1)
    stw r0, 0x90(r1)
    stb r17, 0x124(r1)
L8018E894:
    lhz r0, 0x48(r14)
    cmplwi r0, 0xffff
    beq L8018E8EC
    lwz r4, 0x0(r15)
    addi r3, r1, 0x124
    bl strcat
    cmpwi r17, 0x4
    bne L8018E8C8
    lis r4, lbl_80279B1C@ha
    addi r3, r1, 0x124
    addi r4, r4, lbl_80279B1C@l
    addi r4, r4, 0x119
    bl strcat
L8018E8C8:
    lhz r0, 0x0(r16)
    addi r3, r1, 0x58
    slwi r4, r0, 2
    subi r0, r4, 0x20
    lwzx r3, r3, r0
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r1, 0x124
    bl strcat
L8018E8EC:
    addi r17, r17, 0x1
    addi r15, r15, 0x4
    cmpwi r17, 0x6
    addi r16, r16, 0x2
    addi r14, r14, 0x2
    blt L8018E894
    lfs f1, lbl_8036ADA4(r0)
    addi r3, r1, 0x124
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lfs f1, lbl_8036ADA4(r0)
    srwi r0, r3, 31
    lfs f2, lbl_8036ADA0(r0)
    add r0, r0, r3
    addi r8, r1, 0x124
    srawi r0, r0, 1
    li r4, 0x197
    subfic r0, r0, 0x130
    li r5, 0x1
    extsh r3, r0
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
L8018E960:
    psq_l f31, 0x318(r1), 0, 0
    lfd f31, 0x310(r1)
    psq_l f30, 0x308(r1), 0, 0
    lfd f30, 0x300(r1)
    psq_l f29, 0x2f8(r1), 0, 0
    lfd f29, 0x2f0(r1)
    lmw r14, 0x2a8(r1)
    lwz r0, 0x324(r1)
    mtlr r0
    addi r1, r1, 0x320
    blr
}
asm void fn_8018E98C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018E9E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r31, 0x46(r30)
    li r3, -0x1
    lfs f1, lbl_8036ADF0(r0)
    bl fn_800102BC
    subfic r3, r3, 0x1c
    extsh r0, r31
    add r0, r0, r3
    srawi r0, r0, 1
    extsh r31, r0
    bl fn_8000A258
    lfs f1, lbl_8036ADF4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x1
    beq L8018EA98
    bge L8018EA74
    cmpwi r0, 0x0
    bge L8018EA7C
    b L8018EAB0
L8018EA74:
    cmpwi r0, 0x3
    bge L8018EAB0
L8018EA7C:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L8018EAB0
L8018EA98:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
L8018EAB0:
    bl fn_8000A258
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x1
    beq L8018EB10
    bge L8018EAE8
    cmpwi r0, 0x0
    bge L8018EAF0
    b L8018EB2C
L8018EAE8:
    cmpwi r0, 0x3
    bge L8018EB2C
L8018EAF0:
    mr r3, r30
    addi r0, r31, 0x1c
    lwz r12, 0x0(r30)
    extsh r4, r0
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L8018EB2C
L8018EB10:
    mr r3, r30
    addi r0, r31, 0x1c
    lwz r12, 0x0(r30)
    extsh r4, r0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
L8018EB2C:
    bl fn_8000A258
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r0, 0x3c(r30)
    cmpwi r0, 0x2
    beq L8018EB88
    bge L8018EBA8
    cmpwi r0, 0x0
    bge L8018EB64
    b L8018EBA8
L8018EB64:
    mr r3, r30
    addi r0, r31, 0x38
    lwz r12, 0x0(r30)
    extsh r4, r0
    li r5, 0x1
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L8018EBA8
L8018EB88:
    mr r3, r30
    addi r0, r31, 0x38
    lwz r12, 0x0(r30)
    extsh r4, r0
    li r5, 0x0
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
L8018EBA8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018EBC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r1, 0x8
    stw r28, 0x10(r1)
    mr r28, r4
    bl fn_8001C76C
    lwz r4, 0x40(r29)
    addi r3, r1, 0x8
    bl fn_8001D818
    lha r31, 0x44(r29)
    li r3, -0x1
    lfs f1, lbl_8036ADF0(r0)
    bl fn_800102BC
    subfic r0, r3, 0x1c
    addi r3, r1, 0x8
    srawi r0, r0, 1
    extsh r29, r0
    bl fn_8001D2C8
    extsh r30, r31
    extsh r0, r28
    lis r4, lbl_80279C40@ha
    mr r7, r3
    addi r6, r30, 0x18
    add r31, r0, r29
    addi r5, r4, lbl_80279C40@l
    extsh r3, r6
    extsh r4, r31
    addi r6, r5, 0x50
    li r5, 0x2
    crxor 6, 6, 6
    bl fn_8001019C
    mr r4, r30
    mr r5, r31
    addi r3, r1, 0x8
    bl fn_8008CFB4
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8018EC8C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f1, lbl_8036ADF0(r0)
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    lha r31, 0x44(r3)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x1c
    lis r3, lbl_80279C40@ha
    srawi r0, r0, 1
    addi r3, r3, lbl_80279C40@l
    extsh r30, r0
    addi r3, r3, 0x53
    bl fn_8000E0E4
    extsh r0, r28
    mr r6, r3
    add r30, r0, r30
    mr r3, r31
    li r5, 0xf
    extsh r4, r30
    crxor 6, 6, 6
    bl fn_8001019C
    clrlwi. r0, r29, 24
    beq L8018EE30
    lwz r0, 0x40(r27)
    cmplwi r0, 0x0
    beq L8018EE30
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    lwz r5, 0x40(r27)
    li r7, 0x0
    cmplwi r5, 0x0
    bne L8018ED3C
    b L8018EE10
L8018ED3C:
    lis r3, lbl_803200AC@ha
    li r0, 0x28
    addi r4, r3, lbl_803200AC@l
    mr r3, r7
    mtctr r0
L8018ED50:
    lwz r6, 0x0(r4)
    cmplwi r6, 0x0
    beq L8018ED74
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018ED74
    cmplw r5, r6
    bne L8018ED74
    addi r7, r7, 0x1
L8018ED74:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L8018ED98
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018ED98
    cmplw r5, r6
    bne L8018ED98
    addi r7, r7, 0x1
L8018ED98:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L8018EDBC
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018EDBC
    cmplw r5, r6
    bne L8018EDBC
    addi r7, r7, 0x1
L8018EDBC:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L8018EDE0
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018EDE0
    cmplw r5, r6
    bne L8018EDE0
    addi r7, r7, 0x1
L8018EDE0:
    lwzu r6, 0x8(r4)
    cmplwi r6, 0x0
    beq L8018EE04
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018EE04
    cmplw r5, r6
    bne L8018EE04
    addi r7, r7, 0x1
L8018EE04:
    addi r4, r4, 0x8
    addi r3, r3, 0x4
    bdnz L8018ED50
L8018EE10:
    extsh r3, r31
    mr r4, r30
    li r5, 0x0
    li r6, 0x0
    addi r3, r3, 0xa4
    bl fn_80006B18
    bl fn_80007884
    b L8018EE70
L8018EE30:
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    extsh r3, r31
    mr r4, r30
    addi r3, r3, 0xa4
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80006B18
    bl fn_80007884
L8018EE70:
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0x66
    bl fn_8000E0E4
    addi r0, r31, 0xb0
    mr r6, r3
    extsh r4, r30
    li r5, 0xf
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8018EEB0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f1, lbl_8036ADF0(r0)
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r4
    lha r5, 0x12(r3)
    lha r0, 0x16(r3)
    lha r29, 0x44(r3)
    li r3, -0x1
    subf r0, r5, r0
    extsh r31, r0
    bl fn_800102BC
    extsh r30, r3
    lis r3, lbl_80279C40@ha
    subfic r0, r30, 0x1c
    srawi r0, r0, 1
    addi r3, r3, lbl_80279C40@l
    extsh r28, r0
    addi r3, r3, 0x78
    bl fn_8000E0E4
    extsh r27, r27
    mr r6, r3
    add r28, r27, r28
    mr r3, r29
    li r5, 0xf
    extsh r4, r28
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3E54
    extsh r29, r29
    lis r5, lbl_80279C40@ha
    addi r6, r5, lbl_80279C40@l
    extsh r4, r28
    addi r0, r29, 0x58
    mr r7, r3
    li r5, 0x1
    addi r6, r6, 0x8f
    extsh r3, r0
    li r8, 0xc8
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0x66
    bl fn_8000E0E4
    addi r0, r29, 0xb0
    mr r6, r3
    extsh r4, r28
    li r5, 0xf
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    add r4, r27, r30
    li r5, 0x70
    li r3, 0x5f
    li r9, 0x1f
    li r0, 0x7f
    extsh r4, r4
    stb r5, 0x8(r1)
    mr r5, r31
    mr r6, r4
    addi r8, r1, 0x8
    stb r3, 0x9(r1)
    li r3, 0x0
    li r7, 0x10
    stb r9, 0xa(r1)
    stb r0, 0xb(r1)
    bl fn_80161AA8
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8018EFE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80279C40@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r5, lbl_80279C40@l
    stw r29, 0x14(r1)
    mr r29, r4
    addi r3, r3, 0xa0
    bl fn_8000E0E4
    lfs f1, lbl_8036ADF0(r0)
    mr r31, r3
    li r4, -0x1
    bl fn_80010B78
    lha r4, 0x12(r30)
    extsh r5, r3
    lha r0, 0x16(r30)
    li r3, -0x1
    lfs f1, lbl_8036ADF0(r0)
    subf r0, r4, r0
    extsh r0, r0
    subf r0, r5, r0
    srawi r0, r0, 1
    extsh r30, r0
    bl fn_800102BC
    subfic r0, r3, 0x1c
    mr r3, r30
    srawi r0, r0, 1
    mr r6, r31
    extsh r0, r0
    li r5, 0x2
    add r0, r29, r0
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8018F090(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80152A18
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018F0CC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r27
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036ADF0(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r3, r3, 0x20
    lha r4, 0x12(r28)
    srawi r3, r3, 1
    lha r0, 0x16(r28)
    lha r5, 0x40(r28)
    extsh r30, r3
    subf r3, r4, r0
    lha r0, 0x42(r28)
    extsh r3, r3
    mr r31, r5
    subf r3, r5, r3
    add r30, r30, r0
    extsh r29, r3
    bl fn_80104E58
    addi r0, r3, 0x8
    subf r0, r0, r29
    extsh r29, r0
    bl fn_8000A258
    lfs f1, lbl_8036ADF4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x3c(r28)
    bl fn_80105710
    mr. r27, r3
    beq L8018F210
    addi r3, r1, 0x10
    bl fn_8001C76C
    mr r4, r27
    addi r3, r1, 0x10
    bl fn_8001D818
    mr r3, r27
    bl fn_8001ED58
    addi r3, r1, 0x10
    bl fn_8001D2C8
    extsh r27, r31
    mr r4, r30
    addi r0, r27, 0x18
    mr r6, r3
    li r5, 0x2
    extsh r3, r0
    crxor 6, 6, 6
    bl fn_8001019C
    mr r4, r27
    addi r3, r1, 0x10
    extsh r5, r30
    bl fn_8008CFB4
    bl fn_8000A258
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    addi r3, r1, 0x10
    li r4, -0x1
    bl fn_8001C5F8
    b L8018F230
L8018F210:
    lis r4, lbl_80279C40@ha
    mr r3, r31
    addi r5, r4, lbl_80279C40@l
    addi r6, r5, 0xa9
    mr r4, r30
    li r5, 0x0
    crxor 6, 6, 6
    bl fn_8001019C
L8018F230:
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0x53
    bl fn_8000E0E4
    extsh r27, r30
    mr r6, r3
    addi r0, r27, 0x20
    mr r3, r31
    li r5, 0xf
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0x66
    bl fn_8000E0E4
    addi r4, r29, 0x8
    addi r0, r27, 0x20
    mr r6, r3
    li r5, 0xf
    extsh r3, r4
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    mr r3, r28
    bl fn_8018F374
    extsh. r28, r3
    blt L8018F2E4
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    addi r0, r27, 0x20
    mr r3, r29
    extsh r4, r0
    mr r7, r28
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L8018F324
L8018F2E4:
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    addi r0, r27, 0x20
    mr r3, r29
    extsh r4, r0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80006B18
    bl fn_80007884
L8018F324:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8018F338(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80154004
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018F374(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lwz r3, 0x3c(r3)
    li r30, 0x0
    cmplwi r3, 0x0
    bne L8018F3A0
    li r3, -0x1
    b L8018F6D4
L8018F3A0:
    bl fn_80105710
    cmplwi r3, 0x0
    bne L8018F3B4
    li r3, -0x1
    b L8018F6D4
L8018F3B4:
    lwz r3, 0x3c(r26)
    bl fn_80105710
    lis r4, lbl_802CA264@ha
    mr r31, r3
    lwz r29, lbl_802CA264@l(r4)
    b L8018F4D4
L8018F3CC:
    lwz r0, 0x38(r31)
    li r27, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r27
    lwz r26, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r27
    xor r0, r0, r27
    or. r0, r3, r0
    beq L8018F43C
    mr r28, r27
L8018F3FC:
    mr r3, r29
    mr r4, r28
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L8018F4CC
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F42C
    cmplw r31, r4
    bne L8018F42C
    addi r27, r27, 0x1
L8018F42C:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L8018F3FC
    b L8018F4CC
L8018F43C:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L8018F4CC
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L8018F460
    cmplw r31, r3
    bne L8018F460
    li r27, 0x1
L8018F460:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L8018F4CC
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L8018F484
    cmplw r31, r3
    bne L8018F484
    addi r27, r27, 0x1
L8018F484:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L8018F4CC
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L8018F4A8
    cmplw r31, r3
    bne L8018F4A8
    addi r27, r27, 0x1
L8018F4A8:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L8018F4CC
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L8018F4CC
    cmplw r31, r3
    bne L8018F4CC
    addi r27, r27, 0x1
L8018F4CC:
    add r30, r30, r27
    mr r29, r26
L8018F4D4:
    cmplwi r29, 0x0
    bne L8018F3CC
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b L8018F5F4
L8018F4EC:
    lwz r0, 0x38(r31)
    li r28, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r28
    lwz r26, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r28
    xor r0, r0, r28
    or. r0, r3, r0
    beq L8018F55C
    mr r27, r28
L8018F51C:
    mr r3, r29
    mr r4, r27
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L8018F5EC
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F54C
    cmplw r31, r4
    bne L8018F54C
    addi r28, r28, 0x1
L8018F54C:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L8018F51C
    b L8018F5EC
L8018F55C:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L8018F5EC
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L8018F580
    cmplw r31, r3
    bne L8018F580
    li r28, 0x1
L8018F580:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L8018F5EC
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L8018F5A4
    cmplw r31, r3
    bne L8018F5A4
    addi r28, r28, 0x1
L8018F5A4:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L8018F5EC
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L8018F5C8
    cmplw r31, r3
    bne L8018F5C8
    addi r28, r28, 0x1
L8018F5C8:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L8018F5EC
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L8018F5EC
    cmplw r31, r3
    bne L8018F5EC
    addi r28, r28, 0x1
L8018F5EC:
    add r30, r30, r28
    mr r29, r26
L8018F5F4:
    cmplwi r29, 0x0
    bne L8018F4EC
    lis r3, lbl_803200AC@ha
    li r0, 0x28
    addi r3, r3, lbl_803200AC@l
    li r5, 0x0
    mtctr r0
L8018F610:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L8018F634
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F634
    cmplw r31, r4
    bne L8018F634
    addi r30, r30, 0x1
L8018F634:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L8018F658
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F658
    cmplw r31, r4
    bne L8018F658
    addi r30, r30, 0x1
L8018F658:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L8018F67C
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F67C
    cmplw r31, r4
    bne L8018F67C
    addi r30, r30, 0x1
L8018F67C:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L8018F6A0
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F6A0
    cmplw r31, r4
    bne L8018F6A0
    addi r30, r30, 0x1
L8018F6A0:
    lwzu r4, 0x8(r3)
    cmplwi r4, 0x0
    beq L8018F6C4
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018F6C4
    cmplw r31, r4
    bne L8018F6C4
    addi r30, r30, 0x1
L8018F6C4:
    addi r3, r3, 0x8
    addi r5, r5, 0x4
    bdnz L8018F610
    mr r3, r30
L8018F6D4:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_8018F6E8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r27, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r27
    mr r4, r26
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036ADF0(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r3, r3, 0x20
    lha r4, 0x12(r27)
    srawi r3, r3, 1
    lha r0, 0x16(r27)
    lha r5, 0x40(r27)
    extsh r28, r3
    subf r3, r4, r0
    lha r0, 0x42(r27)
    extsh r3, r3
    mr r29, r5
    subf r3, r5, r3
    add r28, r28, r0
    extsh r31, r3
    bl fn_80104E58
    addi r0, r3, 0x8
    subf r0, r0, r31
    extsh r31, r0
    bl fn_8000A258
    lfs f1, lbl_8036ADF4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0xbe
    bl fn_8000E0E4
    mr r6, r3
    mr r3, r29
    mr r4, r28
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0xd1
    bl fn_8000E0E4
    addi r30, r31, 0x8
    mr r6, r3
    mr r4, r28
    li r5, 0xf
    extsh r3, r30
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r4, 0x3c(r27)
    cmpwi r4, 0x0
    blt L8018F858
    lis r3, lbl_80330708@ha
    li r26, 0x0
    addi r3, r3, lbl_80330708@l
    lwz r0, 0x18(r3)
    cmpw r4, r0
    bgt L8018F818
    li r26, 0x2
L8018F818:
    li r3, 0x6
    bl fn_80007898
    clrlwi r3, r26, 24
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    lwz r7, 0x3c(r27)
    mr r3, r31
    extsh r4, r28
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L8018F894
L8018F858:
    lis r3, lbl_80279C40@ha
    lfs f1, lbl_8036ADF0(r0)
    addi r3, r3, lbl_80279C40@l
    li r4, -0x1
    addi r26, r3, 0xe4
    mr r3, r26
    bl fn_80010B78
    extsh r0, r3
    mr r4, r28
    subf r0, r0, r31
    mr r6, r26
    extsh r3, r0
    li r5, 0x0
    crxor 6, 6, 6
    bl fn_8001019C
L8018F894:
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0xed
    bl fn_8000E0E4
    extsh r26, r28
    mr r6, r3
    addi r0, r26, 0x20
    mr r3, r29
    li r5, 0xf
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0xd1
    bl fn_8000E0E4
    addi r0, r26, 0x20
    mr r6, r3
    extsh r3, r30
    li r5, 0xf
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lis r3, lbl_80330708@ha
    addi r0, r26, 0x20
    addi r5, r3, lbl_80330708@l
    li r6, 0x0
    lwz r7, 0x18(r5)
    mr r3, r31
    extsh r4, r0
    li r5, 0x0
    bl fn_80006B18
    bl fn_80007884
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8018F94C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80154004
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018F988(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018F9E4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036ADF0(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r3, r3, 0x20
    lha r4, 0x12(r27)
    srawi r3, r3, 1
    lha r0, 0x16(r27)
    lha r5, 0x40(r27)
    extsh r31, r3
    subf r3, r4, r0
    lha r0, 0x42(r27)
    extsh r3, r3
    mr r29, r5
    subf r3, r5, r3
    add r31, r31, r0
    extsh r28, r3
    bl fn_80104E58
    addi r0, r3, 0x8
    subf r0, r0, r28
    extsh r28, r0
    bl fn_8000A258
    lfs f1, lbl_8036ADF4(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r27)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0xed
    bl fn_8000E0E4
    mr r6, r3
    mr r3, r29
    mr r4, r31
    li r5, 0xf
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0xd1
    bl fn_8000E0E4
    addi r30, r28, 0x8
    mr r6, r3
    mr r4, r31
    li r5, 0xf
    extsh r3, r30
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    lis r3, lbl_80330708@ha
    extsh r31, r31
    addi r4, r3, lbl_80330708@l
    mr r3, r28
    lwz r7, 0x18(r4)
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0x53
    bl fn_8000E0E4
    addi r0, r31, 0x20
    mr r6, r3
    mr r3, r29
    li r5, 0xf
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lis r3, lbl_80279C40@ha
    addi r3, r3, lbl_80279C40@l
    addi r3, r3, 0x66
    bl fn_8000E0E4
    addi r0, r31, 0x20
    mr r6, r3
    extsh r3, r30
    li r5, 0xf
    extsh r4, r0
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x3c(r27)
    cmplwi r0, 0x0
    beq L8018FBC8
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    mr r3, r27
    bl fn_8018FC58
    addi r0, r31, 0x20
    mr r7, r3
    extsh r4, r0
    mr r3, r28
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    b L8018FC08
L8018FBC8:
    li r3, 0x6
    bl fn_80007898
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    addi r0, r31, 0x20
    mr r3, r28
    extsh r4, r0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    bl fn_80006B18
    bl fn_80007884
L8018FC08:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8018FC1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_80154004
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8018FC58(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    lwz r29, 0x3c(r3)
    li r30, 0x0
    cmplwi r29, 0x0
    bne L8018FC84
    li r3, 0x0
    b L8018FFA0
L8018FC84:
    lis r3, lbl_802CA264@ha
    lwz r31, lbl_802CA264@l(r3)
    b L8018FD98
L8018FC90:
    lwz r0, 0x38(r29)
    li r26, 0x0
    lwz r4, 0x3c(r29)
    li r3, 0x5
    and r0, r0, r26
    lwz r25, 0x184(r31)
    and r3, r4, r3
    xor r3, r3, r26
    xor r0, r0, r26
    or. r0, r3, r0
    beq L8018FD00
    mr r27, r26
L8018FCC0:
    mr r3, r31
    mr r4, r27
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L8018FD90
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018FCF0
    cmplw r29, r4
    bne L8018FCF0
    addi r26, r26, 0x1
L8018FCF0:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L8018FCC0
    b L8018FD90
L8018FD00:
    lwz r3, 0x1ec(r31)
    cmplwi r3, 0x0
    beq L8018FD90
    lbz r0, 0x1f1(r31)
    clrlwi. r0, r0, 26
    bne L8018FD24
    cmplw r29, r3
    bne L8018FD24
    li r26, 0x1
L8018FD24:
    lwz r3, 0x1f4(r31)
    cmplwi r3, 0x0
    beq L8018FD90
    lbz r0, 0x1f9(r31)
    clrlwi. r0, r0, 26
    bne L8018FD48
    cmplw r29, r3
    bne L8018FD48
    addi r26, r26, 0x1
L8018FD48:
    lwz r3, 0x1fc(r31)
    cmplwi r3, 0x0
    beq L8018FD90
    lbz r0, 0x201(r31)
    clrlwi. r0, r0, 26
    bne L8018FD6C
    cmplw r29, r3
    bne L8018FD6C
    addi r26, r26, 0x1
L8018FD6C:
    lwz r3, 0x204(r31)
    cmplwi r3, 0x0
    beq L8018FD90
    lbz r0, 0x209(r31)
    clrlwi. r0, r0, 26
    bne L8018FD90
    cmplw r29, r3
    bne L8018FD90
    addi r26, r26, 0x1
L8018FD90:
    add r30, r30, r26
    mr r31, r25
L8018FD98:
    cmplwi r31, 0x0
    bne L8018FC90
    lis r3, lbl_802CA264@ha
    lwz r31, 0x3c(r28)
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b L8018FEBC
L8018FDB4:
    lwz r0, 0x38(r31)
    li r27, 0x0
    lwz r4, 0x3c(r31)
    li r3, 0x5
    and r0, r0, r27
    lwz r25, 0x184(r29)
    and r3, r4, r3
    xor r3, r3, r27
    xor r0, r0, r27
    or. r0, r3, r0
    beq L8018FE24
    mr r26, r27
L8018FDE4:
    mr r3, r29
    mr r4, r26
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L8018FEB4
    lbz r0, 0x5(r3)
    clrlwi. r0, r0, 26
    bne L8018FE14
    cmplw r31, r4
    bne L8018FE14
    addi r27, r27, 0x1
L8018FE14:
    addi r26, r26, 0x1
    cmpwi r26, 0x4
    blt L8018FDE4
    b L8018FEB4
L8018FE24:
    lwz r3, 0x1ec(r29)
    cmplwi r3, 0x0
    beq L8018FEB4
    lbz r0, 0x1f1(r29)
    clrlwi. r0, r0, 26
    bne L8018FE48
    cmplw r31, r3
    bne L8018FE48
    li r27, 0x1
L8018FE48:
    lwz r3, 0x1f4(r29)
    cmplwi r3, 0x0
    beq L8018FEB4
    lbz r0, 0x1f9(r29)
    clrlwi. r0, r0, 26
    bne L8018FE6C
    cmplw r31, r3
    bne L8018FE6C
    addi r27, r27, 0x1
L8018FE6C:
    lwz r3, 0x1fc(r29)
    cmplwi r3, 0x0
    beq L8018FEB4
    lbz r0, 0x201(r29)
    clrlwi. r0, r0, 26
    bne L8018FE90
    cmplw r31, r3
    bne L8018FE90
    addi r27, r27, 0x1
L8018FE90:
    lwz r3, 0x204(r29)
    cmplwi r3, 0x0
    beq L8018FEB4
    lbz r0, 0x209(r29)
    clrlwi. r0, r0, 26
    bne L8018FEB4
    cmplw r31, r3
    bne L8018FEB4
    addi r27, r27, 0x1
L8018FEB4:
    add r30, r30, r27
    mr r29, r25
L8018FEBC:
    cmplwi r29, 0x0
    bne L8018FDB4
    lis r3, lbl_803200AC@ha
    li r0, 0x28
    addi r4, r3, lbl_803200AC@l
    lwz r3, 0x3c(r28)
    li r6, 0x0
    mtctr r0
L8018FEDC:
    lwz r5, 0x0(r4)
    cmplwi r5, 0x0
    beq L8018FF00
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018FF00
    cmplw r3, r5
    bne L8018FF00
    addi r30, r30, 0x1
L8018FF00:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L8018FF24
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018FF24
    cmplw r3, r5
    bne L8018FF24
    addi r30, r30, 0x1
L8018FF24:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L8018FF48
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018FF48
    cmplw r3, r5
    bne L8018FF48
    addi r30, r30, 0x1
L8018FF48:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L8018FF6C
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018FF6C
    cmplw r3, r5
    bne L8018FF6C
    addi r30, r30, 0x1
L8018FF6C:
    lwzu r5, 0x8(r4)
    cmplwi r5, 0x0
    beq L8018FF90
    lbz r0, 0x5(r4)
    clrlwi. r0, r0, 26
    bne L8018FF90
    cmplw r3, r5
    bne L8018FF90
    addi r30, r30, 0x1
L8018FF90:
    addi r4, r4, 0x8
    addi r6, r6, 0x4
    bdnz L8018FEDC
    mr r3, r30
L8018FFA0:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
asm void fn_8018FFB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L80190008
    lis r3, lbl_80296150@ha
    addi r0, r3, lbl_80296150@l
    stw r0, 0x0(r31)
    beq L8018FFF8
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L8018FFF8
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
L8018FFF8:
    extsh. r0, r4
    ble L80190008
    mr r3, r31
    bl fn_800C428C
L80190008:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_80190020(...) {
    nofralloc
    li r0, 0x8
    li r5, 0x0
    sth r0, 0x44(r3)
    li r4, 0x1c
    li r0, 0x14
    sth r5, 0x46(r3)
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x14
    sth r0, 0x14(r3)
    subi r4, r4, 0x1c
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}
asm void fn_80190074(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L801900C8
    lis r3, lbl_80296194@ha
    addi r0, r3, lbl_80296194@l
    stw r0, 0x0(r31)
    beq L801900B8
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L801900B8
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
L801900B8:
    extsh. r0, r4
    ble L801900C8
    mr r3, r31
    bl fn_800C428C
L801900C8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_801900E0(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}
asm void fn_80190130(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L80190184
    lis r3, lbl_802961C4@ha
    addi r0, r3, lbl_802961C4@l
    stw r0, 0x0(r31)
    beq L80190174
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L80190174
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
L80190174:
    extsh. r0, r4
    ble L80190184
    mr r3, r31
    bl fn_800C428C
L80190184:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_8019019C(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}
asm void fn_801901EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L80190240
    lis r3, lbl_802961F4@ha
    addi r0, r3, lbl_802961F4@l
    stw r0, 0x0(r31)
    beq L80190230
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L80190230
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
L80190230:
    extsh. r0, r4
    ble L80190240
    mr r3, r31
    bl fn_800C428C
L80190240:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_80190258(...) {
    nofralloc
    li r0, 0x18
    li r4, 0x0
    sth r0, 0x40(r3)
    li r0, 0x2
    sth r4, 0x42(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r0, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x2
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}
asm void fn_801902A8(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lfd f2, lbl_8036AE08(r0)
    stw r0, 0x94(r1)
    lis r0, 0x4330
    lfs f1, lbl_8036ADF8(r0)
    stmw r27, 0x7c(r1)
    mr r31, r3
    lfs f3, lbl_8036ADFC(r0)
    stw r0, 0x50(r1)
    lfs f4, lbl_8036AE00(r0)
    lha r7, 0x12(r3)
    addi r3, r1, 0x20
    lha r5, 0x16(r31)
    lha r8, 0x14(r31)
    lha r4, 0x18(r31)
    subf r5, r7, r5
    extsh r30, r5
    lha r6, 0xa(r31)
    subf r4, r8, r4
    lha r5, 0xc(r31)
    extsh r29, r4
    add r6, r6, r7
    divw r4, r30, r29
    add r5, r5, r8
    extsh r28, r6
    extsh r27, r5
    xoris r0, r4, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f2
    bl fn_80202A6C
    addi r3, r1, 0x20
    li r4, 0x0
    bl GXSetProjection
    addi r3, r1, 0x8
    bl GXGetViewportv
    lis r5, 0x4330
    xoris r6, r28, 0x8000
    xoris r4, r27, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_8036AE08(r0)
    stw r5, 0x58(r1)
    lfs f5, 0x18(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x64(r1)
    fsubs f1, f0, f4
    lfs f6, 0x1c(r1)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x6c(r1)
    fsubs f2, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl GXSetViewport
    lwz r3, 0x40(r31)
    bl fn_80069F04
    lfs f1, 0x8(r1)
    lfs f2, 0xc(r1)
    lfs f3, 0x10(r1)
    lfs f4, 0x14(r1)
    lfs f5, 0x18(r1)
    lfs f6, 0x1c(r1)
    bl GXSetViewport
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}
asm void fn_801903D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x44(r3)
    cmplwi r0, 0x0
    beq L80190410
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
L80190410:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_80190440(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L8019057C
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x4a
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x4a(r31)
    subf r6, r7, r6
    sth r0, 0x4c(r31)
    sth r6, 0x4e(r31)
    sth r8, 0x50(r31)
    bl fn_8013F748
    addi r4, r31, 0x4e
    mr r3, r31
    mr r5, r4
    bl fn_8013F748
    lfs f1, lbl_8036ADFC(r0)
    addi r3, r1, 0x8
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    lfs f1, lbl_8036AE10(r0)
    addi r3, r1, 0x8
    lwz r4, 0x40(r31)
    fmr f2, f1
    lfs f3, lbl_8036AE14(r0)
    addi r4, r4, 0x10
    bl fn_80202574
    lwz r3, 0x40(r31)
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F7E0
    mr r3, r31
    bl fn_80138908
    mr r4, r3
    lwz r3, 0x40(r31)
    bl fn_8005F7B0
    lwz r3, 0x40(r31)
    bl fn_800609DC
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x410
    clrlwi r4, r0, 16
    bl fn_8000A174
    mr r3, r31
    bl fn_80138908
    bl fn_80009B8C
    lis r3, fn_8013F920@ha
    addi r4, r31, 0x4a
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801902A8@ha
    mr r4, r31
    addi r3, r3, fn_801902A8@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
L8019057C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
asm void fn_80190590(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80159898
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
asm void fn_801905FC(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    mr. r31, r4
    stw r30, 0x98(r1)
    mr r30, r3
    stw r29, 0x94(r1)
    bne L80190658
    stw r31, 0x3c(r30)
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq L8019063C
    bl fn_800616A0
    li r0, 0x0
    stw r0, 0x40(r30)
L8019063C:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L801907FC
    bl fn_8005C7E8
    li r0, 0x0
    stw r0, 0x54(r30)
    b L801907FC
L80190658:
    lwz r3, 0x3c(r30)
    cmplwi r3, 0x0
    beq L80190688
    lwz r3, 0x0(r3)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L80190688
    stw r31, 0x3c(r30)
    lwz r3, 0x40(r30)
    lwz r4, 0x3c(r30)
    bl fn_8008CDE0
    b L801907FC
L80190688:
    stw r31, 0x3c(r30)
    bl fn_80061870
    lis r4, lbl_80279D50@ha
    stw r3, 0x40(r30)
    addi r5, r4, lbl_80279D50@l
    addi r3, r1, 0x48
    addi r4, r5, 0x8
    addi r5, r5, 0x11
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x3c
    addi r4, r1, 0x48
    addi r5, r1, 0x8
    bl fn_800C9ABC
    lwz r3, 0x3c(r30)
    lwz r3, 0x0(r3)
    lwz r3, 0x0(r3)
    addi r29, r3, 0x4
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r1, 0x3c
    bl fn_800C992C
    lis r4, lbl_80279D50@ha
    addi r3, r1, 0x30
    addi r5, r4, lbl_80279D50@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x16
    bl fn_800CB90C
    addi r3, r1, 0x30
    bl fn_800C93EC
    bl fn_8005C84C
    stw r3, 0x54(r30)
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80279D50@ha
    addi r3, r1, 0x24
    addi r5, r4, lbl_80279D50@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x1d
    bl fn_800CB90C
    addi r3, r1, 0x24
    bl fn_800C93EC
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005F4F4
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80279D50@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_80279D50@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x22
    bl fn_800CB90C
    addi r3, r1, 0x18
    bl fn_800C93EC
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005F554
    addi r3, r1, 0x18
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_80279D50@ha
    addi r3, r1, 0xc
    addi r5, r4, lbl_80279D50@l
    addi r4, r1, 0x3c
    addi r5, r5, 0x28
    bl fn_800CB90C
    addi r3, r1, 0xc
    bl fn_800C93EC
    mr r4, r3
    lwz r3, 0x40(r30)
    bl fn_8005F494
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x40(r30)
    lwz r0, 0x0(r3)
    oris r0, r0, 0x4000
    ori r0, r0, 0x400
    stw r0, 0x0(r3)
    lwz r3, 0x40(r30)
    bl fn_8006140C
    lwz r3, 0x40(r30)
    lwz r4, 0x3c(r30)
    bl fn_8008CDE0
    stw r31, 0x3c(r30)
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
L801907FC:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
asm void fn_80190818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L80190898
    lis r3, lbl_80296228@ha
    addi r0, r3, lbl_80296228@l
    stw r0, 0x0(r30)
    lwz r3, 0x40(r30)
    cmplwi r3, 0x0
    beq L80190854
    bl fn_800616A0
L80190854:
    lwz r3, 0x54(r30)
    cmplwi r3, 0x0
    beq L80190864
    bl fn_8005C7E8
L80190864:
    cmplwi r30, 0x0
    beq L80190888
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq L80190888
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
L80190888:
    extsh. r0, r31
    ble L80190898
    mr r3, r30
    bl fn_800C428C
L80190898:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
