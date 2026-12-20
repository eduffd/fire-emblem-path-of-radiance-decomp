/* game/monster_801D3860.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801D3860, fn_801D3A4C; 160 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_80299D90[];
extern float lbl_8036B618;
extern float lbl_8036B61C;

asm void fn_801D3860(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80292230@ha
    li r12, 0x1e0
    stw r0, 0x24(r1)
    li r11, 0x100
    li r10, 0xff
    lfs f1, lbl_8036B618(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    lfs f0, lbl_8036B61C(r0)
    stw r30, 0x18(r1)
    addi r0, r3, lbl_8028FDB0@l
    mr r8, r31
    extsh r3, r4
    stw r29, 0x14(r1)
    li r29, 0x0
    stw r28, 0x10(r1)
    mr r28, r8
    stw r0, 0x0(r31)
    addi r0, r3, 0x1e0
    extsh r3, r5
    stw r29, 0x4(r8)
    addi r8, r7, lbl_80292230@l
    addi r30, r3, 0x100
    lis r7, lbl_80299D90@ha
    stw r8, 0x0(r28)
    li r8, -0x1
    addi r9, r7, lbl_80299D90@l
    li r7, 0x8
    sth r8, 0x8(r28)
    li r8, 0x20
    lis r3, lbl_80295478@ha
    sth r4, 0xa(r28)
    li r4, 0x2
    sth r5, 0xc(r28)
    addi r5, r3, lbl_80295478@l
    addi r3, r31, 0x50
    sth r0, 0xe(r28)
    li r0, 0x1
    sth r30, 0x10(r28)
    sth r29, 0x12(r28)
    sth r29, 0x14(r28)
    sth r12, 0x16(r28)
    sth r11, 0x18(r28)
    sth r29, 0x1a(r28)
    sth r29, 0x1c(r28)
    stb r10, 0x1e(r28)
    stb r10, 0x1f(r28)
    stb r10, 0x20(r28)
    stb r10, 0x21(r28)
    sth r6, 0x22(r28)
    sth r29, 0x24(r28)
    stfs f1, 0x28(r28)
    stfs f1, 0x2c(r28)
    stfs f1, 0x30(r28)
    stw r29, 0x34(r28)
    stw r29, 0x38(r28)
    stw r9, 0x0(r31)
    sth r8, 0x3c(r31)
    sth r7, 0x3e(r31)
    sth r29, 0x40(r31)
    stfs f0, 0x44(r31)
    stw r5, 0x50(r31)
    stw r29, 0x54(r31)
    stw r4, 0x58(r31)
    stb r0, 0x5c(r31)
    stb r0, 0x5d(r31)
    sth r29, 0x64(r31)
    sth r29, 0x66(r31)
    stfs f1, 0x68(r31)
    stfs f1, 0x6c(r31)
    stb r10, 0x70(r31)
    stb r10, 0x71(r31)
    stb r10, 0x72(r31)
    stb r10, 0x73(r31)
    stfs f0, 0x74(r31)
    lwz r12, 0x50(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80295478@ha
    li r6, 0x0
    addi r0, r3, lbl_80295478@l
    li r5, 0x3
    stw r0, 0x78(r31)
    li r4, 0x1
    lfs f1, lbl_8036B618(r0)
    li r0, 0xff
    stw r6, 0x7c(r31)
    addi r3, r31, 0x78
    lfs f0, lbl_8036B61C(r0)
    stw r5, 0x80(r31)
    stb r4, 0x84(r31)
    stb r4, 0x85(r31)
    sth r6, 0x8c(r31)
    sth r6, 0x8e(r31)
    stfs f1, 0x90(r31)
    stfs f1, 0x94(r31)
    stb r0, 0x98(r31)
    stb r0, 0x99(r31)
    stb r0, 0x9a(r31)
    stb r0, 0x9b(r31)
    stfs f0, 0x9c(r31)
    lwz r12, 0x78(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801D3A4C(...) {
    nofralloc
    lha r9, 0xc(r3)
    li r4, 0x4
    lha r8, 0x10(r3)
    li r0, 0x8
    lha r7, 0xa(r3)
    li r6, 0x0
    lha r5, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r4, 0x12(r3)
    subf r4, r7, r5
    extsh r4, r4
    subi r5, r8, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x4
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x5e(r3)
    sth r6, 0x60(r3)
    sth r6, 0x62(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0x86(r3)
    sth r4, 0x88(r3)
    sth r6, 0x8a(r3)
    blr
}
