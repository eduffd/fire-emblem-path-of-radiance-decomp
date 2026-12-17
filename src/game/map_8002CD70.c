/* game/map_8002CD70.s whole-unit conversion (FIED-22 wave 58 lane Q216).
   8 fns, .text 0x8002CFB0-0x8002D398 (1,000B / 250 insns, 11 labels,
   sliced from game/map_8002CBDC.s; the 0x8002CD70-0x8002CFB0 head already
   landed as map_8002CD70_band.c / map_8002CE5C_band.c / map_8002CF50_band.c).
   Every fn is a nofralloc register-asm function (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim in written DOL
   order, prologue/epilogue/blr included -- the scheduler never runs over
   asm-function bodies. Dance census clean: 0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd -- dance-free pool, standing order 22
   not engaged per lane context. Zero sda21 sites; the 9 far-global
   lbl_802EF4E0 + 1 lbl_802CA518 lis@ha/addi@l pairs keep their relocs
   verbatim on char[] array externs (rows 2185/2198; monster_800F2E70.c
   neighbor). The 22 bl sites over 7 targets (fn_80015610 x6 / fn_8001C0C8 /
   fn_8002F6E8 x9 / fn_80037BBC / fn_8003CFF0 / fn_800BE968 x2 / fn_80105BC0
   x2, all out-of-unit) read extern decls; the 2 extsb sites transcribe
   verbatim (fn_8002D33C). Zero indirect sites (no bctrl/bctr/bdnz, no
   jumptables), zero li-immediate label loads, zero lwzu, zero psq, zero
   48 00 00 04 scheduler fillers (rows 2334/2338 wall not hit; default
   flags). All 11 .L_ branch labels become L+full-address local labels.
   The TU emits no .sdata/.sdata2/.data of its own, shifts no pool, needs
   no home grant. */

extern void fn_80015610(...);
extern void fn_8001C0C8(...);
extern void fn_8002F6E8(...);
extern void fn_80037BBC(...);
extern void fn_8003CFF0(...);
extern void fn_800BE968(...);
extern void fn_80105BC0(...);
extern char lbl_802CA518[];
extern char lbl_802EF4E0[];

asm void fn_8002CFB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x4(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L8002D024
    lbz r31, 0x198(r29)
    mr r4, r29
    lbz r30, 0x19f(r29)
    lbz r29, 0x19e(r29)
    lwz r3, 0x4(r28)
    bl fn_8003CFF0
    lis r4, lbl_802EF4E0@ha
    mr r7, r3
    addi r3, r4, lbl_802EF4E0@l
    mr r5, r30
    mr r4, r29
    mr r6, r31
    bl fn_8002F6E8
    L8002D024:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D044(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L8002D0A0
    li r3, 0xb
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L8002D0A0
    lis r3, lbl_802EF4E0@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4E0@l
    mr r5, r31
    li r6, 0x0
    li r7, 0x2
    bl fn_8002F6E8
    L8002D0A0:
    lbz r0, 0x4(r29)
    clrlwi. r0, r0, 31
    beq L8002D0E0
    mr r4, r30
    mr r5, r31
    li r3, 0xc
    bl fn_800BE968
    clrlwi. r0, r3, 24
    beq L8002D0E0
    lis r3, lbl_802EF4E0@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4E0@l
    mr r5, r31
    li r6, 0x0
    li r7, 0x1
    bl fn_8002F6E8
    L8002D0E0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002D0FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, 0x4(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L8002D148
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L8002D148:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D15C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    lwz r3, 0x4(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L8002D1D8
    li r31, 0x0
    L8002D194:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    bl fn_8001C0C8
    clrlwi. r0, r3, 24
    beq L8002D1CC
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r30)
    lbz r5, 0x19f(r30)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r30)
    clrlwi r7, r31, 24
    bl fn_8002F6E8
    b L8002D1D8
    L8002D1CC:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L8002D194
    L8002D1D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D1F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, 0x4(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi. r0, r3, 24
    bne L8002D238
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L8002D238:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D24C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, 0x4(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi. r0, r3, 24
    bne L8002D2A0
    lwz r0, 0x1a0(r31)
    clrlwi. r0, r0, 31
    beq L8002D2A0
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L8002D2A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D2B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, 0x4(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L8002D328
    addi r3, r31, 0x1bc
    li r4, 0x6
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L8002D328
    addi r3, r31, 0x1bc
    li r4, 0x7
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L8002D328
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L8002D328:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8002D33C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802CA518@ha
    stw r0, 0x14(r1)
    extsb r0, r5
    addi r6, r3, lbl_802CA518@l
    extsb r3, r4
    add r3, r6, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r6, 0xd(r3)
    neg r0, r6
    or r0, r0, r6
    srwi. r0, r0, 31
    beq L8002D388
    lis r3, lbl_802EF4E0@ha
    li r7, 0x2
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F6E8
    L8002D388:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

