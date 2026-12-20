/* game/monster_801D2FDC.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801D2FE4, fn_801D3124; 146 instructions; 9 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800152F8(...);
extern void fn_800506E0(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern unsigned char __files[];
extern unsigned char lbl_8027E0F8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_80330708[];

asm void fn_801D2FE4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r25, r6
    addi r26, r30, 0x4
    li r3, 0x14
    bl fn_800C42D8
    mr. r28, r3
    bne LD303C
    lis r4, __files@ha
    lis r3, lbl_8027E0F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027E0F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x34
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD303C:
    addic. r27, r28, 0x8
    stw r26, 0x8(r1)
    stw r28, 0xc(r1)
    beq LD30D0
    lwz r3, 0x0(r25)
    li r0, 0x0
    lwz r26, 0x8(r25)
    stw r3, 0x0(r27)
    cmplwi r26, 0x0
    stw r0, 0x4(r27)
    stw r0, 0x8(r27)
    beq LD30D0
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq LD307C
    bl fn_800616A0
    LD307C:
    bl fn_80061870
    stw r3, 0x4(r27)
    addi r0, r26, 0x1c
    mr r3, r26
    li r4, 0x0
    lwz r5, 0x4(r27)
    stw r0, 0x4(r5)
    lwz r5, 0x4(r27)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x4(r27)
    stw r3, 0x44(r4)
    stw r26, 0x8(r27)
    lwz r3, 0x4(r27)
    stw r26, 0x90(r3)
    lwz r3, 0x4(r27)
    bl fn_8006140C
    LD30D0:
    lwz r4, 0x0(r31)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    stw r5, 0x0(r29)
    b LD3110
    bl fn_800C428C
    LD3110:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801D3124(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    li r3, 0xa
    stw r0, 0x24(r1)
    addi r12, r4, lbl_80330708@l
    stw r31, 0x1c(r1)
    lbz r4, 0x10(r12)
    subi r0, r4, 0xa
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r31, r0, 31
    bne LD3214
    li r11, 0x0
    addi r0, r1, 0x10
    stw r11, 0x6c(r12)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    stw r11, 0x68(r12)
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    sth r11, 0x70(r12)
    li r9, 0x1
    li r10, 0x1
    sth r11, 0x72(r12)
    stw r0, 0x8(r1)
    bl fn_800152F8
    li r0, 0x9f
    li r5, 0x1
    mtctr r0
    LD31A8:
    clrlwi. r3, r5, 24
    beq LD31C8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r6, r0, r4
    b LD31CC
    LD31C8:
    li r6, 0x0
    LD31CC:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq LD320C
    lwz r4, 0x190(r6)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LD320C
    lis r3, 0xfff7
    lwz r4, 0x1a0(r6)
    addi r3, r3, 0x7fff
    li r0, 0x0
    and r3, r4, r3
    stw r3, 0x1a0(r6)
    sth r0, 0x22c(r6)
    LD320C:
    addi r5, r5, 0x1
    bdnz LD31A8
    LD3214:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
