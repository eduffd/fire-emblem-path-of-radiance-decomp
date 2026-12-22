extern void fn_80033220(...);
extern void __register_global_object(...);
extern void fn_8001C700(...);
extern void fn_8001C874(...);
extern unsigned char lbl_8028EF70;
extern unsigned char lbl_8028F344;
extern unsigned char lbl_8028F378;
extern unsigned char lbl_802FA198;
extern unsigned char lbl_80375518;

asm void fn_80033220(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028EF70@ha
    lis r4, lbl_802FA198@ha
    stw r0, 0x14(r1)
    addi r5, r3, lbl_8028EF70@l
    lis r3, lbl_8028F344@ha
    stw r31, 0xc(r1)
    addi r31, r4, lbl_802FA198@l
    addi r7, r31, 0xc
    lis r4, lbl_8028F378@ha
    stw r5, 0x4(r7)
    addi r6, r31, 0x0
    addi r4, r4, lbl_8028F378@l
    addi r0, r3, lbl_8028F344@l
    stw r5, 0x4(r6)
    la r3, lbl_80375518
    stw r4, 0x4(r7)
    stw r4, 0x4(r6)
    stw r0, 0x4(r7)
    bl fn_8001C874
    lis r4, fn_8001C700@ha
    addi r5, r31, 0xdc
    addi r4, r4, fn_8001C700@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707FC = (TInitFunc)fn_80033220;
