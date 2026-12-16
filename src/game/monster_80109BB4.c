/* game/monster_80109BB4.s whole-unit conversion (wave-37 lane fied22-q131,
   COORDINATION row FIED-22-Q131).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The unit is dance-bearing
   (27 xoris 0x8000, 15 lis 0x4330 stack-packs, 38 fsubs, 1 fctiwz) but
   every dance site is a register op, so standing order 22 dissolves per
   the Q4/Q8/Q48-Q76 precedent chain (gutil_800618E4.c Q54 row 2334;
   sibling monster_80108A18.c Q115 on the same pool): dance sites
   transcribe verbatim. The 45 sda21 sites go named-external width-typed
   scalars: the 15 lfd doubles read lbl_8036A120 (x12) / lbl_8036A128
   (x3) as extern double (defined u8[8] in game/data_8036A120.c /
   data_8036A128.c - the row-1753 repoint plan is moot, both magic words
   are tree-owned and the sibling reads lbl_8036A128 by name), the 26
   lfs floats read lbl_8036A118/A130/A140/A144/A148/A14C/A150/A154 as
   extern float (defined in game/data_8036A110.c / data_8036A130.c), and
   the 4 lwz .sbss2 ints lbl_8036C4D8-4E4 need no definition (row 2176),
   so this TU emits no .sdata2, shifts no pool, needs no home grant. The
   single bctr jumptable dispatch (jumptable_8028F56C, owner game/
   data_8028F2D0.s) keeps its lis@ha/addi@l + lwzx + mtctr + bctr
   spelling on array externs (row 2185, monster_800C15A8.c precedent);
   the 2 bctrl sites are r12 vtable chains and transcribe free. The 18
   lis@ha/addi@l pairs (lbl_8028F360 x3, lbl_8028F594 x6, lbl_8028F5E4
   x2, lbl_8028F3F8/5A8/5BC/5D0/FEEC, lbl_80312060, jumptable_8028F56C)
   keep relocs verbatim on array externs (rows 2185/2198), including
   .bss lbl_80312060 (no definition needed). The 2 psq quantizers spell
   numerically (qr0 rejected, row 2175). No b-to-next scheduler fillers
   and no b-to-blr sites in the slice (census 0 each), so the unit
   carries default flags (Q54/Q127 precedent; monster_802016EC.c Q56
   level=0 was filler-driven). All 60 .L_ branch labels become Lxxxxx
   local labels (last-5-hex lowercase; collision-free across the TU). */

