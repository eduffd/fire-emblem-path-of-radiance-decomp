/* game/monster_801A3F14.s whole-unit conversion (FIED-22-Q185 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 1 fn (fn_801A3F14),
   326 instructions, 47 .L_ labels, .text 0x801A3F14-0x801A442C 1,304B.
   The unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-
   packs, 0 lfd/lfs bias literals - no float instructions at all; the
   only 4330 text hit is the address 0x801A4330 inside an addi comment).
   Standing order 22 dissolved per the lane context, not engaged. Zero
   sda21 reads, zero stb/sth/stfs/stfd sites (stw/stwx/stmw only), zero
   lwzu, zero li-to-label sites, zero psq, zero crset/crclr, zero
   bctrl, zero filler branches (48 00 00 04; rows 2334/2338 did not
   fire). The 2 far-global ha/l pairs (lbl_802CA264 lis@ha + lwz @l,
   lbl_802CA518 lis@ha + addi@l) keep their relocs verbatim on unsigned
   char[] array externs (rows 2185/2198; the recipe's lbl_802CA264/
   lbl_802CA518 externs are the same words). The 13 bl sites over 8
   distinct externs (fn_8001DD54 fn_8001F85C fn_8002011C fn_80022DAC
   fn_80022FD8 fn_80037D54 fn_80038128 fn_80105BC0) go extern void
   decls. The mtctr/bdnz pair, the stmw/lmw pair, the 6 extsb sites,
   the 2 extrwi. sites and the and./clrlwi./extrwi./mr. record forms
   transcribe verbatim. All 47 .L_ branch labels spell L + last-5-hex
   (collision-free: single 0x801A____ window). */

extern void fn_8001DD54(...);
extern void fn_8001F85C(...);
extern void fn_8002011C(...);
extern void fn_80022DAC(...);
extern void fn_80022FD8(...);
extern void fn_80037D54(...);
extern void fn_80038128(...);
extern void fn_80105BC0(...);

extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802CA518[];

