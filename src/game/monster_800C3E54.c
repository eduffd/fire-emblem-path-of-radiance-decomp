
extern void __register_global_object(...);
extern void DestroyItemFlags(...);
extern void fn_8001C76C(...);
extern void fn_800C40F4(...);
extern void fn_800C412C(...);
extern void fn_8022C260(...);

extern unsigned char lbl_803200A0[];

asm void fn_800C3E54(...) {
    nofralloc
    li r0, 0x14
    li r4, 0x0
    li r5, 0x0
    mtctr r0
    LC3E64:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LC3E74
    addi r4, r4, 0x1
    LC3E74:
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq LC3E84
    addi r4, r4, 0x1
    LC3E84:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq LC3E94
    addi r4, r4, 0x1
    LC3E94:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq LC3EA4
    addi r4, r4, 0x1
    LC3EA4:
    lwz r0, 0x20(r3)
    cmplwi r0, 0x0
    beq LC3EB4
    addi r4, r4, 0x1
    LC3EB4:
    lwz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq LC3EC4
    addi r4, r4, 0x1
    LC3EC4:
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq LC3ED4
    addi r4, r4, 0x1
    LC3ED4:
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq LC3EE4
    addi r4, r4, 0x1
    LC3EE4:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    beq LC3EF4
    addi r4, r4, 0x1
    LC3EF4:
    lwz r0, 0x48(r3)
    cmplwi r0, 0x0
    beq LC3F04
    addi r4, r4, 0x1
    LC3F04:
    addi r3, r3, 0x50
    addi r5, r5, 0x9
    bdnz LC3E64
    mr r3, r4
    blr
}

asm void fn_800C3F18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_8001C76C@ha
    lis r5, lbl_803200A0@ha
    stw r0, 0x14(r1)
    lis r3, DestroyItemFlags@ha
    li r6, 0x8
    addi r4, r4, fn_8001C76C@l
    stw r31, 0xc(r1)
    addi r31, r5, lbl_803200A0@l
    addi r5, r3, DestroyItemFlags@l
    li r7, 0xc8
    addi r3, r31, 0xc
    bl fn_8022C260
    lis r4, fn_800C412C@ha
    addi r3, r31, 0xc
    addi r4, r4, fn_800C412C@l
    addi r5, r31, 0x0
    bl __register_global_object
    lis r4, fn_800C40F4@ha
    addi r3, r31, 0x64c
    addi r4, r4, fn_800C40F4@l
    li r5, 0x0
    li r6, 0x18
    li r7, 0x30
    bl fn_8022C260
    li r0, 0x6
    addi r6, r31, 0x64c
    mtctr r0
    LC3F8C:
    li r4, 0x0
    li r3, 0x80
    stb r4, 0x0(r6)
    li r0, 0xff
    stb r4, 0x1(r6)
    stb r4, 0x13(r6)
    stb r4, 0x12(r6)
    stb r4, 0x11(r6)
    stb r4, 0x10(r6)
    stb r3, 0x16(r6)
    stb r3, 0x15(r6)
    stb r3, 0x14(r6)
    stb r0, 0x17(r6)
    stb r4, 0x18(r6)
    stb r4, 0x19(r6)
    stb r4, 0x2b(r6)
    stb r4, 0x2a(r6)
    stb r4, 0x29(r6)
    stb r4, 0x28(r6)
    stb r3, 0x2e(r6)
    stb r3, 0x2d(r6)
    stb r3, 0x2c(r6)
    stb r0, 0x2f(r6)
    stb r4, 0x30(r6)
    stb r4, 0x31(r6)
    stb r4, 0x43(r6)
    stb r4, 0x42(r6)
    stb r4, 0x41(r6)
    stb r4, 0x40(r6)
    stb r3, 0x46(r6)
    stb r3, 0x45(r6)
    stb r3, 0x44(r6)
    stb r0, 0x47(r6)
    stb r4, 0x48(r6)
    stb r4, 0x49(r6)
    stb r4, 0x5b(r6)
    stb r4, 0x5a(r6)
    stb r4, 0x59(r6)
    stb r4, 0x58(r6)
    stb r3, 0x5e(r6)
    stb r3, 0x5d(r6)
    stb r3, 0x5c(r6)
    stb r0, 0x5f(r6)
    stb r4, 0x60(r6)
    stb r4, 0x61(r6)
    stb r4, 0x73(r6)
    stb r4, 0x72(r6)
    stb r4, 0x71(r6)
    stb r4, 0x70(r6)
    stb r3, 0x76(r6)
    stb r3, 0x75(r6)
    stb r3, 0x74(r6)
    stb r0, 0x77(r6)
    stb r4, 0x78(r6)
    stb r4, 0x79(r6)
    stb r4, 0x8b(r6)
    stb r4, 0x8a(r6)
    stb r4, 0x89(r6)
    stb r4, 0x88(r6)
    stb r3, 0x8e(r6)
    stb r3, 0x8d(r6)
    stb r3, 0x8c(r6)
    stb r0, 0x8f(r6)
    stb r4, 0x90(r6)
    stb r4, 0x91(r6)
    stb r4, 0xa3(r6)
    stb r4, 0xa2(r6)
    stb r4, 0xa1(r6)
    stb r4, 0xa0(r6)
    stb r3, 0xa6(r6)
    stb r3, 0xa5(r6)
    stb r3, 0xa4(r6)
    stb r0, 0xa7(r6)
    stb r4, 0xa8(r6)
    stb r4, 0xa9(r6)
    stb r4, 0xbb(r6)
    stb r4, 0xba(r6)
    stb r4, 0xb9(r6)
    stb r4, 0xb8(r6)
    stb r3, 0xbe(r6)
    stb r3, 0xbd(r6)
    stb r3, 0xbc(r6)
    stb r0, 0xbf(r6)
    addi r6, r6, 0xc0
    bdnz LC3F8C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_800C3F18 = (TInitFunc)fn_800C3F18;
