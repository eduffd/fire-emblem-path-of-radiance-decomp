extern void fn_800A55C8(...);
extern unsigned char lbl_8028E500;
extern unsigned char lbl_80296568;
extern unsigned char lbl_802965BC;
extern unsigned char lbl_803750C8;
extern unsigned char lbl_80375A68;
extern unsigned char lbl_80375A6C;
extern unsigned char lbl_80375A74;

asm void fn_800A55C8(...) {
    nofralloc
    lis r6, lbl_802965BC@ha
    lis r5, lbl_8028E500@ha
    lis r3, lbl_80296568@ha
    la r4, lbl_803750C8
    addi r6, r6, lbl_802965BC@l
    addi r5, r5, lbl_8028E500@l
    addi r0, r3, lbl_80296568@l
    la r3, lbl_80375A6C
    stw r6, lbl_80375A68(r0)
    stw r5, 0x4(r3)
    stw r4, lbl_80375A6C(r0)
    stw r0, lbl_80375A74(r0)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270824 = (TInitFunc)fn_800A55C8;
