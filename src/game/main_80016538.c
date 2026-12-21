/* src/game/main_80016538.c whole-unit asm->C conversion.
   2 fn(s): fn_80016538, fn_80016628; 171 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/
extern void fn_800056CC(...);
extern void fn_80015680(...);
extern void fn_800156A0(...);
extern void fn_80015718(...);
extern void fn_800158A0(...);
extern void fn_8001594C(...);
extern void fn_8003B6F0(...);
extern void fn_8003C830(...);
extern void fn_800A8A88(...);
extern unsigned char lbl_802680A8[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA264[];

asm void fn_80016538(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802CA264@ha
    lis r3, lbl_802680A8@ha
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    addi r26, r4, lbl_802CA264@l
    li r25, 0x0
    addi r31, r3, lbl_802680A8@l
    L1655C:
    mr r3, r26
    bl fn_80015680
    mr r5, r3
    mr r4, r25
    addi r3, r31, 0x23
    crxor 6, 6, 6
    bl fn_800056CC
    lwz r24, 0x0(r26)
    b L165FC
    L16580:
    lwz r3, 0x188(r24)
    cmplwi r3, 0x0
    beq L165CC
    lwz r30, 0x1a0(r24)
    lbz r29, 0x19f(r24)
    lbz r28, 0x19e(r24)
    lbz r27, 0x198(r24)
    bl fn_800A8A88
    lis r4, lbl_802680A8@ha
    mr r7, r30
    addi r5, r4, lbl_802680A8@l
    mr r8, r3
    addi r3, r5, 0x3b
    mr r4, r27
    extsb r5, r28
    extsb r6, r29
    crxor 6, 6, 6
    bl fn_800056CC
    b L165F8
    L165CC:
    lbz r5, 0x19e(r24)
    lis r3, lbl_802680A8@ha
    lbz r6, 0x19f(r24)
    addi r3, r3, lbl_802680A8@l
    lbz r4, 0x198(r24)
    addi r3, r3, 0x59
    lwz r7, 0x1a0(r24)
    extsb r5, r5
    extsb r6, r6
    crxor 6, 6, 6
    bl fn_800056CC
    L165F8:
    lwz r24, 0x184(r24)
    L165FC:
    cmplwi r24, 0x0
    bne L16580
    addi r25, r25, 0x1
    addi r26, r26, 0xc
    cmpwi r25, 0x8
    blt L1655C
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80016628(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA264@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    addi r3, r4, lbl_802CA264@l
    li r4, 0x0
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x1
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0xc
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x2
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x18
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x3
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x24
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x4
    addi r3, r3, lbl_802CA264@l
    addi r27, r3, 0x30
    mr r3, r27
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x5
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x3c
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x48
    bl fn_8001594C
    lis r3, lbl_802CA264@ha
    li r4, 0x7
    addi r3, r3, lbl_802CA264@l
    addi r3, r3, 0x54
    bl fn_8001594C
    lis r3, lbl_802B14E4@ha
    li r29, 0x0
    addi r31, r3, lbl_802B14E4@l
    mr r28, r31
    L166EC:
    mr r3, r28
    addi r4, r29, 0x1
    bl fn_8003B6F0
    mr r3, r27
    mr r4, r28
    bl fn_80015718
    addi r29, r29, 0x1
    addi r28, r28, 0x280
    cmpwi r29, 0x9f
    blt L166EC
    mr r28, r31
    li r29, 0x0
    L1671C:
    mr r3, r27
    mr r4, r28
    bl fn_800156A0
    mr r3, r28
    mr r4, r30
    bl fn_8003C830
    clrlwi. r0, r3, 24
    bne L16748
    mr r3, r27
    mr r4, r28
    bl fn_80015718
    L16748:
    addi r29, r29, 0x1
    addi r28, r28, 0x280
    cmpwi r29, 0x9f
    blt L1671C
    lis r3, lbl_802CA264@ha
    li r27, 0x0
    addi r28, r3, lbl_802CA264@l
    L16764:
    cmpwi r27, 0x4
    beq L16774
    mr r3, r28
    bl fn_800158A0
    L16774:
    addi r27, r27, 0x1
    addi r28, r28, 0xc
    cmpwi r27, 0x8
    blt L16764
    lis r3, lbl_802CA264@ha
    li r27, 0x0
    addi r30, r3, lbl_802CA264@l
    L16790:
    lwz r0, 0x180(r31)
    cmplwi r0, 0x0
    bne L167C0
    lwz r0, 0x184(r31)
    cmplwi r0, 0x0
    bne L167C0
    lwz r3, 0x190(r31)
    mr r4, r31
    lbz r0, 0x8(r3)
    mulli r0, r0, 0xc
    add r3, r30, r0
    bl fn_80015718
    L167C0:
    addi r27, r27, 0x1
    addi r31, r31, 0x280
    cmpwi r27, 0x9f
    blt L16790
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
