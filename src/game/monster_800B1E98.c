/* game/monster_800B1E98.s whole-unit conversion (lane FIED-22-Q205).
   .text 0x800B1E98-0x800B22D8, 1 fn / 1,088B (0x440). The fn is a
   nofralloc register-asm function (ptmf.c row-199 recipe; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. The parked
   naive-C carve of this fn (row 1945, 8B dead-counter residual) is
   bypassed: every counter/store instruction stays verbatim. Dance
   census: 0 fsubs -- dance-free pool; no dance site is carved to a .s
   band. The 5 lis@ha/addi@l pairs on lbl_80317338 (.bss array) read
   extern char decls verbatim (row 2185 rule); the 3 mtctr/bdnz counted
   loops and the stmw/lmw save pair transcribe free; one record-form
   clrlwi. (0x800B2234) verbatim; no bctrl, no jumptable, no lwzu, no
   li-immediate label sites, no psq. */

extern void OSDisableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void fn_8024B654(...);
extern void fn_8024B6B4(...);
extern void fn_8024B754(...);

extern char lbl_80317338[];

asm void fn_800B1E98(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, lbl_80317338@ha
    stw r0, 0x34(r1)
    addi r7, r7, lbl_80317338@l
    li r0, 0x4
    stmw r22, 0x8(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    mr r26, r6
    li r29, 0x0
    lwz r7, 0xf4(r7)
    mr r30, r7
    mtctr r0
    L800B1ED4:
    lhz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    lhzu r0, 0x14(r30)
    addi r29, r29, 0x1
    cmplwi r0, 0x0
    beq L800B1F7C
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    bdnz L800B1ED4
    L800B1F7C:
    cmpwi r29, 0x28
    blt L800B2074
    li r0, 0x4
    mr r30, r7
    clrlwi r3, r24, 24
    li r29, 0x0
    mtctr r0
    L800B1F98:
    lhz r0, 0x2(r30)
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    lhz r0, 0x16(r30)
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    cmpw r0, r3
    ble L800B2064
    addi r29, r29, 0x1
    addi r30, r30, 0x14
    bdnz L800B1F98
    L800B2064:
    cmpwi r29, 0x28
    blt L800B2074
    li r3, -0x1
    b L800B22C4
    L800B2074:
    li r0, 0xa
    mr r3, r7
    clrlwi r31, r23, 16
    li r28, 0x2000
    li r27, 0x7f
    li r4, 0x0
    mtctr r0
    L800B2090:
    lhz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L800B20CC
    lhz r0, 0x10(r3)
    cmpw r0, r31
    bne L800B20CC
    lbz r0, 0x9(r3)
    cmplwi r0, 0x0
    bne L800B20BC
    li r3, -0x1
    b L800B22C4
    L800B20BC:
    cmplwi r0, 0x4
    bge L800B20CC
    subi r28, r28, 0x400
    subi r27, r27, 0x1e
    L800B20CC:
    lhz r0, 0x14(r3)
    cmplwi r0, 0x0
    beq L800B2108
    lhz r0, 0x24(r3)
    cmpw r0, r31
    bne L800B2108
    lbz r0, 0x1d(r3)
    cmplwi r0, 0x0
    bne L800B20F8
    li r3, -0x1
    b L800B22C4
    L800B20F8:
    cmplwi r0, 0x4
    bge L800B2108
    subi r28, r28, 0x400
    subi r27, r27, 0x1e
    L800B2108:
    lhz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq L800B2144
    lhz r0, 0x38(r3)
    cmpw r0, r31
    bne L800B2144
    lbz r0, 0x31(r3)
    cmplwi r0, 0x0
    bne L800B2134
    li r3, -0x1
    b L800B22C4
    L800B2134:
    cmplwi r0, 0x4
    bge L800B2144
    subi r28, r28, 0x400
    subi r27, r27, 0x1e
    L800B2144:
    lhz r0, 0x3c(r3)
    cmplwi r0, 0x0
    beq L800B2180
    lhz r0, 0x4c(r3)
    cmpw r0, r31
    bne L800B2180
    lbz r0, 0x45(r3)
    cmplwi r0, 0x0
    bne L800B2170
    li r3, -0x1
    b L800B22C4
    L800B2170:
    cmplwi r0, 0x4
    bge L800B2180
    subi r28, r28, 0x400
    subi r27, r27, 0x1e
    L800B2180:
    addi r4, r4, 0x3
    addi r3, r3, 0x50
    bdnz L800B2090
    cmpwi r28, 0x0
    bge L800B2198
    addi r28, r28, 0x4000
    L800B2198:
    cmpwi r27, 0x0
    bge L800B21A4
    li r27, 0x0
    L800B21A4:
    li r0, 0x0
    lis r3, lbl_80317338@ha
    sth r0, 0x0(r30)
    addi r22, r3, lbl_80317338@l
    lhz r0, 0x124(r22)
    cmplwi r0, 0x0
    bne L800B21D0
    bl OSDisableInterrupts
    lis r4, lbl_80317338@ha
    addi r4, r4, lbl_80317338@l
    stw r3, 0x128(r4)
    L800B21D0:
    lhz r6, 0x124(r22)
    mr r3, r23
    clrlwi r4, r27, 24
    li r5, 0x40
    addi r0, r6, 0x1
    li r6, 0x0
    sth r0, 0x124(r22)
    bl fn_8024B754
    stw r3, 0xc(r30)
    mr r5, r25
    li r4, 0x7
    lwz r3, 0xc(r30)
    bl fn_8024B654
    lwz r3, 0xc(r30)
    clrlwi r5, r28, 16
    li r4, 0x80
    bl fn_8024B6B4
    lwz r3, 0xc(r30)
    mr r5, r26
    li r4, 0xa
    bl fn_8024B654
    lhz r3, 0x124(r22)
    cmplwi r3, 0x0
    beq L800B2250
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, 0x124(r22)
    bne L800B2250
    lis r3, lbl_80317338@ha
    addi r3, r3, lbl_80317338@l
    lwz r3, 0x128(r3)
    bl OSRestoreInterrupts
    L800B2250:
    lwz r3, 0xc(r30)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L800B2268
    li r3, -0x1
    b L800B22C4
    L800B2268:
    li r0, 0x1
    lis r3, lbl_80317338@ha
    sth r0, 0x0(r30)
    clrlwi r0, r24, 24
    clrlwi r5, r25, 24
    clrlwi r4, r26, 24
    sth r0, 0x2(r30)
    li r0, 0x0
    addi r3, r3, lbl_80317338@l
    sth r5, 0x4(r30)
    sth r4, 0x6(r30)
    stb r0, 0x8(r30)
    sth r31, 0x10(r30)
    stb r0, 0x9(r30)
    sth r28, 0xa(r30)
    lhz r0, 0x12c(r3)
    cmplwi r0, 0x0
    beq L800B22C0
    lwz r3, 0xc(r30)
    li r4, 0x7
    li r5, 0x0
    bl fn_8024B654
    L800B22C0:
    mr r3, r29
    L800B22C4:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
