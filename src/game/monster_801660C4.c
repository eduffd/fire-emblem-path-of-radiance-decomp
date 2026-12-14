/* game/monster_801660C4.s whole-unit conversion (wave-7 lane d50-w7b).
   .text 0x801660C4-0x80168D3C, 18 fns / 11384B. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; monster_8017AAA0.c /
   monster_80154C04.c row-2185/2195 precedents) transcribed verbatim from the
   DOL slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies, so no scheduling or
   register-allocation product can drift.

   Small-data spellings (rows 2185/2189/2195): every small-data label is
   declared a SCALAR extern (extern float/double/int lbl_XXXX;) so the (r0)
   operand form emits R_PPC_EMB_SDA21 -- an ARRAY extern emits R_PPC_ADDR16
   instead and relinks wrong. The 45 sdata2 constants are defined in the tree
   bands game/data_8036A8C8.c / data_8036A8E0.c / data_8036A8E8.c /
   data_8036A8F0.c / data_8036A930.c / data_8036A938.c / data_8036A998.c /
   data_80368DB8.c (lbl_80368DC4); the dance-magic words lbl_8036A8E0/A8E8 sit
   in placeholder homes granted to this unit (rows 1100/1455 carve campaign)
   and read named-external with addend 0, so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant. The two sbss words
   lbl_80367240/lbl_803680E8 (lwz/stw sites) need no definitions (row 2176).
   The nine lis/addi @ha/@l labels (rodata strings, .data objects, two .bss
   words) keep verbatim lis@ha/addi@l spellings behind ARRAY externs. The
   fn-address pair lis/addi fn_80168DE0@ha/@l reads the function extern.
   All seven indirect sites are mtctr/bctrl computed function-pointer (vtable)
   calls with no jumptable payload and transcribe as written (wave-3d
   row-2188 proof). */