asm void fn_801A3F14(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r24, 0x20(r1)
    mr r31, r3
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LA3F40
    li r3, 0x0
    b LA4418
    LA3F40:
    addi r3, r31, 0x1bc
    li r4, 0x54
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA40D0
    lis r3, lbl_802CA264@ha
    addi r24, r1, 0x14
    lwz r28, lbl_802CA264@l(r3)
    li r27, 0x0
    li r25, 0x0
    b LA3F9C
    LA3F6C:
    lwz r26, 0x184(r28)
    addi r3, r28, 0x1bc
    li r4, 0x54
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA3F98
    cmpwi r27, 0x3
    bge LA3F98
    stwx r28, r24, r25
    addi r27, r27, 0x1
    addi r25, r25, 0x4
    LA3F98:
    mr r28, r26
    LA3F9C:
    cmplwi r28, 0x0
    bne LA3F6C
    cmpwi r27, 0x3
    bge LA3FB4
    li r3, 0x0
    b LA4418
    LA3FB4:
    lis r4, 0x100
    lis r3, lbl_802CA518@ha
    addi r28, r1, 0x14
    li r26, 0x0
    addi r25, r4, 0xdc
    addi r24, r3, lbl_802CA518@l
    LA3FCC:
    lwz r3, 0x0(r28)
    lwz r0, 0x1a0(r3)
    and. r0, r0, r25
    beq LA3FE4
    li r3, 0x0
    b LA4418
    LA3FE4:
    lhz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 22
    beq LA3FF8
    li r3, 0x0
    b LA4418
    LA3FF8:
    lbz r0, 0x1a5(r3)
    clrlwi. r0, r0, 29
    beq LA400C
    li r3, 0x0
    b LA4418
    LA400C:
    addi r3, r3, 0x1bc
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LA4028
    li r3, 0x0
    b LA4418
    LA4028:
    lwz r3, 0x0(r28)
    addi r4, r31, 0x2e0
    bl fn_80038128
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq LA4048
    li r3, 0x0
    b LA4418
    LA4048:
    lwz r4, 0x0(r28)
    mr r3, r24
    lbz r6, 0x47e(r31)
    lbz r5, 0x19f(r4)
    lbz r4, 0x19e(r4)
    lbz r7, 0x47f(r31)
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    bne LA4074
    li r3, 0x0
    b LA4418
    LA4074:
    lwz r3, 0x0(r28)
    bl fn_80037D54
    cmplwi r3, 0x0
    beq LA4090
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    bne LA4098
    LA4090:
    li r3, 0x0
    b LA4418
    LA4098:
    beq LA40A4
    lbz r0, 0x1d(r3)
    b LA40A8
    LA40A4:
    li r0, 0x0
    LA40A8:
    clrlwi r0, r0, 24
    cmplwi r0, 0x1
    ble LA40BC
    li r3, 0x0
    b LA4418
    LA40BC:
    addi r26, r26, 0x1
    addi r28, r28, 0x4
    cmpwi r26, 0x3
    blt LA3FCC
    b LA43C4
    LA40D0:
    addi r3, r31, 0x1bc
    li r4, 0x55
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA43BC
    lis r3, lbl_802CA264@ha
    addi r24, r1, 0x14
    lwz r28, lbl_802CA264@l(r3)
    li r27, 0x0
    li r25, 0x0
    b LA412C
    LA40FC:
    lwz r26, 0x184(r28)
    addi r3, r28, 0x1bc
    li r4, 0x55
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LA4128
    cmpwi r27, 0x3
    bge LA4128
    stwx r28, r24, r25
    addi r27, r27, 0x1
    addi r25, r25, 0x4
    LA4128:
    mr r28, r26
    LA412C:
    cmplwi r28, 0x0
    bne LA40FC
    cmpwi r27, 0x3
    bge LA4144
    li r3, 0x0
    b LA4418
    LA4144:
    lis r3, lbl_802CA518@ha
    addi r26, r1, 0x14
    addi r29, r3, lbl_802CA518@l
    li r25, 0x0
    lis r3, 0x100
    mr r27, r26
    mr r30, r29
    addi r28, r3, 0xdc
    LA4164:
    lwz r3, 0x0(r27)
    lwz r0, 0x1a0(r3)
    and. r0, r0, r28
    beq LA417C
    li r3, 0x0
    b LA4418
    LA417C:
    lhz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 22
    beq LA4190
    li r3, 0x0
    b LA4418
    LA4190:
    lbz r0, 0x1a5(r3)
    clrlwi. r0, r0, 29
    beq LA41A4
    li r3, 0x0
    b LA4418
    LA41A4:
    bl fn_80037D54
    mr. r24, r3
    beq LA41BC
    lwz r3, 0x0(r24)
    cmplwi r3, 0x0
    bne LA41C4
    LA41BC:
    li r3, 0x0
    b LA4418
    LA41C4:
    beq LA41D0
    lbz r0, 0x12(r3)
    b LA41D4
    LA41D0:
    li r0, 0xc
    LA41D4:
    clrlwi r0, r0, 24
    cmplwi r0, 0x3
    beq LA41E8
    li r3, 0x0
    b LA4418
    LA41E8:
    mr r3, r29
    li r4, 0x6
    bl fn_80022FD8
    mr r3, r29
    li r4, 0x8
    li r5, 0x0
    bl fn_80022DAC
    lwz r3, 0x0(r24)
    lwz r4, 0x0(r27)
    cmplwi r3, 0x0
    beq LA4220
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LA4224
    LA4220:
    li r0, 0x0
    LA4224:
    lwz r3, 0x0(r24)
    clrlwi r7, r0, 24
    cmplwi r3, 0x0
    beq LA423C
    lbz r0, 0x1d(r3)
    b LA4240
    LA423C:
    li r0, 0x0
    LA4240:
    lwz r4, 0x0(r27)
    mr r3, r30
    clrlwi r6, r0, 24
    lbz r5, 0x19f(r4)
    lbz r4, 0x19e(r4)
    bl fn_8002011C
    lbz r0, 0x47f(r31)
    lbz r3, 0x47e(r31)
    extsb r0, r0
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    add r3, r29, r0
    addis r3, r3, 0x1
    lhz r0, -0x3e72(r3)
    cmplwi r0, 0x0
    bne LA4290
    li r3, 0x0
    b LA4418
    LA4290:
    addi r25, r25, 0x1
    addi r27, r27, 0x4
    cmpwi r25, 0x3
    blt LA4164
    lis r3, 0x5555
    li r0, 0x3
    addi r9, r3, 0x5556
    addi r4, r1, 0x8
    addi r8, r1, 0x14
    li r3, 0x0
    mtctr r0
    LA42BC:
    addi r10, r3, 0x1
    lwz r6, 0x0(r26)
    mulhw r7, r9, r10
    lbz r5, 0x47e(r31)
    lbz r12, 0x19e(r6)
    addi r26, r26, 0x4
    lbz r11, 0x19f(r6)
    addi r3, r3, 0x1
    srwi r6, r7, 31
    lbz r0, 0x47f(r31)
    add r6, r7, r6
    subf r5, r12, r5
    mulli r7, r6, 0x3
    subf r0, r11, r0
    extsb r6, r5
    extsb r0, r0
    subf r5, r7, r10
    slwi r5, r5, 2
    lwzx r5, r8, r5
    lbz r7, 0x19f(r5)
    lbz r5, 0x19e(r5)
    subf r7, r11, r7
    subf r5, r12, r5
    extsb r7, r7
    extsb r5, r5
    mullw r6, r6, r7
    mullw r0, r0, r5
    subf r0, r6, r0
    stw r0, 0x0(r4)
    addi r4, r4, 0x4
    bdnz LA42BC
    lwz r3, 0x8(r1)
    cmpwi r3, 0x0
    bne LA4358
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    bne LA4358
    li r0, 0x0
    b LA43AC
    LA4358:
    cmpwi r3, 0x0
    bgt LA4380
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    bgt LA4380
    lwz r0, 0x10(r1)
    cmpwi r0, 0x0
    bgt LA4380
    li r0, 0x1
    b LA43AC
    LA4380:
    cmpwi r3, 0x0
    blt LA43A8
    lwz r0, 0xc(r1)
    cmpwi r0, 0x0
    blt LA43A8
    lwz r0, 0x10(r1)
    cmpwi r0, 0x0
    blt LA43A8
    li r0, 0x1
    b LA43AC
    LA43A8:
    li r0, 0x0
    LA43AC:
    clrlwi. r0, r0, 24
    bne LA43C4
    li r3, 0x0
    b LA4418
    LA43BC:
    li r3, 0x0
    b LA4418
    LA43C4:
    lwz r4, 0x14(r1)
    li r3, 0x0
    lwz r0, 0x280(r31)
    cmplw r4, r0
    beq LA43E0
    stw r4, 0xcbc(r31)
    li r3, 0x4
    LA43E0:
    lwz r4, 0x18(r1)
    lwz r0, 0x280(r31)
    cmplw r4, r0
    beq LA43FC
    addi r0, r3, 0xcbc
    addi r3, r3, 0x4
    stwx r4, r31, r0
    LA43FC:
    lwz r4, 0x1c(r1)
    lwz r0, 0x280(r31)
    cmplw r4, r0
    beq LA4414
    addi r0, r3, 0xcbc
    stwx r4, r31, r0
    LA4414:
    li r3, 0x1
    LA4418:
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
