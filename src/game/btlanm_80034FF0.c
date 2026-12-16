/* game/btlanm_80034FF0.s whole-unit conversion (FIED-22 wave-38 lane Q135,
   COORDINATION row FIED-22-Q135; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287/2334 exemplars).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies. 2 fns, 1,112 instructions,
   36 labels, .text 0x80034FF0-0x80036150 4,448B. The unit is dance-bearing
   (24 xoris 0x8000, 5 lis 0x4330 stack-packs, 40 fsubs) but every dance site
   is a register op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76
   precedent chain: dance sites transcribe verbatim. The bias/fsubs reads go
   named-external through the tree-owned sdata2 words lbl_80368E90/E98
   (u8[8] doubles in game/data_80368E90.c / game/data_80368E98.c, strtold.c
   row-2287 recipe) - this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. All 15 sda21 sites go named-external scalars
   typed from symbols.txt: 10 lfs floats (lbl_80368E88 x8/80368E8C/80368EA0)
   and 5 lfd doubles (lbl_80368E90 x2/80368E98 x3). The 55 lis@ha/addi@l
   pairs (lbl_8026A120 x51, lbl_80330EAC x4) keep their @ha/@l relocs
   verbatim on unsigned char[] array externs (rows 2185/2198). The 64 bl
   sites go 10 extern decls (9 out-of-unit targets plus in-unit fn_80034FF0
   defined earlier in this TU). The 40 crset cr1eq spell creqv 6, 6, 6 and
   the 11 crclr cr1eq spell crxor 6, 6, 6 (row 2186). No filler branches
   (48 00 00 04), no b-to-blr targets, no lwzu, no bctrl/mtctr/bctr, no
   psq, no li-immediate sda21 sites. All 36 .L_ branch labels become Lxxxxx
   local labels (last-5-hex lowercase; collision-free). */

extern void fn_800056CC(...);
extern void fn_80034068(...);
extern void fn_80034130(...);
extern void fn_80034BA8(...);
extern void fn_80034FF0(...);
extern void fn_80037C20(...);
extern void fn_80037CCC(...);
extern void fn_800386B0(...);
extern void fn_8003D13C(...);
extern void fn_8014DA68(...);

extern unsigned char lbl_8026A120[];
extern unsigned char lbl_80330EAC[];

extern float lbl_80368E88;
extern float lbl_80368E8C;
extern double lbl_80368E90;
extern double lbl_80368E98;
extern float lbl_80368EA0;

