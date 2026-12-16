/* game/item_8001EF80.s whole-unit conversion (FIED-22 wave-34 lane Q119,
   COORDINATION row FIED-22-Q119). Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. Census: 9 fns, .text 0x8001EF80-0x8001FC34, 813
   instructions, 83 labels. The unit is dance-bearing (fn_8001F53C:
   4 blocks - 16 xoris 0x8000 / 4 lis 0x4330 stack-packs / 20 fsubs /
   4 bias lfd reads lbl_80368D80 / 4 lfs lbl_80368D78 / 1 lfs
   lbl_80368D7C / 4 local lfs -0x3d2c(r8) reads) but every dance site is
   a register op and transcribes verbatim; the bias/constant reads spell
   named-external width-typed scalars from the tree-owned sdata2 words
   (data_80368C88.c lbl_80368D78/D7C + data_80368D80.c lbl_80368D80;
   strtold.c row 2287 recipe; Q55/Q56 lfd@sda21 dissolution), so standing
   order 22 does not fire (Q4/Q8/Q48-Q76 precedent chain) and this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. All 10 sda21 sites go named-external scalars typed from
   symbols.txt: the lbl_80367289 lbz byte typed char (Q59/Q75 byte->char),
   the 4 lfd doubles and 5 lfs floats typed double/float. The 3 far-global
   lis@ha/addi@l pairs (lbl_802CA518/lbl_802CA264/jumptable_802844D0) keep
   their relocs verbatim on unsigned char[] array externs (rows 2185/2198;
   the jumptable is tree-owned in data_802832E0_head2.s). The lone mtctr
   site (0x8001FB4C, fn_8001FB04 jumptable dispatch: lwzx + mtctr r10 +
   bctr, row 2236 precedent) transcribes free. The 5 bl sites (OSGetTick
   x2, fn_80022DAC, fn_800AACDC, fn_800FE84C) read extern void decls.
   Zero b-to-next filler branches (row 2334/2338 census), zero bltlr,
   zero psq, zero cr sites, zero lwzu, zero la-immediate sites; every
   branch target is an in-fn .L_ label.*/

extern void fn_80022DAC(...);
extern void fn_800AACDC(...);
extern void fn_800FE84C(...);
extern void OSGetTick(...);

extern unsigned char jumptable_802844D0[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];
extern char lbl_80367289;
extern float lbl_80368D78;
extern float lbl_80368D7C;
extern double lbl_80368D80;

