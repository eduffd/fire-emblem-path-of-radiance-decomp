/* game/gutil_8006CA8C.s whole-unit conversion (FIED-22 wave-30 lane Q104,
   COORDINATION row FIED-22-Q104).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 15 fns / 994 instructions /
   58 local labels, .text 0x8006CAD4-0x8006DA5C (3,976B).
   The unit is dance-bearing (register-op-only class): fn_8006CCBC and
   fn_8006CE14 (each 1 lis 0x4330 / stw stack-pack / lfs lbl_803692AC /
   lfd lbl_803692B0 bias read / fsubs / fmuls / fctiwz / stfd per loop) and
   ganim_interp_vertex_keyframes (2 lis 0x4330 / xoris 0x8000 stack-packs /
   2 lfd lbl_803692C0 bias reads / fsubs / fcmpo / fdivs / fctiwz) -
   standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): all dance
   sites transcribe verbatim as register ops. The 9 sda21 reads spell
   named-external scalars width-typed from symbols.txt: 5 lfs floats
   (lbl_803692AC x2, lbl_803692B8 x3) and 4 lfd doubles (lbl_803692B0 x2,
   lbl_803692C0 x2), all owned by tree-owned game/data_80369298.c
   (strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool and needs no home grant.
   The 5 lis@ha/addi@l pairs take the address of fn_8006C9E8 / fn_8006C944
   / fn_8006CAB0 / fn_8006CA8C / fn_8006CA68 and keep their @ha/@l relocs
   verbatim on extern void decls (monster_8009A67C.c precedent). The 100
   psq_l/lu/st/stu operands spell numeric quantizers (qr0/2/3/4/6/7 ->
   0/2/3/4/6/7); the 10 mtspr GQR2-GQR7 sites transcribe verbatim
   (gutil_8006A37C.c / gutil_800618E4.c precedent). The 4 mtctr sites drive
   counted bdnz loops in ganim_interp_vertex_keyframes (frame init loop) /
   fn_8006D54C / fn_8006D66C / fn_8006D828; zero bctrl/bctr, zero
   jumptables, zero lwzu, zero addic, zero crclr/crset, zero 48 00 00 04
   scheduler fillers (row-2334/2338 wall not hit, no extra_cflags). The 37
   bl sites over 24 distinct targets (6 in-unit defined later in this TU:
   fn_8006CAD4 self-recursion, fn_8006D52C/D53C/D54C/D66C/D828; 13
   out-of-unit fn_, 4 game cache helpers, libc memcpy) go extern void decls.
   The fn_8006CAD4 and fn_8006D378 stmw/lmw frame pairs, and clrlslwi /
   extrwi / cntlzw / subfic / addze / srawi / subi / subis / dot-suffixed
   pseudo-ops, transcribe verbatim.
*/

extern void DCFlushRange(...);
extern void LCLoadBlocks(...);
extern void LCQueueWait(...);
extern void LCStoreBlocks(...);
extern void fn_8003F670(...);
extern void fn_8003F87C(...);
extern void fn_8003FCF0(...);
extern void fn_8005C368(...);
extern void fn_8005C6A0(...);
extern void fn_80060470(...);
extern void fn_80060520(...);
extern void fn_80060638(...);
extern void fn_80067708(...);
extern void fn_80068558(...);
extern void fn_8006C944(...);
extern void fn_8006C9E8(...);
extern void fn_8006CA68(...);
extern void fn_8006CA8C(...);
extern void fn_8006CAB0(...);
extern void fn_8006CAD4(...);
extern void fn_8006D52C(...);
extern void fn_8006D53C(...);
extern void fn_8006D54C(...);
extern void fn_8006D66C(...);
extern void fn_8006D828(...);
extern void fn_8006EDA0(...);
extern void fn_8006EDE8(...);
extern void fn_8014E824(...);
extern void memcpy(...);

extern float lbl_803692AC;
extern double lbl_803692B0;
extern float lbl_803692B8;
extern double lbl_803692C0;

