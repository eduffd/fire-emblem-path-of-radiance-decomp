extern void CreateProcChild(...);
extern void CreateProcInstance(...);
extern void fn_801403F0(...);

extern unsigned char lbl_802975D0[];
extern unsigned char lbl_80297890[];
extern unsigned char lbl_80331C38[];

asm void fn_801AE2D4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    li r10, 0x5a
    li r12, 0x80
    li r6, 0x60
    stmw r27, 0x3c(r1)
    li r27, 0xff
    li r31, 0xaa
    li r11, 0x96
    li r8, 0x6e
    li r5, 0xb4
    li r7, 0xa0
    li r4, 0x8c
    li r3, 0x50
    li r0, 0xd2
    lis r9, lbl_80331C38@ha
    stb r12, 0x28(r1)
    addi r28, r9, lbl_80331C38@l
    stb r12, 0x29(r1)
    stb r12, 0x2a(r1)
    stb r27, 0x2b(r1)
    lwz r29, 0x28(r1)
    stb r6, 0x24(r1)
    stb r6, 0x25(r1)
    stb r6, 0x26(r1)
    stb r27, 0x27(r1)
    lwz r30, 0x24(r1)
    stb r31, 0x20(r1)
    stb r31, 0x21(r1)
    stb r31, 0x22(r1)
    stb r27, 0x23(r1)
    lwz r12, 0x20(r1)
    stb r5, 0x1c(r1)
    stb r11, 0x1d(r1)
    stb r10, 0x1e(r1)
    stb r27, 0x1f(r1)
    lwz r9, 0x1c(r1)
    stb r8, 0x18(r1)
    stb r7, 0x19(r1)
    stb r10, 0x1a(r1)
    stb r27, 0x1b(r1)
    lwz r6, 0x18(r1)
    stb r8, 0x14(r1)
    stb r4, 0x15(r1)
    stb r5, 0x16(r1)
    stb r27, 0x17(r1)
    lwz r5, 0x14(r1)
    stb r11, 0x10(r1)
    stb r10, 0x11(r1)
    stb r7, 0x12(r1)
    stb r27, 0x13(r1)
    lwz r4, 0x10(r1)
    stb r31, 0xc(r1)
    stb r10, 0xd(r1)
    stb r3, 0xe(r1)
    stb r27, 0xf(r1)
    lwz r3, 0xc(r1)
    stb r0, 0x8(r1)
    stb r8, 0x9(r1)
    stb r11, 0xa(r1)
    stb r27, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r29, 0x0(r28)
    stw r30, 0x4(r28)
    stw r12, 0x8(r28)
    stw r9, 0xc(r28)
    stw r6, 0x10(r28)
    stw r5, 0x14(r28)
    stw r4, 0x18(r28)
    stw r3, 0x1c(r28)
    stw r0, 0x20(r28)
    lmw r27, 0x3c(r1)
    addi r1, r1, 0x50
    blr
}

asm void fn_801AE3F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LAE428
    lis r5, lbl_802975D0@ha
    mr r4, r3
    addi r3, r5, lbl_802975D0@l
    bl CreateProcChild
    mr r31, r3
    b LAE43C
    LAE428:
    lis r5, lbl_802975D0@ha
    mr r4, r3
    addi r3, r5, lbl_802975D0@l
    bl CreateProcInstance
    mr r31, r3
    LAE43C:
    cmplwi r31, 0x0
    beq LAE480
    mr r3, r31
    bl fn_801403F0
    li r4, 0x0
    lis r3, lbl_80297890@ha
    stw r4, 0x40(r31)
    addi r0, r3, lbl_80297890@l
    stw r4, 0x44(r31)
    stw r4, 0x48(r31)
    stw r4, 0x4c(r31)
    stw r4, 0x50(r31)
    stw r4, 0x54(r31)
    stw r4, 0x58(r31)
    stw r4, 0x60(r31)
    stw r4, 0x64(r31)
    stw r0, 0x6c(r31)
    LAE480:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_fn_801AE2D4 = (TInitFunc)fn_801AE2D4;