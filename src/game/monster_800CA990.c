/* game/monster_800CA990.s whole-unit conversion (FIED-22-Q198 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. Census:
   3 fns (fn_800CA990 0x2EC / fn_800CAC7C 0xD0 / fn_800CAD4C 0xAC), 282
   instructions, 28 .L_ labels, .text 0x800CA990-0x800CADF8 1,128B. The
   unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals); standing order 22 dissolved per the lane context
   (Q4/Q8/Q48-Q76 precedent chain), not engaged. The 2 crclr cr1eq sites
   (0x800CAADC / 0x800CAD10, printf setups) spell crxor 6, 6, 6 (row 2186;
   monster_801E3570.c / btlanm_80034FF0.c landed precedent). The 2 sda21
   reads spell named-external int scalars typed by lwz width: lbl_80368278
   and lbl_80367884 (.sbss, monster_800CF3E0_a1.c row-2189 /
   monster_800CD678.c precedent), so this TU emits no .sdata2/.sdata of
   its own, shifts no pool, needs no home grant. The 2 lis@ha/addi@l pairs
   over lbl_802704F8 (rodata string table, game/data_80267B60_rodata.s)
   keep their relocs verbatim on the char[] array extern (row 2185;
   monster_800CD678.c precedent). The 28 bl sites over 10 distinct fn
   externs + printf go extern void decls (every target out-of-unit). Zero
   mtctr/bctrl/bctr, zero jumptables, zero lwzu, zero li-to-label sites,
   zero 48 00 00 04 scheduler fillers (rows 2334/2338 did not fire;
   default flags, no -opt level=0). All 28 .L_ branch labels spell L +
   last-5-hex lowercase (Lca9d4..Lcadf0, collision-free: single 0x800C
   window). */

extern void fn_800056CC(...);
extern void fn_800C93EC(...);
extern void fn_800CA18C(...);
extern void fn_800CA91C(...);
extern void fn_800E56BC(...);
extern void fn_80111AE8(...);
extern void fn_8011386C(...);
extern void fn_80116604(...);
extern void fn_801C6CBC(...);
extern void fn_801C6E60(...);
extern void printf(...);

extern char lbl_802704F8[];
extern int lbl_80367884;
extern int lbl_80368278;

