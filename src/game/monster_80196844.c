/* game/monster_80196844.s whole-unit conversion (FIED-22-Q139 lane,
   COORDINATION row FIED-22-Q139).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars; monster_8018DB10.c whole-unit
   precedent) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies, so scheduling/register-allocation products match by
   construction. Census: 11 fns, 37 .L_ labels, .text 0x80196848-0x801985F0
   7,592B. The unit is dance-bearing (42 xoris 0x8000, 28 lis 0x4330
   stack-packs, 49 fsubs, 16 fmuls, 7 fadds, 21 fctiwz, 1 frsp) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain (gutil_800618E4 row 2334;
   monster_802016EC row 2338): dance sites transcribe verbatim as register
   ops, no .s band carve-out. The 67 @sda21 reads across 7 labels go
   named-external width-typed scalars from tree-owned sdata2 words
   (strtold.c row 2287 recipe; monster_8018DB10.c rows 2176/2185 route):
   12 lwz over the .sbss int word lbl_80368278 (needs no definition, row
   2176), 27 lfs over 4 float labels (lbl_8036AE88/AE8C defined in
   data_8036AE88.c, lbl_8036AEA0/AEA4 in data_8036AEA0.c), and 28 lfd over
   2 double dance-bias labels (lbl_8036AE90/AE98, the granted dance-magic
   placeholder homes data_8036AE90.c/data_8036AE98.c, which stay in their
   data files rather than moving into this TU); this TU emits no .sdata2 or
   .sdata of its own, shifts no pool, needs no home grant. The 13
   lis@ha/addi@l pairs across 3 labels (lbl_8027A780 x10, lbl_80296778 x2,
   lbl_8028E090 x1) keep their relocs verbatim on unsigned char[] array
   externs (rows 2185/2198; definitions in data_80267B60_rodata.s,
   data_80295ED4.s and data_8028D40C.s). 155 bl sites across 33 targets
   (including the internal fn_80196AD0, fn_80196F10 and fn_801976A4,
   declared extern then defined below; monster_8018DB10.c precedent) read
   extern void decls. The 5 mtctr r12/bctrl pairs transcribe free; zero
   crset/crclr, zero psq operands, zero lwzu, zero filler branches
   (48 00 00 04), zero b-to-blr sites, so default flags (no extra_cflags).
   All 37 .L_ branch labels spell L + last-5-hex lowercase (collision-free
   in this TU). */

extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800C428C(...);
extern void fn_800C8DCC(...);
extern void fn_800C93EC(...);
extern void fn_800C96F8(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800DF724(...);
extern void fn_800E2CF4(...);
extern void fn_800E2E50(...);
extern void fn_800E2E58(...);
extern void fn_800E2E60(...);
extern void fn_800E2E68(...);
extern void fn_800E35F4(...);
extern void fn_800E7FB4(...);
extern void fn_80122F04(...);
extern void fn_80123034(...);
extern void fn_801232F4(...);
extern void fn_80123300(...);
extern void fn_801475FC(...);
extern void fn_801517F4(...);
extern void fn_80196AD0(...);
extern void fn_80196F10(...);
extern void fn_801976A4(...);
extern void sin(...);
extern void strlen(...);

extern unsigned char lbl_8027A780[];
extern unsigned char lbl_8028E090[];
extern unsigned char lbl_80296778[];

extern int lbl_80368278;
extern float lbl_8036AE88;
extern float lbl_8036AE8C;
extern double lbl_8036AE90;
extern double lbl_8036AE98;
extern float lbl_8036AEA0;
extern float lbl_8036AEA4;

asm void fn_80196848(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L968b0
    lis r4, lbl_80296778@ha
    addi r3, r30, 0x54
    addi r0, r4, lbl_80296778@l
    li r4, -0x1
    stw r0, 0x40(r30)
    bl fn_800C9A60
    cmplwi r30, 0x0
    beq L968a0
    lis r4, lbl_8028E090@ha
    mr r3, r30
    addi r0, r4, lbl_8028E090@l
    li r4, 0x0
    stw r0, 0x40(r30)
    bl fn_800DF724
    L968a0:
    extsh. r0, r31
    ble L968b0
    mr r3, r30
    bl fn_800C428C
    L968b0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801968CC(...) {
    nofralloc
    lwz r0, 0x7c(r3)
    lwz r5, 0x78(r3)
    cmpw r0, r5
    beq L968e8
    add r0, r0, r4
    stw r0, 0x7c(r3)
    b L968f0
    L968e8:
    add r0, r5, r4
    stw r0, 0x7c(r3)
    L968f0:
    li r0, 0x3
    stw r0, 0x8c(r3)
    blr
}

asm void fn_801968FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    bne L96970
    lwz r3, 0x64(r31)
    mr r4, r30
    bl fn_80122F04
    lwz r0, 0x4(r30)
    cmplwi r0, 0x0
    beq L96a3c
    lwz r3, lbl_80368278(r0)
    li r0, 0x1
    lfs f0, 0xc8(r3)
    stfs f0, 0x90(r31)
    lwz r3, lbl_80368278(r0)
    lfs f0, 0xcc(r3)
    stfs f0, 0x94(r31)
    lwz r3, lbl_80368278(r0)
    lwz r3, 0xd0(r3)
    stw r3, 0x98(r31)
    stb r0, 0x9c(r31)
    b L96a3c
    L96970:
    lwz r0, 0x7c(r31)
    lwz r3, 0x78(r31)
    cmpw r0, r3
    beq L9698c
    add r0, r0, r4
    stw r0, 0x7c(r31)
    b L96994
    L9698c:
    add r0, r3, r4
    stw r0, 0x7c(r31)
    L96994:
    li r4, 0x1
    li r0, 0x0
    stw r4, 0x8c(r31)
    lwz r3, lbl_80368278(r0)
    lfs f0, 0xc8(r3)
    stfs f0, 0x90(r31)
    lwz r3, lbl_80368278(r0)
    lfs f0, 0xcc(r3)
    stfs f0, 0x94(r31)
    lwz r3, lbl_80368278(r0)
    lwz r3, 0xd0(r3)
    stw r3, 0x98(r31)
    stb r0, 0x9c(r31)
    lwz r0, 0x4(r30)
    cmplwi r0, 0x0
    beq L969d8
    stb r4, 0x9c(r31)
    L969d8:
    lwz r0, 0x78(r31)
    cmpwi r0, 0x0
    beq L969f8
    lwz r4, lbl_80368278(r0)
    lwz r3, 0x64(r31)
    lfs f1, 0xa4(r4)
    lfs f2, 0xa8(r4)
    bl fn_801232F4
    L969f8:
    clrlwi. r0, r29, 24
    beq L96a20
    lwz r5, lbl_80368278(r0)
    mr r4, r30
    lwz r3, 0x64(r31)
    lfs f1, 0xbc(r5)
    lfs f2, 0xc0(r5)
    lwz r5, 0xc4(r5)
    bl fn_80123034
    b L96a3c
    L96a20:
    lwz r5, lbl_80368278(r0)
    mr r4, r30
    lwz r3, 0x64(r31)
    lfs f1, 0xb0(r5)
    lfs f2, 0xb4(r5)
    lwz r5, 0xb8(r5)
    bl fn_80123034
    L96a3c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80196A58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x50
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    ble L96a78
    li r4, 0x50
    L96a78:
    stw r5, 0x70(r31)
    li r0, 0x0
    stw r4, 0x78(r31)
    stw r4, 0x74(r31)
    lwz r3, 0x74(r31)
    stw r3, 0x7c(r31)
    stw r0, 0x8c(r31)
    lwz r3, 0x64(r31)
    cmplwi r3, 0x0
    beq L96abc
    lwz r4, 0x78(r31)
    bl fn_80123300
    lwz r4, lbl_80368278(r0)
    lwz r3, 0x64(r31)
    lfs f1, lbl_8036AE8C(r0)
    lfs f2, 0xa8(r4)
    bl fn_801232F4
    L96abc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80196AD0(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    li r0, 0x0
    stmw r20, 0x90(r1)
    mr r20, r3
    mr r21, r4
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    lwz r3, 0x60(r3)
    bl fn_800E2E68
    mr r28, r3
    lwz r3, 0x60(r20)
    bl fn_800E2E60
    mr r29, r3
    lwz r3, 0x60(r20)
    bl fn_800E2E58
    mr r30, r3
    lwz r3, 0x60(r20)
    bl fn_800E2E50
    lwz r4, 0x78(r20)
    add r22, r29, r3
    subic. r0, r4, 0x28
    blt L96d1c
    mulli r4, r0, 0x5
    srwi r0, r29, 31
    stw r22, 0x44(r1)
    li r3, 0xff
    add r0, r0, r29
    addi r25, r4, 0x1
    srawi r24, r0, 1
    stw r30, 0x48(r1)
    add r0, r25, r30
    subf r7, r25, r28
    add r5, r24, r22
    stw r0, 0x40(r1)
    li r0, 0x0
    mr r4, r21
    stw r5, 0x4c(r1)
    addi r5, r1, 0x40
    addi r6, r1, 0x30
    li r8, 0xff
    lwz r12, 0x38(r20)
    li r9, 0xff
    lwz r23, 0x48(r20)
    li r10, 0xff
    lwz r11, 0x60(r12)
    add r7, r11, r7
    add r7, r23, r7
    stw r7, 0x30(r1)
    add r7, r7, r25
    lwz r11, 0x64(r12)
    lwz r12, 0x4c(r20)
    add r11, r24, r11
    add r11, r12, r11
    stw r7, 0x38(r1)
    add r7, r11, r24
    stw r11, 0x34(r1)
    stw r7, 0x3c(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r20)
    lwz r7, 0x44(r20)
    bl fn_800E35F4
    lbz r3, 0x53(r20)
    lis r0, 0x4330
    lwz r4, 0x38(r20)
    stw r3, 0x54(r1)
    lwz r5, 0x30(r1)
    stw r0, 0x50(r1)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0x50(r1)
    lfs f2, 0x6c(r4)
    fsubs f0, f0, f1
    lwz r31, 0x34(r1)
    lwz r0, 0x3c(r1)
    lwz r3, 0x38(r1)
    fmuls f0, f2, f0
    stw r5, 0x20(r1)
    lbz r25, 0x52(r20)
    subf r23, r31, r0
    stw r31, 0x24(r1)
    fctiwz f0, f0
    stw r3, 0x28(r1)
    lbz r26, 0x51(r20)
    stfd f0, 0x58(r1)
    lbz r27, 0x50(r20)
    stw r0, 0x2c(r1)
    lwz r24, 0x5c(r1)
    bl fn_8000A258
    lwz r3, 0x44(r20)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0x64(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0x60(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0x20(r1)
    lis r5, 0x4330
    lwz r3, 0x28(r1)
    xoris r4, r31, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r23, 0x8000
    subf r3, r7, r3
    stw r6, 0x6c(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r4, 0x74(r1)
    fsubs f1, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r3, 0x7c(r1)
    fsubs f2, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f3, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r27
    mr r4, r26
    mr r5, r25
    clrlwi r6, r24, 24
    bl fn_800076AC
    bl fn_80007884
    L96d1c:
    lwz r0, 0x78(r20)
    cmpwi r0, 0x28
    ble L96d2c
    li r0, 0x28
    L96d2c:
    mulli r4, r0, 0x5
    srwi r0, r29, 31
    stw r22, 0x44(r1)
    li r3, 0xff
    add r0, r0, r29
    addi r24, r4, 0x1
    srawi r23, r0, 1
    stw r30, 0x48(r1)
    add r0, r24, r30
    subf r7, r24, r28
    add r5, r23, r22
    stw r0, 0x40(r1)
    li r0, 0x0
    mr r4, r21
    stw r5, 0x4c(r1)
    addi r5, r1, 0x40
    addi r6, r1, 0x30
    li r8, 0xff
    lwz r21, 0x38(r20)
    li r9, 0xff
    lwz r12, 0x48(r20)
    li r10, 0xff
    lwz r11, 0x60(r21)
    add r7, r11, r7
    add r7, r12, r7
    stw r7, 0x30(r1)
    add r7, r7, r24
    lwz r12, 0x4c(r20)
    lwz r11, 0x64(r21)
    add r11, r12, r11
    stw r7, 0x38(r1)
    add r7, r11, r23
    stw r11, 0x34(r1)
    stw r7, 0x3c(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r20)
    lwz r7, 0x44(r20)
    bl fn_800E35F4
    lbz r3, 0x53(r20)
    lis r0, 0x4330
    lwz r4, 0x38(r20)
    stw r3, 0x84(r1)
    lwz r5, 0x30(r1)
    stw r0, 0x80(r1)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0x80(r1)
    lfs f2, 0x6c(r4)
    fsubs f0, f0, f1
    lwz r21, 0x34(r1)
    lwz r0, 0x3c(r1)
    lwz r3, 0x38(r1)
    fmuls f0, f2, f0
    stw r5, 0x10(r1)
    lbz r26, 0x52(r20)
    subf r23, r21, r0
    stw r21, 0x14(r1)
    fctiwz f0, f0
    stw r3, 0x18(r1)
    lbz r25, 0x51(r20)
    stfd f0, 0x78(r1)
    lbz r24, 0x50(r20)
    stw r0, 0x1c(r1)
    lwz r27, 0x7c(r1)
    bl fn_8000A258
    lwz r3, 0x44(r20)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0x70(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0x74(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0x70(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0x10(r1)
    lis r5, 0x4330
    lwz r3, 0x18(r1)
    xoris r4, r21, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r23, 0x8000
    subf r3, r7, r3
    stw r6, 0x6c(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r4, 0x64(r1)
    fsubs f1, f0, f4
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x5c(r1)
    fsubs f2, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f3, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r24
    mr r4, r25
    mr r5, r26
    clrlwi r6, r27, 24
    bl fn_800076AC
    bl fn_80007884
    lmw r20, 0x90(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80196F10(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    li r0, 0x0
    stmw r24, 0x130(r1)
    mr r31, r3
    mr r24, r4
    stw r0, 0xbc(r1)
    stw r0, 0xb8(r1)
    stw r0, 0xb4(r1)
    stw r0, 0xb0(r1)
    lwz r3, 0x70(r3)
    stw r0, 0x7c(r1)
    subi r26, r3, 0x28
    stw r0, 0x78(r1)
    stw r0, 0x74(r1)
    stw r0, 0x70(r1)
    stw r0, 0x8c(r1)
    stw r0, 0x88(r1)
    stw r0, 0x84(r1)
    stw r0, 0x80(r1)
    lwz r3, 0x60(r31)
    bl fn_800E2E68
    lwz r3, 0x60(r31)
    bl fn_800E2E60
    mr r30, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E58
    mr r25, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E50
    mulli r4, r26, 0x5
    add r0, r30, r3
    lis r3, 0x4330
    stw r25, 0x70(r1)
    add r6, r30, r0
    lfd f2, lbl_8036AE98(r0)
    addi r12, r4, 0x1
    stw r0, 0x74(r1)
    add r0, r12, r25
    lfs f1, lbl_8036AEA0(r0)
    stw r0, 0x78(r1)
    li r0, 0x0
    mr r4, r24
    addi r5, r1, 0x70
    stw r6, 0x7c(r1)
    addi r6, r1, 0x80
    li r8, 0x5a
    li r9, 0x5a
    lwz r25, 0x38(r31)
    li r10, 0x5a
    lwz r11, 0x48(r31)
    lwz r7, 0x60(r25)
    stw r3, 0xc0(r1)
    add r3, r11, r7
    lfs f3, 0x68(r25)
    xoris r3, r3, 0x8000
    stw r3, 0xc4(r1)
    lfd f0, 0xc0(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xc8(r1)
    lwz r3, 0xcc(r1)
    stw r3, 0x80(r1)
    add r3, r3, r12
    lwz r11, 0x4c(r31)
    lwz r7, 0x64(r25)
    add r11, r11, r7
    stw r3, 0x88(r1)
    addi r7, r11, 0x4
    stw r11, 0x84(r1)
    add r3, r7, r30
    stw r7, 0x84(r1)
    stw r3, 0x8c(r1)
    lfs f0, 0x6c(r25)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xd0(r1)
    lwz r3, 0xd4(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r31)
    lwz r7, 0x44(r31)
    bl fn_800E35F4
    lwz r3, 0x44(r31)
    subi r0, r3, 0x1
    stw r0, 0x44(r31)
    lwz r3, 0x78(r31)
    subic. r26, r3, 0x28
    blt L972f0
    li r0, 0x0
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    lwz r3, 0x60(r31)
    bl fn_800E2E68
    lwz r3, 0x60(r31)
    bl fn_800E2E60
    mr r30, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E58
    mr r25, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E50
    mulli r4, r26, 0x5
    add r0, r30, r3
    lis r3, 0x4330
    stw r25, 0x30(r1)
    add r6, r30, r0
    lfd f2, lbl_8036AE98(r0)
    addi r12, r4, 0x1
    stw r0, 0x34(r1)
    add r0, r12, r25
    lfs f1, lbl_8036AEA0(r0)
    stw r0, 0x38(r1)
    li r0, 0x0
    mr r4, r24
    addi r5, r1, 0x30
    stw r6, 0x3c(r1)
    addi r6, r1, 0x40
    li r8, 0xff
    li r9, 0xff
    lwz r25, 0x38(r31)
    li r10, 0xff
    lwz r11, 0x48(r31)
    lwz r7, 0x60(r25)
    stw r3, 0xd0(r1)
    add r3, r11, r7
    lfs f3, 0x68(r25)
    xoris r3, r3, 0x8000
    stw r3, 0xd4(r1)
    lfd f0, 0xd0(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xc8(r1)
    lwz r3, 0xcc(r1)
    stw r3, 0x40(r1)
    add r3, r3, r12
    lwz r11, 0x4c(r31)
    lwz r7, 0x64(r25)
    add r11, r11, r7
    stw r3, 0x48(r1)
    addi r7, r11, 0x4
    stw r11, 0x44(r1)
    add r3, r7, r30
    stw r7, 0x44(r1)
    stw r3, 0x4c(r1)
    lfs f0, 0x6c(r25)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xc0(r1)
    lwz r3, 0xc4(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r31)
    lwz r7, 0x44(r31)
    bl fn_800E35F4
    lbz r3, 0x53(r31)
    lis r0, 0x4330
    lwz r4, 0x40(r1)
    stw r3, 0xdc(r1)
    lwz r30, 0x44(r1)
    stw r0, 0xd8(r1)
    lwz r3, 0x38(r31)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0xd8(r1)
    lfs f2, 0x6c(r3)
    fsubs f0, f0, f1
    lwz r0, 0x4c(r1)
    lwz r3, 0x48(r1)
    stw r4, 0xb0(r1)
    subf r25, r30, r0
    fmuls f0, f2, f0
    stw r30, 0xb4(r1)
    lbz r27, 0x52(r31)
    fctiwz f0, f0
    stw r3, 0xb8(r1)
    lbz r28, 0x51(r31)
    stw r0, 0xbc(r1)
    lbz r29, 0x50(r31)
    stfd f0, 0xe0(r1)
    stw r4, 0xa0(r1)
    lwz r26, 0xe4(r1)
    stw r30, 0xa4(r1)
    stw r3, 0xa8(r1)
    stw r0, 0xac(r1)
    bl fn_8000A258
    lwz r3, 0x44(r31)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0xe8(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0xec(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0xe8(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0xa0(r1)
    lis r5, 0x4330
    lwz r3, 0xa8(r1)
    xoris r4, r30, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r25, 0x8000
    subf r3, r7, r3
    stw r6, 0xf4(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0xf0(r1)
    lfd f0, 0xf0(r1)
    stw r4, 0xfc(r1)
    fsubs f1, f0, f4
    stw r5, 0xf8(r1)
    lfd f0, 0xf8(r1)
    stw r3, 0x104(r1)
    fsubs f2, f0, f4
    stw r5, 0x100(r1)
    lfd f0, 0x100(r1)
    stw r0, 0x10c(r1)
    fsubs f3, f0, f4
    stw r5, 0x108(r1)
    lfd f0, 0x108(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r29
    mr r4, r28
    mr r5, r27
    clrlwi r6, r26, 24
    bl fn_800076AC
    bl fn_80007884
    lwz r3, 0x44(r31)
    addi r0, r3, 0x1
    stw r0, 0x44(r31)
    L972f0:
    lwz r25, 0x78(r31)
    cmpwi r25, 0x28
    ble L97300
    li r25, 0x28
    L97300:
    li r0, 0x0
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x68(r1)
    stw r0, 0x64(r1)
    stw r0, 0x60(r1)
    lwz r3, 0x60(r31)
    bl fn_800E2E68
    lwz r3, 0x60(r31)
    bl fn_800E2E60
    mr r30, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E58
    mr r26, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E50
    add r5, r30, r3
    addi r8, r26, 0xc9
    add r7, r30, r5
    lis r3, 0x4330
    stw r26, 0x50(r1)
    li r0, 0x0
    lfd f2, lbl_8036AE98(r0)
    mr r4, r24
    stw r5, 0x54(r1)
    addi r5, r1, 0x50
    lfs f1, lbl_8036AEA0(r0)
    addi r6, r1, 0x60
    stw r8, 0x58(r1)
    li r8, 0x5a
    li r9, 0x5a
    li r10, 0x5a
    stw r7, 0x5c(r1)
    lwz r12, 0x38(r31)
    lwz r11, 0x48(r31)
    lwz r7, 0x60(r12)
    stw r3, 0x108(r1)
    add r3, r11, r7
    lfs f3, 0x68(r12)
    xoris r3, r3, 0x8000
    stw r3, 0x10c(r1)
    lfd f0, 0x108(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x100(r1)
    lwz r3, 0x104(r1)
    stw r3, 0x60(r1)
    addi r3, r3, 0xc9
    lwz r11, 0x4c(r31)
    lwz r7, 0x64(r12)
    add r11, r11, r7
    stw r3, 0x68(r1)
    subi r7, r11, 0x8
    stw r11, 0x64(r1)
    add r3, r7, r30
    stw r7, 0x64(r1)
    stw r3, 0x6c(r1)
    lfs f0, 0x6c(r12)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xf8(r1)
    lwz r3, 0xfc(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r31)
    lwz r7, 0x44(r31)
    bl fn_800E35F4
    lwz r3, 0x44(r31)
    li r0, 0x0
    subi r3, r3, 0x1
    stw r3, 0x44(r31)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    stw r0, 0x10(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    lwz r3, 0x60(r31)
    bl fn_800E2E68
    lwz r3, 0x60(r31)
    bl fn_800E2E60
    mr r30, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E58
    mr r26, r3
    lwz r3, 0x60(r31)
    bl fn_800E2E50
    mulli r4, r25, 0x5
    add r0, r30, r3
    lis r3, 0x4330
    stw r26, 0x10(r1)
    add r6, r30, r0
    lfd f2, lbl_8036AE98(r0)
    addi r12, r4, 0x1
    stw r0, 0x14(r1)
    add r0, r12, r26
    lfs f1, lbl_8036AEA0(r0)
    stw r0, 0x18(r1)
    li r0, 0x0
    mr r4, r24
    addi r5, r1, 0x10
    stw r6, 0x1c(r1)
    addi r6, r1, 0x20
    li r8, 0xff
    li r9, 0xff
    lwz r24, 0x38(r31)
    li r10, 0xff
    lwz r11, 0x48(r31)
    lwz r7, 0x60(r24)
    stw r3, 0xf0(r1)
    add r3, r11, r7
    lfs f3, 0x68(r24)
    xoris r3, r3, 0x8000
    stw r3, 0xf4(r1)
    lfd f0, 0xf0(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xe8(r1)
    lwz r3, 0xec(r1)
    stw r3, 0x20(r1)
    add r3, r3, r12
    lwz r11, 0x4c(r31)
    lwz r7, 0x64(r24)
    add r11, r11, r7
    stw r3, 0x28(r1)
    subi r7, r11, 0x8
    stw r11, 0x24(r1)
    add r3, r7, r30
    stw r7, 0x24(r1)
    stw r3, 0x2c(r1)
    lfs f0, 0x6c(r24)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r3, 0xe4(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r31)
    lwz r7, 0x44(r31)
    bl fn_800E35F4
    lbz r3, 0x53(r31)
    lis r0, 0x4330
    lwz r4, 0x20(r1)
    stw r3, 0xdc(r1)
    lwz r30, 0x24(r1)
    stw r0, 0xd8(r1)
    lwz r3, 0x38(r31)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0xd8(r1)
    lfs f2, 0x6c(r3)
    fsubs f0, f0, f1
    lwz r0, 0x2c(r1)
    lwz r3, 0x28(r1)
    stw r4, 0xb0(r1)
    subf r25, r30, r0
    fmuls f0, f2, f0
    stw r30, 0xb4(r1)
    lbz r28, 0x52(r31)
    fctiwz f0, f0
    stw r3, 0xb8(r1)
    lbz r27, 0x51(r31)
    stw r0, 0xbc(r1)
    lbz r26, 0x50(r31)
    stfd f0, 0xd0(r1)
    stw r4, 0x90(r1)
    lwz r29, 0xd4(r1)
    stw r30, 0x94(r1)
    stw r3, 0x98(r1)
    stw r0, 0x9c(r1)
    bl fn_8000A258
    lwz r3, 0x44(r31)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0xc8(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0xcc(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0xc8(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0x90(r1)
    lis r5, 0x4330
    lwz r3, 0x98(r1)
    xoris r4, r30, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r25, 0x8000
    subf r3, r7, r3
    stw r6, 0xc4(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0xc0(r1)
    lfd f0, 0xc0(r1)
    stw r4, 0x114(r1)
    fsubs f1, f0, f4
    stw r5, 0x110(r1)
    lfd f0, 0x110(r1)
    stw r3, 0x11c(r1)
    fsubs f2, f0, f4
    stw r5, 0x118(r1)
    lfd f0, 0x118(r1)
    stw r0, 0x124(r1)
    fsubs f3, f0, f4
    stw r5, 0x120(r1)
    lfd f0, 0x120(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r26
    mr r4, r27
    mr r5, r28
    clrlwi r6, r29, 24
    bl fn_800076AC
    bl fn_80007884
    lmw r24, 0x130(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_801976A4(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    li r0, 0x0
    stmw r25, 0xe4(r1)
    mr r25, r3
    mr r26, r4
    stw r0, 0x6c(r1)
    stw r0, 0x68(r1)
    stw r0, 0x64(r1)
    stw r0, 0x60(r1)
    lwz r29, 0x70(r3)
    stw r0, 0x3c(r1)
    stw r0, 0x38(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    lwz r3, 0x60(r3)
    bl fn_800E2E58
    mr r28, r3
    lwz r3, 0x60(r25)
    bl fn_800E2E50
    mr r27, r3
    lwz r3, 0x60(r25)
    bl fn_800E2E68
    lwz r3, 0x60(r25)
    bl fn_800E2E60
    mulli r4, r29, 0x5
    add r8, r3, r27
    lis r7, 0x4330
    stw r28, 0x30(r1)
    lfd f2, lbl_8036AE98(r0)
    li r0, 0x0
    addi r29, r4, 0x1
    stw r27, 0x34(r1)
    add r4, r29, r28
    lfs f1, lbl_8036AEA0(r0)
    stw r4, 0x38(r1)
    mr r4, r26
    addi r5, r1, 0x30
    addi r6, r1, 0x40
    stw r8, 0x3c(r1)
    li r8, 0x5a
    li r9, 0x5a
    li r10, 0x5a
    lwz r27, 0x38(r25)
    lwz r12, 0x48(r25)
    lwz r11, 0x60(r27)
    stw r7, 0x70(r1)
    add r7, r12, r11
    lfs f3, 0x68(r27)
    xoris r7, r7, 0x8000
    stw r7, 0x74(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r7, 0x7c(r1)
    stw r7, 0x40(r1)
    add r7, r7, r29
    lwz r12, 0x4c(r25)
    lwz r11, 0x64(r27)
    add r11, r12, r11
    stw r7, 0x48(r1)
    subi r7, r11, 0x1
    stw r11, 0x44(r1)
    add r3, r7, r3
    stw r7, 0x44(r1)
    stw r3, 0x4c(r1)
    lfs f0, 0x6c(r27)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x80(r1)
    lwz r3, 0x84(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r25)
    lwz r7, 0x44(r25)
    bl fn_800E35F4
    lwz r3, 0x44(r25)
    li r0, 0x0
    subi r3, r3, 0x1
    stw r3, 0x44(r25)
    lwz r29, 0x78(r25)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    stw r0, 0x14(r1)
    stw r0, 0x10(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    stw r0, 0x20(r1)
    lwz r3, 0x60(r25)
    bl fn_800E2E58
    mr r28, r3
    lwz r3, 0x60(r25)
    bl fn_800E2E50
    mr r27, r3
    lwz r3, 0x60(r25)
    bl fn_800E2E68
    lwz r3, 0x60(r25)
    bl fn_800E2E60
    mulli r4, r29, 0x5
    add r8, r3, r27
    lis r7, 0x4330
    stw r28, 0x10(r1)
    lfd f2, lbl_8036AE98(r0)
    li r0, 0x0
    addi r29, r4, 0x1
    stw r27, 0x14(r1)
    add r4, r29, r28
    lfs f1, lbl_8036AEA0(r0)
    stw r4, 0x18(r1)
    mr r4, r26
    addi r5, r1, 0x10
    addi r6, r1, 0x20
    stw r8, 0x1c(r1)
    li r8, 0xff
    li r9, 0xff
    li r10, 0xff
    lwz r26, 0x38(r25)
    lwz r12, 0x48(r25)
    lwz r11, 0x60(r26)
    stw r7, 0x88(r1)
    add r7, r12, r11
    lfs f3, 0x68(r26)
    xoris r7, r7, 0x8000
    stw r7, 0x8c(r1)
    lfd f0, 0x88(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r7, 0x94(r1)
    stw r7, 0x20(r1)
    add r7, r7, r29
    lwz r12, 0x4c(r25)
    lwz r11, 0x64(r26)
    add r11, r12, r11
    stw r7, 0x28(r1)
    subi r7, r11, 0x1
    stw r11, 0x24(r1)
    add r3, r7, r3
    stw r7, 0x24(r1)
    stw r3, 0x2c(r1)
    lfs f0, 0x6c(r26)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r3, 0x9c(r1)
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r25)
    lwz r7, 0x44(r25)
    bl fn_800E35F4
    lbz r3, 0x53(r25)
    lis r0, 0x4330
    lwz r4, 0x20(r1)
    stw r3, 0xa4(r1)
    lwz r31, 0x24(r1)
    stw r0, 0xa0(r1)
    lwz r3, 0x38(r25)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0xa0(r1)
    lfs f2, 0x6c(r3)
    fsubs f0, f0, f1
    lwz r0, 0x2c(r1)
    lwz r3, 0x28(r1)
    stw r4, 0x60(r1)
    subf r26, r31, r0
    fmuls f0, f2, f0
    stw r31, 0x64(r1)
    lbz r28, 0x52(r25)
    fctiwz f0, f0
    stw r3, 0x68(r1)
    lbz r29, 0x51(r25)
    stw r0, 0x6c(r1)
    lbz r30, 0x50(r25)
    stfd f0, 0xa8(r1)
    stw r4, 0x50(r1)
    lwz r27, 0xac(r1)
    stw r31, 0x54(r1)
    stw r3, 0x58(r1)
    stw r0, 0x5c(r1)
    bl fn_8000A258
    lwz r3, 0x44(r25)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0xb0(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0xb4(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0xb0(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0x50(r1)
    lis r5, 0x4330
    lwz r3, 0x58(r1)
    xoris r4, r31, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r26, 0x8000
    subf r3, r7, r3
    stw r6, 0xbc(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stw r4, 0xc4(r1)
    fsubs f1, f0, f4
    stw r5, 0xc0(r1)
    lfd f0, 0xc0(r1)
    stw r3, 0xcc(r1)
    fsubs f2, f0, f4
    stw r5, 0xc8(r1)
    lfd f0, 0xc8(r1)
    stw r0, 0xd4(r1)
    fsubs f3, f0, f4
    stw r5, 0xd0(r1)
    lfd f0, 0xd0(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r30
    mr r4, r29
    mr r5, r28
    clrlwi r6, r27, 24
    bl fn_800076AC
    bl fn_80007884
    lmw r25, 0xe4(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_80197A78(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stmw r25, 0xb4(r1)
    mr r26, r3
    mr r27, r4
    lwz r0, 0x6c(r3)
    cmpwi r0, 0x1
    beq L97ad4
    bge L97aac
    cmpwi r0, 0x0
    bge L97ab8
    b L97f48
    L97aac:
    cmpwi r0, 0x3
    bge L97f48
    b L97d04
    L97ab8:
    lwz r0, 0x70(r26)
    cmpwi r0, 0x28
    bgt L97acc
    bl fn_801976A4
    b L97f48
    L97acc:
    bl fn_80196F10
    b L97f48
    L97ad4:
    lwz r0, 0x70(r26)
    cmpwi r0, 0x28
    bgt L97cfc
    li r0, 0x0
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    stw r0, 0x40(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    stw r0, 0x50(r1)
    lwz r3, 0x60(r26)
    bl fn_800E2E58
    mr r29, r3
    lwz r3, 0x60(r26)
    bl fn_800E2E50
    mr r28, r3
    lwz r3, 0x60(r26)
    bl fn_800E2E68
    mr r25, r3
    lwz r3, 0x60(r26)
    bl fn_800E2E60
    lwz r4, 0x78(r26)
    add r6, r3, r28
    li r7, 0xff
    li r0, 0x0
    mulli r8, r4, 0x5
    stw r28, 0x44(r1)
    mr r4, r27
    stw r29, 0x48(r1)
    addi r5, r1, 0x40
    addi r28, r8, 0x1
    add r8, r28, r29
    stw r6, 0x4c(r1)
    subf r11, r28, r25
    addi r6, r1, 0x50
    stw r8, 0x40(r1)
    li r8, 0xff
    li r9, 0xff
    li r10, 0xff
    lwz r27, 0x38(r26)
    lwz r25, 0x48(r26)
    lwz r12, 0x60(r27)
    add r11, r12, r11
    add r11, r25, r11
    stw r11, 0x50(r1)
    add r11, r11, r28
    lwz r25, 0x4c(r26)
    lwz r12, 0x64(r27)
    add r12, r25, r12
    stw r11, 0x58(r1)
    add r3, r12, r3
    stw r12, 0x54(r1)
    stw r3, 0x5c(r1)
    stw r7, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r26)
    lwz r7, 0x44(r26)
    bl fn_800E35F4
    lbz r3, 0x53(r26)
    lis r0, 0x4330
    lwz r4, 0x38(r26)
    stw r3, 0x74(r1)
    lwz r5, 0x50(r1)
    stw r0, 0x70(r1)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0x70(r1)
    lfs f2, 0x6c(r4)
    fsubs f0, f0, f1
    lwz r25, 0x54(r1)
    lwz r0, 0x5c(r1)
    lwz r3, 0x58(r1)
    fmuls f0, f2, f0
    stw r5, 0x60(r1)
    lbz r29, 0x52(r26)
    subf r27, r25, r0
    stw r25, 0x64(r1)
    fctiwz f0, f0
    stw r3, 0x68(r1)
    lbz r30, 0x51(r26)
    stfd f0, 0x78(r1)
    lbz r31, 0x50(r26)
    stw r0, 0x6c(r1)
    lwz r28, 0x7c(r1)
    bl fn_8000A258
    lwz r3, 0x44(r26)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0x80(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0x84(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0x80(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0x60(r1)
    lis r5, 0x4330
    lwz r3, 0x68(r1)
    xoris r4, r25, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r27, 0x8000
    subf r3, r7, r3
    stw r6, 0x8c(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f4
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x9c(r1)
    fsubs f2, f0, f4
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f3, f0, f4
    stw r5, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r31
    mr r4, r30
    mr r5, r29
    clrlwi r6, r28, 24
    bl fn_800076AC
    bl fn_80007884
    b L97f48
    L97cfc:
    bl fn_80196AD0
    b L97f48
    L97d04:
    li r4, 0x0
    lis r3, 0x51ec
    stw r4, 0x1c(r1)
    subi r0, r3, 0x7ae1
    stw r4, 0x18(r1)
    stw r4, 0x14(r1)
    stw r4, 0x10(r1)
    stw r4, 0x2c(r1)
    stw r4, 0x28(r1)
    stw r4, 0x24(r1)
    stw r4, 0x20(r1)
    lwz r5, 0x84(r26)
    lwz r3, 0x60(r26)
    mulhw r0, r0, r5
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x64
    subf r30, r0, r5
    bl fn_800E2E58
    mr r29, r3
    lwz r3, 0x60(r26)
    bl fn_800E2E50
    mr r28, r3
    lwz r3, 0x60(r26)
    bl fn_800E2E68
    mr r25, r3
    lwz r3, 0x60(r26)
    bl fn_800E2E60
    add r8, r25, r29
    add r5, r3, r28
    mullw r0, r25, r30
    stw r29, 0x10(r1)
    lis r4, 0x51ec
    stw r28, 0x14(r1)
    li r7, 0xff
    subi r4, r4, 0x7ae1
    mulhw r6, r4, r0
    stw r8, 0x18(r1)
    li r0, 0x0
    stw r5, 0x1c(r1)
    mr r4, r27
    addi r5, r1, 0x10
    lwz r12, 0x38(r26)
    srawi r6, r6, 5
    srwi r8, r6, 31
    lwz r11, 0x48(r26)
    lwz r9, 0x60(r12)
    add r10, r6, r8
    addi r6, r1, 0x20
    li r8, 0xff
    add r11, r11, r9
    li r9, 0xff
    stw r11, 0x20(r1)
    add r11, r11, r10
    li r10, 0xff
    lwz r25, 0x4c(r26)
    lwz r12, 0x64(r12)
    add r12, r25, r12
    stw r11, 0x28(r1)
    add r3, r12, r3
    stw r12, 0x24(r1)
    stw r3, 0x2c(r1)
    stw r7, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r3, 0x60(r26)
    lwz r7, 0x44(r26)
    bl fn_800E35F4
    lbz r3, 0x53(r26)
    lis r0, 0x4330
    lwz r4, 0x38(r26)
    stw r3, 0xa4(r1)
    lwz r5, 0x20(r1)
    stw r0, 0xa0(r1)
    lfd f1, lbl_8036AE90(r0)
    lfd f0, 0xa0(r1)
    lfs f2, 0x6c(r4)
    fsubs f0, f0, f1
    lwz r25, 0x24(r1)
    lwz r0, 0x2c(r1)
    lwz r3, 0x28(r1)
    fmuls f0, f2, f0
    stw r5, 0x30(r1)
    lbz r30, 0x52(r26)
    subf r27, r25, r0
    stw r25, 0x34(r1)
    fctiwz f0, f0
    stw r3, 0x38(r1)
    lbz r29, 0x51(r26)
    stfd f0, 0x98(r1)
    lbz r28, 0x50(r26)
    stw r0, 0x3c(r1)
    lwz r31, 0x9c(r1)
    bl fn_8000A258
    lwz r3, 0x44(r26)
    lis r0, 0x4330
    lfs f1, lbl_8036AE88(r0)
    subi r3, r3, 0x1
    stw r0, 0x90(r1)
    xoris r0, r3, 0x8000
    lfd f3, lbl_8036AE98(r0)
    stw r0, 0x94(r1)
    fmr f2, f1
    lfs f4, lbl_8036AE8C(r0)
    lfd f0, 0x90(r1)
    fsubs f3, f0, f3
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x20
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lwz r7, 0x30(r1)
    lis r5, 0x4330
    lwz r3, 0x38(r1)
    xoris r4, r25, 0x8000
    xoris r6, r7, 0x8000
    xoris r0, r27, 0x8000
    subf r3, r7, r3
    stw r6, 0x8c(r1)
    xoris r3, r3, 0x8000
    lfd f4, lbl_8036AE98(r0)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r4, 0x84(r1)
    fsubs f1, f0, f4
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    stw r3, 0x7c(r1)
    fsubs f2, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    mr r3, r28
    mr r4, r29
    mr r5, r30
    clrlwi r6, r31, 24
    bl fn_800076AC
    bl fn_80007884
    L97f48:
    lmw r25, 0xb4(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_80197F5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r3, 0x78(r3)
    lwz r31, 0x0(r30)
    cmpwi r3, 0x0
    ble L97ff4
    lwz r0, 0x7c(r30)
    cmpw r0, r3
    bge L97ff4
    lwz r3, 0x8c(r30)
    subic. r0, r3, 0x1
    stw r0, 0x8c(r30)
    bgt L97ff4
    lwz r3, 0x78(r30)
    li r0, 0x1
    subi r3, r3, 0x1
    stw r3, 0x78(r30)
    stw r0, 0x8c(r30)
    lwz r3, 0x64(r30)
    lwz r4, 0x78(r30)
    bl fn_80123300
    lwz r0, 0x7c(r30)
    lwz r3, 0x78(r30)
    cmpw r0, r3
    beq L97fd8
    cmpwi r3, 0x0
    bne L97ff4
    L97fd8:
    lwz r4, lbl_80368278(r0)
    lwz r3, 0x64(r30)
    lfs f1, lbl_8036AE8C(r0)
    lfs f2, 0xac(r4)
    bl fn_801232F4
    li r0, -0x1
    stw r0, 0x8c(r30)
    L97ff4:
    lwz r3, 0x78(r30)
    lwz r0, 0x70(r30)
    cmpw r3, r0
    bge L9806c
    lwz r0, 0x7c(r30)
    cmpw r0, r3
    ble L9806c
    lwz r3, 0x8c(r30)
    subic. r0, r3, 0x1
    stw r0, 0x8c(r30)
    bgt L9806c
    lwz r4, 0x78(r30)
    lis r3, lbl_8027A780@ha
    addi r3, r3, lbl_8027A780@l
    li r0, 0x3
    addi r5, r4, 0x1
    li r4, 0x64
    stw r5, 0x78(r30)
    addi r3, r3, 0x8
    stw r0, 0x8c(r30)
    bl fn_801475FC
    lwz r3, 0x64(r30)
    lwz r4, 0x78(r30)
    bl fn_80123300
    lwz r3, 0x7c(r30)
    lwz r0, 0x78(r30)
    cmpw r3, r0
    bne L9806c
    li r0, -0x1
    stw r0, 0x8c(r30)
    L9806c:
    lwz r3, 0x88(r30)
    lwz r0, 0x84(r30)
    cmpw r3, r0
    ble L980f8
    lwz r3, 0x8c(r30)
    subic. r0, r3, 0x1
    stw r0, 0x8c(r30)
    bgt L980f8
    lwz r4, 0x84(r30)
    lis r3, lbl_8027A780@ha
    addi r3, r3, lbl_8027A780@l
    li r0, 0x1
    addi r5, r4, 0x1
    li r4, 0x64
    stw r5, 0x84(r30)
    addi r3, r3, 0x1c
    stw r0, 0x8c(r30)
    bl fn_801475FC
    lis r3, 0x51ec
    lwz r5, 0x84(r30)
    subi r0, r3, 0x7ae1
    lwz r3, 0x64(r30)
    mulhw r0, r0, r5
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x64
    subf r4, r0, r5
    bl fn_80123300
    lwz r3, 0x88(r30)
    lwz r0, 0x84(r30)
    cmpw r3, r0
    bne L980f8
    li r0, -0x1
    stw r0, 0x8c(r30)
    L980f8:
    lwz r0, 0x6c(r30)
    cmpwi r0, 0x2
    beq L98180
    lwz r0, 0x98(r30)
    cmpwi r0, 0x0
    bne L98180
    lwz r4, 0x44(r31)
    lis r0, 0x4330
    lwz r3, lbl_80368278(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x8(r1)
    lfd f2, lbl_8036AE98(r0)
    stw r4, 0xc(r1)
    lfs f0, 0xd4(r3)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fmuls f1, f1, f0
    bl sin
    frsp f2, f1
    lfs f1, lbl_8036AEA0(r0)
    lfs f0, lbl_8036AE88(r0)
    fmuls f1, f1, f2
    fcmpo cr0, f1, f0
    bge L98160
    lfs f0, lbl_8036AEA4(r0)
    fmuls f1, f1, f0
    L98160:
    fctiwz f0, f1
    li r3, 0x40
    stb r3, 0x52(r30)
    stb r3, 0x51(r30)
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r3, 0x50(r30)
    stb r0, 0x53(r30)
    L98180:
    lwz r0, 0x98(r30)
    cmpwi r0, 0x0
    beq L98270
    li r3, 0xff
    li r0, 0x40
    stb r3, 0x50(r30)
    stb r0, 0x52(r30)
    stb r0, 0x51(r30)
    lfs f0, 0x90(r30)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, 0x53(r30)
    lbz r0, 0x9c(r30)
    cmplwi r0, 0x0
    beq L981f0
    lwz r3, 0x68(r30)
    cmplwi r3, 0x0
    beq L9821c
    lwz r12, 0x40(r3)
    li r4, 0xff
    lbz r7, 0x53(r30)
    li r5, 0xff
    lwz r12, 0x34(r12)
    li r6, 0xff
    mtctr r12
    bctrl
    b L9821c
    L981f0:
    lwz r3, 0x64(r30)
    li r4, 0xff
    lbz r0, 0x53(r30)
    li r7, 0xff
    lwz r12, 0x40(r3)
    subfic r0, r0, 0xff
    lwz r12, 0x34(r12)
    clrlwi r5, r0, 24
    mr r6, r5
    mtctr r12
    bctrl
    L9821c:
    lfs f2, 0x90(r30)
    lfs f1, 0x94(r30)
    lfs f0, lbl_8036AE88(r0)
    fadds f1, f2, f1
    stfs f1, 0x90(r30)
    lfs f1, 0x90(r30)
    fcmpo cr0, f1, f0
    bge L98264
    stfs f0, 0x90(r30)
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    lwz r3, 0x64(r30)
    li r7, 0xff
    lwz r12, 0x40(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L98264:
    lwz r3, 0x98(r30)
    subi r0, r3, 0x1
    stw r0, 0x98(r30)
    L98270:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80198288(...) {
    nofralloc
    stwu r1, -0x160(r1)
    mflr r0
    stw r0, 0x164(r1)
    stw r31, 0x15c(r1)
    stw r30, 0x158(r1)
    mr r30, r5
    stw r29, 0x154(r1)
    mr r29, r3
    stw r28, 0x150(r1)
    bl fn_800E2CF4
    lis r4, lbl_80296778@ha
    lis r3, lbl_8027A780@ha
    addi r4, r4, lbl_80296778@l
    li r0, 0x0
    stw r4, 0x40(r29)
    addi r4, r3, lbl_8027A780@l
    addi r3, r1, 0x5c
    addi r5, r1, 0x1c
    stw r0, 0x54(r29)
    addi r4, r4, 0x2e
    stw r0, 0x58(r29)
    stw r0, 0x5c(r29)
    stw r0, 0x58(r29)
    lwz r31, 0x0(r29)
    stw r0, 0x84(r1)
    stw r0, 0x78(r1)
    stw r0, 0x6c(r1)
    stw r0, 0x80(r1)
    stw r0, 0x88(r1)
    stw r0, 0x84(r1)
    stw r0, 0x74(r1)
    stw r0, 0x7c(r1)
    stw r0, 0x78(r1)
    stw r0, 0x68(r1)
    stw r0, 0x70(r1)
    stw r0, 0x6c(r1)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x12c
    addi r5, r1, 0x5c
    bl fn_800C8DCC
    addi r28, r1, 0x12c
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x54
    bl fn_800C96F8
    addi r3, r1, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027A780@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_8027A780@l
    addi r5, r1, 0x18
    addi r4, r4, 0x36
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x10c
    addi r5, r1, 0x50
    bl fn_800C8DCC
    addi r28, r1, 0x10c
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x74
    bl fn_800C96F8
    addi r3, r1, 0x50
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027A780@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_8027A780@l
    addi r5, r1, 0x14
    addi r4, r4, 0x3e
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xec
    addi r5, r1, 0x44
    bl fn_800C8DCC
    addi r28, r1, 0xec
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x68
    bl fn_800C96F8
    addi r3, r1, 0x44
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027A780@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_8027A780@l
    addi r5, r1, 0x10
    addi r4, r4, 0x47
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xcc
    addi r5, r1, 0x38
    bl fn_800C8DCC
    lwz r0, 0xcc(r1)
    addi r3, r1, 0x38
    li r4, -0x1
    stw r0, 0x6c(r29)
    bl fn_800C9A60
    lis r4, lbl_8027A780@ha
    addi r3, r1, 0x2c
    addi r4, r4, lbl_8027A780@l
    addi r5, r1, 0xc
    addi r4, r4, 0x4c
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0xac
    addi r5, r1, 0x2c
    bl fn_800C8DCC
    lwz r0, 0xac(r1)
    addi r3, r1, 0x2c
    li r4, -0x1
    stw r0, 0x78(r29)
    stw r0, 0x74(r29)
    stw r0, 0x70(r29)
    bl fn_800C9A60
    lwz r5, 0x74(r29)
    lis r3, lbl_8027A780@ha
    addi r4, r3, lbl_8027A780@l
    li r0, 0x0
    stw r5, 0x7c(r29)
    addi r3, r1, 0x20
    addi r4, r4, 0x4f
    addi r5, r1, 0x8
    stw r0, 0x8c(r29)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x8c
    addi r5, r1, 0x20
    bl fn_800C8DCC
    lwz r0, 0x8c(r1)
    addi r3, r1, 0x20
    li r4, -0x1
    stw r0, 0x84(r29)
    stw r0, 0x80(r29)
    bl fn_800C9A60
    lwz r4, 0x80(r29)
    li r0, 0x0
    lfs f0, lbl_8036AE88(r0)
    mr r3, r31
    stw r4, 0x88(r29)
    addi r4, r29, 0x54
    stfs f0, 0x90(r29)
    stfs f0, 0x94(r29)
    stw r0, 0x98(r29)
    stb r0, 0x9c(r29)
    bl fn_800E7FB4
    stw r3, 0x60(r29)
    addi r3, r1, 0x74
    bl fn_800C93EC
    lwz r12, 0x10(r31)
    lis r4, lbl_8027A780@ha
    addi r4, r4, lbl_8027A780@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r31
    addi r4, r4, 0x53
    mtctr r12
    bctrl
    stw r3, 0x64(r29)
    addi r3, r1, 0x68
    bl fn_800C93EC
    lwz r12, 0x10(r31)
    lis r4, lbl_8027A780@ha
    addi r4, r4, lbl_8027A780@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r31
    addi r4, r4, 0x5a
    mtctr r12
    bctrl
    stw r3, 0x68(r29)
    lwz r0, 0x6c(r29)
    cmpwi r0, 0x2
    beq L98570
    lwz r3, 0x64(r29)
    lwz r4, 0x74(r29)
    bl fn_80123300
    b L9857c
    L98570:
    lwz r3, 0x64(r29)
    lwz r4, 0x80(r29)
    bl fn_80123300
    L9857c:
    addi r3, r1, 0x68
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x74
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x80
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x164(r1)
    mr r3, r29
    lwz r31, 0x15c(r1)
    lwz r30, 0x158(r1)
    lwz r29, 0x154(r1)
    lwz r28, 0x150(r1)
    mtlr r0
    addi r1, r1, 0x160
    blr
}

asm void fn_801985C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x144(r3)
    cmplwi r3, 0x0
    beq L985e0
    bl fn_801517F4
    L985e0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
