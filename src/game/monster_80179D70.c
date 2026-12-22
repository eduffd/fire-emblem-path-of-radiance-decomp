
extern void fn_8013BBF8(...);
extern void fn_80142060(...);
extern void fn_8017A000(...);

extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291B1C[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80292208[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293B30[];
extern unsigned char lbl_80293BB8[];
extern unsigned char lbl_80295478[];
extern float lbl_8036AB6C;
extern float lbl_8036AB70;

asm void fn_80179DEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r12, 0x0
    lis r7, lbl_80292230@ha
    stw r0, 0x24(r1)
    li r9, 0x108
    li r8, 0x110
    lfs f0, lbl_8036AB6C(r0)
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
    addi r10, r3, 0x110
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
    lis r3, lbl_80293B30@ha
    li r6, 0x0
    addi r0, r3, lbl_80293B30@l
    li r5, 0x14
    stw r0, 0x0(r31)
    li r4, 0xa
    li r0, 0x1c
    mr r3, r31
    stb r6, 0x78(r31)
    sth r5, 0x64(r31)
    sth r4, 0x66(r31)
    sth r0, 0x54(r31)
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

asm void fn_80179F8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    sth r6, 0x8(r1)
    mr r6, r8
    sth r4, 0xc(r1)
    addi r4, r1, 0xc
    sth r5, 0xe(r1)
    addi r5, r1, 0x8
    sth r7, 0xa(r1)
    bl fn_8017A000
    lis r3, lbl_80291B1C@ha
    li r0, 0x1
    addi r4, r3, lbl_80291B1C@l
    mr r3, r31
    stw r4, 0x0(r31)
    sth r0, 0xd4(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017A000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r10, 0x0
    lis r7, lbl_80292230@ha
    stw r0, 0x14(r1)
    li r9, -0x1
    lha r12, 0x2(r4)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_8028FDB0@ha
    lha r8, 0x0(r5)
    stw r30, 0x8(r1)
    addi r0, r3, lbl_8028FDB0@l
    lha r30, 0x0(r4)
    lis r3, lbl_80292208@ha
    stw r0, 0x0(r31)
    addi r0, r7, lbl_80292230@l
    add r4, r30, r8
    li r7, 0xff
    stw r10, 0x4(r31)
    mr r11, r31
    lfs f0, lbl_8036AB6C(r0)
    stw r0, 0x0(r31)
    addi r0, r3, lbl_80292208@l
    addi r3, r11, 0x3c
    sth r9, 0x8(r31)
    lha r9, 0x2(r5)
    sth r30, 0xa(r31)
    add r5, r12, r9
    sth r12, 0xc(r31)
    sth r4, 0xe(r31)
    sth r5, 0x10(r31)
    sth r10, 0x12(r31)
    sth r10, 0x14(r31)
    sth r8, 0x16(r31)
    sth r9, 0x18(r31)
    sth r10, 0x1a(r31)
    sth r10, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r10, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r10, 0x34(r31)
    stw r10, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80142060
    lis r3, lbl_80291B70@ha
    li r7, 0x0
    addi r0, r3, lbl_80291B70@l
    li r6, 0x1
    stw r0, 0x0(r31)
    li r5, -0x1
    li r4, 0x20
    lfs f0, lbl_8036AB70(r0)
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
    lfs f1, lbl_8036AB6C(r0)
    addi r3, r31, 0x84
    stw r6, 0x88(r31)
    lfs f0, lbl_8036AB70(r0)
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
    lfs f1, lbl_8036AB6C(r0)
    li r0, 0xff
    stw r6, 0xb0(r31)
    addi r3, r31, 0xac
    lfs f0, lbl_8036AB70(r0)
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