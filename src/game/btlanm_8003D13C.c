/* game/btlanm_8003D13C.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8003D13C, fn_8003D2C4; 255 instructions; 24 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000D354(...);
extern void fn_800381EC(...);
extern void fn_8003868C(...);
extern void fn_800386B0(...);
extern void fn_8003B2D0(...);
extern void fn_80105BC0(...);
extern void fn_80105CEC(...);
extern unsigned char lbl_80330708[];

asm void fn_8003D13C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    stw r30, 0x8(r1)
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 28
    beq L3D170
    li r3, 0x0
    b L3D2AC
    L3D170:
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L3D190
    cmplwi r0, 0x5
    beq L3D190
    li r3, 0x0
    b L3D2AC
    L3D190:
    lbz r0, 0x1a8(r31)
    extsb. r0, r0
    bne L3D1A4
    li r3, 0x0
    b L3D2AC
    L3D1A4:
    mr r3, r31
    bl fn_800386B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    bne L3D1C0
    li r3, 0x0
    b L3D2AC
    L3D1C0:
    addi r3, r31, 0x1bc
    li r30, 0x76c
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3D1E0
    li r0, 0x0
    b L3D260
    L3D1E0:
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3D1FC
    li r0, 0x0
    b L3D260
    L3D1FC:
    addi r3, r31, 0x1bc
    li r4, 0x4d
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L3D218
    li r0, 0x0
    b L3D260
    L3D218:
    lwz r3, 0x18c(r31)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3D230
    bl fn_8000D354
    b L3D234
    L3D230:
    li r3, 0x0
    L3D234:
    cmplwi r3, 0x0
    bne L3D244
    li r0, 0x0
    b L3D260
    L3D244:
    lbz r0, 0x19a(r31)
    extsb r0, r0
    cmpwi r0, 0xa
    bge L3D25C
    li r0, 0x0
    b L3D260
    L3D25C:
    li r0, 0x1
    L3D260:
    clrlwi. r0, r0, 24
    beq L3D26C
    li r30, 0x7d0
    L3D26C:
    mr r3, r31
    bl fn_800386B0
    lbz r0, 0x19a(r31)
    clrlwi r4, r3, 24
    extsb r3, r0
    subi r0, r3, 0x1
    mulli r0, r0, 0x64
    add r0, r4, r0
    subf r0, r0, r30
    cmpwi r0, 0x64
    ble L3D29C
    li r0, 0x64
    L3D29C:
    cmpwi r0, 0x0
    bge L3D2A8
    li r0, 0x0
    L3D2A8:
    clrlwi r3, r0, 24
    L3D2AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003D2C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x18c(r3)
    lwz r3, 0x1bc(r3)
    lwz r0, 0x1c(r4)
    andc r0, r3, r0
    stw r0, 0x1bc(r31)
    lwz r3, 0x1c0(r31)
    lwz r0, 0x20(r4)
    andc r0, r3, r0
    stw r0, 0x1c0(r31)
    lwz r3, 0x1c4(r31)
    lwz r0, 0x24(r4)
    andc r0, r3, r0
    stw r0, 0x1c4(r31)
    lwz r3, 0x1c8(r31)
    lwz r0, 0x28(r4)
    andc r0, r3, r0
    stw r0, 0x1c8(r31)
    lwz r3, 0x18c(r31)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3D334
    bl fn_8000D354
    b L3D338
    L3D334:
    li r3, 0x0
    L3D338:
    stw r3, 0x18c(r31)
    addi r3, r31, 0x1bc
    li r4, 0x44
    lwz r6, 0x18c(r31)
    lwz r5, 0x1bc(r31)
    lwz r0, 0x1c(r6)
    or r0, r5, r0
    stw r0, 0x1bc(r31)
    lwz r5, 0x1c0(r31)
    lwz r0, 0x20(r6)
    or r0, r5, r0
    stw r0, 0x1c0(r31)
    lwz r5, 0x1c4(r31)
    lwz r0, 0x24(r6)
    or r0, r5, r0
    stw r0, 0x1c4(r31)
    lwz r5, 0x1c8(r31)
    lwz r0, 0x28(r6)
    or r0, r5, r0
    stw r0, 0x1c8(r31)
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L3D3A0
    addi r3, r31, 0x1bc
    li r4, 0x45
    bl fn_80105CEC
    L3D3A0:
    li r0, 0x2
    li r5, 0x0
    mtctr r0
    L3D3AC:
    lwz r3, 0x18c(r31)
    clrlwi r0, r5, 24
    add r4, r31, r0
    add r3, r3, r0
    lbz r0, 0x20c(r4)
    lbz r3, 0x2c(r3)
    cmplw r0, r3
    bge L3D3D0
    stb r3, 0x20c(r4)
    L3D3D0:
    addi r5, r5, 0x1
    lwz r3, 0x18c(r31)
    clrlwi r0, r5, 24
    add r3, r3, r0
    add r4, r31, r0
    lbz r3, 0x2c(r3)
    lbz r0, 0x20c(r4)
    cmplw r0, r3
    bge L3D3F8
    stb r3, 0x20c(r4)
    L3D3F8:
    addi r5, r5, 0x1
    lwz r3, 0x18c(r31)
    clrlwi r0, r5, 24
    add r3, r3, r0
    add r4, r31, r0
    lbz r3, 0x2c(r3)
    lbz r0, 0x20c(r4)
    cmplw r0, r3
    bge L3D420
    stb r3, 0x20c(r4)
    L3D420:
    addi r5, r5, 0x1
    lwz r3, 0x18c(r31)
    clrlwi r0, r5, 24
    add r3, r3, r0
    add r4, r31, r0
    lbz r3, 0x2c(r3)
    lbz r0, 0x20c(r4)
    cmplw r0, r3
    bge L3D448
    stb r3, 0x20c(r4)
    L3D448:
    addi r5, r5, 0x1
    bdnz L3D3AC
    li r0, 0x1
    mr r3, r31
    stb r0, 0x19a(r31)
    li r4, 0x0
    bl fn_8003868C
    lbz r4, 0x1b4(r31)
    mr r3, r31
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1b4(r31)
    lbz r4, 0x1b5(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1b5(r31)
    lbz r4, 0x1b6(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1b6(r31)
    lbz r4, 0x1b7(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1b7(r31)
    lbz r4, 0x1b8(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1b8(r31)
    lbz r4, 0x1b9(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1b9(r31)
    lbz r4, 0x1ba(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1ba(r31)
    lbz r4, 0x1bb(r31)
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    stb r0, 0x1bb(r31)
    lwz r0, 0x1a0(r31)
    rlwinm r0, r0, 0, 14, 12
    stw r0, 0x1a0(r31)
    bl fn_8003B2D0
    extsb r4, r3
    mr r3, r31
    bl fn_800381EC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
