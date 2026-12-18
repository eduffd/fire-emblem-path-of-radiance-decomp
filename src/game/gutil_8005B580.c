/* game/gutil_8005B580.s whole-unit conversion (lane FIED-22-Q317).
   .text 0x8005B580-0x8005B73C, 1 fn fn_8005B580 (444B, 111 insns): a
   nofralloc register-asm function transcribed verbatim from the DOL slice
   in written DOL order (recipe 83c9b199). Dance-free census (0 fsubs):
   every register instruction transcribed as-is. The two lis@ha/addi@l
   pairs read extern unsigned char arrays lbl_802F03A8 (.bss) and
   lbl_8026B308 (.rodata) (rows 2185/2198); the out-of-unit bl targets
   (fn_8000D2BC, fn_8001B91C x2, fn_8001B894 x3, strcmp) are extern void
   decls, strcmp unprototyped (Q251/Q253/Q263). stmw/lmw pair and the
   mtctr/bdnz loop transcribe free. Zero sda21, zero scheduler fillers,
   zero addic. reloc sites; the TU emits no .sdata/.sdata2 of its own. */

extern void fn_8000D2BC(...);
extern void fn_8001B894(...);
extern void fn_8001B91C(...);
extern void strcmp(...);

extern unsigned char lbl_8026B308[];
extern unsigned char lbl_802F03A8[];

asm void fn_8005B580(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r24, 0x20(r1)
    mr r30, r4
    mr r31, r5
    li r4, 0x0
    lwz r3, 0x0(r3)
    b L5B5B0
    L5B5A4:
    add r4, r4, r5
    addi r3, r3, 0x1
    slwi r4, r4, 4
    L5B5B0:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L5B5A4
    lis r3, lbl_802F03A8@ha
    li r0, 0x4d
    addi r5, r3, lbl_802F03A8@l
    li r3, 0x0
    mtctr r0
    L5B5D0:
    lwz r0, 0x0(r5)
    cmplw r4, r0
    bne L5B604
    cmpwi r3, 0x21
    beq L5B5F4
    bge L5B5FC
    cmpwi r3, 0x9
    beq L5B5F4
    b L5B5FC
    L5B5F4:
    li r0, 0x1c
    b L5B614
    L5B5FC:
    clrlwi r0, r3, 24
    b L5B614
    L5B604:
    addi r5, r5, 0x4
    addi r3, r3, 0x1
    bdnz L5B5D0
    li r0, 0x0
    L5B614:
    lis r3, lbl_8026B308@ha
    clrlwi r28, r0, 24
    addi r3, r3, lbl_8026B308@l
    li r27, -0x1
    addi r3, r3, 0x16
    bl fn_8000D2BC
    stw r3, 0x10(r1)
    addi r3, r1, 0x10
    bl fn_8001B91C
    clrlwi r26, r3, 16
    addi r3, r1, 0x10
    bl fn_8001B91C
    cmplwi r30, 0x0
    clrlwi r25, r3, 16
    beq L5B65C
    lbz r0, 0x0(r30)
    extsb. r0, r0
    bne L5B664
    L5B65C:
    li r27, 0x0
    b L5B6B4
    L5B664:
    li r24, 0x0
    li r29, 0x0
    b L5B6AC
    L5B670:
    lwz r4, 0x10(r1)
    slwi r0, r29, 2
    addi r3, r1, 0xc
    add r0, r4, r0
    stw r0, 0xc(r1)
    bl fn_8001B894
    mr r4, r30
    bl strcmp
    cmpwi r3, 0x0
    bne L5B6A0
    mr r27, r24
    b L5B6B4
    L5B6A0:
    add r29, r26, r29
    addi r24, r24, 0x1
    addi r29, r29, 0x1
    L5B6AC:
    cmpw r24, r25
    blt L5B670
    L5B6B4:
    cmpwi r27, 0x0
    bge L5B6D0
    clrlwi. r0, r31, 24
    beq L5B6CC
    li r3, 0x0
    b L5B728
    L5B6CC:
    li r27, 0x0
    L5B6D0:
    addi r0, r26, 0x1
    lwz r5, 0x10(r1)
    mullw r4, r0, r27
    addi r3, r1, 0x8
    addi r29, r4, 0x1
    add r0, r28, r29
    slwi r0, r0, 2
    add r0, r5, r0
    stw r0, 0x8(r1)
    bl fn_8001B894
    cmplwi r3, 0x0
    bne L5B728
    clrlwi. r0, r31, 24
    beq L5B710
    li r3, 0x0
    b L5B728
    L5B710:
    lwz r4, 0x10(r1)
    slwi r0, r29, 2
    addi r3, r1, 0x8
    add r0, r4, r0
    stw r0, 0x8(r1)
    bl fn_8001B894
    L5B728:
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}