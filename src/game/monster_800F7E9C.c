/* game/monster_800F7E9C.s whole-unit conversion (FIED-22 wave-57 lane Q211).
   3 fns / 1,032B .text 0x800F7F00-0x800F8308 (fn_800F7F00 348B 0x15C,
   fn_800F805C 348B 0x15C, fn_800F81B8 336B 0x150) -- the naive-C twins +
   residual parked at rows 2009/2010 (wall-B allocator coloring), bypassed
   by whole-unit nofralloc register-asm transcription (ptmf.c row-199
   recipe; 83c9b199 / rows 2175/2185/2186/2195/2198 exemplars): every fn
   verbatim from the DOL slice in written DOL order, prologue/epilogue/blr
   included, so the scheduler never runs over asm-function bodies. Dance
   census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330, 0 lfs/lfd -- dance-free
   pool; standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain.
   The 3 lbl_802CA518 lis@ha/addi@l pairs transcribe verbatim through an
   extern unsigned char lbl_802CA518[] array decl (83c9b199 same-symbol
   precedent); the 9 bl sites (fn_800FE84C / fn_800F7A60 / fn_800F773C,
   x3 each) go extern void decls. The 24 extsb sites (3 record-form
   extsb.) transcribe verbatim; the 3 stwu / 6 stb / 6 stw / stmw+lmw save
   pairs transcribe free. No filler branches (48 00 00 04), no b-to-next
   sites, no bctrl/mtctr/bctr, no jumptables, no lwzu, no psq, no @sda21
   -- the row-2334/2338 mwcc -O4 peephole filler-drop risk is absent and
   no extra_cflags are needed. All 21 .L_ branch labels become L800FXXXX
   full-address local labels. The TU emits no .sdata/.sdata2 of its own,
   shifts no pool, needs no home grant. */

extern void fn_800F773C(...);
extern void fn_800F7A60(...);
extern void fn_800FE84C(...);

extern unsigned char lbl_802CA518[];