asm void fn_800CA990(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    lwz r0, 0x268(r3)
    cmpwi r0, 0x2
    beq Lca9f8
    bge Lca9d4
    cmpwi r0, 0x0
    beq Lca9e0
    bge Lca9ec
    b Lcaa10
    Lca9d4:
    cmpwi r0, 0x4
    bge Lcaa10
    b Lcaa04
    Lca9e0:
    li r0, 0x1
    li r31, 0x1
    b Lcaa18
    Lca9ec:
    li r0, 0x1
    li r31, 0x0
    b Lcaa18
    Lca9f8:
    li r31, 0x1
    li r0, 0x0
    b Lcaa18
    Lcaa04:
    li r0, 0x1
    li r31, 0x0
    b Lcaa18
    Lcaa10:
    li r0, 0x1
    li r31, 0x1
    Lcaa18:
    clrlwi. r0, r0, 24
    lwz r3, 0x260(r29)
    beq Lcaa98
    slwi r0, r3, 2
    add r3, r29, r0
    lwz r3, 0x234(r3)
    cmpwi r3, 0x0
    blt Lcaa98
    lwz r0, 0x1c0(r29)
    cmplw r3, r0
    bge Lcaa98
    mulli r0, r3, 0xc
    lwz r4, 0x1c4(r29)
    lwz r3, 0x9c(r29)
    li r5, 0x0
    add r4, r4, r0
    bl fn_80111AE8
    lwz r3, 0x260(r29)
    addi r0, r3, 0x1
    stw r0, 0x260(r29)
    lwz r3, 0x254(r29)
    subic. r0, r3, 0x1
    stw r0, 0x254(r29)
    bgt Lcaa80
    li r0, 0x1
    stw r0, 0x25c(r29)
    Lcaa80:
    lwz r0, 0x268(r29)
    cmpwi r0, 0x2
    beq Lcaa98
    li r0, 0x1
    li r30, 0x1
    stb r0, 0x1a5(r29)
    Lcaa98:
    clrlwi. r0, r31, 24
    lwz r3, 0x264(r29)
    beq Lcab68
    cmpwi r3, 0x0
    blt Lcab68
    slwi r0, r3, 2
    add r3, r29, r0
    lwz r31, 0x244(r3)
    cmpwi r31, 0x0
    blt Lcab68
    lwz r0, 0x1c0(r29)
    cmplw r31, r0
    bge Lcab68
    mulli r28, r31, 0xc
    lwz r0, 0x1c4(r29)
    add r3, r0, r28
    bl fn_800C93EC
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    mr r4, r3
    addi r3, r5, 0x18f
    crxor 6, 6, 6
    bl printf
    cmpwi r31, 0xe
    blt Lcab04
    cmpwi r31, 0x11
    ble Lcab20
    Lcab04:
    lwz r0, 0x1c4(r29)
    li r5, 0x0
    lwz r3, 0xa0(r29)
    add r4, r0, r28
    bl fn_80111AE8
    lwz r3, 0xa0(r29)
    bl fn_8011386C
    Lcab20:
    lwz r3, 0x264(r29)
    addi r0, r3, 0x1
    stw r0, 0x264(r29)
    lwz r3, 0x258(r29)
    subic. r0, r3, 0x1
    stw r0, 0x258(r29)
    bgt Lcab44
    li r0, 0x1
    stw r0, 0x25c(r29)
    Lcab44:
    lwz r0, 0x268(r29)
    cmpwi r0, 0x2
    beq Lcab5c
    li r0, 0x1
    li r30, 0x1
    stb r0, 0x1a5(r29)
    Lcab5c:
    cmpwi r31, 0x1b
    bne Lcab68
    li r30, 0x1
    Lcab68:
    clrlwi. r0, r30, 24
    beq Lcac5c
    lwz r4, lbl_80368278(r0)
    li r0, 0xff
    stb r0, 0xb(r1)
    addi r3, r1, 0xc
    lwz r0, 0x18c(r4)
    li r4, 0x1
    lwz r5, lbl_80367884(r0)
    li r6, 0x1
    stb r0, 0x8(r1)
    stb r0, 0x9(r1)
    stb r0, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_801C6CBC
    lwz r3, 0x84(r29)
    cmplwi r3, 0x0
    beq Lcabe4
    bl fn_800E56BC
    bl fn_801C6E60
    lwz r3, 0x84(r29)
    bl fn_80116604
    mr. r30, r3
    beq Lcabe4
    bl fn_800E56BC
    cmplwi r3, 0x0
    beq Lcabe4
    mr r3, r30
    bl fn_800E56BC
    bl fn_801C6E60
    Lcabe4:
    lwz r3, 0x88(r29)
    cmplwi r3, 0x0
    beq Lcac20
    bl fn_800E56BC
    bl fn_801C6E60
    lwz r3, 0x88(r29)
    bl fn_80116604
    mr. r28, r3
    beq Lcac20
    bl fn_800E56BC
    cmplwi r3, 0x0
    beq Lcac20
    mr r3, r28
    bl fn_800E56BC
    bl fn_801C6E60
    Lcac20:
    lwz r3, 0x8c(r29)
    cmplwi r3, 0x0
    beq Lcac5c
    bl fn_800E56BC
    bl fn_801C6E60
    lwz r3, 0x8c(r29)
    bl fn_80116604
    mr. r28, r3
    beq Lcac5c
    bl fn_800E56BC
    cmplwi r3, 0x0
    beq Lcac5c
    mr r3, r28
    bl fn_800E56BC
    bl fn_801C6E60
    Lcac5c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800CAC7C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r28, 0x1f0
    bl fn_800CA91C
    mr r31, r28
    li r29, 0x0
    b Lcad20
    Lcacb0:
    lwz r3, 0x244(r31)
    cmpwi r3, 0xe
    blt Lcacc4
    cmpwi r3, 0x11
    ble Lcaccc
    Lcacc4:
    cmpwi r3, 0x19
    bne Lcad18
    Lcaccc:
    lwz r0, 0x1f4(r28)
    mulli r30, r3, 0xc
    lwz r6, 0x1c4(r28)
    addi r3, r28, 0x1f0
    lwz r4, 0x1f8(r28)
    li r5, 0x1
    mulli r0, r0, 0xc
    add r6, r6, r30
    add r4, r4, r0
    bl fn_800CA18C
    lwz r0, 0x1c4(r28)
    add r3, r0, r30
    bl fn_800C93EC
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    mr r4, r3
    addi r3, r5, 0x19b
    crxor 6, 6, 6
    bl fn_800056CC
    Lcad18:
    addi r31, r31, 0x4
    addi r29, r29, 0x1
    Lcad20:
    lwz r0, 0x258(r28)
    cmpw r29, r0
    blt Lcacb0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800CAD4C(...) {
    nofralloc
    stw r4, 0x268(r3)
    clrlwi r5, r5, 24
    cmpwi r4, 0x0
    li r0, 0x0
    stw r5, 0x26c(r3)
    li r5, 0x0
    stw r0, 0x25c(r3)
    bne Lcad88
    lwz r0, 0x254(r3)
    cmpwi r0, 0x0
    bgt Lcad84
    lwz r0, 0x258(r3)
    cmpwi r0, 0x0
    ble Lcad88
    Lcad84:
    li r5, 0x1
    Lcad88:
    cmpwi r4, 0x1
    bne Lcada0
    lwz r0, 0x254(r3)
    cmpwi r0, 0x0
    ble Lcada0
    li r5, 0x1
    Lcada0:
    cmpwi r4, 0x2
    bne Lcadb8
    lwz r0, 0x258(r3)
    cmpwi r0, 0x0
    ble Lcadb8
    li r5, 0x1
    Lcadb8:
    cmpwi r4, 0x3
    bne Lcadd0
    lwz r0, 0x254(r3)
    cmpwi r0, 0x0
    ble Lcadd0
    li r5, 0x1
    Lcadd0:
    clrlwi. r0, r5, 24
    beq Lcadf0
    lwz r4, 0xc(r3)
    li r0, 0x6
    stw r4, 0x14(r3)
    stw r0, 0xc(r3)
    li r3, 0x1
    blr
    Lcadf0:
    li r3, 0x0
    blr
}
