extern void fn_8001EFA0(...);
extern void __register_global_object(...);
extern void fn_8001C700(...);
extern void fn_800C381C(...);
extern unsigned char lbl_802D4990;
extern unsigned char lbl_8032A6EC;
extern unsigned char lbl_803754B8;

asm void fn_8001EFA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    la r31, lbl_803754B8
    lbz r0, 0x5(r31)
    rlwimi r0, r5, 0, 26, 31
    stw r5, lbl_803754B8(r0)
    clrlwi r3, r0, 24
    stb r0, 0x5(r31)
    rlwimi r3, r5, 7, 24, 24
    clrlwi r0, r3, 24
    rlwimi r0, r5, 6, 25, 25
    stb r3, 0x5(r31)
    clrlwi. r4, r0, 26
    stb r5, 0x4(r31)
    stb r0, 0x5(r31)
    beq L_8001F008
    lis r3, lbl_8032A6EC@ha
    addi r3, r3, lbl_8032A6EC@l
    bl fn_800C381C
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L_8001F008:
    lis r3, fn_8001C700@ha
    lis r5, lbl_802D4990@ha
    addi r4, r3, fn_8001C700@l
    la r3, lbl_803754B8
    addi r5, r5, lbl_802D4990@l
    bl __register_global_object
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_802707F4 = (TInitFunc)fn_8001EFA0;
