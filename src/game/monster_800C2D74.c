/* game/monster_800C2D74.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_800C2D74, fn_800C2E3C, fn_800C2EF8; 214 instructions; 18 local label(s).
   claim: .text       start:0x800C2D74 end:0x800C30CC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80010710(...);
extern void fn_80010B78(...);
extern void memset(...);
extern void sprintf(...);
extern unsigned char lbl_80270088[];
extern unsigned char lbl_80320B6C[];
extern float lbl_80369D58;
extern float lbl_80369D5C;
extern float lbl_80369D60;
extern double lbl_80369D68;

asm void fn_800C2D74(...) {
    nofralloc
    mulli r7, r4, 0x18
    li r6, 0x0
    add r8, r3, r7
    stb r5, -0x8(r8)
    lbz r0, -0x17(r8)
    extsb. r0, r0
    bne LC2DF4
    lbz r0, -0x8(r8)
    extsb. r0, r0
    bne LC2DF4
    lbz r0, -0x7(r8)
    extsb. r0, r0
    bne LC2DF4
    lbz r0, -0x6(r8)
    extsb. r0, r0
    bne LC2DF4
    lbz r0, -0x5(r8)
    extsb. r0, r0
    bne LC2DF4
    lbz r0, -0x4(r8)
    cmplwi r0, 0x80
    bne LC2DF4
    lbz r0, -0x3(r8)
    cmplwi r0, 0x80
    bne LC2DF4
    lbz r0, -0x2(r8)
    cmplwi r0, 0x80
    bne LC2DF4
    lbz r0, -0x1(r8)
    cmplwi r0, 0xff
    bne LC2DF4
    li r6, 0x1
    LC2DF4:
    clrlwi. r0, r6, 24
    beq LC2E34
    add r5, r3, r7
    li r4, 0x0
    stb r4, -0x18(r5)
    li r3, 0x80
    li r0, 0xff
    stb r4, -0x17(r8)
    stb r4, -0x5(r5)
    stb r4, -0x6(r5)
    stb r4, -0x7(r5)
    stb r4, -0x8(r8)
    stb r3, -0x2(r5)
    stb r3, -0x3(r5)
    stb r3, -0x4(r5)
    stb r0, -0x1(r5)
    LC2E34:
    mr r3, r4
    blr
}

asm void fn_800C2E3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfs f1, lbl_80369D58(r0)
    stw r0, 0x24(r1)
    subi r0, r4, 0x1
    mulli r5, r0, 0x18
    li r4, -0x1
    stw r31, 0x1c(r1)
    addi r31, r5, 0x1
    add r31, r3, r31
    mr r3, r31
    bl fn_80010B78
    extsh r0, r3
    cmpwi r0, 0x70
    bge LC2E80
    mr r3, r31
    b LC2EE4
    LC2E80:
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r4, lbl_80270088@ha
    lis r3, lbl_80320B6C@ha
    lfd f1, lbl_80369D68(r0)
    stw r0, 0x8(r1)
    addi r4, r4, lbl_80270088@l
    lfs f2, lbl_80369D60(r0)
    addi r3, r3, lbl_80320B6C@l
    lfd f0, 0x8(r1)
    mr r6, r31
    lfs f3, lbl_80369D5C(r0)
    addi r4, r4, 0x8
    fsubs f0, f0, f1
    fdivs f0, f2, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    clrlwi r5, r0, 24
    crxor 6, 6, 6
    bl sprintf
    lis r3, lbl_80320B6C@ha
    addi r3, r3, lbl_80320B6C@l
    LC2EE4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800C2EF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r31, r4
    subi r0, r31, 0x1
    mr r30, r3
    mulli r3, r0, 0x18
    mr r29, r5
    li r4, 0x0
    li r5, 0xf
    addi r3, r3, 0x1
    add r3, r30, r3
    mr r28, r3
    bl memset
    li r27, 0x0
    b LC2FE0
    LC2F3C:
    mr r3, r29
    bl fn_80010710
    add r29, r29, r3
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq LC2FF4
    lbz r0, 0x0(r29)
    cmplwi r0, 0x81
    blt LC2F68
    cmplwi r0, 0x9f
    ble LC2F78
    LC2F68:
    cmplwi r0, 0xe0
    blt LC2FA4
    cmplwi r0, 0xfc
    bgt LC2FA4
    LC2F78:
    lbz r0, 0x1(r29)
    cmplwi r0, 0x40
    blt LC2F8C
    cmplwi r0, 0x7e
    ble LC2F9C
    LC2F8C:
    cmplwi r0, 0x80
    blt LC2FA4
    cmplwi r0, 0xfc
    bgt LC2FA4
    LC2F9C:
    li r0, 0x1
    b LC2FA8
    LC2FA4:
    li r0, 0x0
    LC2FA8:
    clrlwi. r0, r0, 24
    beq LC2FCC
    lbz r3, 0x0(r29)
    lbz r0, 0x1(r29)
    addi r29, r29, 0x2
    stb r3, 0x0(r28)
    stb r0, 0x1(r28)
    addi r28, r28, 0x2
    b LC2FDC
    LC2FCC:
    lbz r0, 0x0(r29)
    addi r29, r29, 0x1
    stb r0, 0x0(r28)
    addi r28, r28, 0x1
    LC2FDC:
    addi r27, r27, 0x1
    LC2FE0:
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq LC2FF4
    cmplwi r27, 0xe
    blt LC2F3C
    LC2FF4:
    mulli r4, r31, 0x18
    li r3, 0x0
    add r6, r30, r4
    lbz r0, -0x17(r6)
    extsb. r0, r0
    bne LC3070
    lbz r0, -0x8(r6)
    extsb. r0, r0
    bne LC3070
    lbz r0, -0x7(r6)
    extsb. r0, r0
    bne LC3070
    lbz r0, -0x6(r6)
    extsb. r0, r0
    bne LC3070
    lbz r0, -0x5(r6)
    extsb. r0, r0
    bne LC3070
    lbz r0, -0x4(r6)
    cmplwi r0, 0x80
    bne LC3070
    lbz r0, -0x3(r6)
    cmplwi r0, 0x80
    bne LC3070
    lbz r0, -0x2(r6)
    cmplwi r0, 0x80
    bne LC3070
    lbz r0, -0x1(r6)
    cmplwi r0, 0xff
    bne LC3070
    li r3, 0x1
    LC3070:
    clrlwi. r0, r3, 24
    beq LC30B4
    add r5, r30, r4
    li r3, 0x0
    stb r3, -0x18(r5)
    li r4, 0x80
    li r0, 0xff
    stb r3, -0x17(r6)
    stb r3, -0x5(r5)
    stb r3, -0x6(r5)
    stb r3, -0x7(r5)
    stb r3, -0x8(r5)
    stb r4, -0x2(r5)
    stb r4, -0x3(r5)
    stb r4, -0x4(r5)
    stb r0, -0x1(r5)
    b LC30B8
    LC30B4:
    mr r3, r31
    LC30B8:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
