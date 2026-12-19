/* game/monster_801FC980.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801FC980, fn_801FCA78; 177 instructions; 8 local label(s).
   claim: .text       start:0x801FC980 end:0x801FCC44
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800076AC(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000CAF0(...);
extern void fn_8006EEFC(...);
extern unsigned char lbl_80281EC8[];
extern unsigned char lbl_8029B590[];
extern int lbl_80368418;
extern float lbl_8036BADC;
extern float lbl_8036BAE0;
extern float lbl_8036BAE4;
extern float lbl_8036BB00;
extern float lbl_8036BB04;
extern float lbl_8036BB08;
extern double lbl_8036BAF8;

asm void fn_801FC980(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    fmr f31, f1
    cmplwi r3, 0x0
    bne LFC9A8
    li r3, 0x3
    LFC9A8:
    lis r5, lbl_8029B590@ha
    mr r4, r3
    addi r3, r5, lbl_8029B590@l
    bl fn_8000CAF0
    lfs f0, lbl_8036BADC(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne LFC9CC
    lfs f31, lbl_8036BB00(r0)
    LFC9CC:
    stfs f31, 0x48(r3)
    li r5, -0x3
    lis r4, lbl_80281EC8@ha
    li r0, -0x1
    stb r5, 0x34(r3)
    addi r4, r4, lbl_80281EC8@l
    li r31, 0xfe
    li r12, 0x5a
    stb r0, 0x35(r3)
    li r11, 0x1
    li r10, 0x0
    li r9, -0x6
    stb r31, 0x36(r3)
    li r8, -0x2
    li r7, 0x36
    li r6, 0x3f
    stb r31, 0x37(r3)
    li r5, 0x55
    li r0, 0x2
    addi r4, r4, 0x23
    stb r31, 0x38(r3)
    stb r12, 0x39(r3)
    stb r11, 0x3a(r3)
    sth r10, 0x32(r3)
    sth r10, 0x30(r3)
    stb r9, 0x40(r3)
    stb r8, 0x41(r3)
    stb r7, 0x42(r3)
    stb r6, 0x43(r3)
    stb r5, 0x44(r3)
    stb r11, 0x45(r3)
    stb r0, 0x46(r3)
    sth r10, 0x3e(r3)
    sth r10, 0x3c(r3)
    la r3, lbl_80368418
    bl fn_8006EEFC
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FCA78(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    lfd f30, lbl_8036BAF8(r0)
    lfs f31, lbl_8036BB08(r0)
    mr r29, r28
    li r30, 0x0
    lis r31, 0x4330
    LFCAC4:
    xoris r0, r30, 0x8000
    stw r31, 0x8(r1)
    lfs f1, 0x48(r28)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f30
    fsubs f29, f1, f0
    bl fn_8000A258
    lfs f1, lbl_8036BADC(r0)
    fmr f3, f29
    lfs f4, lbl_8036BAE0(r0)
    fmr f2, f1
    bl fn_80009D74
    lbz r0, 0x3a(r29)
    li r3, 0x0
    extsh r0, r0
    cmpwi r0, 0x1
    beq LFCB30
    bge LFCB1C
    cmpwi r0, 0x0
    bge LFCB28
    b LFCB3C
    LFCB1C:
    cmpwi r0, 0x3
    bge LFCB3C
    b LFCB38
    LFCB28:
    li r3, 0x10
    b LFCB3C
    LFCB30:
    li r3, 0x20
    b LFCB3C
    LFCB38:
    li r3, 0x30
    LFCB3C:
    ori r0, r3, 0x1
    lwz r3, lbl_80368418(r0)
    clrlwi r5, r0, 16
    li r4, 0xa
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BAE4(r0)
    fmr f2, f1
    lfs f4, lbl_8036BB04(r0)
    bl fn_800077D8
    lha r3, 0x30(r29)
    lha r0, 0x32(r29)
    xoris r3, r3, 0x8000
    stw r31, 0x8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036BAE4(r0)
    stw r3, 0xc(r1)
    lfs f4, lbl_8036BB04(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f30
    stw r31, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f1, f1, f31
    fsubs f0, f0, f30
    fmuls f2, f0, f31
    bl fn_800077B0
    lbz r3, 0x36(r29)
    lbz r4, 0x37(r29)
    lbz r5, 0x38(r29)
    lbz r6, 0x39(r29)
    bl fn_800076AC
    bl fn_80007884
    lbz r0, 0x34(r29)
    addi r30, r30, 0x1
    lha r3, 0x30(r29)
    cmpwi r30, 0x2
    extsb r0, r0
    add r0, r3, r0
    clrlwi r0, r0, 20
    sth r0, 0x30(r29)
    lbz r0, 0x35(r29)
    lha r3, 0x32(r29)
    extsb r0, r0
    add r0, r3, r0
    clrlwi r0, r0, 20
    sth r0, 0x32(r29)
    addi r29, r29, 0xc
    blt LFCAC4
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