asm void fn_80034FF0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x0(r4)
    lbz r5, 0x1b4(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L35020
    li r5, 0x0
    L35020:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L35030
    li r5, 0xff
    L35030:
    stb r5, 0x1b4(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x4(r4)
    lbz r5, 0x1b5(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L35060
    li r5, 0x0
    L35060:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L35070
    li r5, 0xff
    L35070:
    stb r5, 0x1b5(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x8(r4)
    lbz r5, 0x1b6(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L350a0
    li r5, 0x0
    L350a0:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L350b0
    li r5, 0xff
    L350b0:
    stb r5, 0x1b6(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0xc(r4)
    lbz r5, 0x1b7(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L350e0
    li r5, 0x0
    L350e0:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L350f0
    li r5, 0xff
    L350f0:
    stb r5, 0x1b7(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x10(r4)
    lbz r5, 0x1b8(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L35120
    li r5, 0x0
    L35120:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L35130
    li r5, 0xff
    L35130:
    stb r5, 0x1b8(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x14(r4)
    lbz r5, 0x1b9(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L35160
    li r5, 0x0
    L35160:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L35170
    li r5, 0xff
    L35170:
    stb r5, 0x1b9(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x18(r4)
    lbz r5, 0x1ba(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    add r0, r5, r0
    extsh. r5, r0
    bge L351a0
    li r5, 0x0
    L351a0:
    extsh r0, r5
    cmpwi r0, 0xff
    ble L351b0
    li r5, 0xff
    L351b0:
    stb r5, 0x1ba(r3)
    lfs f1, lbl_80368E88(r0)
    lfs f0, 0x1c(r4)
    lbz r4, 0x1bb(r3)
    fadds f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    add r0, r4, r0
    extsh. r4, r0
    bge L351e0
    li r4, 0x0
    L351e0:
    extsh r0, r4
    cmpwi r0, 0xff
    ble L351f0
    li r4, 0xff
    L351f0:
    stb r4, 0x1bb(r3)
    addi r1, r1, 0x50
    blr
}

asm void fn_800351FC(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    mr r31, r5
    stw r30, 0xa8(r1)
    mr r30, r6
    stw r29, 0xa4(r1)
    mr r29, r4
    stw r28, 0xa0(r1)
    mr r28, r3
    bl fn_8014DA68
    clrlwi. r0, r3, 24
    bne L352f0
    clrlwi. r0, r29, 24
    beq L35250
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x400
    stw r0, 0xcac(r3)
    L35250:
    mr r3, r28
    bl fn_800386B0
    add r29, r29, r3
    clrlwi r0, r29, 24
    cmplwi r0, 0x64
    blt L352d0
    lbz r4, 0x19a(r28)
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    subi r29, r29, 0x64
    addi r0, r4, 0x1
    stb r0, 0x19a(r28)
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x800
    stw r0, 0xcac(r3)
    lbz r5, 0x19a(r28)
    extsb r0, r5
    cmpwi r0, 0x14
    ble L352b8
    lwz r0, 0x1a0(r28)
    oris r0, r0, 0x4
    stw r0, 0x1a0(r28)
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x10
    stw r0, 0xcac(r3)
    b L352d0
    L352b8:
    mr r3, r30
    li r4, 0x29
    bl fn_80034068
    mr r3, r28
    mr r4, r30
    bl fn_80034130
    L352d0:
    stb r29, 0x19b(r28)
    mr r3, r28
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    bne L36130
    li r0, 0xff
    stb r0, 0x19b(r28)
    b L36130
    L352f0:
    lfs f2, lbl_80368EA0(r0)
    stfs f2, 0x54(r1)
    stfs f2, 0x50(r1)
    stfs f2, 0x4c(r1)
    stfs f2, 0x48(r1)
    stfs f2, 0x44(r1)
    stfs f2, 0x40(r1)
    stfs f2, 0x3c(r1)
    stfs f2, 0x38(r1)
    lwz r4, 0x188(r28)
    cmplwi r4, 0x0
    beq L35408
    lbz r0, 0x25(r4)
    lis r3, 0x4330
    stw r3, 0x58(r1)
    lfd f1, lbl_80368E90(r0)
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    stw r3, 0x60(r1)
    fsubs f0, f0, f1
    stw r3, 0x68(r1)
    fadds f0, f2, f0
    stw r3, 0x70(r1)
    stw r3, 0x78(r1)
    stfs f0, 0x38(r1)
    lbz r0, 0x26(r4)
    stw r3, 0x80(r1)
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    stw r3, 0x88(r1)
    fsubs f0, f0, f1
    stw r3, 0x90(r1)
    fadds f0, f2, f0
    stfs f0, 0x3c(r1)
    lbz r0, 0x27(r4)
    stw r0, 0x6c(r1)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x40(r1)
    lbz r0, 0x28(r4)
    stw r0, 0x74(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x44(r1)
    lbz r0, 0x29(r4)
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x48(r1)
    lbz r0, 0x2a(r4)
    stw r0, 0x84(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x4c(r1)
    lbz r0, 0x2b(r4)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x50(r1)
    lbz r0, 0x2c(r4)
    stw r0, 0x94(r1)
    lfd f0, 0x90(r1)
    fsubs f0, f0, f1
    fadds f0, f2, f0
    stfs f0, 0x54(r1)
    L35408:
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0xce
    crxor 6, 6, 6
    bl fn_800056CC
    li r0, 0x0
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    stb r0, 0x37(r1)
    lfs f1, 0x38(r1)
    addi r3, r3, 0xe6
    stb r0, 0x36(r1)
    li r4, 0x0
    stb r0, 0x35(r1)
    stb r0, 0x34(r1)
    stb r0, 0x33(r1)
    stb r0, 0x32(r1)
    stb r0, 0x31(r1)
    stb r0, 0x30(r1)
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x31(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x3c(r1)
    addi r3, r3, 0xfa
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x32(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x40(r1)
    addi r3, r3, 0x10e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x33(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x44(r1)
    addi r3, r3, 0x122
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x34(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x48(r1)
    addi r3, r3, 0x136
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x35(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x4c(r1)
    addi r3, r3, 0x14a
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x36(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x50(r1)
    addi r3, r3, 0x15e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x37(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x54(r1)
    addi r3, r3, 0x172
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    cmplwi r31, 0x0
    beq L357e0
    lwz r4, 0x18c(r31)
    cmplwi r4, 0x0
    beq L35698
    lbz r0, 0x5c(r4)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    extsb r0, r0
    lfd f8, lbl_80368E98(r0)
    xoris r0, r0, 0x8000
    lfs f1, 0x38(r1)
    stw r0, 0x94(r1)
    lfs f7, 0x3c(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x88(r1)
    fsubs f0, f0, f8
    lfs f6, 0x40(r1)
    stw r3, 0x80(r1)
    lfs f5, 0x44(r1)
    fadds f0, f1, f0
    stw r3, 0x78(r1)
    lfs f4, 0x48(r1)
    stw r3, 0x70(r1)
    lfs f3, 0x4c(r1)
    stfs f0, 0x38(r1)
    lfs f2, 0x50(r1)
    lbz r0, 0x5d(r4)
    stw r3, 0x68(r1)
    extsb r0, r0
    lfs f1, 0x54(r1)
    xoris r0, r0, 0x8000
    stw r3, 0x60(r1)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    stw r3, 0x58(r1)
    fsubs f0, f0, f8
    fadds f0, f7, f0
    stfs f0, 0x3c(r1)
    lbz r0, 0x5e(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x84(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f8
    fadds f0, f6, f0
    stfs f0, 0x40(r1)
    lbz r0, 0x5f(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    fsubs f0, f0, f8
    fadds f0, f5, f0
    stfs f0, 0x44(r1)
    lbz r0, 0x60(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x74(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f8
    fadds f0, f4, f0
    stfs f0, 0x48(r1)
    lbz r0, 0x61(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x6c(r1)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f8
    fadds f0, f3, f0
    stfs f0, 0x4c(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f8
    fadds f0, f2, f0
    stfs f0, 0x50(r1)
    lbz r0, 0x63(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f8
    fadds f0, f1, f0
    stfs f0, 0x54(r1)
    L35698:
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x186
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, 0x18c(r31)
    addic. r31, r3, 0x5c
    bne L356e0
    li r0, 0x0
    addi r31, r1, 0x28
    stb r0, 0x2f(r1)
    stb r0, 0x2e(r1)
    stb r0, 0x2d(r1)
    stb r0, 0x2c(r1)
    stb r0, 0x2b(r1)
    stb r0, 0x2a(r1)
    stb r0, 0x29(r1)
    stb r0, 0x28(r1)
    L356e0:
    lbz r4, 0x0(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x38(r1)
    addi r3, r3, 0xe6
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x1(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x3c(r1)
    addi r3, r3, 0xfa
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x2(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x40(r1)
    addi r3, r3, 0x10e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x3(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x44(r1)
    addi r3, r3, 0x122
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x4(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x48(r1)
    addi r3, r3, 0x136
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x5(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x4c(r1)
    addi r3, r3, 0x14a
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x6(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x50(r1)
    addi r3, r3, 0x15e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x7(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x54(r1)
    addi r3, r3, 0x172
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    L357e0:
    addic. r3, r28, 0x28c
    beq L3593c
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L3593c
    lbz r0, 0x2a(r4)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    extsb r0, r0
    lfd f8, lbl_80368E98(r0)
    xoris r0, r0, 0x8000
    lfs f1, 0x38(r1)
    stw r0, 0x94(r1)
    lfs f7, 0x3c(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x88(r1)
    fsubs f0, f0, f8
    lfs f6, 0x40(r1)
    stw r3, 0x80(r1)
    lfs f5, 0x44(r1)
    fadds f0, f1, f0
    stw r3, 0x78(r1)
    lfs f4, 0x48(r1)
    stw r3, 0x70(r1)
    lfs f3, 0x4c(r1)
    stfs f0, 0x38(r1)
    lfs f2, 0x50(r1)
    lbz r0, 0x2b(r4)
    stw r3, 0x68(r1)
    extsb r0, r0
    lfs f1, 0x54(r1)
    xoris r0, r0, 0x8000
    stw r3, 0x60(r1)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    stw r3, 0x58(r1)
    fsubs f0, f0, f8
    fadds f0, f7, f0
    stfs f0, 0x3c(r1)
    lbz r0, 0x2c(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x84(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f8
    fadds f0, f6, f0
    stfs f0, 0x40(r1)
    lbz r0, 0x2d(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    fsubs f0, f0, f8
    fadds f0, f5, f0
    stfs f0, 0x44(r1)
    lbz r0, 0x2e(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x74(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f8
    fadds f0, f4, f0
    stfs f0, 0x48(r1)
    lbz r0, 0x2f(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x6c(r1)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f8
    fadds f0, f3, f0
    stfs f0, 0x4c(r1)
    lbz r0, 0x30(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f8
    fadds f0, f2, f0
    stfs f0, 0x50(r1)
    lbz r0, 0x31(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f8
    fadds f0, f1, f0
    stfs f0, 0x54(r1)
    L3593c:
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x194
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r3, 0x28c(r28)
    cmplwi r3, 0x0
    beq L35964
    addi r31, r3, 0x2a
    b L35968
    L35964:
    li r31, 0x0
    L35968:
    cmplwi r31, 0x0
    bne L35998
    li r0, 0x0
    addi r31, r1, 0x20
    stb r0, 0x27(r1)
    stb r0, 0x26(r1)
    stb r0, 0x25(r1)
    stb r0, 0x24(r1)
    stb r0, 0x23(r1)
    stb r0, 0x22(r1)
    stb r0, 0x21(r1)
    stb r0, 0x20(r1)
    L35998:
    lbz r4, 0x0(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x38(r1)
    addi r3, r3, 0xe6
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x1(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x3c(r1)
    addi r3, r3, 0xfa
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x2(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x40(r1)
    addi r3, r3, 0x10e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x3(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x44(r1)
    addi r3, r3, 0x122
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x4(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x48(r1)
    addi r3, r3, 0x136
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x5(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x4c(r1)
    addi r3, r3, 0x14a
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x6(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x50(r1)
    addi r3, r3, 0x15e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x7(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x54(r1)
    addi r3, r3, 0x172
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    mr r3, r28
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L35bfc
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L35bfc
    lbz r0, 0x2a(r4)
    lis r3, 0x4330
    stw r3, 0x90(r1)
    extsb r0, r0
    lfd f8, lbl_80368E98(r0)
    xoris r0, r0, 0x8000
    lfs f1, 0x38(r1)
    stw r0, 0x94(r1)
    lfs f7, 0x3c(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x88(r1)
    fsubs f0, f0, f8
    lfs f6, 0x40(r1)
    stw r3, 0x80(r1)
    lfs f5, 0x44(r1)
    fadds f0, f1, f0
    stw r3, 0x78(r1)
    lfs f4, 0x48(r1)
    stw r3, 0x70(r1)
    lfs f3, 0x4c(r1)
    stfs f0, 0x38(r1)
    lfs f2, 0x50(r1)
    lbz r0, 0x2b(r4)
    stw r3, 0x68(r1)
    extsb r0, r0
    lfs f1, 0x54(r1)
    xoris r0, r0, 0x8000
    stw r3, 0x60(r1)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    stw r3, 0x58(r1)
    fsubs f0, f0, f8
    fadds f0, f7, f0
    stfs f0, 0x3c(r1)
    lbz r0, 0x2c(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x84(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f8
    fadds f0, f6, f0
    stfs f0, 0x40(r1)
    lbz r0, 0x2d(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x7c(r1)
    lfd f0, 0x78(r1)
    fsubs f0, f0, f8
    fadds f0, f5, f0
    stfs f0, 0x44(r1)
    lbz r0, 0x2e(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x74(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f8
    fadds f0, f4, f0
    stfs f0, 0x48(r1)
    lbz r0, 0x2f(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x6c(r1)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f8
    fadds f0, f3, f0
    stfs f0, 0x4c(r1)
    lbz r0, 0x30(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f8
    fadds f0, f2, f0
    stfs f0, 0x50(r1)
    lbz r0, 0x31(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x5c(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f8
    fadds f0, f1, f0
    stfs f0, 0x54(r1)
    L35bfc:
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x1a0
    crxor 6, 6, 6
    bl fn_800056CC
    mr r3, r28
    bl fn_80037CCC
    extsb. r0, r3
    blt L35c34
    mr r3, r28
    bl fn_80037C20
    lwz r3, 0x0(r3)
    addi r31, r3, 0x2a
    b L35c38
    L35c34:
    li r31, 0x0
    L35c38:
    cmplwi r31, 0x0
    bne L35c68
    li r0, 0x0
    addi r31, r1, 0x18
    stb r0, 0x1f(r1)
    stb r0, 0x1e(r1)
    stb r0, 0x1d(r1)
    stb r0, 0x1c(r1)
    stb r0, 0x1b(r1)
    stb r0, 0x1a(r1)
    stb r0, 0x19(r1)
    stb r0, 0x18(r1)
    L35c68:
    lbz r4, 0x0(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x38(r1)
    addi r3, r3, 0xe6
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x1(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x3c(r1)
    addi r3, r3, 0xfa
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x2(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x40(r1)
    addi r3, r3, 0x10e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x3(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x44(r1)
    addi r3, r3, 0x122
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x4(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x48(r1)
    addi r3, r3, 0x136
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x5(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x4c(r1)
    addi r3, r3, 0x14a
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x6(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x50(r1)
    addi r3, r3, 0x15e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x7(r31)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x54(r1)
    addi r3, r3, 0x172
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    clrlwi r4, r29, 24
    lis r0, 0x4330
    stw r4, 0x94(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfd f12, lbl_80368E90(r0)
    stw r0, 0x90(r1)
    addi r3, r3, 0x1b2
    lfs f2, 0x38(r1)
    lfd f0, 0x90(r1)
    stw r4, 0x8c(r1)
    fsubs f0, f0, f12
    lfs f3, 0x40(r1)
    stw r0, 0x88(r1)
    lfs f5, 0x3c(r1)
    lfd f1, 0x88(r1)
    fmuls f2, f2, f0
    lfs f0, lbl_80368E8C(r0)
    fsubs f4, f1, f12
    stw r4, 0x84(r1)
    fdivs f11, f2, f0
    lfs f8, 0x44(r1)
    stw r0, 0x80(r1)
    lfs f7, 0x48(r1)
    lfd f1, 0x80(r1)
    stw r4, 0x7c(r1)
    fsubs f2, f1, f12
    stw r0, 0x78(r1)
    fmuls f4, f5, f4
    lfs f6, 0x4c(r1)
    lfd f1, 0x78(r1)
    fmuls f9, f3, f2
    fdivs f10, f4, f0
    stw r4, 0x74(r1)
    lfs f4, 0x50(r1)
    stw r0, 0x70(r1)
    lfs f2, 0x54(r1)
    lfd f3, 0x70(r1)
    fsubs f5, f1, f12
    stw r4, 0x6c(r1)
    fsubs f3, f3, f12
    stw r0, 0x68(r1)
    fdivs f9, f9, f0
    lfd f1, 0x68(r1)
    stw r4, 0x64(r1)
    stw r0, 0x60(r1)
    stw r4, 0x5c(r1)
    stw r0, 0x58(r1)
    fmuls f8, f8, f5
    stfs f11, 0x38(r1)
    fsubs f5, f1, f12
    lfd f1, 0x58(r1)
    fmuls f7, f7, f3
    lfd f3, 0x60(r1)
    fsubs f3, f3, f12
    stfs f10, 0x3c(r1)
    fsubs f1, f1, f12
    fmuls f5, f6, f5
    stfs f9, 0x40(r1)
    fmuls f3, f4, f3
    fmuls f1, f2, f1
    fdivs f4, f8, f0
    fdivs f2, f7, f0
    stfs f4, 0x44(r1)
    fdivs f4, f5, f0
    stfs f2, 0x48(r1)
    fdivs f2, f3, f0
    stfs f4, 0x4c(r1)
    fdivs f0, f1, f0
    stfs f2, 0x50(r1)
    stfs f0, 0x54(r1)
    crxor 6, 6, 6
    bl fn_800056CC
    li r0, 0x0
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    stb r0, 0x17(r1)
    lfs f1, 0x38(r1)
    addi r3, r3, 0xe6
    stb r0, 0x16(r1)
    li r4, 0x0
    stb r0, 0x15(r1)
    stb r0, 0x14(r1)
    stb r0, 0x13(r1)
    stb r0, 0x12(r1)
    stb r0, 0x11(r1)
    stb r0, 0x10(r1)
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x11(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x3c(r1)
    addi r3, r3, 0xfa
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x12(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x40(r1)
    addi r3, r3, 0x10e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x13(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x44(r1)
    addi r3, r3, 0x122
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x14(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x48(r1)
    addi r3, r3, 0x136
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x15(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x4c(r1)
    addi r3, r3, 0x14a
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x16(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x50(r1)
    addi r3, r3, 0x15e
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lbz r4, 0x17(r1)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    lfs f1, 0x54(r1)
    addi r3, r3, 0x172
    extsb r4, r4
    creqv 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x1d0
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x1ea
    crxor 6, 6, 6
    bl fn_800056CC
    lbz r0, 0x1bb(r28)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    stw r0, 0x8(r1)
    addi r3, r3, 0x213
    lbz r4, 0x1b4(r28)
    lbz r5, 0x1b5(r28)
    lbz r6, 0x1b6(r28)
    lbz r7, 0x1b7(r28)
    lbz r8, 0x1b8(r28)
    lbz r9, 0x1b9(r28)
    lbz r10, 0x1ba(r28)
    crxor 6, 6, 6
    bl fn_800056CC
    mr r3, r28
    addi r4, r1, 0x38
    bl fn_80034FF0
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x23c
    crxor 6, 6, 6
    bl fn_800056CC
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    addi r3, r3, 0x1ea
    crxor 6, 6, 6
    bl fn_800056CC
    lbz r0, 0x1bb(r28)
    lis r3, lbl_8026A120@ha
    addi r3, r3, lbl_8026A120@l
    stw r0, 0x8(r1)
    addi r3, r3, 0x213
    lbz r4, 0x1b4(r28)
    lbz r5, 0x1b5(r28)
    lbz r6, 0x1b6(r28)
    lbz r7, 0x1b7(r28)
    lbz r8, 0x1b8(r28)
    lbz r9, 0x1b9(r28)
    lbz r10, 0x1ba(r28)
    crxor 6, 6, 6
    bl fn_800056CC
    clrlwi. r0, r29, 24
    beq L36094
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x400
    stw r0, 0xcac(r3)
    L36094:
    mr r3, r28
    bl fn_800386B0
    add r29, r29, r3
    clrlwi r0, r29, 24
    cmplwi r0, 0x64
    blt L36114
    lbz r4, 0x19a(r28)
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    subi r29, r29, 0x64
    addi r0, r4, 0x1
    stb r0, 0x19a(r28)
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x800
    stw r0, 0xcac(r3)
    lbz r5, 0x19a(r28)
    extsb r0, r5
    cmpwi r0, 0x14
    ble L360fc
    lwz r0, 0x1a0(r28)
    oris r0, r0, 0x4
    stw r0, 0x1a0(r28)
    lwz r0, 0xcac(r3)
    ori r0, r0, 0x10
    stw r0, 0xcac(r3)
    b L36114
    L360fc:
    mr r3, r30
    li r4, 0x29
    bl fn_80034068
    mr r3, r28
    mr r4, r30
    bl fn_80034BA8
    L36114:
    stb r29, 0x19b(r28)
    mr r3, r28
    bl fn_8003D13C
    clrlwi. r0, r3, 24
    bne L36130
    li r0, 0xff
    stb r0, 0x19b(r28)
    L36130:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}
