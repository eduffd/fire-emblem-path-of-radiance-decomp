/* game/monster_801795D0.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_801795D0, fn_801796CC, fn_80179800, fn_8017992C, fn_80179BC8; 476 instructions; 14 local label(s).
   claim: .text       start:0x801795D0 end:0x80179D40
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000A430(...);
extern void fn_8000C5B8(...);
extern void fn_8000CAA0(...);
extern void fn_8001CB64(...);
extern void fn_80037BD0(...);
extern void fn_80093088(...);
extern void fn_800C3D48(...);
extern void fn_800C42D8(...);
extern void fn_80105BC0(...);
extern void fn_8013F1A0(...);
extern void fn_80142060(...);
extern void fn_80143B24(...);
extern void fn_80144610(...);
extern void fn_8017992C(...);
extern void fn_80179BC8(...);
extern void fn_80179D40(...);
extern void fn_8022C260(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_80285C18[];
extern unsigned char lbl_80285CCC[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80292434[];
extern unsigned char lbl_80292488[];
extern unsigned char lbl_802924DC[];
extern unsigned char lbl_80292504[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern float lbl_8036AB6C;
extern float lbl_8036AB70;
extern double lbl_8036AB60;

asm void fn_801795D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r3
    li r27, 0x1
    lwz r26, lbl_802EF4C8@l(r4)
    li r4, 0x8
    addi r3, r26, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L7966C
    li r28, 0x0
    li r29, 0x200
    mr r30, r28
    b L7965C
    L79614:
    mr r3, r26
    extsb r4, r28
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L79658
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    lwz r3, 0x4(r3)
    and r0, r0, r30
    and r3, r3, r29
    xor r3, r3, r30
    xor r0, r0, r30
    or. r0, r3, r0
    bne L79658
    mr r27, r30
    b L79678
    L79658:
    addi r28, r28, 0x1
    L7965C:
    extsb r0, r28
    cmpwi r0, 0x8
    blt L79614
    b L79678
    L7966C:
    mr r3, r26
    bl fn_80093088
    mr r27, r3
    L79678:
    clrlwi. r0, r27, 24
    beq L79690
    li r0, 0x0
    li r3, 0x2
    stb r0, 0x4(r31)
    b L796B8
    L79690:
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    cmpwi r3, 0x0
    bge L796B4
    li r0, 0x1
    li r3, 0x2
    stb r0, 0x4(r31)
    b L796B8
    L796B4:
    li r3, 0x0
    L796B8:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801796CC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lbz r0, 0x39(r5)
    mr r31, r4
    cmplwi r0, 0x2
    bne L797B8
    lha r9, 0x30(r31)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lha r6, 0x32(r31)
    lha r0, 0x32(r5)
    add r5, r9, r8
    xoris r8, r5, 0x8000
    stw r7, 0x8(r1)
    add r5, r6, r0
    lbz r0, 0x4(r3)
    xoris r3, r5, 0x8000
    stw r8, 0xc(r1)
    extsb r0, r0
    lfd f1, lbl_8036AB60(r0)
    lfd f0, 0x8(r1)
    cmpwi r0, 0x1
    stw r3, 0x14(r1)
    fsubs f31, f0, f1
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    beq L7978C
    bge L797B0
    cmpwi r0, 0x0
    bge L79764
    b L797B0
    L79764:
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x57b
    stw r0, 0x54(r3)
    b L797B0
    L7978C:
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x224
    stw r0, 0x54(r3)
    L797B0:
    li r3, 0x0
    b L797DC
    L797B8:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x81
    addi r4, r3, lbl_802EF4C8@l
    mr r3, r31
    stb r0, 0x8(r4)
    bl fn_8000C5B8
    mr r3, r31
    bl fn_8000A430
    li r3, 0x4
    L797DC:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80179800(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    mr r29, r6
    bl fn_80179BC8
    lis r4, lbl_80292434@ha
    li r3, 0xd8
    addi r0, r4, lbl_80292434@l
    stw r0, 0x0(r30)
    bl fn_800C42D8
    mr. r0, r3
    beq L79860
    lha r6, 0x22(r30)
    subi r0, r29, 0x108
    srawi r4, r0, 1
    li r5, 0x0
    subi r6, r6, 0x5
    bl fn_8017992C
    mr r0, r3
    L79860:
    stw r0, 0x128(r30)
    subi r0, r29, 0x108
    srawi r6, r0, 1
    mr r3, r30
    lwz r8, 0x128(r30)
    lha r5, 0x12(r30)
    lha r4, 0xa(r8)
    lha r0, 0xe(r8)
    neg r5, r5
    add r7, r6, r5
    lha r6, 0x14(r30)
    subf r0, r4, r0
    lha r5, 0xc(r8)
    lha r4, 0x10(r8)
    extsh r9, r7
    extsh r0, r0
    add r0, r9, r0
    subf r4, r5, r4
    sth r0, 0xe(r8)
    extsh r0, r4
    add r0, r6, r0
    sth r7, 0xa(r8)
    neg r5, r0
    extsh r6, r5
    lha r4, 0xc(r8)
    lha r0, 0x10(r8)
    subf r0, r4, r0
    extsh r0, r0
    add r0, r6, r0
    sth r0, 0x10(r8)
    sth r5, 0xc(r8)
    lwz r4, 0x128(r30)
    bl fn_8013F1A0
    li r3, 0x14
    li r0, 0x0
    sth r3, 0x88(r30)
    mr r3, r30
    sth r0, 0x8a(r30)
    lha r4, 0x8a(r30)
    addi r0, r4, 0xc
    subf r0, r0, r31
    srawi r0, r0, 5
    addze r0, r0
    sth r0, 0x80(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017992C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r9, lbl_802924DC@ha
    lis r7, lbl_80292230@ha
    stw r0, 0x24(r1)
    li r11, 0x108
    li r10, 0xff
    lfs f0, lbl_8036AB6C(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    addi r9, r9, lbl_802924DC@l
    stw r30, 0x18(r1)
    addi r0, r3, lbl_8028FDB0@l
    extsh r3, r4
    mr r8, r31
    stw r29, 0x14(r1)
    addi r12, r3, 0x108
    li r30, 0x0
    mr r29, r8
    stw r0, 0x0(r31)
    addi r0, r7, lbl_80292230@l
    lis r7, lbl_80285CCC@ha
    lis r3, lbl_80292504@ha
    stw r30, 0x4(r8)
    lis r8, lbl_80285C18@ha
    addi r8, r8, lbl_80285C18@l
    stw r0, 0x0(r29)
    li r0, -0x1
    sth r0, 0x8(r29)
    addi r0, r3, lbl_80292504@l
    addi r3, r31, 0x40
    sth r4, 0xa(r29)
    addi r4, r7, lbl_80285CCC@l
    sth r5, 0xc(r29)
    sth r12, 0xe(r29)
    sth r5, 0x10(r29)
    sth r30, 0x12(r29)
    sth r30, 0x14(r29)
    sth r11, 0x16(r29)
    sth r30, 0x18(r29)
    sth r30, 0x1a(r29)
    sth r30, 0x1c(r29)
    stb r10, 0x1e(r29)
    stb r10, 0x1f(r29)
    stb r10, 0x20(r29)
    stb r10, 0x21(r29)
    sth r6, 0x22(r29)
    sth r30, 0x24(r29)
    stfs f0, 0x28(r29)
    stfs f0, 0x2c(r29)
    stfs f0, 0x30(r29)
    stw r30, 0x34(r29)
    stw r30, 0x38(r29)
    stw r9, 0x0(r31)
    stw r30, 0x3c(r31)
    stw r8, 0x84(r31)
    stw r4, 0x84(r31)
    stw r0, 0x84(r31)
    stw r30, 0x40(r31)
    lwz r12, 0x84(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r5, 0x0
    addi r0, r3, lbl_80295478@l
    li r4, 0x1
    stw r0, 0x88(r31)
    li r0, 0xff
    lfs f1, lbl_8036AB6C(r0)
    addi r3, r31, 0x88
    stw r5, 0x8c(r31)
    lfs f0, lbl_8036AB70(r0)
    stw r5, 0x90(r31)
    stb r4, 0x94(r31)
    stb r4, 0x95(r31)
    sth r5, 0x9c(r31)
    sth r5, 0x9e(r31)
    stfs f1, 0xa0(r31)
    stfs f1, 0xa4(r31)
    stb r0, 0xa8(r31)
    stb r0, 0xa9(r31)
    stb r0, 0xaa(r31)
    stb r0, 0xab(r31)
    stfs f0, 0xac(r31)
    lwz r12, 0x88(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r5, 0x0
    addi r0, r3, lbl_80295478@l
    li r4, 0x1
    stw r0, 0xb0(r31)
    li r0, 0xff
    lfs f1, lbl_8036AB6C(r0)
    addi r3, r31, 0xb0
    stw r5, 0xb4(r31)
    lfs f0, lbl_8036AB70(r0)
    stw r4, 0xb8(r31)
    stb r4, 0xbc(r31)
    stb r4, 0xbd(r31)
    sth r5, 0xc4(r31)
    sth r5, 0xc6(r31)
    stfs f1, 0xc8(r31)
    stfs f1, 0xcc(r31)
    stb r0, 0xd0(r31)
    stb r0, 0xd1(r31)
    stb r0, 0xd2(r31)
    stb r0, 0xd3(r31)
    stfs f0, 0xd4(r31)
    lwz r12, 0xb0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0x40
    lwz r12, 0x84(r31)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lha r0, 0xc(r31)
    extsh r4, r3
    addi r3, r31, 0x88
    add r0, r0, r4
    sth r0, 0x10(r31)
    lha r4, 0xc(r31)
    lha r0, 0x10(r31)
    lwz r12, 0x88(r31)
    subf r0, r4, r0
    extsh r0, r0
    lwz r12, 0x20(r12)
    srawi r0, r0, 1
    extsh r29, r0
    mtctr r12
    bctrl
    extsh r3, r3
    li r0, 0x0
    srawi r4, r3, 1
    neg r4, r4
    addi r3, r31, 0x88
    sth r4, 0x96(r31)
    sth r29, 0x98(r31)
    sth r0, 0x9a(r31)
    lwz r12, 0x88(r31)
    lha r4, 0xa(r31)
    lha r0, 0xe(r31)
    lwz r12, 0x20(r12)
    subf r0, r4, r0
    extsh r30, r0
    mtctr r12
    bctrl
    extsh r3, r3
    li r0, 0x0
    srawi r4, r3, 1
    add r4, r30, r4
    mr r3, r31
    sth r4, 0xbe(r31)
    sth r29, 0xc0(r31)
    sth r0, 0xc2(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80179BC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r9, lbl_80292230@ha
    li r12, 0x0
    stw r0, 0x14(r1)
    addi r11, r9, lbl_80292230@l
    li r10, -0x1
    extsh r9, r4
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    lfs f0, lbl_8036AB6C(r0)
    stw r30, 0x8(r1)
    addi r0, r3, lbl_8028FDB0@l
    lis r3, lbl_80292208@ha
    mr r30, r31
    stw r0, 0x0(r31)
    extsh r0, r6
    stw r12, 0x4(r31)
    stw r11, 0x0(r31)
    add r11, r9, r0
    extsh r9, r5
    extsh r0, r7
    sth r10, 0x8(r31)
    add r10, r9, r0
    addi r0, r3, lbl_80292208@l
    li r9, 0xff
    sth r4, 0xa(r31)
    addi r3, r30, 0x3c
    sth r5, 0xc(r31)
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r6, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r9, 0x1e(r31)
    stb r9, 0x1f(r31)
    stb r9, 0x20(r31)
    stb r9, 0x21(r31)
    sth r8, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80142060
    lis r3, lbl_80292488@ha
    lis r4, fn_80179D40@ha
    addi r0, r3, lbl_80292488@l
    li r8, 0x0
    stw r0, 0x0(r31)
    lis r3, fn_80144610@ha
    addi r5, r3, fn_80144610@l
    li r0, -0x1
    stw r8, 0x48(r31)
    li r3, 0x1
    lfs f0, lbl_8036AB70(r0)
    addi r4, r4, fn_80179D40@l
    stb r3, 0x4c(r31)
    addi r3, r31, 0x90
    li r6, 0xc
    li r7, 0xb
    stb r8, 0x4d(r31)
    sth r0, 0x7c(r31)
    sth r0, 0x7e(r31)
    sth r8, 0x80(r31)
    stfs f0, 0x84(r31)
    sth r8, 0x88(r31)
    sth r8, 0x8a(r31)
    sth r8, 0x8c(r31)
    sth r8, 0x8e(r31)
    bl fn_8022C260
    li r0, 0x0
    mr r3, r31
    stw r0, 0x11c(r31)
    stw r0, 0x120(r31)
    bl fn_80143B24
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
