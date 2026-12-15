/* game/item_80026F5C.s whole-unit conversion (FIED-22 wave-19 lane Q72,
   COORDINATION row FIED-22-Q72).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 5 fns / 1,096 instructions /
   59 local labels, .text 0x80026F5C-0x8002807C (4,384B).
   The unit is dance-bearing (fn_800271C8 carries 2 lis 0x4330 + 4 xoris
   0x8000 stack-packs, 2 lfd lbl_80368DD0 bias reads, 4 fsubs and 2 stack
   lfd restores) but every dance site is a register op, so standing order
   22 dissolves per the Q4/Q8/Q48-Q69 precedent chain: dance sites transcribe
   verbatim. The bias read spells a named-external double scalar from the
   tree-owned sdata2 word lbl_80368DD0 (data_80368DD0.c, strtold.c row 2287
   recipe), so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 3 sda21 sites (2 lfd double reads lbl_80368DD0 +
   1 lbz sbss char read lbl_80367289) spell named-external scalars typed from
   symbols.txt. Of the 10 lis@ha/addi@l data labels, the 2 jumptable payloads
   (jumptable_8028493C/80284A00, tree-owned in data_802832E0_head2.s) and 8
   data labels (lbl_80268E40/80284668/802CA518/802EF4C8/802EF4E0/8032BB58/
   80330708/80330EAC) keep their @ha/@l relocs verbatim on array externs
   (rows 2185/2198); the 5 fn-address lis@ha/addi@l pairs
   (fn_80025F0C/80026194/8002626C/80026374/80026544) read extern void decls
   (monster_8009A67C.c precedent). The 2 mtctr/bctr sites drive jumptables
   and transcribe free; the 140 bl sites over 68 distinct fn_ targets go
   extern void decls; no psq, cr, lwzu, nops or scheduler fillers (row-2338
   b-to-next peephole wall not hit). All 59 local .L_ labels are defined
   in-unit and spell L + last-5-hex.
*/

