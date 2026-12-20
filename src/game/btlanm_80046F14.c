/* game/btlanm_80046F14.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80046F14; 153 instructions; 33 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_80046F14(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stmw r27, 0xc(r1)
    lha r8, 0x6(r3)
    subic. r8, r8, 0x1
    addi r0, r8, 0x1
    mr r10, r8
    mulli r11, r8, 0xb4
    mtctr r0
    blt L46FD0
    L46F38:
    lwz r29, 0x14(r3)
    add r12, r29, r11
    lwz r9, 0x10(r12)
    lwz r9, 0xbc(r9)
    and. r0, r9, r7
    bne L46FC4
    cmplwi r6, 0x0
    beq L46F64
    and r0, r6, r9
    cmplw r6, r0
    bne L46FC4
    L46F64:
    lbz r0, 0x4(r12)
    extsb r0, r0
    cmpw r4, r0
    blt L46FAC
    lbz r0, 0x6(r12)
    extsb r0, r0
    cmpw r4, r0
    bgt L46FAC
    lbz r0, 0x5(r12)
    extsb r0, r0
    cmpw r5, r0
    blt L46FAC
    lbz r0, 0x7(r12)
    extsb r0, r0
    cmpw r5, r0
    bgt L46FAC
    li r0, 0x1
    b L46FB0
    L46FAC:
    li r0, 0x0
    L46FB0:
    clrlwi. r0, r0, 24
    beq L46FC4
    mulli r0, r10, 0xb4
    add r0, r29, r0
    b L46FD4
    L46FC4:
    subi r11, r11, 0xb4
    subi r10, r10, 0x1
    bdnz L46F38
    L46FD0:
    li r0, 0x0
    L46FD4:
    cmplwi r0, 0x0
    beq L46FE4
    mr r3, r0
    b L4716C
    L46FE4:
    li r9, 0x0
    addi r0, r8, 0x1
    L46FEC:
    cmpwi r9, 0x2
    beq L47024
    bge L47008
    cmpwi r9, 0x0
    beq L47014
    bge L4701C
    b L47034
    L47008:
    cmpwi r9, 0x4
    bge L47034
    b L4702C
    L47014:
    li r10, 0x1
    b L47038
    L4701C:
    li r10, 0x2
    b L47038
    L47024:
    li r10, 0x4
    b L47038
    L4702C:
    li r10, 0x8
    b L47038
    L47034:
    li r10, 0x10
    L47038:
    clrlwi r10, r10, 24
    cmpwi r10, 0x2
    beq L4705C
    bge L47064
    cmpwi r10, 0x1
    bge L47054
    b L47064
    L47054:
    li r11, -0x1
    b L47068
    L4705C:
    li r11, 0x1
    b L47068
    L47064:
    li r11, 0x0
    L47068:
    cmpwi r10, 0x8
    beq L47088
    bge L47090
    cmpwi r10, 0x4
    beq L47080
    b L47090
    L47080:
    li r10, 0x1
    b L47094
    L47088:
    li r10, -0x1
    b L47094
    L47090:
    li r10, 0x0
    L47094:
    mr r12, r8
    add r30, r4, r11
    mulli r31, r8, 0xb4
    add r29, r5, r10
    mtctr r0
    cmpwi r8, 0x0
    blt L47148
    L470B0:
    lwz r27, 0x14(r3)
    add r28, r27, r31
    lwz r10, 0x10(r28)
    lwz r11, 0xbc(r10)
    and. r10, r11, r7
    bne L4713C
    cmplwi r6, 0x0
    beq L470DC
    and r10, r6, r11
    cmplw r6, r10
    bne L4713C
    L470DC:
    lbz r10, 0x4(r28)
    extsb r10, r10
    cmpw r30, r10
    blt L47124
    lbz r10, 0x6(r28)
    extsb r10, r10
    cmpw r30, r10
    bgt L47124
    lbz r10, 0x5(r28)
    extsb r10, r10
    cmpw r29, r10
    blt L47124
    lbz r10, 0x7(r28)
    extsb r10, r10
    cmpw r29, r10
    bgt L47124
    li r10, 0x1
    b L47128
    L47124:
    li r10, 0x0
    L47128:
    clrlwi. r10, r10, 24
    beq L4713C
    mulli r10, r12, 0xb4
    add r10, r27, r10
    b L4714C
    L4713C:
    subi r31, r31, 0xb4
    subi r12, r12, 0x1
    bdnz L470B0
    L47148:
    li r10, 0x0
    L4714C:
    cmplwi r10, 0x0
    beq L4715C
    mr r3, r10
    b L4716C
    L4715C:
    addi r9, r9, 0x1
    cmpwi r9, 0x4
    blt L46FEC
    li r3, 0x0
    L4716C:
    lmw r27, 0xc(r1)
    addi r1, r1, 0x20
    blr
}
