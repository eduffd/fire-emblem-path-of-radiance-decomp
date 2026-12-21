/* src/game/gutil_800703DC.c whole-unit asm->C conversion.
   10 fn(s): fn_800703DC, fn_800704F0, fn_80070678, fn_80070798, fn_800708B0, fn_800708F8, fn_80070B3C, fn_80070BF4, fn_80070C24, fn_80070C98; 704 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
   addic. symbol operands use the numeric low-16 word; the matching
   R_PPC_ADDR16_LO reloc is appended by tools/fe9/reloc_insert.py.
*/
extern void fn_80007124(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_8000C0C0(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8001CB64(...);
extern void fn_80023EE0(...);
extern void fn_80037BD0(...);
extern void fn_80070F54(...);
extern void fn_8007149C(...);
extern void fn_8007CFB8(...);
extern void fn_8008AB7C(...);
extern void fn_8008B1B0(...);
extern void fn_8008B464(...);
extern void fn_8008BF68(...);
extern void fn_8008D510(...);
extern void fn_801475FC(...);
extern void fn_8018DC58(...);
extern unsigned char lbl_8026BB84[];
extern unsigned char lbl_80286860[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];
extern char lbl_80366DE9;
extern int lbl_80367240;
extern float lbl_803692E0;
extern double lbl_803692E8;
extern float lbl_803692F0;
extern float lbl_803692F4;
extern float lbl_80369300;
extern float lbl_8036930C;
extern float lbl_80369310;
extern float lbl_80369314;
extern float lbl_80369318;
extern float lbl_8036931C;
extern float lbl_80369320;
extern float lbl_80369324;
extern float lbl_80369328;
extern float lbl_8036932C;
extern float lbl_80369330;
extern float lbl_80369334;
extern float lbl_80369338;

asm void fn_800703DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, lbl_80367240(r0)
    lbz r0, 0x62(r4)
    lwz r6, 0xc(r3)
    stb r0, 0x63(r4)
    lbz r4, 0x62(r4)
    extsb. r0, r4
    beq L70424
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r6, r0
    beq L70424
    subi r0, r4, 0x1
    stb r0, 0x62(r31)
    L70424:
    lbz r0, 0x60(r31)
    lbz r5, 0x62(r31)
    extsb r3, r0
    extsb r4, r5
    subi r0, r3, 0x1
    cmpw r4, r0
    beq L70458
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r6, r0
    beq L70458
    addi r0, r5, 0x1
    stb r0, 0x62(r31)
    L70458:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L704DC
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_8026BB84@ha
    li r4, 0x64
    addi r3, r3, lbl_8026BB84@l
    addi r3, r3, 0x53
    bl fn_801475FC
    L704DC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800704F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    mr r30, r3
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r4, 0x8(r30)
    lbz r0, 0x62(r31)
    lha r3, 0x30(r3)
    srawi r4, r4, 1
    extsb r0, r0
    subf r4, r4, r3
    add r3, r31, r0
    subi r0, r4, 0x10
    lbz r3, 0x40(r3)
    extsh r28, r0
    bl fn_8000B908
    lha r27, 0x32(r3)
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800102BC
    lha r0, 0x3a(r31)
    subf r3, r3, r29
    srawi r3, r3, 1
    cmpwi r0, 0x0
    add r0, r27, r3
    extsh r27, r0
    bge L70598
    sth r28, 0x38(r31)
    sth r27, 0x3a(r31)
    b L705C8
    L70598:
    lha r0, 0x38(r31)
    add r3, r0, r28
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lha r0, 0x3a(r31)
    add r3, r0, r27
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L705C8:
    bl fn_8000A258
    lfs f1, lbl_803692F0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x38(r31)
    cmplwi r0, 0x0
    lha r4, 0x3a(r31)
    bne L70600
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L70600
    li r5, 0x1
    L70600:
    bl fn_8008BF68
    lha r4, 0x8(r30)
    li r3, -0x1
    lfs f1, lbl_803692E0(r0)
    addi r0, r4, 0x40
    extsh r27, r0
    bl fn_800102BC
    extsh r28, r3
    bl fn_8000A258
    lfs f1, lbl_803692F4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    srawi r3, r27, 1
    lha r6, 0x38(r31)
    subi r3, r3, 0x10
    lha r4, 0x3a(r31)
    srawi r0, r28, 1
    mr r5, r27
    add r3, r6, r3
    li r6, 0x18
    add r4, r4, r0
    li r7, 0x19
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008AB7C
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80070678(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r12, 0x4(r3)
    mr r30, r3
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    bl fn_8008B1B0
    bl fn_8000A258
    lfs f1, lbl_80369300(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl fn_80010B78
    subf r4, r3, r31
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x8(r1)
    add r0, r3, r4
    lfd f1, lbl_803692E8(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    fmr f1, f31
    lfs f2, lbl_8036930C(r0)
    bl fn_80007858
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80070798(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r25, r4
    li r29, 0x0
    sth r0, 0x8(r3)
    b L70814
    L707C0:
    addi r31, r29, 0x40
    lbzx r3, r25, r31
    bl fn_8000B908
    mr r30, r3
    lbzx r3, r25, r31
    bl fn_8000B908
    lwz r3, 0x34(r3)
    mr r4, r30
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl fn_80010B78
    lha r0, 0x8(r26)
    extsh r3, r3
    cmpw r3, r0
    blt L70810
    sth r3, 0x8(r26)
    L70810:
    addi r29, r29, 0x1
    L70814:
    lbz r30, 0x60(r25)
    extsb r0, r30
    cmpw r29, r0
    blt L707C0
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsb r30, r30
    extsh r4, r3
    addi r0, r30, 0x1
    mr r3, r26
    divw r0, r4, r0
    lwz r12, 0x4(r26)
    lwz r12, 0x4c(r12)
    extsh r28, r0
    mr r27, r28
    mtctr r12
    bctrl
    mr r31, r3
    li r26, 0x0
    b L70894
    L70870:
    addi r29, r26, 0x40
    lbzx r3, r25, r29
    bl fn_8000B908
    sth r27, 0x30(r3)
    lbzx r3, r25, r29
    bl fn_8000B908
    sth r31, 0x32(r3)
    add r27, r27, r28
    addi r26, r26, 0x1
    L70894:
    cmpw r26, r30
    blt L70870
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800708B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80286860@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80286860@l
    stw r31, 0xc(r1)
    lwz r31, 0x18(r4)
    bl fn_8000C0C0
    cmplw r31, r3
    bne L708DC
    bl fn_8018DC58
    L708DC:
    li r0, -0x1
    stb r0, lbl_80366DE9(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800708F8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r29, r4
    mr r31, r3
    mr r3, r29
    bl fn_80023EE0
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A258
    lfs f0, lbl_80369310(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lwz r27, 0xc(r31)
    bl fn_8000A258
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80369314(r0)
    lfs f4, lbl_803692E0(r0)
    fmr f2, f1
    bl fn_80009D74
    bl fn_8000A248
    lfs f0, lbl_80369318(r0)
    mr r3, r27
    li r5, 0x23
    fmadds f31, f0, f31, f0
    fctiwz f0, f31
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8008B464
    fmr f1, f31
    lfs f2, lbl_8036931C(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x0
    bl fn_8007149C
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L70AB4
    bl fn_8000A258
    lfs f1, lbl_80369320(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r29)
    li r27, 0x0
    cmplwi r0, 0x0
    bne L709FC
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L709FC
    li r27, 0x1
    L709FC:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_803692E8(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80369324(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_803692E0(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r30, 0x3a(r29)
    add r0, r0, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    srawi r29, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r28
    srwi r0, r3, 31
    mr r9, r27
    add r0, r0, r3
    add r4, r30, r29
    srawi r3, r0, 1
    li r6, 0x18
    addi r3, r3, 0x28
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_80369328(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L70AB4:
    lis r3, lbl_80330EAC@ha
    addic. r3, r3, 0x0eac
    mr r27, r3
    beq L70B0C
    addic. r3, r3, 0x28c
    beq L70B0C
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L70B0C
    lfs f1, lbl_8036932C(r0)
    mr r3, r27
    lfs f2, lbl_80369330(r0)
    li r4, 0x0
    bl fn_8007CFB8
    L70B0C:
    lfs f1, lbl_80369334(r0)
    mr r3, r31
    lfs f2, lbl_80369338(r0)
    mr r4, r27
    bl fn_80070F54
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80070B3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    b L70BC8
    L70B60:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000B908
    mr r31, r3
    lbz r0, 0x3a(r3)
    cmplwi r0, 0x4
    blt L70BC4
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    addi r0, r3, 0x90
    sth r0, 0x32(r31)
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lbz r4, 0x3a(r31)
    lha r0, 0x32(r31)
    subi r4, r4, 0x4
    mullw r3, r3, r4
    add r0, r0, r3
    sth r0, 0x32(r31)
    L70BC4:
    addi r30, r30, 0x1
    L70BC8:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L70B60
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80070BF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lbz r4, 0x3a(r4)
    lwz r3, 0x0(r3)
    bl fn_80037BD0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80070C24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    lbz r0, 0x39(r31)
    lha r5, 0x30(r31)
    cntlzw r0, r0
    lha r6, 0x32(r31)
    srwi r4, r0, 5
    bl fn_8008D510
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80070C98(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r27, 0x1c(r1)
    mr r29, r4
    mr r31, r3
    mr r3, r29
    bl fn_80023EE0
    li r0, 0x0
    fmr f31, f1
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    bl fn_8000A258
    lfs f0, lbl_80369310(r0)
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    bl fn_80009B8C
    bl fn_8000A248
    lwz r27, 0xc(r31)
    bl fn_8000A258
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80369314(r0)
    lfs f4, lbl_803692E0(r0)
    fmr f2, f1
    bl fn_80009D74
    bl fn_8000A248
    lfs f0, lbl_80369318(r0)
    mr r3, r27
    li r5, 0x23
    fmadds f31, f0, f31, f0
    fctiwz f0, f31
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_8008B464
    fmr f1, f31
    lfs f2, lbl_8036931C(r0)
    lwz r5, 0xc(r31)
    mr r3, r31
    mr r4, r29
    li r6, 0x1
    bl fn_8007149C
    lha r0, 0x3a(r29)
    cmpwi r0, 0x5
    blt L70E54
    bl fn_8000A258
    lfs f1, lbl_80369320(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r29)
    li r27, 0x0
    cmplwi r0, 0x0
    bne L70D9C
    lbz r0, 0x2e(r29)
    cmplwi r0, 0x0
    bne L70D9C
    li r27, 0x1
    L70D9C:
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f3, lbl_803692E8(r0)
    li r3, -0x1
    stw r4, 0x14(r1)
    lfs f0, lbl_80369324(r0)
    lfd f2, 0x10(r1)
    lfs f1, lbl_803692E0(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r28, 0xc(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r30, 0x3a(r29)
    add r0, r0, r3
    mr r3, r31
    lwz r12, 0x4(r31)
    srawi r29, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r28
    srwi r0, r3, 31
    mr r9, r27
    add r0, r0, r3
    add r4, r30, r29
    srawi r3, r0, 1
    li r6, 0x18
    addi r3, r3, 0x28
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_80369328(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L70E54:
    lis r3, lbl_80330EAC@ha
    addic. r3, r3, 0x0eac
    mr r27, r3
    beq L70EAC
    addic. r3, r3, 0x28c
    beq L70EAC
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L70EAC
    lfs f1, lbl_8036932C(r0)
    mr r3, r27
    lfs f2, lbl_80369330(r0)
    li r4, 0x0
    bl fn_8007CFB8
    L70EAC:
    lfs f1, lbl_80369334(r0)
    mr r3, r31
    lfs f2, lbl_80369338(r0)
    mr r4, r27
    bl fn_80070F54
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r27, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
