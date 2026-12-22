extern void fn_8020096C(...);
extern unsigned char lbl_803766C0;

asm void fn_8020096C(...) {
    nofralloc
    li r0, 0x0
    la r3, lbl_803766C0
    stw r0, lbl_803766C0(r0)
    stw r0, 0x4(r3)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270884 = (TInitFunc)fn_8020096C;