asm void fn_800F7F00(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x34(r1)
    stmw r22, 0x8(r1)
    addi r30, r5, lbl_802CA518@l
    mr r23, r3
    mr r24, r4
    lis r27, 0x8000
    lbz r26, 0x9(r30)
    extsb r26, r26
    b L800F800C
    L800F7F30:
    extsb r0, r26
    lbz r25, 0x8(r30)
    slwi r29, r0, 6
    extsb r25, r25
    add r28, r30, r29
    b L800F7FF4
    L800F7F48:
    extsb r31, r25
    add r0, r31, r29
    slwi r22, r0, 1
    add r3, r30, r22
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L800F7FF0
    addis r3, r31, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r28, r3
    extsb. r0, r0
    bne L800F7FF0
    mr r3, r31
    extsb r4, r26
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L800F7FF0
    add r3, r30, r22
    addis r3, r3, 0x1
    lhz r0, -0x3e72(r3)
    cmplwi r0, 0x0
    beq L800F7FF0
    lha r0, -0x7e72(r3)
    cmpwi r0, 0x1
    ble L800F7FF0
    addi r0, r31, 0xd
    lbzx r3, r28, r0
    cmplwi r3, 0x0
    beq L800F7FC8
    lbz r0, 0x198(r23)
    cmplw r3, r0
    bne L800F7FF0
    L800F7FC8:
    mr r3, r23
    mr r4, r25
    mr r5, r26
    mr r6, r24
    bl fn_800F7A60
    cmpw r3, r27
    ble L800F7FF0
    stb r25, 0x0(r24)
    mr r27, r3
    stb r26, 0x1(r24)
    L800F7FF0:
    addi r25, r25, 0x1
    L800F7FF4:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L800F7F48
    addi r26, r26, 0x1
    L800F800C:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L800F7F30
    addis r0, r27, 0x8000
    li r3, 0x0
    cmplwi r0, 0x0
    beq L800F8048
    mr r3, r23
    mr r4, r24
    bl fn_800F773C
    lwz r0, 0x8(r24)
    add r0, r0, r27
    stw r0, 0x8(r24)
    L800F8048:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F805C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x34(r1)
    stmw r22, 0x8(r1)
    addi r30, r5, lbl_802CA518@l
    mr r23, r3
    mr r24, r4
    lis r27, 0x8000
    lbz r26, 0x9(r30)
    extsb r26, r26
    b L800F8168
    L800F808C:
    extsb r0, r26
    lbz r25, 0x8(r30)
    slwi r29, r0, 6
    extsb r25, r25
    add r28, r30, r29
    b L800F8150
    L800F80A4:
    extsb r31, r25
    add r0, r31, r29
    slwi r22, r0, 1
    add r3, r30, r22
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L800F814C
    addis r3, r31, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r28, r3
    extsb. r0, r0
    bne L800F814C
    mr r3, r31
    extsb r4, r26
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L800F814C
    add r3, r30, r22
    addis r3, r3, 0x1
    lhz r0, -0x3e72(r3)
    cmplwi r0, 0x0
    beq L800F814C
    lha r0, -0x7e72(r3)
    cmpwi r0, 0x1
    bgt L800F814C
    addi r0, r31, 0xd
    lbzx r3, r28, r0
    cmplwi r3, 0x0
    beq L800F8124
    lbz r0, 0x198(r23)
    cmplw r3, r0
    bne L800F814C
    L800F8124:
    mr r3, r23
    mr r4, r25
    mr r5, r26
    mr r6, r24
    bl fn_800F7A60
    cmpw r3, r27
    ble L800F814C
    stb r25, 0x0(r24)
    mr r27, r3
    stb r26, 0x1(r24)
    L800F814C:
    addi r25, r25, 0x1
    L800F8150:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r25, r0
    ble L800F80A4
    addi r26, r26, 0x1
    L800F8168:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L800F808C
    addis r0, r27, 0x8000
    li r3, 0x0
    cmplwi r0, 0x0
    beq L800F81A4
    mr r3, r23
    mr r4, r24
    bl fn_800F773C
    lwz r0, 0x8(r24)
    add r0, r0, r27
    stw r0, 0x8(r24)
    L800F81A4:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F81B8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x34(r1)
    stmw r22, 0x8(r1)
    addi r31, r5, lbl_802CA518@l
    mr r24, r3
    mr r25, r4
    lis r28, 0x8000
    lbz r27, 0x9(r31)
    extsb r27, r27
    b L800F82B8
    L800F81E8:
    extsb r0, r27
    lbz r26, 0x8(r31)
    slwi r30, r0, 6
    extsb r26, r26
    add r29, r31, r30
    b L800F82A0
    L800F8200:
    extsb r23, r26
    add r0, r23, r30
    slwi r22, r0, 1
    add r3, r31, r22
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt L800F829C
    addis r3, r23, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r29, r3
    extsb. r0, r0
    bne L800F829C
    mr r3, r23
    extsb r4, r27
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne L800F829C
    addis r3, r22, 0x1
    subi r3, r3, 0x3e72
    lhzx r0, r31, r3
    cmplwi r0, 0x0
    beq L800F829C
    addi r0, r23, 0xd
    lbzx r3, r29, r0
    cmplwi r3, 0x0
    beq L800F8274
    lbz r0, 0x198(r24)
    cmplw r3, r0
    bne L800F829C
    L800F8274:
    mr r3, r24
    mr r4, r26
    mr r5, r27
    mr r6, r25
    bl fn_800F7A60
    cmpw r3, r28
    ble L800F829C
    stb r26, 0x0(r25)
    mr r28, r3
    stb r27, 0x1(r25)
    L800F829C:
    addi r26, r26, 0x1
    L800F82A0:
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble L800F8200
    addi r27, r27, 0x1
    L800F82B8:
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    ble L800F81E8
    addis r0, r28, 0x8000
    li r3, 0x0
    cmplwi r0, 0x0
    beq L800F82F4
    mr r3, r24
    mr r4, r25
    bl fn_800F773C
    lwz r0, 0x8(r25)
    add r0, r0, r28
    stw r0, 0x8(r25)
    L800F82F4:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
