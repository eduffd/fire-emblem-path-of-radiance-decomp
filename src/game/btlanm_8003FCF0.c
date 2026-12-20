/* game/btlanm_8003FCF0.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8003FCF0, fn_8003FED8; 168 instructions; 20 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000D1D0(...);
extern int lbl_80366DC0;

asm void fn_8003FCF0(...) {
    nofralloc
    lwz r5, lbl_80366DC0(r0)
    lbz r4, 0x18(r3)
    lbz r0, 0x0(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FD14
    li r0, 0x0
    b L3FDD8
    L3FD14:
    lbz r4, 0x19(r3)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FD34
    li r0, 0x0
    b L3FDD8
    L3FD34:
    lbz r4, 0x1a(r3)
    lbz r0, 0x2(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FD54
    li r0, 0x0
    b L3FDD8
    L3FD54:
    lbz r4, 0x1b(r3)
    lbz r0, 0x3(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FD74
    li r0, 0x0
    b L3FDD8
    L3FD74:
    lbz r4, 0x1c(r3)
    lbz r0, 0x4(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FD94
    li r0, 0x0
    b L3FDD8
    L3FD94:
    lbz r4, 0x1d(r3)
    lbz r0, 0x5(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FDB4
    li r0, 0x0
    b L3FDD8
    L3FDB4:
    lbz r4, 0x1e(r3)
    lbz r0, 0x6(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FDD4
    li r0, 0x0
    b L3FDD8
    L3FDD4:
    li r0, 0x1
    L3FDD8:
    clrlwi. r0, r0, 24
    bnelr
    subi r3, r3, 0x20
    lbz r0, 0x0(r5)
    lbz r4, 0x18(r3)
    extsb r0, r0
    extsb r4, r4
    cmpw r4, r0
    beq L3FE04
    li r0, 0x0
    b L3FEC8
    L3FE04:
    lbz r4, 0x19(r3)
    lbz r0, 0x1(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FE24
    li r0, 0x0
    b L3FEC8
    L3FE24:
    lbz r4, 0x1a(r3)
    lbz r0, 0x2(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FE44
    li r0, 0x0
    b L3FEC8
    L3FE44:
    lbz r4, 0x1b(r3)
    lbz r0, 0x3(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FE64
    li r0, 0x0
    b L3FEC8
    L3FE64:
    lbz r4, 0x1c(r3)
    lbz r0, 0x4(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FE84
    li r0, 0x0
    b L3FEC8
    L3FE84:
    lbz r4, 0x1d(r3)
    lbz r0, 0x5(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FEA4
    li r0, 0x0
    b L3FEC8
    L3FEA4:
    lbz r4, 0x1e(r3)
    lbz r0, 0x6(r5)
    extsb r4, r4
    extsb r0, r0
    cmpw r4, r0
    beq L3FEC4
    li r0, 0x0
    b L3FEC8
    L3FEC4:
    li r0, 0x1
    L3FEC8:
    clrlwi. r0, r0, 24
    bnelr
    li r3, 0x0
    blr
}

asm void fn_8003FED8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    li r31, 0x0
    lwz r0, 0x4(r3)
    lwz r4, 0x8(r3)
    clrrwi r5, r0, 2
    lwz r3, 0xc(r3)
    lwz r0, 0x10(r30)
    add r29, r30, r5
    slwi r4, r4, 2
    slwi r3, r3, 3
    slwi r0, r0, 3
    addi r29, r29, 0x20
    add r27, r29, r4
    add r28, r3, r0
    add r28, r27, r28
    b L3FF68
    L3FF28:
    lwz r0, 0x4(r27)
    mr r5, r29
    lwz r4, 0x8(r30)
    add r3, r28, r0
    mtctr r4
    cmplwi r4, 0x0
    ble L3FF5C
    L3FF44:
    lwz r4, 0x0(r27)
    lwz r0, 0x0(r5)
    cmplw r4, r0
    beq L3FF5C
    addi r5, r5, 0x4
    bdnz L3FF44
    L3FF5C:
    bl fn_8000D1D0
    addi r27, r27, 0x8
    addi r31, r31, 0x1
    L3FF68:
    lwz r0, 0xc(r30)
    cmplw r31, r0
    blt L3FF28
    li r0, 0x0
    stb r0, 0x1f(r30)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
