/* game/monster_801CB280.s whole-unit conversion (FIED-22 wave-19 lane Q70,
   COORDINATION row FIED-22-Q70).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 4 fns / 843 instructions /
   48 local labels, .text 0x801CB2A4-0x801CBFD0 (3,372B).
   The unit is dance-bearing (fn_801CB2A4 carries 2 fsubs + 1 fmuls
   register ops over sda21 float literals; zero xoris 0x8000 / lis 0x4330 /
   lfd sites in the census) but every dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q69 precedent chain:
   dance sites transcribe verbatim, no .s band carve. The 4 sda21 lfs
   float reads (lbl_8036B4A8/B0/B4/B8, one each) spell named-external
   floats typed from symbols.txt, owned by the tree band fragment
   data_8036B3E0.c, so this TU emits no .sdata2 of its own, shifts no
   pool, needs no home grant. The 9 lis@ha/addi@l pairs (lbl_8027DAB0 x8,
   .rodata 0x280, owner data_80267B60_rodata.s; lbl_80298428 x1, .data
   0x20, owner data_80295ED4.s) keep their @ha/@l relocs verbatim on
   unsigned char array externs (rows 2185/2198); the 2 __files@ha/@l
   pairs spell extern char __files[] (Q5 census lesson; 800CA018_band.c /
   monster_800DC5AC.c precedent). The 2 crclr cr1eq spell crxor 6, 6, 6
   (rule 3; monster_801D0460 / btlanm_8004C148 precedent). The 12 mtctr
   sites drive counted bdnz loops and transcribe free (row 2236
   precedent); zero bctrl/bctr, no jumptables. The 22 distinct bl targets
   (20 fn_ + libc strlen/fprintf) go extern void decls; the in-unit bl
   fn_801CB934 keeps its fn_ extern decl with the definition following
   (monster_80146B10 precedent). No psq, no lwzu, no li-immediate symbol
   sites, no nops or scheduler fillers (row-2334/2338 b-to-next peephole
   wall not hit). All 48 local .L_ labels are defined in-unit and spell L
   + last-5-hex lower (monster_800D35A4.c spelling).
*/

extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C8D58(...);
extern void fn_800C8DCC(...);
extern void fn_800C8EFC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800D5D04(...);
extern void fn_800DF7A0(...);
extern void fn_800E7F60(...);
extern void fn_800E8BC4(...);
extern void fn_800E8BF8(...);
extern void fn_800E903C(...);
extern void fn_80117CC0(...);
extern void fn_801CB934(...);
extern void fn_801CC030(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void strlen(...);

extern char __files[];
extern unsigned char lbl_8027DAB0[];
extern unsigned char lbl_80298428[];
extern float lbl_8036B4A8;
extern float lbl_8036B4B0;
extern float lbl_8036B4B4;
extern float lbl_8036B4B8;

asm void fn_801CB2A4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lfs f0, lbl_8036B4A8(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    lwz r3, 0x6c(r3)
    stfs f0, 0x34(r1)
    cmplwi r3, 0x0
    stfs f0, 0x30(r1)
    stfs f0, 0x2c(r1)
    stfs f0, 0x28(r1)
    stfs f0, 0x24(r1)
    stfs f0, 0x20(r1)
    beq Lcb408
    lwz r0, 0x74(r31)
    cmpwi r0, 0x0
    blt Lcb408
    bl fn_800E903C
    clrlwi. r0, r3, 24
    bne Lcb304
    li r0, -0x1
    stw r0, 0x74(r31)
    b Lcb408
    Lcb304:
    lwz r0, 0x74(r31)
    cmpwi r0, 0x0
    beq Lcb320
    lwz r3, 0x6c(r31)
    bl fn_800E8BC4
    clrlwi. r0, r3, 24
    bne Lcb408
    Lcb320:
    lwz r0, 0x74(r31)
    lwz r4, 0x50(r31)
    slwi r3, r0, 5
    lbz r0, 0x78(r31)
    add r3, r4, r3
    lfs f1, 0x0(r3)
    cmplwi r0, 0x0
    lfs f5, 0x4(r3)
    lfs f4, 0x8(r3)
    lfs f2, 0xc(r3)
    lfs f3, 0x10(r3)
    lfs f0, 0x14(r3)
    stfs f1, 0x2c(r1)
    lfs f1, 0x18(r3)
    stfs f5, 0x30(r1)
    lwz r6, 0x1c(r3)
    stfs f4, 0x34(r1)
    stfs f2, 0x20(r1)
    stfs f3, 0x24(r1)
    stfs f0, 0x28(r1)
    beq Lcb388
    lfs f0, lbl_8036B4B4(r0)
    lfs f2, lbl_8036B4B0(r0)
    fsubs f0, f3, f0
    fsubs f0, f2, f0
    stfs f0, 0x24(r1)
    Lcb388:
    lbz r0, 0x79(r31)
    cmplwi r0, 0x0
    beq Lcb3a4
    lfs f2, 0x2c(r1)
    lfs f0, lbl_8036B4B8(r0)
    fmuls f0, f2, f0
    stfs f0, 0x2c(r1)
    Lcb3a4:
    lwz r10, 0x20(r1)
    addi r4, r1, 0x14
    lwz r9, 0x24(r1)
    addi r5, r1, 0x8
    lwz r8, 0x28(r1)
    lwz r7, 0x2c(r1)
    lwz r3, 0x30(r1)
    lwz r0, 0x34(r1)
    stw r10, 0x8(r1)
    stw r9, 0xc(r1)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r3, 0x6c(r31)
    bl fn_800E8BF8
    lwz r3, 0x74(r31)
    addi r0, r3, 0x1
    stw r0, 0x74(r31)
    lwz r3, 0x74(r31)
    lwz r0, 0x70(r31)
    cmpw r3, r0
    blt Lcb408
    li r0, -0x1
    stw r0, 0x74(r31)
    Lcb408:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801CB41C(...) {
    nofralloc
    stwu r1, -0x1b0(r1)
    mflr r0
    stw r0, 0x1b4(r1)
    stw r31, 0x1ac(r1)
    stw r30, 0x1a8(r1)
    mr r30, r5
    stw r29, 0x1a4(r1)
    mr r29, r3
    stw r28, 0x1a0(r1)
    mr r28, r4
    bl fn_800DF7A0
    lis r4, lbl_80298428@ha
    lis r3, lbl_8027DAB0@ha
    addi r4, r4, lbl_80298428@l
    li r0, 0x0
    stw r4, 0x40(r29)
    addi r4, r3, lbl_8027DAB0@l
    mr r31, r28
    addi r3, r1, 0x48
    stw r0, 0x48(r29)
    addi r4, r4, 0xdd
    addi r5, r1, 0x14
    stw r0, 0x4c(r29)
    stw r0, 0x50(r29)
    stw r0, 0x54(r29)
    stw r0, 0x58(r29)
    stw r0, 0x5c(r29)
    stw r0, 0x58(r29)
    stw r0, 0x60(r29)
    stw r0, 0x64(r29)
    stw r0, 0x68(r29)
    stw r0, 0x64(r29)
    stw r0, 0x58(r1)
    stw r0, 0x54(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x180
    addi r5, r1, 0x48
    bl fn_800C8DCC
    addi r28, r1, 0x180
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x54
    bl fn_800C96F8
    addi r3, r1, 0x48
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_8027DAB0@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_8027DAB0@l
    addi r5, r1, 0x10
    addi r4, r4, 0xe5
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x160
    addi r5, r1, 0x3c
    bl fn_800C8DCC
    addi r28, r1, 0x160
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r29, 0x60
    bl fn_800C96F8
    addi r3, r1, 0x3c
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xc8
    bl strlen
    addi r6, r29, 0x60
    lis r4, lbl_8027DAB0@ha
    mr r7, r3
    lwz r5, 0x60(r29)
    mr r3, r6
    addi r6, r4, lbl_8027DAB0@l
    li r4, 0x0
    addi r6, r6, 0xc8
    bl fn_800C9400
    cmpwi r3, 0x0
    bne Lcb5c0
    addi r3, r29, 0x54
    li r4, 0x4
    bl fn_80117CC0
    lbz r0, 0x0(r3)
    cmpwi r0, 0x5f
    bne Lcb5c0
    addi r3, r1, 0x30
    addi r4, r29, 0x54
    li r5, 0x0
    li r6, 0x4
    bl fn_800D5D04
    addi r3, r29, 0x60
    addi r4, r1, 0x30
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x30
    li r4, -0x1
    bl fn_800C9A60
    Lcb5c0:
    lis r4, lbl_8027DAB0@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_8027DAB0@l
    addi r5, r1, 0xc
    addi r4, r4, 0xec
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x140
    addi r5, r1, 0x24
    bl fn_800C8DCC
    addi r28, r1, 0x140
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x54
    bl fn_800C96F8
    addi r3, r1, 0x24
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    addi r4, r1, 0x54
    bl fn_800E7F60
    lis r4, lbl_8027DAB0@ha
    stw r3, 0x6c(r29)
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x18
    addi r4, r4, 0xf3
    addi r5, r1, 0x8
    bl fn_800C9ABC
    mr r4, r30
    addi r3, r1, 0x120
    addi r5, r1, 0x18
    bl fn_800C8DCC
    lwz r0, 0x120(r1)
    addi r3, r1, 0x18
    li r4, -0x1
    stw r0, 0x70(r29)
    bl fn_800C9A60
    mr r3, r30
    bl fn_800C8EFC
    li r31, 0x0
    b Lcb7a0
    Lcb66c:
    mr r4, r30
    addi r3, r1, 0xa0
    bl fn_800C8D58
    lwz r5, 0xa0(r1)
    mr r3, r30
    lwz r4, 0xa4(r1)
    lwz r0, 0xa8(r1)
    stw r5, 0x80(r1)
    lwz r7, 0xac(r1)
    stw r4, 0x84(r1)
    lwz r6, 0xb0(r1)
    stw r0, 0x88(r1)
    lwz r5, 0xb4(r1)
    lwz r4, 0xb8(r1)
    lwz r0, 0xbc(r1)
    lfs f2, 0x80(r1)
    lfs f1, 0x84(r1)
    lfs f0, 0x88(r1)
    stw r7, 0x8c(r1)
    stw r6, 0x90(r1)
    stw r5, 0x94(r1)
    stw r4, 0x98(r1)
    stw r0, 0x9c(r1)
    stfs f2, 0x60(r1)
    stfs f1, 0x64(r1)
    stfs f0, 0x68(r1)
    bl fn_800C8EFC
    mr r4, r30
    addi r3, r1, 0xc0
    bl fn_800C8D58
    lwz r5, 0xc0(r1)
    mr r3, r30
    lwz r4, 0xc4(r1)
    lwz r0, 0xc8(r1)
    stw r5, 0x80(r1)
    lwz r7, 0xcc(r1)
    stw r4, 0x84(r1)
    lwz r6, 0xd0(r1)
    stw r0, 0x88(r1)
    lwz r5, 0xd4(r1)
    lwz r4, 0xd8(r1)
    lwz r0, 0xdc(r1)
    lfs f2, 0x80(r1)
    lfs f1, 0x84(r1)
    lfs f0, 0x88(r1)
    stw r7, 0x8c(r1)
    stw r6, 0x90(r1)
    stw r5, 0x94(r1)
    stw r4, 0x98(r1)
    stw r0, 0x9c(r1)
    stfs f2, 0x6c(r1)
    stfs f1, 0x70(r1)
    stfs f0, 0x74(r1)
    bl fn_800C8EFC
    mr r4, r30
    addi r3, r1, 0xe0
    bl fn_800C8D58
    lfs f0, 0xe0(r1)
    mr r3, r30
    stfs f0, 0x78(r1)
    bl fn_800C8EFC
    mr r4, r30
    addi r3, r1, 0x100
    bl fn_800C8D58
    lwz r0, 0x100(r1)
    mr r3, r30
    stw r0, 0x7c(r1)
    bl fn_800C8EFC
    lwz r0, 0x4c(r29)
    addi r3, r29, 0x48
    lwz r4, 0x50(r29)
    addi r6, r1, 0x60
    slwi r0, r0, 5
    li r5, 0x1
    add r4, r4, r0
    bl fn_801CB934
    addi r31, r31, 0x1
    Lcb7a0:
    lwz r0, 0x70(r29)
    cmpw r31, r0
    blt Lcb66c
    li r3, -0x1
    li r0, 0x0
    stw r3, 0x74(r29)
    addi r3, r1, 0x54
    li r4, -0x1
    stb r0, 0x78(r29)
    stb r0, 0x79(r29)
    bl fn_800C9A60
    lwz r0, 0x1b4(r1)
    mr r3, r29
    lwz r31, 0x1ac(r1)
    lwz r30, 0x1a8(r1)
    lwz r29, 0x1a4(r1)
    lwz r28, 0x1a0(r1)
    mtlr r0
    addi r1, r1, 0x1b0
    blr
}

asm void fn_801CB7F0(...) {
    nofralloc
    lwz r0, 0x4(r3)
    lwz r5, 0x8(r3)
    slwi r0, r0, 5
    add r7, r5, r0
    subf r0, r4, r7
    srawi r0, r0, 5
    addze r5, r0
    subic. r0, r5, 0x1
    beq Lcb920
    addi r6, r4, 0x20
    addi r5, r7, 0x1f
    cmplw r6, r7
    mr r7, r4
    subf r5, r6, r5
    srwi r5, r5, 5
    bge Lcb920
    srwi. r0, r5, 1
    mtctr r0
    beq Lcb8d0
    Lcb83c:
    lfs f0, 0x0(r6)
    stfs f0, 0x0(r7)
    lfs f0, 0x4(r6)
    stfs f0, 0x4(r7)
    lfs f0, 0x8(r6)
    stfs f0, 0x8(r7)
    lfs f0, 0xc(r6)
    stfs f0, 0xc(r7)
    lfs f0, 0x10(r6)
    stfs f0, 0x10(r7)
    lfs f0, 0x14(r6)
    stfs f0, 0x14(r7)
    lfs f0, 0x18(r6)
    stfs f0, 0x18(r7)
    lwz r0, 0x1c(r6)
    stw r0, 0x1c(r7)
    lfs f0, 0x20(r6)
    stfs f0, 0x20(r7)
    lfs f0, 0x24(r6)
    stfs f0, 0x24(r7)
    lfs f0, 0x28(r6)
    stfs f0, 0x28(r7)
    lfs f0, 0x2c(r6)
    stfs f0, 0x2c(r7)
    lfs f0, 0x30(r6)
    stfs f0, 0x30(r7)
    lfs f0, 0x34(r6)
    stfs f0, 0x34(r7)
    lfs f0, 0x38(r6)
    stfs f0, 0x38(r7)
    lwz r0, 0x3c(r6)
    addi r6, r6, 0x40
    stw r0, 0x3c(r7)
    addi r7, r7, 0x40
    bdnz Lcb83c
    andi. r5, r5, 0x1
    beq Lcb920
    Lcb8d0:
    mtctr r5
    Lcb8d4:
    lfs f0, 0x0(r6)
    stfs f0, 0x0(r7)
    lfs f0, 0x4(r6)
    stfs f0, 0x4(r7)
    lfs f0, 0x8(r6)
    stfs f0, 0x8(r7)
    lfs f0, 0xc(r6)
    stfs f0, 0xc(r7)
    lfs f0, 0x10(r6)
    stfs f0, 0x10(r7)
    lfs f0, 0x14(r6)
    stfs f0, 0x14(r7)
    lfs f0, 0x18(r6)
    stfs f0, 0x18(r7)
    lwz r0, 0x1c(r6)
    addi r6, r6, 0x20
    stw r0, 0x1c(r7)
    addi r7, r7, 0x20
    bdnz Lcb8d4
    Lcb920:
    lwz r5, 0x4(r3)
    subi r0, r5, 0x1
    stw r0, 0x4(r3)
    mr r3, r4
    blr
}

asm void fn_801CB934(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr. r30, r5
    mr r28, r3
    mr r29, r4
    mr r31, r6
    beq Lcbfbc
    lis r3, 0x800
    subi r0, r3, 0x1
    cmplw r30, r0
    bgt Lcb978
    lwz r3, 0x4(r28)
    subf r0, r30, r0
    cmplw r3, r0
    ble Lcb99c
    Lcb978:
    lis r4, __files@ha
    lis r3, lbl_8027DAB0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027DAB0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x1a7
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Lcb99c:
    lwz r5, 0x4(r28)
    lwz r0, 0x0(r28)
    add r4, r5, r30
    cmplw r4, r0
    bgt Lcbd6c
    lwz r3, 0x8(r28)
    slwi r0, r5, 5
    mr r4, r31
    add r3, r3, r0
    subf r0, r29, r3
    srawi r0, r0, 5
    addze r7, r0
    cmplw r30, r7
    ble Lcbac4
    subf r0, r7, r30
    mr r5, r3
    mtctr r0
    ble Lcba44
    Lcb9e4:
    cmplwi r5, 0x0
    beq Lcba2c
    lwz r6, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r6, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r6, 0x8(r31)
    lwz r0, 0xc(r31)
    stw r6, 0x8(r5)
    stw r0, 0xc(r5)
    lwz r6, 0x10(r31)
    lwz r0, 0x14(r31)
    stw r6, 0x10(r5)
    stw r0, 0x14(r5)
    lwz r6, 0x18(r31)
    lwz r0, 0x1c(r31)
    stw r6, 0x18(r5)
    stw r0, 0x1c(r5)
    Lcba2c:
    lwz r6, 0x4(r28)
    addi r5, r5, 0x20
    subi r30, r30, 0x1
    addi r0, r6, 0x1
    stw r0, 0x4(r28)
    bdnz Lcb9e4
    Lcba44:
    addi r0, r3, 0x1f
    mr r6, r29
    subf r0, r29, r0
    srwi r0, r0, 5
    mtctr r0
    cmplw r29, r3
    bge Lcbc70
    Lcba60:
    cmplwi r5, 0x0
    beq Lcbaa8
    lwz r3, 0x0(r6)
    lwz r0, 0x4(r6)
    stw r3, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r3, 0x8(r5)
    stw r0, 0xc(r5)
    lwz r3, 0x10(r6)
    lwz r0, 0x14(r6)
    stw r3, 0x10(r5)
    stw r0, 0x14(r5)
    lwz r3, 0x18(r6)
    lwz r0, 0x1c(r6)
    stw r3, 0x18(r5)
    stw r0, 0x1c(r5)
    Lcbaa8:
    lwz r3, 0x4(r28)
    addi r6, r6, 0x20
    addi r5, r5, 0x20
    addi r0, r3, 0x1
    stw r0, 0x4(r28)
    bdnz Lcba60
    b Lcbc70
    Lcbac4:
    slwi r6, r30, 5
    addi r0, r3, 0x1f
    subf r8, r6, r3
    mr r9, r3
    subf r0, r8, r0
    srwi r0, r0, 5
    mtctr r0
    cmplw r8, r3
    bge Lcbb48
    Lcbae8:
    cmplwi r9, 0x0
    beq Lcbb30
    lwz r5, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r5, 0x0(r9)
    stw r0, 0x4(r9)
    lwz r5, 0x8(r8)
    lwz r0, 0xc(r8)
    stw r5, 0x8(r9)
    stw r0, 0xc(r9)
    lwz r5, 0x10(r8)
    lwz r0, 0x14(r8)
    stw r5, 0x10(r9)
    stw r0, 0x14(r9)
    lwz r5, 0x18(r8)
    lwz r0, 0x1c(r8)
    stw r5, 0x18(r9)
    stw r0, 0x1c(r9)
    Lcbb30:
    lwz r5, 0x4(r28)
    addi r8, r8, 0x20
    addi r9, r9, 0x20
    addi r0, r5, 0x1
    stw r0, 0x4(r28)
    bdnz Lcbae8
    Lcbb48:
    subf r0, r30, r7
    slwi r5, r0, 5
    subf r0, r5, r3
    cmplw r0, r31
    bgt Lcbb68
    cmplw r31, r3
    bge Lcbb68
    add r4, r4, r6
    Lcbb68:
    add r6, r29, r5
    addi r5, r6, 0x1f
    subf r5, r29, r5
    cmplw r6, r29
    srwi r5, r5, 5
    ble Lcbc70
    srwi. r0, r5, 1
    mtctr r0
    beq Lcbc20
    Lcbb8c:
    lfs f0, -0x20(r6)
    stfs f0, -0x20(r3)
    lfs f0, -0x1c(r6)
    stfs f0, -0x1c(r3)
    lfs f0, -0x18(r6)
    stfs f0, -0x18(r3)
    lfs f0, -0x14(r6)
    stfs f0, -0x14(r3)
    lfs f0, -0x10(r6)
    stfs f0, -0x10(r3)
    lfs f0, -0xc(r6)
    stfs f0, -0xc(r3)
    lfs f0, -0x8(r6)
    stfs f0, -0x8(r3)
    lwz r0, -0x4(r6)
    stw r0, -0x4(r3)
    lfs f0, -0x40(r6)
    stfs f0, -0x40(r3)
    lfs f0, -0x3c(r6)
    stfs f0, -0x3c(r3)
    lfs f0, -0x38(r6)
    stfs f0, -0x38(r3)
    lfs f0, -0x34(r6)
    stfs f0, -0x34(r3)
    lfs f0, -0x30(r6)
    stfs f0, -0x30(r3)
    lfs f0, -0x2c(r6)
    stfs f0, -0x2c(r3)
    lfs f0, -0x28(r6)
    stfs f0, -0x28(r3)
    lwz r0, -0x24(r6)
    subi r6, r6, 0x40
    stw r0, -0x24(r3)
    subi r3, r3, 0x40
    bdnz Lcbb8c
    andi. r5, r5, 0x1
    beq Lcbc70
    Lcbc20:
    mtctr r5
    Lcbc24:
    lfs f0, -0x20(r6)
    stfs f0, -0x20(r3)
    lfs f0, -0x1c(r6)
    stfs f0, -0x1c(r3)
    lfs f0, -0x18(r6)
    stfs f0, -0x18(r3)
    lfs f0, -0x14(r6)
    stfs f0, -0x14(r3)
    lfs f0, -0x10(r6)
    stfs f0, -0x10(r3)
    lfs f0, -0xc(r6)
    stfs f0, -0xc(r3)
    lfs f0, -0x8(r6)
    stfs f0, -0x8(r3)
    lwz r0, -0x4(r6)
    subi r6, r6, 0x20
    stw r0, -0x4(r3)
    subi r3, r3, 0x20
    bdnz Lcbc24
    Lcbc70:
    cmplwi r30, 0x0
    mr r5, r29
    mr r3, r30
    beq Lcbfbc
    srwi. r0, r30, 1
    mtctr r0
    beq Lcbd1c
    Lcbc8c:
    lfs f0, 0x0(r4)
    stfs f0, 0x0(r5)
    lfs f0, 0x4(r4)
    stfs f0, 0x4(r5)
    lfs f0, 0x8(r4)
    stfs f0, 0x8(r5)
    lfs f0, 0xc(r4)
    stfs f0, 0xc(r5)
    lfs f0, 0x10(r4)
    stfs f0, 0x10(r5)
    lfs f0, 0x14(r4)
    stfs f0, 0x14(r5)
    lfs f0, 0x18(r4)
    stfs f0, 0x18(r5)
    lwz r0, 0x1c(r4)
    stw r0, 0x1c(r5)
    lfs f0, 0x0(r4)
    stfs f0, 0x20(r5)
    lfs f0, 0x4(r4)
    stfs f0, 0x24(r5)
    lfs f0, 0x8(r4)
    stfs f0, 0x28(r5)
    lfs f0, 0xc(r4)
    stfs f0, 0x2c(r5)
    lfs f0, 0x10(r4)
    stfs f0, 0x30(r5)
    lfs f0, 0x14(r4)
    stfs f0, 0x34(r5)
    lfs f0, 0x18(r4)
    stfs f0, 0x38(r5)
    lwz r0, 0x1c(r4)
    stw r0, 0x3c(r5)
    addi r5, r5, 0x40
    bdnz Lcbc8c
    andi. r3, r3, 0x1
    beq Lcbfbc
    Lcbd1c:
    mtctr r3
    Lcbd20:
    lfs f0, 0x0(r4)
    stfs f0, 0x0(r5)
    lfs f0, 0x4(r4)
    stfs f0, 0x4(r5)
    lfs f0, 0x8(r4)
    stfs f0, 0x8(r5)
    lfs f0, 0xc(r4)
    stfs f0, 0xc(r5)
    lfs f0, 0x10(r4)
    stfs f0, 0x10(r5)
    lfs f0, 0x14(r4)
    stfs f0, 0x14(r5)
    lfs f0, 0x18(r4)
    stfs f0, 0x18(r5)
    lwz r0, 0x1c(r4)
    stw r0, 0x1c(r5)
    addi r5, r5, 0x20
    bdnz Lcbd20
    b Lcbfbc
    Lcbd6c:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    stw r3, 0x10(r1)
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq Lcbd90
    mr r0, r3
    Lcbd90:
    lis r3, 0x400
    mr r26, r0
    subi r0, r3, 0x1
    lis r3, 0x800
    b Lcbdb8
    Lcbda4:
    cmplw r26, r0
    bge Lcbdb4
    slwi r26, r26, 1
    b Lcbdb8
    Lcbdb4:
    subi r26, r3, 0x1
    Lcbdb8:
    cmplw r4, r26
    bgt Lcbda4
    slwi r3, r26, 5
    bl fn_800C42D8
    mr. r27, r3
    bne Lcbdf4
    lis r4, __files@ha
    lis r3, lbl_8027DAB0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027DAB0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x1c4
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Lcbdf4:
    stw r27, 0x10(r1)
    addi r0, r29, 0x1f
    mr r4, r27
    stw r26, 0x8(r1)
    lwz r5, 0x8(r28)
    lwz r3, 0x4(r28)
    subf r0, r5, r0
    slwi r3, r3, 5
    srwi r0, r0, 5
    add r3, r5, r3
    mtctr r0
    cmplw r5, r29
    bge Lcbe88
    Lcbe28:
    cmplwi r4, 0x0
    beq Lcbe70
    lwz r6, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r6, 0x0(r4)
    stw r0, 0x4(r4)
    lwz r6, 0x8(r5)
    lwz r0, 0xc(r5)
    stw r6, 0x8(r4)
    stw r0, 0xc(r4)
    lwz r6, 0x10(r5)
    lwz r0, 0x14(r5)
    stw r6, 0x10(r4)
    stw r0, 0x14(r4)
    lwz r6, 0x18(r5)
    lwz r0, 0x1c(r5)
    stw r6, 0x18(r4)
    stw r0, 0x1c(r4)
    Lcbe70:
    lwz r6, 0xc(r1)
    addi r5, r5, 0x20
    addi r4, r4, 0x20
    addi r0, r6, 0x1
    stw r0, 0xc(r1)
    bdnz Lcbe28
    Lcbe88:
    mtctr r30
    cmplwi r30, 0x0
    beq Lcbef0
    Lcbe94:
    cmplwi r4, 0x0
    beq Lcbedc
    lwz r6, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r6, 0x0(r4)
    stw r0, 0x4(r4)
    lwz r6, 0x8(r31)
    lwz r0, 0xc(r31)
    stw r6, 0x8(r4)
    stw r0, 0xc(r4)
    lwz r6, 0x10(r31)
    lwz r0, 0x14(r31)
    stw r6, 0x10(r4)
    stw r0, 0x14(r4)
    lwz r6, 0x18(r31)
    lwz r0, 0x1c(r31)
    stw r6, 0x18(r4)
    stw r0, 0x1c(r4)
    Lcbedc:
    lwz r6, 0xc(r1)
    addi r4, r4, 0x20
    addi r0, r6, 0x1
    stw r0, 0xc(r1)
    bdnz Lcbe94
    Lcbef0:
    addi r0, r3, 0x1f
    subf r0, r5, r0
    srwi r0, r0, 5
    mtctr r0
    cmplw r5, r3
    bge Lcbf68
    Lcbf08:
    cmplwi r4, 0x0
    beq Lcbf50
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r4)
    stw r0, 0x4(r4)
    lwz r3, 0x8(r5)
    lwz r0, 0xc(r5)
    stw r3, 0x8(r4)
    stw r0, 0xc(r4)
    lwz r3, 0x10(r5)
    lwz r0, 0x14(r5)
    stw r3, 0x10(r4)
    stw r0, 0x14(r4)
    lwz r3, 0x18(r5)
    lwz r0, 0x1c(r5)
    stw r3, 0x18(r4)
    stw r0, 0x1c(r4)
    Lcbf50:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x20
    addi r4, r4, 0x20
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz Lcbf08
    Lcbf68:
    addi r0, r1, 0x8
    cmplw r0, r28
    beq Lcbfa4
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r28)
    stw r0, 0x8(r1)
    stw r3, 0x0(r28)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x10(r1)
    stw r3, 0x8(r28)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r28)
    stw r0, 0xc(r1)
    stw r3, 0x4(r28)
    Lcbfa4:
    addi r3, r1, 0x8
    bl fn_801CC030
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq Lcbfbc
    bl fn_800C428C
    Lcbfbc:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
