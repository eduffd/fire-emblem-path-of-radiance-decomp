extern void fn_801AA184(...);
extern void __register_global_object(...);
extern void fn_801AA1C0(...);
extern void fn_801AA3A4(...);
extern unsigned char lbl_8033AEA0;
extern unsigned char lbl_8033AEAC;

asm void fn_801AA184(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033AEAC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801AA3A4
    lis r4, fn_801AA1C0@ha
    lis r5, lbl_8033AEA0@ha
    addi r4, r4, fn_801AA1C0@l
    addi r5, r5, lbl_8033AEA0@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_8027086C = (TInitFunc)fn_801AA184;
