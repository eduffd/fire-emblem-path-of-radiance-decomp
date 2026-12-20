/* game/monster_801FC518.c whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_801FC518, fn_801FC620, fn_801FC634, fn_801FC6E0, fn_801FC790; 273 instructions; 11 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800072B0(...);
extern void fn_800075D8(...);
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
extern void fn_800C42D8(...);
extern void fn_800D6C1C(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern unsigned char __files[];
extern unsigned char lbl_80281420[];
extern unsigned char lbl_80281EC8[];
extern unsigned char lbl_8029B5B0[];
extern int lbl_80368410;
extern int lbl_80368418;
extern int lbl_8036BAC8;
extern int lbl_8036BACC;
extern int lbl_8036BAD0;
extern int lbl_8036BAD4;
extern float lbl_8036BAD8;
extern float lbl_8036BADC;
extern float lbl_8036BAE0;
extern float lbl_8036BAE4;
extern float lbl_8036BAE8;
extern float lbl_8036BAEC;
extern float lbl_8036BAF0;
extern double lbl_8036BAF8;

asm void fn_801FC518(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, -0x2
    stmw r26, 0x8(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    mr r31, r6
    mr r26, r7
    lwz r3, 0x0(r3)
    cmplw r3, r0
    ble LFC570
    lis r4, __files@ha
    lis r3, lbl_80281420@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281420@l
    addi r3, r5, 0xa0
    addi r4, r4, 0xa6e
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LFC570:
    li r3, 0x10
    bl fn_800C42D8
    mr. r27, r3
    bne LFC5A4
    lis r4, __files@ha
    lis r3, lbl_80281420@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281420@l
    addi r3, r5, 0xa0
    addi r4, r4, 0xa89
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LFC5A4:
    addic. r3, r27, 0xc
    beq LFC5B4
    lhz r0, 0x0(r26)
    sth r0, 0x0(r3)
    LFC5B4:
    li r3, 0x0
    clrlwi. r0, r30, 24
    stw r3, 0x4(r27)
    stw r3, 0x0(r27)
    lwz r0, 0x8(r27)
    clrlwi r0, r0, 31
    or r0, r29, r0
    stw r0, 0x8(r27)
    beq LFC5E0
    stw r27, 0x0(r29)
    b LFC5E4
    LFC5E0:
    stw r27, 0x4(r29)
    LFC5E4:
    lwz r4, 0x0(r28)
    mr r3, r27
    addi r0, r4, 0x1
    stw r0, 0x0(r28)
    lwz r4, 0x4(r28)
    bl fn_800D6C1C
    clrlwi. r0, r31, 24
    beq LFC608
    stw r27, 0x8(r28)
    LFC608:
    mr r3, r27
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC620(...) {
    nofralloc
    li r0, 0x0
    la r3, lbl_80368410
    stw r0, lbl_80368410(r0)
    stw r0, 0x4(r3)
    blr
}

asm void fn_801FC634(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    fmr f31, f1
    cmplwi r3, 0x0
    bne LFC658
    li r3, 0x3
    LFC658:
    lis r5, lbl_8029B5B0@ha
    mr r4, r3
    addi r3, r5, lbl_8029B5B0@l
    bl fn_8000CAF0
    lfs f0, lbl_8036BADC(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne LFC67C
    lfs f31, lbl_8036BAD8(r0)
    LFC67C:
    stfs f31, 0x44(r3)
    li r0, -0x2
    lis r4, lbl_80281EC8@ha
    li r7, 0x0
    sth r0, 0x34(r3)
    addi r4, r4, lbl_80281EC8@l
    li r6, 0x45
    li r5, -0x6
    sth r7, 0x36(r3)
    li r0, 0x55
    addi r4, r4, 0x13
    stb r7, 0x38(r3)
    stb r6, 0x39(r3)
    sth r5, 0x3e(r3)
    sth r7, 0x40(r3)
    stb r7, 0x42(r3)
    stb r0, 0x43(r3)
    la r3, lbl_80368418
    bl fn_8006EEFC
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC6E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    fmr f31, f1
    cmplwi r3, 0x0
    bne LFC704
    li r3, 0x3
    LFC704:
    lis r5, lbl_8029B5B0@ha
    mr r4, r3
    addi r3, r5, lbl_8029B5B0@l
    bl fn_8000CAF0
    lfs f0, lbl_8036BADC(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne LFC728
    lfs f31, lbl_8036BAD8(r0)
    LFC728:
    stfs f31, 0x44(r3)
    li r0, -0x10
    lis r4, lbl_80281EC8@ha
    li r8, 0x0
    sth r0, 0x34(r3)
    addi r4, r4, lbl_80281EC8@l
    li r7, 0x10
    li r6, 0x20
    sth r8, 0x36(r3)
    li r5, -0x2c
    li r0, 0x40
    addi r4, r4, 0x13
    stb r7, 0x38(r3)
    stb r6, 0x39(r3)
    sth r5, 0x3e(r3)
    sth r8, 0x40(r3)
    stb r6, 0x42(r3)
    stb r0, 0x43(r3)
    la r3, lbl_80368418
    bl fn_8006EEFC
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC790(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r28, r3
    lfd f31, lbl_8036BAF8(r0)
    mr r29, r28
    li r30, 0x0
    lis r31, 0x4330
    LFC7D0:
    lha r4, 0x30(r29)
    xoris r0, r30, 0x8000
    lha r3, 0x34(r29)
    stw r0, 0x2c(r1)
    add r0, r4, r3
    sth r0, 0x30(r29)
    stw r31, 0x28(r1)
    lha r3, 0x32(r29)
    lha r0, 0x36(r29)
    lfd f0, 0x28(r1)
    add r0, r3, r0
    sth r0, 0x32(r29)
    fsubs f0, f0, f31
    lfs f1, 0x44(r28)
    fsubs f30, f1, f0
    bl fn_8000A258
    lfs f1, lbl_8036BADC(r0)
    fmr f3, f30
    lfs f4, lbl_8036BAE0(r0)
    fmr f2, f1
    bl fn_80009D74
    lwz r3, lbl_80368418(r0)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BAE4(r0)
    fmr f2, f1
    lfs f4, lbl_8036BAE8(r0)
    bl fn_800077D8
    lha r3, 0x30(r29)
    lha r0, 0x32(r29)
    srawi r3, r3, 3
    stw r31, 0x30(r1)
    addze r3, r3
    lfs f3, lbl_8036BAEC(r0)
    srawi r0, r0, 3
    stw r31, 0x38(r1)
    addze r0, r0
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    lfs f4, lbl_8036BAF0(r0)
    stw r0, 0x3c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f1, f1, f31
    fsubs f2, f0, f31
    bl fn_800077B0
    lwz r0, lbl_8036BAD4(r0)
    addi r3, r1, 0x8
    lwz r8, lbl_8036BAD0(r0)
    addi r4, r1, 0x10
    stw r0, 0x24(r1)
    addi r5, r1, 0x18
    lbz r0, 0x39(r29)
    addi r6, r1, 0x20
    lwz r7, lbl_8036BACC(r0)
    stb r0, 0x27(r1)
    lwz r0, lbl_8036BAC8(r0)
    lwz r9, 0x24(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    lbz r8, 0x39(r29)
    stw r7, 0x14(r1)
    stb r8, 0x1f(r1)
    lwz r7, 0x1c(r1)
    stw r0, 0xc(r1)
    stw r7, 0x18(r1)
    lbz r0, 0x38(r29)
    stb r0, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x38(r29)
    stb r0, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    addi r30, r30, 0x1
    addi r29, r29, 0xa
    cmpwi r30, 0x2
    blt LFC7D0
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x74(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_801FC620 = (TInitFunc)fn_801FC620;
