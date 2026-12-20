/* game/monster_80168F90.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80169104, fn_8016915C, fn_80169394; 196 instructions; 0 local label(s).
   claim: .text       start:0x80169104 end:0x80169414
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80016180(...);
extern void fn_800163F8(...);
extern void fn_800187F0(...);
extern void fn_8013BBF8(...);
extern void fn_80142060(...);
extern void fn_8014C798(...);
extern void fn_8014CBD8(...);
extern void fn_8016915C(...);
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291AC8[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_80330708[];
extern float lbl_8036A9AC;
extern float lbl_8036A9B0;
extern double lbl_8036A9B8;

asm void fn_80169104(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8016915C
    lis r3, lbl_80291AC8@ha
    li r0, 0x1
    addi r4, r3, lbl_80291AC8@l
    mr r3, r31
    stw r4, 0x0(r31)
    sth r0, 0xd4(r31)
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

asm void fn_8016915C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r12, 0x0
    lis r8, lbl_80292230@ha
    stw r0, 0x14(r1)
    li r10, -0x1
    li r9, 0x108
    lfs f0, lbl_8036A9AC(r0)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    stw r30, 0x8(r1)
    addi r0, r3, lbl_8028FDB0@l
    extsh r3, r4
    mr r30, r31
    stw r0, 0x0(r31)
    addi r0, r8, lbl_80292230@l
    addi r11, r3, 0x108
    extsh r8, r5
    stw r12, 0x4(r31)
    lis r3, lbl_80292208@ha
    stw r0, 0x0(r31)
    extsh r0, r6
    sth r10, 0x8(r31)
    add r10, r8, r0
    addi r0, r3, lbl_80292208@l
    li r8, 0xff
    sth r4, 0xa(r31)
    addi r3, r30, 0x3c
    sth r5, 0xc(r31)
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r9, 0x16(r31)
    sth r6, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r8, 0x1e(r31)
    stb r8, 0x1f(r31)
    stb r8, 0x20(r31)
    stb r8, 0x21(r31)
    sth r7, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80142060
    lis r3, lbl_80291B70@ha
    li r7, 0x0
    addi r0, r3, lbl_80291B70@l
    li r6, 0x1
    stw r0, 0x0(r31)
    li r5, -0x1
    li r4, 0x20
    lfs f0, lbl_8036A9B0(r0)
    stw r7, 0x48(r31)
    li r0, 0x10
    addi r3, r31, 0x70
    stb r6, 0x4c(r31)
    stb r7, 0x4d(r31)
    sth r7, 0x4e(r31)
    sth r5, 0x52(r31)
    sth r5, 0x54(r31)
    sth r7, 0x56(r31)
    sth r6, 0x58(r31)
    sth r4, 0x5a(r31)
    stfs f0, 0x5c(r31)
    sth r7, 0x60(r31)
    sth r0, 0x62(r31)
    sth r7, 0x64(r31)
    bl fn_8013BBF8
    li r6, 0x0
    lis r3, lbl_80295478@ha
    stw r6, 0x7c(r31)
    addi r0, r3, lbl_80295478@l
    li r5, 0x2
    li r4, 0x1
    stw r0, 0x84(r31)
    li r0, 0xff
    lfs f1, lbl_8036A9AC(r0)
    addi r3, r31, 0x84
    stw r6, 0x88(r31)
    lfs f0, lbl_8036A9B0(r0)
    stw r5, 0x8c(r31)
    stb r4, 0x90(r31)
    stb r4, 0x91(r31)
    sth r6, 0x98(r31)
    sth r6, 0x9a(r31)
    stfs f1, 0x9c(r31)
    stfs f1, 0xa0(r31)
    stb r0, 0xa4(r31)
    stb r0, 0xa5(r31)
    stb r0, 0xa6(r31)
    stb r0, 0xa7(r31)
    stfs f0, 0xa8(r31)
    lwz r12, 0x84(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x3
    stw r0, 0xac(r31)
    li r4, 0x1
    lfs f1, lbl_8036A9AC(r0)
    li r0, 0xff
    stw r6, 0xb0(r31)
    addi r3, r31, 0xac
    lfs f0, lbl_8036A9B0(r0)
    stw r5, 0xb4(r31)
    stb r4, 0xb8(r31)
    stb r4, 0xb9(r31)
    sth r6, 0xc0(r31)
    sth r6, 0xc2(r31)
    stfs f1, 0xc4(r31)
    stfs f1, 0xc8(r31)
    stb r0, 0xcc(r31)
    stb r0, 0xcd(r31)
    stb r0, 0xce(r31)
    stb r0, 0xcf(r31)
    stfs f0, 0xd0(r31)
    lwz r12, 0xac(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80169394(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330708@l
    bl fn_8014C798
    bl fn_800163F8
    bl fn_80016180
    lis r3, lbl_80330708@ha
    lis r4, 0x4330
    addi r3, r3, lbl_80330708@l
    stw r4, 0x8(r1)
    lbz r5, 0x52(r3)
    lbz r0, 0x53(r3)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036A9B8(r0)
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    bl fn_800187F0
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
