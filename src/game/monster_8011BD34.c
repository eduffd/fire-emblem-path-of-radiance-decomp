/* game/monster_8011BD34.s whole-unit conversion (FIED-22 wave-49 lane Q180,
   COORDINATION row FIED-22-Q180; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2236/2334/2338 exemplars; monster_801181F8.c and monster_801908B8.c
   precedents on the same lbl_802EF4E0/lbl_80292230/lbl_8028FDB0 words).
   5 fns, 359 instructions, 42 labels, .text 0x8011C018-0x8011C5B4 (1,436B).
   Every fn is a nofralloc register-asm function transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfs/lfd/stfs/stfd/psq - zero
   float instructions; standing order 22 dissolves per lane context, not
   engaged. Zero sda21 reads: every data reference is an absolute lis@ha/
   addi@l pair, so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 6 lis@ha/addi@l pairs (lbl_802EF4E0 x4,
   .bss data:4byte, read back through lwz 0x0(r31); lbl_80292230 x1 and
   lbl_8028FDB0 x1, .data, stored as pointer words via stw) keep their
   relocs verbatim on unsigned char[] externs (rows 2185/2198). stmw/lmw
   transcribe per autoproc_80056B0C.c precedent; mr./extsh. dotted forms
   verbatim. All 42 .L_ branch labels spell L + last-5-hex (L1C044..L1C59C,
   collision-free, every label defined and targeted in-unit). The 5 bl
   sites over 2 distinct targets read extern void decls. Zero lwzu, zero
   li-immediate label sites, zero crset/crclr, zero bctrl/mtctr/
   jumptables, zero 48 00 00 04 scheduler fillers and zero b-to-next
   sites - default flags, no -opt level=0 needed (rows 2334/2338 did not
   fire). Label census scanned every operand identifier (Q5 lesson):
   vocabulary only fn_/lbl_/.L_ and registers, no __files-form externs.
*/

extern void fn_8002F658(...);
extern void fn_800C428C(...);

extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_802EF4E0[];

