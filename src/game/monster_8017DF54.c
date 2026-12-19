/* game/monster_8017DF54.s whole-unit asm->C conversion (predicate campaign).
   14 fn(s): fn_8017DF54, fn_8017E08C, fn_8017E0C0, fn_8017E1B8, fn_8017E1E4, fn_8017E2AC, fn_8017E2BC, fn_8017E328, fn_8017E35C, fn_8017E394, fn_8017E3F8, fn_8017E49C, fn_8017E540, fn_8017E5B0; 595 instructions; 38 local label(s).
   claim: .text       start:0x8017DF54 end:0x8017E8A0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000A388(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_800536B0(...);
extern void fn_8005397C(...);
extern void fn_80059F64(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_8009822C(...);
extern void fn_801475FC(...);
extern void fn_8017E1B8(...);
extern void fn_8017E5B0(...);
extern unsigned char lbl_802788B8[];
extern unsigned char lbl_80295538[];
extern unsigned char lbl_80295550[];
extern unsigned char lbl_80295580[];
extern float lbl_8036AC18;
extern float lbl_8036AC1C;
extern float lbl_8036AC20;
extern float lbl_8036AC24;
extern float lbl_8036AC28;
extern float lbl_8036AC2C;
extern float lbl_8036AC30;
extern float lbl_8036AC4C;
extern float lbl_8036AC58;
extern double lbl_8036AC38;
extern double lbl_8036AC50;

asm void fn_8017DF54(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lis r6, lbl_80295550@ha
    mr r29, r3
    addi r3, r6, lbl_80295550@l
    mr r30, r4
    mr r31, r5
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L7E060
    lwz r0, 0x40(r3)
    li r4, 0x0
    cmplw r0, r29
    bne L7DFC8
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq L7DFC8
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r5, 0x38(r3)
    b L7DFF8
    L7DFC8:
    lwz r0, 0x44(r3)
    li r4, 0x1
    cmplw r0, r29
    bne L7DFF4
    lwz r0, 0x3c(r3)
    cmplwi r0, 0x0
    beq L7DFF4
    slwi r0, r4, 2
    add r3, r3, r0
    lwz r5, 0x38(r3)
    b L7DFF8
    L7DFF4:
    li r5, 0x0
    L7DFF8:
    cmplwi r5, 0x0
    beq L7E060
    li r3, 0x1e
    li r0, 0x0
    stb r3, 0x45(r5)
    mr r3, r30
    lfs f3, lbl_8036AC18(r0)
    mr r4, r31
    stb r0, 0x44(r5)
    lfs f1, lbl_8036AC1C(r0)
    lfs f2, 0x30(r5)
    lfs f0, 0x34(r5)
    fadds f31, f3, f2
    fadds f30, f1, f0
    bl fn_8005397C
    fmr f1, f31
    lfs f3, lbl_8036AC20(r0)
    fmr f2, f30
    mr r31, r3
    bl fn_800536B0
    lfs f1, lbl_8036AC24(r0)
    lwz r3, 0x30(r31)
    lfs f0, lbl_8036AC28(r0)
    stfs f1, 0x18(r3)
    lwz r3, 0x30(r31)
    stfs f0, 0x20(r3)
    L7E060:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x44(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8017E08C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80295580@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80295580@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E0C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr. r29, r3
    beq L7E19C
    lis r3, lbl_80295580@ha
    lis r4, fn_8017E1B8@ha
    addi r3, r3, lbl_80295580@l
    mr r5, r29
    addi r4, r4, fn_8017E1B8@l
    bl fn_8000A388
    lis r3, lbl_80295580@ha
    mr r4, r31
    addi r3, r3, lbl_80295580@l
    bl fn_8000CAF0
    mr r31, r3
    xoris r4, r30, 0x8000
    stw r29, 0x30(r31)
    lis r3, 0x4330
    lfd f1, lbl_8036AC38(r0)
    li r0, 0x0
    lwz r5, 0x30(r31)
    stw r4, 0xc(r1)
    lfs f0, 0x4(r5)
    stw r3, 0x8(r1)
    stfs f0, 0x40(r31)
    lfd f0, 0x8(r1)
    lwz r3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f0, 0x4(r3)
    fadds f0, f1, f0
    stfs f0, 0x44(r31)
    stw r0, 0x34(r31)
    stw r30, 0x38(r31)
    lwz r0, 0x38(r31)
    cmpwi r0, 0x0
    ble L7E170
    slwi r0, r0, 2
    stw r0, 0x38(r31)
    L7E170:
    lwz r0, 0x38(r31)
    cmpwi r0, 0x0
    bne L7E188
    mr r3, r31
    li r4, 0x63
    bl fn_8000C070
    L7E188:
    lwz r0, 0x38(r31)
    cmpwi r0, 0x0
    bge L7E19C
    mulli r0, r0, -0x1
    stw r0, 0x38(r31)
    L7E19C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E1B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x30(r3)
    cmplw r0, r4
    bne L7E1D4
    bl fn_8000C60C
    L7E1D4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E1E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f4, lbl_8036AC38(r0)
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, 0x4330
    lwz r4, 0x34(r31)
    stw r3, 0x8(r1)
    addi r0, r4, 0x1
    stw r0, 0x34(r31)
    lwz r4, 0x38(r31)
    lwz r0, 0x34(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f1, 0x40(r31)
    stw r4, 0xc(r1)
    lfs f2, 0x44(r31)
    stw r0, 0x14(r1)
    lfd f3, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x30(r31)
    stfs f1, 0x4(r3)
    lfs f1, 0x44(r31)
    lfs f0, 0x40(r31)
    fcmpo cr0, f1, f0
    ble L7E280
    lwz r0, 0x34(r31)
    clrlwi. r0, r0, 31
    beq L7E280
    lis r3, lbl_802788B8@ha
    li r4, 0x64
    addi r3, r3, lbl_802788B8@l
    addi r3, r3, 0x10e
    bl fn_801475FC
    L7E280:
    lwz r3, 0x34(r31)
    lwz r0, 0x38(r31)
    cmpw r3, r0
    blt L7E298
    mr r3, r31
    bl fn_8000C188
    L7E298:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E2AC(...) {
    nofralloc
    lfs f0, 0x44(r3)
    lwz r3, 0x30(r3)
    stfs f0, 0x4(r3)
    blr
}

asm void fn_8017E2BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80295550@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80295550@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L7E318
    lwz r6, 0x38(r3)
    li r5, 0x0
    li r4, 0x2
    li r0, 0xf
    cmplwi r6, 0x0
    beq L7E300
    stb r4, 0x43(r6)
    stb r0, 0x42(r6)
    stb r5, 0x41(r6)
    L7E300:
    lwz r6, 0x3c(r3)
    cmplwi r6, 0x0
    beq L7E318
    stb r4, 0x43(r6)
    stb r0, 0x42(r6)
    stb r5, 0x41(r6)
    L7E318:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80295550@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80295550@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E35C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80295550@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80295550@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq L7E384
    li r4, 0x0
    bl fn_8000C070
    L7E384:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E394(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80295550@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_80295550@l
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r0
    bl fn_8000CAF0
    mr r4, r29
    mr r5, r30
    mr r6, r31
    bl fn_8017E5B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E3F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r4, 0x31(r3)
    addi r0, r4, 0x1
    stb r0, 0x31(r3)
    lbz r0, 0x31(r3)
    cmplwi r0, 0x10
    bne L7E430
    li r0, 0x10
    stb r0, 0x31(r31)
    bl fn_8000C188
    L7E430:
    lbz r3, 0x31(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f3, lbl_8036AC50(r0)
    stw r3, 0xc(r1)
    lfs f1, lbl_8036AC2C(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036AC30(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036AC4C(r0)
    bl fn_80059F64
    fctiwz f0, f1
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    beq L7E478
    stb r0, 0x40(r3)
    L7E478:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L7E488
    stb r0, 0x40(r3)
    L7E488:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E49C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r4, 0x31(r3)
    addi r0, r4, 0x1
    stb r0, 0x31(r3)
    lbz r0, 0x31(r3)
    cmplwi r0, 0x8
    bne L7E4D4
    li r0, 0x8
    stb r0, 0x31(r31)
    bl fn_8000C188
    L7E4D4:
    lbz r3, 0x31(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f3, lbl_8036AC50(r0)
    stw r3, 0xc(r1)
    lfs f1, lbl_8036AC30(r0)
    lfd f0, 0x8(r1)
    lfs f2, lbl_8036AC2C(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036AC58(r0)
    bl fn_80059F64
    fctiwz f0, f1
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    beq L7E51C
    stb r0, 0x40(r3)
    L7E51C:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L7E52C
    stb r0, 0x40(r3)
    L7E52C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E540(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    mr r30, r29
    L7E564:
    lwz r3, 0x38(r30)
    cmplwi r3, 0x0
    beq L7E574
    bl fn_8000C60C
    L7E574:
    addi r31, r31, 0x1
    addi r30, r30, 0x4
    cmpwi r31, 0x2
    blt L7E564
    lwz r3, 0x34(r29)
    bl fn_8006D8E8
    li r0, 0x0
    stw r0, 0x34(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E5B0(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    li r0, 0x0
    stmw r24, 0x80(r1)
    mr r29, r6
    mr r27, r3
    mr r24, r4
    mr r25, r5
    stb r29, 0x30(r3)
    lis r3, lbl_802788B8@ha
    addi r3, r3, lbl_802788B8@l
    stb r0, 0x31(r27)
    addi r3, r3, 0x122
    bl fn_8006D948
    stw r3, 0x34(r27)
    li r0, 0x0
    cmpwi r29, 0x2
    li r28, 0x0
    stw r0, 0x38(r27)
    li r30, 0x3e8
    li r31, -0x3e8
    li r26, 0x0
    stw r0, 0x40(r27)
    stw r0, 0x3c(r27)
    stw r0, 0x44(r27)
    stw r24, 0x40(r27)
    stw r25, 0x44(r27)
    beq L7E720
    bge L7E638
    cmpwi r29, 0x0
    beq L7E644
    bge L7E730
    b L7E734
    L7E638:
    cmpwi r29, 0x4
    bge L7E734
    b L7E728
    L7E644:
    li r29, 0x0
    mr r28, r27
    L7E64C:
    lwz r4, 0x40(r28)
    cmplwi r4, 0x0
    beq L7E6E0
    addi r3, r1, 0x28
    bl fn_8009822C
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x5c(r1)
    lwz r3, 0x2c(r1)
    stw r0, 0x58(r1)
    lfd f1, lbl_8036AC38(r0)
    lfd f0, 0x58(r1)
    stw r3, 0x50(r1)
    lwz r3, 0x28(r1)
    fsubs f0, f0, f1
    lfs f2, 0x50(r1)
    lwz r0, 0x30(r1)
    fcmpo cr0, f0, f2
    stw r3, 0x4c(r1)
    stw r0, 0x54(r1)
    ble L7E6AC
    fctiwz f0, f2
    stfd f0, 0x60(r1)
    lwz r30, 0x64(r1)
    L7E6AC:
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfd f1, lbl_8036AC38(r0)
    stw r0, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f0, f2
    bge L7E6DC
    fctiwz f0, f2
    stfd f0, 0x70(r1)
    lwz r31, 0x74(r1)
    L7E6DC:
    addi r26, r26, 0x1
    L7E6E0:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x2
    blt L7E64C
    cmpwi r31, 0xa0
    blt L7E700
    cmpwi r31, 0x118
    ble L7E718
    L7E700:
    cmpwi r30, 0xa0
    bge L7E710
    li r28, 0xa0
    b L7E734
    L7E710:
    subi r28, r30, 0x8c
    b L7E734
    L7E718:
    addi r28, r31, 0x3c
    b L7E734
    L7E720:
    li r28, 0xa0
    b L7E734
    L7E728:
    li r28, 0x140
    b L7E734
    L7E730:
    li r28, 0x28
    L7E734:
    li r0, 0xa8
    cmpwi r26, 0x2
    stw r0, 0x8(r1)
    addi r30, r1, 0x8
    stw r0, 0xc(r1)
    bne L7E7C8
    lwz r4, 0x40(r27)
    addi r3, r1, 0x1c
    bl fn_8009822C
    lwz r4, 0x1c(r1)
    addi r3, r1, 0x10
    lwz r5, 0x20(r1)
    lwz r0, 0x24(r1)
    stw r4, 0x40(r1)
    lwz r4, 0x44(r27)
    stw r5, 0x44(r1)
    stw r0, 0x48(r1)
    bl fn_8009822C
    lwz r0, 0x10(r1)
    lwz r3, 0x14(r1)
    stw r0, 0x34(r1)
    lwz r0, 0x18(r1)
    lfs f1, 0x40(r1)
    lfs f0, 0x34(r1)
    stw r3, 0x38(r1)
    fcmpo cr0, f1, f0
    stw r0, 0x3c(r1)
    ble L7E7B8
    li r3, 0x133
    li r0, 0x20
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    b L7E7C8
    L7E7B8:
    li r3, 0x20
    li r0, 0x133
    stw r3, 0x8(r1)
    stw r0, 0xc(r1)
    L7E7C8:
    mr r31, r27
    li r29, 0x0
    L7E7D0:
    lwz r0, 0x40(r31)
    cmplwi r0, 0x0
    beq L7E878
    lis r3, lbl_80295538@ha
    mr r4, r27
    addi r3, r3, lbl_80295538@l
    bl fn_8000CAF0
    lfs f0, lbl_8036AC30(r0)
    lis r4, 0x4330
    lwz r5, 0x0(r30)
    xoris r0, r28, 0x8000
    stfs f0, 0x34(r3)
    li r6, 0x0
    xoris r5, r5, 0x8000
    lfd f2, lbl_8036AC38(r0)
    stfs f0, 0x30(r3)
    stw r6, 0x38(r3)
    stw r6, 0x3c(r3)
    stb r6, 0x40(r3)
    stb r6, 0x41(r3)
    stb r6, 0x42(r3)
    stb r6, 0x43(r3)
    stb r6, 0x44(r3)
    stb r6, 0x45(r3)
    stw r3, 0x38(r31)
    lwz r6, 0x34(r27)
    lwz r3, 0x38(r31)
    stw r5, 0x74(r1)
    stw r6, 0x3c(r3)
    stw r4, 0x70(r1)
    lwz r5, 0x40(r31)
    lwz r3, 0x38(r31)
    lfd f0, 0x70(r1)
    stw r5, 0x38(r3)
    fsubs f1, f0, f2
    lwz r3, 0x38(r31)
    stw r0, 0x6c(r1)
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    L7E878:
    addi r29, r29, 0x1
    addi r30, r30, 0x4
    cmpwi r29, 0x2
    addi r31, r31, 0x4
    blt L7E7D0
    lmw r24, 0x80(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
