/* game/monster_80172C68.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_80172C68, fn_80172C9C, fn_80172DA4, fn_8017312C; 357 instructions; 18 local label(s).
   claim: .text       start:0x80172C68 end:0x801731FC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000A420(...);
extern void fn_8000C070(...);
extern void fn_8000C5E0(...);
extern void fn_8000CAA0(...);
extern void fn_8001CB64(...);
extern void fn_80023FF4(...);
extern void fn_80094CDC(...);
extern void fn_80105BC0(...);
extern void fn_80138808(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801475FC(...);
extern void fn_80164BB0(...);
extern void fn_80164E78(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_80173220(...);
extern void fn_80184C7C(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294AE8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern double lbl_8036AB60;

asm void fn_80172C68(...) {
    nofralloc
    cmplwi r3, 0x0
    beq L72C7C
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L72C84
    L72C7C:
    li r3, 0x0
    blr
    L72C84:
    lbz r0, 0x5(r3)
    extrwi r3, r0, 1, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_80172C9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_8000A420
    lbz r30, 0x62(r31)
    mr r3, r31
    extsb r30, r30
    bl fn_80023FF4
    stb r30, 0x62(r31)
    lwz r3, 0x5c(r29)
    bl fn_8000C5E0
    lwz r31, 0x4c(r29)
    li r5, 0x0
    lwz r30, 0x40(r29)
    li r0, 0x3
    mr r3, r31
    li r4, 0x0
    stb r5, 0x48(r31)
    stw r0, 0x60(r31)
    stb r5, 0x4b(r31)
    stw r5, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r29
    mr r4, r30
    bl fn_8013FF00
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L72D44
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L72D44:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L72D60
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L72D60
    bl fn_80138808
    L72D60:
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L72D88
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1fd
    bl fn_801658DC
    L72D88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80172DA4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r28, r3
    lwz r30, 0x4c(r3)
    mr r3, r30
    bl fn_80164BB0
    mr r0, r3
    mr r3, r28
    mr r29, r0
    bl fn_8013FDA0
    mr r3, r30
    bl fn_80164BB0
    cmplw r29, r3
    beq L72E88
    mr r3, r30
    bl fn_80164BB0
    lis r4, lbl_80330D68@ha
    mr r29, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L72E88
    cmplwi r29, 0x0
    beq L72E7C
    mr r4, r30
    addi r3, r1, 0xc
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x18(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r29
    lha r6, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L72E88
    L72E7C:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L72E88:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L72EA4
    rlwinm. r0, r4, 0, 26, 26
    bne L72EA4
    li r3, 0x1
    L72EA4:
    clrlwi. r0, r3, 24
    bne L73118
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r27, r4, r0
    rlwinm. r0, r27, 0, 23, 23
    beq L73004
    cmplwi r29, 0x0
    beq L73004
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L73004
    mr r3, r30
    lis r4, lbl_802EF4C8@ha
    lwz r12, 0x0(r30)
    addi r5, r4, lbl_802EF4C8@l
    mr r4, r29
    lwz r31, 0x0(r5)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L72F28
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x322
    bl fn_801475FC
    b L73118
    L72F28:
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x35e
    bl fn_801475FC
    lha r4, 0x4c(r30)
    mr r3, r31
    bl fn_80094CDC
    mr r3, r29
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x5
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L72F94
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L72FB4
    L72F94:
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lha r27, 0x4c(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    sth r27, 0x4c(r30)
    L72FB4:
    mr r3, r29
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x1
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L72FF0
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 8, 8
    beq L73118
    L72FF0:
    lis r3, lbl_80294AE8@ha
    mr r4, r28
    addi r3, r3, lbl_80294AE8@l
    bl fn_8000CAA0
    b L73118
    L73004:
    rlwinm. r0, r27, 0, 20, 20
    beq L730B0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L730B0
    cmplwi r29, 0x0
    beq L730B0
    mr r4, r30
    addi r3, r1, 0x8
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x20(r1)
    lfd f2, lbl_8036AB60(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x10(r1)
    mr r4, r28
    mr r5, r29
    lha r7, 0x10(r1)
    lha r0, 0x12(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x18(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x24(r1)
    stw r0, 0x1c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x18(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L73118
    L730B0:
    andi. r0, r27, 0xa00
    beq L730DC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L730DC
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L73118
    L730DC:
    rlwinm. r0, r27, 0, 22, 22
    beq L73118
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L73118
    mr r3, r28
    li r4, 0x15
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L73118:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8017312C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_802EF4C8@ha
    lwz r31, 0x4c(r30)
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x48(r31)
    lwz r3, 0x0(r3)
    lwz r3, 0x18c(r3)
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L73184
    li r3, 0x2
    li r0, 0x1
    stw r3, 0x60(r31)
    stb r0, 0x4b(r31)
    L73184:
    lis r3, lbl_802EF4C8@ha
    lis r4, fn_80173220@ha
    addi r5, r3, lbl_802EF4C8@l
    mr r3, r31
    lwz r5, 0x0(r5)
    addi r0, r4, fn_80173220@l
    li r4, 0x0
    stw r0, 0x70(r31)
    stw r5, 0x74(r31)
    bl fn_80164E78
    sth r3, 0x4c(r31)
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L731E4
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x370
    bl fn_801658DC
    L731E4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
