extern void fn_801F50AC(...);
extern void fn_801F5144(...);
extern void fn_80234FB0(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80290128;
extern unsigned char lbl_80290324;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_80290688;
extern unsigned char lbl_802A49E0;
extern unsigned char lbl_802A4A7C;
extern unsigned char lbl_80343270;
extern unsigned char lbl_803432B8;

asm void fn_801F50AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80343270@ha
    lis r4, fn_801F5144@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80343270@l
    li r5, 0x0
    addi r4, r4, fn_801F5144@l
    li r6, 0x8
    li r7, 0x9
    bl fn_80234FB0
    lis r4, lbl_8028E500@ha
    lis r3, lbl_803432B8@ha
    addi r0, r4, lbl_8028E500@l
    lis r4, lbl_802905FC@ha
    addi r7, r3, lbl_803432B8@l
    lis r3, lbl_80290324@ha
    stw r0, 0x4(r7)
    addi r0, r4, lbl_802905FC@l
    lis r5, lbl_80290688@ha
    lis r4, lbl_80290128@ha
    stw r0, 0x4(r7)
    addi r0, r3, lbl_80290324@l
    lis r6, lbl_802A49E0@ha
    lis r3, lbl_802A4A7C@ha
    stw r0, 0x4(r7)
    addi r0, r5, lbl_80290688@l
    addi r5, r6, lbl_802A49E0@l
    addi r4, r4, lbl_80290128@l
    stw r0, 0x4(r7)
    addi r0, r3, lbl_802A4A7C@l
    stw r4, 0x4(r7)
    stw r5, 0x0(r7)
    stw r0, 0x4(r7)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270880 = (TInitFunc)fn_801F50AC;
