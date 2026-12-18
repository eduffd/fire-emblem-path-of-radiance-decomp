/* game/monster_801B1194.s whole-unit conversion (FIED-22 wave-72 lane Q271).
   2 fns fn_801B1194/fn_801B1218, 620B .text 0x801B1194-0x801B1400
   (155 insns, 7 .L_ labels) -- whole-unit nofralloc register-asm transcription
   verbatim in written DOL order, prologue/epilogue/blr included (recipe
   83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so the scheduler never
   runs over asm-function bodies. Dance-free per census (0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every
   instruction is a register op, standing order 22 dissolves per the lane
   brief (Q4/Q8/Q48-Q76 chain). The 2 sda21 lwz reads (.sbss int words
   lbl_80367110/lbl_80367240) spell named-external int scalars in plain (r0)
   form needing no definitions per row 2176 (monster_80180624.c precedent on
   the same words). The 3 lis@ha/addi@l pairs (lbl_8027BD18 .rodata 0x50,
   lbl_802EF4C8 .bss 0x18, lbl_80330708 .bss 0x578) keep their relocs
   verbatim on extern unsigned char[] externs (rows 2185/2198). The 16 bl
   sites over 15 out-of-unit targets read extern void decls. Zero crset/crclr,
   zero mtctr/bctrl, zero stmw/lmw, zero lwzu, zero scheduler fillers
   (default flags, no -opt level=0). All 7 .L_ labels spell L+last-5-hex,
   collision-free within the unit. The TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. splits.txt + configure.py rename
   .s->.c, ranges untouched. */

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8001BDC8(...);
extern void fn_8001BE44(...);
extern void fn_8001BEC0(...);
extern void fn_8001BF3C(...);
extern void fn_8011D79C(...);
extern void fn_8013FF94(...);
extern void fn_8014017C(...);
extern void fn_80140258(...);
extern void fn_801402A0(...);
extern void fn_801475FC(...);
extern void fn_8014D268(...);
extern void fn_801658DC(...);
extern void fn_801905FC(...);

extern unsigned char lbl_8027BD18[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];

extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_801B1194(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq LB11C4
    rlwinm. r0, r4, 0, 26, 26
    bne LB11C4
    li r3, 0x1
    LB11C4:
    clrlwi. r0, r3, 24
    bne LB1204
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 22, 23
    beq LB1204
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x36e
    bl fn_801475FC
    mr r3, r31
    bl fn_8000C188
    LB1204:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B1218(...) {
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
    stw r28, 0x20(r1)
    lbz r0, 0x8(r4)
    lwz r31, 0x48(r3)
    cmpwi r0, 0x81
    beq LB1260
    bge LB13E0
    cmpwi r0, 0x80
    bge LB13D8
    b LB13E0
    LB1260:
    lwz r3, 0x6c(r30)
    lwz r3, 0x1c(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x84(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1294
    mr r4, r29
    bl fn_801658DC
    LB1294:
    mr r3, r30
    li r4, 0x2
    li r5, 0x0
    bl fn_8013FF94
    lis r4, lbl_80330708@ha
    mr r28, r3
    addi r5, r4, lbl_80330708@l
    lwz r4, 0x3c(r3)
    lwz r0, 0x18(r5)
    mr r3, r5
    subf r4, r4, r0
    bl fn_8014D268
    lbz r0, 0x51(r31)
    addi r29, r31, 0x60
    mr r3, r29
    extsb r4, r0
    bl fn_8001BF3C
    lbz r0, 0x52(r31)
    mr r3, r29
    extsb r4, r0
    bl fn_8001BEC0
    lbz r0, 0x53(r31)
    mr r3, r29
    extsb r4, r0
    bl fn_8001BE44
    lbz r0, 0x54(r31)
    mr r3, r29
    extsb r4, r0
    bl fn_8001BDC8
    li r7, 0x0
    li r0, 0x260
    stb r7, 0x54(r31)
    mr r3, r30
    mr r4, r28
    addi r5, r1, 0x10
    stb r7, 0x53(r31)
    li r6, 0x0
    stb r7, 0x52(r31)
    stb r7, 0x51(r31)
    stb r7, 0x3c(r31)
    stb r7, 0x50(r31)
    lha r7, 0xc(r28)
    sth r0, 0x10(r1)
    sth r7, 0x12(r1)
    bl fn_80140258
    lwz r3, 0x40(r30)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq LB13C8
    li r3, 0x0
    li r0, 0x108
    stb r3, 0x3d(r31)
    mr r3, r30
    mr r4, r31
    addi r5, r1, 0xc
    lha r7, 0xa(r31)
    li r6, 0x0
    sth r7, 0xc(r1)
    sth r0, 0xe(r1)
    bl fn_801402A0
    lwz r28, 0x50(r30)
    li r4, 0x1
    li r0, 0xe0
    mr r3, r30
    stb r4, 0x44(r28)
    mr r4, r28
    addi r5, r1, 0x8
    li r6, 0x0
    lha r8, 0xa(r28)
    lha r7, 0xe(r28)
    subf r7, r8, r7
    sth r0, 0xa(r1)
    sth r7, 0x8(r1)
    bl fn_8014017C
    mr r3, r28
    mr r4, r29
    bl fn_801905FC
    LB13C8:
    lwz r3, 0x4c(r30)
    addi r0, r31, 0x60
    stw r0, 0x3c(r3)
    b LB13E0
    LB13D8:
    li r4, 0xb
    bl fn_8000C070
    LB13E0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}