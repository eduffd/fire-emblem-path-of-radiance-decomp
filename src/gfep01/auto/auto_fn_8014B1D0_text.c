extern void fn_8014B1D0(...);
extern void fn_8014B250(...);
extern void fn_8014B278(...);
extern void fn_8014B2A0(...);
extern void fn_80234FB0(...);
extern unsigned char lbl_80339F08;

asm void fn_8014B1D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80339F08@ha
    lis r3, fn_8014B2A0@ha
    stw r0, 0x14(r1)
    li r5, 0x0
    li r6, 0x30
    li r7, 0x4
    stw r31, 0xc(r1)
    addi r31, r4, lbl_80339F08@l
    addi r4, r3, fn_8014B2A0@l
    addi r3, r31, 0x0
    bl fn_80234FB0
    lis r4, fn_8014B278@ha
    addi r3, r31, 0xc0
    addi r4, r4, fn_8014B278@l
    li r5, 0x0
    li r6, 0x30
    li r7, 0xa
    bl fn_80234FB0
    lis r4, fn_8014B250@ha
    addi r3, r31, 0x2a0
    addi r4, r4, fn_8014B250@l
    li r5, 0x0
    li r6, 0x30
    li r7, 0x1c
    bl fn_80234FB0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270854 = (TInitFunc)fn_8014B1D0;
