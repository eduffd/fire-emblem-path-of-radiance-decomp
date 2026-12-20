/* game/monster_80176EB4.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_80176EB4, fn_80177028, fn_801771FC, fn_8017724C, fn_8017729C; 261 instructions; 9 local label(s).
   claim: .text       start:0x80176EB4 end:0x801772C8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C0C0(...);
extern void fn_8000E0E4(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_80024398(...);
extern void fn_800C42D8(...);
extern void fn_8013E2C8(...);
extern void fn_8013E300(...);
extern void fn_8013FF94(...);
extern void fn_801658DC(...);
extern void fn_8018D900(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_802945AC[];
extern unsigned char lbl_80294604[];
extern unsigned char lbl_80294CB8[];
extern unsigned char lbl_80294D50[];
extern unsigned char lbl_80294DA0[];
extern unsigned char lbl_80294DF0[];
extern unsigned char lbl_80294E40[];
extern char lbl_8036814C;
extern char lbl_80368154;
extern char lbl_8036815C;
extern char lbl_80368164;
extern int lbl_80368150;
extern int lbl_80368158;
extern int lbl_80368160;
extern int lbl_80368168;
extern float lbl_8036AB6C;
extern float lbl_8036AB70;
extern float lbl_8036AB88;
extern float lbl_8036AB8C;
extern double lbl_8036AB60;

asm void fn_80176EB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, lbl_8036814C(r0)
    extsb. r0, r0
    bne L76EE8
    lis r3, lbl_80294E40@ha
    li r0, 0x1
    addi r3, r3, lbl_80294E40@l
    stb r0, lbl_8036814C(r0)
    stw r3, lbl_80368150(r0)
    L76EE8:
    lbz r0, lbl_80368154(r0)
    extsb. r0, r0
    bne L76F08
    lis r3, lbl_80294DF0@ha
    li r0, 0x1
    addi r3, r3, lbl_80294DF0@l
    stb r0, lbl_80368154(r0)
    stw r3, lbl_80368158(r0)
    L76F08:
    lbz r0, lbl_8036815C(r0)
    extsb. r0, r0
    bne L76F28
    lis r3, lbl_80294DA0@ha
    li r0, 0x1
    addi r3, r3, lbl_80294DA0@l
    stb r0, lbl_8036815C(r0)
    stw r3, lbl_80368160(r0)
    L76F28:
    lbz r0, lbl_80368164(r0)
    extsb. r0, r0
    bne L76F48
    lis r3, lbl_80294D50@ha
    li r0, 0x1
    addi r3, r3, lbl_80294D50@l
    stb r0, lbl_80368164(r0)
    stw r3, lbl_80368168(r0)
    L76F48:
    li r3, 0x20
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L76FD4
    lis r5, lbl_802845E8@ha
    lis r4, lbl_802945AC@ha
    addi r0, r5, lbl_802845E8@l
    lis r5, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r6, r4, lbl_802945AC@l
    lis r4, lbl_80294CB8@ha
    addi r0, r5, lbl_802920E0@l
    stw r6, 0x0(r3)
    li r11, 0x0
    li r10, 0x80
    li r9, 0x2
    stw r0, 0x4(r3)
    li r8, 0xc
    li r7, 0x10
    lfs f0, lbl_8036AB70(r0)
    sth r11, 0x8(r3)
    li r6, 0x20
    li r5, 0x4
    addi r0, r4, lbl_80294CB8@l
    sth r11, 0xa(r3)
    sth r10, 0xc(r3)
    sth r11, 0xe(r3)
    sth r9, 0x10(r3)
    sth r8, 0x12(r3)
    sth r7, 0x14(r3)
    sth r11, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    L76FD4:
    li r4, 0x19a
    li r0, 0xdc
    sth r4, 0x8(r3)
    li r5, 0x90
    li r6, 0x0
    lfs f0, lbl_8036AB88(r0)
    sth r0, 0xa(r3)
    li r0, 0x4
    mr r4, r31
    sth r5, 0xc(r3)
    li r5, 0x0
    sth r6, 0x14(r3)
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80177028(...) {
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
    lwz r12, 0x0(r3)
    mr r31, r4
    mr r30, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    extsh r29, r3
    li r3, -0x1
    bl fn_800102BC
    subf r0, r3, r29
    lwz r3, 0x34(r30)
    srawi r0, r0, 1
    mr r4, r30
    lwz r12, 0x0(r3)
    extsh r28, r0
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x3c(r31)
    mr r31, r0
    lwz r12, 0x4(r3)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    mr r29, r3
    mr r3, r31
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    extsh r0, r29
    subf r0, r3, r0
    lha r4, 0x32(r30)
    lha r3, 0x30(r30)
    srawi r0, r0, 1
    addi r5, r4, 0x6
    lis r4, 0x4330
    add r0, r3, r0
    stw r4, 0x10(r1)
    xoris r3, r5, 0x8000
    lfd f1, lbl_8036AB60(r0)
    xoris r0, r0, 0x8000
    stw r3, 0x14(r1)
    li r3, 0x6
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f30, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    fmr f1, f31
    lfd f2, lbl_8036AB60(r0)
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl fn_80007858
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L7718C
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    b L771B0
    L7718C:
    li r3, 0x6
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_8036AB8C(r0)
    li r3, 0x1
    bl fn_80007220
    L771B0:
    mr r3, r31
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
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

asm void fn_801771FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013E300
    lis r3, lbl_80294604@ha
    addi r3, r3, lbl_80294604@l
    bl fn_8000C0C0
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L7723C
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x457
    bl fn_801658DC
    L7723C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017724C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013E2C8
    lis r3, lbl_80294604@ha
    addi r3, r3, lbl_80294604@l
    bl fn_8000C0C0
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L7728C
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1fd
    bl fn_801658DC
    L7728C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017729C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x46a
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
