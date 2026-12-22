extern void fn_8005A45C(...);
extern unsigned char lbl_80375570;

asm void fn_8005A45C(...) {
    nofralloc
    li r0, 0x0
    stw r0, lbl_80375570(r0)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270804 = (TInitFunc)fn_8005A45C;
