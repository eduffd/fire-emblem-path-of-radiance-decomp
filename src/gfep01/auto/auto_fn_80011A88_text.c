extern void fn_80011A88(...);
extern void __register_global_object(...);
extern void fn_80011B00(...);
extern unsigned char lbl_8028D860;
extern unsigned char lbl_8028DE14;
extern unsigned char lbl_802B9314;
extern unsigned char lbl_80375400;

asm void fn_80011A88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028D860@ha
    lis r3, lbl_8028DE14@ha
    stw r0, 0x14(r1)
    addi r0, r4, lbl_8028D860@l
    lis r4, fn_80011B00@ha
    li r7, 0x0
    stw r0, lbl_80375400(r0)
    addi r0, r3, lbl_8028DE14@l
    la r6, lbl_80375400
    lis r3, lbl_802B9314@ha
    stw r7, 0x4(r6)
    addi r5, r3, lbl_802B9314@l
    addi r4, r4, fn_80011B00@l
    la r3, lbl_80375400
    stw r0, lbl_80375400(r0)
    bl __register_global_object
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707E8 = (TInitFunc)fn_80011A88;
