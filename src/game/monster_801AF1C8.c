/* game/monster_801AF1C8.s whole-unit asm-to-C conversion (FIED-22 wave-74
   lane Q279). 2 fns fn_801AF1C8/fn_801AF2E0, 145 insns, 6 .L_ labels,
   .text 0x801AF1C8-0x801AF40C (580B; residual slice of the
   monster_801AE9A4.s re-split per the .s header - rows 1933/1934), one
   nofralloc register-asm TU transcribed verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars; Q275 monster_8013FC68.c sibling
   precedent on the same call family). Dance-free per census (0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq):
   every instruction is a register op, transcribed verbatim; standing order
   22 dissolves per the lane context (Q4/Q8/Q48-Q76 chain). Zero sda21, zero
   crclr/crset, zero stmw/lmw, zero lwzu, zero scheduler fillers (48 00 00 04
   absent; row-2334/2338 peephole wall not hit, default flags, no -opt
   level=0). The 1 mtctr r12 + bctrl vtable call site transcribes free
   (row 2236). The 4 lis@ha/addi@l pairs keep their relocs verbatim on
   extern unsigned char[] arrays: lbl_802EF4C8 x1 (.bss 0x18 data:4byte),
   lbl_80330708 x2 (.bss 0x578), lbl_803200AC x1 (.bss 0x640 data:4byte)
   (rows 2185/2198), so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant. The 16 bl sites over 12 out-of-unit targets
   (fn_8013FF94 x3, fn_80140258 x2, fn_8011D79C x2, fn_8014027C,
   fn_801402A0, fn_8013AC54, fn_80094ABC, fn_8014D8DC, fn_800C3C1C,
   fn_801AFD60, fn_801658DC, fn_8000C070) read extern void decls. All 6
   .L_ labels spell L+last-5-hex, collision-free within the unit. splits.txt
   + configure.py rename .s->.c, ranges untouched.
*/

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern void fn_8000C070(...);
extern void fn_80094ABC(...);
extern void fn_800C3C1C(...);
extern void fn_8011D79C(...);
extern void fn_8013AC54(...);
extern void fn_8013FF94(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_801402A0(...);
extern void fn_8014D8DC(...);
extern void fn_801658DC(...);
extern void fn_801AFD60(...);

asm void fn_801AF1C8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r29, 0x54(r3)
    bl fn_8013FF94
    lwz r31, 0x64(r30)
    mr r28, r3
    lha r7, 0xc(r29)
    li r0, 0x260
    mr r3, r30
    mr r4, r29
    sth r0, 0x10(r1)
    addi r5, r1, 0x10
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    li r3, 0x138
    li r0, 0x74
    sth r3, 0xc(r1)
    mr r3, r30
    mr r4, r28
    addi r5, r1, 0xc
    sth r0, 0xe(r1)
    li r6, 0x0
    bl fn_8014027C
    lha r5, 0xa(r28)
    li r4, 0x14
    li r0, 0x0
    mr r3, r28
    addi r5, r5, 0x108
    sth r5, 0xe(r28)
    sth r4, 0x4a(r28)
    sth r0, 0x4c(r28)
    lwz r12, 0x0(r28)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    li r0, 0x1
    li r5, 0x2
    stb r0, 0x48(r28)
    li r0, 0xa7
    mr r3, r30
    mr r4, r31
    stb r5, 0x44(r28)
    addi r5, r1, 0x8
    li r6, 0x0
    lha r7, 0xa(r31)
    sth r7, 0x8(r1)
    sth r0, 0xa(r1)
    bl fn_801402A0
    li r0, 0x0
    stw r0, 0x3c(r31)
    lwz r3, 0x6c(r30)
    lwz r3, 0x34(r3)
    bl fn_8011D79C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801AF2E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x9
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013FF94
    lis r4, lbl_802EF4C8@ha
    addi r4, r4, lbl_802EF4C8@l
    lbz r0, 0x8(r4)
    mr r4, r3
    cmpwi r0, 0x81
    beq LAF32C
    bge LAF3F4
    cmpwi r0, 0x80
    bge LAF38C
    b LAF3F4
    LAF32C:
    lwz r3, 0x54(r30)
    lwz r4, 0x48(r30)
    lha r0, 0x4e(r3)
    addi r31, r4, 0x60
    cmpwi r0, 0x7fff
    beq LAF354
    bl fn_8013AC54
    mr r4, r31
    bl fn_80094ABC
    b LAF378
    LAF354:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq LAF378
    lis r3, lbl_803200AC@ha
    mr r4, r31
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3C1C
    LAF378:
    lis r3, lbl_80330708@ha
    li r0, 0x1
    addi r3, r3, lbl_80330708@l
    stb r0, 0x51(r3)
    b LAF3F4
    LAF38C:
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x8
    sth r0, 0x8(r1)
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x6c(r30)
    lwz r3, 0x2c(r3)
    bl fn_8011D79C
    mr r3, r30
    bl fn_801AFD60
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x6c(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LAF3E8
    mr r4, r31
    bl fn_801658DC
    LAF3E8:
    mr r3, r30
    li r4, 0x18
    bl fn_8000C070
    LAF3F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}