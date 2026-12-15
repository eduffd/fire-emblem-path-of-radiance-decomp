/* game/monster_801BCCC4.s whole-unit conversion (FIED-22 wave-22 lane Q82,
   COORDINATION row FIED-22-Q82).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 9 fns / 1,354 instructions /
   54 local labels / 0 nops / 0 scheduler fillers, .text 0x801BCCC4-0x801BE1EC
   (5,416B).
   The unit is dance-bearing across 2 fns (fn_801BCFF4: 1 lis 0x4330 + 2
   xoris 0x8000 + 2 stw stack-packs + 2 lfd stack unpacks, 1 lfd lbl_8036B2D0
   bias read, 2 fsubs; fn_801BD5A0: 2 lis 0x4330 + 4 xoris 0x8000 + 4 stw
   stack-packs + 4 lfd stack unpacks, 2 lfd lbl_8036B2D0 bias reads, 4 fsubs,
   1 fcmpo) but every dance site is a register op, so standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain (monster_80135084 row 2370
   and monster_801287C0 row 2377 newest): dance sites transcribe verbatim
   (lis 0x4330 numeric, xoris 0x8000 numeric). The 3 bias reads spell a
   named-external double scalar lbl_8036B2D0 from the tree-owned sdata2 word
   (data_8036B2D0.c, strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 19
   sda21 sites spell named-external width-typed scalars from symbols.txt (11
   lfs floats over 4 sdata2 words lbl_8036B2D8 x8 / lbl_8036B2DC x1 /
   lbl_8036B2E0 x1 / lbl_8036B2E4 x1 in data_8036B2D0.c; 3 lfd doubles
   lbl_8036B2D0; 5 lwz ints lbl_80367110 x2 / lbl_80367240 x2 .sbss with no
   definition per row 2176, lbl_80368DC4 x1 .sdata2 word typed int per the
   load width).
   The 15 far-global lbl_ labels keep @ha/@l relocs verbatim on unsigned
   char[] externs (50 lis@ha + 49 addi@l pairs plus 1 lwz lbl_802CA264@l(r3)
   site; rows 2185/2198); the lone fn-address lis@ha/addi@l pair fn_801BC71C
   is out-of-unit and reads an extern void decl (monster_8009A67C.c
   precedent). The 110 bl sites over 36 distinct targets
   go extern void decls; no in-unit self-references. The 14 mtctr/bctrl
   vtable dispatch sites transcribe free (row 2236); 13 mr. sites, 1 stmw/lmw
   pair, no li-immediate sda21 sites, no lwzu, no psq/quantizers, no
   crclr/crset. The 54 local .L_ labels are defined in-unit and spell
   L + lowercased last-5-hex; label census scanned all symbol forms (only
   fn_/lbl_/.L_ present, no __files-form externs).
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000D8BC(...);
extern void fn_80024398(...);
extern void fn_8002833C(...);
extern void fn_80034A8C(...);
extern void fn_8003D13C(...);
extern void fn_800C42D8(...);
extern void fn_80137EA0(...);
extern void fn_80138808(...);
extern void fn_8013893C(...);
extern void fn_8013AC54(...);
extern void fn_8013B064(...);
extern void fn_8013BC10(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_801475FC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801694AC(...);
extern void fn_801695BC(...);
extern void fn_80176888(...);
extern void fn_80179F8C(...);
extern void fn_8017D52C(...);
extern void fn_8017D604(...);
extern void fn_8018D900(...);
extern void fn_801BC71C(...);
extern void fn_801BEDC4(...);

extern unsigned char lbl_8027C698[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_802919B0[];
extern unsigned char lbl_80291A0C[];
extern unsigned char lbl_80291A3C[];
extern unsigned char lbl_80292178[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C00[];
extern unsigned char lbl_80293C2C[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036B2D0;
extern float lbl_8036B2D8;
extern float lbl_8036B2DC;
extern float lbl_8036B2E0;
extern float lbl_8036B2E4;

asm void fn_801BCCC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x80
    li r5, 0x0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r3
    bl fn_8013FF94
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x1ce
    bl fn_801658DC
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_80330708@ha
    addi r5, r4, lbl_802EF4C8@l
    lwz r27, 0x5c(r31)
    addi r30, r3, lbl_80330708@l
    lwz r29, 0x0(r5)
    lha r4, 0x3e(r27)
    mr r3, r27
    lwz r28, 0x1c(r30)
    bl fn_8017D52C
    extsh r0, r3
    lis r3, lbl_80330EAC@ha
    subf r0, r0, r28
    mr r4, r29
    stw r0, 0x1c(r30)
    addi r3, r3, lbl_80330EAC@l
    mr r6, r31
    li r7, 0x0
    lha r0, 0x3e(r27)
    clrlwi r5, r0, 24
    bl fn_80034A8C
    lis r3, lbl_80330708@ha
    li r0, 0x0
    addi r4, r3, lbl_80330708@l
    mr r3, r31
    sth r0, 0x70(r4)
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq LBcd78
    mr r3, r31
    bl fn_8014004C
    LBcd78:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BCD8C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    lbz r0, 0x8(r4)
    lwz r6, 0x4c(r3)
    cmpwi r0, 0x81
    lwz r29, 0x54(r3)
    lwz r31, 0x58(r3)
    beq LBcdd8
    bge LBcea8
    cmpwi r0, 0x80
    bge LBce90
    b LBcea8
    LBcdd8:
    lha r7, 0xa(r6)
    mr r4, r6
    lha r0, 0xe(r6)
    addi r5, r1, 0x14
    lha r8, 0xc(r6)
    li r6, 0x1
    subf r0, r7, r0
    extsh r0, r0
    sth r8, 0x16(r1)
    neg r0, r0
    sth r0, 0x14(r1)
    bl fn_80140258
    lha r6, 0xa(r29)
    mr r3, r30
    lha r0, 0xe(r29)
    mr r4, r29
    lha r7, 0xc(r29)
    addi r5, r1, 0x10
    subf r0, r6, r0
    li r6, 0x0
    extsh r0, r0
    sth r7, 0x12(r1)
    neg r0, r0
    sth r0, 0x10(r1)
    bl fn_80140258
    lha r7, 0xc(r31)
    li r0, 0x260
    mr r3, r30
    mr r4, r31
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80140258
    lwz r4, 0x5c(r30)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r30
    bl fn_8000C188
    b LBcea8
    LBce90:
    lfs f0, lbl_8036B2D8(r0)
    li r4, 0x6
    stfs f0, 0x30(r6)
    stfs f0, 0x30(r29)
    stfs f0, 0x30(r31)
    bl fn_8000C070
    LBcea8:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BCEC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f0, lbl_8036B2DC(r0)
    li r4, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r6, 0x54(r3)
    li r3, 0x0
    lwz r7, 0x58(r28)
    lwz r5, 0x4c(r28)
    stfs f0, 0x30(r5)
    stfs f0, 0x30(r6)
    stfs f0, 0x30(r7)
    bl fn_8013BC10
    mr r31, r3
    li r0, 0x198
    sth r0, 0x8(r31)
    li r3, 0x38
    li r0, 0x1
    li r30, 0x0
    sth r3, 0xa(r31)
    stb r0, 0x24(r31)
    b LBcf7c
    LBcf30:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r3)
    mr r29, r3
    li r4, 0x2
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r29
    li r4, 0x3
    lwz r12, 0x0(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    addi r30, r30, 0x1
    LBcf7c:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    bne LBcf30
    mr r3, r31
    mr r4, r28
    li r5, 0x0
    bl fn_80024398
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBcfd4
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x1e6
    bl fn_801658DC
    LBcfd4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BCFF4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x80
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    bl fn_8013FF94
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_8013FDA0
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LBd048
    rlwinm. r0, r4, 0, 26, 26
    bne LBd048
    li r3, 0x1
    LBd048:
    clrlwi. r0, r3, 24
    bne LBd270
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r31, r4, r0
    rlwinm. r0, r31, 0, 23, 23
    beq LBd0d4
    lwz r3, 0x5c(r29)
    lha r0, 0x3e(r3)
    extsh. r0, r0
    beq LBd0d4
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LBd0d4
    lwz r4, 0x5c(r29)
    li r3, 0x0
    lha r4, 0x3e(r4)
    bl fn_8000D8BC
    lis r4, lbl_8027C698@ha
    mr r3, r30
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x1fa
    bl fn_801658DC
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x10c
    bl fn_801475FC
    mr r3, r29
    bl fn_8000C188
    b LBd270
    LBd0d4:
    rlwinm. r0, r31, 0, 20, 20
    beq LBd180
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LBd180
    lwz r4, 0x5c(r29)
    addi r3, r1, 0x10
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r6, 0x4330
    lis r4, lbl_8027C698@ha
    lis r3, lbl_80330D68@ha
    stw r0, 0x14(r1)
    addi r5, r4, lbl_8027C698@l
    lfd f2, lbl_8036B2D0(r0)
    addi r3, r3, lbl_80330D68@l
    lha r7, 0x14(r1)
    mr r4, r29
    lha r0, 0x16(r1)
    addi r5, r5, 0x215
    xoris r7, r7, 0x8000
    stw r6, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LBd270
    LBd180:
    andi. r0, r31, 0xa00
    beq LBd1ac
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LBd1ac
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LBd270
    LBd1ac:
    rlwinm. r0, r31, 0, 22, 22
    beq LBd270
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LBd270
    lha r5, 0xa(r30)
    li r0, -0x3a
    mr r3, r29
    mr r4, r30
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_80140258
    lwz r4, 0x5c(r29)
    li r0, 0x260
    mr r3, r29
    addi r5, r1, 0x8
    lha r7, 0xc(r4)
    li r6, 0x1
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x5c(r29)
    cmplwi r3, 0x0
    beq LBd250
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LBd248
    cmplwi r3, 0x0
    beq LBd248
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LBd248:
    li r0, 0x0
    stw r0, 0x5c(r29)
    LBd250:
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x11c
    bl fn_801475FC
    mr r3, r29
    li r4, 0x3
    bl fn_8000C070
    LBd270:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801BD28C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x80
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013FF94
    lha r0, 0xc(r3)
    mr r31, r3
    cmpwi r0, 0x28
    bge LBd2e4
    lha r5, 0xa(r31)
    li r0, 0x28
    mr r3, r30
    mr r4, r31
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_8014027C
    LBd2e4:
    li r0, 0x1
    lis r3, lbl_8027C698@ha
    addi r4, r3, lbl_8027C698@l
    stw r0, 0x48(r31)
    mr r3, r31
    addi r4, r4, 0x227
    bl fn_801658DC
    lwz r4, 0x5c(r30)
    lha r0, 0xa(r4)
    cmpwi r0, 0x118
    beq LBd330
    lha r7, 0xc(r4)
    li r0, 0x118
    mr r3, r30
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    LBd330:
    lwz r4, 0x5c(r30)
    mr r3, r30
    bl fn_8013FF00
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBd364
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x23b
    bl fn_801658DC
    LBd364:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BD37C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x60
    bl fn_800C42D8
    mr. r31, r3
    beq LBd49c
    lis r3, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r5, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r4, lbl_80293C2C@ha
    lis r3, lbl_80293C00@ha
    stw r12, 0x4(r31)
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    li r0, -0x3a
    stw r7, 0x0(r31)
    li r11, 0x260
    li r10, 0x3a
    li r9, 0xff
    sth r6, 0x8(r31)
    li r8, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    addi r7, r5, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r6, 0x1
    addi r5, r4, lbl_80293C2C@l
    addi r4, r3, lbl_80293C00@l
    sth r0, 0xc(r31)
    li r3, 0xb
    li r0, 0x10
    sth r11, 0xe(r31)
    sth r12, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r11, 0x16(r31)
    sth r10, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r9, 0x1e(r31)
    stb r9, 0x1f(r31)
    stb r9, 0x20(r31)
    stb r9, 0x21(r31)
    sth r8, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r7, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r6, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r5, 0x0(r31)
    stw r4, 0x0(r31)
    stw r12, 0x58(r31)
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    LBd49c:
    li r0, 0x80
    lis r3, lbl_8027C698@ha
    sth r0, 0x8(r31)
    li r0, 0x8
    addi r4, r3, lbl_8027C698@l
    li r5, 0x10
    sth r0, 0x24(r31)
    li r6, 0x1
    li r0, 0x2
    mr r3, r31
    sth r5, 0x4e(r31)
    addi r4, r4, 0x227
    stw r6, 0x58(r31)
    lwz r5, 0x34(r31)
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stb r0, 0x4c(r31)
    stw r6, 0x48(r31)
    bl fn_801658DC
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    li r3, 0x94
    bl fn_800C42D8
    mr. r0, r3
    beq LBd518
    li r4, 0x260
    li r5, 0x78
    li r6, 0x1c2
    bl fn_801BEDC4
    mr r0, r3
    LBd518:
    stw r0, 0x5c(r30)
    lwz r4, 0x5c(r30)
    cmplwi r4, 0x0
    beq LBd534
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBd534:
    lwz r4, 0x5c(r30)
    li r5, 0x105
    lis r3, lbl_802EF4C8@ha
    li r0, 0x8
    sth r5, 0x8(r4)
    addi r4, r3, lbl_802EF4C8@l
    mr r3, r30
    lwz r5, 0x5c(r30)
    sth r0, 0x24(r5)
    lwz r5, 0x5c(r30)
    lwz r0, 0x34(r5)
    ori r0, r0, 0x10
    stw r0, 0x34(r5)
    lwz r0, 0x0(r4)
    lwz r4, 0x5c(r30)
    stw r0, 0x40(r4)
    lwz r4, 0x5c(r30)
    bl fn_801400F4
    lwz r4, 0x5c(r30)
    mr r3, r30
    bl fn_8013FF00
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BD5A0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    lwz r3, 0x48(r3)
    bl fn_8013AC54
    mr r0, r3
    mr r3, r30
    mr r31, r0
    bl fn_8013FDA0
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    cmplw r31, r3
    beq LBd614
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    mr r0, r3
    lwz r3, 0x4c(r30)
    mr r31, r0
    mr r4, r31
    bl fn_80138808
    lwz r3, 0x54(r30)
    mr r4, r31
    bl fn_80137EA0
    lwz r3, 0x58(r30)
    stw r31, 0x3c(r3)
    LBd614:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq LBd630
    rlwinm. r0, r4, 0, 26, 26
    bne LBd630
    li r3, 0x1
    LBd630:
    clrlwi. r0, r3, 24
    bne LBd898
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq LBd804
    cmplwi r31, 0x0
    beq LBd804
    mr r3, r31
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    bne LBd6dc
    lwz r4, 0x48(r30)
    addi r3, r1, 0x10
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_8027C698@ha
    stw r5, 0x20(r1)
    addi r3, r3, lbl_8027C698@l
    lfd f2, lbl_8036B2D0(r0)
    stw r0, 0x18(r1)
    mr r4, r30
    addi r3, r3, 0x24f
    lha r6, 0x18(r1)
    lha r0, 0x1a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b LBd898
    LBd6dc:
    lis r4, lbl_80330708@ha
    mr r3, r31
    addi r5, r4, lbl_80330708@l
    li r4, 0x1
    lwz r29, 0x1c(r5)
    bl fn_8017D604
    extsh r0, r3
    cmpw r29, r0
    bge LBd770
    lwz r4, 0x48(r30)
    addi r3, r1, 0xc
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r5, 0x4330
    lis r3, lbl_8027C698@ha
    stw r5, 0x28(r1)
    addi r3, r3, lbl_8027C698@l
    lfd f2, lbl_8036B2D0(r0)
    stw r0, 0x14(r1)
    mr r4, r30
    addi r3, r3, 0x263
    lha r6, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80176888
    b LBd898
    LBd770:
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lwz r7, 0x48(r30)
    lis r3, lbl_802EF4C8@ha
    addi r4, r3, lbl_802EF4C8@l
    lfs f0, lbl_8036B2E4(r0)
    lha r0, 0x56(r7)
    mr r3, r30
    addi r5, r1, 0x8
    li r6, 0x0
    stb r0, 0x15(r4)
    stfs f0, 0x30(r7)
    lwz r4, 0x48(r30)
    lha r8, 0xc(r4)
    lha r7, 0x10(r4)
    lha r0, 0xa(r4)
    subf r7, r8, r7
    extsh r7, r7
    sth r0, 0x8(r1)
    neg r0, r7
    sth r0, 0xa(r1)
    bl fn_80140258
    lwz r4, 0x50(r30)
    mr r3, r30
    li r5, 0x0
    bl fn_80140210
    mr r3, r30
    li r4, 0x5
    bl fn_8000C070
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x10c
    bl fn_801475FC
    b LBd898
    LBd804:
    rlwinm. r0, r3, 0, 20, 20
    beq LBd83c
    cmplwi r31, 0x0
    beq LBd83c
    mr r3, r31
    mr r4, r30
    lis r5, 0x100
    bl fn_801695BC
    li r0, 0x4
    mr r3, r30
    stb r0, 0x44(r30)
    li r4, 0x1d
    bl fn_8000C070
    b LBd898
    LBd83c:
    rlwinm. r0, r3, 0, 21, 21
    beq LBd870
    cmplwi r31, 0x0
    beq LBd870
    mr r3, r31
    mr r4, r30
    bl fn_801694AC
    li r0, 0x4
    mr r3, r30
    stb r0, 0x44(r30)
    li r4, 0x1e
    bl fn_8000C070
    b LBd898
    LBd870:
    rlwinm. r0, r3, 0, 22, 22
    beq LBd898
    mr r3, r30
    li r4, 0xc
    bl fn_8000C070
    lis r3, lbl_8027C698@ha
    li r4, 0x64
    addi r3, r3, lbl_8027C698@l
    addi r3, r3, 0x11c
    bl fn_801475FC
    LBd898:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801BD8B4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r31, r3
    bne LBd8f4
    lwz r31, 0x48(r30)
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    LBd8f4:
    lha r0, 0xc(r31)
    cmpwi r0, 0x10
    beq LBd924
    lha r5, 0xa(r31)
    li r0, 0x10
    mr r3, r30
    mr r4, r31
    sth r5, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r0, 0x16(r1)
    bl fn_8014027C
    LBd924:
    li r0, 0x0
    lfs f0, lbl_8036B2D8(r0)
    stb r0, 0x4d(r31)
    mr r3, r30
    li r4, 0x101
    li r5, 0x0
    stfs f0, 0x30(r31)
    bl fn_8013FF94
    mr. r29, r3
    bne LBd95c
    lwz r29, 0x4c(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    LBd95c:
    lis r4, 0x1
    mr r3, r29
    addi r0, r4, 0x3c
    stw r0, 0x40(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r0, 0xa(r29)
    cmpwi r0, 0x20
    beq LBd9ac
    lha r7, 0xc(r29)
    li r0, 0x20
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_8014027C
    LBd9ac:
    mr r3, r30
    li r4, 0x102
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LBd9d4
    lwz r29, 0x50(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    LBd9d4:
    mr r3, r29
    bl fn_8013893C
    lfs f0, lbl_8036B2D8(r0)
    fcmpo cr0, f1, f0
    bge LBd9f8
    mr r3, r30
    mr r4, r29
    li r5, 0x0
    bl fn_80140234
    LBd9f8:
    mr r3, r30
    li r4, 0x103
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LBda20
    lwz r29, 0x54(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    LBda20:
    lha r0, 0xa(r29)
    cmpwi r0, 0x20
    beq LBda50
    lha r7, 0xc(r29)
    li r0, 0x20
    mr r3, r30
    mr r4, r29
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    LBda50:
    mr r3, r30
    li r4, 0x104
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne LBda78
    lwz r29, 0x58(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    LBda78:
    lha r0, 0xa(r29)
    cmpwi r0, 0x134
    beq LBdaa8
    lha r7, 0xc(r29)
    li r0, 0x134
    mr r3, r30
    mr r4, r29
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    LBdaa8:
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBdadc
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x277
    bl fn_801658DC
    LBdadc:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801BDAF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x80
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8014004C
    mr r3, r30
    li r4, 0x81
    li r5, 0x0
    bl fn_8013FF94
    mr r4, r3
    mr r3, r30
    bl fn_8014004C
    li r3, 0xd8
    bl fn_800C42D8
    mr. r0, r3
    beq LBdb74
    li r4, 0x38
    li r5, 0x10
    li r6, 0x1f0
    li r7, 0x90
    li r8, 0x226
    bl fn_80179F8C
    mr r0, r3
    LBdb74:
    stw r0, 0x48(r30)
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq LBdb90
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBdb90:
    lwz r3, 0x48(r30)
    li r6, 0x8
    li r5, 0x100
    li r0, 0x1c
    sth r6, 0x24(r3)
    li r4, 0x4
    lwz r3, 0x48(r30)
    sth r6, 0x64(r3)
    lwz r3, 0x48(r30)
    sth r5, 0x8(r3)
    lwz r3, 0x48(r30)
    sth r0, 0x5a(r3)
    lwz r3, 0x48(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r4, 0x48(r30)
    li r0, 0x3
    lis r3, lbl_802CA264@ha
    sth r0, 0x58(r4)
    lwz r31, 0x48(r30)
    lwz r29, lbl_802CA264@l(r3)
    b LBdc00
    LBdbf0:
    mr r3, r31
    mr r4, r29
    bl fn_8013B064
    lwz r29, 0x184(r29)
    LBdc00:
    cmplwi r29, 0x0
    bne LBdbf0
    lis r3, lbl_802CA264@ha
    lwz r31, 0x48(r30)
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b LBdc2c
    LBdc1c:
    mr r3, r31
    mr r4, r29
    bl fn_8013B064
    lwz r29, 0x184(r29)
    LBdc2c:
    cmplwi r29, 0x0
    bne LBdc1c
    lis r3, fn_801BC71C@ha
    lwz r4, 0x48(r30)
    addi r3, r3, fn_801BC71C@l
    li r0, 0x0
    stw r3, 0x7c(r4)
    mr r3, r30
    stw r0, 0x80(r4)
    lwz r4, 0x48(r30)
    bl fn_801400F4
    li r3, 0x50
    bl fn_800C42D8
    mr. r31, r3
    beq LBdd40
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x130
    stw r12, 0x4(r31)
    li r11, 0xa8
    li r10, 0x248
    li r9, 0xe8
    stw r6, 0x0(r31)
    li r8, 0x118
    li r7, 0x40
    li r6, 0xff
    sth r5, 0x8(r31)
    li r5, 0x1fe
    lfs f0, lbl_8036B2D8(r0)
    lis r4, lbl_80292178@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_80292178@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    stb r6, 0x3c(r31)
    stb r6, 0x3d(r31)
    stb r6, 0x3e(r31)
    stb r6, 0x3f(r31)
    stw r12, 0x40(r31)
    sth r12, 0x44(r31)
    sth r12, 0x46(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBdd40:
    stw r31, 0x50(r30)
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq LBdd5c
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBdd5c:
    lwz r4, 0x50(r30)
    li r5, 0x8
    li r0, 0x102
    li r3, 0x2
    sth r5, 0x24(r4)
    lwz r4, 0x50(r30)
    sth r0, 0x8(r4)
    lwz r4, 0x50(r30)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    bl fn_8018D900
    lbz r5, 0x0(r3)
    addi r0, r1, 0x8
    stb r5, 0x8(r1)
    lbz r4, 0x1(r3)
    stb r4, 0x9(r1)
    lbz r4, 0x2(r3)
    stb r4, 0xa(r1)
    lbz r3, 0x3(r3)
    stb r3, 0xb(r1)
    lwz r4, 0x50(r30)
    addi r3, r4, 0x3c
    cmplw r3, r0
    beq LBdddc
    stb r5, 0x3c(r4)
    lbz r0, 0x9(r1)
    stb r0, 0x3d(r4)
    lbz r0, 0xa(r1)
    stb r0, 0x3e(r4)
    lbz r0, 0xb(r1)
    stb r0, 0x3f(r4)
    LBdddc:
    lfs f0, lbl_8036B2E0(r0)
    lis r3, lbl_8027C698@ha
    lwz r4, 0x50(r30)
    addi r3, r3, lbl_8027C698@l
    addi r0, r3, 0x1b7
    mr r3, r30
    stfs f0, 0x2c(r4)
    lwz r4, 0x50(r30)
    stw r0, 0x40(r4)
    lwz r4, 0x50(r30)
    bl fn_801400F4
    li r3, 0x54
    bl fn_800C42D8
    mr. r31, r3
    beq LBdeec
    lis r4, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    lis r5, lbl_80291A3C@ha
    stw r0, 0x0(r31)
    li r29, 0x0
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    stw r29, 0x4(r31)
    li r12, 0x20
    li r0, 0x98
    li r11, 0x128
    stw r7, 0x0(r31)
    li r10, 0xed
    li r9, 0x108
    li r8, 0x55
    sth r6, 0x8(r31)
    li r7, 0xff
    li r6, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    sth r12, 0xa(r31)
    addi r5, r5, lbl_80291A3C@l
    lis r4, 0x1
    sth r0, 0xc(r31)
    addi r0, r4, 0x3c
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r5, 0x0(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    stw r29, 0x4c(r31)
    stw r29, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBdeec:
    stw r31, 0x4c(r30)
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq LBdf08
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBdf08:
    lwz r3, 0x4c(r30)
    li r5, 0x101
    li r4, 0x8
    li r0, 0x1
    sth r5, 0x8(r3)
    lwz r3, 0x4c(r30)
    sth r4, 0x24(r3)
    lwz r3, 0x4c(r30)
    stw r0, 0x4c(r3)
    lwz r3, 0x4c(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x4c(r30)
    bl fn_80138808
    lwz r4, 0x4c(r30)
    mr r3, r30
    bl fn_801400F4
    li r3, 0x4c
    bl fn_800C42D8
    mr. r31, r3
    beq LBe034
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    lis r4, lbl_80291A0C@ha
    li r5, -0x1
    stw r12, 0x4(r31)
    li r0, 0x20
    li r11, 0xf8
    li r10, 0x128
    stw r6, 0x0(r31)
    li r9, 0x18d
    li r8, 0x108
    li r7, 0x95
    sth r5, 0x8(r31)
    li r6, 0xff
    li r5, 0x1f4
    lfs f0, lbl_8036B2D8(r0)
    sth r0, 0xa(r31)
    addi r4, r4, lbl_80291A0C@l
    li r0, 0x1
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r4, 0x0(r31)
    stw r12, 0x44(r31)
    stb r0, 0x48(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBe034:
    stw r31, 0x54(r30)
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq LBe050
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBe050:
    lwz r3, 0x54(r30)
    li r4, 0x103
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x54(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x54(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x54(r30)
    bl fn_80137EA0
    lwz r4, 0x54(r30)
    mr r3, r30
    bl fn_801400F4
    li r3, 0x40
    bl fn_800C42D8
    mr. r29, r3
    beq LBe164
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r11, 0x0
    stw r0, 0x0(r29)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x134
    stw r11, 0x4(r29)
    li r10, 0x110
    li r9, 0x244
    li r8, 0x18d
    stw r6, 0x0(r29)
    li r7, 0x7d
    li r6, 0xff
    lfs f0, lbl_8036B2D8(r0)
    sth r5, 0x8(r29)
    li r5, 0x1f4
    lis r4, lbl_802919B0@ha
    sth r0, 0xa(r29)
    addi r0, r4, lbl_802919B0@l
    sth r10, 0xc(r29)
    sth r9, 0xe(r29)
    sth r8, 0x10(r29)
    sth r11, 0x12(r29)
    sth r11, 0x14(r29)
    sth r10, 0x16(r29)
    sth r7, 0x18(r29)
    sth r11, 0x1a(r29)
    sth r11, 0x1c(r29)
    stb r6, 0x1e(r29)
    stb r6, 0x1f(r29)
    stb r6, 0x20(r29)
    stb r6, 0x21(r29)
    sth r5, 0x22(r29)
    sth r11, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r11, 0x34(r29)
    stw r11, 0x38(r29)
    stw r0, 0x0(r29)
    stw r11, 0x3c(r29)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    LBe164:
    stw r29, 0x58(r30)
    lwz r4, 0x58(r30)
    cmplwi r4, 0x0
    beq LBe180
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LBe180:
    lwz r3, 0x58(r30)
    li r4, 0x104
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x58(r30)
    sth r0, 0x24(r3)
    lwz r3, 0x58(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x48(r30)
    bl fn_8013AC54
    lwz r4, 0x58(r30)
    stw r3, 0x3c(r4)
    mr r3, r30
    lwz r4, 0x58(r30)
    bl fn_801400F4
    lwz r4, 0x48(r30)
    mr r3, r30
    bl fn_8013FF00
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
