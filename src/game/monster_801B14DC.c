/* game/monster_801B14DC.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_801B14DC, fn_801B1A7C, fn_801B1B7C; 481 instructions; 27 local label(s).
   claim: .text       start:0x801B14DC end:0x801B1C60
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8001C284(...);
extern void fn_8001D2A4(...);
extern void fn_800C42D8(...);
extern void fn_8011D79C(...);
extern void fn_80133FBC(...);
extern void fn_8013893C(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_801475FC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80167190(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801B3150(...);
extern unsigned char lbl_8027BD18[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern char lbl_80368238;
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368230;
extern int lbl_80368DC4;
extern float lbl_8036B0A8;
extern double lbl_8036B0B0;

asm void fn_801B14DC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r4, 0x2
    li r5, 0x0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    bl fn_8013FF94
    lwz r4, 0x48(r29)
    mr r31, r3
    li r0, 0x1
    mr r3, r29
    lha r30, 0x3e(r4)
    stb r0, 0x3c(r4)
    bl fn_8013FDA0
    lwz r3, 0x48(r29)
    extsh r4, r30
    lha r0, 0x3e(r3)
    cmpw r4, r0
    beq LB15C8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LB15C8
    lwz r4, 0x48(r29)
    addi r3, r1, 0xc
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x48(r29)
    lwz r0, 0xc(r1)
    lwz r12, 0x0(r3)
    stw r0, 0x14(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x14(r1)
    lis r5, 0x4330
    lha r0, 0x16(r1)
    lis r7, lbl_80330D68@ha
    xoris r6, r4, 0x8000
    mr r4, r3
    stw r6, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B0B0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80167190
    LB15C8:
    lwz r8, 0x48(r29)
    lbz r0, 0x51(r8)
    lbz r3, 0x52(r8)
    lbz r4, 0x53(r8)
    extsb r5, r0
    lbz r0, 0x54(r8)
    extsb r6, r3
    lwz r3, 0x60(r8)
    extsb r7, r4
    lbz r4, 0x64(r8)
    extsb r8, r0
    bl fn_8001C284
    mr r30, r3
    la r3, lbl_80368230
    bl fn_8001D2A4
    clrlwi r0, r3, 16
    li r3, 0x0
    add r30, r0, r30
    stw r30, 0x3c(r31)
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq LB162C
    rlwinm. r0, r4, 0, 26, 26
    bne LB162C
    li r3, 0x1
    LB162C:
    clrlwi. r0, r3, 24
    bne LB1A5C
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r31, r4, r0
    rlwinm. r28, r31, 0, 23, 23
    beq LB1730
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB1730
    lwz r8, 0x48(r29)
    lha r0, 0x3e(r8)
    cmpwi r0, 0x4
    beq LB1730
    lwz r0, 0x4c(r8)
    cmpwi r0, 0x1
    beq LB16E8
    bge LB1718
    cmpwi r0, 0x0
    bge LB1690
    b LB1718
    LB1690:
    lbz r4, 0x51(r8)
    la r7, lbl_80368238
    li r0, 0x1
    mr r3, r29
    stb r4, lbl_80368238(r0)
    li r4, -0x1000
    li r5, 0x0
    lbz r6, 0x52(r8)
    stb r6, 0x1(r7)
    lbz r6, 0x53(r8)
    stb r6, 0x2(r7)
    lbz r6, 0x54(r8)
    stb r6, 0x3(r7)
    stw r0, 0x4c(r8)
    lwz r6, 0x6c(r29)
    lwz r29, 0x78(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1718
    mr r4, r29
    bl fn_801658DC
    b LB1718
    LB16E8:
    li r0, 0x0
    mr r3, r29
    stw r0, 0x4c(r8)
    li r4, -0x1000
    li r5, 0x0
    lwz r6, 0x6c(r29)
    lwz r29, 0x74(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1718
    mr r4, r29
    bl fn_801658DC
    LB1718:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x37e
    bl fn_801475FC
    b LB1A5C
    LB1730:
    cmplwi r28, 0x0
    beq LB17E8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB17E8
    lwz r3, 0x48(r29)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    bne LB17E8
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lwz r0, 0x18(r3)
    cmpw r30, r0
    ble LB17C8
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x3b0
    bl fn_801475FC
    lwz r3, 0x6c(r29)
    lwz r3, 0x38(r3)
    bl fn_8011D79C
    lwz r6, 0x6c(r29)
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    lwz r30, 0x84(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB17B8
    mr r4, r30
    bl fn_801658DC
    LB17B8:
    mr r3, r29
    li r4, 0x1d
    bl fn_8000C070
    b LB1A5C
    LB17C8:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x37e
    bl fn_801475FC
    mr r3, r29
    bl fn_8000C188
    b LB1A5C
    LB17E8:
    rlwinm. r0, r31, 0, 19, 19
    beq LB186C
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB186C
    lwz r4, 0x48(r29)
    lwz r0, 0x4c(r4)
    cmpwi r0, 0x1
    beq LB1818
    b LB1848
    LB1818:
    li r0, 0x0
    mr r3, r29
    stw r0, 0x4c(r4)
    li r4, -0x1000
    li r5, 0x0
    lwz r6, 0x6c(r29)
    lwz r30, 0x74(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1848
    mr r4, r30
    bl fn_801658DC
    LB1848:
    lwz r5, 0x48(r29)
    li r0, 0x4
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    sth r0, 0x3e(r5)
    addi r3, r3, 0x37e
    bl fn_801475FC
    b LB1A5C
    LB186C:
    rlwinm. r0, r31, 0, 20, 20
    beq LB1924
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB1924
    lwz r4, 0x48(r29)
    addi r3, r1, 0x8
    lwz r12, 0x0(r4)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x48(r29)
    lwz r0, 0x8(r1)
    lwz r12, 0x0(r3)
    stw r0, 0x10(r1)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r4, 0x10(r1)
    lis r6, 0x4330
    lha r0, 0x12(r1)
    lis r7, lbl_80330D68@ha
    xoris r4, r4, 0x8000
    mr r5, r3
    stw r4, 0x24(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036B0B0(r0)
    addi r3, r7, lbl_80330D68@l
    stw r6, 0x20(r1)
    mr r4, r29
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_8016758C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b LB1A5C
    LB1924:
    andi. r0, r31, 0xa00
    beq LB1950
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq LB1950
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b LB1A5C
    LB1950:
    rlwinm. r0, r31, 0, 22, 22
    beq LB1A5C
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne LB1A5C
    lwz r8, 0x48(r29)
    lwz r0, 0x4c(r8)
    cmpwi r0, 0x1
    bne LB19EC
    lbz r4, lbl_80368238(r0)
    la r7, lbl_80368238
    li r0, 0x0
    mr r3, r29
    stb r4, 0x51(r8)
    li r4, -0x1000
    li r5, 0x0
    lbz r6, 0x1(r7)
    stb r6, 0x52(r8)
    lbz r6, 0x2(r7)
    stb r6, 0x53(r8)
    lbz r6, 0x3(r7)
    stb r6, 0x54(r8)
    lwz r6, 0x48(r29)
    stw r0, 0x4c(r6)
    lwz r6, 0x6c(r29)
    lwz r29, 0x74(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB19D4
    mr r4, r29
    bl fn_801658DC
    LB19D4:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x3a0
    bl fn_801475FC
    b LB1A5C
    LB19EC:
    lis r3, lbl_8027BD18@ha
    li r4, 0x64
    addi r3, r3, lbl_8027BD18@l
    addi r3, r3, 0x3a0
    bl fn_801475FC
    lwz r4, 0x48(r29)
    mr r3, r29
    li r5, 0x0
    bl fn_80140210
    lwz r3, 0x48(r29)
    cmplwi r3, 0x0
    beq LB1A50
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne LB1A48
    cmplwi r3, 0x0
    beq LB1A48
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LB1A48:
    li r0, 0x0
    stw r0, 0x48(r29)
    LB1A50:
    mr r3, r29
    li r4, 0x8
    bl fn_8000C070
    LB1A5C:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801B1A7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x6
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_8013FF94
    mr. r31, r3
    bne LB1AB8
    lwz r31, 0x48(r30)
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    LB1AB8:
    mr r3, r31
    bl fn_8013893C
    lfs f0, lbl_8036B0A8(r0)
    fcmpu cr0, f0, f1
    beq LB1ADC
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    bl fn_80140234
    LB1ADC:
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    lwz r3, 0x6c(r30)
    lwz r3, 0x14(r3)
    bl fn_8011D79C
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x1
    beq LB1B3C
    bge LB1B64
    cmpwi r0, 0x0
    bge LB1B10
    b LB1B64
    LB1B10:
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x74(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1B64
    mr r4, r31
    bl fn_801658DC
    b LB1B64
    LB1B3C:
    lwz r6, 0x6c(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x78(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1B64
    mr r4, r31
    bl fn_801658DC
    LB1B64:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B1B7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x68
    bl fn_800C42D8
    mr. r0, r3
    beq LB1BBC
    li r4, 0x138
    li r5, 0xa8
    li r6, 0x108
    li r7, 0x78
    li r8, 0x190
    bl fn_801B3150
    mr r0, r3
    LB1BBC:
    stw r0, 0x48(r31)
    lwz r4, 0x48(r31)
    cmplwi r4, 0x0
    beq LB1BD8
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    LB1BD8:
    lwz r3, 0x48(r31)
    li r4, 0x6
    li r5, 0x0
    li r0, 0x8
    sth r4, 0x8(r3)
    la r4, lbl_80368230
    lwz r3, 0x48(r31)
    stb r5, 0x3c(r3)
    lwz r3, 0x48(r31)
    sth r0, 0x24(r3)
    lwz r3, 0x48(r31)
    bl fn_80133FBC
    lwz r4, 0x48(r31)
    mr r3, r31
    bl fn_801400F4
    lwz r4, 0x48(r31)
    mr r3, r31
    li r5, 0x0
    bl fn_80140234
    lwz r6, 0x6c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x74(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LB1C4C
    mr r4, r31
    bl fn_801658DC
    LB1C4C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