asm void fn_8001EF80(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r7, lbl_802CA518@ha
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    addi r31, r7, lbl_802CA518@l
    mr r20, r3
    clrlwi r27, r6, 24
    addis r28, r31, 0x1
    extsb r26, r4
    extsb r25, r5
    lbz r22, 0x9(r31)
    extsb r22, r22
    b L1F118
    L1EFB8:
    extsb r0, r22
    lbz r21, 0x8(r31)
    slwi r30, r0, 6
    extsb r21, r21
    add r29, r31, r30
    b L1F100
    L1EFD0:
    extsb r3, r21
    lwz r4, 0x4190(r28)
    add r23, r3, r30
    slwi r24, r23, 1
    lhax r0, r4, r24
    cmpwi r0, 0x0
    blt L1F0FC
    addis r4, r3, 0x1
    subi r4, r4, 0x1e72
    lbzx r0, r29, r4
    extsb. r0, r0
    bne L1F0FC
    extsb r4, r22
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L1F0FC
    cmpwi r27, 0x4
    beq L1F0D0
    bge L1F034
    cmpwi r27, 0x2
    beq L1F070
    bge L1F0FC
    cmpwi r27, 0x1
    bge L1F040
    b L1F0FC
    L1F034:
    cmpwi r27, 0x8
    beq L1F0A0
    b L1F0FC
    L1F040:
    cmpw r26, r21
    bge L1F0FC
    addis r4, r20, 0x1
    mr r3, r24
    lwz r4, 0x4190(r4)
    li r5, -0x1
    addis r3, r3, 0x1
    li r0, 0x0
    sthx r5, r4, r24
    subi r3, r3, 0x3e72
    sthx r0, r20, r3
    b L1F0FC
    L1F070:
    cmpw r21, r26
    bge L1F0FC
    addis r4, r20, 0x1
    mr r3, r24
    lwz r4, 0x4190(r4)
    li r5, -0x1
    addis r3, r3, 0x1
    li r0, 0x0
    sthx r5, r4, r24
    subi r3, r3, 0x3e72
    sthx r0, r20, r3
    b L1F0FC
    L1F0A0:
    cmpw r25, r22
    bge L1F0FC
    addis r4, r20, 0x1
    mr r3, r24
    lwz r4, 0x4190(r4)
    li r5, -0x1
    addis r3, r3, 0x1
    li r0, 0x0
    sthx r5, r4, r24
    subi r3, r3, 0x3e72
    sthx r0, r20, r3
    b L1F0FC
    L1F0D0:
    cmpw r22, r25
    bge L1F0FC
    addis r4, r20, 0x1
    mr r3, r24
    lwz r4, 0x4190(r4)
    li r5, -0x1
    addis r3, r3, 0x1
    li r0, 0x0
    sthx r5, r4, r24
    subi r3, r3, 0x3e72
    sthx r0, r20, r3
    L1F0FC:
    addi r21, r21, 0x1
    L1F100:
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r21, r0
    ble L1EFD0
    addi r22, r22, 0x1
    L1F118:
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r22, r0
    ble L1EFB8
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8001F140(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r30, r3
    bl OSGetTick
    mr r3, r30
    li r4, 0x9
    li r5, 0x0
    bl fn_80022DAC
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r3, 0xc(r3)
    b L1F230
    L1F178:
    lwz r5, 0x1a0(r3)
    lwz r31, 0x184(r3)
    rlwinm. r0, r5, 0, 20, 20
    beq L1F22C
    lis r4, 0x100
    addi r0, r4, 0xdc
    and. r0, r5, r0
    bne L1F22C
    bl fn_800AACDC
    lwz r3, 0x4(r30)
    subi r0, r3, 0x1
    extsb r9, r0
    slwi r8, r9, 6
    add r7, r30, r8
    b L1F224
    L1F1B4:
    lwz r3, 0x0(r30)
    subi r0, r3, 0x1
    extsb r10, r0
    add r6, r10, r8
    add r5, r7, r10
    slwi r3, r6, 1
    b L1F210
    L1F1D0:
    addis r4, r5, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne L1F200
    add r4, r30, r3
    addis r4, r4, 0x1
    lhz r0, -0x3e72(r4)
    cmplwi r0, 0x0
    beq L1F200
    lhz r0, 0x218e(r4)
    ori r0, r0, 0x2000
    sth r0, 0x218e(r4)
    L1F200:
    subi r5, r5, 0x1
    subi r6, r6, 0x1
    subi r3, r3, 0x2
    subi r10, r10, 0x1
    L1F210:
    extsb. r0, r10
    bge L1F1D0
    subi r7, r7, 0x40
    subi r8, r8, 0x40
    subi r9, r9, 0x1
    L1F224:
    extsb. r0, r9
    bge L1F1B4
    L1F22C:
    mr r3, r31
    L1F230:
    cmplwi r3, 0x0
    bne L1F178
    lwz r3, 0x4(r30)
    subi r0, r3, 0x1
    extsb r12, r0
    slwi r6, r12, 6
    b L1F3FC
    L1F24C:
    extsb r7, r12
    lwz r4, 0x0(r30)
    subi r3, r7, 0x1
    addi r0, r7, 0x1
    subi r4, r4, 0x1
    extsb r3, r3
    extsb r0, r0
    extsb r31, r4
    slwi r4, r3, 6
    slwi r0, r0, 6
    add r3, r31, r6
    add r4, r31, r4
    add r5, r31, r0
    slwi r29, r3, 1
    slwi r27, r5, 1
    slwi r28, r4, 1
    b L1F3EC
    L1F290:
    addis r8, r29, 0x1
    addi r8, r8, 0x218e
    lhzx r9, r30, r8
    cmplwi r9, 0x0
    beq L1F3D0
    extsb. r0, r12
    extrwi r0, r9, 1, 18
    bne L1F2B8
    li r9, 0x0
    b L1F2D0
    L1F2B8:
    addis r9, r28, 0x1
    addi r9, r9, 0x218e
    lhzx r9, r30, r9
    rlwinm r9, r9, 0, 18, 18
    cntlzw r9, r9
    extrwi r9, r9, 8, 19
    L1F2D0:
    lwz r10, 0x4(r30)
    subi r10, r10, 0x1
    cmpw r7, r10
    bne L1F2E8
    li r10, 0x0
    b L1F300
    L1F2E8:
    addis r10, r27, 0x1
    addi r10, r10, 0x218e
    lhzx r10, r30, r10
    rlwinm r10, r10, 0, 18, 18
    cntlzw r10, r10
    extrwi r10, r10, 8, 19
    L1F300:
    extsb. r11, r31
    bne L1F310
    li r11, 0x0
    b L1F338
    L1F310:
    subi r11, r31, 0x1
    extsb r11, r11
    add r11, r11, r6
    slwi r11, r11, 1
    addis r11, r11, 0x1
    addi r11, r11, 0x218e
    lhzx r11, r30, r11
    rlwinm r11, r11, 0, 18, 18
    cntlzw r11, r11
    extrwi r11, r11, 8, 19
    L1F338:
    lwz r26, 0x0(r30)
    extsb r25, r31
    subi r26, r26, 0x1
    cmpw r25, r26
    bne L1F354
    li r26, 0x0
    b L1F37C
    L1F354:
    addi r26, r25, 0x1
    extsb r26, r26
    add r26, r26, r6
    slwi r26, r26, 1
    addis r26, r26, 0x1
    addi r26, r26, 0x218e
    lhzx r26, r30, r26
    rlwinm r26, r26, 0, 18, 18
    cntlzw r26, r26
    extrwi r26, r26, 8, 19
    L1F37C:
    li r25, 0x0
    cmplwi r0, 0x0
    clrlslwi r25, r25, 17, 1
    or r25, r25, r0
    beq L1F3C4
    clrlwi r0, r9, 24
    clrlslwi r25, r25, 22, 6
    or r25, r25, r0
    clrlwi r9, r26, 24
    clrlwi r0, r10, 24
    clrlslwi r25, r25, 17, 1
    or r25, r25, r0
    clrlwi r0, r11, 24
    clrlslwi r25, r25, 17, 1
    or r25, r25, r9
    clrlslwi r25, r25, 17, 1
    or r25, r25, r0
    b L1F3C8
    L1F3C4:
    clrlslwi r25, r25, 25, 9
    L1F3C8:
    clrlslwi r0, r25, 20, 4
    sthx r0, r30, r8
    L1F3D0:
    subi r3, r3, 0x1
    subi r29, r29, 0x2
    subi r4, r4, 0x1
    subi r28, r28, 0x2
    subi r5, r5, 0x1
    subi r27, r27, 0x2
    subi r31, r31, 0x1
    L1F3EC:
    extsb. r0, r31
    bge L1F290
    subi r6, r6, 0x40
    subi r12, r12, 0x1
    L1F3FC:
    extsb. r0, r12
    bge L1F24C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L1F430
    li r4, 0x0
    L1F430:
    clrlwi. r0, r4, 24
    beq L1F4B4
    lwz r3, 0x4(r30)
    li r5, 0x0
    subi r0, r3, 0x1
    extsb r10, r0
    slwi r9, r10, 6
    add r8, r30, r9
    b L1F4AC
    L1F454:
    lwz r3, 0x0(r30)
    subi r0, r3, 0x1
    extsb r11, r0
    add r7, r11, r9
    add r6, r8, r11
    slwi r3, r7, 1
    b L1F498
    L1F470:
    lbz r0, 0x200d(r6)
    cmplwi r0, 0x0
    bne L1F488
    addis r4, r3, 0x1
    addi r4, r4, 0x218e
    sthx r5, r30, r4
    L1F488:
    subi r6, r6, 0x1
    subi r7, r7, 0x1
    subi r3, r3, 0x2
    subi r11, r11, 0x1
    L1F498:
    extsb. r0, r11
    bge L1F470
    subi r8, r8, 0x40
    subi r9, r9, 0x40
    subi r10, r10, 0x1
    L1F4AC:
    extsb. r0, r10
    bge L1F454
    L1F4B4:
    bl OSGetTick
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8001F4CC(...) {
    nofralloc
    lbz r0, 0x8(r3)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    bge L1F4E8
    li r3, 0x0
    blr
    L1F4E8:
    lbz r0, 0xa(r3)
    extsb r0, r0
    cmpw r4, r0
    blt L1F500
    li r3, 0x0
    blr
    L1F500:
    lbz r0, 0x9(r3)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    bge L1F51C
    li r3, 0x0
    blr
    L1F51C:
    lbz r0, 0xb(r3)
    extsb r4, r0
    xor r0, r4, r5
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8001F53C(...) {
    nofralloc
    cmpwi r6, 0x4
    stwu r1, -0x30(r1)
    beq L1F628
    bge L1F564
    cmpwi r6, 0x2
    beq L1F798
    bge L1F850
    cmpwi r6, 0x1
    bge L1F6E0
    b L1F850
    L1F564:
    cmpwi r6, 0x8
    beq L1F570
    b L1F850
    L1F570:
    extsb r0, r5
    lis r5, 0x4330
    extsb r6, r4
    addis r8, r3, 0x2
    slwi r4, r0, 6
    addis r0, r3, 0x1
    add r3, r6, r4
    stw r5, 0x8(r1)
    slwi r3, r3, 3
    lfd f5, lbl_80368D80(r0)
    add r7, r0, r3
    stw r5, 0x10(r1)
    lha r0, 0x42d4(r7)
    lha r4, 0x42d6(r7)
    lha r3, 0x42d8(r7)
    xoris r6, r0, 0x8000
    lha r0, 0x42da(r7)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    lfs f6, -0x3d2c(r8)
    stw r4, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f1, f5
    stw r3, 0x1c(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_80368D78(r0)
    stw r5, 0x18(r1)
    fmuls f4, f2, f6
    lfd f0, 0x18(r1)
    fmuls f2, f1, f6
    stw r0, 0x24(r1)
    fsubs f1, f0, f5
    stw r5, 0x20(r1)
    fadds f2, f4, f2
    lfd f0, 0x20(r1)
    fmuls f1, f1, f6
    fmuls f2, f2, f3
    fsubs f0, f0, f5
    fmuls f0, f0, f6
    fadds f0, f1, f0
    fmuls f0, f0, f3
    fsubs f1, f2, f0
    b L1F854
    L1F628:
    extsb r0, r5
    lis r5, 0x4330
    extsb r6, r4
    addis r8, r3, 0x2
    slwi r4, r0, 6
    addis r0, r3, 0x1
    add r3, r6, r4
    stw r5, 0x20(r1)
    slwi r3, r3, 3
    lfd f5, lbl_80368D80(r0)
    add r7, r0, r3
    stw r5, 0x18(r1)
    lha r0, 0x42d8(r7)
    lha r4, 0x42da(r7)
    lha r3, 0x42d4(r7)
    xoris r6, r0, 0x8000
    lha r0, 0x42d6(r7)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfs f6, -0x3d2c(r8)
    stw r4, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f1, f5
    stw r3, 0x14(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_80368D78(r0)
    stw r5, 0x10(r1)
    fmuls f4, f2, f6
    lfd f0, 0x10(r1)
    fmuls f2, f1, f6
    stw r0, 0xc(r1)
    fsubs f1, f0, f5
    stw r5, 0x8(r1)
    fadds f2, f4, f2
    lfd f0, 0x8(r1)
    fmuls f1, f1, f6
    fmuls f2, f2, f3
    fsubs f0, f0, f5
    fmuls f0, f0, f6
    fadds f0, f1, f0
    fmuls f0, f0, f3
    fsubs f1, f2, f0
    b L1F854
    L1F6E0:
    extsb r0, r5
    lis r5, 0x4330
    extsb r6, r4
    addis r8, r3, 0x2
    slwi r4, r0, 6
    addis r0, r3, 0x1
    add r3, r6, r4
    stw r5, 0x20(r1)
    slwi r3, r3, 3
    lfd f5, lbl_80368D80(r0)
    add r7, r0, r3
    stw r5, 0x18(r1)
    lha r0, 0x42d4(r7)
    lha r4, 0x42d8(r7)
    lha r3, 0x42d6(r7)
    xoris r6, r0, 0x8000
    lha r0, 0x42da(r7)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfs f6, -0x3d2c(r8)
    stw r4, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f1, f5
    stw r3, 0x14(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_80368D78(r0)
    stw r5, 0x10(r1)
    fmuls f4, f2, f6
    lfd f0, 0x10(r1)
    fmuls f2, f1, f6
    stw r0, 0xc(r1)
    fsubs f1, f0, f5
    stw r5, 0x8(r1)
    fadds f2, f4, f2
    lfd f0, 0x8(r1)
    fmuls f1, f1, f6
    fmuls f2, f2, f3
    fsubs f0, f0, f5
    fmuls f0, f0, f6
    fadds f0, f1, f0
    fmuls f0, f0, f3
    fsubs f1, f2, f0
    b L1F854
    L1F798:
    extsb r0, r5
    lis r5, 0x4330
    extsb r6, r4
    addis r8, r3, 0x2
    slwi r4, r0, 6
    addis r0, r3, 0x1
    add r3, r6, r4
    stw r5, 0x20(r1)
    slwi r3, r3, 3
    lfd f5, lbl_80368D80(r0)
    add r7, r0, r3
    stw r5, 0x18(r1)
    lha r0, 0x42d6(r7)
    lha r4, 0x42da(r7)
    lha r3, 0x42d4(r7)
    xoris r6, r0, 0x8000
    lha r0, 0x42d8(r7)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x24(r1)
    xoris r0, r0, 0x8000
    lfs f6, -0x3d2c(r8)
    stw r4, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f1, f5
    stw r3, 0x14(r1)
    fsubs f1, f0, f5
    lfs f3, lbl_80368D78(r0)
    stw r5, 0x10(r1)
    fmuls f4, f2, f6
    lfd f0, 0x10(r1)
    fmuls f2, f1, f6
    stw r0, 0xc(r1)
    fsubs f1, f0, f5
    stw r5, 0x8(r1)
    fadds f2, f4, f2
    lfd f0, 0x8(r1)
    fmuls f1, f1, f6
    fmuls f2, f2, f3
    fsubs f0, f0, f5
    fmuls f0, f0, f6
    fadds f0, f1, f0
    fmuls f0, f0, f3
    fsubs f1, f2, f0
    b L1F854
    L1F850:
    lfs f1, lbl_80368D7C(r0)
    L1F854:
    addi r1, r1, 0x30
    blr
}

asm void fn_8001F85C(...) {
    nofralloc
    extsb r0, r7
    extsb r9, r5
    subf. r8, r0, r9
    bge L1F870
    neg r8, r8
    L1F870:
    extsb r0, r6
    extsb r10, r4
    subf. r0, r0, r10
    bge L1F884
    neg r0, r0
    L1F884:
    add r0, r0, r8
    cmpwi r0, 0x1
    beq L1F898
    li r3, 0x0
    blr
    L1F898:
    slwi r0, r9, 6
    extsb r4, r4
    add r8, r10, r0
    extsb r0, r6
    slwi r6, r8, 1
    add r3, r3, r6
    cmpw r4, r0
    lhz r4, 0x408e(r3)
    bge L1F8C4
    li r0, 0x2
    b L1F8F8
    L1F8C4:
    ble L1F8D0
    li r0, 0x1
    b L1F8F8
    L1F8D0:
    extsb r3, r5
    extsb r0, r7
    cmpw r3, r0
    bge L1F8E8
    li r0, 0x4
    b L1F8F8
    L1F8E8:
    ble L1F8F4
    li r0, 0x8
    b L1F8F8
    L1F8F4:
    li r0, 0x10
    L1F8F8:
    clrlwi r0, r0, 24
    and r3, r4, r0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8001F91C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    extsb r8, r5
    mr r7, r3
    extsb r9, r4
    stw r31, 0xc(r1)
    extsb r10, r6
    li r31, 0x0
    stw r30, 0x8(r1)
    b L1F9A4
    L1F940:
    subf r11, r8, r4
    mr r5, r7
    li r30, 0x0
    li r4, 0x1
    neg r6, r11
    b L1F98C
    L1F958:
    cmpwi r11, 0x0
    mr r0, r11
    bge L1F968
    mr r0, r6
    L1F968:
    subf. r12, r9, r12
    bge L1F974
    neg r12, r12
    L1F974:
    add r0, r12, r0
    cmpw r0, r10
    bgt L1F984
    stb r4, 0x200d(r5)
    L1F984:
    addi r5, r5, 0x1
    addi r30, r30, 0x1
    L1F98C:
    lwz r0, 0x0(r3)
    extsb r12, r30
    cmpw r12, r0
    blt L1F958
    addi r7, r7, 0x40
    addi r31, r31, 0x1
    L1F9A4:
    lwz r0, 0x4(r3)
    extsb r4, r31
    cmpw r4, r0
    blt L1F940
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

asm void fn_8001F9C4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    extsb r8, r6
    extsb r9, r4
    stmw r23, 0xc(r1)
    subf r0, r8, r9
    extsb. r30, r0
    bge L1F9E4
    li r30, 0x0
    L1F9E4:
    extsb r10, r5
    subf r0, r8, r10
    extsb. r5, r0
    bge L1F9F8
    li r5, 0x0
    L1F9F8:
    lwz r4, 0x0(r3)
    add r0, r9, r8
    extsb r6, r0
    subi r0, r4, 0x1
    cmpw r6, r0
    ble L1FA14
    extsb r6, r0
    L1FA14:
    lwz r4, 0x4(r3)
    add r0, r10, r8
    extsb r23, r0
    subi r0, r4, 0x1
    cmpw r23, r0
    ble L1FA30
    extsb r23, r0
    L1FA30:
    extsb r0, r5
    mr r29, r5
    slwi r11, r0, 6
    extsb r25, r6
    extsh r7, r7
    extsb r12, r30
    add r6, r3, r11
    extsb r26, r23
    b L1FAEC
    L1FA54:
    extsb r0, r29
    add r5, r12, r11
    subf r31, r10, r0
    mr r28, r30
    add r4, r6, r12
    slwi r27, r5, 1
    neg r0, r31
    b L1FAD4
    L1FA74:
    cmpwi r31, 0x0
    mr r24, r31
    bge L1FA84
    mr r24, r0
    L1FA84:
    extsb r23, r28
    subf. r23, r9, r23
    bge L1FA94
    neg r23, r23
    L1FA94:
    add r23, r23, r24
    cmpw r23, r8
    bgt L1FAC4
    addis r23, r4, 0x1
    lbz r23, -0x1e72(r23)
    extsb. r23, r23
    bne L1FAC4
    addis r23, r3, 0x1
    lwz r23, 0x4190(r23)
    lhax r24, r23, r27
    add r24, r7, r24
    sthx r24, r23, r27
    L1FAC4:
    addi r4, r4, 0x1
    addi r5, r5, 0x1
    addi r27, r27, 0x2
    addi r28, r28, 0x1
    L1FAD4:
    extsb r24, r28
    cmpw r24, r25
    ble L1FA74
    addi r6, r6, 0x40
    addi r11, r11, 0x40
    addi r29, r29, 0x1
    L1FAEC:
    extsb r0, r29
    cmpw r0, r26
    ble L1FA54
    lmw r23, 0xc(r1)
    addi r1, r1, 0x30
    blr
}

asm void fn_8001FB04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    cmplwi r7, 0x0
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bne L1FB20
    addis r7, r3, 0x1
    addi r7, r7, 0x4194
    L1FB20:
    lbz r0, 0x0(r4)
    mr r9, r7
    lbz r8, 0x0(r5)
    L1FB2C:
    lbz r10, 0x0(r7)
    addi r7, r7, 0x1
    cmplwi r10, 0x10
    bgt L1FB90
    lis r11, jumptable_802844D0@ha
    slwi r10, r10, 2
    addi r11, r11, jumptable_802844D0@l
    lwzx r10, r11, r10
    mtctr r10
    bctr
    lbz r10, 0x0(r4)
    subi r10, r10, 0x1
    stb r10, 0x0(r4)
    b L1FB90
    lbz r10, 0x0(r4)
    addi r10, r10, 0x1
    stb r10, 0x0(r4)
    b L1FB90
    lbz r10, 0x0(r5)
    addi r10, r10, 0x1
    stb r10, 0x0(r5)
    b L1FB90
    lbz r10, 0x0(r5)
    subi r10, r10, 0x1
    stb r10, 0x0(r5)
    L1FB90:
    lbz r30, 0x0(r5)
    lbz r31, 0x0(r4)
    extsb r10, r30
    extsb r11, r31
    slwi r10, r10, 6
    add r12, r11, r10
    add r12, r3, r12
    lbz r11, 0x300d(r12)
    clrlwi. r10, r11, 31
    bne L1FBF0
    rlwinm. r10, r11, 0, 30, 30
    beq L1FBC8
    clrlwi. r10, r6, 24
    beq L1FC08
    L1FBC8:
    addis r10, r12, 0x1
    lbz r10, -0x1e72(r10)
    extsb. r10, r10
    bne L1FB2C
    mr r0, r31
    mr r8, r30
    mr r9, r7
    b L1FB2C
    li r3, 0x0
    b L1FC14
    L1FBF0:
    stb r0, 0x0(r4)
    li r0, 0x10
    li r3, 0x1
    stb r8, 0x0(r5)
    stb r0, 0x0(r9)
    b L1FC14
    L1FC08:
    li r0, 0x10
    li r3, 0x2
    stb r0, 0x1(r9)
    L1FC14:
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    blr
}

asm void fn_8001FC24(...) {
    nofralloc
    li r0, 0x10
    addis r3, r3, 0x1
    stbu r0, 0x4194(r3)
    blr
}
