/* game/monster_80161B98.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80161B98, fn_80161E58; 249 instructions; 12 local label(s).
   claim: .text       start:0x80161B98 end:0x80161F7C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800072B0(...);
extern void fn_80007538(...);
extern void fn_80007588(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800076CC(...);
extern void fn_800076EC(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern unsigned char lbl_80330D18[];
extern double lbl_8036A860;

asm void fn_80161B98(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r24, 0x70(r1)
    mr r28, r5
    extsh. r0, r28
    mr r24, r3
    mr r25, r4
    mr r29, r6
    mr r26, r7
    mr r30, r8
    mr r27, r9
    mr r31, r10
    beq L61E44
    extsh. r0, r29
    bne L61BDC
    b L61E44
    L61BDC:
    bl fn_8000A258
    lis r3, lbl_80330D18@ha
    ori r0, r26, 0x1
    addi r3, r3, lbl_80330D18@l
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r6, 0x0(r27)
    li r3, 0x3
    lwz r5, 0x4(r27)
    lwz r4, 0x8(r27)
    lwz r0, 0xc(r27)
    stw r6, 0x2c(r1)
    stw r5, 0x28(r1)
    stw r4, 0x24(r1)
    stw r0, 0x20(r1)
    bl fn_80007898
    extsh r6, r24
    extsh r4, r25
    lis r5, 0x4330
    extsh r3, r28
    extsh r0, r29
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x34(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f4
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r3, 0x44(r1)
    fsubs f2, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f3, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    lha r7, 0x2(r30)
    lis r5, 0x4330
    lha r8, 0x0(r30)
    lha r3, 0x4(r30)
    xoris r4, r7, 0x8000
    lha r0, 0x6(r30)
    xoris r6, r8, 0x8000
    subf r3, r8, r3
    stw r6, 0x54(r1)
    subf r0, r7, r0
    lfd f4, lbl_8036A860+8(r0)
    extsh r3, r3
    stw r5, 0x50(r1)
    extsh r0, r0
    xoris r3, r3, 0x8000
    lfd f0, 0x50(r1)
    xoris r0, r0, 0x8000
    stw r4, 0x5c(r1)
    fsubs f1, f0, f4
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r3, 0x64(r1)
    fsubs f2, f0, f4
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f3, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f4, f0, f4
    bl fn_800077B0
    clrlwi. r0, r31, 31
    beq L61D7C
    bl fn_800076EC
    lwz r4, 0x2c(r1)
    addi r3, r1, 0x2c
    addi r0, r1, 0x28
    cmplw r3, r0
    stw r4, 0xc(r1)
    beq L61D4C
    lbz r5, 0x28(r1)
    lbz r4, 0x29(r1)
    lbz r3, 0x2a(r1)
    lbz r0, 0x2b(r1)
    stb r5, 0x2c(r1)
    stb r4, 0x2d(r1)
    stb r3, 0x2e(r1)
    stb r0, 0x2f(r1)
    L61D4C:
    addi r3, r1, 0x28
    addi r0, r1, 0xc
    cmplw r3, r0
    beq L61D7C
    lbz r5, 0xc(r1)
    lbz r4, 0xd(r1)
    lbz r3, 0xe(r1)
    lbz r0, 0xf(r1)
    stb r5, 0x28(r1)
    stb r4, 0x29(r1)
    stb r3, 0x2a(r1)
    stb r0, 0x2b(r1)
    L61D7C:
    rlwinm. r0, r31, 0, 30, 30
    beq L61DF0
    bl fn_800076CC
    lwz r4, 0x24(r1)
    addi r3, r1, 0x24
    addi r0, r1, 0x20
    cmplw r3, r0
    stw r4, 0x8(r1)
    beq L61DC0
    lbz r5, 0x20(r1)
    lbz r4, 0x21(r1)
    lbz r3, 0x22(r1)
    lbz r0, 0x23(r1)
    stb r5, 0x24(r1)
    stb r4, 0x25(r1)
    stb r3, 0x26(r1)
    stb r0, 0x27(r1)
    L61DC0:
    addi r3, r1, 0x20
    addi r0, r1, 0x8
    cmplw r3, r0
    beq L61DF0
    lbz r5, 0x8(r1)
    lbz r4, 0x9(r1)
    lbz r3, 0xa(r1)
    lbz r0, 0xb(r1)
    stb r5, 0x20(r1)
    stb r4, 0x21(r1)
    stb r3, 0x22(r1)
    stb r0, 0x23(r1)
    L61DF0:
    bl fn_800075D8
    rlwinm. r0, r31, 0, 23, 23
    beq L61E00
    bl fn_80007588
    L61E00:
    rlwinm. r0, r31, 0, 22, 22
    beq L61E0C
    bl fn_80007538
    L61E0C:
    lwz r9, 0x20(r1)
    addi r3, r1, 0x1c
    lwz r8, 0x24(r1)
    addi r4, r1, 0x18
    lwz r7, 0x28(r1)
    addi r5, r1, 0x14
    lwz r0, 0x2c(r1)
    addi r6, r1, 0x10
    stw r9, 0x10(r1)
    stw r8, 0x14(r1)
    stw r7, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_800072B0
    bl fn_80007884
    L61E44:
    lmw r24, 0x70(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80161E58(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    mr r31, r8
    bl fn_8000A258
    ori r0, r28, 0x2
    li r3, 0x0
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lha r5, 0x0(r29)
    lis r7, 0x4330
    lha r4, 0x4(r29)
    extsh r8, r26
    lha r3, 0x2(r29)
    extsh r6, r27
    lha r0, 0x6(r29)
    subf r4, r5, r4
    extsh r4, r4
    xoris r8, r8, 0x8000
    subf r0, r3, r0
    xoris r5, r6, 0x8000
    extsh r0, r0
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r8, 0x14(r1)
    lfd f4, lbl_8036A860+8(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f4
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f4
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    clrlwi. r0, r31, 31
    beq L61F30
    bl fn_800076EC
    L61F30:
    rlwinm. r0, r31, 0, 30, 30
    beq L61F3C
    bl fn_800076CC
    L61F3C:
    rlwinm. r0, r31, 0, 23, 23
    beq L61F48
    bl fn_80007588
    L61F48:
    rlwinm. r0, r31, 0, 22, 22
    beq L61F54
    bl fn_80007538
    L61F54:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    bl fn_80007884
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
