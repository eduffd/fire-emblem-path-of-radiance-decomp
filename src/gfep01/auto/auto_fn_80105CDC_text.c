extern void fn_80105CDC(...);
extern void __register_global_object(...);
extern void fn_80105B0C(...);
extern unsigned char lbl_80335B38;
extern unsigned char lbl_80335B44;

asm void fn_80105CDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_80105B0C@ha
    lis r5, lbl_80335B38@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    lis r3, lbl_80335B44@ha
    addi r4, r4, fn_80105B0C@l
    stwu r0, lbl_80335B44@l(r3)
    addi r5, r5, lbl_80335B38@l
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027083C = (TInitFunc)fn_80105CDC;