extern void fn_800067BC(...);
extern void fn_80007124(...);
extern void fn_800071D8(...);
extern void fn_80007220(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_80007698(...);
extern void fn_80007770(...);
extern void fn_80007790(...);
extern void fn_80007858(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009EB0(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8000D2BC(...);
extern void fn_8000E0E4(...);
extern void fn_80010B78(...);
extern void fn_8005C4C4(...);
extern void fn_8006EBA4(...);
extern void fn_8006EDA0(...);
extern void fn_8006EEFC(...);
extern void fn_8018D900(...);
extern void fn_801FC634(...);
extern void fn_801FC6E0(...);
extern void fn_801FCC68(...);
extern void fn_801FDA70(...);

extern unsigned char jumptable_8028F56C[];
extern unsigned char lbl_8028F360[];
extern unsigned char lbl_8028F3F8[];
extern unsigned char lbl_8028F594[];
extern unsigned char lbl_8028F5A8[];
extern unsigned char lbl_8028F5BC[];
extern unsigned char lbl_8028F5D0[];
extern unsigned char lbl_8028F5E4[];
extern unsigned char lbl_8028FEEC[];
extern unsigned char lbl_80312060[];

extern float lbl_8036A118;
extern double lbl_8036A120;
extern double lbl_8036A128;
extern float lbl_8036A130;
extern float lbl_8036A140;
extern float lbl_8036A144;
extern float lbl_8036A148;
extern float lbl_8036A14C;
extern float lbl_8036A150;
extern float lbl_8036A154;
extern int lbl_8036C4D8;
extern int lbl_8036C4DC;
extern int lbl_8036C4E0;
extern int lbl_8036C4E4;

asm void fn_80109BB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028F360@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8028F360@l
    mr r4, r30
    bl fn_8000CAF0
    stw r30, 0x30(r3)
    li r4, 0x0
    clrlwi r5, r31, 24
    stw r4, 0x34(r3)
    stw r5, 0x38(r3)
    lbz r0, 0x60(r30)
    stw r0, 0x3c(r3)
    stw r4, 0x40(r3)
    sth r5, 0x28(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80109C1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028F360@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8028F360@l
    mr r4, r30
    bl fn_8000CAF0
    stw r30, 0x30(r3)
    li r4, 0x0
    clrlwi r0, r31, 24
    stw r4, 0x34(r3)
    stw r0, 0x38(r3)
    lbz r0, 0x60(r30)
    stw r0, 0x3c(r3)
    stw r4, 0x40(r3)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80109C80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028F360@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8028F360@l
    mr r4, r30
    bl fn_8000CAF0
    stw r30, 0x30(r3)
    li r5, 0x0
    clrlwi r4, r31, 24
    li r0, 0xff
    stw r5, 0x34(r3)
    stw r4, 0x38(r3)
    stw r5, 0x3c(r3)
    stw r0, 0x40(r3)
    stb r5, 0x60(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80109CE8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_8036A120(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    lwz r4, 0x34(r3)
    li r3, 0x0
    lwz r31, 0x30(r30)
    addi r0, r4, 0x1
    stw r6, 0x8(r1)
    stw r0, 0x34(r30)
    lwz r0, 0x3c(r30)
    lwz r5, 0x40(r30)
    xoris r7, r0, 0x8000
    lwz r4, 0x34(r30)
    stw r7, 0xc(r1)
    xoris r5, r5, 0x8000
    lwz r0, 0x38(r30)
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
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stb r0, 0x60(r31)
    lwz r3, 0x34(r30)
    lwz r0, 0x38(r30)
    cmpw r3, r0
    blt L09da8
    mr r3, r30
    bl fn_8000C188
    L09da8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80109DC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lfs f3, lbl_8036A130(r0)
    lwz r5, 0x30(r3)
    fmr f2, f3
    lwz r9, 0x14(r5)
    lbz r0, 0x0(r9)
    cmpwi r0, 0x1
    beq L09de4
    b L09e2c
    L09de4:
    lhz r8, 0x1c(r9)
    lis r6, 0x4330
    lhz r7, 0x20(r9)
    lhz r5, 0x1e(r9)
    lhz r0, 0x22(r9)
    subf r7, r8, r7
    xoris r7, r7, 0x8000
    stw r6, 0x8(r1)
    subf r0, r5, r0
    lfd f1, lbl_8036A120(r0)
    xoris r0, r0, 0x8000
    stw r7, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f1
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f1
    L09e2c:
    lfs f0, lbl_8036A144(r0)
    cmplwi r4, 0x9
    lfs f1, lbl_8036A148(r0)
    fsubs f2, f0, f2
    lfs f0, lbl_8036A14C(r0)
    fsubs f1, f1, f3
    fmuls f3, f2, f0
    fmuls f4, f1, f0
    bgt L09ee4
    lis r5, jumptable_8028F56C@ha
    slwi r0, r4, 2
    addi r4, r5, jumptable_8028F56C@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lfs f0, lbl_8036A130(r0)
    stfs f0, 0x40(r3)
    stfs f1, 0x44(r3)
    b L09ee4
    stfs f3, 0x40(r3)
    stfs f1, 0x44(r3)
    b L09ee4
    stfs f2, 0x40(r3)
    stfs f1, 0x44(r3)
    b L09ee4
    lfs f0, lbl_8036A130(r0)
    stfs f0, 0x40(r3)
    stfs f4, 0x44(r3)
    b L09ee4
    stfs f3, 0x40(r3)
    stfs f4, 0x44(r3)
    b L09ee4
    stfs f2, 0x40(r3)
    stfs f4, 0x44(r3)
    b L09ee4
    lfs f0, lbl_8036A130(r0)
    stfs f0, 0x40(r3)
    stfs f0, 0x44(r3)
    b L09ee4
    stfs f3, 0x40(r3)
    lfs f0, lbl_8036A130(r0)
    stfs f0, 0x44(r3)
    b L09ee4
    stfs f2, 0x40(r3)
    lfs f0, lbl_8036A130(r0)
    stfs f0, 0x44(r3)
    L09ee4:
    addi r1, r1, 0x20
    blr
}

asm void fn_80109EEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lfs f0, lbl_8036A130(r0)
    lwz r4, 0x30(r3)
    stfs f0, 0x50(r3)
    stfs f0, 0x4c(r3)
    lwz r6, 0x14(r4)
    lbz r0, 0x0(r6)
    cmpwi r0, 0x1
    beq L09f14
    b L09f64
    L09f14:
    lhz r5, 0x1c(r6)
    lis r0, 0x4330
    lhz r4, 0x20(r6)
    stw r0, 0x8(r1)
    subf r4, r5, r4
    lfd f1, lbl_8036A120(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x10(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x4c(r3)
    lhz r4, 0x1e(r6)
    lhz r0, 0x22(r6)
    subf r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x50(r3)
    L09f64:
    lfs f0, 0x4c(r3)
    lfs f1, lbl_8036A14C(r0)
    fmuls f0, f0, f1
    stfs f0, 0x4c(r3)
    lfs f0, 0x50(r3)
    fmuls f0, f0, f1
    stfs f0, 0x50(r3)
    addi r1, r1, 0x20
    blr
}

asm void fn_80109F88(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lfs f1, lbl_8036A130(r0)
    li r5, 0xff
    stw r0, 0x34(r1)
    li r0, 0x80
    lfs f0, lbl_8036A118(r0)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    stfs f1, 0x48(r3)
    mr r3, r4
    stfs f1, 0x44(r28)
    stfs f1, 0x40(r28)
    stfs f1, 0x50(r28)
    stfs f1, 0x4c(r28)
    stfs f0, 0x58(r28)
    stfs f0, 0x54(r28)
    stfs f1, 0x5c(r28)
    stb r5, 0x60(r28)
    stb r0, 0x61(r28)
    bl fn_8000D2BC
    stw r3, 0x30(r28)
    li r31, 0x0
    lwz r30, 0x30(r28)
    mr r29, r30
    b L0a17c
    L09ffc:
    lwz r3, 0x14(r29)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x4
    beq L0a0c8
    bge L0a028
    cmpwi r0, 0x2
    beq L0a068
    bge L0a098
    cmpwi r0, 0x1
    bge L0a038
    b L0a160
    L0a028:
    cmpwi r0, 0x6
    beq L0a128
    bge L0a160
    b L0a0f8
    L0a038:
    cmplwi r3, 0x0
    beq L0a058
    lis r5, lbl_8028F594@ha
    lis r4, lbl_8028F5E4@ha
    addi r5, r5, lbl_8028F594@l
    stw r5, 0x4(r3)
    addi r4, r4, lbl_8028F5E4@l
    stw r4, 0x4(r3)
    L0a058:
    stb r0, 0x0(r3)
    li r0, 0x24
    stb r0, 0x1(r3)
    b L0a160
    L0a068:
    cmplwi r3, 0x0
    beq L0a088
    lis r5, lbl_8028F594@ha
    lis r4, lbl_8028FEEC@ha
    addi r5, r5, lbl_8028F594@l
    stw r5, 0x4(r3)
    addi r4, r4, lbl_8028FEEC@l
    stw r4, 0x4(r3)
    L0a088:
    stb r0, 0x0(r3)
    li r0, 0x28
    stb r0, 0x1(r3)
    b L0a160
    L0a098:
    cmplwi r3, 0x0
    beq L0a0b8
    lis r5, lbl_8028F594@ha
    lis r4, lbl_8028F5BC@ha
    addi r5, r5, lbl_8028F594@l
    stw r5, 0x4(r3)
    addi r4, r4, lbl_8028F5BC@l
    stw r4, 0x4(r3)
    L0a0b8:
    stb r0, 0x0(r3)
    li r0, 0x18
    stb r0, 0x1(r3)
    b L0a160
    L0a0c8:
    cmplwi r3, 0x0
    beq L0a0e8
    lis r5, lbl_8028F594@ha
    lis r4, lbl_8028F5A8@ha
    addi r5, r5, lbl_8028F594@l
    stw r5, 0x4(r3)
    addi r4, r4, lbl_8028F5A8@l
    stw r4, 0x4(r3)
    L0a0e8:
    stb r0, 0x0(r3)
    li r0, 0x14
    stb r0, 0x1(r3)
    b L0a160
    L0a0f8:
    cmplwi r3, 0x0
    beq L0a118
    lis r5, lbl_8028F594@ha
    lis r4, lbl_8028F3F8@ha
    addi r5, r5, lbl_8028F594@l
    stw r5, 0x4(r3)
    addi r4, r4, lbl_8028F3F8@l
    stw r4, 0x4(r3)
    L0a118:
    stb r0, 0x0(r3)
    li r0, 0x20
    stb r0, 0x1(r3)
    b L0a160
    L0a128:
    cmplwi r3, 0x0
    beq L0a154
    lis r4, lbl_8028F594@ha
    lis r5, lbl_8028F5E4@ha
    addi r6, r4, lbl_8028F594@l
    lis r4, lbl_8028F5D0@ha
    stw r6, 0x4(r3)
    addi r5, r5, lbl_8028F5E4@l
    addi r4, r4, lbl_8028F5D0@l
    stw r5, 0x4(r3)
    stw r4, 0x4(r3)
    L0a154:
    stb r0, 0x0(r3)
    li r0, 0x34
    stb r0, 0x1(r3)
    L0a160:
    lwz r3, 0x14(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    addi r29, r29, 0x4
    addi r31, r31, 0x1
    L0a17c:
    lbz r0, 0x4(r30)
    cmpw r31, r0
    blt L09ffc
    lwz r3, 0x30(r28)
    lbz r0, 0xe(r3)
    cmpwi r0, 0x3
    beq L0a1d0
    bge L0a1ac
    cmpwi r0, 0x1
    beq L0a1b8
    bge L0a1c4
    b L0a1ec
    L0a1ac:
    cmpwi r0, 0x5
    bge L0a1ec
    b L0a1e0
    L0a1b8:
    mr r3, r28
    bl fn_801FDA70
    b L0a1ec
    L0a1c4:
    mr r3, r28
    bl fn_801FCC68
    b L0a1ec
    L0a1d0:
    lfs f1, lbl_8036A150(r0)
    mr r3, r28
    bl fn_801FC6E0
    b L0a1ec
    L0a1e0:
    lfs f1, lbl_8036A150(r0)
    mr r3, r28
    bl fn_801FC634
    L0a1ec:
    lwz r3, 0x30(r28)
    lfs f0, lbl_8036A130(r0)
    stfs f0, 0x50(r28)
    stfs f0, 0x4c(r28)
    lwz r5, 0x14(r3)
    lbz r0, 0x0(r5)
    cmpwi r0, 0x1
    beq L0a210
    b L0a260
    L0a210:
    lhz r4, 0x1c(r5)
    lis r0, 0x4330
    lhz r3, 0x20(r5)
    stw r0, 0x8(r1)
    subf r3, r4, r3
    lfd f1, lbl_8036A120(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x4c(r28)
    lhz r3, 0x1e(r5)
    lhz r0, 0x22(r5)
    subf r0, r3, r0
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x50(r28)
    L0a260:
    lfs f0, 0x4c(r28)
    lfs f1, lbl_8036A14C(r0)
    fmuls f0, f0, f1
    stfs f0, 0x4c(r28)
    lfs f0, 0x50(r28)
    fmuls f0, f0, f1
    stfs f0, 0x50(r28)
    lwz r3, 0x30(r28)
    lbz r0, 0xc(r3)
    cmplwi r0, 0x0
    beq L0a2a0
    cmplwi r0, 0xff
    beq L0a2a0
    extrwi r3, r0, 7, 24
    addi r0, r3, 0x1
    stb r0, 0x61(r28)
    L0a2a0:
    lfs f1, lbl_8036A130(r0)
    stfs f1, 0x3c(r28)
    lwz r3, 0x30(r28)
    lbz r4, 0x4(r3)
    cmplwi r4, 0x1
    beq L0a2c4
    lfs f0, 0x8(r3)
    fcmpu cr0, f1, f0
    bne L0a2d8
    L0a2c4:
    lfs f1, lbl_8036A118(r0)
    lfs f0, lbl_8036A130(r0)
    stfs f1, 0x34(r28)
    stfs f0, 0x38(r28)
    b L0a310
    L0a2d8:
    lis r0, 0x4330
    stw r4, 0x14(r1)
    lfd f2, lbl_8036A128(r0)
    stw r0, 0x10(r1)
    lfs f1, lbl_8036A140(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    stfs f0, 0x34(r28)
    lwz r3, 0x30(r28)
    lfs f2, 0x34(r28)
    lfs f0, 0x8(r3)
    fmuls f0, f1, f0
    fdivs f0, f2, f0
    stfs f0, 0x38(r28)
    L0a310:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8010A330(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x3
    bl fn_80007898
    lha r0, 0x8(r31)
    lis r5, 0x4330
    lha r4, 0xa(r31)
    lha r3, 0xc(r31)
    xoris r6, r0, 0x8000
    lha r0, 0xe(r31)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036A120(r0)
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f2, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_80007790
    bl fn_800075D8
    lbz r5, 0x12(r31)
    addi r3, r1, 0x14
    lbz r0, 0x11(r31)
    addi r4, r1, 0x10
    lbz r6, 0x16(r31)
    slwi r30, r5, 8
    lbz r5, 0x15(r31)
    slwi r12, r0, 16
    lbz r0, 0x1a(r31)
    slwi r10, r6, 8
    lbz r6, 0x19(r31)
    slwi r9, r5, 16
    lbz r5, 0x1e(r31)
    slwi r7, r0, 8
    lbz r0, 0x1d(r31)
    slwi r6, r6, 16
    lbz r29, 0x10(r31)
    slwi r5, r5, 8
    slwi r0, r0, 16
    lbz r11, 0x14(r31)
    lbz r8, 0x18(r31)
    add r30, r12, r30
    lbz r28, 0x13(r31)
    add r10, r9, r10
    lbz r12, 0x17(r31)
    add r7, r6, r7
    lbz r9, 0x1b(r31)
    add r0, r0, r5
    lbz r6, 0x1f(r31)
    slwi r29, r29, 24
    lbz r5, 0x1c(r31)
    add r31, r30, r28
    add r31, r29, r31
    slwi r11, r11, 24
    add r10, r10, r12
    slwi r8, r8, 24
    add r10, r11, r10
    add r7, r7, r9
    add r7, r8, r7
    slwi r5, r5, 24
    add r0, r0, r6
    stw r31, 0x18(r1)
    add r0, r5, r0
    addi r5, r1, 0xc
    stw r10, 0x1c(r1)
    addi r6, r1, 0x8
    stw r7, 0x20(r1)
    stw r0, 0x24(r1)
    stw r0, 0x8(r1)
    stw r7, 0xc(r1)
    stw r10, 0x10(r1)
    stw r31, 0x14(r1)
    bl fn_800072B0
    bl fn_80007884
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8010A4D4(...) {
    nofralloc
    lis r4, lbl_80312060@ha
    mr r8, r3
    li r10, 0x0
    li r11, 0x0
    addi r4, r4, lbl_80312060@l
    b L0a52c
    L0a4ec:
    lbz r0, 0xe(r8)
    cmpwi r0, 0x0
    beq L0a4fc
    b L0a524
    L0a4fc:
    extsb r0, r10
    lbz r7, 0x10(r8)
    mulli r0, r0, 0x6
    lha r6, 0xc(r8)
    lha r5, 0xa(r8)
    addi r10, r10, 0x1
    add r9, r4, r0
    sth r5, 0x0(r9)
    sth r6, 0x2(r9)
    sth r7, 0x4(r9)
    L0a524:
    addi r8, r8, 0x8
    addi r11, r11, 0x1
    L0a52c:
    lha r0, 0x8(r3)
    cmpw r11, r0
    blt L0a4ec
    blr
}

asm void fn_8010A53C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r3
    lfs f31, lbl_8036A130(r0)
    lwz r3, 0x8(r3)
    mr r30, r4
    bl fn_8000E0E4
    lbz r0, 0x14(r29)
    mr r31, r3
    extsb. r0, r0
    beq L0a5c0
    bge L0a590
    cmpwi r0, -0x1
    bge L0a59c
    b L0a630
    L0a590:
    cmpwi r0, 0x2
    bge L0a630
    b L0a600
    L0a59c:
    lha r3, 0xc(r29)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A120(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    b L0a630
    L0a5c0:
    lfs f1, lbl_8036A118(r0)
    li r4, -0x1
    bl fn_80010B78
    srwi r4, r3, 31
    lis r0, 0x4330
    add r4, r4, r3
    lha r3, 0xc(r29)
    srawi r4, r4, 1
    stw r0, 0x10(r1)
    subf r0, r4, r3
    lfd f1, lbl_8036A120(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    b L0a630
    L0a600:
    lfs f1, lbl_8036A118(r0)
    li r4, -0x1
    bl fn_80010B78
    lha r4, 0xc(r29)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    subf r0, r3, r4
    lfd f1, lbl_8036A120(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L0a630:
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    lha r3, 0xe(r29)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    fmr f1, f31
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036A120(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lbz r3, 0x2(r29)
    lis r0, 0x4330
    stw r0, 0x18(r1)
    extsb r0, r3
    lfd f1, lbl_8036A120(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f0, f1
    bl fn_80007870
    lbz r3, 0x12(r29)
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r30
    bl fn_80007698
    lbz r3, 0x10(r29)
    lfs f1, lbl_8036A154(r0)
    bl fn_80007220
    lbz r3, 0x11(r29)
    lfs f1, lbl_8036A118(r0)
    bl fn_800071D8
    mr r3, r31
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8010A704(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r24, 0x70(r1)
    mr r31, r3
    mr r24, r4
    bl fn_8000A258
    lbz r0, 0x10(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L0a744
    lwz r3, 0xc(r31)
    li r6, 0x11
    lbz r4, 0x12(r31)
    lbz r5, 0x11(r31)
    bl fn_80009EB0
    b L0a754
    L0a744:
    lwz r3, 0xc(r31)
    li r5, 0x11
    lbz r4, 0x12(r31)
    bl fn_80009F90
    L0a754:
    bl fn_8000A248
    lha r0, 0x18(r31)
    lha r4, 0x14(r31)
    cmpw r0, r4
    bne L0a77c
    lhz r0, 0x20(r31)
    lhz r3, 0x1c(r31)
    add r0, r4, r0
    subf r0, r3, r0
    sth r0, 0x18(r31)
    L0a77c:
    lha r0, 0x1a(r31)
    lha r4, 0x16(r31)
    cmpw r0, r4
    bne L0a7a0
    lhz r0, 0x22(r31)
    lhz r3, 0x1e(r31)
    add r0, r4, r0
    subf r0, r3, r0
    sth r0, 0x1a(r31)
    L0a7a0:
    clrlwi r0, r24, 24
    mr r3, r24
    cmplwi r0, 0xff
    bne L0a7b4
    lbz r3, 0x13(r31)
    L0a7b4:
    lbz r0, 0x27(r31)
    clrlwi r24, r3, 24
    lbz r7, 0x2b(r31)
    li r3, 0x3
    mullw r4, r24, r0
    lbz r5, 0x2f(r31)
    lbz r0, 0x33(r31)
    lwz r9, lbl_8036C4D8(r0)
    lwz r8, lbl_8036C4DC(r0)
    lwz r6, lbl_8036C4E0(r0)
    srawi r28, r4, 8
    lwz r4, lbl_8036C4E4(r0)
    stw r9, 0x24(r1)
    mullw r7, r24, r7
    lbz r25, 0x24(r31)
    lbz r26, 0x25(r31)
    lbz r27, 0x26(r31)
    stw r8, 0x20(r1)
    srawi r11, r7, 8
    mullw r5, r24, r5
    lbz r29, 0x28(r31)
    lbz r30, 0x29(r31)
    lbz r12, 0x2a(r31)
    stw r6, 0x1c(r1)
    lbz r10, 0x2c(r31)
    srawi r7, r5, 8
    lbz r9, 0x2d(r31)
    mullw r0, r24, r0
    lbz r8, 0x2e(r31)
    stw r4, 0x18(r1)
    lbz r6, 0x30(r31)
    lbz r5, 0x31(r31)
    lbz r4, 0x32(r31)
    srawi r0, r0, 8
    stb r25, 0x24(r1)
    stb r26, 0x25(r1)
    stb r27, 0x26(r1)
    stb r28, 0x27(r1)
    stb r29, 0x20(r1)
    stb r30, 0x21(r1)
    stb r12, 0x22(r1)
    stb r11, 0x23(r1)
    stb r10, 0x1c(r1)
    stb r9, 0x1d(r1)
    stb r8, 0x1e(r1)
    stb r7, 0x1f(r1)
    stb r6, 0x18(r1)
    stb r5, 0x19(r1)
    stb r4, 0x1a(r1)
    stb r0, 0x1b(r1)
    bl fn_80007898
    lha r0, 0x14(r31)
    lis r5, 0x4330
    lha r4, 0x16(r31)
    lha r3, 0x18(r31)
    xoris r6, r0, 0x8000
    lha r0, 0x1a(r31)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036A120(r0)
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f2, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_80007790
    lhz r6, 0x1c(r31)
    lis r5, 0x4330
    lhz r4, 0x1e(r31)
    lhz r3, 0x20(r31)
    lhz r0, 0x22(r31)
    stw r6, 0x4c(r1)
    lfd f4, lbl_8036A128(r0)
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f1, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x5c(r1)
    fsubs f2, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    bl fn_800075D8
    lwz r9, 0x18(r1)
    addi r3, r1, 0x14
    lwz r8, 0x1c(r1)
    addi r4, r1, 0x10
    lwz r7, 0x20(r1)
    addi r5, r1, 0xc
    lwz r0, 0x24(r1)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_80007884
    lmw r24, 0x70(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_8010A998(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    stw r30, 0x48(r1)
    mr r30, r3
    lbz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 24, 24
    bne L0a9d0
    lwz r12, 0x4(r3)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L0a9d0:
    bl fn_8000A258
    lbz r0, 0x10(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L0a9f8
    lwz r3, 0xc(r30)
    li r6, 0x11
    lbz r4, 0x12(r30)
    lbz r5, 0x11(r30)
    bl fn_80009EB0
    b L0aa08
    L0a9f8:
    lwz r3, 0xc(r30)
    li r5, 0x11
    lbz r4, 0x12(r30)
    bl fn_80009F90
    L0aa08:
    bl fn_8000A248
    lhz r3, 0x1c(r30)
    lhz r0, 0x20(r30)
    subf r0, r3, r0
    extsh. r4, r0
    bge L0aa28
    neg r0, r4
    extsh r4, r0
    L0aa28:
    lhz r3, 0x1e(r30)
    lhz r0, 0x22(r30)
    subf r0, r3, r0
    extsh. r5, r0
    bge L0aa44
    neg r0, r5
    extsh r5, r0
    L0aa44:
    lha r0, 0x18(r30)
    lha r3, 0x14(r30)
    cmpw r0, r3
    bne L0aa5c
    add r0, r3, r4
    sth r0, 0x18(r30)
    L0aa5c:
    lha r0, 0x1a(r30)
    lha r3, 0x16(r30)
    cmpw r0, r3
    bne L0aa74
    add r0, r3, r5
    sth r0, 0x1a(r30)
    L0aa74:
    clrlwi r0, r31, 24
    cmplwi r0, 0xff
    bne L0aa84
    lbz r31, 0x13(r30)
    L0aa84:
    li r3, 0x1
    bl fn_80007898
    lha r0, 0x14(r30)
    lis r5, 0x4330
    lha r4, 0x16(r30)
    lha r3, 0x18(r30)
    xoris r6, r0, 0x8000
    lha r0, 0x1a(r30)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036A120(r0)
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r4, 0x14(r1)
    fsubs f1, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80007790
    lhz r6, 0x1c(r30)
    lis r5, 0x4330
    lhz r4, 0x1e(r30)
    lhz r3, 0x20(r30)
    lhz r0, 0x22(r30)
    stw r6, 0x2c(r1)
    lfd f4, lbl_8036A128(r0)
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r3, 0x3c(r1)
    fsubs f2, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_80007770
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8010AB78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 24, 24
    beq L0abac
    addi r3, r31, 0xc
    bl fn_8006EDA0
    lbz r0, 0x10(r31)
    clrlwi r0, r0, 25
    stb r0, 0x10(r31)
    L0abac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8010ABC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 24, 24
    bne L0ac38
    lwz r4, 0x8(r31)
    addi r3, r31, 0xc
    bl fn_8006EEFC
    lbz r0, 0x10(r31)
    clrlwi. r0, r0, 31
    beq L0ac04
    lwz r3, 0x8(r31)
    li r4, 0x4
    bl fn_8005C4C4
    L0ac04:
    lwz r3, 0xc(r31)
    lbz r4, 0x12(r31)
    bl fn_8006EBA4
    clrlwi. r0, r3, 24
    beq L0ac2c
    lbz r3, 0x10(r31)
    li r0, 0x0
    ori r3, r3, 0x2
    stb r3, 0x10(r31)
    stb r0, 0x11(r31)
    L0ac2c:
    lbz r0, 0x10(r31)
    ori r0, r0, 0x80
    stb r0, 0x10(r31)
    L0ac38:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