extern void GXPeekZ(...);
extern void fn_800067BC(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_80010B78(...);
extern void fn_80013D4C(...);
extern void fn_80013E24(...);
extern void fn_80019F04(...);
extern void fn_8001CB64(...);
extern void fn_8001CDE4(...);
extern void fn_8001D37C(...);
extern void fn_8001D3FC(...);
extern void fn_8001D47C(...);
extern void fn_8001D500(...);
extern void fn_8001DDB4(...);
extern void fn_8001DDBC(...);
extern void fn_8001E5D0(...);
extern void fn_8001ED1C(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8005C4C4(...);
extern void fn_8005C8B4(...);
extern void fn_80067440(...);
extern void fn_8006EDD8(...);
extern void fn_8008BF68(...);
extern void fn_800C428C(...);
extern void fn_800C8D58(...);
extern void fn_800C8DCC(...);
extern void fn_800C8EFC(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DB9E8(...);
extern void fn_800DBA50(...);
extern void fn_800DBBC8(...);
extern void fn_800DBBE4(...);
extern void fn_800DF724(...);
extern void fn_800E4E7C(...);
extern void fn_800E4F0C(...);
extern void fn_800E7C94(...);
extern void fn_800E7D10(...);
extern void fn_800E7DA4(...);
extern void fn_800E7DF8(...);
extern void fn_800E7EA0(...);
extern void fn_801475FC(...);
extern void fn_80166DD0(...);
extern void fn_80167190(...);
extern void fn_80168DE0(...);
extern void fn_8018D900(...);
extern void fn_80203184(...);
extern void fn_802031A8(...);
extern void fn_802031CC(...);
extern void fn_802031E8(...);
extern void fn_8020322C(...);
extern void fn_802032CC(...);
extern void memcpy(...);
extern void memset(...);
extern void sin(...);
extern void sprintf(...);
extern void strcmp(...);
extern void strcpy(...);

extern unsigned char lbl_802778A8[];
extern unsigned char lbl_80277990[];
extern unsigned char lbl_80277A20[];
extern unsigned char lbl_8028DED0[];
extern unsigned char lbl_80293CD0[];
extern unsigned char lbl_80293D20[];
extern unsigned char lbl_80293D40[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367240;
extern int lbl_803680E8;
extern int lbl_80368DC4;
extern float lbl_8036A8D8;
extern double lbl_8036A8E0;
extern double lbl_8036A8E8;
extern float lbl_8036A8F0;
extern float lbl_8036A8F4;
extern float lbl_8036A8F8;
extern float lbl_8036A8FC;
extern float lbl_8036A900;
extern float lbl_8036A904;
extern float lbl_8036A908;
extern float lbl_8036A90C;
extern float lbl_8036A910;
extern float lbl_8036A914;
extern float lbl_8036A918;
extern float lbl_8036A91C;
extern float lbl_8036A920;
extern float lbl_8036A924;
extern int lbl_8036A928;
extern float lbl_8036A92C;
extern double lbl_8036A930;
extern int lbl_8036A938;
extern float lbl_8036A93C;
extern float lbl_8036A940;
extern float lbl_8036A944;
extern float lbl_8036A948;
extern float lbl_8036A94C;
extern float lbl_8036A950;
extern float lbl_8036A954;
extern float lbl_8036A958;
extern float lbl_8036A95C;
extern float lbl_8036A960;
extern float lbl_8036A964;
extern float lbl_8036A968;
extern float lbl_8036A96C;
extern float lbl_8036A970;
extern float lbl_8036A974;
extern float lbl_8036A978;
extern float lbl_8036A97C;
extern float lbl_8036A980;
extern float lbl_8036A984;
extern float lbl_8036A988;
extern float lbl_8036A98C;
extern float lbl_8036A990;
extern double lbl_8036A998;


asm void fn_801660C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, 0x6666
    lis r7, 0x4330
    stw r0, 0x24(r1)
    clrlwi r0, r6, 24
    clrlwi r5, r5, 16
    addi r6, r8, 0x6667
    mulhw r5, r6, r5
    stw r0, 0x14(r1)
    lfd f1, lbl_8036A8E8(r0)
    stw r7, 0x10(r1)
    lfd f2, lbl_8036A8E0(r0)
    lfd f0, 0x10(r1)
    srawi r0, r5, 2
    stw r7, 0x8(r1)
    srwi r5, r0, 31
    fsubs f0, f0, f1
    add r0, r0, r5
    lfs f3, lbl_8036A8D8(r0)
    add r0, r3, r0
    subf r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f3, f1
    fdivs f1, f1, f0
    bl sin
    lwz r0, 0x24(r1)
    frsp f1, f1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016614C(...) {
    nofralloc
    slwi r0, r4, 2
    cmpwi r4, 0x2
    add r5, r3, r0
    lwz r6, 0x14(r5)
    bne L80166168
    mr r3, r6
    blr
    L80166168:
    cmpwi r4, 0x3
    bne L80166174
    li r4, 0x2
    L80166174:
    lis r5, lbl_80330708@ha
    addi r5, r5, lbl_80330708@l
    lbz r0, 0xa6(r5)
    cmplwi r0, 0x1
    bne L801661A4
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r0, 0x24(r3)
    cmplwi r0, 0x0
    beq L801661C4
    mr r6, r0
    b L801661C4
    L801661A4:
    cmplwi r0, 0x2
    bne L801661C4
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L801661C4
    mr r6, r0
    L801661C4:
    mr r3, r6
    blr
}

asm void fn_801661CC(...) {
    nofralloc
    lis r4, lbl_80330708@ha
    addi r4, r4, lbl_80330708@l
    lbz r0, 0xa6(r4)
    cmpwi r0, 0x2
    beq L80166210
    bge L801661F4
    cmpwi r0, 0x0
    beq L80166200
    bge L80166208
    b L80166220
    L801661F4:
    cmpwi r0, 0x4
    bge L80166220
    b L80166218
    L80166200:
    lbz r3, 0x3d(r3)
    blr
    L80166208:
    lbz r3, 0x3e(r3)
    blr
    L80166210:
    lbz r3, 0x3f(r3)
    blr
    L80166218:
    lbz r3, 0x40(r3)
    blr
    L80166220:
    li r3, 0x0
    blr
}

asm void fn_80166228(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_803680E8(r0)
    cmplwi r3, 0x0
    beq L80166244
    bl fn_8003F670
    L80166244:
    bl fn_80013D4C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166258(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    bl fn_80019F04
    mr r31, r3
    lis r3, lbl_802778A8@ha
    addi r4, r3, lbl_802778A8@l
    lwz r5, 0x8(r31)
    addi r3, r1, 0x8
    addi r4, r4, 0xce
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_80013E24
    lwz r5, 0xc(r31)
    cmplwi r5, 0x0
    bne L801662AC
    li r0, 0x0
    stw r0, lbl_803680E8(r0)
    b L801662DC
    L801662AC:
    lis r3, lbl_802778A8@ha
    addi r4, r3, lbl_802778A8@l
    addi r3, r1, 0x8
    addi r4, r4, 0xdd
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x8
    bl fn_8003FCCC
    stw r3, lbl_803680E8(r0)
    addi r3, r1, 0x8
    li r4, 0x4
    bl fn_8005C4C4
    L801662DC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801662F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne L80166318
    lis r3, lbl_802778A8@ha
    addi r3, r3, lbl_802778A8@l
    addi r3, r3, 0xe7
    b L8016631C
    L80166318:
    bl fn_8000E0E4
    L8016631C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016632C(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stfd f30, 0x130(r1)
    psq_st f30, 0x138(r1), 0, 0
    stfd f29, 0x120(r1)
    psq_st f29, 0x128(r1), 0, 0
    stfd f28, 0x110(r1)
    psq_st f28, 0x118(r1), 0, 0
    stmw r23, 0xec(r1)
    lwz r31, 0x0(r3)
    li r0, 0x0
    lfs f0, lbl_8036A8F0(r0)
    mr r30, r3
    lis r3, lbl_80277990@ha
    stw r0, 0x2c(r1)
    addi r4, r3, lbl_80277990@l
    addi r5, r1, 0x18
    stw r0, 0x28(r1)
    addi r3, r1, 0x90
    stfs f0, 0xd4(r1)
    stfs f0, 0xd0(r1)
    stfs f0, 0xcc(r1)
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x90
    bl fn_800E7DA4
    mr r0, r3
    addi r3, r1, 0x90
    mr r26, r0
    li r4, -0x1
    bl fn_800C9A60
    cmplwi r26, 0x0
    beq L80166448
    lis r4, lbl_80277990@ha
    mr r3, r26
    addi r4, r4, lbl_80277990@l
    addi r4, r4, 0x5
    bl fn_800E4F0C
    cmpwi r3, -0x1
    bne L8016640C
    lis r4, lbl_80277990@ha
    addi r3, r1, 0x84
    addi r4, r4, lbl_80277990@l
    addi r5, r1, 0x14
    addi r4, r4, 0x9
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x84
    bl fn_800E7D10
    addi r3, r1, 0x84
    li r4, -0x1
    bl fn_800C9A60
    b L8016690C
    L8016640C:
    lis r3, lbl_80277990@ha
    mr r4, r26
    addi r5, r3, lbl_80277990@l
    addi r3, r1, 0x78
    addi r5, r5, 0x5
    bl fn_800E4E7C
    mr r3, r30
    lfs f1, 0x78(r1)
    lwz r12, 0x40(r30)
    lfs f2, 0x7c(r1)
    lwz r12, 0x24(r12)
    lfs f3, 0x80(r1)
    mtctr r12
    bctrl
    b L8016647C
    L80166448:
    lis r4, lbl_80277990@ha
    addi r3, r1, 0x6c
    addi r4, r4, lbl_80277990@l
    addi r5, r1, 0x10
    addi r4, r4, 0x9
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x6c
    bl fn_800E7D10
    addi r3, r1, 0x6c
    li r4, -0x1
    bl fn_800C9A60
    b L8016690C
    L8016647C:
    mr r4, r30
    addi r3, r1, 0x60
    bl fn_800DB9E8
    mr r4, r30
    addi r3, r1, 0x54
    bl fn_800DBA50
    lfs f4, 0x54(r1)
    lfs f3, 0x58(r1)
    lfs f1, lbl_8036A8F4(r0)
    lfs f2, lbl_8036A8F0(r0)
    fneg f0, f3
    fmadds f29, f1, f4, f1
    lfs f1, lbl_8036A8F8(r0)
    stfs f4, 0xc0(r1)
    fmadds f30, f1, f0, f1
    fcmpo cr0, f29, f2
    stfs f3, 0xc4(r1)
    stfs f2, 0xc8(r1)
    cror eq, gt, eq
    bne L80166514
    lfs f0, lbl_8036A8FC(r0)
    fcmpo cr0, f29, f0
    bge L80166514
    fcmpo cr0, f30, f2
    cror eq, gt, eq
    bne L80166514
    lfs f0, lbl_8036A900(r0)
    fcmpo cr0, f30, f0
    bge L80166514
    fctiwz f1, f29
    addi r5, r1, 0x1c
    fctiwz f0, f30
    stfd f1, 0xd8(r1)
    stfd f0, 0xe0(r1)
    lwz r3, 0xdc(r1)
    lwz r4, 0xe4(r1)
    bl GXPeekZ
    b L8016651C
    L80166514:
    li r0, 0x0
    stw r0, 0x1c(r1)
    L8016651C:
    lis r3, 0x100
    lwz r4, 0x1c(r1)
    subi r0, r3, 0x4000
    cmplw r4, r0
    bgt L8016656C
    lis r4, lbl_80277990@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_80277990@l
    addi r5, r1, 0xc
    addi r4, r4, 0x9
    bl fn_800C9ABC
    lfs f1, lbl_8036A904(r0)
    mr r3, r31
    addi r4, r1, 0x48
    li r5, 0x1
    bl fn_800E7C94
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    b L801665A4
    L8016656C:
    lis r4, lbl_80277990@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_80277990@l
    addi r5, r1, 0x8
    addi r4, r4, 0x9
    bl fn_800C9ABC
    lfs f1, lbl_8036A908(r0)
    mr r3, r31
    addi r4, r1, 0x3c
    li r5, 0x1
    bl fn_800E7C94
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    L801665A4:
    lfs f2, 0xc0(r1)
    addi r3, r1, 0x9c
    lfs f0, 0x12c(r30)
    lfs f1, 0xc4(r1)
    fsubs f0, f2, f0
    stfs f0, 0x9c(r1)
    lfs f0, 0x130(r30)
    fsubs f0, f1, f0
    stfs f0, 0xa0(r1)
    bl fn_8020322C
    lfs f0, lbl_8036A8F0(r0)
    fcmpu cr0, f0, f1
    bne L80166618
    lfs f2, 0x144(r30)
    lfs f0, 0x138(r30)
    lfs f1, lbl_8036A90C(r0)
    fadds f0, f2, f0
    stfs f0, 0x144(r30)
    lfs f2, 0x148(r30)
    lfs f0, 0x13c(r30)
    fadds f0, f2, f0
    stfs f0, 0x148(r30)
    lfs f0, 0x138(r30)
    fmuls f0, f0, f1
    stfs f0, 0x138(r30)
    lfs f0, 0x13c(r30)
    fmuls f0, f0, f1
    stfs f0, 0x13c(r30)
    b L8016664C
    L80166618:
    addi r3, r1, 0x9c
    mr r4, r3
    bl fn_802031E8
    lfs f2, lbl_8036A910(r0)
    lfs f1, 0x9c(r1)
    lfs f0, lbl_8036A8F0(r0)
    fmuls f1, f2, f1
    stfs f1, 0x138(r30)
    lfs f1, 0xa0(r1)
    fmuls f1, f2, f1
    stfs f1, 0x13c(r30)
    stfs f0, 0x148(r30)
    stfs f0, 0x144(r30)
    L8016664C:
    lfs f0, 0xc0(r1)
    mr r3, r31
    stfs f0, 0x12c(r30)
    lfs f0, 0xc4(r1)
    stfs f0, 0x130(r30)
    lfs f2, 0xc0(r1)
    lfs f0, 0x144(r30)
    lfs f1, 0xc4(r1)
    fadds f0, f2, f0
    stfs f0, 0xc0(r1)
    lfs f0, 0x148(r30)
    fadds f0, f1, f0
    stfs f0, 0xc4(r1)
    bl fn_800E7EA0
    mr r0, r3
    addi r3, r1, 0x30
    mr r4, r0
    bl fn_800DBBC8
    lfs f2, lbl_8036A914(r0)
    addi r3, r1, 0xcc
    lfs f1, 0x38(r1)
    addi r4, r1, 0xc0
    lfs f0, lbl_8036A918(r0)
    fadds f28, f2, f1
    fdivs f28, f28, f0
    bl fn_802032CC
    fmr f31, f1
    addi r3, r1, 0xcc
    addi r4, r1, 0xc0
    addi r5, r1, 0xb4
    bl fn_802031A8
    addi r3, r1, 0xb4
    bl fn_8020322C
    lfs f0, lbl_8036A8F0(r0)
    fcmpu cr0, f0, f1
    beq L8016690C
    addi r3, r1, 0xb4
    mr r4, r3
    bl fn_802031E8
    li r3, 0x0
    bl fn_80067440
    lfs f1, lbl_8036A91C(r0)
    lbz r25, 0x4(r3)
    fcmpo cr0, f31, f1
    lbz r24, 0x5(r3)
    lbz r23, 0x6(r3)
    ble L80166710
    li r26, 0x0
    b L80166740
    L80166710:
    lfs f0, lbl_8036A8F0(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L80166728
    li r26, 0xff
    b L80166740
    L80166728:
    fnmsubs f0, f31, f31, f1
    lfs f1, lbl_8036A920(r0)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r26, 0xe4(r1)
    L80166740:
    fctiwz f1, f30
    lfs f30, lbl_8036A8F0(r0)
    fctiwz f0, f29
    li r27, 0x0
    stfd f1, 0xe0(r1)
    stfd f0, 0xd8(r1)
    lwz r29, 0xe4(r1)
    lwz r28, 0xdc(r1)
    L80166760:
    lfs f0, 0xec(r30)
    fcmpu cr0, f30, f0
    bne L801667B8
    lwz r3, 0xac(r30)
    cmplwi r3, 0x0
    beq L8016686C
    lwz r12, 0x40(r3)
    mr r4, r28
    mr r5, r29
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0xac(r30)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x40(r3)
    clrlwi r7, r26, 24
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L8016686C
    L801667B8:
    fmuls f0, f0, f31
    addi r3, r1, 0xb4
    addi r4, r1, 0xa8
    fmuls f1, f28, f0
    bl fn_802031CC
    addi r4, r1, 0xa8
    addi r3, r1, 0xc0
    mr r5, r4
    bl fn_80203184
    lfs f0, 0xac(r1)
    lfs f3, lbl_8036A8F4(r0)
    fneg f0, f0
    lfs f2, 0xa8(r1)
    lfs f1, lbl_8036A8F8(r0)
    fmadds f3, f3, f2, f3
    fmadds f2, f1, f0, f1
    fctiwz f1, f3
    stfs f3, 0xa8(r1)
    fctiwz f0, f2
    stfs f2, 0xac(r1)
    stfd f1, 0xe0(r1)
    lwz r3, 0xac(r30)
    stfd f0, 0xd8(r1)
    lwz r4, 0xe4(r1)
    cmplwi r3, 0x0
    lwz r0, 0xdc(r1)
    stw r4, 0x28(r1)
    stw r0, 0x2c(r1)
    beq L8016686C
    stw r4, 0x20(r1)
    addi r4, r1, 0x20
    stw r0, 0x24(r1)
    lwz r12, 0x40(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r3, 0xac(r30)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x40(r3)
    clrlwi r7, r26, 24
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L8016686C:
    addi r27, r27, 0x1
    addi r30, r30, 0x4
    cmpwi r27, 0x10
    blt L80166760
    lfs f0, lbl_8036A924(r0)
    lfs f1, lbl_8036A91C(r0)
    fmuls f2, f31, f0
    fcmpo cr0, f2, f1
    ble L80166898
    li r28, 0x0
    b L801668C8
    L80166898:
    lfs f0, lbl_8036A8F0(r0)
    fcmpo cr0, f2, f0
    cror eq, lt, eq
    bne L801668B0
    li r28, 0xff
    b L801668C8
    L801668B0:
    fsubs f0, f1, f2
    lfs f1, lbl_8036A920(r0)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r28, 0xe4(r1)
    L801668C8:
    mr r3, r31
    lis r4, lbl_80277990@ha
    lwz r12, 0x10(r31)
    addi r5, r4, lbl_80277990@l
    addi r4, r5, 0x13
    lwz r12, 0x10(r12)
    addi r5, r5, 0x18
    mtctr r12
    bctrl
    lwz r12, 0x40(r3)
    mr r4, r25
    mr r5, r24
    mr r6, r23
    lwz r12, 0x34(r12)
    clrlwi r7, r28, 24
    mtctr r12
    bctrl
    L8016690C:
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    psq_l f30, 0x138(r1), 0, 0
    lfd f30, 0x130(r1)
    psq_l f29, 0x128(r1), 0, 0
    lfd f29, 0x120(r1)
    psq_l f28, 0x118(r1), 0, 0
    lfd f28, 0x110(r1)
    lmw r23, 0xec(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_80166940(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L80166994
    lis r4, lbl_80293CD0@ha
    addi r0, r4, lbl_80293CD0@l
    stw r0, 0x40(r30)
    beq L80166984
    lis r5, lbl_8028DED0@ha
    li r4, 0x0
    addi r0, r5, lbl_8028DED0@l
    stw r0, 0x40(r30)
    bl fn_800DF724
    L80166984:
    extsh. r0, r31
    ble L80166994
    mr r3, r30
    bl fn_800C428C
    L80166994:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801669B0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r26, 0x78(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    bl fn_800DBBE4
    lis r4, lbl_80293CD0@ha
    lis r3, lbl_80277990@ha
    addi r0, r4, lbl_80293CD0@l
    lfs f0, lbl_8036A8F0(r0)
    stw r0, 0x40(r26)
    addi r4, r3, lbl_80277990@l
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    stfs f0, 0x134(r26)
    addi r4, r4, 0x21
    stfs f0, 0x130(r26)
    stfs f0, 0x12c(r26)
    stfs f0, 0x140(r26)
    stfs f0, 0x13c(r26)
    stfs f0, 0x138(r26)
    stfs f0, 0x14c(r26)
    stfs f0, 0x148(r26)
    stfs f0, 0x144(r26)
    bl fn_800C9ABC
    mr r4, r28
    addi r3, r1, 0x58
    addi r5, r1, 0x1c
    bl fn_800C8DCC
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_80277990@ha
    li r29, 0x0
    addi r31, r3, lbl_80277990@l
    li r30, 0x0
    L80166A48:
    mr r5, r29
    addi r3, r1, 0x28
    addi r4, r31, 0x2a
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x10
    addi r4, r1, 0x28
    addi r5, r1, 0x8
    bl fn_800C9ABC
    mr r3, r27
    addi r4, r1, 0x10
    bl fn_800E7DF8
    addi r0, r30, 0xac
    li r4, -0x1
    stwx r3, r26, r0
    addi r3, r1, 0x10
    bl fn_800C9A60
    mr r3, r28
    bl fn_800C8EFC
    mr r4, r28
    addi r3, r1, 0x38
    bl fn_800C8D58
    addi r29, r29, 0x1
    lfs f0, 0x38(r1)
    addi r0, r30, 0xec
    addi r30, r30, 0x4
    cmpwi r29, 0x10
    stfsx f0, r26, r0
    blt L80166A48
    lfs f0, lbl_8036A8F0(r0)
    mr r3, r26
    stfs f0, 0x13c(r26)
    stfs f0, 0x138(r26)
    stfs f0, 0x148(r26)
    stfs f0, 0x144(r26)
    lmw r26, 0x78(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80166AE8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, lbl_80293D40@ha
    stw r0, 0x54(r1)
    addi r0, r7, lbl_80293D40@l
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r4
    stw r29, 0x44(r1)
    mr r29, r3
    mr r3, r0
    stw r28, 0x40(r1)
    mr r28, r6
    mr r4, r28
    bl fn_8000CAA0
    mr r3, r31
    bl fn_8000E0E4
    lis r4, lbl_80293D20@ha
    mr r31, r3
    addi r0, r4, lbl_80293D20@l
    mr r3, r0
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L80166B54
    li r0, 0x0
    b L80166B6C
    L80166B54:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L80166B68
    li r0, 0x0
    b L80166B6C
    L80166B68:
    li r0, 0x1
    L80166B6C:
    clrlwi. r0, r0, 24
    bne L80166C70
    lis r3, lbl_80293D20@ha
    mr r4, r28
    addi r3, r3, lbl_80293D20@l
    bl fn_8000CAF0
    lis r3, lbl_80330D68@ha
    li r4, 0x0
    addi r3, r3, lbl_80330D68@l
    li r5, 0x124
    bl memset
    lis r5, 0x4330
    xoris r6, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r6, 0xc(r1)
    lis r4, lbl_80330D68@ha
    lis r3, lbl_80277A20@ha
    stw r5, 0x8(r1)
    addi r3, r3, lbl_80277A20@l
    lfd f5, lbl_8036A930(r0)
    addi r4, r4, lbl_80330D68@l
    lfd f1, 0x8(r1)
    addi r3, r3, 0x42
    lfs f0, lbl_8036A92C(r0)
    fsubs f4, f1, f5
    stw r0, 0x14(r1)
    stw r5, 0x10(r1)
    lfd f1, 0x10(r1)
    stw r6, 0x1c(r1)
    fsubs f3, f1, f5
    stw r5, 0x18(r1)
    lfd f1, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f2, f1, f5
    stw r5, 0x20(r1)
    lfd f1, 0x20(r1)
    stfs f4, 0xdc(r4)
    fsubs f1, f1, f5
    stfs f3, 0xe0(r4)
    stfs f2, 0xf4(r4)
    stfs f1, 0xf8(r4)
    stfs f0, 0x10c(r4)
    stfs f0, 0x110(r4)
    bl fn_8005C8B4
    lis r3, lbl_80277A20@ha
    li r4, 0x64
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0x52
    bl fn_801475FC
    lis r5, 0x4330
    xoris r3, r29, 0x8000
    stw r3, 0x2c(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_80330D68@ha
    lfd f2, lbl_8036A930(r0)
    stw r5, 0x28(r1)
    addi r3, r3, lbl_80330D68@l
    mr r4, r31
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    L80166C70:
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    li r5, 0x1
    lwz r3, 0x0(r4)
    sth r5, 0xd8(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80166CB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, 0xf00
    stw r0, 0x14(r1)
    addi r0, r4, 0x1f7f
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r5, lbl_80367240(r0)
    lwz r4, 0x4(r5)
    lwz r3, 0x8(r5)
    xor r3, r3, r4
    and r3, r4, r3
    and. r0, r3, r0
    beq L80166D78
    lis r3, lbl_80330D68@ha
    addi r6, r3, lbl_80330D68@l
    lwz r5, 0x0(r6)
    clrlwi. r0, r5, 31
    bne L80166D70
    lfs f2, lbl_8036A93C(r0)
    li r0, 0x8
    lfs f1, 0xdc(r6)
    lis r3, lbl_80277A20@ha
    lwz r4, lbl_8036A938(r0)
    addi r3, r3, lbl_80277A20@l
    lfs f0, lbl_8036A92C(r0)
    fadds f5, f2, f1
    lfs f7, 0xf4(r6)
    or r5, r5, r4
    lfs f6, 0xf8(r6)
    addi r3, r3, 0x6c
    lfs f2, 0x10c(r6)
    lfs f1, 0x110(r6)
    li r4, 0x64
    lfs f4, lbl_8036A940(r0)
    lfs f3, 0xe0(r6)
    stw r5, 0x0(r6)
    fadds f3, f4, f3
    stfs f7, 0xfc(r6)
    stfs f6, 0x100(r6)
    stfs f5, 0x104(r6)
    stfs f3, 0x108(r6)
    stfs f2, 0x114(r6)
    stfs f1, 0x118(r6)
    stfs f0, 0x11c(r6)
    stfs f0, 0x120(r6)
    stw r0, 0xcc(r6)
    bl fn_801475FC
    L80166D70:
    mr r3, r31
    bl fn_8000C188
    L80166D78:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166D8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80293D20@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80293D20@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L80166DB4
    li r3, 0x0
    b L80166DC0
    L80166DB4:
    lbz r0, 0x2e(r3)
    cntlzw r0, r0
    srwi r3, r0, 5
    L80166DC0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166DD0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r25, 0x24(r1)
    lwz r0, 0x0(r3)
    fmr f30, f1
    fmr f31, f2
    mr r30, r3
    clrlwi. r0, r0, 31
    mr r31, r4
    bne L8016716C
    lfs f0, 0xdc(r30)
    stfs f0, 0xe4(r30)
    lfs f0, 0xe0(r30)
    stfs f0, 0xe8(r30)
    stfs f30, 0xec(r30)
    stfs f31, 0xf0(r30)
    stw r31, 0xc8(r30)
    lwz r3, 0x0(r31)
    bl fn_8001ED1C
    bl fn_8000E0E4
    li r28, 0x0
    mr r29, r3
    stb r28, 0x4(r30)
    slwi r0, r28, 6
    li r27, 0x0
    mr r4, r29
    stb r28, 0x44(r30)
    mr r26, r27
    add r25, r30, r0
    stb r28, 0x84(r30)
    L80166E5C:
    lbz r3, 0x0(r29)
    extsb. r0, r3
    beq L80166E74
    extsb r0, r3
    cmpwi r0, 0xa
    bne L80166ED4
    L80166E74:
    cmpwi r27, 0x0
    ble L80166E88
    mr r5, r27
    addi r3, r25, 0x4
    bl memcpy
    L80166E88:
    addi r0, r27, 0x4
    li r3, 0x0
    stbx r3, r25, r0
    addi r3, r25, 0x4
    lfs f1, lbl_8036A944(r0)
    li r4, -0x1
    bl fn_80010B78
    cmpw r3, r28
    addi r25, r25, 0x40
    addi r26, r26, 0x1
    ble L80166EB8
    mr r28, r3
    L80166EB8:
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq L80166EE0
    addi r29, r29, 0x1
    li r27, 0x0
    mr r4, r29
    b L80166E5C
    L80166ED4:
    addi r29, r29, 0x1
    addi r27, r27, 0x1
    b L80166E5C
    L80166EE0:
    stw r26, 0xd0(r30)
    stw r28, 0xd4(r30)
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L80166EFC
    lbz r0, 0x12(r3)
    b L80166F00
    L80166EFC:
    li r0, 0xc
    L80166F00:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L80166F88
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L80166F88
    lwz r3, 0xd4(r30)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036A930(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_8036A948(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    bge L80166F78
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xd4(r30)
    L80166F78:
    lwz r3, 0xd0(r30)
    addi r0, r3, 0x1
    stw r0, 0xd0(r30)
    b L80167074
    L80166F88:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L80166F9C
    lbz r0, 0x12(r3)
    b L80166FA0
    L80166F9C:
    li r0, 0xc
    L80166FA0:
    clrlwi r0, r0, 24
    cmplwi r0, 0xb
    beq L80167074
    cmplwi r3, 0x0
    beq L80166FBC
    lbz r0, 0x12(r3)
    b L80166FC0
    L80166FBC:
    li r0, 0xc
    L80166FC0:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    beq L80167074
    cmplwi r3, 0x0
    beq L80166FDC
    lbz r0, 0x12(r3)
    b L80166FE0
    L80166FDC:
    li r0, 0xc
    L80166FE0:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    bne L8016702C
    lwz r3, 0xd4(r30)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036A930(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_8036A94C(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    bge L80167068
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xd4(r30)
    b L80167068
    L8016702C:
    lwz r3, 0xd4(r30)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036A930(r0)
    stw r0, 0xc(r1)
    lfs f0, lbl_8036A950(r0)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fcmpo cr0, f1, f0
    bge L80167068
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    stw r0, 0xd4(r30)
    L80167068:
    lwz r3, 0xd0(r30)
    addi r0, r3, 0x1
    stw r0, 0xd0(r30)
    L80167074:
    lwz r4, 0xd4(r30)
    lis r3, 0x4330
    lwz r0, 0xd0(r30)
    addi r4, r4, 0x1e
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f4, lbl_8036A930(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f6, f0, f4
    lfs f0, lbl_8036A958(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_8036A93C(r0)
    lfd f2, 0x10(r1)
    fcmpo cr0, f6, f0
    lfs f1, lbl_8036A954(r0)
    fsubs f2, f2, f4
    fmadds f7, f3, f2, f1
    bge L801670CC
    fmr f6, f0
    L801670CC:
    lfs f0, lbl_8036A954(r0)
    fcmpo cr0, f7, f0
    bge L801670DC
    fmr f7, f0
    L801670DC:
    lfs f3, lbl_8036A95C(r0)
    lfs f1, lbl_8036A940(r0)
    fadds f2, f3, f30
    lfs f4, lbl_8036A960(r0)
    lfs f0, lbl_8036A964(r0)
    fadds f5, f1, f31
    fnmsubs f2, f4, f6, f2
    fcmpo cr0, f2, f0
    bge L80167104
    fmr f2, f3
    L80167104:
    fadds f1, f2, f6
    lfs f0, lbl_8036A968(r0)
    fcmpo cr0, f1, f0
    ble L80167118
    fsubs f2, f0, f6
    L80167118:
    fadds f1, f5, f7
    lfs f0, lbl_8036A96C(r0)
    fcmpo cr0, f1, f0
    ble L80167134
    lfs f0, lbl_8036A940(r0)
    fsubs f0, f5, f0
    fsubs f5, f0, f7
    L80167134:
    lfs f0, 0xf4(r30)
    li r0, 0x8
    stfs f0, 0xfc(r30)
    lfs f0, 0xf8(r30)
    stfs f0, 0x100(r30)
    stfs f2, 0x104(r30)
    stfs f5, 0x108(r30)
    lfs f0, 0x10c(r30)
    stfs f0, 0x114(r30)
    lfs f0, 0x110(r30)
    stfs f0, 0x118(r30)
    stfs f6, 0x11c(r30)
    stfs f7, 0x120(r30)
    stw r0, 0xcc(r30)
    L8016716C:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r25, 0x24(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80167190(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stmw r26, 0x18(r1)
    lwz r0, 0x0(r3)
    fmr f30, f1
    fmr f31, f2
    mr r31, r3
    clrlwi. r0, r0, 31
    bne L801673AC
    lfs f0, 0xdc(r31)
    cmplwi r4, 0x0
    li r0, 0x0
    stfs f0, 0xe4(r31)
    lfs f0, 0xe0(r31)
    stfs f0, 0xe8(r31)
    stfs f30, 0xec(r31)
    stfs f31, 0xf0(r31)
    stw r0, 0xc8(r31)
    beq L801672B0
    mr r3, r4
    bl fn_8000E0E4
    li r29, 0x0
    mr r30, r3
    stb r29, 0x4(r31)
    slwi r0, r29, 6
    li r28, 0x0
    mr r4, r30
    stb r29, 0x44(r31)
    mr r27, r28
    add r26, r31, r0
    stb r29, 0x84(r31)
    L80167220:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq L80167238
    extsb r0, r3
    cmpwi r0, 0xa
    bne L80167298
    L80167238:
    cmpwi r28, 0x0
    ble L8016724C
    mr r5, r28
    addi r3, r26, 0x4
    bl memcpy
    L8016724C:
    addi r0, r28, 0x4
    li r3, 0x0
    stbx r3, r26, r0
    addi r3, r26, 0x4
    lfs f1, lbl_8036A944(r0)
    li r4, -0x1
    bl fn_80010B78
    cmpw r3, r29
    addi r26, r26, 0x40
    addi r27, r27, 0x1
    ble L8016727C
    mr r29, r3
    L8016727C:
    lbz r0, 0x0(r30)
    extsb. r0, r0
    beq L801672A4
    addi r30, r30, 0x1
    li r28, 0x0
    mr r4, r30
    b L80167220
    L80167298:
    addi r30, r30, 0x1
    addi r28, r28, 0x1
    b L80167220
    L801672A4:
    stw r27, 0xd0(r31)
    stw r29, 0xd4(r31)
    b L801672B4
    L801672B0:
    stb r0, 0x4(r31)
    L801672B4:
    lwz r4, 0xd4(r31)
    lis r3, 0x4330
    lwz r0, 0xd0(r31)
    addi r4, r4, 0x1e
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f4, lbl_8036A930(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f6, f0, f4
    lfs f0, lbl_8036A958(r0)
    stw r3, 0x10(r1)
    lfs f3, lbl_8036A93C(r0)
    lfd f2, 0x10(r1)
    fcmpo cr0, f6, f0
    lfs f1, lbl_8036A954(r0)
    fsubs f2, f2, f4
    fmadds f7, f3, f2, f1
    bge L8016730C
    fmr f6, f0
    L8016730C:
    lfs f0, lbl_8036A954(r0)
    fcmpo cr0, f7, f0
    bge L8016731C
    fmr f7, f0
    L8016731C:
    lfs f3, lbl_8036A95C(r0)
    lfs f1, lbl_8036A940(r0)
    fadds f2, f3, f30
    lfs f4, lbl_8036A960(r0)
    lfs f0, lbl_8036A964(r0)
    fadds f5, f1, f31
    fnmsubs f2, f4, f6, f2
    fcmpo cr0, f2, f0
    bge L80167344
    fmr f2, f3
    L80167344:
    fadds f1, f2, f6
    lfs f0, lbl_8036A968(r0)
    fcmpo cr0, f1, f0
    ble L80167358
    fsubs f2, f0, f6
    L80167358:
    fadds f1, f5, f7
    lfs f0, lbl_8036A96C(r0)
    fcmpo cr0, f1, f0
    ble L80167374
    lfs f0, lbl_8036A940(r0)
    fsubs f0, f5, f0
    fsubs f5, f0, f7
    L80167374:
    lfs f0, 0xf4(r31)
    li r0, 0x8
    stfs f0, 0xfc(r31)
    lfs f0, 0xf8(r31)
    stfs f0, 0x100(r31)
    stfs f2, 0x104(r31)
    stfs f5, 0x108(r31)
    lfs f0, 0x10c(r31)
    stfs f0, 0x114(r31)
    lfs f0, 0x110(r31)
    stfs f0, 0x118(r31)
    stfs f6, 0x11c(r31)
    stfs f7, 0x120(r31)
    stw r0, 0xcc(r31)
    L801673AC:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lmw r26, 0x18(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801673D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r6, 0x0(r3)
    clrlwi. r0, r6, 31
    bne L8016745C
    lwz r5, lbl_8036A938(r0)
    lis r4, lbl_80277A20@ha
    lfs f3, lbl_8036A93C(r0)
    li r0, 0x8
    or r5, r6, r5
    lfs f2, lbl_8036A940(r0)
    stw r5, 0x0(r3)
    addi r5, r4, lbl_80277A20@l
    lfs f0, lbl_8036A92C(r0)
    li r4, 0x64
    lfs f1, 0xf4(r3)
    stfs f1, 0xfc(r3)
    lfs f1, 0xf8(r3)
    stfs f1, 0x100(r3)
    lfs f1, 0xdc(r3)
    fadds f1, f3, f1
    stfs f1, 0x104(r3)
    lfs f1, 0xe0(r3)
    fadds f1, f2, f1
    stfs f1, 0x108(r3)
    lfs f1, 0x10c(r3)
    stfs f1, 0x114(r3)
    lfs f1, 0x110(r3)
    stfs f1, 0x118(r3)
    stfs f0, 0x11c(r3)
    stfs f0, 0x120(r3)
    stw r0, 0xcc(r3)
    addi r3, r5, 0x6c
    bl fn_801475FC
    L8016745C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016746C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lis r6, lbl_80293D20@ha
    fmr f30, f1
    fmr f31, f2
    addi r0, r6, lbl_80293D20@l
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r3, r0
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L801674C8
    li r0, 0x0
    b L801674E0
    L801674C8:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L801674DC
    li r0, 0x0
    b L801674E0
    L801674DC:
    li r0, 0x1
    L801674E0:
    clrlwi. r0, r0, 24
    bne L80167560
    lis r3, lbl_80293D20@ha
    mr r4, r30
    addi r3, r3, lbl_80293D20@l
    bl fn_8000CAF0
    lis r3, lbl_80330D68@ha
    li r4, 0x0
    addi r3, r3, lbl_80330D68@l
    li r5, 0x124
    bl memset
    stfs f30, 0xdc(r29)
    lis r3, lbl_80277A20@ha
    addi r3, r3, lbl_80277A20@l
    lfs f0, lbl_8036A92C(r0)
    stfs f31, 0xe0(r29)
    addi r3, r3, 0x42
    stfs f30, 0xf4(r29)
    stfs f31, 0xf8(r29)
    stfs f0, 0x10c(r29)
    stfs f0, 0x110(r29)
    bl fn_8005C8B4
    lis r3, lbl_80277A20@ha
    li r4, 0x64
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0x52
    bl fn_801475FC
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    mr r4, r31
    bl fn_80166DD0
    L80167560:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8016758C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lis r6, lbl_80293D20@ha
    fmr f30, f1
    fmr f31, f2
    addi r0, r6, lbl_80293D20@l
    mr r29, r3
    mr r30, r4
    mr r31, r5
    mr r3, r0
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L801675E8
    li r0, 0x0
    b L80167600
    L801675E8:
    lbz r0, 0x2e(r3)
    cmplwi r0, 0x0
    beq L801675FC
    li r0, 0x0
    b L80167600
    L801675FC:
    li r0, 0x1
    L80167600:
    clrlwi. r0, r0, 24
    bne L80167680
    lis r3, lbl_80293D20@ha
    mr r4, r30
    addi r3, r3, lbl_80293D20@l
    bl fn_8000CAF0
    lis r3, lbl_80330D68@ha
    li r4, 0x0
    addi r3, r3, lbl_80330D68@l
    li r5, 0x124
    bl memset
    stfs f30, 0xdc(r29)
    lis r3, lbl_80277A20@ha
    addi r3, r3, lbl_80277A20@l
    lfs f0, lbl_8036A92C(r0)
    stfs f31, 0xe0(r29)
    addi r3, r3, 0x42
    stfs f30, 0xf4(r29)
    stfs f31, 0xf8(r29)
    stfs f0, 0x10c(r29)
    stfs f0, 0x110(r29)
    bl fn_8005C8B4
    lis r3, lbl_80277A20@ha
    li r4, 0x64
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0x52
    bl fn_801475FC
    fmr f1, f30
    mr r3, r29
    fmr f2, f31
    mr r4, r31
    bl fn_80167190
    L80167680:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801676AC(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stfd f26, 0x130(r1)
    psq_st f26, 0x138(r1), 0, 0
    stfd f25, 0x120(r1)
    psq_st f25, 0x128(r1), 0, 0
    stfd f24, 0x110(r1)
    psq_st f24, 0x118(r1), 0, 0
    stfd f23, 0x100(r1)
    psq_st f23, 0x108(r1), 0, 0
    stfd f22, 0xf0(r1)
    psq_st f22, 0xf8(r1), 0, 0
    stmw r27, 0xdc(r1)
    lwz r0, 0x0(r3)
    mr r31, r3
    mr r27, r4
    clrlwi. r0, r0, 31
    beq L8016774C
    lwz r0, 0xcc(r31)
    cmpwi r0, 0x0
    bgt L8016774C
    lis r3, lbl_80330D68@ha
    li r4, 0x0
    addi r3, r3, lbl_80330D68@l
    li r5, 0x124
    bl memset
    mr r3, r27
    bl fn_8000C188
    b L80168CD8
    L8016774C:
    lwz r3, 0xcc(r31)
    cmpwi r3, 0x0
    ble L801678A0
    subi r3, r3, 0x1
    lis r0, 0x4330
    stw r3, 0xcc(r31)
    li r3, 0x4
    lfd f3, lbl_8036A930(r0)
    lwz r4, 0xcc(r31)
    stw r0, 0x50(r1)
    subfic r27, r4, 0x8
    lfs f1, 0xe4(r31)
    xoris r0, r27, 0x8000
    lfs f2, 0xec(r31)
    stw r0, 0x54(r1)
    lfs f4, lbl_8036A970(r0)
    lfd f0, 0x50(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x5c(r1)
    li r3, 0x4
    lfd f2, lbl_8036A930(r0)
    stw r0, 0x58(r1)
    lfs f4, lbl_8036A970(r0)
    stfs f1, 0xdc(r31)
    lfd f0, 0x58(r1)
    lfs f1, 0xe8(r31)
    fsubs f3, f0, f2
    lfs f2, 0xf0(r31)
    bl fn_800067BC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x64(r1)
    li r3, 0x4
    lfd f2, lbl_8036A930(r0)
    stw r0, 0x60(r1)
    lfs f4, lbl_8036A970(r0)
    stfs f1, 0xe0(r31)
    lfd f0, 0x60(r1)
    lfs f1, 0xfc(r31)
    fsubs f3, f0, f2
    lfs f2, 0x104(r31)
    bl fn_800067BC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    li r3, 0x4
    lfd f2, lbl_8036A930(r0)
    stw r0, 0x68(r1)
    lfs f4, lbl_8036A970(r0)
    stfs f1, 0xf4(r31)
    lfd f0, 0x68(r1)
    lfs f1, 0x100(r31)
    fsubs f3, f0, f2
    lfs f2, 0x108(r31)
    bl fn_800067BC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x74(r1)
    li r3, 0x4
    lfd f2, lbl_8036A930(r0)
    stw r0, 0x70(r1)
    lfs f4, lbl_8036A970(r0)
    stfs f1, 0xf8(r31)
    lfd f0, 0x70(r1)
    lfs f1, 0x114(r31)
    fsubs f3, f0, f2
    lfs f2, 0x11c(r31)
    bl fn_800067BC
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x7c(r1)
    li r3, 0x4
    lfd f2, lbl_8036A930(r0)
    stw r0, 0x78(r1)
    lfs f4, lbl_8036A970(r0)
    stfs f1, 0x10c(r31)
    lfd f0, 0x78(r1)
    lfs f1, 0x118(r31)
    fsubs f3, f0, f2
    lfs f2, 0x120(r31)
    bl fn_800067BC
    stfs f1, 0x110(r31)
    L801678A0:
    bl fn_8000A258
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    lwz r3, 0x0(r31)
    clrlwi. r0, r3, 31
    bne L80167920
    rlwinm. r0, r3, 0, 30, 30
    bne L80167920
    bl fn_8000A258
    lfs f1, lbl_8036A92C(r0)
    lfs f3, lbl_8036A974(r0)
    fmr f2, f1
    lfs f4, lbl_8036A944(r0)
    bl fn_80009D74
    bl fn_8000A248
    lfs f1, lbl_8036A978(r0)
    li r5, 0x1
    lfs f0, 0xdc(r31)
    lfs f2, lbl_8036A970(r0)
    fadds f3, f1, f0
    lfs f1, lbl_8036A974(r0)
    lfs f0, 0xe0(r31)
    fsubs f2, f3, f2
    fadds f0, f1, f0
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x78(r1)
    stfd f0, 0x70(r1)
    lwz r3, 0x7c(r1)
    lwz r4, 0x74(r1)
    bl fn_8008BF68
    L80167920:
    lfs f27, lbl_8036A944(r0)
    lha r0, 0xd8(r31)
    fmr f26, f27
    lfs f25, 0x10c(r31)
    cmpwi r0, 0x1
    lfs f24, 0x110(r31)
    beq L80167940
    b L8016796C
    L80167940:
    lwz r0, lbl_8036A928(r0)
    stw r0, 0x30(r1)
    lbz r5, 0x30(r1)
    lbz r4, 0x31(r1)
    lbz r3, 0x32(r1)
    lbz r0, 0x33(r1)
    stb r5, 0x34(r1)
    stb r4, 0x35(r1)
    stb r3, 0x36(r1)
    stb r0, 0x37(r1)
    b L80167994
    L8016796C:
    li r3, 0x1
    bl fn_8018D900
    lbz r6, 0x0(r3)
    lbz r5, 0x1(r3)
    lbz r4, 0x2(r3)
    lbz r0, 0x3(r3)
    stb r6, 0x34(r1)
    stb r5, 0x35(r1)
    stb r4, 0x36(r1)
    stb r0, 0x37(r1)
    L80167994:
    bl fn_8000A258
    lfs f1, lbl_8036A92C(r0)
    lfs f3, lbl_8036A97C(r0)
    fmr f2, f1
    lfs f4, lbl_8036A944(r0)
    bl fn_80009D74
    bl fn_8000A248
    lfs f2, 0x10c(r31)
    lfs f1, lbl_8036A958(r0)
    fcmpo cr0, f2, f1
    bge L801679CC
    lfs f0, lbl_8036A980(r0)
    fmr f25, f1
    fmuls f27, f2, f0
    L801679CC:
    lfs f2, 0x110(r31)
    lfs f1, lbl_8036A954(r0)
    fcmpo cr0, f2, f1
    bge L801679E8
    lfs f0, lbl_8036A984(r0)
    fmr f24, f1
    fmuls f26, f2, f0
    L801679E8:
    lha r0, 0xd8(r31)
    cmpwi r0, 0x1
    bne L80167AAC
    lwz r0, 0x34(r1)
    li r4, 0x9
    lfs f29, 0xf8(r31)
    stw r0, 0x2c(r1)
    lfs f28, 0xf4(r31)
    lwz r3, 0xc4(r31)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x9
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_8036A954(r0)
    stw r29, 0x7c(r1)
    lfs f0, lbl_8036A964(r0)
    fmadds f1, f1, f27, f28
    stw r0, 0x78(r1)
    lfd f4, lbl_8036A998(r0)
    fmadds f2, f0, f26, f29
    lfd f0, 0x78(r1)
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x2c(r1)
    li r6, 0xff
    lbz r4, 0x2d(r1)
    lbz r5, 0x2e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b L80167B60
    L80167AAC:
    lwz r0, 0x34(r1)
    li r4, 0x0
    lfs f29, 0xf8(r31)
    stw r0, 0x28(r1)
    lfs f28, 0xf4(r31)
    lwz r3, 0xc4(r31)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_8036A954(r0)
    stw r29, 0x7c(r1)
    lfs f0, lbl_8036A964(r0)
    fmadds f1, f1, f27, f28
    stw r0, 0x78(r1)
    lfd f4, lbl_8036A998(r0)
    fmadds f2, f0, f26, f29
    lfd f0, 0x78(r1)
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x28(r1)
    li r6, 0xff
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    L80167B60:
    lfs f1, lbl_8036A954(r0)
    li r4, 0x1
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fmadds f28, f1, f27, f0
    lfs f29, 0xf8(r31)
    stw r0, 0x24(r1)
    lwz r3, 0xc4(r31)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_8036A988(r0)
    lfs f0, lbl_8036A964(r0)
    fsubs f1, f25, f1
    stw r29, 0x7c(r1)
    fmuls f31, f0, f26
    lfd f4, lbl_8036A998(r0)
    stw r0, 0x78(r1)
    fmadds f1, f1, f27, f28
    lfd f0, 0x78(r1)
    fadds f2, f29, f31
    stw r28, 0x74(r1)
    fsubs f3, f0, f4
    stw r0, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x24(r1)
    li r6, 0xff
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, lbl_8036A964(r0)
    li r4, 0x2
    lwz r0, 0x34(r1)
    fsubs f0, f25, f0
    lfs f1, 0xf4(r31)
    stw r0, 0x20(r1)
    lfs f30, 0xf8(r31)
    fmuls f28, f0, f27
    lwz r3, 0xc4(r31)
    fadds f29, f1, f28
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    lfs f0, lbl_8036A964(r0)
    stw r29, 0x6c(r1)
    fadds f2, f30, f31
    fmuls f30, f0, f27
    lfd f4, lbl_8036A998(r0)
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fadds f1, f29, f30
    stw r28, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x20(r1)
    li r6, 0xff
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, 0xf8(r31)
    li r4, 0x3
    lwz r0, 0x34(r1)
    fadds f23, f0, f31
    lfs f29, 0xf4(r31)
    stw r0, 0x1c(r1)
    lwz r3, 0xc4(r31)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x3
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f29
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lfs f0, lbl_8036A954(r0)
    lis r0, 0x4330
    stw r29, 0x5c(r1)
    fadds f1, f29, f30
    fsubs f0, f24, f0
    lfd f4, lbl_8036A998(r0)
    stw r0, 0x58(r1)
    fmuls f29, f0, f26
    stw r28, 0x54(r1)
    lfd f3, 0x58(r1)
    stw r0, 0x50(r1)
    fadds f2, f23, f29
    lfd f0, 0x50(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x1c(r1)
    li r6, 0xff
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x4
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f22, f1, f31
    fadds f23, f0, f30
    lwz r3, 0xc4(r31)
    stw r0, 0x18(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x4
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f23
    fmr f2, f22
    fmr f4, f3
    bl fn_80007838
    lfs f0, lbl_8036A954(r0)
    lis r0, 0x4330
    stw r29, 0x84(r1)
    fadds f2, f22, f29
    fsubs f0, f25, f0
    lfd f4, lbl_8036A998(r0)
    stw r0, 0x80(r1)
    fmuls f27, f0, f27
    stw r28, 0x8c(r1)
    lfd f3, 0x80(r1)
    stw r0, 0x88(r1)
    fadds f1, f23, f27
    lfd f0, 0x88(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x5
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f31
    fadds f22, f0, f28
    lwz r3, 0xc4(r31)
    stw r0, 0x14(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0x94(r1)
    lfd f4, lbl_8036A998(r0)
    fadds f1, f22, f30
    stw r0, 0x90(r1)
    fadds f2, f23, f29
    lfd f0, 0x90(r1)
    stw r28, 0x9c(r1)
    fsubs f3, f0, f4
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f0, lbl_8036A964(r0)
    li r4, 0x6
    lwz r0, 0x34(r1)
    fsubs f0, f24, f0
    lfs f1, 0xf8(r31)
    stw r0, 0x10(r1)
    lfs f22, 0xf4(r31)
    fmuls f29, f0, f26
    lwz r3, 0xc4(r31)
    fadds f23, f1, f29
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0xa4(r1)
    lfd f4, lbl_8036A998(r0)
    fadds f1, f22, f30
    stw r0, 0xa0(r1)
    fadds f2, f23, f31
    lfd f0, 0xa0(r1)
    stw r28, 0xac(r1)
    fsubs f3, f0, f4
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x7
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f29
    fadds f22, f0, f30
    lwz r3, 0xc4(r31)
    stw r0, 0xc(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x7
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0xb4(r1)
    lfd f4, lbl_8036A998(r0)
    fadds f1, f22, f27
    stw r0, 0xb0(r1)
    fadds f2, f23, f31
    lfd f0, 0xb0(r1)
    stw r28, 0xbc(r1)
    fsubs f3, f0, f4
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lfs f1, 0xf8(r31)
    li r4, 0x8
    lfs f0, 0xf4(r31)
    lwz r0, 0x34(r1)
    fadds f23, f1, f29
    fadds f22, f0, f28
    lwz r3, 0xc4(r31)
    stw r0, 0x8(r1)
    bl fn_8006EDD8
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A258
    lwz r3, 0xc4(r31)
    li r4, 0x8
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036A92C(r0)
    fmr f1, f22
    fmr f2, f23
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r29, 0xc4(r1)
    lfd f4, lbl_8036A998(r0)
    fadds f1, f22, f30
    stw r0, 0xc0(r1)
    fadds f2, f23, f31
    lfd f0, 0xc0(r1)
    stw r28, 0xcc(r1)
    fsubs f3, f0, f4
    stw r0, 0xc8(r1)
    lfd f0, 0xc8(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lwz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L80168CD8
    lfs f3, lbl_8036A98C(r0)
    lfs f2, 0xf4(r31)
    lfs f1, lbl_8036A990(r0)
    lfs f0, 0xf8(r31)
    fadds f2, f3, f2
    fadds f0, f1, f0
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0xc8(r1)
    stfd f0, 0xc0(r1)
    lwz r30, 0xcc(r1)
    lwz r29, 0xc4(r1)
    bl fn_8000A258
    lfs f1, lbl_8036A92C(r0)
    lfs f3, lbl_8036A944(r0)
    fmr f2, f1
    fmr f4, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    lis r3, fn_80168DE0@ha
    li r4, 0x0
    addi r3, r3, fn_80168DE0@l
    bl fn_80009BC0
    bl fn_8000A248
    lwz r3, 0xc8(r31)
    cmplwi r3, 0x0
    beq L80168C7C
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L801681D0
    lbz r0, 0x12(r4)
    b L801681D4
    L801681D0:
    li r0, 0xc
    L801681D4:
    clrlwi r0, r0, 24
    cmplwi r0, 0x7
    bne L8016861C
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x4
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L8016861C
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80168224
    lbz r0, 0x12(r3)
    b L80168228
    L80168224:
    li r0, 0xc
    L80168228:
    clrlwi r3, r0, 24
    li r4, 0x0
    bl fn_8001E5D0
    bl fn_8000E0E4
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r3, r30
    mr r4, r29
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80168278
    lbz r0, 0x12(r3)
    b L8016827C
    L80168278:
    li r0, 0xc
    L8016827C:
    clrlwi r3, r0, 24
    li r4, 0x0
    bl fn_8001E5D0
    bl fn_8000E0E4
    lfs f1, lbl_8036A944(r0)
    li r4, -0x1
    bl fn_80010B78
    lwz r4, 0xc8(r31)
    add r3, r3, r30
    addi r0, r3, 0x6
    lwz r3, 0x0(r4)
    extsh r28, r0
    cmplwi r3, 0x0
    beq L801682BC
    lbz r0, 0x16(r3)
    b L801682C0
    L801682BC:
    li r0, 0x0
    L801682C0:
    clrlwi r3, r0, 24
    bl fn_8001CDE4
    lis r4, lbl_80277A20@ha
    mr r9, r3
    addi r5, r4, lbl_80277A20@l
    lfs f1, lbl_8036A944(r0)
    addi r8, r5, 0x87
    lfs f2, lbl_8036A92C(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    bl fn_8001D37C
    lis r4, lbl_80277A20@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8a
    crxor 6,6,6
    bl sprintf
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_80277A20@ha
    extsh r27, r3
    addi r3, r4, lbl_80277A20@l
    addi r3, r3, 0x8d
    bl fn_8000E0E4
    addi r0, r28, 0x1e
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    bl fn_8001D37C
    srwi r4, r27, 31
    addi r0, r28, 0x55
    add r5, r4, r27
    lfs f1, lbl_8036A944(r0)
    lis r4, lbl_80277A20@ha
    extsh r0, r0
    srawi r6, r5, 1
    lfs f2, lbl_8036A92C(r0)
    addi r5, r4, lbl_80277A20@l
    clrlwi r9, r3, 24
    subf r0, r6, r0
    mr r4, r29
    addi r8, r5, 0x8a
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lis r3, lbl_80277A20@ha
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0x94
    bl fn_8000E0E4
    addi r0, r28, 0x6e
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    addi r28, r28, 0xb4
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L8016841C
    lwz r3, 0x0(r3)
    b L80168420
    L8016841C:
    li r3, 0x0
    L80168420:
    lis r4, lbl_80277A20@ha
    addi r4, r4, lbl_80277A20@l
    addi r4, r4, 0x9b
    bl strcmp
    cmpwi r3, 0x0
    bne L80168458
    lis r3, lbl_80277A20@ha
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0xaa
    bl fn_8000E0E4
    mr r4, r3
    addi r3, r1, 0x38
    bl strcpy
    b L80168574
    L80168458:
    lwz r4, 0xc8(r31)
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L80168470
    lbz r27, 0x1d(r3)
    b L80168474
    L80168470:
    li r27, 0x0
    L80168474:
    lwz r3, 0x0(r4)
    bl fn_8001DDB4
    clrlwi r3, r3, 24
    clrlwi r0, r27, 24
    cmplw r0, r3
    bne L801684C8
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L801684A4
    lbz r0, 0x1d(r3)
    b L801684A8
    L801684A4:
    li r0, 0x0
    L801684A8:
    lis r3, lbl_80277A20@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0xb5
    crxor 6,6,6
    bl sprintf
    b L80168574
    L801684C8:
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    bl fn_8001DDB4
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L80168524
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L801684F8
    lbz r27, 0x1d(r3)
    b L801684FC
    L801684F8:
    li r27, 0x0
    L801684FC:
    bl fn_8001DDB4
    lis r4, lbl_80277A20@ha
    clrlwi r6, r3, 24
    addi r4, r4, lbl_80277A20@l
    clrlwi r5, r27, 24
    addi r3, r1, 0x38
    addi r4, r4, 0xb9
    crxor 6,6,6
    bl sprintf
    b L80168570
    L80168524:
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L8016853C
    lbz r27, 0x1d(r3)
    b L80168540
    L8016853C:
    li r27, 0x0
    L80168540:
    lis r3, lbl_80277A20@ha
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0xc7
    bl fn_8000E0E4
    lis r4, lbl_80277A20@ha
    mr r6, r3
    addi r4, r4, lbl_80277A20@l
    clrlwi r5, r27, 24
    addi r3, r1, 0x38
    addi r4, r4, 0xc0
    crxor 6,6,6
    bl sprintf
    L80168570:
    addi r28, r28, 0xc
    L80168574:
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lfs f1, lbl_8036A944(r0)
    srwi r0, r3, 31
    lfs f2, lbl_8036A92C(r0)
    add r0, r0, r3
    mr r4, r29
    srawi r0, r0, 1
    addi r8, r1, 0x38
    subf r0, r0, r28
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L801685CC:
    addic. r0, r27, 0x4
    beq L80168608
    addi r0, r29, 0x1
    lfs f1, lbl_8036A944(r0)
    mulli r0, r0, 0x18
    lfs f2, lbl_8036A92C(r0)
    mr r3, r30
    addi r8, r27, 0x4
    add r0, r28, r0
    li r5, 0x2
    extsh r4, r0
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    L80168608:
    addi r29, r29, 0x1
    addi r27, r27, 0x40
    cmpwi r29, 0x2
    blt L801685CC
    b L80168CCC
    L8016861C:
    lwz r3, 0xc8(r31)
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L80168634
    lbz r0, 0x12(r4)
    b L80168638
    L80168634:
    li r0, 0xc
    L80168638:
    clrlwi r0, r0, 24
    cmplwi r0, 0xb
    beq L80168668
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L80168658
    lbz r0, 0x12(r4)
    b L8016865C
    L80168658:
    li r0, 0xc
    L8016865C:
    clrlwi r0, r0, 24
    cmplwi r0, 0xa
    bne L801686BC
    L80168668:
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L80168674:
    addic. r0, r27, 0x4
    beq L801686A4
    lfs f1, lbl_8036A944(r0)
    mr r3, r30
    lfs f2, lbl_8036A92C(r0)
    extsh r4, r28
    addi r8, r27, 0x4
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    L801686A4:
    addi r29, r29, 0x1
    addi r28, r28, 0x18
    cmpwi r29, 0x3
    addi r27, r27, 0x40
    blt L80168674
    b L80168CCC
    L801686BC:
    cmplwi r4, 0x0
    mr r28, r30
    beq L801686D0
    lbz r0, 0x12(r4)
    b L801686D4
    L801686D0:
    li r0, 0xc
    L801686D4:
    clrlwi r0, r0, 24
    cmplwi r0, 0x9
    beq L801687D0
    cmplwi r4, 0x0
    beq L801686F0
    lbz r27, 0x12(r4)
    b L801686F4
    L801686F0:
    li r27, 0xc
    L801686F4:
    bl fn_8001D500
    mr r4, r3
    clrlwi r3, r27, 24
    bl fn_8001E5D0
    bl fn_8000E0E4
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r3, r30
    mr r4, r29
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80168748
    lbz r0, 0x12(r3)
    b L8016874C
    L80168748:
    li r0, 0xc
    L8016874C:
    clrlwi r3, r0, 24
    li r4, 0x0
    bl fn_8001E5D0
    bl fn_8000E0E4
    lfs f1, lbl_8036A944(r0)
    li r4, -0x1
    bl fn_80010B78
    lwz r4, 0xc8(r31)
    add r3, r3, r28
    addi r0, r3, 0x6
    lwz r3, 0x0(r4)
    extsh r28, r0
    cmplwi r3, 0x0
    beq L8016878C
    lbz r0, 0x16(r3)
    b L80168790
    L8016878C:
    li r0, 0x0
    L80168790:
    clrlwi r3, r0, 24
    bl fn_8001CDE4
    lis r4, lbl_80277A20@ha
    mr r9, r3
    addi r5, r4, lbl_80277A20@l
    lfs f1, lbl_8036A944(r0)
    addi r8, r5, 0x87
    lfs f2, lbl_8036A92C(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    addi r28, r28, 0x1e
    L801687D0:
    lwz r3, 0xc8(r31)
    bl fn_8001D500
    lis r4, lbl_80277A20@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8a
    crxor 6,6,6
    bl sprintf
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_80277A20@ha
    extsh r27, r3
    addi r3, r4, lbl_80277A20@l
    addi r3, r3, 0xd2
    bl fn_8000E0E4
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r3, r28
    mr r4, r29
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    srwi r0, r27, 31
    extsh r28, r28
    add r3, r0, r27
    lfs f1, lbl_8036A944(r0)
    addi r0, r28, 0x37
    lfs f2, lbl_8036A92C(r0)
    srawi r3, r3, 1
    mr r4, r29
    extsh r0, r0
    addi r8, r1, 0x38
    subf r0, r3, r0
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    bl fn_8001D47C
    lis r4, lbl_80277A20@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8a
    crxor 6,6,6
    bl sprintf
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_80277A20@ha
    extsh r27, r3
    addi r3, r4, lbl_80277A20@l
    addi r3, r3, 0xd9
    bl fn_8000E0E4
    addi r0, r28, 0x50
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    srwi r3, r27, 31
    addi r0, r28, 0x87
    add r3, r3, r27
    lfs f1, lbl_8036A944(r0)
    srawi r3, r3, 1
    extsh r0, r0
    subf r0, r3, r0
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    addi r8, r1, 0x38
    extsh r3, r0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    bl fn_8001D3FC
    lis r4, lbl_80277A20@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8a
    crxor 6,6,6
    bl sprintf
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_80277A20@ha
    extsh r27, r3
    addi r3, r4, lbl_80277A20@l
    addi r3, r3, 0xe0
    bl fn_8000E0E4
    addi r0, r28, 0xa0
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    srwi r3, r27, 31
    addi r0, r28, 0xd7
    add r3, r3, r27
    lfs f1, lbl_8036A944(r0)
    srawi r3, r3, 1
    extsh r0, r0
    subf r0, r3, r0
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    addi r8, r1, 0x38
    extsh r3, r0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    bl fn_8001D37C
    lis r4, lbl_80277A20@ha
    clrlwi r5, r3, 24
    addi r4, r4, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8a
    crxor 6,6,6
    bl sprintf
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    lis r4, lbl_80277A20@ha
    extsh r27, r3
    addi r3, r4, lbl_80277A20@l
    addi r3, r3, 0x8d
    bl fn_8000E0E4
    addi r0, r28, 0xf0
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    bl fn_8001D37C
    srwi r4, r27, 31
    addi r0, r28, 0x127
    add r5, r4, r27
    lfs f1, lbl_8036A944(r0)
    lis r4, lbl_80277A20@ha
    extsh r0, r0
    srawi r6, r5, 1
    lfs f2, lbl_8036A92C(r0)
    addi r5, r4, lbl_80277A20@l
    clrlwi r9, r3, 24
    subf r0, r6, r0
    mr r4, r29
    addi r8, r5, 0x8a
    li r5, 0x2
    extsh r3, r0
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    lis r3, lbl_80277A20@ha
    addi r3, r3, lbl_80277A20@l
    addi r3, r3, 0x94
    bl fn_8000E0E4
    addi r0, r28, 0x140
    lfs f1, lbl_8036A944(r0)
    mr r8, r3
    lfs f2, lbl_8036A92C(r0)
    mr r4, r29
    extsh r3, r0
    li r5, 0x6
    li r6, 0x0
    li r7, 0x1
    creqv 6,6,6
    bl fn_8001003C
    lwz r3, 0xc8(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80168B0C
    bl fn_8001DDBC
    clrlwi r0, r3, 24
    b L80168B10
    L80168B0C:
    li r0, 0x0
    L80168B10:
    lwz r5, 0xc8(r31)
    clrlwi r3, r0, 24
    lwz r4, 0x0(r5)
    cmplwi r4, 0x0
    beq L80168B2C
    lbz r0, 0x1d(r4)
    b L80168B30
    L80168B2C:
    li r0, 0x0
    L80168B30:
    clrlwi r0, r0, 24
    cmplw r0, r3
    bne L80168B74
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L80168B50
    lbz r0, 0x1d(r3)
    b L80168B54
    L80168B50:
    li r0, 0x0
    L80168B54:
    lis r3, lbl_80277A20@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0xb5
    crxor 6,6,6
    bl sprintf
    b L80168BCC
    L80168B74:
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L80168B8C
    bl fn_8001DDBC
    clrlwi r0, r3, 24
    b L80168B90
    L80168B8C:
    li r0, 0x0
    L80168B90:
    lwz r3, 0xc8(r31)
    clrlwi r6, r0, 24
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80168BAC
    lbz r0, 0x1d(r3)
    b L80168BB0
    L80168BAC:
    li r0, 0x0
    L80168BB0:
    lis r3, lbl_80277A20@ha
    clrlwi r5, r0, 24
    addi r4, r3, lbl_80277A20@l
    addi r3, r1, 0x38
    addi r4, r4, 0xe8
    crxor 6,6,6
    bl sprintf
    L80168BCC:
    lfs f1, lbl_8036A944(r0)
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_80010B78
    extsh r4, r3
    addi r0, r28, 0x17c
    srwi r3, r4, 31
    lfs f1, lbl_8036A944(r0)
    add r3, r3, r4
    extsh r0, r0
    srawi r3, r3, 1
    lfs f2, lbl_8036A92C(r0)
    subf r0, r3, r0
    mr r4, r29
    extsh r3, r0
    addi r8, r1, 0x38
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L80168C2C:
    addic. r0, r27, 0x4
    beq L80168C68
    addi r0, r29, 0x1
    lfs f1, lbl_8036A944(r0)
    mulli r0, r0, 0x18
    lfs f2, lbl_8036A92C(r0)
    mr r3, r30
    addi r8, r27, 0x4
    add r0, r28, r0
    li r5, 0x2
    extsh r4, r0
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    L80168C68:
    addi r29, r29, 0x1
    addi r27, r27, 0x40
    cmpwi r29, 0x2
    blt L80168C2C
    b L80168CCC
    L80168C7C:
    mr r27, r31
    extsh r28, r29
    li r29, 0x0
    L80168C88:
    addic. r0, r27, 0x4
    beq L80168CB8
    lfs f1, lbl_8036A944(r0)
    mr r3, r30
    lfs f2, lbl_8036A92C(r0)
    extsh r4, r28
    addi r8, r27, 0x4
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    creqv 6,6,6
    bl fn_8001003C
    L80168CB8:
    addi r29, r29, 0x1
    addi r28, r28, 0x18
    cmpwi r29, 0x3
    addi r27, r27, 0x40
    blt L80168C88
    L80168CCC:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    L80168CD8:
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    psq_l f26, 0x138(r1), 0, 0
    lfd f26, 0x130(r1)
    psq_l f25, 0x128(r1), 0, 0
    lfd f25, 0x120(r1)
    psq_l f24, 0x118(r1), 0, 0
    lfd f24, 0x110(r1)
    psq_l f23, 0x108(r1), 0, 0
    lfd f23, 0x100(r1)
    psq_l f22, 0xf8(r1), 0, 0
    lfd f22, 0xf0(r1)
    lmw r27, 0xdc(r1)
    lwz r0, 0x194(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}
