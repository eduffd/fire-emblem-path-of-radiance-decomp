extern void fn_801A4EEC(...);
extern unsigned char lbl_8033AE90;

asm void fn_801A4EEC(...) {
    nofralloc
    lis r3, lbl_8033AE90@ha
    li r0, 0x0
    stb r0, lbl_8033AE90@l(r3)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270868 = (TInitFunc)fn_801A4EEC;
