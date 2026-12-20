/* game/monster_80192F70.s whole-unit asm->C conversion (predicate campaign).
   6 fn(s): fn_80192F70, fn_80193344, fn_80193540, fn_80193668, fn_801938F8, fn_80193950; 736 instructions; 28 local label(s).
   claim: .text       start:0x80192F70 end:0x80193AF0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000D8BC(...);
extern void fn_80015320(...);
extern void fn_80019E04(...);
extern void fn_8001D2A4(...);
extern void fn_80091DE0(...);
extern void fn_800C39A4(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_8011D79C(...);
extern void fn_8011D908(...);
extern void fn_8013FDA0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_80142060(...);
extern void fn_80143570(...);
extern void fn_801439F0(...);
extern void fn_80143A84(...);
extern void fn_801475FC(...);
extern void fn_801658DC(...);
extern void fn_80166D8C(...);
extern void fn_80166DD0(...);
extern void fn_801673D0(...);
extern void fn_8016746C(...);
extern void fn_80193950(...);
extern void fn_80193BB8(...);
extern void strlen(...);
extern unsigned char lbl_80279DF0[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293B74[];
extern unsigned char lbl_80293BB8[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_802961F4[];
extern unsigned char lbl_8029656C[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];
extern int lbl_80367110;
extern int lbl_80367240;
extern int lbl_80368DC4;
extern float lbl_8036AE20;
extern float lbl_8036AE30;
extern double lbl_8036AE28;

asm void fn_80192F70(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r27, 0x3c(r1)
    mr r28, r3
    lwz r31, 0x4c(r3)
    mr r3, r31
    bl fn_80143A84
    li r0, 0x1
    mr r30, r3
    stb r0, 0x4c(r31)
    mr r3, r28
    bl fn_8013FDA0
    mr r3, r31
    bl fn_80143A84
    cmplw r30, r3
    beq L93058
    mr r3, r31
    bl fn_80143A84
    lis r4, lbl_80330D68@ha
    mr r30, r3
    addi r0, r4, lbl_80330D68@l
    mr r3, r0
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L93058
    cmplwi r30, 0x0
    beq L9304C
    mr r4, r31
    addi r3, r1, 0x10
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x10(r1)
    lis r5, 0x4330
    lis r3, lbl_80330D68@ha
    stw r5, 0x20(r1)
    lfd f2, lbl_8036AE28(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x18(r1)
    lwz r4, 0x0(r30)
    lha r6, 0x18(r1)
    lha r0, 0x1a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x28(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x24(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80166DD0
    b L93058
    L9304C:
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    L93058:
    mr r3, r28
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    lwz r4, 0x0(r30)
    mr r29, r3
    li r3, 0x0
    lwz r0, 0x0(r4)
    stw r0, 0x3c(r29)
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L93094
    rlwinm. r0, r4, 0, 26, 26
    bne L93094
    li r3, 0x1
    L93094:
    clrlwi. r0, r3, 24
    bne L93330
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r27, r4, r0
    rlwinm. r0, r27, 0, 23, 23
    beq L931F0
    cmplwi r30, 0x0
    beq L931F0
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L931F0
    lwz r27, 0x0(r30)
    mr r3, r27
    bl fn_8001D2A4
    clrlwi r3, r3, 16
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    lis r3, lbl_80330708@ha
    stw r4, 0x2c(r1)
    addi r3, r3, lbl_80330708@l
    lfd f1, lbl_8036AE28(r0)
    stw r0, 0x28(r1)
    lfs f2, 0x64(r28)
    lfd f0, 0x28(r1)
    lwz r0, 0x18(r3)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    cmpw r3, r0
    ble L93180
    lis r3, lbl_80279DF0@ha
    li r4, 0x64
    addi r3, r3, lbl_80279DF0@l
    addi r3, r3, 0x501
    bl fn_801475FC
    lwz r3, 0x68(r28)
    lwz r3, 0x20(r3)
    bl fn_8011D79C
    lwz r6, 0x68(r28)
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    lwz r27, 0x54(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L93170
    mr r4, r27
    bl fn_801658DC
    L93170:
    mr r3, r28
    li r4, 0xb
    bl fn_8000C070
    b L93330
    L93180:
    lis r3, lbl_80279DF0@ha
    li r4, 0x64
    addi r3, r3, lbl_80279DF0@l
    addi r3, r3, 0x4bc
    bl fn_801475FC
    mr r3, r27
    bl fn_8001D2A4
    clrlwi r3, r3, 16
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_8036AE28(r0)
    li r3, 0x0
    stw r4, 0x2c(r1)
    lfs f2, 0x64(r28)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    bl fn_8000D8BC
    lwz r3, 0x68(r28)
    lwz r3, 0x10(r3)
    bl fn_8011D79C
    mr r3, r28
    bl fn_8000C188
    b L93330
    L931F0:
    rlwinm. r0, r27, 0, 20, 20
    beq L9329C
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L9329C
    cmplwi r30, 0x0
    beq L9329C
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r6, 0x4330
    lis r3, lbl_80330D68@ha
    stw r6, 0x28(r1)
    lfd f2, lbl_8036AE28(r0)
    addi r3, r3, lbl_80330D68@l
    stw r0, 0x14(r1)
    mr r4, r28
    lwz r5, 0x0(r30)
    lha r7, 0x14(r1)
    lha r0, 0x16(r1)
    xoris r7, r7, 0x8000
    stw r6, 0x20(r1)
    xoris r0, r0, 0x8000
    stw r7, 0x2c(r1)
    stw r0, 0x24(r1)
    lfd f1, 0x28(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8016746C
    lis r3, lbl_80330D68@ha
    lwz r0, lbl_80368DC4(r0)
    addi r4, r3, lbl_80330D68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L93330
    L9329C:
    andi. r0, r27, 0xa00
    beq L932C8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    beq L932C8
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    b L93330
    L932C8:
    rlwinm. r0, r27, 0, 22, 22
    beq L93330
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_80166D8C
    clrlwi. r0, r3, 24
    bne L93330
    li r3, 0x0
    li r0, 0x260
    stb r3, 0x4c(r31)
    mr r3, r28
    mr r4, r29
    addi r5, r1, 0x8
    lha r7, 0xc(r29)
    li r6, 0x0
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    mr r3, r28
    li r4, 0x11
    bl fn_8000C070
    lis r3, lbl_80279DF0@ha
    li r4, 0x64
    addi r3, r3, lbl_80279DF0@l
    addi r3, r3, 0x4de
    bl fn_801475FC
    L93330:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80193344(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8013FF94
    mr. r30, r3
    bne L93384
    lwz r30, 0x4c(r29)
    mr r3, r29
    mr r4, r30
    bl fn_801400F4
    L93384:
    lha r0, 0xa(r30)
    cmpwi r0, 0x108
    beq L933B4
    lha r7, 0xc(r30)
    li r0, 0x108
    mr r3, r29
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    L933B4:
    mr r3, r29
    li r4, 0x1
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    bne L934F0
    li r3, 0x44
    bl fn_800C42D8
    mr. r31, r3
    beq L9349C
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x260
    stw r12, 0x4(r31)
    li r11, 0x148
    li r10, 0x349
    li r9, 0x18f
    stw r6, 0x0(r31)
    li r8, 0xe9
    li r7, 0x47
    li r6, 0xff
    sth r5, 0x8(r31)
    li r5, 0x1f4
    lfs f0, lbl_8036AE20(r0)
    lis r4, lbl_802961F4@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_802961F4@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    stw r12, 0x3c(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L9349C:
    li r3, 0x1
    li r0, 0x8
    sth r3, 0x8(r31)
    mr r3, r30
    sth r0, 0x24(r31)
    bl fn_80143A84
    lwz r5, 0x0(r3)
    mr r3, r29
    mr r4, r31
    lwz r0, 0x0(r5)
    stw r0, 0x3c(r31)
    bl fn_801400F4
    lha r7, 0xc(r31)
    li r0, 0x158
    mr r3, r29
    mr r4, r31
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L934F0:
    mr r3, r29
    mr r4, r30
    bl fn_8013FF00
    lwz r6, 0x68(r29)
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    lwz r29, 0x44(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L93524
    mr r4, r29
    bl fn_801658DC
    L93524:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80193540(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x12c
    bl fn_800C42D8
    mr. r0, r3
    beq L9358C
    li r4, 0x108
    li r5, 0x6c
    li r6, 0x138
    li r7, 0xd8
    li r8, 0x1f4
    bl fn_80193BB8
    mr r0, r3
    L9358C:
    stw r0, 0x4c(r28)
    lwz r4, 0x4c(r28)
    cmplwi r4, 0x0
    beq L935A8
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L935A8:
    lwz r29, 0x4c(r28)
    li r4, 0x0
    li r3, 0x8
    li r0, 0x2
    sth r4, 0x8(r29)
    addi r30, r28, 0x44
    sth r3, 0x24(r29)
    sth r0, 0x8a(r29)
    lfs f0, 0x64(r28)
    stfs f0, 0x128(r29)
    lwz r31, 0x48(r28)
    b L935EC
    L935D8:
    mr r3, r29
    addi r4, r31, 0x8
    li r5, 0x0
    bl fn_801439F0
    lwz r31, 0x4(r31)
    L935EC:
    cmplw r31, r30
    bne L935D8
    mr r3, r29
    bl fn_80143570
    li r0, 0x0
    mr r3, r28
    stb r0, 0x4c(r29)
    mr r4, r29
    bl fn_801400F4
    lwz r3, 0x68(r28)
    mr r4, r28
    lwz r3, 0x4(r3)
    bl fn_8011D908
    lwz r6, 0x68(r28)
    mr r3, r28
    li r4, -0x1000
    li r5, 0x0
    lwz r31, 0x50(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L93648
    mr r4, r31
    bl fn_801658DC
    L93648:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80193668(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x5c
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_800C42D8
    mr. r31, r3
    beq L93780
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x5a
    lfs f0, lbl_8036AE20(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L93780:
    li r0, -0x1000
    lis r3, lbl_80279DF0@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80279DF0@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x50f
    bl strlen
    lis r4, lbl_80279DF0@ha
    mr r5, r3
    addi r4, r4, lbl_80279DF0@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x50f
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    lwz r6, 0x68(r30)
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    lwz r28, 0x50(r6)
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L93800
    mr r4, r28
    bl fn_801658DC
    L93800:
    lfs f0, lbl_8036AE20(r0)
    lis r3, lbl_80279DF0@ha
    addi r3, r3, lbl_80279DF0@l
    li r31, 0x0
    stfs f0, 0x64(r30)
    addi r3, r3, 0x510
    bl fn_80019E04
    mr r28, r3
    addi r4, r1, 0x8
    li r3, 0x4
    bl fn_80015320
    li r29, 0x1
    L93830:
    clrlwi. r3, r29, 24
    beq L93850
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r3, r0, r4
    b L93854
    L93850:
    li r3, 0x0
    L93854:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L93890
    lwz r5, 0x190(r3)
    addi r4, r1, 0x8
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L93890
    mr r4, r28
    bl fn_80091DE0
    extsb. r0, r3
    blt L93890
    li r31, 0x1
    b L9389C
    L93890:
    addi r29, r29, 0x1
    cmpwi r29, 0x9f
    ble L93830
    L9389C:
    clrlwi. r0, r31, 24
    bne L938C0
    lis r3, lbl_803200AC@ha
    mr r4, r28
    addi r3, r3, lbl_803200AC@l
    bl fn_800C39A4
    cmpwi r3, 0x0
    blt L938C0
    li r31, 0x1
    L938C0:
    clrlwi. r0, r31, 24
    beq L938D8
    lfs f1, 0x64(r30)
    lfs f0, lbl_8036AE30(r0)
    fmuls f0, f1, f0
    stfs f0, 0x64(r30)
    L938D8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801938F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80193950
    lis r3, lbl_8029656C@ha
    li r0, 0x2
    addi r4, r3, lbl_8029656C@l
    mr r3, r31
    stw r4, 0x0(r31)
    stw r0, 0x60(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193950(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r12, 0x0
    lis r7, lbl_80292230@ha
    stw r0, 0x24(r1)
    li r9, 0x108
    li r8, 0x88
    lfs f0, lbl_8036AE20(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    stw r30, 0x18(r1)
    addi r0, r3, lbl_8028FDB0@l
    extsh r3, r4
    mr r30, r31
    stw r29, 0x14(r1)
    addi r11, r3, 0x108
    extsh r3, r5
    mr r29, r31
    stw r0, 0x0(r31)
    addi r0, r7, lbl_80292230@l
    addi r10, r3, 0x88
    li r7, 0xff
    stw r12, 0x4(r31)
    lis r3, lbl_80292208@ha
    stw r0, 0x0(r31)
    li r0, -0x1
    sth r0, 0x8(r31)
    addi r0, r3, lbl_80292208@l
    addi r3, r30, 0x3c
    sth r4, 0xa(r31)
    sth r5, 0xc(r31)
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80142060
    lis r3, lbl_80293BB8@ha
    li r8, 0x1
    addi r0, r3, lbl_80293BB8@l
    li r7, 0x0
    stw r0, 0x0(r29)
    li r6, -0x1
    li r5, 0x20
    li r4, 0x3
    stb r8, 0x48(r29)
    li r0, 0x14
    mr r3, r29
    stb r7, 0x49(r29)
    stb r8, 0x4a(r29)
    stb r7, 0x4b(r29)
    sth r6, 0x50(r29)
    sth r6, 0x52(r29)
    sth r5, 0x54(r29)
    stw r7, 0x58(r29)
    stw r7, 0x5c(r29)
    stw r4, 0x60(r29)
    sth r0, 0x64(r29)
    sth r7, 0x66(r29)
    stw r7, 0x70(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80293B74@ha
    li r6, 0x18
    addi r0, r3, lbl_80293B74@l
    li r5, 0xa
    stw r0, 0x0(r31)
    li r4, 0x1c
    li r0, 0x1
    mr r3, r31
    sth r6, 0x64(r31)
    sth r5, 0x66(r31)
    sth r4, 0x54(r31)
    stw r0, 0x60(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
