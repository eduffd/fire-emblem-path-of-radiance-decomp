/* game/map_8002C9A0.s whole-unit conversion (FIED-22-Q320).
   Single nofralloc register-asm function (fn_8002C9A0, 432B, 108 insns)
   transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included (83c9b199 recipe; ptmf.c row-199).
   Dance-free per census (0 fsubs, no sda21, no crclr/crset, no
   mtctr/bctrl, no lwzu/psq/addic, no scheduler fillers). The six
   lis@ha/addi@l pairs (lbl_802CA518 x5, lbl_802EF4E0 x1) read extern
   unsigned char arrays verbatim (rows 2185/2198); the seven bl sites
   read extern void decls over five out-of-unit targets. The two .L_
   labels spell L2CB20 / L2CB3C (L + last-5-hex). This TU emits no
   .sdata2/.sdata of its own.
*/

extern void fn_8001F85C(...);
extern void fn_8002134C(...);
extern void fn_800227F8(...);
extern void fn_8002F6E8(...);
extern void fn_8003DD20(...);
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4E0[];

asm void fn_8002C9A0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r22, 0x8(r1)
    mr r22, r3
    mr r31, r4
    lwz r3, 0x4(r3)
    bl fn_8003DD20
    clrlwi. r0, r3, 24
    beq L2CB3C
    lbz r29, 0x19f(r31)
    lis r3, lbl_802CA518@ha
    lbz r30, 0x19e(r31)
    addi r3, r3, lbl_802CA518@l
    extsb r0, r29
    extsb r4, r30
    add r4, r3, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r0, 0x100d(r4)
    cmplwi r0, 0x16
    beq L2CB3C
    lwz r6, 0x4(r22)
    lwz r4, 0x18c(r31)
    lbz r5, 0x19e(r6)
    lbz r0, 0x19f(r6)
    subf r5, r5, r30
    subf r0, r0, r29
    extsb r24, r5
    extsb r23, r0
    bl fn_800227F8
    extsb r0, r29
    extsb r3, r30
    add r28, r0, r23
    lis r4, lbl_802CA518@ha
    add r27, r3, r24
    extsb r5, r28
    addi r3, r4, lbl_802CA518@l
    extsb r4, r27
    slwi r0, r5, 6
    addi r26, r3, 0xd
    add r6, r4, r0
    lbzx r0, r26, r6
    cmplwi r0, 0x0
    bne L2CB3C
    addi r25, r3, 0x300d
    lbzx r0, r25, r6
    cmplwi r0, 0x0
    bne L2CB3C
    bl fn_8002134C
    extsh r0, r3
    cmpwi r0, 0x7530
    bgt L2CB3C
    lis r3, lbl_802CA518@ha
    mr r4, r30
    addi r3, r3, lbl_802CA518@l
    mr r5, r29
    extsb r6, r27
    extsb r7, r28
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    beq L2CB3C
    lwz r0, 0x8(r22)
    cmpwi r0, 0x2
    bne L2CB20
    add r29, r29, r23
    add r28, r30, r24
    extsb r0, r29
    extsb r3, r28
    add r27, r0, r23
    add r22, r3, r24
    extsb r5, r27
    extsb r4, r22
    slwi r0, r5, 6
    add r3, r4, r0
    lbzx r0, r26, r3
    cmplwi r0, 0x0
    bne L2CB3C
    lbzx r0, r25, r3
    cmplwi r0, 0x0
    bne L2CB3C
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002134C
    extsh r0, r3
    cmpwi r0, 0x7530
    bgt L2CB3C
    lis r3, lbl_802CA518@ha
    mr r4, r28
    addi r3, r3, lbl_802CA518@l
    mr r5, r29
    extsb r6, r22
    extsb r7, r27
    bl fn_8001F85C
    clrlwi. r0, r3, 24
    beq L2CB3C
    L2CB20:
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    L2CB3C:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}