asm void fn_8006CAD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lwz r3, 0x8c(r3)
    cmplwi r3, 0x0
    beq L6caf8
    bl fn_8006CAD4
    L6caf8:
    mr r3, r26
    bl fn_80060638
    lbz r0, 0xb(r26)
    mr r31, r3
    cmplwi r0, 0x0
    beq L6cc58
    lis r3, 0x38
    lwz r4, 0x0(r26)
    addi r0, r3, 0x20
    lbz r27, 0x87(r26)
    and. r0, r4, r0
    li r30, 0x0
    li r29, 0x1
    li r28, 0x2
    beq L6cb78
    rlwinm. r0, r4, 0, 12, 12
    beq L6cb48
    li r29, 0x0
    mr r28, r30
    mr r30, r29
    L6cb48:
    rlwinm. r0, r4, 0, 11, 11
    beq L6cb5c
    li r29, 0x1
    li r28, 0x1
    mr r30, r29
    L6cb5c:
    lis r3, 0x20
    addi r0, r3, 0x20
    and. r0, r4, r0
    beq L6cb78
    li r29, 0x2
    li r28, 0x2
    mr r30, r29
    L6cb78:
    rlwinm. r0, r4, 0, 26, 26
    beq L6cbd8
    rlwinm r3, r4, 0, 1, 3
    subis r0, r3, 0x6000
    cmplwi r0, 0x0
    bne L6cbd8
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L6cbb4
    lis r3, fn_8006C9E8@ha
    mr r4, r27
    addi r5, r3, fn_8006C9E8@l
    mr r6, r26
    li r3, 0x2
    bl fn_80067708
    L6cbb4:
    lwz r0, 0x40(r31)
    cmplwi r0, 0x0
    beq L6cbd8
    lis r3, fn_8006C944@ha
    mr r4, r27
    addi r5, r3, fn_8006C944@l
    mr r6, r26
    li r3, 0x2
    bl fn_80067708
    L6cbd8:
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L6cbfc
    lis r4, fn_8006CAB0@ha
    mr r3, r30
    addi r5, r4, fn_8006CAB0@l
    mr r6, r26
    mr r4, r27
    bl fn_80067708
    L6cbfc:
    lwz r0, 0x40(r31)
    cmplwi r0, 0x0
    beq L6cc20
    lis r4, fn_8006CA8C@ha
    mr r3, r29
    addi r5, r4, fn_8006CA8C@l
    mr r6, r26
    mr r4, r27
    bl fn_80067708
    L6cc20:
    lwz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq L6cc44
    lis r4, fn_8006CA68@ha
    mr r3, r28
    addi r5, r4, fn_8006CA68@l
    mr r6, r26
    mr r4, r27
    bl fn_80067708
    L6cc44:
    lwz r0, 0x54(r26)
    cmplwi r0, 0x0
    beq L6cc58
    mr r3, r26
    bl fn_8014E824
    L6cc58:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006CC6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003FCF0
    bl fn_8005C368
    cmpwi r3, 0x1
    bgt L6cca0
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_80068558
    L6cca0:
    mr r3, r31
    bl fn_8003F670
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006CCBC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x1
    stw r30, 0x48(r1)
    mr r30, r4
    stw r29, 0x44(r1)
    mr r29, r3
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 17, 17
    beq L6ccf0
    li r31, 0x0
    L6ccf0:
    mr r3, r29
    mr r4, r30
    bl fn_8003F87C
    clrlwi. r0, r31, 24
    beq L6cdf8
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L6cd28
    lwz r0, 0x0(r4)
    add r0, r0, r4
    stw r0, 0x0(r4)
    lwz r0, 0x4(r4)
    add r0, r0, r4
    stw r0, 0x4(r4)
    L6cd28:
    li r8, 0x0
    lfs f4, lbl_803692AC(r0)
    lfd f3, lbl_803692B0(r0)
    mr r9, r8
    lis r5, 0x4330
    b L6cdec
    L6cd40:
    lwz r0, 0x34(r3)
    stw r5, 0x8(r1)
    add r7, r0, r9
    lbz r0, 0x8(r7)
    lbz r4, 0x9(r7)
    stw r0, 0xc(r1)
    lbz r0, 0xa(r7)
    lfd f0, 0x8(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f2, f4, f1
    stw r0, 0x2c(r1)
    fsubs f1, f0, f3
    stw r5, 0x28(r1)
    fctiwz f2, f2
    lfd f0, 0x28(r1)
    fmuls f1, f4, f1
    stfd f2, 0x10(r1)
    fsubs f0, f0, f3
    fctiwz f1, f1
    lwz r6, 0x14(r1)
    fmuls f0, f4, f0
    cmpwi r6, 0xff
    stfd f1, 0x20(r1)
    fctiwz f0, f0
    lwz r4, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    ble L6cdc0
    li r6, 0xff
    L6cdc0:
    cmpwi r4, 0xff
    ble L6cdcc
    li r4, 0xff
    L6cdcc:
    cmpwi r0, 0xff
    ble L6cdd8
    li r0, 0xff
    L6cdd8:
    stb r6, 0x8(r7)
    addi r9, r9, 0x20
    addi r8, r8, 0x1
    stb r4, 0x9(r7)
    stb r0, 0xa(r7)
    L6cdec:
    lhz r0, 0x54(r3)
    cmpw r8, r0
    blt L6cd40
    L6cdf8:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8006CE14(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x1
    stw r30, 0x38(r1)
    mr r30, r3
    bl fn_8005C6A0
    rlwinm. r0, r3, 0, 17, 17
    beq L6ce40
    li r31, 0x0
    L6ce40:
    mr r3, r30
    li r4, 0x0
    bl fn_8003F87C
    clrlwi. r0, r31, 24
    beq L6cf48
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L6ce78
    lwz r0, 0x0(r4)
    add r0, r0, r4
    stw r0, 0x0(r4)
    lwz r0, 0x4(r4)
    add r0, r0, r4
    stw r0, 0x4(r4)
    L6ce78:
    li r8, 0x0
    lfs f4, lbl_803692AC(r0)
    lfd f3, lbl_803692B0(r0)
    mr r9, r8
    lis r5, 0x4330
    b L6cf3c
    L6ce90:
    lwz r0, 0x34(r3)
    stw r5, 0x8(r1)
    add r7, r0, r9
    lbz r0, 0x8(r7)
    lbz r4, 0x9(r7)
    stw r0, 0xc(r1)
    lbz r0, 0xa(r7)
    lfd f0, 0x8(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f2, f4, f1
    stw r0, 0x2c(r1)
    fsubs f1, f0, f3
    stw r5, 0x28(r1)
    fctiwz f2, f2
    lfd f0, 0x28(r1)
    fmuls f1, f4, f1
    stfd f2, 0x10(r1)
    fsubs f0, f0, f3
    fctiwz f1, f1
    lwz r6, 0x14(r1)
    fmuls f0, f4, f0
    cmpwi r6, 0xff
    stfd f1, 0x20(r1)
    fctiwz f0, f0
    lwz r4, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    ble L6cf10
    li r6, 0xff
    L6cf10:
    cmpwi r4, 0xff
    ble L6cf1c
    li r4, 0xff
    L6cf1c:
    cmpwi r0, 0xff
    ble L6cf28
    li r0, 0xff
    L6cf28:
    stb r6, 0x8(r7)
    addi r9, r9, 0x20
    addi r8, r8, 0x1
    stb r4, 0x9(r7)
    stb r0, 0xa(r7)
    L6cf3c:
    lhz r0, 0x54(r3)
    cmpw r8, r0
    blt L6ce90
    L6cf48:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void ganim_interp_vertex_keyframes(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    mr r28, r3
    lwz r6, 0x48(r3)
    lwz r31, 0x50(r3)
    lhz r4, 0x4c(r6)
    lhz r0, 0x4e(r6)
    mulli r5, r4, 0x6
    lwz r29, 0x20(r31)
    lwz r3, 0x6c(r3)
    lwz r4, 0x24(r6)
    mulli r0, r0, 0x3
    add r5, r5, r0
    bl memcpy
    lwz r4, 0x1c(r31)
    lis r0, 0x4330
    lfd f1, lbl_803692C0(r0)
    mtctr r4
    cmpwi r4, 0x0
    ble L6cffc
    L6cfcc:
    lwz r4, 0x0(r29)
    stw r0, 0x38(r1)
    xoris r4, r4, 0x8000
    lfs f2, 0x58(r28)
    stw r4, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    blt L6cffc
    mr r30, r29
    addi r29, r29, 0x1c
    bdnz L6cfcc
    L6cffc:
    lbz r0, 0x8(r31)
    slwi r0, r0, 8
    ori r0, r0, 0x6
    rlwimi r0, r0, 16, 0, 14
    mtspr GQR2, r0
    lwz r4, 0x48(r28)
    lbz r0, 0x5c(r4)
    slwi r0, r0, 8
    ori r0, r0, 0x7
    rlwimi r0, r0, 16, 0, 15
    mtspr GQR3, r0
    lwz r6, 0x0(r30)
    lis r4, 0x4330
    lwz r0, 0x0(r29)
    xoris r5, r6, 0x8000
    stw r4, 0x38(r1)
    subf r0, r6, r0
    lfd f2, lbl_803692C0(r0)
    stw r5, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfs f3, 0x58(r28)
    li r7, 0x0
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    lwz r0, 0x4(r29)
    stw r4, 0x40(r1)
    lwz r4, 0x24(r31)
    slwi r0, r0, 2
    lfd f0, 0x40(r1)
    fsubs f1, f3, f1
    lwz r5, 0x6c(r28)
    fsubs f0, f0, f2
    add r4, r4, r0
    fdivs f2, f1, f0
    b L6d0f4
    L6d08c:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x6
    add r5, r5, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r5), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x34(r1), 1, 3
    lhz r0, 0x34(r1)
    sth r0, 0x0(r5)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x2(r5), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x30(r1), 1, 3
    lhz r0, 0x30(r1)
    sth r0, 0x2(r5)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x4(r5), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x2c(r1), 1, 3
    addi r7, r7, 0x1
    addi r4, r4, 0x4
    lhz r0, 0x2c(r1)
    sth r0, 0x4(r5)
    L6d0f4:
    lwz r0, 0x8(r29)
    cmpw r7, r0
    blt L6d08c
    lfs f0, lbl_803692B8(r0)
    li r5, 0x0
    lwz r0, 0x4(r30)
    fsubs f2, f0, f2
    lwz r4, 0x24(r31)
    slwi r0, r0, 2
    lwz r6, 0x6c(r28)
    add r4, r4, r0
    b L6d18c
    L6d124:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x6
    add r6, r6, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r6), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x28(r1), 1, 3
    lhz r0, 0x28(r1)
    sth r0, 0x0(r6)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x2(r6), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x24(r1), 1, 3
    lhz r0, 0x24(r1)
    sth r0, 0x2(r6)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x4(r6), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x20(r1), 1, 3
    addi r5, r5, 0x1
    addi r4, r4, 0x4
    lhz r0, 0x20(r1)
    sth r0, 0x4(r6)
    L6d18c:
    lwz r0, 0x8(r30)
    cmpw r5, r0
    blt L6d124
    lbz r0, 0x9(r31)
    slwi r0, r0, 8
    ori r0, r0, 0x6
    rlwimi r0, r0, 16, 0, 14
    mtspr GQR2, r0
    lis r4, 0x706
    addi r0, r4, 0x706
    mtspr GQR4, r0
    lfs f0, lbl_803692B8(r0)
    lwz r0, 0xc(r29)
    li r5, 0x0
    fsubs f2, f0, f2
    lwz r4, 0x28(r31)
    slwi r0, r0, 2
    lwz r6, 0x70(r28)
    add r4, r4, r0
    b L6d250
    L6d1dc:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x3
    add r6, r6, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x1c(r1), 1, 4
    lbz r0, 0x1c(r1)
    extsb r0, r0
    stb r0, 0x0(r6)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x1(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x18(r1), 1, 4
    lbz r0, 0x18(r1)
    extsb r0, r0
    stb r0, 0x1(r6)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x2(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x14(r1), 1, 4
    addi r5, r5, 0x1
    addi r4, r4, 0x4
    lbz r0, 0x14(r1)
    extsb r0, r0
    stb r0, 0x2(r6)
    L6d250:
    lwz r0, 0x10(r29)
    cmpw r5, r0
    blt L6d1dc
    lfs f0, lbl_803692B8(r0)
    li r5, 0x0
    lwz r0, 0xc(r30)
    fsubs f2, f0, f2
    lwz r4, 0x28(r31)
    slwi r0, r0, 2
    lwz r6, 0x70(r28)
    add r4, r4, r0
    b L6d2f4
    L6d280:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x3
    add r6, r6, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x10(r1), 1, 4
    lbz r0, 0x10(r1)
    extsb r0, r0
    stb r0, 0x0(r6)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x1(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0xc(r1), 1, 4
    lbz r0, 0xc(r1)
    extsb r0, r0
    stb r0, 0x1(r6)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x2(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x8(r1), 1, 4
    addi r5, r5, 0x1
    addi r4, r4, 0x4
    lbz r0, 0x8(r1)
    extsb r0, r0
    stb r0, 0x2(r6)
    L6d2f4:
    lwz r0, 0x10(r30)
    cmpw r5, r0
    blt L6d280
    lwz r5, 0x48(r28)
    lwz r3, 0x6c(r28)
    lhz r4, 0x4c(r5)
    lhz r0, 0x4e(r5)
    mulli r4, r4, 0x6
    mulli r0, r0, 0x3
    add r4, r4, r0
    bl DCFlushRange
    li r3, 0x4
    oris r3, r3, 0x4
    mtspr GQR2, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr GQR3, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr GQR4, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr GQR5, r3
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8006D378(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    bl fn_80060638
    lwz r29, 0x48(r3)
    mr r3, r26
    bl fn_80060520
    lwz r28, 0x0(r29)
    mr r31, r3
    mr r3, r26
    bl fn_80060470
    lbz r0, 0xc(r29)
    mr r30, r3
    slwi r3, r0, 8
    addi r3, r3, 0x7
    bl fn_8006D52C
    li r3, 0x804
    bl fn_8006D53C
    lhz r4, 0x10(r28)
    lis r3, 0xe000
    lwz r5, 0x4(r29)
    addi r0, r4, 0x1f
    lwz r4, 0xc(r28)
    srawi r0, r0, 5
    add r4, r5, r4
    addze r5, r0
    bl LCLoadBlocks
    li r27, 0x0
    b L6d49c
    L6d3f4:
    lhz r3, 0x28(r28)
    addi r0, r27, 0x1
    clrlslwi r6, r0, 31, 12
    lwz r5, 0x4(r29)
    addi r0, r3, 0x1f
    lwz r4, 0x24(r28)
    srawi r0, r0, 5
    subis r3, r6, 0x2000
    add r4, r5, r4
    addze r5, r0
    bl LCLoadBlocks
    lbz r6, 0x13(r28)
    mr r3, r30
    mr r4, r28
    addi r5, r28, 0x8
    bl fn_8006D828
    li r3, 0x1
    bl LCQueueWait
    clrlslwi r3, r27, 31, 12
    lbz r0, 0x12(r28)
    subis r26, r3, 0x2000
    lhz r6, 0x14(r28)
    add r4, r26, r0
    li r3, 0x0
    mr r5, r4
    bl fn_8006D54C
    lbz r0, 0x12(r28)
    li r3, 0x0
    lhz r6, 0x16(r28)
    add r4, r26, r0
    mr r5, r4
    bl fn_8006D66C
    lhz r3, 0x10(r28)
    mr r4, r26
    lwz r5, 0xc(r28)
    addi r0, r3, 0x1f
    srawi r0, r0, 5
    add r3, r31, r5
    addze r5, r0
    bl LCStoreBlocks
    addi r27, r27, 0x1
    addi r28, r28, 0x18
    L6d49c:
    lha r3, 0x8(r29)
    subi r0, r3, 0x1
    cmpw r27, r0
    blt L6d3f4
    lbz r6, 0x13(r28)
    mr r3, r30
    mr r4, r28
    addi r5, r28, 0x8
    bl fn_8006D828
    clrlslwi r3, r27, 31, 12
    lbz r0, 0x12(r28)
    subis r26, r3, 0x2000
    lhz r6, 0x14(r28)
    add r4, r26, r0
    li r3, 0x0
    mr r5, r4
    bl fn_8006D54C
    lbz r0, 0x12(r28)
    li r3, 0x0
    lhz r6, 0x16(r28)
    add r4, r26, r0
    mr r5, r4
    bl fn_8006D66C
    lhz r3, 0x10(r28)
    mr r4, r26
    lwz r5, 0xc(r28)
    addi r0, r3, 0x1f
    srawi r0, r0, 5
    add r3, r31, r5
    addze r5, r0
    bl LCStoreBlocks
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006D52C(...) {
    nofralloc
    slwi r4, r3, 16
    add r4, r4, r3
    mtspr GQR6, r4
    blr
}

asm void fn_8006D53C(...) {
    nofralloc
    slwi r4, r3, 16
    add r4, r4, r3
    mtspr GQR7, r4
    blr
}

asm void fn_8006D54C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f14, 0x8(r1)
    and. r6, r6, r6
    stfd f15, 0x10(r1)
    beq L6d640
    subi r4, r4, 0x4
    stfd f16, 0x18(r1)
    subi r7, r6, 0x1
    psq_lu f12, 0x4(r4), 0, 6
    subi r5, r5, 0x2
    stfd f17, 0x20(r1)
    mtctr r7
    stfd f18, 0x28(r1)
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds0 f15, f0, f12, f6
    ps_madds0 f16, f1, f12, f7
    ps_muls1 f17, f0, f13
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls1 f18, f1, f13
    and. r7, r7, r7
    beq L6d648
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    L6d5cc:
    ps_madds0 f15, f0, f12, f6
    psq_stu f8, 0x2(r5), 0, 6
    ps_madds0 f16, f1, f12, f7
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    bdnz L6d5cc
    L6d61c:
    lfd f14, 0x8(r1)
    psq_stu f8, 0x2(r5), 0, 6
    lfd f15, 0x10(r1)
    psq_stu f9, 0x4(r5), 1, 6
    lfd f16, 0x18(r1)
    psq_stu f10, 0x2(r5), 0, 6
    lfd f17, 0x20(r1)
    psq_stu f11, 0x4(r5), 1, 6
    lfd f18, 0x28(r1)
    L6d640:
    addi r1, r1, 0x40
    blr
    L6d648:
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    b L6d61c
}

asm void fn_8006D66C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f14, 0x8(r1)
    and. r6, r6, r6
    stfd f15, 0x10(r1)
    beq L6d7fc
    subi r4, r4, 0x4
    srwi r7, r6, 1
    stfd f16, 0x18(r1)
    subi r7, r7, 0x1
    psq_lu f12, 0x4(r4), 0, 6
    subi r5, r5, 0x2
    stfd f17, 0x20(r1)
    mtctr r7
    stfd f18, 0x28(r1)
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds0 f15, f0, f12, f6
    ps_madds0 f16, f1, f12, f7
    ps_muls1 f17, f0, f13
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls1 f18, f1, f13
    and. r7, r7, r7
    beq L6d804
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls0 f15, f0, f12
    psq_stu f8, 0x2(r5), 0, 6
    ps_muls0 f16, f1, f12
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    L6d73c:
    ps_madds0 f15, f0, f12, f6
    psq_stu f8, 0x2(r5), 0, 6
    ps_madds0 f16, f1, f12, f7
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls0 f15, f0, f12
    psq_stu f8, 0x2(r5), 0, 6
    ps_muls0 f16, f1, f12
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    bdnz L6d73c
    L6d7d8:
    lfd f14, 0x8(r1)
    psq_stu f8, 0x2(r5), 0, 6
    lfd f15, 0x10(r1)
    psq_stu f9, 0x4(r5), 1, 6
    lfd f16, 0x18(r1)
    psq_stu f10, 0x2(r5), 0, 6
    lfd f17, 0x20(r1)
    psq_stu f11, 0x4(r5), 1, 6
    lfd f18, 0x28(r1)
    L6d7fc:
    addi r1, r1, 0x40
    blr
    L6d804:
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    b L6d7d8
}

asm void fn_8006D828(...) {
    nofralloc
    subi r6, r6, 0x1
    mtctr r6
    subi r4, r4, 0x2
    subi r5, r5, 0x1
    psq_lu f6, 0x1(r5), 1, 7
    lhzu r12, 0x2(r4)
    mulli r12, r12, 0x30
    add r12, r12, r3
    psq_l f8, 0x0(r12), 0, 0
    psq_lu f9, 0x8(r12), 0, 0
    psq_lu f10, 0x8(r12), 0, 0
    psq_lu f11, 0x8(r12), 0, 0
    psq_lu f12, 0x8(r12), 0, 0
    psq_lu f13, 0x8(r12), 0, 0
    and. r6, r6, r6
    beq L6d8c4
    ps_muls0 f8, f8, f6
    ps_muls0 f9, f9, f6
    ps_muls0 f10, f10, f6
    ps_muls0 f11, f11, f6
    ps_muls0 f12, f12, f6
    ps_muls0 f13, f13, f6
    L6d880:
    psq_lu f6, 0x1(r5), 1, 7
    lhzu r12, 0x2(r4)
    mulli r12, r12, 0x30
    add r12, r12, r3
    psq_l f0, 0x0(r12), 0, 0
    psq_lu f1, 0x8(r12), 0, 0
    psq_lu f2, 0x8(r12), 0, 0
    psq_lu f3, 0x8(r12), 0, 0
    psq_lu f4, 0x8(r12), 0, 0
    psq_lu f5, 0x8(r12), 0, 0
    ps_madds0 f8, f0, f6, f8
    ps_madds0 f9, f1, f6, f9
    ps_madds0 f10, f2, f6, f10
    ps_madds0 f11, f3, f6, f11
    ps_madds0 f12, f4, f6, f12
    ps_madds0 f13, f5, f6, f13
    bdnz L6d880
    L6d8c4:
    ps_merge00 f0, f8, f10
    ps_merge01 f1, f12, f7
    ps_merge11 f2, f8, f10
    ps_merge11 f3, f12, f7
    ps_merge00 f4, f9, f11
    ps_merge01 f5, f13, f7
    ps_merge11 f6, f9, f11
    ps_merge11 f7, f13, f7
    blr
}

asm void fn_8006D8E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r3, 0x8(r1)
    addi r3, r1, 0x8
    bl fn_8006EDA0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006D910(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r4
    mr r4, r3
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8006EDE8
    lwz r0, 0x14(r1)
    lwz r3, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006D948(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8006EDE8
    lwz r0, 0x14(r1)
    lwz r3, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006D980(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L6d990
    li r3, 0x0
    blr
    L6d990:
    cmplwi r4, 0x0
    beq L6da18
    li r6, 0x0
    L6d99c:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L6d9b0
    li r3, 0x0
    blr
    L6d9b0:
    cmplwi r6, 0x0
    beq L6da00
    lbz r0, 0x0(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    bne L6d9f8
    lbz r0, 0x1(r6)
    extsb. r0, r0
    bne L6d9ec
    lbz r0, 0x1(r3)
    cmpwi r0, 0x5f
    bne L6d9ec
    li r3, 0x1
    blr
    L6d9ec:
    addi r3, r3, 0x1
    addi r6, r6, 0x1
    b L6d99c
    L6d9f8:
    li r6, 0x0
    b L6d99c
    L6da00:
    extsb r0, r5
    addi r3, r3, 0x1
    cmpwi r0, 0x5f
    bne L6d99c
    mr r6, r4
    b L6d99c
    L6da18:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    cmpwi r0, 0x5f
    beq L6da38
    li r3, 0x0
    blr
    b L6da38
    L6da34:
    addi r3, r3, 0x1
    L6da38:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L6da34
    lbz r0, -0x1(r3)
    extsb r0, r0
    subfic r0, r0, 0x5f
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}
