extern void fn_800AD50C(...);
extern void __register_global_object(...);
extern void fn_800AD564(...);
extern void fn_800AD59C(...);
extern void fn_800AD5F4(...);
extern void fn_80234FB0(...);
extern unsigned char lbl_8031CA88;
extern unsigned char lbl_8031CA94;

asm void fn_800AD50C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8031CA94@ha
    lis r4, fn_800AD5F4@ha
    lis r5, fn_800AD59C@ha
    stw r0, 0x14(r1)
    li r6, 0x10
    addi r3, r3, lbl_8031CA94@l
    addi r4, r4, fn_800AD5F4@l
    addi r5, r5, fn_800AD59C@l
    li r7, 0x10
    bl fn_80234FB0
    lis r3, fn_800AD564@ha
    lis r5, lbl_8031CA88@ha
    addi r4, r3, fn_800AD564@l
    li r3, 0x0
    addi r5, r5, lbl_8031CA88@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027082C = (TInitFunc)fn_800AD50C;