asm void fn_8011C018(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r31, r4, lbl_802EF4E0@l
    li r30, 0x7fff
    li r29, 0x0
    li r28, 0x0
    b L1C120
    L1C044:
    mr r3, r31
    mr r4, r28
    bl fn_8002F658
    cmplw r27, r3
    beq L1C11C
    lbz r6, 0x1(r3)
    lbz r4, 0x1(r27)
    extsb r0, r6
    extsb r4, r4
    cmpw r4, r0
    bge L1C11C
    subf. r8, r0, r4
    bge L1C07C
    neg r8, r8
    L1C07C:
    lbz r7, 0x0(r3)
    lbz r0, 0x0(r27)
    extsb r5, r7
    extsb r4, r0
    subf. r0, r5, r4
    subf r0, r5, r4
    bge L1C09C
    neg r0, r0
    L1C09C:
    add r4, r0, r8
    extsh r0, r30
    extsh r8, r4
    cmpw r0, r8
    blt L1C11C
    cmplwi r29, 0x0
    beq L1C114
    cmpw r0, r8
    bne L1C114
    lbz r4, 0x1(r29)
    extsb r0, r6
    extsb r5, r4
    cmpw r5, r0
    bne L1C0F8
    lbz r4, 0x0(r29)
    extsb r0, r7
    extsb r5, r4
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    b L1C10C
    L1C0F8:
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    L1C10C:
    clrlwi. r0, r0, 24
    beq L1C11C
    L1C114:
    mr r30, r8
    mr r29, r3
    L1C11C:
    addi r28, r28, 0x1
    L1C120:
    lwz r0, 0x0(r31)
    cmpw r28, r0
    blt L1C044
    cmplwi r29, 0x0
    beq L1C13C
    mr r3, r29
    b L1C140
    L1C13C:
    mr r3, r27
    L1C140:
    neg r0, r29
    stw r3, 0x10(r27)
    or r0, r0, r29
    srwi r3, r0, 31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011C164(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r31, r4, lbl_802EF4E0@l
    li r30, 0x7fff
    li r29, 0x0
    li r28, 0x0
    b L1C274
    L1C190:
    mr r3, r31
    mr r4, r28
    bl fn_8002F658
    cmplw r27, r3
    beq L1C270
    lbz r7, 0x0(r3)
    lbz r8, 0x0(r27)
    extsb r0, r7
    extsb r4, r8
    cmpw r4, r0
    bge L1C270
    lbz r6, 0x1(r3)
    lbz r0, 0x1(r27)
    extsb r5, r6
    extsb r4, r0
    subf. r0, r5, r4
    subf r5, r5, r4
    bge L1C1DC
    neg r5, r5
    L1C1DC:
    extsb r4, r7
    extsb r0, r8
    subf. r0, r4, r0
    bge L1C1F0
    neg r0, r0
    L1C1F0:
    add r4, r0, r5
    extsh r0, r30
    extsh r8, r4
    cmpw r0, r8
    blt L1C270
    cmplwi r29, 0x0
    beq L1C268
    cmpw r0, r8
    bne L1C268
    lbz r4, 0x0(r29)
    extsb r0, r7
    extsb r5, r4
    cmpw r5, r0
    bne L1C24C
    lbz r0, 0x1(r29)
    extsb r5, r6
    extsb r0, r0
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    b L1C260
    L1C24C:
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    L1C260:
    clrlwi. r0, r0, 24
    beq L1C270
    L1C268:
    mr r30, r8
    mr r29, r3
    L1C270:
    addi r28, r28, 0x1
    L1C274:
    lwz r0, 0x0(r31)
    cmpw r28, r0
    blt L1C190
    cmplwi r29, 0x0
    beq L1C290
    mr r3, r29
    b L1C294
    L1C290:
    mr r3, r27
    L1C294:
    neg r0, r29
    stw r3, 0x8(r27)
    or r0, r0, r29
    srwi r3, r0, 31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011C2B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r31, r4, lbl_802EF4E0@l
    li r30, 0x7fff
    li r29, 0x0
    li r28, 0x0
    b L1C3C0
    L1C2E4:
    mr r3, r31
    mr r4, r28
    bl fn_8002F658
    cmplw r27, r3
    beq L1C3BC
    lbz r6, 0x1(r3)
    lbz r4, 0x1(r27)
    extsb r0, r6
    extsb r4, r4
    cmpw r4, r0
    ble L1C3BC
    subf. r8, r0, r4
    bge L1C31C
    neg r8, r8
    L1C31C:
    lbz r7, 0x0(r3)
    lbz r0, 0x0(r27)
    extsb r5, r7
    extsb r4, r0
    subf. r0, r5, r4
    subf r0, r5, r4
    bge L1C33C
    neg r0, r0
    L1C33C:
    add r4, r0, r8
    extsh r0, r30
    extsh r8, r4
    cmpw r0, r8
    blt L1C3BC
    cmplwi r29, 0x0
    beq L1C3B4
    cmpw r0, r8
    bne L1C3B4
    lbz r0, 0x1(r29)
    extsb r5, r6
    extsb r0, r0
    cmpw r0, r5
    bne L1C398
    lbz r0, 0x0(r29)
    extsb r5, r7
    extsb r0, r0
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    b L1C3AC
    L1C398:
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    L1C3AC:
    clrlwi. r0, r0, 24
    beq L1C3BC
    L1C3B4:
    mr r30, r8
    mr r29, r3
    L1C3BC:
    addi r28, r28, 0x1
    L1C3C0:
    lwz r0, 0x0(r31)
    cmpw r28, r0
    blt L1C2E4
    cmplwi r29, 0x0
    beq L1C3DC
    mr r3, r29
    b L1C3E0
    L1C3DC:
    mr r3, r27
    L1C3E0:
    neg r0, r29
    stw r3, 0xc(r27)
    or r0, r0, r29
    srwi r3, r0, 31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011C404(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    addi r31, r4, lbl_802EF4E0@l
    li r30, 0x7fff
    li r29, 0x0
    li r28, 0x0
    b L1C514
    L1C430:
    mr r3, r31
    mr r4, r28
    bl fn_8002F658
    cmplw r27, r3
    beq L1C510
    lbz r7, 0x0(r3)
    lbz r8, 0x0(r27)
    extsb r0, r7
    extsb r4, r8
    cmpw r4, r0
    ble L1C510
    lbz r6, 0x1(r3)
    lbz r0, 0x1(r27)
    extsb r5, r6
    extsb r4, r0
    subf. r0, r5, r4
    subf r5, r5, r4
    bge L1C47C
    neg r5, r5
    L1C47C:
    extsb r4, r7
    extsb r0, r8
    subf. r0, r4, r0
    bge L1C490
    neg r0, r0
    L1C490:
    add r4, r0, r5
    extsh r0, r30
    extsh r8, r4
    cmpw r0, r8
    blt L1C510
    cmplwi r29, 0x0
    beq L1C508
    cmpw r0, r8
    bne L1C508
    lbz r0, 0x0(r29)
    extsb r5, r7
    extsb r0, r0
    cmpw r0, r5
    bne L1C4EC
    lbz r4, 0x1(r29)
    extsb r0, r6
    extsb r5, r4
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    b L1C500
    L1C4EC:
    xor r0, r5, r0
    srawi r4, r0, 1
    and r0, r0, r5
    subf r0, r0, r4
    srwi r0, r0, 31
    L1C500:
    clrlwi. r0, r0, 24
    beq L1C510
    L1C508:
    mr r30, r8
    mr r29, r3
    L1C510:
    addi r28, r28, 0x1
    L1C514:
    lwz r0, 0x0(r31)
    cmpw r28, r0
    blt L1C430
    cmplwi r29, 0x0
    beq L1C530
    mr r3, r29
    b L1C534
    L1C530:
    mr r3, r27
    L1C534:
    neg r0, r29
    stw r3, 0x4(r27)
    or r0, r0, r29
    srwi r3, r0, 31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011C558(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L1C59C
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L1C58C
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L1C58C:
    extsh. r0, r4
    ble L1C59C
    mr r3, r31
    bl fn_800C428C
    L1C59C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
