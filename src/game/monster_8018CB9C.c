/* game/monster_8018CB9C.s whole-unit conversion (FIED-22 wave-28 lane Q96,
   COORDINATION row FIED-22-Q96).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 15 fns / 974 instructions /
   69 local labels (all defined in-unit), .text 0x8018CB9C-0x8018DAD4
   (3,896B): fn_8018CB9C 0x8018CB9C-0x8018CC3C (160B), fn_8018CC3C
   0x8018CC3C-0x8018CCB8 (124B), fn_8018CCB8 0x8018CCB8-0x8018CF08
   (592B), fn_8018CF08 0x8018CF08-0x8018CF48 (64B), fn_8018CF48
   0x8018CF48-0x8018CFA4 (92B), fn_8018CFA4 0x8018CFA4-0x8018D034
   (144B), fn_8018D034 0x8018D034-0x8018D218 (484B), fn_8018D218
   0x8018D218-0x8018D25C (68B), fn_8018D25C 0x8018D25C-0x8018D294
   (56B), fn_8018D294 0x8018D294-0x8018D4CC (568B), fn_8018D4CC
   0x8018D4CC-0x8018D7A4 (728B), fn_8018D7A4 0x8018D7A4-0x8018D7FC
   (88B), fn_8018D7FC 0x8018D7FC-0x8018D864 (104B), fn_8018D864
   0x8018D864-0x8018D900 (156B), fn_8018D900 0x8018D900-0x8018DAD4
   (468B).
   The unit is dance-bearing (register-op-only class): 5 lis 0x4330,
   7 xoris 0x8000, 10 fsubs, 5 fctiwz, 2 fmadds, 3 frsp, 2 fdivs,
   8 fmuls, 4 fadds total, plus 5 lfd bias reads (lbl_8036AD50 x3,
   lbl_8036AD88 x2). Standing order 22 dissolves per the Q4/Q8/
   Q48-Q76 precedent chain (gutil_80068550 row 2371 and
   monster_80135084 row 2370 newest): dance sites transcribe verbatim
   as register ops (lis 0x4330 numeric), no .s band carve. The bias
   reads spell named-external double scalars from the tree-owned sdata2
   words lbl_8036AD50/lbl_8036AD88 (u8[8] in data_8036AD18.c),
   strtold.c row 2287 recipe, so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant.
   The 21 sda21 sites spell named-external width-typed scalars typed
   from symbols.txt: 5 lfd doubles lbl_8036AD50 (x3) and lbl_8036AD88
   (x2) (sdata2 8B data:double, tree-owned data_8036AD18.c); 16 lfs
   floats lbl_8036AD58 (x1), lbl_8036AD5C (x1), lbl_8036AD60 (x1),
   lbl_8036AD64 (x1), lbl_8036AD68 (x2), lbl_8036AD6C (x2),
   lbl_8036AD70 (x2), lbl_8036AD74 (x1), lbl_8036AD78 (x2),
   lbl_8036AD7C (x1), lbl_8036AD80 (x1), lbl_8036AD84 (x1) (all sdata2
   4B data:float, tree-owned data_8036AD18.c).
   The 26 lis@ha / 26 @l relocation pairs over 10 externs: lbl_80296018
   (x4, .data, defined in data_80295ED4.s), lbl_80296078 (x3, .data,
   data_80295ED4.s), lbl_80296088 (x1, .data, data_80295ED4.s),
   lbl_80284E20 (x3, .data, data_802832E0_head2.s), lbl_802797C0 (x1,
   .rodata, data_80267B60_rodata.s - the pair feeds the unit's lone
   lwzu lbl_802797C0@l(r4) in fn_8018D218, row-2198 verbatim-@l form),
   lbl_802797CC (x1, .rodata, data_80267B60_rodata.s), lbl_802798D0
   (x2, .rodata, data_80267B60_rodata.s), lbl_802EF4E0 (x6, .bss),
   lbl_802CA518 (x2, .bss), lbl_8032B3C0 (x3, .bss) - all unsigned
   char[] externs keeping their @ha/@l relocs verbatim (rows 2185/2198);
   the 3 .bss externs carry no definition in this TU, resolving like
   the 10+ existing cross-TU refs (gutil_8007686C.c et al).
   The 65 bl sites over 29 distinct targets (26 out-of-unit fn_ targets
   + libc sin x3, strcmp x2, OSGetTick x2) go extern void decls. The 1
   bctrl virtual-call site (fn_8018D7FC, lwz r12/mtctr/bctrl) and the 3
   stmw/lmw save-restore pairs (fn_8018CFA4 r27, fn_8018D294 r19,
   fn_8018D4CC r19) transcribe free; the lone sthx (fn_8018D4CC) and
   the 2 addis 0x1 high-half walks (fn_8018D4CC/fn_8018D864 over
   lbl_802CA518) transcribe verbatim. No nops and no 48 00 00 04
   scheduler fillers (rows 2334/2338 wall not hit, extra_cflags not
   needed).
   All 69 .L_ labels are defined in-unit and spell L+last-5-hex
   (collision-free); label census scanned all symbol forms (only
   fn_/lbl_/.L_ present, no __files-form externs; Q5 lesson).
*/
extern void OSGetTick(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_8000D2BC(...);
extern void fn_80018ADC(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_8002C47C(...);
extern void fn_8002C6F4(...);
extern void fn_8002F658(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void fn_8002F740(...);
extern void fn_80037BD0(...);
extern void fn_8003DAC4(...);
extern void fn_8003DC80(...);
extern void fn_80050BA8(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_800673E4(...);
extern void fn_80067440(...);
extern void fn_800FB96C(...);
extern void fn_800FE2A0(...);
extern void fn_80105BC0(...);
extern void fn_8010F3F4(...);
extern void sin(...);
extern void strcmp(...);

extern unsigned char lbl_802797C0[];
extern unsigned char lbl_802797CC[];
extern unsigned char lbl_802798D0[];
extern unsigned char lbl_80284E20[];
extern unsigned char lbl_80296018[];
extern unsigned char lbl_80296078[];
extern unsigned char lbl_80296088[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032B3C0[];
extern double lbl_8036AD50;
extern float lbl_8036AD58;
extern float lbl_8036AD5C;
extern float lbl_8036AD60;
extern float lbl_8036AD64;
extern float lbl_8036AD68;
extern float lbl_8036AD6C;
extern float lbl_8036AD70;
extern float lbl_8036AD74;
extern float lbl_8036AD78;
extern float lbl_8036AD7C;
extern float lbl_8036AD80;
extern float lbl_8036AD84;
extern double lbl_8036AD88;

asm void fn_8018CB9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x0
    bl fn_80067440
    mr r31, r3
    li r3, 0x1
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    li r3, 0x2
    bl fn_80067440
    mr r31, r3
    li r3, 0x3
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    mr r30, r29
    li r31, 0x0
    b L8cc14
    L8cbfc:
    lwz r3, 0x48(r30)
    li r4, 0x0
    li r5, 0x0
    bl fn_80050BA8
    addi r30, r30, 0x4
    addi r31, r31, 0x1
    L8cc14:
    lwz r0, 0x44(r29)
    cmpw r31, r0
    blt L8cbfc
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018CC3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x1
    bl fn_80067440
    mr r31, r3
    li r3, 0x0
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    li r3, 0x3
    bl fn_80067440
    mr r31, r3
    li r3, 0x2
    bl fn_80067440
    mr r4, r31
    bl fn_800673E4
    li r3, 0x64
    li r0, 0x0
    stw r3, 0x30(r30)
    stw r3, 0x34(r30)
    stw r0, 0x44(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018CCB8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_8036AD50(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    lwz r4, 0x3c(r3)
    li r3, 0x2
    stw r6, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x3c(r29)
    lwz r0, 0x34(r29)
    lwz r5, 0x38(r29)
    xoris r7, r0, 0x8000
    lwz r4, 0x40(r29)
    stw r7, 0xc(r1)
    xoris r5, r5, 0x8000
    lwz r0, 0x3c(r29)
    xoris r4, r4, 0x8000
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    xoris r0, r0, 0x8000
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    fctiwz f0, f1
    li r3, 0x1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x30(r29)
    bl fn_80067440
    mr r30, r3
    li r3, 0x0
    bl fn_80067440
    mr r31, r3
    li r3, 0x2
    bl fn_80067440
    lwz r0, 0x30(r29)
    lis r4, 0x51ec
    lbz r5, 0x4(r30)
    subi r6, r4, 0x7ae1
    mullw r4, r5, r0
    mulhw r4, r6, r4
    srawi r4, r4, 5
    srwi r5, r4, 31
    add r6, r4, r5
    cmpwi r6, 0xff
    ble L8cdb0
    li r6, 0xff
    L8cdb0:
    stb r6, 0x4(r31)
    lis r4, 0x51ec
    subi r5, r4, 0x7ae1
    stb r6, 0x4(r3)
    lbz r4, 0x5(r30)
    mullw r4, r4, r0
    mulhw r4, r5, r4
    srawi r4, r4, 5
    srwi r5, r4, 31
    add r6, r4, r5
    cmpwi r6, 0xff
    ble L8cde4
    li r6, 0xff
    L8cde4:
    stb r6, 0x5(r31)
    lis r4, 0x51ec
    subi r5, r4, 0x7ae1
    stb r6, 0x5(r3)
    lbz r4, 0x6(r30)
    mullw r4, r4, r0
    mulhw r4, r5, r4
    srawi r4, r4, 5
    srwi r5, r4, 31
    add r6, r4, r5
    cmpwi r6, 0xff
    ble L8ce18
    li r6, 0xff
    L8ce18:
    stb r6, 0x6(r31)
    lis r4, 0x51ec
    subi r5, r4, 0x7ae1
    stb r6, 0x6(r3)
    lbz r4, 0x0(r30)
    mullw r4, r4, r0
    mulhw r4, r5, r4
    srawi r4, r4, 5
    srwi r5, r4, 31
    add r6, r4, r5
    cmpwi r6, 0xff
    ble L8ce4c
    li r6, 0xff
    L8ce4c:
    stb r6, 0x0(r31)
    lis r4, 0x51ec
    subi r5, r4, 0x7ae1
    stb r6, 0x0(r3)
    lbz r4, 0x1(r30)
    mullw r4, r4, r0
    mulhw r4, r5, r4
    srawi r4, r4, 5
    srwi r5, r4, 31
    add r6, r4, r5
    cmpwi r6, 0xff
    ble L8ce80
    li r6, 0xff
    L8ce80:
    stb r6, 0x1(r31)
    lis r4, 0x51ec
    subi r5, r4, 0x7ae1
    stb r6, 0x1(r3)
    lbz r4, 0x2(r30)
    mullw r0, r4, r0
    mulhw r0, r5, r0
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    cmpwi r0, 0xff
    ble L8ceb4
    li r0, 0xff
    L8ceb4:
    stb r0, 0x2(r31)
    stb r0, 0x2(r3)
    lwz r3, 0x3c(r29)
    lwz r0, 0x40(r29)
    cmpw r3, r0
    blt L8ceec
    lwz r0, 0x30(r29)
    cmpwi r0, 0x64
    bne L8cee4
    mr r3, r29
    bl fn_8000C60C
    b L8ceec
    L8cee4:
    mr r3, r29
    bl fn_8000C188
    L8ceec:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8018CF08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80296018@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80296018@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L8cf38
    li r4, 0x1
    li r0, 0x0
    stw r4, 0x3c(r3)
    stw r0, 0x40(r3)
    L8cf38:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018CF48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80296018@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80296018@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L8cf90
    lwz r0, 0x34(r3)
    add. r31, r0, r31
    bge L8cf80
    li r31, 0x0
    L8cf80:
    cmpwi r31, 0x64
    ble L8cf8c
    li r31, 0x64
    L8cf8c:
    stw r31, 0x40(r3)
    L8cf90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018CFA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    mr r31, r7
    bl fn_80018ADC
    cmplwi r3, 0x0
    beq L8d020
    clrlwi. r0, r30, 24
    bne L8cff0
    lis r3, lbl_80296018@ha
    addi r3, r3, lbl_80296018@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    bne L8d020
    L8cff0:
    lis r3, lbl_80296018@ha
    mr r4, r31
    addi r3, r3, lbl_80296018@l
    bl fn_8000CAF0
    cmpwi r28, 0x0
    li r0, 0x1
    beq L8d010
    mr r0, r28
    L8d010:
    stw r0, 0x38(r3)
    stw r27, 0x34(r3)
    stw r27, 0x40(r3)
    stw r29, 0x3c(r3)
    L8d020:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018D034(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    addi r0, r3, 0x1
    stw r0, 0x30(r31)
    lwz r0, 0x40(r31)
    lwz r4, 0x34(r31)
    cmpw r0, r4
    beq L8d0c0
    subf r3, r4, r0
    srawi r0, r3, 2
    addze. r0, r0
    beq L8d080
    add r0, r4, r0
    stw r0, 0x34(r31)
    b L8d088
    L8d080:
    add r0, r4, r3
    stw r0, 0x34(r31)
    L8d088:
    cmpwi r3, 0x0
    bge L8d0a4
    lwz r0, 0x34(r31)
    lwz r4, 0x40(r31)
    cmpw r0, r4
    bge L8d0a4
    stw r4, 0x34(r31)
    L8d0a4:
    cmpwi r3, 0x0
    ble L8d0c0
    lwz r0, 0x34(r31)
    lwz r3, 0x40(r31)
    cmpw r0, r3
    ble L8d0c0
    stw r3, 0x34(r31)
    L8d0c0:
    lwz r4, 0x38(r31)
    lis r3, 0x4330
    lwz r0, 0x30(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x20(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036AD50(r0)
    stw r4, 0x24(r1)
    lfs f1, lbl_8036AD58(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_8036AD5C(r0)
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    bl sin
    lwz r3, 0x34(r31)
    lis r0, 0x4330
    lis r4, lbl_802797CC@ha
    stw r0, 0x30(r1)
    xoris r3, r3, 0x8000
    frsp f5, f1
    stw r3, 0x34(r1)
    addi r5, r4, lbl_802797CC@l
    lwz r4, 0x4(r5)
    lfs f1, lbl_8036AD60(r0)
    lfd f3, lbl_8036AD50(r0)
    lfd f0, 0x30(r1)
    fmuls f4, f1, f5
    stw r3, 0x3c(r1)
    fsubs f2, f0, f3
    lwz r3, 0x0(r5)
    stw r0, 0x38(r1)
    lfs f1, lbl_8036AD64(r0)
    lfd f0, 0x38(r1)
    fmuls f2, f4, f2
    stw r3, 0x8(r1)
    fmuls f1, f1, f5
    fsubs f0, f0, f3
    lwz r3, 0x8(r5)
    stfs f2, 0x8(r1)
    lwz r5, 0x44(r31)
    lwz r0, 0x8(r1)
    fmuls f0, f1, f0
    stw r3, 0x10(r1)
    stfs f0, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r0, 0x10(r1)
    stw r4, 0x18(r1)
    lfs f0, 0x14(r1)
    stw r0, 0x1c(r1)
    lfs f1, 0x18(r1)
    stfs f0, 0x58(r5)
    lfs f0, 0x1c(r1)
    stfs f1, 0x5c(r5)
    stfs f0, 0x60(r5)
    lwz r3, 0x30(r31)
    lwz r0, 0x38(r31)
    stw r4, 0xc(r1)
    cmpw r3, r0
    blt L8d1f0
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r3, 0x3c(r31)
    cmpwi r3, 0x0
    ble L8d204
    subi r0, r3, 0x1
    stw r0, 0x3c(r31)
    lwz r0, 0x3c(r31)
    cmpwi r0, 0x0
    bne L8d1f0
    mr r3, r31
    bl fn_8000C60C
    b L8d204
    L8d1f0:
    lwz r0, 0x34(r31)
    cmpwi r0, 0x0
    bne L8d204
    mr r3, r31
    bl fn_8000C60C
    L8d204:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8018D218(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r4, lbl_802797C0@ha
    lwzu r0, lbl_802797C0@l(r4)
    lwz r5, 0x44(r3)
    stw r0, 0x8(r1)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    stw r3, 0xc(r1)
    lfs f0, 0x8(r1)
    stw r0, 0x10(r1)
    lfs f1, 0xc(r1)
    stfs f0, 0x58(r5)
    lfs f0, 0x10(r1)
    stfs f1, 0x5c(r5)
    stfs f0, 0x60(r5)
    addi r1, r1, 0x20
    blr
}

asm void fn_8018D25C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x30(r3)
    bl fn_80018ADC
    stw r3, 0x44(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018D294(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r19, 0x2c(r1)
    mr r21, r3
    lis r3, 0x8000
    mr r19, r4
    subi r26, r3, 0x1
    li r4, 0x3c
    addi r3, r21, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L8d2d0
    li r3, 0x0
    b L8d4b8
    L8d2d0:
    lis r3, lbl_80284E20@ha
    lis r4, lbl_80296078@ha
    addi r0, r3, lbl_80284E20@l
    stw r21, 0x18(r1)
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    addi r0, r4, lbl_80296078@l
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x14(r1)
    stw r19, 0x1c(r1)
    bl fn_8002F728
    addi r3, r1, 0x14
    li r4, 0x0
    bl fn_8002C47C
    lis r3, lbl_802EF4E0@ha
    li r23, 0x0
    addi r31, r3, lbl_802EF4E0@l
    b L8d42c
    L8d318:
    mr r3, r31
    mr r4, r23
    bl fn_8002F658
    bl fn_8002F740
    mr r0, r3
    mr r3, r21
    mr r22, r0
    mr r4, r22
    bl fn_8003DC80
    clrlwi. r0, r3, 24
    beq L8d428
    li r28, -0x1
    li r25, -0x1
    li r29, 0x0
    b L8d400
    L8d354:
    mr r3, r22
    extsb r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r30, r3
    cmplwi r0, 0x0
    beq L8d3fc
    lis r3, lbl_802798D0@ha
    addi r3, r3, lbl_802798D0@l
    addi r3, r3, 0x1d
    bl fn_8000D2BC
    mr r19, r3
    mr r3, r21
    mr r4, r30
    bl fn_8003DAC4
    clrlwi. r0, r3, 24
    bne L8d3a0
    li r20, -0x1
    b L8d3e8
    L8d3a0:
    li r20, 0x0
    b L8d3d8
    L8d3a8:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L8d3bc
    lwz r3, 0x0(r3)
    b L8d3c0
    L8d3bc:
    li r3, 0x0
    L8d3c0:
    bl strcmp
    cmpwi r3, 0x0
    bne L8d3d0
    b L8d3e8
    L8d3d0:
    addi r19, r19, 0x4
    addi r20, r20, 0x1
    L8d3d8:
    lwz r4, 0x0(r19)
    cmplwi r4, 0x0
    bne L8d3a8
    li r20, -0x1
    L8d3e8:
    cmpwi r20, 0x0
    blt L8d3fc
    mr r28, r29
    mr r25, r20
    b L8d40c
    L8d3fc:
    addi r29, r29, 0x1
    L8d400:
    extsb r0, r29
    cmpwi r0, 0x8
    blt L8d354
    L8d40c:
    extsb. r0, r28
    blt L8d428
    cmpw r26, r25
    ble L8d428
    mr r26, r25
    mr r24, r22
    mr r27, r28
    L8d428:
    addi r23, r23, 0x1
    L8d42c:
    lwz r0, 0x0(r31)
    cmpw r23, r0
    blt L8d318
    subis r0, r26, 0x7fff
    cmplwi r0, 0xffff
    beq L8d4ac
    lbz r19, 0x19e(r24)
    mr r3, r21
    lbz r20, 0x19f(r24)
    addi r6, r1, 0x12
    extsb r19, r19
    addi r7, r1, 0x10
    extsb r20, r20
    mr r4, r19
    mr r5, r20
    bl fn_8010F3F4
    lhz r3, 0x258(r21)
    li r0, 0x0
    mr r6, r24
    mr r7, r19
    addi r3, r3, 0x1
    mr r8, r20
    sth r3, 0x258(r21)
    mr r9, r27
    li r3, 0x11
    li r10, 0x0
    stw r0, 0x8(r1)
    lha r4, 0x12(r1)
    lha r0, 0x10(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_800FB96C
    L8d4ac:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L8d4b8:
    lmw r19, 0x2c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8018D4CC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x64(r1)
    addi r0, r5, lbl_802CA518@l
    stmw r19, 0x2c(r1)
    mr r31, r3
    mr r21, r4
    mr r19, r0
    addi r3, r31, 0x1bc
    li r4, 0x3c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L8d50c
    li r3, 0x0
    b L8d790
    L8d50c:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne L8d52c
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq L8d578
    L8d52c:
    mr r3, r19
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r19
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r31)
    addis r4, r19, 0x1
    lbz r3, 0x19e(r31)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b L8d588
    L8d578:
    mr r3, r31
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    L8d588:
    lis r4, 0x8000
    addi r3, r31, 0x1bc
    subi r25, r4, 0x1
    li r4, 0x3c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L8d5ac
    li r3, 0x0
    b L8d790
    L8d5ac:
    lis r3, lbl_80284E20@ha
    lis r4, lbl_80296078@ha
    addi r0, r3, lbl_80284E20@l
    stw r31, 0x18(r1)
    lis r3, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    addi r0, r4, lbl_80296078@l
    addi r3, r3, lbl_802EF4E0@l
    stw r0, 0x14(r1)
    stw r21, 0x1c(r1)
    bl fn_8002F728
    addi r3, r1, 0x14
    li r4, 0x0
    bl fn_8002C47C
    lis r3, lbl_802EF4E0@ha
    li r28, 0x0
    addi r30, r3, lbl_802EF4E0@l
    b L8d704
    L8d5f4:
    mr r3, r30
    mr r4, r28
    bl fn_8002F658
    bl fn_8002F740
    mr r29, r3
    mr r3, r31
    mr r4, r29
    bl fn_8003DC80
    clrlwi. r0, r3, 24
    beq L8d700
    li r21, -0x1
    li r22, 0x0
    mr r26, r21
    b L8d6d8
    L8d62c:
    mr r3, r29
    extsb r4, r22
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r23, r3
    cmplwi r0, 0x0
    beq L8d6d4
    lis r3, lbl_802798D0@ha
    addi r3, r3, lbl_802798D0@l
    addi r3, r3, 0x1d
    bl fn_8000D2BC
    mr r19, r3
    mr r3, r31
    mr r4, r23
    bl fn_8003DAC4
    clrlwi. r0, r3, 24
    bne L8d678
    li r20, -0x1
    b L8d6c0
    L8d678:
    li r20, 0x0
    b L8d6b0
    L8d680:
    lwz r3, 0x0(r23)
    cmplwi r3, 0x0
    beq L8d694
    lwz r3, 0x0(r3)
    b L8d698
    L8d694:
    li r3, 0x0
    L8d698:
    bl strcmp
    cmpwi r3, 0x0
    bne L8d6a8
    b L8d6c0
    L8d6a8:
    addi r19, r19, 0x4
    addi r20, r20, 0x1
    L8d6b0:
    lwz r4, 0x0(r19)
    cmplwi r4, 0x0
    bne L8d680
    li r20, -0x1
    L8d6c0:
    cmpwi r20, 0x0
    blt L8d6d4
    mr r21, r22
    mr r26, r20
    b L8d6e4
    L8d6d4:
    addi r22, r22, 0x1
    L8d6d8:
    extsb r0, r22
    cmpwi r0, 0x8
    blt L8d62c
    L8d6e4:
    extsb. r0, r21
    blt L8d700
    cmpw r25, r26
    ble L8d700
    mr r25, r26
    mr r27, r29
    mr r24, r21
    L8d700:
    addi r28, r28, 0x1
    L8d704:
    lwz r0, 0x0(r30)
    cmpw r28, r0
    blt L8d5f4
    subis r0, r25, 0x7fff
    cmplwi r0, 0xffff
    beq L8d784
    lbz r22, 0x19e(r27)
    mr r3, r31
    lbz r21, 0x19f(r27)
    addi r6, r1, 0x10
    extsb r22, r22
    addi r7, r1, 0x12
    extsb r21, r21
    mr r4, r22
    mr r5, r21
    bl fn_8010F3F4
    lhz r3, 0x258(r31)
    li r0, 0x0
    mr r6, r27
    mr r7, r22
    addi r3, r3, 0x1
    mr r8, r21
    sth r3, 0x258(r31)
    mr r9, r24
    li r3, 0x11
    li r10, 0x0
    stw r0, 0x8(r1)
    lha r4, 0x10(r1)
    lha r0, 0x12(r1)
    extsb r4, r4
    extsb r5, r0
    bl fn_800FB96C
    L8d784:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    L8d790:
    lmw r19, 0x2c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8018D7A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80296078@ha
    lis r5, lbl_80284E20@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80284E20@l
    lis r5, lbl_802EF4E0@ha
    addi r6, r6, lbl_80296078@l
    stw r0, 0x8(r1)
    addi r0, r5, lbl_802EF4E0@l
    stw r3, 0xc(r1)
    mr r3, r0
    stw r6, 0x8(r1)
    stw r4, 0x10(r1)
    bl fn_8002F728
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8002C47C
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8018D7FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x8(r3)
    mr r3, r31
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L8d84c
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0xc(r30)
    lbz r5, 0xd(r30)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L8d84c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018D864(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    extsb r9, r4
    addi r7, r6, lbl_802CA518@l
    stw r0, 0x14(r1)
    addis r6, r7, 0x1
    extsb r0, r5
    add r6, r6, r9
    slwi r8, r0, 6
    add r6, r6, r8
    lbz r0, -0x1e72(r6)
    extsb. r0, r0
    bne L8d8f0
    lwz r6, 0x4(r3)
    lwz r0, 0x254(r6)
    rlwinm. r0, r0, 0, 14, 14
    beq L8d8c0
    add r0, r7, r9
    add r6, r0, r8
    lbz r0, 0x300d(r6)
    rlwinm. r0, r0, 0, 30, 30
    bne L8d8f0
    L8d8c0:
    stb r4, 0xc(r3)
    add r0, r7, r9
    add r6, r0, r8
    stb r5, 0xd(r3)
    lbz r7, 0xd(r6)
    cmplwi r7, 0x0
    beq L8d8ec
    lwz r6, 0x4(r3)
    lbz r0, 0x198(r6)
    cmplw r7, r0
    bne L8d8f0
    L8d8ec:
    bl fn_8002C6F4
    L8d8f0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018D900(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    clrlwi r5, r3, 24
    lis r4, lbl_80296088@ha
    stw r0, 0x34(r1)
    cmpwi r5, 0x14
    clrlslwi r3, r3, 24, 2
    addi r0, r4, lbl_80296088@l
    stw r31, 0x2c(r1)
    add r31, r0, r3
    beq L8da04
    bge L8d93c
    cmpwi r5, 0x13
    bge L8d948
    b L8dabc
    L8d93c:
    cmpwi r5, 0x22
    beq L8d948
    b L8dabc
    L8d948:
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
    stw r0, 0x8(r1)
    lfd f3, lbl_8036AD88(r0)
    lfs f1, lbl_8036AD68(r0)
    lfs f0, lbl_8036AD6C(r0)
    srwi r0, r5, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x5dc
    subf r0, r0, r3
    stw r0, 0xc(r1)
    lfd f2, 0x8(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl sin
    frsp f1, f1
    lfs f0, lbl_8036AD78(r0)
    lfs f2, lbl_8036AD74(r0)
    lfs f3, lbl_8036AD70(r0)
    fmadds f1, f0, f1, f0
    lfs f0, lbl_8036AD7C(r0)
    fmuls f1, f2, f1
    fadds f2, f3, f1
    fadds f0, f0, f1
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x10(r1)
    stfd f0, 0x18(r1)
    lwz r0, 0x14(r1)
    stfd f1, 0x20(r1)
    lwz r3, 0x1c(r1)
    stb r0, 0x0(r31)
    lwz r0, 0x24(r1)
    stb r3, 0x1(r31)
    stb r0, 0x2(r31)
    b L8dabc
    L8da04:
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
    stw r0, 0x20(r1)
    lfd f3, lbl_8036AD88(r0)
    lfs f1, lbl_8036AD68(r0)
    lfs f0, lbl_8036AD6C(r0)
    srwi r0, r5, 6
    divwu r3, r3, r0
    mulhwu r0, r4, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x5dc
    subf r0, r0, r3
    stw r0, 0x24(r1)
    lfd f2, 0x20(r1)
    fsubs f2, f2, f3
    fdivs f1, f2, f1
    fmuls f1, f0, f1
    bl sin
    frsp f1, f1
    lfs f0, lbl_8036AD78(r0)
    lfs f2, lbl_8036AD80(r0)
    lfs f3, lbl_8036AD70(r0)
    fmadds f1, f0, f1, f0
    lfs f0, lbl_8036AD84(r0)
    fmuls f1, f2, f1
    fadds f2, f3, f1
    fadds f0, f0, f1
    fctiwz f1, f2
    fctiwz f0, f0
    stfd f1, 0x18(r1)
    stfd f0, 0x10(r1)
    lwz r0, 0x1c(r1)
    stfd f1, 0x8(r1)
    lwz r3, 0x14(r1)
    stb r0, 0x0(r31)
    lwz r0, 0xc(r1)
    stb r3, 0x1(r31)
    stb r0, 0x2(r31)
    L8dabc:
    lwz r0, 0x34(r1)
    mr r3, r31
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
