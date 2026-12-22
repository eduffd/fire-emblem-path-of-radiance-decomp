extern void fn_801851C8(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_802905FC;
extern unsigned char lbl_8029F888;
extern unsigned char lbl_8029F8E0;
extern unsigned char lbl_8029F96C;
extern unsigned char lbl_8029F9C4;
extern unsigned char lbl_8029FA1C;
extern unsigned char lbl_8029FA74;
extern unsigned char lbl_8029FACC;
extern unsigned char lbl_803764A4;
extern unsigned char lbl_803764A8;
extern unsigned char lbl_803764AC;
extern unsigned char lbl_803764B0;
extern unsigned char lbl_803764B4;
extern unsigned char lbl_803764B8;

asm void fn_801851C8(...) {
    nofralloc
    lis r4, lbl_8028E500@ha
    lis r3, lbl_802905FC@ha
    addi r0, r4, lbl_8028E500@l
    la r10, lbl_803764B8
    stw r0, 0x4(r10)
    addi r0, r3, lbl_802905FC@l
    lis r9, lbl_8029FACC@ha
    lis r8, lbl_8029FA74@ha
    lis r7, lbl_8029FA1C@ha
    lis r6, lbl_8029F9C4@ha
    lis r5, lbl_8029F96C@ha
    lis r4, lbl_8029F888@ha
    lis r3, lbl_8029F8E0@ha
    addi r9, r9, lbl_8029FACC@l
    addi r8, r8, lbl_8029FA74@l
    addi r7, r7, lbl_8029FA1C@l
    addi r6, r6, lbl_8029F9C4@l
    addi r5, r5, lbl_8029F96C@l
    addi r4, r4, lbl_8029F888@l
    stw r0, 0x4(r10)
    addi r0, r3, lbl_8029F8E0@l
    stw r9, lbl_803764A4(r0)
    stw r8, lbl_803764A8(r0)
    stw r7, lbl_803764AC(r0)
    stw r6, lbl_803764B0(r0)
    stw r5, lbl_803764B4(r0)
    stw r4, lbl_803764B8(r0)
    stw r0, 0x4(r10)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270864 = (TInitFunc)fn_801851C8;
