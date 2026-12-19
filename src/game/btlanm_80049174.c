/* game/btlanm_80049174.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80049174, fn_80049238; 202 instructions; 5 local label(s).
   claim: .text       start:0x80049174 end:0x8004949C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80059F64(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern unsigned char lbl_80285710[];
extern double lbl_80368EF0;
extern double lbl_80368F08;

asm void fn_80049174(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    bne L491CC
    lwz r0, 0x0(r30)
    addi r31, r29, 0x14
    mr r3, r31
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F7E0
    lbz r4, 0xb(r1)
    mr r3, r31
    bl fn_8005F7B0
    b L4921C
    L491CC:
    cmplwi r4, 0x0
    beq L491E4
    lis r3, lbl_80285710@ha
    addi r3, r3, lbl_80285710@l
    bl fn_8000CAA0
    b L491F4
    L491E4:
    lis r3, lbl_80285710@ha
    li r4, 0x3
    addi r3, r3, lbl_80285710@l
    bl fn_8000CAF0
    L491F4:
    lbz r4, 0x0(r30)
    lbz r0, 0x1(r30)
    stb r4, 0x40(r3)
    lbz r4, 0x2(r30)
    stb r0, 0x41(r3)
    lbz r0, 0x3(r30)
    stb r4, 0x42(r3)
    stb r0, 0x43(r3)
    stw r31, 0x38(r3)
    stw r29, 0x30(r3)
    L4921C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80049238(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r5, 0x4330
    lfd f2, lbl_80368F08(r0)
    stw r0, 0xc4(r1)
    lfd f4, lbl_80368EF0+8(r0)
    stw r31, 0xbc(r1)
    mr r31, r3
    stw r30, 0xb8(r1)
    lwz r3, 0x34(r3)
    stw r5, 0x10(r1)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    lbz r6, 0x3c(r31)
    lbz r4, 0x40(r31)
    stw r6, 0x14(r1)
    lwz r3, 0x38(r31)
    lfd f0, 0x10(r1)
    lwz r0, 0x34(r31)
    xoris r3, r3, 0x8000
    stw r4, 0x1c(r1)
    fsubs f1, f0, f2
    xoris r0, r0, 0x8000
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f2, f0, f2
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f3, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x38(r31)
    lis r5, 0x4330
    lwz r0, 0x34(r31)
    fctiwz f0, f1
    lbz r6, 0x3d(r31)
    xoris r3, r3, 0x8000
    lbz r4, 0x41(r31)
    xoris r0, r0, 0x8000
    stfd f0, 0x30(r1)
    lfd f2, lbl_80368F08(r0)
    lwz r7, 0x34(r1)
    stw r6, 0x3c(r1)
    lfd f4, lbl_80368EF0+8(r0)
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    stw r4, 0x44(r1)
    fsubs f1, f0, f2
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    stw r3, 0x4c(r1)
    fsubs f2, f0, f2
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x54(r1)
    fsubs f3, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    stb r7, 0xc(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x38(r31)
    lis r5, 0x4330
    lwz r0, 0x34(r31)
    fctiwz f0, f1
    lbz r6, 0x3e(r31)
    xoris r3, r3, 0x8000
    lbz r4, 0x42(r31)
    xoris r0, r0, 0x8000
    stfd f0, 0x58(r1)
    lfd f2, lbl_80368F08(r0)
    lwz r7, 0x5c(r1)
    stw r6, 0x64(r1)
    lfd f4, lbl_80368EF0+8(r0)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r4, 0x6c(r1)
    fsubs f1, f0, f2
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r3, 0x74(r1)
    fsubs f2, f0, f2
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f3, f0, f4
    stw r5, 0x78(r1)
    lfd f0, 0x78(r1)
    stb r7, 0xd(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    lwz r3, 0x38(r31)
    lis r5, 0x4330
    lwz r0, 0x34(r31)
    fctiwz f0, f1
    lbz r6, 0x3f(r31)
    xoris r3, r3, 0x8000
    lbz r4, 0x43(r31)
    xoris r0, r0, 0x8000
    stfd f0, 0x80(r1)
    lfd f2, lbl_80368F08(r0)
    lwz r7, 0x84(r1)
    stw r6, 0x8c(r1)
    lfd f4, lbl_80368EF0+8(r0)
    stw r5, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r4, 0x94(r1)
    fsubs f1, f0, f2
    stw r5, 0x90(r1)
    lfd f0, 0x90(r1)
    stw r3, 0x9c(r1)
    fsubs f2, f0, f2
    stw r5, 0x98(r1)
    lfd f0, 0x98(r1)
    stw r0, 0xa4(r1)
    fsubs f3, f0, f4
    stw r5, 0xa0(r1)
    lfd f0, 0xa0(r1)
    stb r7, 0xe(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    lwz r3, 0x30(r31)
    addi r30, r3, 0x14
    stfd f0, 0xa8(r1)
    mr r3, r30
    lwz r0, 0xac(r1)
    stb r0, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F7E0
    lbz r4, 0xb(r1)
    mr r3, r30
    bl fn_8005F7B0
    lwz r3, 0x38(r31)
    lwz r0, 0x34(r31)
    cmpw r3, r0
    bne L49484
    mr r3, r31
    bl fn_8000C188
    L49484:
    lwz r0, 0xc4(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}
