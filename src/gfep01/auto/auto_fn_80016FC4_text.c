extern void fn_80016FC4(...);
extern void __register_global_object(...);
extern void fn_80016A84(...);
extern void fn_8001701C(...);
extern void fn_80017054(...);
extern void fn_80234FB0(...);
extern unsigned char lbl_802BB9B8;
extern unsigned char lbl_802BB9C4;

asm void fn_80016FC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802BB9C4@ha
    lis r4, fn_80017054@ha
    lis r5, fn_80016A84@ha
    stw r0, 0x14(r1)
    li r6, 0x280
    addi r3, r3, lbl_802BB9C4@l
    addi r4, r4, fn_80017054@l
    addi r5, r5, fn_80016A84@l
    li r7, 0x9f
    bl fn_80234FB0
    lis r3, fn_8001701C@ha
    lis r5, lbl_802BB9B8@ha
    addi r4, r3, fn_8001701C@l
    li r3, 0x0
    addi r5, r5, lbl_802BB9B8@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707EC = (TInitFunc)fn_80016FC4;
