extern void fn_801B584C(...);
extern void __register_global_object(...);
extern void fn_8001C700(...);
extern void fn_8001C874(...);
extern unsigned char lbl_8033BC60;
extern unsigned char lbl_803764E0;

asm void fn_801B584C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803764E0
    stw r0, 0x14(r1)
    bl fn_8001C874
    lis r4, fn_8001C700@ha
    lis r5, lbl_8033BC60@ha
    addi r4, r4, fn_8001C700@l
    addi r5, r5, lbl_8033BC60@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270874 = (TInitFunc)fn_801B584C;
