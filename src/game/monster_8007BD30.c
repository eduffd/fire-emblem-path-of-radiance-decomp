/* game/monster_8007BD30.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007BD30; 186 instructions; 14 local label(s).
   claim: .text       start:0x8007BD30 end:0x8007C018
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000CAF0(...);
extern void fn_8000D354(...);
extern void fn_802002F0(...);
extern unsigned char lbl_8026C640[];
extern unsigned char lbl_80288AD8[];
extern unsigned char lbl_80312040[];
extern float lbl_803693D4;
extern float lbl_803693D8;
extern double lbl_803693C0;

asm void fn_8007BD30(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r8, lbl_80288AD8@ha
    stw r0, 0x44(r1)
    stmw r22, 0x18(r1)
    mr r31, r3
    mr r22, r5
    mr r23, r6
    mr r24, r7
    mr r25, r9
    mr r3, r4
    addi r27, r8, lbl_80288AD8@l
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L7BD74
    mr r28, r3
    b L7BD88
    L7BD74:
    lis r3, lbl_8026C640@ha
    addi r3, r3, lbl_8026C640@l
    addi r3, r3, 0xef
    bl fn_8000D354
    mr r28, r3
    L7BD88:
    lis r3, lbl_80312040@ha
    slwi r29, r31, 2
    addi r30, r3, lbl_80312040@l
    lwzx r0, r30, r29
    cmplwi r0, 0x0
    beq L7BDA8
    li r3, 0x0
    b L7C004
    L7BDA8:
    rlwinm. r26, r24, 0, 23, 23
    beq L7BE78
    cmplwi r25, 0x0
    bne L7BDBC
    li r25, 0x3
    L7BDBC:
    mr r4, r25
    addi r3, r27, 0x0
    bl fn_8000CAF0
    lis r7, 0x4330
    xoris r0, r22, 0x8000
    stw r0, 0xc(r1)
    xoris r6, r23, 0x8000
    lfd f4, lbl_803693C0+8(r0)
    li r5, 0xff
    stw r7, 0x8(r1)
    li r4, 0x0
    lfs f1, lbl_803693D8(r0)
    rlwinm. r0, r24, 0, 22, 22
    lfd f0, 0x8(r1)
    stw r28, 0x34(r3)
    fsubs f3, f0, f4
    lfs f0, lbl_803693D4(r0)
    stb r31, 0x40(r3)
    stw r6, 0x14(r1)
    stw r7, 0x10(r1)
    lfd f2, 0x10(r1)
    stfs f3, 0x38(r3)
    fsubs f2, f2, f4
    stfs f2, 0x3c(r3)
    sth r24, 0x46(r3)
    stb r5, 0x41(r3)
    stb r4, 0x42(r3)
    stfs f1, 0x4c(r3)
    stfs f0, 0x48(r3)
    beq L7BE60
    lhz r4, 0x46(r3)
    li r0, -0x203
    and r0, r4, r0
    sth r0, 0x46(r3)
    lwz r4, 0x34(r3)
    lbz r0, 0x1c(r4)
    cmplwi r0, 0x0
    bne L7BE60
    lhz r0, 0x46(r3)
    ori r0, r0, 0x2
    sth r0, 0x46(r3)
    L7BE60:
    li r0, 0x0
    stw r0, 0x50(r3)
    stw r0, 0x54(r3)
    stwx r3, r30, r29
    stw r0, 0x30(r3)
    b L7C004
    L7BE78:
    cmplwi r25, 0x0
    bne L7BE84
    li r25, 0x3
    L7BE84:
    mr r4, r25
    addi r3, r27, 0x18
    bl fn_8000CAF0
    lis r6, 0x4330
    xoris r0, r22, 0x8000
    stw r0, 0x14(r1)
    mr r25, r3
    xoris r5, r23, 0x8000
    lfd f4, lbl_803693C0+8(r0)
    stw r6, 0x10(r1)
    li r4, 0xff
    li r3, 0x0
    lfs f1, lbl_803693D8(r0)
    lfd f0, 0x10(r1)
    rlwinm. r0, r24, 0, 22, 22
    stw r28, 0x34(r25)
    fsubs f3, f0, f4
    lfs f0, lbl_803693D4(r0)
    stb r31, 0x40(r25)
    stw r5, 0xc(r1)
    stw r6, 0x8(r1)
    lfd f2, 0x8(r1)
    stfs f3, 0x38(r25)
    fsubs f2, f2, f4
    stfs f2, 0x3c(r25)
    sth r24, 0x46(r25)
    stb r4, 0x41(r25)
    stb r3, 0x42(r25)
    stfs f1, 0x4c(r25)
    stfs f0, 0x48(r25)
    beq L7BF2C
    lhz r3, 0x46(r25)
    li r0, -0x203
    and r0, r3, r0
    sth r0, 0x46(r25)
    lwz r3, 0x34(r25)
    lbz r0, 0x1c(r3)
    cmplwi r0, 0x0
    bne L7BF2C
    lhz r0, 0x46(r25)
    ori r0, r0, 0x2
    sth r0, 0x46(r25)
    L7BF2C:
    li r0, 0x0
    cmpwi r26, 0x0
    stw r0, 0x50(r25)
    stw r0, 0x54(r25)
    bne L7BFEC
    lhz r0, 0x18(r28)
    rlwinm. r0, r0, 0, 30, 30
    beq L7BF5C
    mr r4, r25
    addi r3, r27, 0xc8
    bl fn_8000CAF0
    stw r3, 0x50(r25)
    L7BF5C:
    lhz r0, 0x18(r28)
    clrlwi. r0, r0, 31
    beq L7BFEC
    mr r4, r25
    addi r3, r27, 0xe4
    bl fn_8000CAF0
    rlwinm r0, r24, 0, 28, 29
    stw r3, 0x54(r25)
    cmpwi r0, 0x8
    beq L7BFC8
    bge L7BF94
    cmpwi r0, 0x4
    beq L7BFA0
    b L7BFEC
    L7BF94:
    cmpwi r0, 0xc
    beq L7BFEC
    b L7BFEC
    L7BFA0:
    lwz r3, 0x54(r25)
    cmplwi r3, 0x0
    beq L7BFEC
    li r4, 0x3
    li r0, 0x5
    sth r4, 0x36(r3)
    li r4, 0x8
    sth r0, 0x38(r3)
    bl fn_8000C070
    b L7BFEC
    L7BFC8:
    lwz r3, 0x54(r25)
    cmplwi r3, 0x0
    beq L7BFEC
    li r4, 0x4
    li r0, 0x2
    sth r4, 0x36(r3)
    li r4, 0x9
    sth r0, 0x38(r3)
    bl fn_8000C070
    L7BFEC:
    stwx r25, r30, r29
    lwz r3, 0x34(r25)
    lwz r3, 0x0(r3)
    bl fn_802002F0
    stw r3, 0x30(r25)
    mr r3, r25
    L7C004:
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