extern void fn_8000CAA0(...);
extern void fn_8000CE68(...);
extern void fn_8000D354(...);
extern void fn_80019E04(...);
extern void fn_80019E24(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001C7F0(...);
extern void fn_8001D780(...);
extern void fn_8001D818(...);
extern void fn_8002297C(...);
extern void fn_80025F0C(...);
extern void fn_80026194(...);
extern void fn_8002626C(...);
extern void fn_80026374(...);
extern void fn_80026544(...);
extern void fn_80029C08(...);
extern void fn_8002AB9C(...);
extern void fn_8002AD04(...);
extern void fn_8002F658(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void fn_8002F740(...);
extern void fn_80033418(...);
extern void fn_80036248(...);
extern void fn_80037BD0(...);
extern void fn_80037E00(...);
extern void fn_8003816C(...);
extern void fn_8003A398(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_8003DCDC(...);
extern void fn_8003E8DC(...);
extern void fn_8003EA24(...);
extern void fn_8003EA84(...);
extern void fn_80050C90(...);
extern void fn_800536B0(...);
extern void fn_80053AE8(...);
extern void fn_8009542C(...);
extern void fn_800AA288(...);
extern void fn_800AD64C(...);
extern void fn_800BE968(...);
extern void fn_800BEAC0(...);
extern void fn_800BF32C(...);
extern void fn_800C1060(...);
extern void fn_80105BC0(...);
extern void fn_80105F0C(...);
extern void fn_8010FF24(...);
extern void fn_80110030(...);
extern void fn_8011D908(...);
extern void fn_80129CA8(...);
extern void fn_8012AA90(...);
extern void fn_801475FC(...);
extern void fn_8014C5A8(...);
extern void fn_8014D268(...);
extern void fn_80183D7C(...);
extern void fn_80183DEC(...);
extern void fn_80183EAC(...);
extern void fn_80184750(...);
extern void fn_8019BD8C(...);
extern void fn_8019C0C0(...);
extern void fn_8019C110(...);
extern void fn_8019C160(...);
extern void fn_801A4958(...);
extern void fn_801A4BE0(...);
extern void fn_801A5008(...);
extern void fn_801A5268(...);
extern void fn_801A6FB4(...);
extern void fn_801A73E4(...);
extern void fn_801A7528(...);
extern void fn_801A75DC(...);
extern void fn_801A7794(...);
extern void fn_80230BCC(...);

extern unsigned char jumptable_8028493C[];
extern unsigned char jumptable_80284A00[];
extern unsigned char lbl_80268E40[];
extern unsigned char lbl_80284668[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern char lbl_80367289;
extern double lbl_80368DD0;

asm void fn_80026F5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x24(r1)
    lfs f1, 0x30(r3)
    lfs f0, 0x34(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r4, 0x14(r1)
    bl fn_8012AA90
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80026FA0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lis r3, lbl_802EF4C8@ha
    lfs f1, 0x30(r30)
    addi r31, r3, lbl_802EF4C8@l
    lfs f0, 0x34(r30)
    fctiwz f1, f1
    lwz r3, 0x4(r31)
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8003816C
    lfs f1, 0x30(r30)
    lis r3, lbl_802EF4C8@ha
    lfs f0, 0x34(r30)
    addi r3, r3, lbl_802EF4C8@l
    fctiwz f1, f1
    lwz r3, 0x0(r3)
    fctiwz f0, f0
    lwz r4, 0x4(r31)
    mr r7, r30
    stfd f1, 0x18(r1)
    stfd f0, 0x20(r1)
    lwz r5, 0x1c(r1)
    lwz r6, 0x24(r1)
    bl fn_80183EAC
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80027038(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lbz r3, 0x8(r3)
    subi r0, r3, 0x4
    cmplwi r0, 0x30
    bgt L271b0
    lis r3, jumptable_8028493C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8028493C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r3, 0x0(r31)
    addi r6, r1, 0x8
    lwz r4, 0x4(r31)
    addi r7, r1, 0x9
    lbz r5, 0x14(r31)
    bl fn_8003DCDC
    lwz r3, 0x4(r31)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    bl fn_8003816C
    lwz r3, 0x4(r31)
    bl fn_80050C90
    b L271b0
    lwz r3, 0x0(r31)
    lwz r4, 0x4(r31)
    bl fn_8003EA84
    b L271b0
    lwz r3, 0x0(r31)
    bl fn_8003E8DC
    lwz r3, 0x4(r31)
    bl fn_8003E8DC
    b L271b0
    lwz r3, 0x0(r31)
    bl fn_80037E00
    extsb. r0, r3
    bge L271b0
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lbz r0, 0x2c7(r3)
    cmplwi r0, 0x0
    bne L271b0
    lwz r3, 0x0(r31)
    lbz r4, 0xa(r31)
    bl fn_8009542C
    b L271b0
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    rlwinm. r0, r0, 0, 18, 18
    bne L271b0
    bl fn_801A4BE0
    b L271b0
    lwz r3, 0x0(r31)
    lbz r4, 0xd(r31)
    lwz r30, 0x194(r3)
    lbz r5, 0xe(r31)
    bl fn_8003EA24
    lwz r3, 0x4(r31)
    mr r4, r30
    bl fn_8003EA84
    b L271b0
    lwz r3, 0x4(r31)
    lbz r4, 0xf(r31)
    lwz r30, 0x194(r3)
    lbz r5, 0x10(r31)
    bl fn_8003EA24
    lwz r3, 0x0(r31)
    mr r4, r30
    bl fn_8003EA84
    b L271b0
    lis r3, lbl_802EF4E0@ha
    li r30, 0x0
    addi r31, r3, lbl_802EF4E0@l
    b L27198
    L27178:
    mr r3, r31
    mr r4, r30
    bl fn_8002F658
    bl fn_8002F740
    lwz r0, 0x1a0(r3)
    addi r30, r30, 0x1
    clrrwi r0, r0, 1
    stw r0, 0x1a0(r3)
    L27198:
    lwz r0, 0x0(r31)
    cmpw r30, r0
    blt L27178
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4BE0
    L271b0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800271C8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r24, 0x30(r1)
    mr r31, r3
    lis r3, lbl_80284668@ha
    mr r30, r4
    addi r29, r3, lbl_80284668@l
    lbz r7, 0x8(r31)
    subi r0, r7, 0x4
    cmplwi r0, 0x30
    bgt L27f78
    lis r3, jumptable_80284A00@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80284A00@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r5, lbl_802EF4C8@ha
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    lwz r24, lbl_802EF4C8@l(r5)
    addi r3, r3, 0x1b8
    bl fn_80053AE8
    lis r4, lbl_80268E40@ha
    mr r27, r3
    addi r5, r4, lbl_80268E40@l
    li r4, 0x64
    addi r3, r5, 0x1c4
    bl fn_801475FC
    lfs f1, 0x4(r24)
    mr r3, r27
    lfs f2, 0x8(r24)
    lfs f3, 0xc(r24)
    bl fn_800536B0
    b L27f80
    lis r3, lbl_8032BB58@ha
    lbz r4, 0xd(r31)
    lbz r5, 0xe(r31)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x9
    bl fn_8010FF24
    lbz r3, 0xd(r31)
    mr r5, r30
    lbz r4, 0xe(r31)
    extsb r3, r3
    extsb r4, r4
    bl fn_8012AA90
    lis r3, lbl_802EF4C8@ha
    li r4, 0x1
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    lbz r0, 0x1a5(r3)
    rlwimi r0, r4, 0, 29, 31
    stb r0, 0x1a5(r3)
    b L27f80
    lwz r3, 0x4(r31)
    li r27, 0x1
    li r4, 0x11
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L272e0
    lwz r3, 0x4(r31)
    bl fn_8003B258
    extsb r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L272e0
    li r27, 0x0
    L272e0:
    stb r27, 0x14(r31)
    li r4, 0x4
    lwz r3, 0x4(r31)
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L2737c
    cmpwi r27, 0x1
    blt L2733c
    lwz r3, 0x0(r31)
    addi r6, r1, 0xa
    lwz r4, 0x4(r31)
    addi r7, r1, 0xb
    li r5, 0x1
    bl fn_8003DCDC
    lis r3, lbl_8032BB58@ha
    lbz r4, 0xa(r1)
    lbz r5, 0xb(r1)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x9
    bl fn_8010FF24
    cmplwi r3, 0x0
    bne L273b8
    L2733c:
    cmpwi r27, 0x2
    blt L2737c
    lwz r3, 0x0(r31)
    addi r6, r1, 0xa
    lwz r4, 0x4(r31)
    addi r7, r1, 0xb
    li r5, 0x2
    bl fn_8003DCDC
    lis r3, lbl_8032BB58@ha
    lbz r4, 0xa(r1)
    lbz r5, 0xb(r1)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x9
    bl fn_8010FF24
    cmplwi r3, 0x0
    bne L273b8
    L2737c:
    lwz r3, 0x0(r31)
    mr r5, r27
    lwz r4, 0x4(r31)
    addi r6, r1, 0xa
    addi r7, r1, 0xb
    bl fn_8003DCDC
    lbz r5, 0xa(r1)
    mr r7, r30
    lbz r6, 0xb(r1)
    lwz r3, 0x0(r31)
    extsb r5, r5
    lwz r4, 0x4(r31)
    extsb r6, r6
    bl fn_80183EAC
    b L27f80
    L273b8:
    mr r4, r30
    addi r3, r29, 0x8c
    bl fn_8000CAA0
    lbz r4, 0xa(r1)
    lis r0, 0x4330
    stw r0, 0x20(r1)
    extsb r4, r4
    lfd f1, lbl_80368DD0(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x28(r1)
    stw r4, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    stfs f0, 0x30(r3)
    lbz r0, 0xb(r1)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    b L27f80
    lwz r3, 0x4(r31)
    li r27, 0x2
    li r4, 0x11
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L27448
    lwz r3, 0x4(r31)
    bl fn_8003B258
    extsb r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L27448
    li r27, 0x0
    L27448:
    stb r27, 0x14(r31)
    li r4, 0x4
    lwz r3, 0x4(r31)
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L274e4
    cmpwi r27, 0x1
    blt L274a4
    lwz r3, 0x0(r31)
    addi r6, r1, 0x8
    lwz r4, 0x4(r31)
    addi r7, r1, 0x9
    li r5, 0x1
    bl fn_8003DCDC
    lis r3, lbl_8032BB58@ha
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x9
    bl fn_8010FF24
    cmplwi r3, 0x0
    bne L27520
    L274a4:
    cmpwi r27, 0x2
    blt L274e4
    lwz r3, 0x0(r31)
    addi r6, r1, 0x8
    lwz r4, 0x4(r31)
    addi r7, r1, 0x9
    li r5, 0x2
    bl fn_8003DCDC
    lis r3, lbl_8032BB58@ha
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x9
    bl fn_8010FF24
    cmplwi r3, 0x0
    bne L27520
    L274e4:
    lwz r3, 0x0(r31)
    mr r5, r27
    lwz r4, 0x4(r31)
    addi r6, r1, 0x8
    addi r7, r1, 0x9
    bl fn_8003DCDC
    lbz r5, 0x8(r1)
    mr r7, r30
    lbz r6, 0x9(r1)
    lwz r3, 0x0(r31)
    extsb r5, r5
    lwz r4, 0x4(r31)
    extsb r6, r6
    bl fn_80183EAC
    b L27f80
    L27520:
    mr r4, r30
    addi r3, r29, 0x8c
    bl fn_8000CAA0
    lbz r4, 0x8(r1)
    lis r0, 0x4330
    stw r0, 0x28(r1)
    extsb r4, r4
    lfd f1, lbl_80368DD0(r0)
    xoris r4, r4, 0x8000
    stw r0, 0x20(r1)
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    stfs f0, 0x30(r3)
    lbz r0, 0x9(r1)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    b L27f80
    lwz r3, 0x0(r31)
    mr r5, r30
    lwz r4, 0x4(r31)
    bl fn_80183DEC
    b L27f80
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_802CA518@ha
    addi r5, r3, lbl_802EF4C8@l
    lbz r3, 0xf(r5)
    addi r6, r6, lbl_802CA518@l
    lbz r0, 0x10(r5)
    extsb r3, r3
    extsb r0, r0
    add r3, r6, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x300d(r3)
    cmpwi r0, 0x2
    beq L27620
    bge L2762c
    cmpwi r0, 0x1
    bge L275d4
    b L2762c
    L275d4:
    li r0, 0x24
    lis r3, lbl_80268E40@ha
    stb r0, 0x8(r31)
    addi r3, r3, lbl_80268E40@l
    addi r3, r3, 0x1b8
    lwz r24, 0x0(r5)
    bl fn_80053AE8
    lis r4, lbl_80268E40@ha
    mr r26, r3
    addi r5, r4, lbl_80268E40@l
    li r4, 0x64
    addi r3, r5, 0x1c4
    bl fn_801475FC
    lfs f1, 0x4(r24)
    mr r3, r26
    lfs f2, 0x8(r24)
    lfs f3, 0xc(r24)
    bl fn_800536B0
    b L27f80
    L27620:
    addi r3, r29, 0xbc
    bl fn_8000CAA0
    b L27f80
    L2762c:
    lwz r3, 0x0(r31)
    lbz r4, 0xf(r31)
    lwz r26, 0x194(r3)
    lbz r5, 0x10(r31)
    bl fn_8003EA24
    lbz r5, 0xf(r31)
    mr r4, r26
    lbz r6, 0x10(r31)
    mr r7, r30
    lwz r3, 0x0(r31)
    extsb r5, r5
    extsb r6, r6
    bl fn_80183D7C
    b L27f80
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x0(r31)
    lwz r5, 0x4(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7794
    lis r3, lbl_80330EAC@ha
    lbz r4, 0x8(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A5268
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_80036248
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x8a0
    bl fn_80033418
    mr r4, r30
    addi r3, r29, 0x1a8
    bl fn_8000CAA0
    b L27f80
    lis r3, lbl_8032BB58@ha
    lbz r4, 0xf(r31)
    lbz r5, 0x10(r31)
    addi r3, r3, lbl_8032BB58@l
    li r6, 0x4
    bl fn_8010FF24
    lis r6, lbl_80330EAC@ha
    lwz r4, 0x0(r31)
    mr r5, r3
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A73E4
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A5008
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x8a0
    bl fn_80033418
    mr r4, r30
    addi r3, r29, 0x230
    bl fn_8000CAA0
    b L27f80
    lis r3, lbl_802EF4C8@ha
    lis r4, lbl_8032BB58@ha
    addi r5, r3, lbl_802EF4C8@l
    li r6, 0x7
    addi r3, r4, lbl_8032BB58@l
    lbz r4, 0xd(r5)
    lbz r5, 0xe(r5)
    bl fn_8010FF24
    mr r27, r3
    addi r3, r1, 0x14
    lbz r4, 0x5(r27)
    subi r0, r4, 0x1
    stb r0, 0x5(r27)
    bl fn_8001C76C
    lbz r3, 0x4(r27)
    bl fn_80019E24
    mr r4, r3
    addi r3, r1, 0x14
    bl fn_8001D818
    lbz r0, 0x8(r31)
    cmplwi r0, 0x31
    bne L277d4
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x0(r31)
    addi r3, r3, lbl_80330EAC@l
    addi r5, r1, 0x14
    bl fn_801A6FB4
    lbz r3, 0xe(r31)
    lbz r0, 0x10(r31)
    extsb r3, r3
    lbz r26, 0xd(r31)
    extsb r0, r0
    lbz r27, 0xf(r31)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r26
    extsb r0, r27
    mr r27, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lis r4, lbl_80330EAC@ha
    add r0, r3, r27
    addi r4, r4, lbl_80330EAC@l
    mr r3, r30
    stw r0, 0xca8(r4)
    bl fn_800AD64C
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_8001C5F8
    b L27f80
    L277d4:
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x0(r31)
    lwz r5, 0x4(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7794
    lis r3, lbl_80330EAC@ha
    addi r4, r1, 0x14
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7528
    lis r3, lbl_80330EAC@ha
    lbz r4, 0x8(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A5268
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_80036248
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x8a0
    bl fn_80033418
    mr r4, r30
    addi r3, r29, 0x1a8
    bl fn_8000CAA0
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_8001C5F8
    b L27f80
    addi r3, r29, 0xf8
    bl fn_8000CAA0
    b L27f80
    addi r3, r29, 0xe0
    bl fn_8000CAA0
    lis r3, lbl_802EF4C8@ha
    li r0, 0x4
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    b L27f80
    lbz r4, 0xa(r31)
    lwz r3, 0x0(r31)
    extsb r4, r4
    bl fn_80037BD0
    mr r4, r3
    lwz r3, 0x0(r31)
    lwz r4, 0x0(r4)
    mr r5, r30
    bl fn_8001C7F0
    b L27f80
    lwz r3, 0x0(r31)
    lwz r7, 0x4(r31)
    lbz r0, 0x19e(r3)
    lbz r6, 0x19e(r7)
    extsb r4, r0
    lbz r5, 0x19f(r3)
    extsb r0, r6
    lbz r6, 0x19f(r7)
    cmpw r4, r0
    bge L278c0
    li r0, 0x2
    b L278f4
    L278c0:
    ble L278cc
    li r0, 0x1
    b L278f4
    L278cc:
    extsb r4, r5
    extsb r0, r6
    cmpw r4, r0
    bge L278e4
    li r0, 0x4
    b L278f4
    L278e4:
    ble L278f0
    li r0, 0x8
    b L278f4
    L278f0:
    li r0, 0x10
    L278f4:
    clrlwi r24, r0, 24
    mr r6, r30
    mr r4, r24
    li r5, 0x8
    bl fn_80184750
    cmpwi r24, 0x4
    beq L27948
    bge L2792c
    cmpwi r24, 0x2
    beq L27940
    bge L27958
    cmpwi r24, 0x1
    bge L27938
    b L27958
    L2792c:
    cmpwi r24, 0x8
    beq L27950
    b L27958
    L27938:
    li r0, 0x2
    b L2795c
    L27940:
    li r0, 0x1
    b L2795c
    L27948:
    li r0, 0x8
    b L2795c
    L27950:
    li r0, 0x4
    b L2795c
    L27958:
    li r0, 0x10
    L2795c:
    lwz r3, 0x4(r31)
    mr r6, r30
    clrlwi r4, r0, 24
    li r5, 0x8
    bl fn_80184750
    mr r3, r30
    bl fn_800BF32C
    b L27f80
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r4, 0xa(r3)
    lwz r3, 0x4(r3)
    extsb r4, r4
    bl fn_80037BD0
    mr r27, r3
    mr r4, r30
    addi r3, r29, 0x130
    bl fn_8000CAA0
    stw r27, 0x54(r3)
    b L27f80
    lis r3, lbl_80330708@ha
    addi r4, r3, lbl_80330708@l
    lbz r27, 0x50(r4)
    addi r0, r27, 0x1
    mr r3, r27
    stb r0, 0x50(r4)
    bl fn_800AA288
    cmplwi r3, 0x0
    bne L279d8
    subi r3, r27, 0x1
    bl fn_800AA288
    L279d8:
    cmplwi r3, 0x0
    beq L27f80
    lis r5, lbl_802EF4C8@ha
    lis r4, lbl_802CA518@ha
    addi r6, r5, lbl_802EF4C8@l
    lbz r0, 0xe(r6)
    addi r7, r4, lbl_802CA518@l
    lbz r5, 0xd(r6)
    mr r4, r30
    lwz r8, 0x0(r6)
    extsb r0, r0
    extsb r6, r5
    li r5, 0x0
    add r6, r7, r6
    slwi r0, r0, 6
    lbz r7, 0x198(r8)
    add r6, r6, r0
    stb r7, 0xd(r6)
    bl fn_80105F0C
    b L27f80
    lis r3, lbl_80268E40@ha
    lwz r26, 0x0(r31)
    addi r3, r3, lbl_80268E40@l
    addi r3, r3, 0x1af
    bl fn_80019E04
    mr r4, r3
    mr r3, r26
    bl fn_8002AB9C
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_80026544@ha
    mr r3, r30
    addi r4, r4, fn_80026544@l
    bl fn_8019C110
    b L27f80
    lis r3, lbl_80268E40@ha
    lwz r26, 0x0(r31)
    addi r3, r3, lbl_80268E40@l
    addi r3, r3, 0x1a6
    bl fn_80019E04
    mr r4, r3
    mr r3, r26
    bl fn_8002AD04
    lis r3, lbl_802EF4E0@ha
    li r26, 0x0
    addi r27, r3, lbl_802EF4E0@l
    li r29, 0x3
    b L27aec
    L27ab8:
    mr r3, r27
    mr r4, r26
    bl fn_8002F658
    mr r28, r3
    lwz r3, 0x0(r31)
    lbz r25, 0x3(r28)
    lbz r24, 0x2(r28)
    bl fn_8003AFA0
    stb r29, 0x0(r28)
    addi r26, r26, 0x1
    stb r3, 0x1(r28)
    stb r24, 0x2(r28)
    stb r25, 0x3(r28)
    L27aec:
    lwz r0, 0x0(r27)
    cmpw r26, r0
    blt L27ab8
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_80026374@ha
    mr r3, r30
    addi r4, r4, fn_80026374@l
    bl fn_8019C0C0
    b L27f80
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x0(r31)
    lwz r5, 0x4(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7794
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_8002626C@ha
    mr r3, r30
    addi r4, r4, fn_8002626C@l
    bl fn_8019BD8C
    b L27f80
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x2b
    bne L27ba4
    lwz r3, 0x0(r3)
    bl fn_80029C08
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A75DC
    b L27bf4
    L27ba4:
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_802EF4E0@ha
    addi r29, r4, lbl_802EF4C8@l
    li r7, 0x0
    lwz r6, 0x4(r29)
    addi r3, r3, lbl_802EF4E0@l
    lbz r4, 0x19e(r6)
    lbz r5, 0x19f(r6)
    lbz r6, 0x198(r6)
    bl fn_8002F6E8
    lis r3, lbl_802EF4C8@ha
    lis r6, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    lwz r5, 0x4(r29)
    lwz r4, 0x0(r4)
    addi r3, r6, lbl_80330EAC@l
    bl fn_801A7794
    L27bf4:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A4958
    lis r4, fn_80026194@ha
    mr r3, r30
    addi r4, r4, fn_80026194@l
    bl fn_8019C160
    b L27f80
    lwz r4, 0x0(r31)
    addi r3, r1, 0xc
    lwz r0, 0x1a0(r4)
    ori r0, r0, 0x2000
    stw r0, 0x1a0(r4)
    bl fn_8001C76C
    lis r4, lbl_80268E40@ha
    addi r3, r1, 0xc
    addi r4, r4, lbl_80268E40@l
    addi r4, r4, 0x19a
    bl fn_8001D780
    lis r3, lbl_80330EAC@ha
    lwz r4, 0x0(r31)
    lwz r5, 0x4(r31)
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7794
    lis r3, lbl_80330EAC@ha
    addi r4, r1, 0xc
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A7528
    lis r3, lbl_80330EAC@ha
    li r4, 0xf
    addi r3, r3, lbl_80330EAC@l
    bl fn_801A5268
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_80036248
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r3, r3, 0x8a0
    bl fn_80033418
    mr r4, r30
    addi r3, r29, 0x1a8
    bl fn_8000CAA0
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_8001C5F8
    b L27f80
    lbz r5, 0xd(r31)
    mr r3, r30
    lbz r6, 0xe(r31)
    mr r4, r7
    bl fn_800BEAC0
    b L27f80
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x13(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L27cf8
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x11(r3)
    cmplwi r0, 0x0
    bne L27cf8
    lwz r4, 0x18(r3)
    subi r4, r4, 0x32
    bl fn_8014D268
    L27cf8:
    lbz r4, 0xf(r31)
    li r3, 0xb
    lbz r5, 0x10(r31)
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L27d24
    lis r3, lbl_802EF4C8@ha
    li r0, 0xb
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    b L27d4c
    L27d24:
    lbz r4, 0xf(r31)
    li r3, 0xc
    lbz r5, 0x10(r31)
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L27d4c
    lis r3, lbl_802EF4C8@ha
    li r0, 0xc
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    L27d4c:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0xa(r3)
    extsb. r0, r0
    bge L27d88
    lis r3, lbl_80268E40@ha
    lwz r24, 0x0(r31)
    addi r3, r3, lbl_80268E40@l
    addi r3, r3, 0x1da
    bl fn_80019E04
    mr r4, r3
    mr r3, r24
    mr r5, r30
    bl fn_8001C7F0
    b L27f80
    L27d88:
    lbz r4, 0xa(r31)
    lwz r3, 0x0(r31)
    extsb r4, r4
    bl fn_80037BD0
    mr r4, r3
    lwz r3, 0x0(r31)
    lwz r4, 0x0(r4)
    mr r5, r30
    bl fn_8001C7F0
    b L27f80
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_8032BB58@ha
    addi r4, r4, lbl_802EF4C8@l
    li r6, 0xa
    lbz r25, 0xe(r4)
    addi r3, r3, lbl_8032BB58@l
    lbz r24, 0xd(r4)
    mr r5, r25
    mr r4, r24
    bl fn_8010FF24
    lbz r26, 0x3(r3)
    bl fn_80110030
    lis r4, fn_80025F0C@ha
    mr r6, r3
    addi r7, r4, fn_80025F0C@l
    mr r5, r26
    mr r8, r30
    extsb r3, r24
    extsb r4, r25
    bl fn_80129CA8
    b L27f80
    cmplwi r7, 0x32
    li r26, 0x0
    bne L27eb0
    lbz r27, 0x14(r31)
    cmpwi r27, 0x2
    beq L27e3c
    bge L27e2c
    cmpwi r27, 0x0
    beq L27e4c
    b L27e78
    L27e2c:
    cmpwi r27, 0x4
    beq L27e6c
    bge L27e78
    b L27e5c
    L27e3c:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x13d
    b L27e78
    L27e4c:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x148
    b L27e78
    L27e5c:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x154
    b L27e78
    L27e6c:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x160
    L27e78:
    lis r3, lbl_80330708@ha
    lbz r24, 0x10(r31)
    lbz r25, 0xf(r31)
    addi r3, r3, lbl_80330708@l
    li r4, 0x0
    bl fn_8014C5A8
    extsb. r0, r25
    stb r27, 0x0(r3)
    blt L27ea0
    stb r25, 0x2(r3)
    L27ea0:
    extsb. r0, r24
    blt L27f50
    stb r24, 0x3(r3)
    b L27f50
    L27eb0:
    lbz r27, 0x14(r31)
    cmpwi r27, 0x2
    beq L27f1c
    bge L27ed0
    cmpwi r27, 0x0
    beq L27ef0
    bge L27ee0
    b L27f1c
    L27ed0:
    cmpwi r27, 0x4
    beq L27f10
    bge L27f1c
    b L27f00
    L27ee0:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x16b
    b L27f1c
    L27ef0:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x177
    b L27f1c
    L27f00:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x183
    b L27f1c
    L27f10:
    lis r3, lbl_80268E40@ha
    addi r3, r3, lbl_80268E40@l
    addi r26, r3, 0x18f
    L27f1c:
    lis r3, lbl_80330708@ha
    lbz r24, 0x10(r31)
    lbz r25, 0xf(r31)
    addi r3, r3, lbl_80330708@l
    li r4, 0x3
    bl fn_8014C5A8
    extsb. r0, r25
    stb r27, 0x0(r3)
    blt L27f44
    stb r25, 0x2(r3)
    L27f44:
    extsb. r0, r24
    blt L27f50
    stb r24, 0x3(r3)
    L27f50:
    cmplwi r26, 0x0
    beq L27f80
    mr r3, r26
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L27f80
    mr r3, r26
    mr r4, r30
    bl fn_8011D908
    b L27f80
    L27f78:
    li r3, 0x1
    b L27f84
    L27f80:
    li r3, 0x0
    L27f84:
    lmw r24, 0x30(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80027F98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x12(r3)
    extsb. r0, r0
    bne L27fc8
    lbz r0, 0x8(r30)
    stb r0, 0x9(r30)
    L27fc8:
    li r0, 0x0
    lis r3, lbl_802CA518@ha
    stb r0, 0x12(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L28008
    li r4, 0x0
    L28008:
    clrlwi. r0, r4, 24
    beq L28018
    li r3, 0x0
    bl fn_800C1060
    L28018:
    lwz r3, 0x0(r30)
    lbz r0, 0x1a8(r3)
    extsb. r0, r0
    beq L28064
    bl fn_8003A398
    lwz r4, 0x0(r30)
    clrlwi. r0, r31, 24
    extsb r6, r3
    lbz r5, 0x11(r30)
    lhz r3, 0x22e(r4)
    subf r0, r5, r6
    clrlwi r0, r0, 16
    add r0, r3, r0
    sth r0, 0x22e(r4)
    bne L28064
    lwz r3, 0x0(r30)
    lwz r0, 0x1a0(r3)
    ori r0, r0, 0x1
    stw r0, 0x1a0(r3)
    L28064:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
